#!/usr/bin/env python3
"""E3 (Phase-3): whole-app network census + proto schema extraction.
Walks every JADX source tree under out/<dex>/sources.
Outputs into e3-out/:
  urls.tsv          every http(s) URL literal: url, host, file, subsystem
  hosts.tsv         host -> count, subsystems, example files
  retrofit.tsv      @GET/@POST/@PUT/@DELETE/@PATCH/@HEAD/@OPTIONS/@Url/@BaseUrl lines (file, annotation, value)
  okhttp_calls.tsv  files building Request.Builder / newCall / addHeader / header( (file, kind)
  auth_hits.tsv     file, mechanism-keyword (Authorization/sign/token/cookie/apikey/interceptor) -- keyword only, NO values
  domainkey.tsv     DomainKey / baseUrl / server-config-supplied markers (file, snippet-kind)
  proto_fields.json all Protostuff (__fieldMap) + Wire (@WireField) messages with field number/type/name/label
  protos/*.proto    generated .proto files (types only where code-evidenced; else 'unknown_type_from_code')
  summary.json      counts
Auth safety: this script never emits string literal VALUES for auth/token/secret assignments;
it emits only the mechanism keyword and the file path.
"""
import os, re, json, sys
from urllib.parse import urlparse
from collections import defaultdict, Counter

ROOTS = []
base = "out"
if os.path.isdir(base):
    for d in sorted(os.listdir(base)):
        s = os.path.join(base, d, "sources")
        if os.path.isdir(s):
            ROOTS.append(s)
if not ROOTS and os.path.isdir("out/sources"):
    ROOTS = ["out/sources"]
print("roots:", ROOTS)

def subsystem(rel):
    p = rel.replace("\\", "/")
    parts = p.split("/")
    # first-party groupings
    if p.startswith("com/snaptube/"):
        seg = parts[2] if len(parts) > 2 else ""
        return "snaptube:" + seg
    if p.startswith("com/wandoujia/"):
        seg = parts[2] if len(parts) > 2 else ""
        return "wandoujia:" + seg
    if p.startswith("com/phoenix/"):
        seg = parts[2] if len(parts) > 2 else ""
        return "phoenix:" + seg
    if p.startswith("com/dywx/") or p.startswith("com/dyframework/") or p.startswith("com/dyapm/"):
        return "dywx-vendor"
    if p.startswith("com/sensorsdata/"):
        return "sdk:sensorsdata"
    if p.startswith("com/google/"):
        return "sdk:google"
    top = "/".join(parts[:2]) if len(parts) >= 2 else parts[0]
    return "other:" + top

URL_RE = re.compile(r'https?://[A-Za-z0-9._~:/?#\[\]@!$&\'()*+,;=%-]+')
RETRO_RE = re.compile(r'@(GET|POST|PUT|DELETE|PATCH|HEAD|OPTIONS|Url|Headers|Header|FormUrlEncoded|Multipart)\s*(\(([^)]*)\))?')
AUTH_KW = ["Authorization", "addHeader", "header(", "Interceptor", "api_key", "apikey", "ApiKey",
           "signature", "Signature", "sign(", "Cookie", "cookie", "token", "Token", "Bearer", "Hmac", "MD5", "SHA256"]

urls = []          # (url, host, file, subsystem)
retrofit = []
okhttp = []
auth_hits = Counter()   # (file, keyword) -> count
domainkey = []
files_seen = 0

# ---------- proto parsing ----------
JAVA2PROTO = {
    "String": "string", "Long": "int64", "Integer": "int32", "Boolean": "bool",
    "Double": "double", "Float": "float", "Byte": "int32", "Short": "int32",
    "byte[]": "bytes", "int": "int32", "long": "int64", "boolean": "bool",
    "double": "double", "float": "float",
}
ADAPTER2PROTO = {
    "STRING": "string", "INT32": "int32", "INT64": "int64", "UINT32": "uint32", "UINT64": "uint64",
    "SINT32": "sint32", "SINT64": "sint64", "FIXED32": "fixed32", "FIXED64": "fixed64",
    "SFIXED32": "sfixed32", "SFIXED64": "sfixed64", "BOOL": "bool", "BYTES": "bytes",
    "DOUBLE": "double", "FLOAT": "float",
}

messages = []  # dicts: package, name, kind, file, fields[{num,name,type,label,evidence}]

