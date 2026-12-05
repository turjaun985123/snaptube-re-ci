#!/usr/bin/env python3
"""F2 micro-task: full generic protobuf decode of surviving Kotlin
@Metadata d1 arrays (F1 read d1 at string level only).

For every smali class under smali/o/** carrying a kotlin/Metadata
annotation, the d1 string array is unescaped and concatenated into the
original protobuf byte stream, then walked with a schema-free protobuf
reader (varint / fixed / length-delimited). Per the kotlinx-metadata
schema, for kind k=1 (class) the top-level length-delimited field 1 is
KmClass.name (internal name). If that string differs from the obfuscated
internal name, it is a naming candidate. All other printable strings
found anywhere in the message are also emitted for the record, so the
decode is auditable. Static text parsing only; nothing is executed.
"""
import argparse, os, re, sys

def unescape_smali(s):
    out, i = [], 0
    while i < len(s):
        ch = s[i]
        if ch == "\\" and i + 1 < len(s):
            n = s[i + 1]
            if n == "u" and i + 5 < len(s) + 1 and re.fullmatch(r"[0-9a-fA-F]{4}", s[i + 2:i + 6] or ""):
                out.append(chr(int(s[i + 2:i + 6], 16)))
                i += 6
                continue
            out.append({"n": "\n", "t": "\t", "r": "\r", "\\": "\\", '"': '"', "'": "'", "b": "\b", "f": "\f"}.get(n, n))
            i += 2
            continue
        out.append(ch)
        i += 1
    # combine UTF-16 surrogate pairs
    res, j = [], 0
    txt = "".join(out)
    while j < len(txt):
        cp = ord(txt[j])
        if 0xD800 <= cp <= 0xDBFF and j + 1 < len(txt) and 0xDC00 <= ord(txt[j + 1]) <= 0xDFFF:
            res.append(chr(0x10000 + ((cp - 0xD800) << 10) + (ord(txt[j + 1]) - 0xDC00)))
            j += 2
        else:
            res.append(txt[j])
            j += 1
    return "".join(res)

def to_bytes(s):
    b = bytearray()
    for ch in s:
        cp = ord(ch)
        if cp < 256:
            b.append(cp)
        else:
            b.extend(ch.encode("utf-8", "replace"))
    return bytes(b)

def read_varint(buf, pos):
    shift, val = 0, 0
    while pos < len(buf):
        byte = buf[pos]
        pos += 1
        val |= (byte & 0x7F) << shift
        if not (byte & 0x80):
            return val, pos
        shift += 7
        if shift > 63:
            raise ValueError("varint too long")
    raise ValueError("truncated varint")

def walk(buf, depth=0):
    """Yield (field_no, wire_type, value_bytes_or_int, depth)."""
    pos = 0
    while pos < len(buf):
        try:
            tag, pos = read_varint(buf, pos)
        except ValueError:
            return
        field, wire = tag >> 3, tag & 7
        if field == 0:
            return
        if wire == 0:
            try:
                val, pos = read_varint(buf, pos)
            except ValueError:
                return
            yield field, wire, val, depth
        elif wire == 1:
            if pos + 8 > len(buf): return
            yield field, wire, buf[pos:pos + 8], depth
            pos += 8
        elif wire == 5:
            if pos + 4 > len(buf): return
            yield field, wire, buf[pos:pos + 4], depth
            pos += 4
        elif wire == 2:
            try:
                ln, pos = read_varint(buf, pos)
            except ValueError:
                return
            if pos + ln > len(buf): return
            yield field, wire, buf[pos:pos + ln], depth
            pos += ln
        else:
            return

def printable_strings(buf, depth=0, out=None):
    if out is None:
        out = []
    for field, wire, val, d in walk(buf):
        if wire == 2 and isinstance(val, bytes):
            try:
                s = val.decode("utf-8")
                if s and all(ch.isprintable() or ch in "\n\t" for ch in s):
                    out.append((field, s))
            except UnicodeDecodeError:
                pass
            if depth < 4:
                printable_strings(val, depth + 1, out)
    return out

ANN_RE = re.compile(r"\.annotation[^\n]*Lkotlin/Metadata;(.*?)\.end annotation", re.S)
STR_RE = re.compile(r'"((?:\\.|[^"\\])*)"')

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--smali-root", required=True)
    ap.add_argument("--dex", required=True)
    ap.add_argument("--out", required=True)
    args = ap.parse_args()
    rows = []
    odir = os.path.join(args.smali_root, "o")
    for dirpath, _, files in os.walk(odir):
        for fn in sorted(files):
            if not fn.endswith(".smali"):
                continue
            path = os.path.join(dirpath, fn)
            text = open(path, encoding="utf-8", errors="replace").read()
            m = ANN_RE.search(text)
            if not m:
                continue
            block = m.group(1)
            cls = os.path.relpath(path, args.smali_root)[:-6].replace("/", ".")
            km = re.search(r"\bk\s*=\s*(0x[0-9a-fA-F]+|\d+)", block)
            kind = int(km.group(1), 0) if km else -1
            d1m = re.search(r"\bd1\s*=\s*\{(.*?)\}", block, re.S)
            candidate, all_strings, status = "", "", "no-d1"
            if d1m:
                parts = [unescape_smali(x) for x in STR_RE.findall(d1m.group(1))]
                raw = to_bytes("".join(parts))
                strs = printable_strings(raw)
                all_strings = " | ".join(f"f{f}:{s}" for f, s in strs)[:2000]
                status = f"decoded {len(raw)} bytes, {len(strs)} printable strings"
                if kind == 1:
                    for f, s in strs:
                        pass
                    # top-level field 1 only (depth 0 walk)
                    for field, wire, val, d in walk(raw):
                        if field == 1 and wire == 2:
                            try:
                                name = val.decode("utf-8")
                            except UnicodeDecodeError:
                                name = ""
                            internal = cls.replace(".", "/")
                            if name and name != internal and "/" in name:
                                candidate = name.replace("/", ".")
                            status += f"; top-field1={name!r}"
                            break
            rows.append((args.dex, cls, kind, candidate, status, all_strings))
    with open(args.out, "w", encoding="utf-8") as f:
        f.write("dex\tclass\tmetadata_k\tcandidate_name\tdecode_status\tall_printable_strings\n")
        for r in rows:
            f.write("\t".join(str(x).replace("\t", " ").replace("\n", " ") for x in r) + "\n")
    print(f"{args.dex}: {len(rows)} metadata classes, candidates={sum(1 for r in rows if r[3])}")

if __name__ == "__main__":
    main()
