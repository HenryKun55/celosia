#!/usr/bin/env python3
# abinfo.py <err.txt>...: per boss run: the load, the kill or the Game Over frame, Wander's state before it from the [pos] samples
# (attached to Valus: his place in the boss's frame, |x|,|z| < 30; else world), the time into the route's grip window (drops every
# 600 frames from 5 800, R1 held 590 frames), the stab count before (route SQUARE presses land in the window)
import re, sys
for p in sys.argv[1:]:
    t = open(p, errors='replace').read()
    load = re.findall(r'\[fx1\] frame (\d+): boss dead state \d+, game mode 00000001', t)
    load = int(load[1]) if len(load) > 1 else None
    k = re.search(r'boss dead state 00000001.*', t); kf = int(re.search(r'frame (\d+)', t[t.rfind('\n', 0, k.start()):k.end()]).group(1)) if k else None
    pos = [(int(m.group(1)), float(m.group(2)), [float(x) for x in m.group(3).split()]) for m in re.finditer(r'^\[pos\] frame (\d+) vb \d+ dt ([\d.]+) player (\S+ \S+ \S+)', t, re.M)]
    go = None; n = 0
    for f, dt, pl in pos:
        if f > 3000 and dt == 0.0:
            n += 1
            if n == 1: s = f
            if n >= 5: go = s; break
        else: n = 0
    end = kf if kf else go
    out = '%s: load %s, %s' % (p.split('/')[-2] if '/runs/' in p else p, load, ('KILL at %d' % kf) if kf else ('GAME OVER at %s' % go) if go else 'neither')
    if end:
        prev = [x for x in pos if x[0] < end][-6:]
        st = ' '.join('%d:%s(%.0f,%.0f,%.0f)' % (f, 'on' if abs(pl[0]) < 30 and abs(pl[2]) < 30 else 'w', *pl) for f, dt, pl in prev)
        w = (end - 5800) % 600 if end >= 5800 else None
        out += ' | %d frames into the grip window (R1 held to 590) | before: %s' % (w, st) if w is not None else ''
    print(out)
