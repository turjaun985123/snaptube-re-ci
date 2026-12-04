#!/usr/bin/env python3
"""Phase-3 E5 residue analysis: assets dic + youtube/getpo_precoded,
dex string tables, and smali xrefs (baksmali output must exist in smali/).
Static only. Writes everything into e5-results/."""
import base64, collections, hashlib, math, os, re, struct, zlib

OUT = "e5-results"
os.makedirs(OUT, exist_ok=True)
log = open(os.path.join(OUT, "analysis-log.txt"), "w")

def w(s=""):
    print(s); log.write(s + "\n"); log.flush()

def entropy(data):
    if not data: return 0.0
    c = collections.Counter(data); n = len(data)
    return -sum((v/n) * math.log2(v/n) for v in c.values())

def printable_runs(data, minlen=4):
    runs, cur = [], b""
    for b in data:
        if 32 <= b < 127: cur += bytes([b])
        else:
            if len(cur) >= minlen: runs.append(cur.decode())
            cur = b""
    if len(cur) >= minlen: runs.append(cur.decode())
    return runs

def read_varint(data, pos):
    val, shift = 0, 0
    while pos < len(data):
        b = data[pos]; pos += 1
        val |= (b & 0x7F) << shift; shift += 7
        if not (b & 0x80): break
    return val, pos

def analyze_asset(path, name):
    data = open(path, "rb").read()
    w(f"== ASSET {name}: size={len(data)} sha256={hashlib.sha256(data).hexdigest()}")
    w(f"first64 hex: {data[:64].hex()}")
    w(f"global entropy: {entropy(data):.4f} bits/byte")
    for off in range(0, len(data), 512):
        w(f"  entropy[{off}:{off+512}] = {entropy(data[off:off+512]):.3f}")
    hist = collections.Counter(data)
    w(f"distinct bytes: {len(hist)}; top10: {hist.most_common(10)}")
    runs = printable_runs(data)
    w(f"printable runs>=4: {len(runs)}")
    for r in runs[:40]: w(f"   run: {r!r}")
    for n in (2, 3, 4):
        grams = collections.Counter(data[i:i+n] for i in range(len(data)-n+1))
        w(f"top {n}-grams: {grams.most_common(3)}")
    best = []
    for period in range(1, 65):
        m = sum(1 for i in range(len(data)-period) if data[i] == data[i+period])
        best.append((m / max(1, len(data)-period), period))
    best.sort(reverse=True)
    w(f"top autocorrelation periods: {[(p, round(r,3)) for r, p in best[:5]]}")
    divs = [d for d in range(2, 129) if len(data) % d == 0]
    w(f"size divisors in 2..128: {divs}")
    for label, fn in [("zlib", lambda d: zlib.decompress(d)),
                      ("gzip", lambda d: zlib.decompress(d, 31)),
                      ("raw-deflate", lambda d: zlib.decompress(d, -15))]:
        for off in (0, 1, 2, 4, 8):
            try:
                out = fn(data[off:])
                w(f"DECOMPRESS OK {label} off={off}: {len(out)} bytes")
            except Exception:
                pass
    w("decompression trials done (no OK line above = all failed)")
    best_xor = []
    for k in range(256):
        dec = bytes(b ^ k for b in data)
        score = sum(1 for b in dec if 32 <= b < 127 or b in (9, 10, 13)) / len(dec)
        best_xor.append((score, k))
    best_xor.sort(reverse=True)
    w(f"best single-byte XOR printable scores: {[(k, round(s,3)) for s, k in best_xor[:3]]}")
    w("protobuf walk:")
    pos, fields = 0, []
    try:
        while pos < len(data) and len(fields) < 20:
            tag, pos2 = read_varint(data, pos)
            if tag == 0 or pos2 == pos: break
            fnum, wire = tag >> 3, tag & 7
            if wire == 0:
                val, pos = read_varint(data, pos2); fields.append((fnum, "varint", val))
            elif wire == 2:
                ln, p3 = read_varint(data, pos2)
                if ln > len(data) - p3:
                    fields.append((fnum, "LD-BADLEN", ln)); pos = len(data); break
                payload = data[p3:p3+ln]
                alpha = sum(1 for b in payload if chr(b) in
                            "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/=_-")
                fields.append((fnum, f"LD len={ln}", f"b64alpha={alpha/max(1,len(payload)):.3f}"))
                w(f"  field {fnum} LD len={ln} b64alpha-ratio={alpha/max(1,len(payload)):.3f} entropy={entropy(payload):.3f}")
                try:
                    dec = base64.b64decode(payload + b"=" * (-len(payload) % 4), validate=False)
                    w(f"    b64 decode: {len(dec)} bytes, entropy={entropy(dec):.3f}, first32={dec[:32].hex()}")
                except Exception as e:
                    w(f"    b64 decode failed: {e}")
                pos = p3 + ln
            elif wire == 5:
                fields.append((fnum, "i32", data[pos2:pos2+4].hex())); pos = pos2 + 4
            elif wire == 1:
                fields.append((fnum, "i64", data[pos2:pos2+8].hex())); pos = pos2 + 8
            else:
                fields.append((fnum, f"wire{wire}-INVALID", "")); break
    except Exception as e:
        w(f"protobuf walk error: {e}")
    for f in fields: w(f"  field: {f}")
    w(f"protobuf consumed {pos}/{len(data)} bytes")
    w()

