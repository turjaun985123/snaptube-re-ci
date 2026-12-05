#!/usr/bin/env python3
"""F1 (DEEPER phase 4): Kotlin @Metadata mining over baksmali smali.

Runs on CI per dex over the baksmali output tree. For every top-level
o.* class (inner classes aggregated into their top-level host) it emits:

  meta TSV columns:
    dex, class, has_metadata, metadata_k, source_file,
    candidate_name, candidate_subtype, serial_name,
    member_names, jvm_names, enum_entries, d2_raw

  xref TSV columns:
    dex, class, o_refs, named_refs, distinctive_strings

Evidence subtypes produced here (candidates; tiering happens in the
local merge against the phase-3 TSV, not here):
  kotlinx-serial-descriptor - a PluginGeneratedSerialDescriptor /
      @Serializable serial-name string constant naming an FQ class
  metadata-d2               - d2[0] (or an FQ d2 token) differs from
      the obfuscated simple name
  metadata-d1               - a printable FQ path recovered from the
      d1 protobuf bytes differs from the obfuscated name
  source-file               - .source "X.kt" directive (attribution
      grade only; recorded in source_file, never a candidate_name)
  member-names              - meaningful member/JvmName/enum names but
      no class-name candidate

Stdlib only. Nothing is executed; smali is parsed as text.
"""
import argparse, os, re, sys

SMALI_STR = re.compile(r'"((?:[^"\\]|\\.)*)"')
CLASS_RE = re.compile(r'^\.class\s+(.*)$', re.M)
SOURCE_RE = re.compile(r'^\.source\s+"((?:[^"\\]|\\.)*)"', re.M)
FIELD_ENUM_RE = re.compile(r'^\.field\s+.*\benum\s+([A-Za-z_$][A-Za-z0-9_$]*)\s*:', re.M)
METHOD_RE = re.compile(r'^\.method\s+.*?\s([A-Za-z_$<][A-Za-z0-9_$<>]*)\(', re.M)
CONST_STR_RE = re.compile(r'const-string(?:/jumbo)?\s+\S+,\s*"((?:[^"\\]|\\.)*)"')
TYPE_REF_RE = re.compile(r'Lo/([A-Za-z0-9_$/]+);')
NAMED_REF_RE = re.compile(r'L((?:com|org|java|javax|kotlin|kotlinx|androidx|io|net|android)/[A-Za-z0-9_$/]+);')
SERIAL_CTOR_RE = re.compile(
    r'PluginGeneratedSerialDescriptor|GeneratedSerializer|'
    r'kotlinx/serialization/internal/.*?\$serializer')
FQ_DOTTED_RE = re.compile(r'^(?:[a-z][a-z0-9_]*\.){2,}[A-Za-z][A-Za-z0-9_.$]*$')
FQ_INTERNAL_RE = re.compile(r'^[A-Za-z_$][A-Za-z0-9_$]*(?:/[A-Za-z_$][A-Za-z0-9_$]*)+$')
FIELD_NAME_RE = re.compile(r'^\.field\s+(?:\S+\s+)*?([A-Za-z_$][A-Za-z0-9_$]*)\s*:', re.M)
MODULE_RE = re.compile(r'^(?:[a-z0-9]+[-_])*[a-z0-9]+(?:_release|NormalRelease|-proto)$|^[a-z][a-z0-9_]*_release$')
IDENT_RE = re.compile(r'^[A-Za-z_$][A-Za-z0-9_$]*$')

STOP_TOKENS = {
    'Unit', 'kotlin', 'java', 'Object', 'String', 'Int', 'Long', 'Boolean',
    'List', 'Map', 'Set', 'Array', 'Any', 'Nothing', 'Function0', 'Function1',
}


def unescape(s):
    out = []
    i = 0
    while i < len(s):
        c = s[i]
        if c == '\\' and i + 1 < len(s):
            n = s[i + 1]
            if n == 'u' and i + 5 < len(s) + 1 and len(s) >= i + 6:
                try:
                    out.append(chr(int(s[i + 2:i + 6], 16)))
                    i += 6
                    continue
                except ValueError:
                    pass
            mapping = {'n': '\n', 't': '\t', 'r': '\r', '"': '"', "'": "'",
                       '\\': '\\', 'b': '\b', 'f': '\f'}
            out.append(mapping.get(n, n))
            i += 2
        else:
            out.append(c)
            i += 1
    return ''.join(out)


