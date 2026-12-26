#!/usr/bin/env python3
# stick.py <run dir> [pcts...] (round U1, docs/u1.md): Wander's speed at each tilt of a u1.sh stick / stickd run.
# The run's last 2 x <tilts> script entries are the tilts in order, two per tilt (away and back); for each hold the
# player's horizontal speed ([pos] lines, SOTC_POS_LOG) over its second half (past the start of the walk or run), in
# units per VBlank, and the stick bytes the game read ([m2pad] lines). Run vs walk shows as a jump in speed.
import re, sys, math

run = sys.argv[1]
pcts = [int(p) for p in sys.argv[2:]] or [100, 96, 92, 88, 84, 80, 76, 72, 68, 64, 60, 56, 52, 48, 44, 40, 30, 22]
err = open(run + '/err.txt', errors='replace').read().splitlines()
press, rel, pos, pad = {}, {}, [], []
for l in err:
    m = re.search(r'\[input\] entry (\d+) (pressed|released) at frame (\d+) vblank (\d+)', l)
    if m:
        (press if m.group(2) == 'pressed' else rel)[int(m.group(1))] = int(m.group(4))
        continue
    m = re.search(r'\[pos\] frame \d+ vb (\d+) dt [-\d.]+ player ([-\d.]+) ([-\d.]+) ([-\d.]+)', l)
    if m:
        pos.append((int(m.group(1)), float(m.group(2)), float(m.group(4))))
        continue
    m = re.search(r'\[m2pad\] read \d+: L ([0-9a-f]{2}) ([0-9a-f]{2})', l)
    if m and pos:
        pad.append((pos[-1][0], int(m.group(1), 16), int(m.group(2), 16)))

def speed(a, b):
    p = [q for q in pos if a <= q[0] <= b]
    if len(p) < 2:
        return None
    d = sum(math.hypot(p[i + 1][1] - p[i][1], p[i + 1][2] - p[i][2]) for i in range(len(p) - 1))
    return d / max(1, p[-1][0] - p[0][0])

def bytes_(a, b):
    s = [(x, y) for v, x, y in pad if a <= v <= b]
    return '%02x %02x' % s[len(s) // 2] if s else '-- --'

first = max(press) + 1 - 2 * len(pcts) if press else 0
print('tilt  away: speed bytes   back: speed bytes')
for i, pct in enumerate(pcts):
    out = []
    for j in (first + 2 * i, first + 1 + 2 * i):
        if j not in press:
            out.append('   -          ')
            continue
        a, b = press[j], rel.get(j, press[j] + 150)
        s = speed((a + b) // 2, b)
        out.append(('%6.3f' % s if s is not None else '     -') + '  ' + bytes_((a + b) // 2, b))
    print('%3d%%  %s   %s' % (pct, out[0], out[1]))