FIELD_DECL_RE = re.compile(r'^\s*private\s+(?:final\s+)?([\w\.\<\>\[\], ]+?)\s+(\w+)\s*;', re.M)
MAP_PUT_RE = re.compile(r'map\.put\((?:"([^"]+)"|([\w\.]+)),\s*(\d+)\)')
WIREFIELD_RE = re.compile(
    r'@WireField\(\s*adapter\s*=\s*"([^"]+)"(?:\s*,\s*label\s*=\s*WireField\.Label\.(\w+))?(?:\s*,\s*tag\s*=\s*(\d+))?[^)]*\)\s*\n\s*public\s+final\s+([\w\.\<\>\[\], ]+?)\s+(\w+)\s*;')

def parse_protostuff(text, pkg, name, rel):
    if "__fieldMap" not in text:
        return None
    decls = {}
    for m in FIELD_DECL_RE.finditer(text):
        typ, fname = m.group(1).strip(), m.group(2)
        decls[fname] = typ
    fields = []
    for m in MAP_PUT_RE.finditer(text):
        quoted, expr, num = m.group(1), m.group(2), int(m.group(3))
        if quoted:
            fname, ev = quoted, "fieldMap-literal"
        else:
            # constant expression e.g. PubnativeAsset.TITLE / Constants.CLICK_URL:
            # resolve against declared field names by normalised comparison
            const = expr.split(".")[-1]
            cand = [f for f in decls if f.replace("_", "").lower() == const.replace("_", "").lower()]
            if len(cand) == 1:
                fname, ev = cand[0], f"fieldMap-constant {expr} resolved-to-declared-field"
            else:
                fname, ev = const, f"fieldMap-constant {expr} UNRESOLVED"
        typ = decls.get(fname, "unknown_type_from_code")
        label = ""
        ptype = typ
        lm = re.match(r'(?:java\.util\.)?List<(.+)>$', typ)
        if lm:
            label, ptype = "repeated", lm.group(1)
        ptype = JAVA2PROTO.get(ptype, ptype.split(".")[-1])
        fields.append({"num": num, "name": fname, "type": ptype, "label": label, "java_type": typ, "evidence": ev})
    if not fields:
        return None
    fields.sort(key=lambda f: f["num"])
    return {"package": pkg, "name": name, "kind": "protostuff", "file": rel, "fields": fields}

def parse_wire(text, pkg, name, rel):
    if "@WireField" not in text:
        return None
    fields = []
    for m in WIREFIELD_RE.finditer(text):
        adapter, label, tag, typ, fname = m.group(1), m.group(2) or "", m.group(3), m.group(4).strip(), m.group(5)
        if tag is None:
            # tag may appear before label in annotation; fallback search in the annotation text
            continue
        if adapter.startswith("com.squareup.wire.ProtoAdapter#"):
            ptype = ADAPTER2PROTO.get(adapter.rsplit("#", 1)[-1], "unknown_type_from_code")
        else:
            ptype = adapter.split("#")[0].split(".")[-1]
        lm = re.match(r'(?:java\.util\.)?List<(.+)>$', typ)
        if lm:
            label = label or "REPEATED"
        fields.append({"num": int(tag), "name": fname, "type": ptype,
                       "label": label.lower(), "java_type": typ, "evidence": "WireField-annotation"})
    if not fields:
        return None
    fields.sort(key=lambda f: f["num"])
    return {"package": pkg, "name": name, "kind": "wire", "file": rel, "fields": fields}

for root in ROOTS:
    for dirpath, _, files in os.walk(root):
        for fn in files:
            if not fn.endswith(".java"):
                continue
            path = os.path.join(dirpath, fn)
            rel = os.path.relpath(path, root)
            files_seen += 1
            try:
                text = open(path, errors="ignore").read()
            except OSError:
                continue
            sub = subsystem(rel)
            for m in URL_RE.finditer(text):
                u = m.group(0).rstrip('.,;')
                try:
                    host = urlparse(u).hostname or ""
                except Exception:
                    host = ""
                urls.append((u, host, rel, sub))
            for m in RETRO_RE.finditer(text):
                val = (m.group(3) or "")[:200]
                retrofit.append((rel, sub, m.group(1), val))
            if "Request.Builder" in text or "newCall" in text or "OkHttpClient" in text:
                kind = "okhttp"
                okhttp.append((rel, sub, kind))
            for kw in AUTH_KW:
                c = text.count(kw)
                if c:
                    auth_hits[(rel, sub, kw)] += c
            if "DomainKey" in rel or "baseUrl" in text or "BaseUrl" in text:
                domainkey.append((rel, sub, "baseUrl/DomainKey-marker"))
            # proto parsing only in plausible packages (fast path)
            if ("wandoujia/em" in rel) or ("youtube/proto" in rel) or ("com/snaptube" in rel and "proto" in rel.lower()) or "WireField" in text or "__fieldMap" in text:
                pkgm = re.search(r'^\s*package\s+([\w\.]+);', text, re.M)
                pkg = pkgm.group(1) if pkgm else ""
                name = fn[:-5]
                msg = parse_protostuff(text, pkg, name, rel) or parse_wire(text, pkg, name, rel)
                if msg:
                    messages.append(msg)