def dex_strings(path):
    d = open(path, "rb").read()
    if d[:3] != b"dex": return []
    str_ids_size, str_ids_off = struct.unpack_from("<II", d, 0x38)
    out = []
    for i in range(str_ids_size):
        off = struct.unpack_from("<I", d, str_ids_off + i * 4)[0]
        p = off
        while d[p] & 0x80: p += 1
        p += 1
        end = d.find(b"\x00", p)
        out.append(d[p:end])
    return out

TERMS = [b"dic", b"getpo", b"precoded", b"spf", b"insertAll", b"clean_app_junk",
         b"app_junk_rule", b"isPrivateFile", b".secret", b"getpo_precoded",
         b"youtube/", b"clean.db", b"safebox"]
def dex_analysis():
    w("== DEX STRING TABLES ==")
    for dex in sorted(os.listdir("apk-dex")):
        if not dex.endswith(".dex"): continue
        strs = dex_strings(os.path.join("apk-dex", dex))
        w(f"{dex}: {len(strs)} strings")
        for t in TERMS:
            exact = sum(1 for s in strs if s == t)
            contains = [s for s in strs if t in s and s != t]
            w(f"  term {t!r}: exact={exact} contains={len(contains)}")
            for s in contains[:25]:
                w(f"     contains: {s.decode('utf-8', 'replace')[:160]!r}")
    w()

