#!/usr/bin/env python3
"""F5 (Phase-4 DEEPEST): complete dex string-pool census + rule classifier.
Reads string_ids directly from each dex header (no decompiler), decodes
MUTF-8 strings, classifies EVERY string into exactly one primary category.
Outputs f5-out/: classified.tsv, counts.tsv, hosts_urls.tsv, summary.json, feedback_hits.tsv
Rules are ordered; first match wins. Heuristic categories: json-key,
user-visible-text, class-or-method-name-fragment (see doc 25).
"""
import struct, re, json, os, sys
from collections import Counter, defaultdict

DEXES = ["classes","classes2","classes3","classes4","classes5","classes6"]

def read_uleb128(d, off):
    r=0; s=0
    while True:
        b=d[off]; off+=1; r|=(b&0x7f)<<s
        if not (b&0x80): break
        s+=7
    return r, off

def dex_strings(path):
    d=open(path,'rb').read()
    size, off = struct.unpack_from('<II', d, 0x38)
    out=[]
    for i in range(size):
        (soff,) = struct.unpack_from('<I', d, off+i*4)
        _, p = read_uleb128(d, soff)
        end = d.index(b'\x00', p)
        raw = d[p:end]
        try: s = raw.decode('utf-8', 'replace')
        except Exception: s = repr(raw)
        out.append(s)
    return out

HOST_RE = re.compile(r'(?:https?|ftp)://([A-Za-z0-9.-]+\.[A-Za-z]{2,}|localhost|\d+\.\d+\.\d+\.\d+)')
BARE_HOST = re.compile(r'^(?:www\.)?[A-Za-z0-9-]+(?:\.[A-Za-z0-9-]+)*\.(?:com|net|org|io|app|cn|in|tv|me|co|info|biz|xyz|link|space|site|online|cc|ru|br|dev|ai|gg|fm|am|fm|to|ly|gl|it|de|jp|kr|uk|us)(?::\d+)?(?:/.*)?$')
URLISH = re.compile(r'(https?://|www\.)')
SQL_RE = re.compile(r'(?i)^\s*(select\b|insert\s+into|update\s+\w+\s+set|delete\s+from|create\s+table|create\s+(unique\s+)?index|drop\s+table|alter\s+table|replace\s+into|pragma\s+)|\bwhere\b.+\b(from|order by|group by)\b', re.S)
ASSET_EXT = re.compile(r'\.(png|jpe?g|webp|gif|svg|xml|json|so|dex|apk|mp[34]|wav|ogg|ttf|otf|css|js|html?|proto|properties|txt|bin|dat|zip|gz|pem|crt|keystore|arsc)(\?.*)?$', re.I)
CLASS_RE = re.compile(r'^(L[a-zA-Z0-9/$]+;|[a-z][a-zA-Z0-9]*(?:\.[a-z][a-zA-Z0-9]*)+\.[A-Z][A-Za-z0-9_$]*(\$[A-Za-z0-9_$]+)*$|[a-z][\w]*(?:\.[\w]+){2,}$)')
CONFIG_RE = re.compile(r'^(key[._]|config[._]|pref[._]|setting[._]|sp[._]|ro\.|persist\.|sys\.|debug\.|firebase\.|google\.|android\.|com\.[a-z.]+[._])|^[A-Z][A-Z0-9_]{3,}$|^(enable|disable|is|has|use|show|allow)_[a-z0-9_]+$')
JSONKEY_RE = re.compile(r'^[A-Za-z_][A-Za-z0-9_]{0,48}$')

