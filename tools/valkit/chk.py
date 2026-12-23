#!/usr/bin/env python3
# chk.py <run dir>...: Unhandled lines, last frame, mounted share (ride: player at 0 while the horse moves), census means
import re, sys, os
for d in sys.argv[1:]:
    e = os.path.join(d, 'err.txt')
    if not os.path.exists(e):
        print(d, 'no err.txt'); continue
    t = open(e, 'rb').read().decode('latin-1')
    unh = t.count('Unhandled')
    frames = [int(m) for m in re.findall(r'^\[frame\] (?:slow )?(\d+)', t, re.M)]
    pos = re.findall(r'^\[pos\] frame (\d+) .*? player ([-\d.]+) ([-\d.]+) ([-\d.]+) .*? horse ([-\d.]+) ([-\d.]+) ([-\d.]+)', t, re.M)
    mounted = sum(1 for p in pos if float(p[1]) == 0 and float(p[3]) == 0 and float(p[4]) != 0)
    first = next((int(p[0]) for p in pos if float(p[1]) == 0 and float(p[3]) == 0 and float(p[4]) != 0), None)
    fps = re.findall(r'hx1\] frames (\d+) in 5 s', t)
    chk = re.findall(r'\[hx1chk\] (\d+) chains: (\d+) differ; the walk.s events signal (\d+) finish (\d+) label (\d+) other (\d+), PATH3 masks (\d+); the native path.s finish (\d+)', t)
    print(f"{os.path.basename(d)}: unhandled {unh} last frame {max(frames) if frames else 0} pos {len(pos)} mounted {mounted} (first at {first})"
          + (f" | chk {chk[-1]}" if chk else '') + (f" | hx1chk differing lines {t.count('[hx1chk] chain ')}" if chk else ''))