PATTERNS = {
    "const-string-dic-exact": re.compile(r'const-string[^,]*, "dic"'),
    "const-string-getpo": re.compile(r'const-string[^,]*, "[^"]*getpo[^"]*"'),
    "const-string-spf-ext": re.compile(r'const-string[^,]*, "[^"]*\.spf[^"]*"'),
    "const-string-isPrivateFile": re.compile(r'const-string[^,]*, "[^"]*isPrivateFile[^"]*"'),
    "const-string-secret": re.compile(r'const-string[^,]*, "[^"]*\.secret[^"]*"'),
    "const-string-clean_app_junk": re.compile(r'const-string[^,]*, "[^"]*clean_app_junk[^"]*"'),
    "assetmanager-open": re.compile(r'AssetManager;->open\('),
    "w0c-refs": re.compile(r'Lo/w0c;'),
    "w0c-implements": re.compile(r'\.implements Lo/w0c;'),
    "insertAll-junkrule": re.compile(r'AppJunkRuleDao;->insertAll'),
    "junkruledao-refs": re.compile(r'AppJunkRuleDao;'),
    "spf-refs": re.compile(r'Lcom/dywx/spf/'),
    "singlethread-refs": re.compile(r'SingleThreadBlockDownloadTask;'),
    "httpstream-refs": re.compile(r'HttpStreamDownloadTask;'),
    "rxbus-refs": re.compile(r'Lcom/wandoujia/base/utils/RxBus;'),
}
def smali_analysis():
    w("== SMALI XREFS ==")
    hits = {k: [] for k in PATTERNS}
    root = "smali"
    if not os.path.isdir(root):
        w("no smali/ dir - baksmali step failed"); return
    total = 0
    for dirpath, _, files in os.walk(root):
        for fn in files:
            if not fn.endswith(".smali"): continue
            total += 1
            p = os.path.join(dirpath, fn)
            try: text = open(p, encoding="utf-8", errors="replace").read()
            except Exception: continue
            for name, pat in PATTERNS.items():
                for m in pat.finditer(text):
                    line = text[m.start():].split("\n")[0][:220]
                    hits[name].append(f"{p}: {line.strip()}")
    w(f"smali files scanned: {total}")
    for name, lst in hits.items():
        w(f"-- {name}: {len(lst)} hits")
        with open(os.path.join(OUT, f"xref-{name}.txt"), "w") as f:
            f.write("\n".join(lst))
        for h in lst[:30]: w(f"   {h}")
    w()


def v2_proofs():
    w("== V2 PROOFS ==")
    # dic: XOR with repeating key "dic" (per com/pgl/ssdk/af.java a(byte[],int,byte[]))
    data = open("apk-res/assets/dic", "rb").read()
    key = b"dic"
    dec = bytes(b ^ key[i % 3] for i, b in enumerate(data))
    w(f"dic XOR('dic') decode: first64={dec[:64].hex()}")
    w(f"dic decoded magic ascii: {dec[:20]!r}")
    w(f"dic decoded entropy: {entropy(dec):.3f}; printable runs>=6: {printable_runs(dec, 6)[:25]}")
    if dec[:4] == b"\x7fELF":
        ei_class, ei_data = dec[4], dec[5]
        e_type, e_machine = struct.unpack_from("<HH", dec, 16)
        w(f"dic decoded = ELF: class={ei_class} data={ei_data} type={e_type} machine={e_machine} (62=x86-64, 183=AArch64, 40=ARM)")
    # getpo field2 payload: try standard + urlsafe b64
    g = open("apk-res/assets/youtube/getpo_precoded", "rb").read()
    tag, p = read_varint(g, 0)
    v, p = read_varint(g, p)
    tag2, p = read_varint(g, p)
    ln, p = read_varint(g, p)
    payload = g[p:p+ln]
    w(f"getpo hdr: field1 varint={v}; field2 len={ln}")
    for label, fn in [("std", base64.b64decode), ("urlsafe", base64.urlsafe_b64decode)]:
        try:
            d = fn(payload + b"=" * (-len(payload) % 4))
            w(f"getpo field2 {label} b64 decode OK: {len(d)} bytes entropy={entropy(d):.3f} first32={d[:32].hex()}")
        except Exception as e:
            w(f"getpo field2 {label} b64 decode FAIL: {e}")
    w()

PATTERNS.update({
    "room-prepackaged": re.compile(r'createFromAsset|createFromFile|createFromInputStream'),
    "clean_app_junk-raw": re.compile(r'clean_app_junk'),
    "fq4-refs": re.compile(r'Lo/fq4;'),
    "abstracthttprequestbuilder-refs": re.compile(r'AbstractHttpRequestBuilder'),
    "mo0-refs": re.compile(r'Lo/mo0;'),
    "hea-refs": re.compile(r'Lo/hea;'),
    "z26-refs": re.compile(r'Lo/z26;'),
})

if __name__ == "__main__":
    analyze_asset("apk-res/assets/dic", "dic")
    analyze_asset("apk-res/assets/youtube/getpo_precoded", "youtube/getpo_precoded")
    dex_analysis()
    v2_proofs()
    smali_analysis()
    w("DONE")
    log.close()
