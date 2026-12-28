#!/usr/bin/env python3
"""cmp.py <build> <run> <a0> <a1> <b0> <b1> [n] (round HC1; run in the kit): the game thread's functions, k (thousand guest instructions) a frame, in window b (the
fight) and in window a (calm) of the same run, sorted by b - a; then the same by group. Snapshots as in rank.py."""
import bisect
import collections
import os
import re
import subprocess
import sys

build, run = sys.argv[1:3]
A, B = sys.argv[3:5], sys.argv[5:7]
N = int(sys.argv[7]) if len(sys.argv) > 7 else 60
nm = subprocess.run([os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm'), '-n', '-C', '--defined-only', build + '.elf'], capture_output=True, text=True).stdout
addrs, names = [], []
for l in nm.splitlines():
    p = l.split(' ', 2)
    if len(p) == 3 and p[1] in 'tTwW':
        addrs.append(int(p[0], 16) & ~1)
        names.append(p[2])


def load(s):
    c = collections.Counter()
    for l in open(f'prof/{run}.prof.{s}'):
        f = l.split()
        if len(f) == 4:
            c[(f[0], f[1])] += int(f[3])
    return c


def frame(s):
    return int(re.findall(r'\[frame\] (?:each |slow )?(\d+)', open(f'prof/{run}.prof.{s}.err', errors='ignore').read())[-1])


def window(w):
    d = load(w[1])
    d.subtract(load(w[0]))
    n = max(1, frame(w[1]) - frame(w[0]))
    by = collections.defaultdict(collections.Counter)
    for (t, pc), v in d.items():
        if v > 0:
            i = bisect.bisect_right(addrs, int(pc, 16) & ~1) - 1
            by[t][names[i] if i >= 0 else pc] += v / n / 1e3
    return n, by


na, a = window(A)
nb, b = window(B)
game = max(b, key=lambda t: sum(w for x, w in b[t].items() if x.startswith('nb::')))
print(f'frames {frame(A[0])}-{frame(A[1])} against {frame(B[0])}-{frame(B[1])}; game thread {game}')
for t in sorted(b, key=lambda t: -sum(b[t].values()))[:9]:
    print(f'  thread {t}{" (game)" if t == game else ""}: {sum(a[t].values()):.0f} -> {sum(b[t].values()):.0f} k a frame')
x, y = a[game], b[game]
G = [('collision', r'cw1::|coll|segm|sphere'), ('sound', r'SoundMixer|ps2x::iop'),
     ('animation, pose, cloth, IK', r't2::|t2b::|motion|key_sample|decomp_curve|gaze|rootBlend|objanim|y3_|cloth|bone|pose|ik_|quat|node|skel|strand'),
     ('particles, sprites, haze, 2D', r'partic|haze|sprite|wind|2d|line|ribbon|fx'),
     ('draw side', r'sotc_native|gs_reg|gsReg|native_renderer|gb9m|gs::|walk|dc2|chara|frameEnd|light|ambient|shadow|clip|disp|model|tex|gl[A-Z]'),
     ('scripts, objects', r'isys|scr_|nb::|sc1|[sS]ub[tT]hread|kr'), ('libraries', r'^mem|^_*sce|^str|div|malloc|free|pthread|^std|^__')]
g = collections.defaultdict(lambda: [0, 0])
for n in set(x) | set(y):
    k = next((q for q, p in G if re.search(p, n)), 'other')
    g[k][0] += x[n]
    g[k][1] += y[n]
print('  calm   fight   more  group (by name)')
for k, (p, q) in sorted(g.items(), key=lambda i: i[1][0] - i[1][1]):
    print(f'{p:6.0f}  {q:6.0f}  {q - p:+6.0f}  {k}')
print('  calm   fight   more  function')
for n in sorted(set(x) | set(y), key=lambda n: x[n] - y[n])[:N]:
    print(f'{x[n]:6.1f}  {y[n]:6.1f}  {y[n] - x[n]:+6.1f}  {n[:150]}')
