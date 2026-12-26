#!/usr/bin/env python3
"""abread.py <build> <route> (round DX1; run in the kit): ab.sh's runs. A run: the game thread's sampler weight a frame (k, Vita3K's guest cycles),
the strips' part of it, the hook worker's weight, and the median game ms of the window's [frame] each lines (wall clock: host load is in it)."""
import glob
import re
import statistics as S
import sys

B, R = sys.argv[1:3]
STRIPS = r'haze|gl_leaves::viewCoord|immFeed128|feed2D|vertex2D|emit2D|flush2D|u1Narrow2D|sword_blur|gl_kick'
rows = {}
for out in sorted(glob.glob(f'ab_{B}_{R}_*_*_*.done')):
    n = out[:-5]
    h, v = n.split('_')[-3:-1]
    try:
        text = open(f'prof/{n}.rank.txt').read().split('\n')
    except FileNotFoundError:
        print(n, 'no profile')
        continue
    total = float(re.search(r'total ([\d.]+)', text[0]).group(1))
    strips = sum(float(m.group(1)) for m in (re.match(r'\s*([\d.]+) (.*)', l) for l in text[1:]) if m and re.search(STRIPS, m.group(2)))
    ends = [int(re.findall(r'\[frame\] (?:each |slow )?(\d+)', open(p, errors='ignore').read())[-1]) for p in sorted(glob.glob(f'prof/{n}.prof.*.err'), key=lambda p: int(p.split('.')[-2]))]
    ms = [float(m.group(2)) for m in re.finditer(r'\[frame\] each (\d+): ([\d.]+) ms', open(f'runs/{n}/err.txt', errors='ignore').read()) if ends[0] <= int(m.group(1)) <= ends[1]]
    unh = open(f'runs/{n}/err.txt', errors='ignore').read().count('Unhandled')
    rows.setdefault((h, v), []).append((total, strips, S.median(ms) if ms else 0.0))
    print(f'{n}: game thread {total:.0f} k, strips {strips:.0f} k, frame {S.median(ms) if ms else 0:.1f} ms median of {len(ms)}, unhandled {unh}')
for h in ('off', 'haze'):
    a, b = rows.get((h, '0'), []), rows.get((h, '1'), [])
    if a and b:
        for i, what in enumerate(('game thread k', 'strips k', 'frame ms')):
            x, y = [r[i] for r in a], [r[i] for r in b]
            print(f'heat haze {h}: {what}: before {S.mean(x):.1f} ({min(x):.1f}..{max(x):.1f}, {len(x)} runs), DX1 {S.mean(y):.1f} ({min(y):.1f}..{max(y):.1f}, {len(y)} runs), {S.mean(y) - S.mean(x):+.1f}')
