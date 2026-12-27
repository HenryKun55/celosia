#!/usr/bin/env python3
"""ab.py <err.txt> <first frame> [last frame] (round DW1, from tools/sc1kit/ab.py): an SOTC_DW1_AB=1 run. Each frame against the mean of its two
neighbours (the other side): late minus old, with a block bootstrap's 95 % interval; [dw1ab] the frame's whole time, [dw1gt] that less the renderer's
wait at its end. Left out: the frames the lines are written in, the changes of side (every 512), the checked blocks (every fourth 256 frames), frames
above 100 ms."""
import random
import re
import statistics as S
import sys


def trimmed(v, cut=0.1):
    v = sorted(v)
    k = int(len(v) * cut)
    return S.mean(v[k:len(v) - k])


A, B = int(sys.argv[2]), int(sys.argv[3]) if len(sys.argv) > 3 else 1 << 60
for tag, what in (('dw1ab', 'the frame'), ('dw1gt', 'the frame less the renderer\'s wait')):
    random.seed(1)
    us, on = {}, {}
    for l in open(sys.argv[1], errors='ignore'):
        m = re.match(r'\[' + tag + r'\] (\d+):((?: [+-]\d+)+)', l)
        if m:
            for i, v in enumerate(m[2].split()):
                n = int(m[1]) + i
                if A <= n <= B and n % 32 != 0 and ((n - 2) >> 8) & 3 != 3 and ((n + 2) >> 8) & 3 != 3 and 0 < abs(int(v)) < 100000:
                    us[n], on[n] = abs(int(v)), v[0] == '+'
    keys = [n for n in sorted(us) if n - 1 in us and n + 1 in us and on[n] != on[n - 1] and on[n] != on[n + 1]]
    d = [(us[n] - (us[n - 1] + us[n + 1]) / 2) * (1 if on[n] else -1) for n in keys]
    if len(d) < 100:
        print(f'{what}: {len(us)} frames, {len(d)} compared: too few')
        continue
    blocks = [d[i:i + 30] for i in range(0, len(d), 30)]
    boot = sorted(trimmed([x for b in random.choices(blocks, k=len(blocks)) for x in b]) for _ in range(2000))
    f = lambda side: S.median(us[n] for n in us if on[n] == side) / 1000
    print(f'{what}: {len(us)} frames, {len(d)} compared: late minus old: trimmed mean {trimmed(d) / 1000:+.3f} ms (95 % {boot[50] / 1000:+.3f} .. '
          f'{boot[1949] / 1000:+.3f}), median {S.median(d) / 1000:+.3f}; medians late {f(True):.2f} ms, old {f(False):.2f} ms')
    for p in (0, 1):
        q = [x for n, x in zip(keys, d) if n % 2 == p]
        if q:
            print(f'  {"odd" if p else "even"} frames: {trimmed(q) / 1000:+.3f} ms of {len(q)}')
