#!/usr/bin/env python3
"""segwin.py <err.txt>... (round UP1): console logs, window by window of the [cw1] lines (300 frames): the segment queries' time in it (their mean a
frame x the frames) against the game thread's cpu in its long frames (each slow frame's cpu above 60 ms, less 40, the usual frame). If the bursts are the
segment queries, the two go together and are of one size. Printed: the windows with either over 150 ms, and the correlation over all."""
import re
import statistics as S
import sys

for p in sys.argv[1:]:
    cpu, win = {}, []
    for l in open(p, errors='replace'):
        m = re.match(r'\[frame\] slow (\d+): ([\d.]+) ms', l)
        g = re.search(r'cpu game ([\d.]+)', l)
        if m and g:
            cpu[int(m[1])] = float(g[1])
        m = re.match(r'\[cw1\] frame (\d+): seg ([\d.]+) us \(([\d.]+) calls\).*leaves ([\d.]+).*tested ([\d.]+) made', l)
        if m:
            win.append((int(m[1]), float(m[2]) / 1000, float(m[3]), float(m[4]), float(m[5])))
    if len(win) < 3:
        print(p.split('/')[-2], 'no seg lines')
        continue
    base = S.median(w[1] for w in win)
    xs, ys = [], []
    print(f"{p.split('/')[-2]}: {len(win)} windows, seg median {base:.2f} ms a frame")
    for (a, *_), (b, ms, calls, leaves, tested) in zip(win, win[1:]):
        long = [v for n, v in cpu.items() if a < n <= b and v > 60]
        x, y = (ms - base) * (b - a), sum(v - 40 for v in long)
        if a > 1200:
            xs.append(x)
            ys.append(y)
            if x > 150 or y > 150:
                print(f'  frames {a}-{b}: seg {ms:.2f} ms a frame ({calls:.1f} calls, leaves {leaves:.0f}, tested {tested:.0f}): {x:.0f} ms above the median in all; long frames {len(long)}, their cpu above the usual {y:.0f} ms')
    print(f'  correlation over {len(xs)} windows: {S.correlation(xs, ys):.2f}' if len(xs) > 2 and len(set(ys)) > 1 else '  -')
