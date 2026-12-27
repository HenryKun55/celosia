#!/usr/bin/env python3
"""falls.py <err.txt>... (round SQ1): Agro with Wander put up in the air by each teleport after the mount: the height he fell (the highest place after the
teleport less the lowest of the next 60 frames) and whether Wander was thrown off within 300 frames ([ride] on foot)."""
import re
import sys

for p in sys.argv[1:]:
    tp, pos, ev = [], [], []
    for l in open(p, errors='replace'):
        m = re.match(r'\[teleport\] frame (\d+): Wander .* to (\S+) (\S+) (\S+)', l)
        if m:
            tp.append((int(m[1]), float(m[3])))
        m = re.match(r'\[pos\] frame (\d+) .*horse (\S+) (\S+) (\S+)', l)
        if m and not (abs(float(m[2])) < 5 and abs(float(m[4])) < 5):
            pos.append((int(m[1]), float(m[3])))
        m = re.match(r'\[ride\] frame (\d+): (mounted|on foot)', l)
        if m:
            ev.append((int(m[1]), m[2]))
    mount = next((f for f, e in ev if e == 'mounted'), None)
    out = []
    for i, (f, y) in enumerate(tp[1:], 1):
        end = tp[i + 1][0] if i + 1 < len(tp) else f + 300
        if not mount or f < mount or any(e == 'on foot' and mount < g <= f for g, e in ev):
            out.append(f'{y:g}: void')
            continue
        q = [h for n, h in pos if f < n <= f + 90]
        off = next((g for g, e in ev if e == 'on foot' and f < g <= end), None)
        out.append(f"{y:g}: fell {max(q) - min(q) if q else float('nan'):.1f}, {'THROWN at +%d' % (off - f) if off else 'kept'}")
    print(f"{p.split('/')[-2]}: mounted {mount}; " + '; '.join(out))
