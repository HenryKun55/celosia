#!/usr/bin/env python3
"""dtbins.py <err.txt>... (round UP1): console logs: every slow frame after frame 1200 by its dt (the step the game took in it): how many, the game
thread's own cpu in it and in the frame after (the thread's cpu is sampled a little off the frame: the mean of the two is steadier)."""
import re
import statistics as S
import sys

for p in sys.argv[1:]:
    r = {}
    for l in open(p, errors='replace'):
        m = re.match(r'\[frame\] slow (\d+): ([\d.]+) ms', l)
        c, d = re.search(r'cpu game ([\d.]+)', l), re.search(r' dt ([\d.]+)', l)
        if m and c and d and int(m[1]) > 1200:
            r[int(m[1])] = (float(d[1]), float(c[1]), float(m[2]))
    print(p.split('/')[-2], len(r), 'frames')
    for a, b in ((0, 30), (30, 37), (37, 45), (45, 55), (55, 70), (70, 90), (90, 200)):
        k = [n for n in r if a <= r[n][0] < b]
        if len(k) >= 5:
            two = [(r[n][1] + r[n + 1][1]) / 2 for n in k if n + 1 in r]
            print(f'  dt {a}-{b}: {len(k)} frames, game cpu median {S.median(r[n][1] for n in k):.1f} mean {S.mean(r[n][1] for n in k):.1f}, with the next frame {S.median(two) if two else 0:.1f}, frame {S.median(r[n][2] for n in k):.1f} ms')
