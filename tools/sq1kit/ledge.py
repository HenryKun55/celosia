#!/usr/bin/env python3
"""ledge.py [--path] <err.txt>... (round SQ1, the ride's fall): where the horse went ([pos] lines, the horse's place) and whether he fell: the mount and
the "on foot" frame, the drops (the height at a place against the height 15-60 log lines on: more than 5 units down within 25 units on the ground plan),
and each freeze of the place (the game holds it while Agro falls or tumbles: the same place for 4 lines or more while riding)."""
import argparse
import math
import re

ap = argparse.ArgumentParser()
ap.add_argument('--path', action='store_true')
ap.add_argument('files', nargs='+')
o = ap.parse_args()
for p in o.files:
    pos, mount, foot = [], None, None
    for l in open(p, errors='replace'):
        m = re.match(r'\[pos\] frame (\d+) .*player (\S+) (\S+) (\S+) .*horse (\S+) (\S+) (\S+)', l)
        if m:
            pos.append((int(m[1]), tuple(map(float, m.groups()[1:4])), tuple(map(float, m.groups()[4:7]))))
        m = re.match(r'\[ride\] frame (\d+): (mounted|on foot)', l)
        if m:
            if m[2] == 'mounted':
                mount = mount or int(m[1])
            else:
                foot = foot or int(m[1])
    ride = [q for q in pos if mount and q[0] >= mount]
    out = []
    for i, (n, _, h) in enumerate(ride):
        if abs(h[0]) < 5 and abs(h[2]) < 5:
            continue
        for n2, _, k in ride[i + 1:i + 20]:
            if abs(k[0]) < 5 and abs(k[2]) < 5:
                continue
            if h[1] - k[1] > 5 and math.hypot(h[0] - k[0], h[2] - k[2]) < 25 and n2 - n < 320:
                if not out or n - out[-1][1] > 60:
                    out.append((n, n2, h, k))
                break
    print(f"{p.split('/')[-2]}: mounted {mount}, on foot {foot}, last [pos] {pos[-1][0] if pos else None}; drops: " + ('; '.join(
        f'frames {a}-{b} from {h[0]:.0f} {h[1]:.1f} {h[2]:.0f} to {k[0]:.0f} {k[1]:.1f} {k[2]:.0f}' for a, b, h, k in out) or 'none'))
    near = [(math.hypot(h[0] + 280.4, h[2] - 14.1), n, h) for n, _, h in ride]
    if near:
        d, n, h = min(near)
        print(f'   nearest to (-280, 14): {d:.0f} units, frame {n} at {h[0]:.1f} {h[1]:.1f} {h[2]:.1f}')
    if o.path:
        print('   ' + ' '.join(f'{n}:{h[0]:.0f},{h[1]:.0f},{h[2]:.0f}' for n, _, h in ride[::4]))
