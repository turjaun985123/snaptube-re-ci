#!/usr/bin/env python3
"""F1 merge job: combine per-dex metadata + xref TSVs, emit stats."""
import argparse, glob, json, os
from collections import Counter


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--indir', required=True)
    ap.add_argument('--outdir', required=True)
    args = ap.parse_args()
    os.makedirs(args.outdir, exist_ok=True)

    for kind in ('meta', 'xref'):
        files = sorted(glob.glob(os.path.join(args.indir, f'f1-{kind}-*.tsv')))
        rows, header = [], None
        for f in files:
            with open(f, errors='ignore') as fh:
                lines = fh.read().splitlines()
            if not lines:
                continue
            if header is None:
                header = lines[0]
            rows += lines[1:]
        rows.sort()
        with open(os.path.join(args.outdir, f'f1-{kind}-all.tsv'), 'w') as fh:
            fh.write((header or '') + '\n' + '\n'.join(rows) + '\n')
        print(kind, len(rows))

    stats = Counter()
    sub = Counter()
    with open(os.path.join(args.outdir, 'f1-meta-all.tsv'), errors='ignore') as fh:
        hdr = fh.readline().rstrip('\n').split('\t')
        idx = {n: i for i, n in enumerate(hdr)}
        for line in fh:
            p = line.rstrip('\n').split('\t')
            if len(p) < len(hdr):
                p += [''] * (len(hdr) - len(p))
            stats['classes'] += 1
            if p[idx['has_metadata']] == '1':
                stats['with_metadata'] += 1
            if p[idx['candidate_name']]:
                stats['name_candidates'] += 1
                sub[p[idx['candidate_subtype']]] += 1
            elif p[idx['candidate_subtype']]:
                sub[p[idx['candidate_subtype']]] += 1
            if p[idx['source_file']]:
                stats['with_source_file'] += 1
            if p[idx['serial_name']]:
                stats['with_serial_name'] += 1
    out = {'totals': dict(stats), 'candidate_subtypes': dict(sub)}
    with open(os.path.join(args.outdir, 'stats.json'), 'w') as fh:
        json.dump(out, fh, indent=1, sort_keys=True)
    print(json.dumps(out, indent=1))


if __name__ == '__main__':
    main()