def fix_surrogates(s):
    """Combine UTF-16 surrogate pairs; replace lone surrogates."""
    out = []
    i = 0
    while i < len(s):
        o = ord(s[i])
        if 0xD800 <= o <= 0xDBFF and i + 1 < len(s) \
                and 0xDC00 <= ord(s[i + 1]) <= 0xDFFF:
            out.append(chr(0x10000 + ((o - 0xD800) << 10) + (ord(s[i + 1]) - 0xDC00)))
            i += 2
        elif 0xD800 <= o <= 0xDFFF:
            out.append('?')
            i += 1
        else:
            out.append(s[i])
            i += 1
    return ''.join(out)


def clean(v):
    return fix_surrogates(v).replace('\t', ' ').replace('\n', ' ') \
        .replace('\r', ' ').strip()


def extract_array(block, key):
    """Return list of unescaped strings for `key = { ... }` inside block."""
    m = re.search(re.escape(key) + r'\s*=\s*\{', block)
    if not m:
        m2 = re.search(re.escape(key) + r'\s*=\s*"', block)
        if m2:
            sm = SMALI_STR.search(block, m2.start())
            return [unescape(sm.group(1))] if sm else []
        return []
    start = m.end()
    depth, j = 1, start
    instr = False
    esc = False
    while j < len(block) and depth:
        ch = block[j]
        if esc:
            esc = False
        elif ch == '\\' and instr:
            esc = True
        elif ch == '"':
            instr = not instr
        elif not instr:
            if ch == '{':
                depth += 1
            elif ch == '}':
                depth -= 1
        j += 1
    body = block[start:j - 1]
    return [unescape(x) for x in SMALI_STR.findall(body)]


def printable_runs(d1_strings):
    """Extract printable token runs from d1 protobuf-encoded strings."""
    tokens = []
    for s in d1_strings:
        raw = ''.join(ch if 32 <= ord(ch) < 127 else '\x00' for ch in s)
        for run in re.split(r'\x00+', raw):
            for tok in re.findall(r'[A-Za-z][A-Za-z0-9_]*(?:/[A-Za-z0-9_$]+)+', run):
                tokens.append(tok)
    return tokens


