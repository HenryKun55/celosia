#!/usr/bin/env python3
"""rank.py <build> <run> <s0> <s1> (round HV1, from DX1; run in the kit): prof/<run>.prof.<s1> minus .<s0> (tools/vita3k.sh PROF_SNAPS), the threads' weight a
game frame and the game thread's functions (the thread that runs nb::tick) -> prof/<run>.rank.txt: "k a frame, function". The weight is
Vita3K's (guest cycles, not the console's: no cache misses in it)."""
import bisect
import collections
import os
import re
import subprocess
import sys

build, run, s0, s1 = sys.argv[1:5]


def load(p):
    c = {}
    for l in open(p):
        f = l.split()
        if len(f) == 4:
            c[(f[0], f[1])] = c.get((f[0], f[1]), 0) + int(f[3])
    return c


def last_frame(p):
    return int(re.findall(r'\[frame\] (?:each |slow )?(\d+)', open(p, errors='ignore').read())[-1])


base = f'prof/{run}.prof.'
a, b = load(base + s1), load(base + s0)
frames = max(1, last_frame(base + s1 + '.err') - last_frame(base + s0 + '.err'))
nm = subprocess.run([os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm'), '-n', '-C', '--defined-only', build + '.elf'], capture_output=True, text=True).stdout
addrs, names = [], []
for l in nm.splitlines():
    p = l.split(' ', 2)
    if len(p) == 3 and p[1] in 'tTwW':
        addrs.append(int(p[0], 16) & ~1)
        names.append(p[2])
by = collections.defaultdict(collections.Counter)
for (t, pc), w in a.items():
    w -= b.get((t, pc), 0)
    if w > 0:
        i = bisect.bisect_right(addrs, int(pc, 16) & ~1) - 1
        by[t][names[i] if i >= 0 else pc] += w
threads = sorted(by, key=lambda t: -sum(by[t].values()))
game = max(threads, key=lambda t: sum(w for n, w in by[t].items() if n.startswith('nb::')))
total = sum(by[game].values())
with open(f'prof/{run}.rank.txt', 'w') as f:
    f.write(f'frames {frames} game thread {game} total {total / frames / 1e3:.1f} k a frame\n')
    for n, w in by[game].most_common(700):
        f.write(f'{w / frames / 1e3:9.2f} {n}\n')
print(f'{run}: {frames} frames in the window; k a frame by thread:', ' '.join(f'{t}{"(game)" if t == game else ""} {sum(by[t].values()) / frames / 1e3:.0f}' for t in threads[:8]))
