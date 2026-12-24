#!/usr/bin/env python3
"""abwin.py <run>... (round PAR1, docs/par1.md): per A/B run (par1-kit/runs/<run>/err.txt, prof/keep/<run>.rank.txt), the frame time over the
sampler's own window (the frames between the 75 s and 115 s snapshots' err copies, gamerank.sh's): mean, median, p90, share over 40 ms, and the
run's max 1-minute host load (load.txt). Vita3K wall-clock: host-load bound, an estimate only."""
import re
import statistics as S
import sys

K = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/par1-kit'
F = re.compile(r'^\[frame\] (?:slow |each )?(\d+): ([\d.]+) ms')
for run in sys.argv[1:]:
    def last(p):
        n = None
        for line in open(p, errors='replace'):
            m = F.match(line)
            if m:
                n = int(m.group(1))
        return n
    lo, hi = last('%s/prof/keep/%s.prof.75.err' % (K, run)), last('%s/prof/keep/%s.prof.115.err' % (K, run))
    ms = []
    for line in open('%s/runs/%s/err.txt' % (K, run), errors='replace'):
        m = F.match(line)
        if m and lo is not None and lo <= int(m.group(1)) <= hi:
            ms.append(float(m.group(2)))
    load = 0.0
    try:
        for line in open('%s/runs/%s/load.txt' % (K, run)):
            v = line.replace(',', ' ').split()
            if len(v) >= 3:
                load = max(load, float(v[-3]))
    except (OSError, ValueError):
        pass
    if not ms:
        print('%-22s no frames' % run)
        continue
    ms.sort()
    print('%-22s frames %4d  mean %5.2f  median %5.2f  p90 %5.2f  >40 ms %4.1f%%  load max %5.2f' % (
        run, len(ms), S.mean(ms), S.median(ms), ms[int(len(ms) * 0.9)], 100.0 * sum(x > 40.0 for x in ms) / len(ms), load))