def simple_of(internal):
    return internal.replace('/', '.').split('.')[-1].split('$')[0]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--smali-root', required=True)
    ap.add_argument('--dex', required=True)
    ap.add_argument('--out-meta', required=True)
    ap.add_argument('--out-xref', required=True)
    args = ap.parse_args()

    o_root = os.path.join(args.smali_root, 'o')
    # group smali files by top-level class
    groups = {}
    if os.path.isdir(o_root):
        for dirpath, _, files in os.walk(o_root):
            for fn in files:
                if not fn.endswith('.smali'):
                    continue
                full = os.path.join(dirpath, fn)
                rel = os.path.relpath(full, args.smali_root)[:-len('.smali')]
                dotted = rel.replace(os.sep, '.')
                top = dotted.split('$')[0]
                groups.setdefault(top, []).append(full)

    meta_rows, xref_rows = [], []
    for cls in sorted(groups):
        obf_simple = cls.split('.')[-1]
        has_meta = 0
        meta_k = ''
        source_file = ''
        d2_all = []
        d1_tokens = []
        jvm_names, enum_entries, member_pool = [], [], []
        serial_name = ''
        o_refs, named_refs, strings = set(), set(), set()

        for path in sorted(groups[cls]):
            try:
                with open(path, errors='ignore') as fh:
                    text = fh.read()
            except OSError:
                continue
            if not source_file:
                sm = SOURCE_RE.search(text)
                if sm:
                    source_file = clean(unescape(sm.group(1)))
            enum_entries += FIELD_ENUM_RE.findall(text)
            for fn in FIELD_NAME_RE.findall(text):
                if len(fn) >= 3 and fn not in ('serialVersionUID',):
                    member_pool.append(fn)
            for mn in METHOD_RE.findall(text):
                if len(mn) >= 3 and mn not in ('<init>', '<clinit>'):
                    member_pool.append(mn)
            for raw in CONST_STR_RE.findall(text):
                v = unescape(raw)
                if len(v) >= 12 or ('.' in v and ' ' not in v and len(v) >= 8):
                    if len(strings) < 400:
                        strings.add(clean(v)[:200])
                # serial-name candidate: FQ dotted name in a serializer
                # context, or any FQ dotted const-string ending in a
                # CamelCase simple name (filtered later vs obf name)
                if not serial_name and FQ_DOTTED_RE.match(v):
                    ctx = SERIAL_CTOR_RE.search(text) is not None
                    if ctx or '$serializer' in path or '$$serializer' in path:
                        serial_name = v
            o_refs |= {('o.' + r.replace('/', '.')) for r in TYPE_REF_RE.findall(text)}
            for r in NAMED_REF_RE.findall(text):
                named_refs.add(r.replace('/', '.'))
            # annotations
            for am in re.finditer(r'\.annotation\s+\S+\s+Lkotlin/Metadata;\s*(.*?)\.end annotation',
                                  text, re.S):
                has_meta = 1
                block = am.group(1)
                km = re.search(r'\bk\s*=\s*(0x[0-9a-fA-F]+|\d+)', block)
                if km:
                    meta_k = km.group(1)
                d2_all += extract_array(block, 'd2')
                d1_tokens += printable_runs(extract_array(block, 'd1'))
            for jm in re.finditer(
                    r'\.annotation\s+\S+\s+Lkotlin/jvm/JvmName;\s*(.*?)\.end annotation',
                    text, re.S):
                nm = re.search(r'name\s*=\s*"((?:[^"\\]|\\.)*)"', jm.group(1))
                if nm:
                    jvm_names.append(unescape(nm.group(1)))

        o_refs.discard(cls)
        # ---- candidate class name -------------------------------------
        candidate, subtype = '', ''
        if serial_name and simple_of(serial_name) != obf_simple:
            candidate, subtype = serial_name, 'kotlinx-serial-descriptor'
        if not candidate:
            for tok in d2_all:
                t = tok.strip()
                if FQ_INTERNAL_RE.match(t) \
                        and simple_of(t) != obf_simple and len(simple_of(t)) >= 2:
                    candidate, subtype = t.replace('/', '.'), 'metadata-d2'
                    break
            if not candidate and d2_all:
                t0 = d2_all[0].strip()
                if IDENT_RE.match(t0) and t0 != obf_simple and len(t0) >= 2 \
                        and t0 not in STOP_TOKENS:
                    candidate, subtype = t0, 'metadata-d2'
        if not candidate:
            for tok in d1_tokens:
                if simple_of(tok) != obf_simple and len(simple_of(tok)) >= 2 \
                        and simple_of(tok) not in STOP_TOKENS:
                    candidate, subtype = tok.replace('/', '.'), 'metadata-d1'
                    break
        # ---- member names ----------------------------------------------
        members = set()
        for tok in d2_all:
            t = tok.strip()
            if IDENT_RE.match(t) and len(t) >= 3 and t not in STOP_TOKENS \
                    and t != obf_simple:
                members.add(t)
        members |= {m for m in member_pool if len(m) >= 3}
        members |= {j for j in jvm_names if j}
        members |= {e for e in enum_entries if len(e) >= 2}
        member_str = ';'.join(sorted(members)[:60])
        if not subtype and (members or jvm_names or enum_entries):
            subtype = 'member-names'
        if source_file and not subtype:
            subtype = 'source-file'

        kotlin_module = ''
        for tok in reversed(d2_all):
            t = tok.strip()
            if MODULE_RE.match(t):
                kotlin_module = t
                break
        d2_raw = '|'.join(clean(x) for x in d2_all)[:2000]
        meta_rows.append([args.dex, cls, str(has_meta), meta_k, source_file,
                          candidate, subtype, serial_name, kotlin_module,
                          member_str,
                          ';'.join(sorted(set(jvm_names))[:20]),
                          ';'.join(sorted(set(enum_entries))[:40]),
                          d2_raw])
        distinctive = sorted(s for s in strings
                             if not s.startswith('Landroid') and len(s) >= 12)
        xref_rows.append([args.dex, cls,
                          ';'.join(sorted(o_refs)[:80]),
                          ';'.join(sorted(named_refs)[:80]),
                          ' | '.join(distinctive[:25])])

    with open(args.out_meta, 'w', encoding='utf-8', errors='replace') as fh:
        fh.write('dex\tclass\thas_metadata\tmetadata_k\tsource_file\t'
                 'candidate_name\tcandidate_subtype\tserial_name\tkotlin_module\t'
                 'member_names\tjvm_names\tenum_entries\td2_raw\n')
        for r in meta_rows:
            fh.write('\t'.join(clean(str(c)) for c in r) + '\n')
    with open(args.out_xref, 'w', encoding='utf-8', errors='replace') as fh:
        fh.write('dex\tclass\to_refs\tnamed_refs\tdistinctive_strings\n')
        for r in xref_rows:
            fh.write('\t'.join(clean(str(c)) for c in r) + '\n')
    print(f'{args.dex}: {len(meta_rows)} top-level o classes, '
          f'{sum(1 for r in meta_rows if r[2] == "1")} with @Metadata, '
          f'{sum(1 for r in meta_rows if r[5])} name candidates')


if __name__ == '__main__':
    main()
