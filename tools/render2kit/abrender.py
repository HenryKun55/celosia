#!/usr/bin/env python3
# abrender.py <lo> <hi> <run dir>... (RENDER2): over frames lo..hi of each run's err.txt ([frame] each lines), the frame ms,
# the render thread's "render" ms (mean / median) and the host load (mean / max of load.txt's 1-minute column).
import re, statistics as S, sys, os
lo, hi = int(sys.argv[1]), int(sys.argv[2])
R = re.compile(r'^\[frame\] each (\d+): ([\d.]+) ms:.*? render ([\d.]+) present')
for d in sys.argv[3:]:
    ft, rt = [], []
    for l in open(os.path.join(d, 'err.txt'), errors='replace'):
        m = R.match(l)
        if m and lo <= int(m.group(1)) <= hi:
            ft.append(float(m.group(2)))
            rt.append(float(m.group(3)))
    loads = []
    if os.path.exists(os.path.join(d, 'load.txt')):
        for l in open(os.path.join(d, 'load.txt')):
            m = re.search(r'load averages?: ([\d.]+)', l)
            if m:
                loads.append(float(m.group(1)))
    if not ft:
        print('%s: no frames' % os.path.basename(d))
        continue
    print('%-16s frames %4d  frame %.2f ms (med %.2f)  render %.2f ms (med %.2f)  load %.1f / %.1f' % (
        os.path.basename(d), len(ft), S.mean(ft), S.median(ft), S.mean(rt), S.median(rt), S.mean(loads) if loads else -1, max(loads) if loads else -1))
