#!/usr/bin/env python3
"""places.py [--from N] <err.txt>... (round UP1): are a run's slow frames in the place or in the moment? Every frame gets a place ([pos] lines, the
player's, in between by the frame), the world is cut in 10 x 10 cells, and for each run: its slow frames (over 50 ms), and how many of them lie in a
cell that ANOTHER run crossed (10 frames or more) with no slow frame at all. A hitch of the content comes back at its place in every run."""
import argparse
import bisect
import collections
import re

ap = argparse.ArgumentParser()
ap.add_argument('--from', dest='a', type=int, default=2600)
ap.add_argument('--cell', type=float, default=10)
ap.add_argument('files', nargs='+')
o = ap.parse_args()
runs = {}
for p in o.files:
    ms, pos = {}, []
    for l in open(p, errors='replace'):
        m = re.match(r'\[frame\] (?:slow |each )(\d+): ([\d.]+) ms', l)
        if m:
            ms[int(m[1])] = float(m[2])
        m = re.match(r'\[pos\] frame (\d+) .*player (\S+) (\S+) (\S+) .*horse (\S+) (\S+) (\S+)', l)
        if m:
            q = 5 if float(m[2]) == 0 and float(m[4]) == 0 else 2 # (mounted: the player's place is logged as 0, the horse's is his)
            pos.append((int(m[1]), float(m[q]), float(m[q + 2])))
    at = [q[0] for q in pos]
    cells = collections.defaultdict(list)
    for n, t in ms.items():
        i = bisect.bisect_right(at, n) - 1
        if n < o.a or i < 0 or i + 1 >= len(pos):
            continue
        (a, x, z), (b, x2, z2) = pos[i], pos[i + 1]
        k = (n - a) / (b - a)
        cells[(int((x + (x2 - x) * k) // o.cell), int((z + (z2 - z) * k) // o.cell))].append(t)
    runs[p.split('/')[-2]] = cells
for r, c in runs.items():
    slow = {k: sum(t > 50 for t in v) for k, v in c.items()}
    n = sum(slow.values())
    seen = clean = 0
    for k, s in slow.items():
        others = [q[k] for name, q in runs.items() if name != r and len(q.get(k, ())) >= 10]
        if s and others:
            seen += s
            clean += s if any(max(v) <= 50 for v in others) else 0
    print(f'{r}: {sum(map(len, c.values()))} frames in {len(c)} cells, {n} over 50 ms; {seen} of them in cells another run crossed too, {clean} of those where another run had none')
