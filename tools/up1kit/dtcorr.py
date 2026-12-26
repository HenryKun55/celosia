#!/usr/bin/env python3
"""dtcorr.py <err.txt> <from> <to> (round UP1): the slow frames of a console log in order: ms, the game thread's own cpu, vb and dt as logged, and
how the game's cpu goes with the same frame's dt, the frame before's ms and the frame before's cpu (Pearson)."""
import re
import statistics as S
import sys

r = {}
for l in open(sys.argv[1], errors='replace'):
    m = re.match(r'\[frame\] slow (\d+): ([\d.]+) ms', l)
    if m and int(sys.argv[2]) <= int(m[1]) <= int(sys.argv[3]):
        def g(p):
            x = re.search(p, l)
            return float(x[1]) if x else 0.0
        r[int(m[1])] = (float(m[2]), g(r'cpu game ([\d.]+)'), g(r' vb (\d+)'), g(r' dt ([\d.]+)'), g(r'draws (\d+) targets'), g(r'\| jobs ([\d.]+)'), g(r'reads (\d+) KB'))
if len(r) < 80:
    for n, v in sorted(r.items()):
        print(n, 'ms %.1f cpu %.1f vb %d dt %.1f draws %d jobs %.1f KB %d' % v)


def c(x, y):
    return S.correlation(x, y) if len(x) > 3 and len(set(x)) > 1 and len(set(y)) > 1 else float('nan')


k = [n for n in r if n - 1 in r]
print(len(r), 'slow frames;', len(k), 'whose frame before is slow too: cpu with own dt %.2f, own vb %.2f, the ms before %.2f, the cpu before %.2f; own dt with the ms before %.2f' % (
    c([r[n][1] for n in k], [r[n][3] for n in k]), c([r[n][1] for n in k], [r[n][2] for n in k]), c([r[n][1] for n in k], [r[n - 1][0] for n in k]),
    c([r[n][1] for n in k], [r[n - 1][1] for n in k]), c([r[n][3] for n in k], [r[n - 1][0] for n in k])))
