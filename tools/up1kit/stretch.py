#!/usr/bin/env python3
"""stretch.py <err.txt>... (round UP1): the [stretch] lines of SOTC_STRETCH: for each forced frame length the game's dt and the game thread's own work a
frame (Vita3K's wall time: compare within a run only). Each block's first 5 frames are left out (dt still the block before's). Also block by block,
each long block against the mean of the short blocks on both sides, so that the route's own changes cancel."""
import re
import statistics as S
import sys

for p in sys.argv[1:]:
    blocks = []
    for l in open(p, errors='replace'):
        m = re.match(r'\[stretch\] (\d+) want (\d+) work ([\d.]+) dt ([\d.]+)', l)
        if m:
            if not blocks or blocks[-1][0] != int(m[2]):
                blocks.append((int(m[2]), []))
            blocks[-1][1].append((float(m[3]), float(m[4])))
    blocks = [(w, b[5:]) for w, b in blocks if len(b) > 15]
    print(p.split('/')[-2])
    for w in sorted({b[0] for b in blocks}):
        f = [x for b in blocks if b[0] == w for x in b[1]]
        print(f'  {w} ms: {len(f)} frames in {sum(b[0] == w for b in blocks)} blocks, dt median {S.median(x[1] for x in f):.1f}, work lower quartile {S.quantiles([x[0] for x in f], n=4)[0]:.2f} median {S.median(x[0] for x in f):.2f} mean {S.mean(x[0] for x in f):.2f} worst {max(x[0] for x in f):.1f}')
    med = [(w, S.quantiles([x[0] for x in b], n=4)[0]) for w, b in blocks] # (the lower quartile: the host's load only adds time)
    low = min((w for w, _ in med), default=0)
    d = {}
    for i, (w, v) in enumerate(med):
        if w != low:
            a = [m for q, m in med[max(0, i - 3):i][::-1] if q == low][:1] + [m for q, m in med[i + 1:i + 4] if q == low][:1]
            if len(a) == 2:
                d.setdefault(w, []).append(v - S.mean(a))
    for w, v in sorted(d.items()):
        print(f'  {w} ms against its neighbours at {low} ms: {S.median(v):+.2f} ms a frame by the lower quartile (median of {len(v)} blocks, {sum(x > 0 for x in v)} dearer)')
