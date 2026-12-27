#!/usr/bin/env python3
"""ab.py <err.txt> <first frame> [last frame] (round SC1): an SOTC_SC1_AB=1 run's [sc1ab] lines: each frame's busy time of the game thread against the
mean of its two neighbours (the other side): on minus off, with a block bootstrap's 95 % interval. The frames the line itself is written in, the
changes of phase (every 512) the blocks of SOTC_SC1_CHECK=2
(every fourth 256 frames) and frames above 100 ms are left out."""
import random
import re
import statistics as S
import sys


def trimmed(v, cut=0.1):
    v = sorted(v)
    k = int(len(v) * cut)
    return S.mean(v[k:len(v) - k])


random.seed(1)
A, B = int(sys.argv[2]), int(sys.argv[3]) if len(sys.argv) > 3 else 1 << 60
us, on = {}, {}
for l in open(sys.argv[1], errors='ignore'):
    m = re.match(r'\[sc1ab\] (\d+):((?: [+-]\d+)+)', l)
    if m:
        for i, v in enumerate(m[2].split()):
            n = int(m[1]) + i
            if A <= n <= B and n % 32 != 0 and ((n - 2) >> 8) & 3 != 3 and ((n + 2) >> 8) & 3 != 3 and 0 < abs(int(v)) < 100000:
                us[n], on[n] = abs(int(v)), v[0] == '+'
keys = [n for n in sorted(us) if n - 1 in us and n + 1 in us and on[n] != on[n - 1] and on[n] != on[n + 1]]
d = [(us[n] - (us[n - 1] + us[n + 1]) / 2) * (1 if on[n] else -1) for n in keys]
if len(d) < 100:
    sys.exit(f'{len(us)} frames, {len(d)} compared: too few (one side only?)')
blocks = [d[i:i + 30] for i in range(0, len(d), 30)]
boot = sorted(trimmed([x for b in random.choices(blocks, k=len(blocks)) for x in b]) for _ in range(2000))
f = lambda side: S.median(us[n] for n in us if on[n] == side) / 1000
print(f'{len(us)} frames, {len(d)} compared: game thread busy, on minus off: trimmed mean {trimmed(d) / 1000:+.3f} ms (95 % {boot[50] / 1000:+.3f} .. {boot[1949] / 1000:+.3f}), '
      f'median {S.median(d) / 1000:+.3f}; medians on {f(True):.2f} ms, off {f(False):.2f} ms')
for p in (0, 1):
    q = [x for n, x in zip(keys, d) if n % 2 == p]
    if q:
        print(f'  {"odd" if p else "even"} frames: {trimmed(q) / 1000:+.3f} ms of {len(q)}')
