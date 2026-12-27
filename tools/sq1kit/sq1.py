#!/usr/bin/env python3
"""sq1.py [--from N] [--top N] <err.txt>... (round SQ1): the [sq1] lines: how the counts spread over the frames (median, 99%, worst), the runs of frames
with ten times the median's work (leaves + tested), who called in them, and the worst frames."""
import argparse
import collections
import re
import statistics as S

ap = argparse.ArgumentParser()
ap.add_argument('--from', dest='a', type=int, default=2100)
ap.add_argument('--top', type=int, default=8)
ap.add_argument('files', nargs='+')
o = ap.parse_args()
R = re.compile(r'\[sq1\] frame (\d+): ([\d.]+) ms, segments ([\d.]+) ms \((\d+): objects (\d+) parts (\d+) leaves (\d+) tested (\d+) made (\d+) hits (\d+)\) \| world: leaves parsed '
               r'(\d+) \(blocks (\d+)\) models dropped (\d+) instances (\d+) evicted (\d+) fills (\d+) \| by(.*?) \| worst ([0-9a-f]+) ([\d.]+) ms length ([\d.]+|nan|inf) \((.*?)\) hit (\d) '
               r'group ([0-9a-f]+) objects (\d+) leaves (\d+) tested (\d+) parsed (\d+) \| (\w+) (.*)')
K = ['ms', 'segms', 'n', 'objects', 'parts', 'leaves', 'tested', 'made', 'hits', 'parsed', 'pblocks', 'drops', 'inst', 'evicted', 'fills']
for p in o.files:
    rows = []
    for l in open(p, errors='replace'):
        m = R.match(l)
        if m and int(m[1]) >= o.a:
            d = {k: float(m[i + 2]) for i, k in enumerate(K)}
            d.update(frame=int(m[1]), by=m[17], ra=m[18], worst=m[19], length=m[20], ends=m[21], hit=m[22], group=m[23], wleaves=int(m[25]), wtested=int(m[26]), wparsed=int(m[27]), at=m[29])
            rows.append(d)
    print(p.split('/')[-2], len(rows), 'frames')
    if len(rows) < 50:
        continue
    for k in K:
        v = sorted(r[k] for r in rows)
        print(f"  {k:8s} median {S.median(v):8.1f}  mean {S.mean(v):8.1f}  99% {v[int(len(v) * .99)]:8.1f}  worst {v[-1]:8.1f}")
    base = S.median(r['leaves'] + r['tested'] for r in rows) or 1
    big = [r for r in rows if r['leaves'] + r['tested'] > 10 * base]
    runs = []
    for r in big:
        if runs and r['frame'] - runs[-1][-1]['frame'] <= 3:
            runs[-1].append(r)
        else:
            runs.append([r])
    print(f'  {len(big)} frames over ten times the median work, in {len(runs)} runs; worst callers:', dict(collections.Counter(r['ra'] for r in big).most_common(6)))
    for r in sorted(runs, key=lambda x: -sum(q['leaves'] + q['tested'] for q in x))[:o.top]:
        w = max(r, key=lambda q: q['leaves'] + q['tested'])
        print(f"    {r[0]['frame']}-{r[-1]['frame']} ({len(r)}): leaves {w['leaves']:.0f} tested {w['tested']:.0f} parsed {w['parsed']:.0f} drops {w['drops']:.0f} inst {w['inst']:.0f} segments {w['n']:.0f} "
              f"seg {w['segms']} of {w['ms']} ms |{w['by']} | worst {w['ra']} length {w['length']} ({w['ends']}) hit {w['hit']} leaves {w['wleaves']} tested {w['wtested']} | at {w['at']}")
