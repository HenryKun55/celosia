#!/usr/bin/env python3
# abstat.py <run>... (PERF1): each A/B run's game frames from the world's first steady frame (FROM, default 1500) to the last
# frame every run reached: game-thread frame ms (mean / median / p90), the share over 33.4 ms (a slip at 30 fps) and over 40 ms,
# the frames over 33.4 ms in a row (the longest), and the host load (1-min average, max / mean over the run).
import re, statistics as S, sys, os
R = re.compile(r'^\[frame\] (?:slow |each )?(\d+): ([\d.]+) ms')
FROM = int(os.environ.get('FROM', '1500'))
runs = {}
for d in sys.argv[1:]:
    fr = {}
    for l in open(os.path.join(d, 'err.txt'), errors='replace'):
        m = R.match(l)
        if m: fr[int(m.group(1))] = float(m.group(2))
    runs[d] = fr
hi = min(max(f) for f in runs.values())
for d, fr in runs.items():
    v = [fr[k] for k in sorted(fr) if FROM <= k <= hi]
    q = sorted(v)
    run = best = 0
    for x in v:
        run = run + 1 if x > 33.4 else 0; best = max(best, run)
    ld = [float(l.split('averages:')[1].split()[0]) for l in open(os.path.join(d, 'load.txt')) if 'averages:' in l]
    print('%-14s frames %d..%d (%d): mean %.2f median %.2f p90 %.2f ms | >33.4 %.1f%% >40 %.1f%% longest slip run %d | load max %.1f mean %.1f' % (
        os.path.basename(d), FROM, hi, len(v), S.mean(v), S.median(v), q[int(0.9 * (len(q) - 1))], 100.0 * sum(x > 33.4 for x in v) / len(v),
        100.0 * sum(x > 40 for x in v) / len(v), best, max(ld), S.mean(ld)))