def classify(s):
    t=s.strip()
    if URLISH.search(s) or BARE_HOST.match(t) or HOST_RE.search(s):
        return 'url-or-host','R1-url'
    if SQL_RE.search(s):
        return 'sql','R2-sql'
    if t.startswith('/') and len(t)>1 and ' ' not in t and re.search(r'[A-Za-z]',t) and not ASSET_EXT.search(t):
        return 'endpoint-path','R3-endpoint-slash'
    if re.search(r'(?i)(^|/)(api|v[0-9]+)/[A-Za-z0-9_/{}/.-]+$', t) and ' ' not in t:
        return 'endpoint-path','R3b-endpoint-api'
    if ASSET_EXT.search(t) or t.startswith(('assets/','res/','file:///android_asset/','asset://')) or (('/' in t) and ' ' not in t and ASSET_EXT.search(t)):
        return 'asset-or-resource-reference','R4-asset'
    if CLASS_RE.match(t) or ('$' in t and ' ' not in t and re.search(r'[A-Za-z]',t) and ('.' in t or '/' in t)) or t.endswith('()') or '::' in t:
        return 'class-or-method-name-fragment','R5-classfrag'
    if CONFIG_RE.match(t) and ' ' not in t:
        return 'config-key','R6-config'
    if ('/' in t or '\\' in t) and ' ' not in t and len(t)>2:
        return 'asset-or-resource-reference','R4b-pathlike'
    if JSONKEY_RE.match(t):
        return 'json-key','R7-jsonkey-heuristic'
    if re.search(r'\s', t) or re.search(r'[^\x00-\x7F]', s) or re.search(r'[.!?%,:;]', t):
        return 'user-visible-text','R8-usertext-heuristic'
    return 'other','R9-other'

def main():
    os.makedirs('f5-out', exist_ok=True)
    rows=[]; counts=defaultdict(Counter); hosts=Counter(); host_examples={}
    feedback=[]
    total=0
    for dex in DEXES:
        ss = dex_strings(f'apk-dex/{dex}.dex')
        counts[dex]['__pool__']=len(ss)
        for s in ss:
            cat, rule = classify(s)
            counts[dex][cat]+=1; total+=1
            esc = s.replace('\t','\\t').replace('\n','\\n').replace('\r','\\r')
            rows.append((esc, dex, cat, rule))
            for m in HOST_RE.finditer(s):
                h=m.group(1).lower(); hosts[h]+=1; host_examples.setdefault(h, esc)
            if BARE_HOST.match(s.strip()):
                h=re.split(r'[:/]', s.strip())[0].lower(); hosts[h]+=1; host_examples.setdefault(h, esc)
            if re.search(r'(?i)feedback|zendesk|ticket|bc-user-growth', s):
                feedback.append((esc, dex, cat, rule))
    with open('f5-out/classified.tsv','w',encoding='utf-8') as f:
        f.write('string\tdex\tcategory\trule\n')
        for r in rows: f.write('\t'.join(r)+'\n')
    cats=['url-or-host','endpoint-path','config-key','json-key','sql','asset-or-resource-reference','class-or-method-name-fragment','user-visible-text','other']
    with open('f5-out/counts.tsv','w') as f:
        f.write('dex\tpool_total\t'+'\t'.join(cats)+'\tclassified_total\n')
        tot=Counter()
        for dex in DEXES:
            c=counts[dex]; ct=sum(c[x] for x in cats)
            for x in cats: tot[x]+=c[x]
            f.write(f"{dex}\t{c['__pool__']}\t"+'\t'.join(str(c[x]) for x in cats)+f"\t{ct}\n")
        f.write(f"TOTAL\t{total}\t"+'\t'.join(str(tot[x]) for x in cats)+f"\t{sum(tot.values())}\n")
    with open('f5-out/hosts_urls.tsv','w',encoding='utf-8') as f:
        f.write('host\tcount\texample_string\n')
        for h,c in hosts.most_common(): f.write(f"{h}\t{c}\t{host_examples[h]}\n")
    with open('f5-out/feedback_hits.tsv','w',encoding='utf-8') as f:
        f.write('string\tdex\tcategory\trule\n')
        for r in feedback: f.write('\t'.join(r)+'\n')
    summary={'pool_total':total,'per_dex':{d:counts[d]['__pool__'] for d in DEXES},
             'categories':{x:sum(counts[d][x] for d in DEXES) for x in cats},
             'distinct_hosts':len(hosts),'feedback_hits':len(feedback),
             'reconciled': all(sum(counts[d][x] for x in cats)==counts[d]['__pool__'] for d in DEXES)}
    json.dump(summary, open('f5-out/summary.json','w'), indent=2)
    print(json.dumps(summary, indent=2))

if __name__=='__main__': main()
