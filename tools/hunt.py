#!/usr/bin/env python3
"""pglarmor bc(1011) validation-pair hunt — CI oracle.

Implements the recovered bc(1011) decrypt path exactly as documented in
snaptube-native-libs-rs, pglarmor-rs/README.md §4c.4:

  message = [0x04] || key-block(32) || body
  key = wb[27..32] || wb[0..4] || wb[7..14]        (wb = msg[1..33])
  ctr = wb[4..7]  || wb[14..27]
  body decrypted in place with AES-128 CTR, Nr = 6 (standard AES key
  expansion; the model reproduces the FIPS-197 AES-128 KAT at Nr = 10)
  pad = last plaintext byte; plaintext length = body_len - pad
  (PKCS#7-style padding to a multiple of 16)

For every candidate in candidates/manifest.json this writes a verdict:
framing ok? unpad ok (last `pad` bytes all == pad, 1<=pad<=16)?
plaintext plausible (printable ratio / JSON / known magic)?

Outputs: hunt-results/results.json and hunt-results/results.txt.
A candidate with valid framing + valid unpad + plausible plaintext is a
PAIR-CANDIDATE (a real in-APK validation pair).
"""
import base64
import json
import os
import sys

# ---------------- AES (standard, parameterised rounds) ----------------
def _init_sbox():
    # Canonical generative form of the AES S-box (uint8 arithmetic):
    # p multiplies by x, q multiplies by x+1 in GF(2^8); the affine
    # transform of q at index p is the S-box entry.
    def rotl8(x, n):
        return ((x << n) | (x >> (8 - n))) & 0xFF
    sbox = [0] * 256
    p = q = 1
    while True:
        p = (p ^ ((p << 1) & 0xFF) ^ (0x1B if p & 0x80 else 0)) & 0xFF
        q = (q ^ ((q << 1) & 0xFF)) & 0xFF
        q = (q ^ ((q << 2) & 0xFF)) & 0xFF
        q = (q ^ ((q << 4) & 0xFF)) & 0xFF
        if q & 0x80:
            q ^= 0x09
        xformed = q ^ rotl8(q, 1) ^ rotl8(q, 2) ^ rotl8(q, 3) ^ rotl8(q, 4)
        sbox[p] = (xformed ^ 0x63) & 0xFF
        if p == 1:
            break
    sbox[0] = 0x63
    return sbox

SBOX = _init_sbox()
RCON = [0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80, 0x1B, 0x36]

