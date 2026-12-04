#!/usr/bin/env python3
"""E1 merge stage (CI): combine the six per-dex fingerprint TSVs, then

  1. promote o.vi1 cardId->holder constructions to VERIFIED (call-site,
     doc 15 section 1.4 pattern);
  2. propagate VERIFIED class-family roles transitively over the intra-o
     inheritance graph (extends, and implements of family interfaces):
     a subclass of a verified card-holder base IS a card holder -- the
     role is stated at family level only, evidence type-signature
     (transitive), with the inheritance chain recorded;
  3. label the remaining classes CLUSTER-ATTRIBUTED (neighbourhood of
     identified classes by doc area, referenced-package clusters,
     resource/host fingerprints) or UNIDENTIFIED;
  4. emit merged-o-identification.tsv + stats.json. The doc-18 counts
     are read from stats.json, and the regenerated class-index.tsv is
     built from merged-o-identification.tsv, so all three agree.
"""
import argparse, csv, json, os, re
from collections import Counter, defaultdict

# family label per verified seed class (o bases/interfaces whose subclasses
# or implementors inherit the family role)
SEED_FAMILY = {
    'y9a': 'Pattern-matcher site extractor (o.y9a family)',
    'o5c': 'Legacy-bundle site extractor (o.o5c family)',
    'uv6': 'Meta-search extractor (o.uv6 family)',
    'lz4': 'Site extractor (o.lz4 family)',
    'o1b': 'Download task runner (o.o1b family)',
    'i07': 'Mixed-list adapter (o.i07 family)',
    'k07': 'Mixed-list adapter (o.i07 family)',
    'j17': 'Mixed-list card ViewHolder (o.j17 family)',
    'vv4': 'Mixed-list card ViewHolder (o.vv4 family)',
    'nh1': 'Card ViewHolder (o.nh1 family)',
    'nn4': 'Card ViewHolder (o.nn4 family)',
    'z0': 'Container card ViewHolder (o.z0 family)',
    'w00': 'Card ViewHolder (o.w00 family)',
    'yc2': 'dyapm report sink (o.yc2 family)',
    'e1': 'dywx hybrid class (o.e1 family)',
    'tv4': 'Card click dispatcher (o.tv4 family)',
    'ut5': 'Mixed-list HTTP data source (o.ut5 family)',
    'su4': 'Exposure layout manager (o.su4 family)',
    'b15': 'In-list video preload callback (o.b15 family)',
    'ry4': 'Holder visibility callback (o.ry4 family)',
    'a15': 'Video search engine manager (o.a15 family)',
    'u85': 'Instagram search data source (o.u85 family)',
    'ng4': 'Search parser seam (o.ng4 family)',
    'wr4': 'Package add/remove listener (o.wr4 family)',
    'w0c': 'Safebox vault model (o.w0c family)',
    'bi2': 'nsig supplier leg (o.bi2 family)',
    'wi6': 'Plugin byte-datasource (o.wi6 family)',
    'a22': 'Plugin DataSourceFactoryProvider (o.a22 family)',
    'p05': 'VideoAudioMux (o.p05 family)',
    't3c': 'Video/audio mux adapter (o.t3c family)',
    'mr4': 'IAdsManager (o.mr4 family)',
    'vy4': 'Report property builder (o.vy4 family)',
    'ch3': 'Extractor worker (o.ch3 family)',
}
# family label from a direct type-signature role produced by o_identify.py
ROLE_FAMILY = [
    ('RecyclerView adapter', 'RecyclerView adapter'),
    ('RecyclerView ViewHolder', 'RecyclerView ViewHolder'),
    ('Bottom-sheet dialog fragment', 'Bottom-sheet dialog fragment'),
    ('Dialog fragment', 'Dialog fragment'),
    ('Fragment (extends', 'Fragment'),
    ('Activity (extends', 'Activity'),
    ('IntentService', 'IntentService'),
    ('JobService', 'JobService'),
    ('Service (extends', 'Service'),
    ('ListenableWorker', 'WorkManager worker'),
    ('CoroutineWorker', 'WorkManager worker'),
    ('WorkManager Worker', 'WorkManager worker'),
    ('BroadcastReceiver', 'BroadcastReceiver'),
    ('ContentProvider', 'ContentProvider'),
    ('Application subclass', 'Application subclass'),
    ('WebViewClient', 'WebViewClient'),
    ('WebChromeClient', 'WebChromeClient'),
    ('AndroidViewModel', 'ViewModel'),
    ('ViewModel (extends', 'ViewModel'),
    ('SQLiteOpenHelper', 'SQLiteOpenHelper'),
    ('Room database', 'Room database'),
    ('Converter.Factory', 'Retrofit Converter.Factory'),
    ('CallAdapter.Factory', 'Retrofit CallAdapter.Factory'),
    ('OkHttp Interceptor', 'OkHttp Interceptor'),
    ('OkHttp Authenticator', 'OkHttp Authenticator'),
    ('Glide', 'Glide module'),
    ('List adapter', 'List adapter'),
    ('PagerAdapter', 'Pager adapter'),
    ('Custom view', 'Custom view'),
    ('Custom text view', 'Custom view'),
    ('Custom image view', 'Custom view'),
    ('Custom button', 'Custom view'),
    ('Custom edit text', 'Custom view'),
    ('Custom RecyclerView', 'Custom view'),
    ('Custom WebView', 'Custom view'),
    ('Custom layout view', 'Custom view'),
    ('Custom Drawable', 'Custom Drawable'),
    ('LayoutManager', 'RecyclerView LayoutManager'),
    ('ItemDecoration', 'RecyclerView ItemDecoration'),
    ('AsyncTask', 'AsyncTask'),
    ('Handler subclass', 'Handler subclass'),
    ('Exception type', 'Exception type'),
    ('Throwable type', 'Exception type'),
    ('Square Wire protobuf message', 'Square Wire protobuf message'),
]

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--indir', required=True)
    ap.add_argument('--areas', required=True, help='known204-areas.tsv')
    ap.add_argument('--outdir', required=True)
    args = ap.parse_args()
    os.makedirs(args.outdir, exist_ok=True)

    rows = {}
    vi1 = {}
    for fn in sorted(os.listdir(args.indir)):
        p = os.path.join(args.indir, fn)
        if fn.endswith('.vi1.tsv'):
            with open(p) as f:
                next(f)
                for line in f:
                    h, ids = line.rstrip('\n').split('\t')
                    vi1[h] = ids
        elif fn.endswith('.tsv'):
            with open(p) as f:
                for r in csv.DictReader(f, delimiter='\t'):
                    rows[r['class']] = r
    print('merged rows:', len(rows))

    areas = {}
    with open(args.areas) as f:
        for line in f:
            parts = line.rstrip('\n').split('\t')
            if len(parts) == 2:
                areas[parts[0]] = parts[1]

    def short(cls):
        return cls[2:] if cls.startswith('o.') else cls

    # ---------- 1. vi1 call-site promotions
    vi1_promo = []
    for holder, ids in sorted(vi1.items()):
        cls = 'o.' + holder
        if cls in rows and rows[cls]['tier'] != 'VERIFIED' and holder.islower():
            rows[cls]['tier'] = 'VERIFIED'
            rows[cls]['role'] = (f'Mixed-list card ViewHolder for cardId(s) {ids} '
                                 f'(constructed by the o.vi1.b factory switch)')
            rows[cls]['evidence'] = 'call-site (o.vi1.b, doc 15 §1.4 pattern)'
            vi1_promo.append(cls)

    # ---------- 2. transitive family propagation
    family = {}
    for cls, r in rows.items():
        s = short(cls)
        if s in SEED_FAMILY:
            family[cls] = SEED_FAMILY[s]
        elif r['tier'] == 'VERIFIED' and r['evidence'] == 'type-signature':
            for needle, fam in ROLE_FAMILY:
                if needle in r['role']:
                    family[cls] = fam
                    break
    parents = {}
    for cls, r in rows.items():
        ps = []
        for col in ('extends', 'implements'):
            for t in (r[col] or '').split(';'):
                t = t.strip()
                if not t:
                    continue
                cand = 'o.' + t.split('.')[-1] if '.' not in t or t.startswith('o.') else None
                # bare o names print without package; qualified framework names are not o
                if t == t.split('.')[-1] or t.startswith('o.'):
                    cand = 'o.' + t.split('.')[-1]
                else:
                    cand = None
                if cand and cand in rows and cand != cls:
                    ps.append(cand)
        parents[cls] = ps
    changed = True
    depth = {cls: 0 for cls in family}
    via = {}
    rounds = 0
    while changed and rounds < 12:
        changed = False
        rounds += 1
        for cls, r in rows.items():
            if r['tier'] == 'VERIFIED':
                continue
            for p in parents[cls]:
                if p in family:
                    r['tier'] = 'VERIFIED'
                    r['role'] = family[p] + f' (inherited via {p})'
                    r['evidence'] = 'type-signature (transitive)'
                    family[cls] = family[p]
                    depth[cls] = depth.get(p, 0) + 1
                    via[cls] = p
                    changed = True
                    break
    transitive = [c for c, r in rows.items() if r['evidence'] == 'type-signature (transitive)']
    print('vi1 promotions:', len(vi1_promo), 'transitive promotions:', len(transitive),
          'max depth:', max(depth.get(c, 0) for c in transitive) if transitive else 0)

    # ---------- 3. cluster labelling for the rest
    def area_of(known_cls):
        if known_cls in areas:
            return areas[known_cls]
        return None
    cluster_counts = Counter()
    for cls, r in rows.items():
        if r['tier'] == 'VERIFIED':
            continue
        labels = []
        neigh = [n for n in (r['neighbours'] or '').split(';') if n]
        neigh_areas = sorted({area_of(n) for n in neigh if area_of(n)})
        for a in neigh_areas:
            labels.append(f'neighbourhood: {a}')
        if neigh and not neigh_areas:
            labels.append('neighbourhood: docs 13/15 identified classes')
        pkgs = [p for p in (r['pkgs'] or '').split(';') if p]
        ads = [p for p in pkgs if p.startswith('ads.')]
        if ads:
            labels.append('ads-SDK reference: ' + ', '.join(ads))
        for p in pkgs:
            if not p.startswith('ads.'):
                labels.append(f'package reference: {p}')
        if r['r_layout']:
            labels.append('resource: inflates R.layout.' + r['r_layout'].split(';')[0])
        if r['hosts']:
            labels.append('string: URL host ' + r['hosts'].split(';')[0])
        if labels:
            r['tier'] = 'CLUSTER'
            r['cluster'] = '; '.join(labels)
            for lab in labels:
                cluster_counts[lab.split(':')[0] + ':' + lab.split(':', 1)[1].split('(')[0].strip()[:60]] += 1
        else:
            r['tier'] = 'UNIDENTIFIED'
            r['cluster'] = ''

    for r in rows.values():
        if 'cluster' not in r:
            r['cluster'] = ''
        if r['tier'] == 'CLUSTER' and not r['role']:
            r['role'] = r['cluster']

    cols = ['class', 'dex', 'lines', 'kind', 'extends', 'implements', 'r_layout', 'r_string',
            'r_id', 'pkgs', 'hosts', 'strings', 'neighbours', 'o_refs', 'tier', 'role',
            'evidence', 'cluster']
    out = os.path.join(args.outdir, 'merged-o-identification.tsv')
    with open(out, 'w') as f:
        f.write('\t'.join(cols) + '\n')
        for cls in sorted(rows):
            r = rows[cls]
            f.write('\t'.join(str(r.get(c, '')).replace('\t', ' ').replace('\n', ' ') for c in cols) + '\n')

    tiers = Counter(r['tier'] for r in rows.values())
    stats = {
        'total': len(rows),
        'tiers': dict(tiers),
        'verified_by_evidence': dict(Counter(r['evidence'] for r in rows.values() if r['tier'] == 'VERIFIED')),
        'verified_by_family_transitive': dict(Counter(family[c] for c in transitive if c in family)),
        'vi1_promotions': vi1_promo,
        'transitive_count': len(transitive),
        'transitive_max_depth': max((depth.get(c, 0) for c in transitive), default=0),
        'cluster_label_counts': dict(cluster_counts.most_common(60)),
        'unidentified': tiers.get('UNIDENTIFIED', 0),
    }
    with open(os.path.join(args.outdir, 'stats.json'), 'w') as f:
        json.dump(stats, f, indent=1, sort_keys=True)
    print(json.dumps(stats, indent=1, sort_keys=True))

if __name__ == '__main__':
    main()