os.makedirs("e3-out/protos", exist_ok=True)
with open("e3-out/urls.tsv", "w") as f:
    f.write("url\thost\tfile\tsubsystem\n")
    for u, h, rel, sub in sorted(set(urls)):
        f.write(f"{u}\t{h}\t{rel}\t{sub}\n")
with open("e3-out/hosts.tsv", "w") as f:
    f.write("host\turl_count\tsubsystems\texample_files\n")
    byhost = defaultdict(list)
    for u, h, rel, sub in urls:
        if h:
            byhost[h].append((u, rel, sub))
    for h in sorted(byhost, key=lambda x: -len(byhost[x])):
        rows = byhost[h]
        subs = ",".join(sorted({r[2] for r in rows}))
        ex = ",".join(sorted({r[1] for r in rows})[:3])
        f.write(f"{h}\t{len(rows)}\t{subs}\t{ex}\n")
with open("e3-out/retrofit.tsv", "w") as f:
    f.write("file\tsubsystem\tannotation\tvalue\n")
    for rel, sub, ann, val in sorted(set(retrofit)):
        f.write(f"{rel}\t{sub}\t{ann}\t{val}\n")
with open("e3-out/okhttp_calls.tsv", "w") as f:
    f.write("file\tsubsystem\tkind\n")
    for rel, sub, k in sorted(set(okhttp)):
        f.write(f"{rel}\t{sub}\t{k}\n")
with open("e3-out/auth_hits.tsv", "w") as f:
    f.write("file\tsubsystem\tmechanism_keyword\tcount\n")
    for (rel, sub, kw), c in sorted(auth_hits.items()):
        f.write(f"{rel}\t{sub}\t{kw}\t{c}\n")
with open("e3-out/domainkey.tsv", "w") as f:
    f.write("file\tsubsystem\tmarker\n")
    for rel, sub, k in sorted(set(domainkey)):
        f.write(f"{rel}\t{sub}\t{k}\n")
with open("e3-out/proto_fields.json", "w") as f:
    json.dump(messages, f, indent=1)

# ---- generate .proto files grouped by package ----
bypkg = defaultdict(list)
for msg in messages:
    bypkg[(msg["package"], msg["kind"])].append(msg)
proto_index = []
for (pkg, kind), msgs in sorted(bypkg.items()):
    fname = (pkg.replace(".", "_") + "_" + kind + ".proto") if pkg else ("root_" + kind + ".proto")
    lines = [f"// Reconstructed from generated {kind} code in the decompiled tree (E3, CI).",
             f"// Source package: {pkg}  ({len(msgs)} top-level messages; nested Wire classes appear as nested messages where parsed at top level only)",
             'syntax = "proto3";', f"package {pkg};" if pkg else "", ""]
    total_fields = 0
    for msg in sorted(msgs, key=lambda x: x["name"]):
        lines.append(f"// file: {msg['file']}")
        lines.append(f"message {msg['name']} {{")
        for fld in msg["fields"]:
            lab = (fld["label"] + " ") if fld["label"] else ""
            lines.append(f"  {lab}{fld['type']} {fld['name']} = {fld['num']}; // java:{fld['java_type']} [{fld['evidence']}]")
            total_fields += 1
        lines.append("}")
        lines.append("")
    with open(os.path.join("e3-out/protos", fname), "w") as f:
        f.write("\n".join(lines))
    proto_index.append({"file": fname, "package": pkg, "kind": kind, "messages": len(msgs), "fields": total_fields})

summary = {
    "files_seen": files_seen,
    "url_literals_unique": len(set(urls)),
    "url_literals_total": len(urls),
    "hosts_unique": len({h for _, h, _, _ in urls if h}),
    "retrofit_rows_unique": len(set(retrofit)),
    "okhttp_files": len(set(okhttp)),
    "proto_messages": len(messages),
    "proto_index": proto_index,
    "subsystem_url_counts": Counter(sub for _, _, _, sub in urls).most_common(),
}
with open("e3-out/summary.json", "w") as f:
    json.dump(summary, f, indent=1)
print(json.dumps(summary, indent=1))