def expand_key(key, nr):
    """Standard AES-128 key expansion, returning nr+1 round keys."""
    w = list(key)
    for i in range(4, 4 * (nr + 1)):
        t = w[4 * (i - 1):4 * i]
        if i % 4 == 0:
            t = [SBOX[t[1]] ^ RCON[i // 4 - 1], SBOX[t[2]], SBOX[t[3]], SBOX[t[0]]]
        for j in range(4):
            w.append(w[4 * (i - 4) + j] ^ t[j])
    return [bytes(w[16 * r:16 * (r + 1)]) for r in range(nr + 1)]

def _xtime(a):
    return ((a << 1) & 0xFF) ^ (0x1B if a & 0x80 else 0)

def encrypt_block(block, round_keys, nr):
    s = [[block[r + 4 * c] for c in range(4)] for r in range(4)]
    def add_rk(rk):
        for c in range(4):
            for r in range(4):
                s[r][c] ^= rk[r + 4 * c]
    def sub():
        for r in range(4):
            for c in range(4):
                s[r][c] = SBOX[s[r][c]]
    def shift():
        for r in range(1, 4):
            row = [s[r][(c + r) % 4] for c in range(4)]
            for c in range(4):
                s[r][c] = row[c]
    def mix():
        for c in range(4):
            a = [s[r][c] for r in range(4)]
            s[0][c] = _xtime(a[0]) ^ (_xtime(a[1]) ^ a[1]) ^ a[2] ^ a[3]
            s[1][c] = a[0] ^ _xtime(a[1]) ^ (_xtime(a[2]) ^ a[2]) ^ a[3]
            s[2][c] = a[0] ^ a[1] ^ _xtime(a[2]) ^ (_xtime(a[3]) ^ a[3])
            s[3][c] = (_xtime(a[0]) ^ a[0]) ^ a[1] ^ a[2] ^ _xtime(a[3])
    add_rk(round_keys[0])
    for rnd in range(1, nr):
        sub(); shift(); mix(); add_rk(round_keys[rnd])
    sub(); shift(); add_rk(round_keys[nr])
    return bytes(s[r][c] for c in range(4) for r in range(4))

def aes_ctr_crypt(data, key, ctr, nr=6, big_endian_counter=True):
    rks = expand_key(key, nr)
    out = bytearray()
    counter = bytearray(ctr)
    for off in range(0, len(data), 16):
        ks = encrypt_block(bytes(counter), rks, nr)
        chunk = data[off:off + 16]
        out.extend(b ^ k for b, k in zip(chunk, ks))
        # increment counter
        if big_endian_counter:
            for i in range(15, -1, -1):
                counter[i] = (counter[i] + 1) & 0xFF
                if counter[i]:
                    break
        else:
            for i in range(16):
                counter[i] = (counter[i] + 1) & 0xFF
                if counter[i]:
                    break
    return bytes(out)

# ---------------- bc(1011) ----------------
def bc1011_decrypt(msg, big_endian_counter=True):
    """Returns (status, plaintext). status in
    {bad_len, bad_version, bad_pad, ok}."""
    if len(msg) < 33 + 16:
        return "bad_len", b""
    if msg[0] != 0x04:
        return "bad_version", b""
    wb = msg[1:33]
    key = wb[27:32] + wb[0:4] + wb[7:14]
    ctr = wb[4:7] + wb[14:27]
    body = msg[33:]
    if len(body) % 16 != 0:
        return "bad_len", b""
    plain = aes_ctr_crypt(body, key, ctr, nr=6,
                          big_endian_counter=big_endian_counter)
    pad = plain[-1]
    if pad < 1 or pad > 16 or pad > len(plain):
        return "bad_pad", plain
    if plain[-pad:] != bytes([pad]) * pad:
        return "bad_pad", plain
    return "ok", plain[:-pad]

MAGICS = [b"{", b"[", b"\x1f\x8b", b"PK\x03\x04", b"\x89PNG", b"<?xml",
          b"{\"", b"http", b"\x00\x00"]
def plausibility(pt):
    if not pt:
        return 0.0, ""
    printable = sum(1 for b in pt if 32 <= b < 127 or b in (9, 10, 13))
    ratio = printable / len(pt)
    tags = []
    for m in MAGICS:
        if pt.startswith(m):
            tags.append("magic:" + repr(m))
    try:
        json.loads(pt.decode("utf-8"))
        tags.append("json")
    except Exception:
        pass
    return ratio, ",".join(tags)

def oracle_self_check():
    """FIPS-197 AES-128 known answer at Nr=10 — proves the AES model in
    this oracle is sound before any candidate verdict is trusted."""
    key = bytes(range(16))
    pt = bytes.fromhex("00112233445566778899aabbccddeeff")
    ct = encrypt_block(pt, expand_key(key, 10), 10)
    assert ct.hex() == "69c4e0d86a7b0430d8cdb78070b4c55a", ct.hex()
    print("oracle self-check: FIPS-197 AES-128 KAT OK")

def main():
    oracle_self_check()
    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    cand_dir = os.path.join(root, "candidates")
    manifest_path = os.path.join(cand_dir, "manifest.json")
    with open(manifest_path, "r", encoding="utf-8") as f:
        manifest = json.load(f)
    if isinstance(manifest, dict):
        manifest = manifest.get("candidates", [])
    out_dir = os.path.join(root, "hunt-results")
    os.makedirs(out_dir, exist_ok=True)
    results = []
    for entry in manifest:
        cid = entry["id"]
        path = os.path.join(cand_dir, entry.get("file", cid + ".bin"))
        with open(path, "rb") as f:
            blob = f.read()
        rec = {"id": cid, "len": len(blob),
               "source": entry.get("source") or entry.get("source_apk_path"),
               "encoding": entry.get("encoding")}
        found = None
        for be in (True, False):
            status, pt = bc1011_decrypt(blob, big_endian_counter=be)
            variant = "ctr_be" if be else "ctr_le"
            if status == "ok":
                ratio, tags = plausibility(pt)
                if ratio >= 0.85 or tags:
                    found = (variant, pt, ratio, tags)
                    break
                if found is None:
                    found = (variant + " (unpad ok, plaintext implausible)",
                             pt, ratio, tags)
            rec[variant + "_status"] = status
        if found:
            variant, pt, ratio, tags = found
            rec["verdict"] = "PAIR-CANDIDATE"
            rec["variant"] = variant
            rec["printable_ratio"] = round(ratio, 3)
            rec["tags"] = tags
            rec["plaintext_preview"] = pt[:96].decode("utf-8", "replace")
            rec["plaintext_hex_prefix"] = pt[:32].hex()
            rec["ciphertext_b64"] = base64.b64encode(blob).decode()
            rec["plaintext_b64"] = base64.b64encode(pt).decode()
        else:
            rec["verdict"] = "no"
        results.append(rec)
        print(f"{cid}: len={len(blob)} verdict={rec['verdict']} "
              f"be={rec.get('ctr_be_status')} le={rec.get('ctr_le_status')}")
    pairs = [r for r in results if r["verdict"] == "PAIR-CANDIDATE"
             and "implausible" not in r.get("variant", "")]
    summary = {"candidates": len(results),
               "pair_candidates": len(pairs),
               "pairs": pairs,
               "results": results}
    with open(os.path.join(out_dir, "results.json"), "w",
              encoding="utf-8") as f:
        json.dump(summary, f, indent=2)
    with open(os.path.join(out_dir, "results.txt"), "w",
              encoding="utf-8") as f:
        f.write(f"candidates tried: {len(results)}\n")
        f.write(f"pair candidates: {len(pairs)}\n")
        for r in results:
            f.write(f"{r['id']}: {r['verdict']} len={r['len']} "
                    f"be={r.get('ctr_be_status')} le={r.get('ctr_le_status')}"
                    f" src={r.get('source')}\n")
            if r["verdict"] == "PAIR-CANDIDATE":
                f.write(f"  variant={r['variant']} tags={r['tags']} "
                        f"preview={r['plaintext_preview']!r}\n")
    print(f"TOTAL: {len(results)} candidates, {len(pairs)} pair(s)")
    return 0

if __name__ == "__main__":
    sys.exit(main())
