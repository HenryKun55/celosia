#!/usr/bin/env python3
"""workerw.py <keep dir> <elf> <run>... (round PAR1, docs/par1.md): per run, the 75-115 s window of the Vita3K sampler (k weight a game
frame, Vita3K estimate) of every thread with at least 1% of the window, the weight of decomp_prefetch's functions on each (the record
makers: objectLines / objectLines67 / layoutClass and PAR1's par1::make / takeOne / loop / push / par1Join), and which thread is PAR1's
worker (the one, other than the game thread, that runs decomp_prefetch code). The game thread is the one whose functions include
nb::tick (gamerank.sh's rule)."""
import bisect
import collections
import os
import re
import subprocess
import sys


def symbols(elf):
    nm = os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm')
    out = subprocess.run([nm, '-n', '-C', '--defined-only', elf], capture_output=True, text=True).stdout
    addrs, names = [], []
    for line in out.splitlines():
        p = line.split(' ', 2)
        if len(p) < 3 or p[1] not in 'tTwW':
            continue
        addrs.append(int(p[0], 16) & ~1)
        names.append(p[2])
    return addrs, names


def frames(path):
    return int(re.findall(r'\[frame\] (?:each |slow )?(\d+)', open(path, errors='ignore').read())[-1])


def main():
    keep, elf, runs = sys.argv[1], sys.argv[2], sys.argv[3:]
    addrs, names = symbols(elf)

    def name(a):
        i = bisect.bisect_right(addrs, a & ~1) - 1
        return names[i] if i >= 0 else '?'

    for n in runs:
        p = os.path.join(keep, n)
        base = {}
        for line in open(p + '.prof.75'):
            f = line.split()
            if len(f) == 4:
                base[(f[0], f[1])] = int(f[3])
        tot = collections.Counter()
        pref = collections.Counter()
        tick = set()
        cache = {}
        for line in open(p + '.prof.115'):
            f = line.split()
            if len(f) != 4:
                continue
            w = int(f[3]) - base.get((f[0], f[1]), 0)
            if w <= 0:
                continue
            t = int(f[0])
            pc = int(f[1], 16)
            fn = cache.get(pc)
            if fn is None:
                fn = cache[pc] = name(pc)
            tot[t] += w
            if fn.startswith('decomp_prefetch::'):
                pref[t] += w
            if fn.startswith('nb::tick('):
                tick.add(t)
        nf = frames(p + '.prof.115.err') - frames(p + '.prof.75.err')
        all_w = sum(tot.values())
        game = max((t for t in tick), key=lambda t: tot[t]) if tick else None
        workers = [t for t in pref if t != game and pref[t] > 0]
        print('%s: %d frames' % (n, nf))
        for t, w in tot.most_common():
            if w < all_w / 100:
                break
            tag = ' (game)' if t == game else ' (PAR1 worker)' if t in workers and pref[t] > 0.2 * w else ''
            print('  thread %d%s: %.1f k a frame, decomp_prefetch %.1f k' % (t, tag, w / nf / 1e3, pref[t] / nf / 1e3))
        for t in workers:
            if tot[t] >= all_w / 100:
                continue
            print('  thread %d (PAR1 worker, under 1%% of the window): %.1f k a frame, decomp_prefetch %.1f k' % (t, tot[t] / nf / 1e3, pref[t] / nf / 1e3))


main()
