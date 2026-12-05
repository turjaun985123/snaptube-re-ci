#!/usr/bin/env python3
"""F4 (DEEPEST phase 4) small-residue verification.

Runs on CI over baksmali output of all 6 dex (smali/ dir, produced by the
workflow). Pure text scans; static only. Emits f4-out/ TSVs + summary.json.

Items:
 1. The 3 unknown_type_from_code Protostuff fields: field descriptors +
    mergeFrom read* calls + writeTo writer calls in the two message classes.
 2. Feedback ticket host: o/pdd smali const-strings, baseUrl construction,
    and every invoke site of Lo/pdd;->c/g/m/a/h and Lo/hp3; creation.
 3. getpo_precoded chain: every invoke site of Lo/wm;->c/d/g/f/h, the
    a99.k/l call sites, the is_po_token_enabled gate site, and the two
    getpo_precoded const-string sites.
"""
import json, os, re, sys

SMALI = "smali"
OUT = "f4-out"
os.makedirs(OUT, exist_ok=True)

files = []
for root, _dirs, names in os.walk(SMALI):
    for n in names:
        if n.endswith(".smali"):
            files.append(os.path.join(root, n))
print(f"smali files: {len(files)}")

def dex_of(path):
    parts = path.split(os.sep)
    return parts[1] if len(parts) > 1 else "?"

def scan(patterns):
    """patterns: dict name->compiled regex. Returns dict name->list of rows."""
    hits = {k: [] for k in patterns}
    for path in files:
        try:
            text = open(path, encoding="utf-8", errors="replace").read()
        except OSError:
            continue
        for i, line in enumerate(text.splitlines(), 1):
            for name, rx in patterns.items():
                if rx.search(line):
                    hits[name].append((dex_of(path), path, i, line.strip()))
    return hits

def dump(name, rows):
    with open(os.path.join(OUT, name), "w", encoding="utf-8") as fh:
        fh.write("dex\tfile\tline\ttext\n")
        for r in rows:
            fh.write("\t".join(str(x) for x in r) + "\n")
    return len(rows)

summary = {"smali_files": len(files)}

# ---------- Item 1: proto field types ----------
item1_rows = []
targets = {
    "AlbumList": "com/wandoujia/em/common/proto/AlbumList.smali",
    "SongList": "com/wandoujia/em/common/proto/SongList.smali",
    "ListPageResponse": "com/wandoujia/em/common/proto/ListPageResponse.smali",
}
for label, suffix in targets.items():
    path = next((p for p in files if p.endswith(suffix)), None)
    if path is None:
        item1_rows.append(("MISSING", suffix, 0, "file not found"))
        continue
    lines = open(path, encoding="utf-8", errors="replace").read().splitlines()
    for i, line in enumerate(lines, 1):
        s = line.strip()
        if (s.startswith(".field") and any(f in s for f in ("nextOffset", "clear", "total", "card", "albumMeta"))) \
           or "->readInt32()" in s or "->readString()" in s or "->readBool()" in s \
           or ("iput-object" in s and ("nextOffset" in s or "clear" in s)) \
           or ("->f(I" in s or "->h(I" in s or "->e(I" in s):
            item1_rows.append((dex_of(path), f"{label}:{path}", i, s))
summary["item1_evidence_rows"] = dump("item1-proto-fields.tsv", item1_rows)

# ---------- Item 2 + 3: invoke-site xrefs ----------
patterns = {
    # item 2
    "pdd_c_call": re.compile(r"Lo/pdd;->c\(\)Ljava/lang/String;"),
    "pdd_g_call": re.compile(r"Lo/pdd;->g\(Lo/ds7;Lo/ep3\$a;Lo/tt4;\)V"),
    "pdd_m_call": re.compile(r"Lo/pdd;->m\(Lo/sa4;\)V"),
    "pdd_a_call": re.compile(r"Lo/pdd;->a\(\)V"),
    "pdd_h_call": re.compile(r"Lo/pdd;->h\(\)Z"),
    "pdd_d_call": re.compile(r"Lo/pdd;->d\(\)Lo/hp3;"),
    "pdd_e_call": re.compile(r"Lo/pdd;->e\(\)Lo/qq3;"),
    "hp3_create": re.compile(r"create\(Ljava/lang/Class;\)Ljava/lang/Object;"),
    # item 3
    "wm_c_call": re.compile(r"Lo/wm;->c\(Landroid/content/Context;Ljava/lang/String;\)Lcom/youtube/proto/ServiceIntegrityDimensions;"),
    "wm_d_call": re.compile(r"Lo/wm;->d\(\)Lo/wm;"),
    "wm_h_call": re.compile(r"Lo/wm;->h\(Lo/wm\$c;\)V"),
    "wm_g_call": re.compile(r"Lo/wm;->g\(Landroid/content/Context;\)Lcom/youtube/proto/PotResponse;"),
    "a99_k_call": re.compile(r"Lo/a99;->k\(Landroid/content/Context;Ljava/lang/String;\)\[B"),
    "a99_l_call": re.compile(r"Lo/a99;->l\(Landroid/content/Context;Ljava/lang/String;Lcom/youtube/proto/ServiceIntegrityDimensions;\)\[B"),
    "getpo_const": re.compile(r"getpo_precoded"),
    "po_gate_const": re.compile(r"key\.is_po_token_enabled"),
    "api_thejeu_const": re.compile(r"const-string [^,]*, \"https://api\.thejeu\.com\""),
    "staging_const": re.compile(r"const-string [^,]*, \"https://staging\.api\.snappea\.com\""),
    "aquila_const": re.compile(r"const-string [^,]*, \"https://aquila-space\.zendesk\.com\""),
}
hits = scan(patterns)
for name, rows in hits.items():
    summary[f"hits_{name}"] = dump(f"xref-{name}.tsv", rows)

# pdd.smali full const-string + baseUrl inventory (item 2 mechanism)
pdd_rows = []
pdd_path = next((p for p in files if p.endswith("/o/pdd.smali")), None)
if pdd_path:
    for i, line in enumerate(open(pdd_path, encoding="utf-8", errors="replace").read().splitlines(), 1):
        s = line.strip()
        if "const-string" in s or "baseUrl" in s or "Retrofit$Builder" in s or "getSharedPreferences" in s or '"api"' in s or '"online"' in s:
            pdd_rows.append((dex_of(pdd_path), pdd_path, i, s))
summary["item2_pdd_rows"] = dump("item2-pdd-internals.tsv", pdd_rows)

# wm.smali method inventory (item 3 internal hops)
wm_rows = []
wm_path = next((p for p in files if p.endswith("/o/wm.smali")), None)
if wm_path:
    for i, line in enumerate(open(wm_path, encoding="utf-8", errors="replace").read().splitlines(), 1):
        s = line.strip()
        if s.startswith(".method") or "getpo_precoded" in s or "deviceintegritytokens" in s:
            wm_rows.append((dex_of(wm_path), wm_path, i, s))
summary["item3_wm_rows"] = dump("item3-wm-internals.tsv", wm_rows)

with open(os.path.join(OUT, "summary.json"), "w", encoding="utf-8") as fh:
    json.dump(summary, fh, indent=2, sort_keys=True)
print(json.dumps(summary, indent=2, sort_keys=True))
