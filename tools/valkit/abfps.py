#!/usr/bin/env python3
# abfps.py <lo> <hi> <err.txt>...: NB21's Vita3K A/B count: over frames lo..hi of each run (SOTC_FRAME_LOG_ALL=1 logs every
# frame), the frame time (mean / median / p90 / share over 40 ms) and the "jobs" ms (mean / median).
import re, statistics as S, sys
lo, hi = int(sys.argv[1]), int(sys.argv[2])
R = re.compile(r'^\[frame\] (?:slow |each )?(\d+): ([\d.]+) ms:.*? jobs ([\d.]+)')
for p in sys.argv[3:]:
    ft, sc = [], []
    for l in open(p, errors='replace'):
        m = R.match(l)
        if m and lo <= int(m.group(1)) <= hi:
            ft.append(float(m.group(2))); sc.append(float(m.group(3)))
    if not ft:
        print('%s: no frames in %d..%d' % (p, lo, hi)); continue
    q = sorted(ft)
    print('%s: %d frames, frame mean %.2f median %.2f p90 %.2f >40ms %.1f%% | jobs mean %.2f median %.2f' % (
        p, len(ft), S.mean(ft), S.median(ft), q[int(0.9 * (len(q) - 1))], 100.0 * sum(x > 40 for x in ft) / len(ft), S.mean(sc), S.median(sc)))
