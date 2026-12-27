#!/usr/bin/env python3
"""govsim.py <console err.txt> [on ms] [off ms] (round HY2): the load governor's rule replayed over a console log's [gpu86] lines (GPU busy a
present, one line per n frames). While it holds the small picture the log's times (full picture, 0.5.0) are scaled by round HY1's and
the small picture's estimated ratios: 7 ms fixed, the rest x HY1 (0.64 over 45 ms, 0.9 under) x 0.473. An estimate, not a measurement."""
import re, sys
on = float(sys.argv[2]) if len(sys.argv) > 2 else 44.0
off = float(sys.argv[3]) if len(sys.argv) > 3 else 18.0
t = None; now = 0.0; low = False; score = calm = 0.0; since = full = -1e9; hold = 10.0; ch = []; tl = tt = 0.0; ever = False
for l in open(sys.argv[1], errors='replace'):
    m = re.match(r'\[gl:mem\] t=(\d+)', l)
    if m: t = int(m[1])
    m = re.match(r'\[gpu86\] presents \d+: gpu frame ([\d.]+) ms \(\d+ frames\), gpu busy ([\d.]+) idle ([\d.]+).*every (\d+)', l)
    if not m: continue
    busy, n = float(m[2]), int(m[4]); period = busy + float(m[3])
    for _ in range(n):
        now += period / 1000; tt += period / 1000
        hy1 = 7 + max(busy - 7, 0) * (0.64 if busy > 45 else 0.9)
        b = min(7 + (hy1 - 7) * 0.473 if low else hy1, 100.0)
        if not low:
            score = score + b / 1000 if b >= on else max(score - 2 * max(b / 1000, .016), 0)
            if score >= 0.5:
                hold = min(hold * 2, 80) if ever and now - full < 20 else 10.0
                low = ever = True; since = now; calm = 0; ch.append((t, round(now), 'small', round(b)))
        else:
            tl += period / 1000
            calm = calm + max(b / 1000, .016) if b < off else 0
            if calm >= 3 and now - since >= hold:
                low = False; full = now; score = 0; ch.append((t, round(now), 'full', round(b)))
print(f'{len(ch)} changes in {tt:.0f} s, {tl:.0f} s in the small picture')
for c in ch: print('  log t=%s s, at %d s: %s (GPU %d ms)' % c)
