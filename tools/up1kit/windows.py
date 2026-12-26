#!/usr/bin/env python3
"""windows.py <build> <run> [top] (round UP1; run in the kit): the sampler's snapshots prof/<run>.prof.<s> (prof.sh with SNAPS="100 102 104 ..."),
each window alone: the frames in it, the game thread's weight a frame (k, Vita3K's guest cycles: host load is not in it), the render thread's, the
KB read and the textures / models made in it, and the functions that weigh most ABOVE the run's median window."""
import bisect
import collections
import glob
import os
import re
import statistics as S
import subprocess
import sys

build, run = sys.argv[1:3]
top = int(sys.argv[3]) if len(sys.argv) > 3 else 8


def load(p):
    c = collections.Counter()
    for l in open(p):
        f = l.split()
        if len(f) == 4:
            c[(f[0], f[1])] += int(f[3])
    return c


nm = subprocess.run([os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm'), '-n', '-C', '--defined-only', build + '.elf'], capture_output=True, text=True).stdout
addrs, names = [], []
for l in nm.splitlines():
    p = l.split(' ', 2)
    if len(p) == 3 and p[1] in 'tTwW':
        addrs.append(int(p[0], 16) & ~1)
        names.append(p[2])
snaps = sorted((int(p.rsplit('.', 1)[1]) for p in glob.glob(f'prof/{run}.prof.*') if p.rsplit('.', 1)[1].isdigit()))
keep, last = [], None # (Vita3K rewrites the file every few seconds: the snapshots in between are the same file)
for s in snaps:
    t = open(f'prof/{run}.prof.{s}', 'rb').read()
    if t != last:
        keep.append(s)
    last = t
snaps = keep
frame = {}
for s in snaps:
    t = open(f'prof/{run}.prof.{s}.err', errors='ignore').read()
    frame[s] = int(re.findall(r'\[frame\] (?:each |slow )?(\d+)', t)[-1])
reads, made = collections.Counter(), collections.Counter()
for l in open(f'runs/{run}/err.txt', errors='ignore'):
    m = re.match(r'\[frame\] each (\d+):', l)
    if m:
        n = int(m[1])
        x = re.search(r'reads (\d+) KB', l)
        reads[n] += int(x[1]) if x else 0
        x = re.search(r'built (\d+)', l)
        made[n] += int(x[1]) if x else 0
wins = []
prev = load(f'prof/{run}.prof.{snaps[0]}')
for a, b in zip(snaps, snaps[1:]):
    cur = load(f'prof/{run}.prof.{b}')
    n = max(1, frame[b] - frame[a])
    by = collections.defaultdict(collections.Counter)
    for (t, pc), w in cur.items():
        w -= prev.get((t, pc), 0)
        if w > 0:
            i = bisect.bisect_right(addrs, int(pc, 16) & ~1) - 1
            by[t][names[i] if i >= 0 else pc] += w
    prev = cur
    game = next((t for t in by if any('nb::tick' in f for f in by[t])), None)
    g = collections.Counter({f: w / n / 1000 for f, w in by[game].items()}) if game else collections.Counter()
    wins.append((a, b, frame[a], frame[b], g, sum(reads[k] for k in range(frame[a], frame[b])), sum(made[k] for k in range(frame[a], frame[b]))))
allf = {f for w in wins for f in w[4]}
med = {f: S.median(w[4].get(f, 0.0) for w in wins) for f in allf}
for a, b, fa, fb, g, kb, md in wins:
    up = sorted(((g[f] - med[f], f) for f in g), reverse=True)[:top]
    print(f's {a}-{b} frames {fa}-{fb} ({fb - fa}): game thread {sum(g.values()):.0f} k a frame, read {kb} KB, models {md} | above the median: ' + '; '.join(f'{d:.0f} {f[:70]}' for d, f in up if d >= 15))
