#!/usr/bin/env python3
"""parity.py <first frame> <err.txt>... (round DX1; SOTC_DX1_AB=1 runs, SOTC_FRAME_LOG_ALL=1): each even frame's ms against the mean of its two odd
neighbours: the median and trimmed mean of the differences with a block bootstrap's 95 % interval; the jobs' count the same way (it tells which
parity had DX1: with Heat haze on its frames carry the haze jobs)."""
import random
import re
import statistics as S
import sys


def trimmed(v, cut=0.1):
    v = sorted(v)
    k = int(len(v) * cut)
    return S.mean(v[k:len(v) - k])


first = int(sys.argv[1])
random.seed(1)
for path in sys.argv[2:]:
    ms, jobs = {}, {}
    for l in open(path, errors='ignore'):
        m = re.match(r'\[frame\] each (\d+): ([\d.]+) ms.*?jobs [\d.]+ \((\d+)\)', l)
        if m and int(m[1]) >= first:
            ms[int(m[1])], jobs[int(m[1])] = float(m[2]), int(m[3])
    keys = [n for n in ms if n % 2 == 0 and n - 1 in ms and n + 1 in ms]
    d = [ms[n] - (ms[n - 1] + ms[n + 1]) / 2 for n in keys]
    j = [jobs[n] - (jobs[n - 1] + jobs[n + 1]) / 2 for n in keys]
    if len(d) < 100:
        print(path, 'too few frames', len(d))
        continue
    blocks = [d[i:i + 20] for i in range(0, len(d), 20)]
    boot = sorted(trimmed([x for b in random.choices(blocks, k=len(blocks)) for x in b]) for _ in range(1000))
    print(f'{path}: {len(d)} even frames: ms even - odd: median {S.median(d):+.2f}, trimmed mean {trimmed(d):+.2f} (95 % {boot[25]:+.2f} .. {boot[974]:+.2f}); '
          f'jobs even - odd {trimmed(j):+.2f}; frame median {S.median(ms.values()):.1f} ms')
