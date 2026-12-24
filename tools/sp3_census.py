#!/usr/bin/env python3
"""sp3_census.py <err.txt> <census elf> [--from F] [--to T] [--top N] (round SP3, docs/sp3.md): the census build's lines read over the game
frames F..T (default 3600..: tools/sp3kit/forest.sh's forest floor walk).

- [pf13cen] (PF13_CENSUS, nb_host.h Slot::run): slot calls a game frame by target (guest address; the nb_bound.cpp wrapper's name), its call
  sites, and what the slot holds (the host function, named from the ELF: its offset is relative to nb::slotcall::lost);
- [sp3tick] (PF13_CENSUS, nb_rt.cpp): nb::tick's calls a frame by host call site (the native that calls, named from the ELF), slot::reg /
  freg's calls a frame;
- [diag130] / [diag130c] (PS2X_VITA_DIAGCOUNT, ps2_vita_diagcount.cpp, cumulative every 10 s, all threads): memcpy / memset / memmove calls
  and bytes a game frame by caller, between the first and the last dump inside the window (the dump's frame is vif1Chains, ~ game frames).
"""
import bisect
import collections
import os
import re
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
a = sys.argv[1:]


def opt(name, d):
    if name in a:
        i = a.index(name)
        v = a[i + 1]
        del a[i:i + 2]
        return v
    return d


lo, hi, top = int(opt('--from', 3600)), int(opt('--to', 10 ** 9)), int(opt('--top', 40))
err, elf = a[0], a[1]


def symbols(path):
    nm = os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm')
    out = subprocess.run([nm, '-n', '-C', '--defined-only', path], capture_output=True, text=True).stdout
    ad, nmz = [], []
    for line in out.splitlines():
        p = line.split(' ', 2)
        if len(p) < 3 or p[1] not in 'tTwW':
            continue
        ad.append(int(p[0], 16) & ~1)
        nmz.append(p[2])
    return ad, nmz


AD, NM = symbols(elf)
LOST = next(AD[i] for i, n in enumerate(NM) if n.startswith('nb::slotcall::lost('))


def name(host):
    i = bisect.bisect_right(AD, host & ~1) - 1
    return NM[i][:90] if i >= 0 else '?'


# the wrappers' guest targets (nb_bound.cpp: `<ret> <name>(...) { Slot c; ... c.run(0x<target>u, ...`)
wrap = {}
for line in open(os.path.join(REPO, 'game/overrides/nb_bound.cpp'), errors='replace'):
    m = re.match(r'^\S+ (\w+)\(.*?c\.run\(0x([0-9a-f]+)u', line)
    if m:
        wrap.setdefault(int(m.group(2), 16), m.group(1))

cen = collections.defaultdict(float)  # (target, ra, fn) -> calls a frame, summed over the blocks
blocks, frames = 0, 0
tick = collections.defaultdict(float)
tickTot, regTot, tblocks = 0.0, 0.0, 0
cur = None
for line in open(err, errors='replace'):
    if line.startswith('[pf13cen] frame '):
        m = re.match(r'\[pf13cen\] frame (\d+) frames (\d+) calls ([\d.]+)/f', line)
        f = int(m.group(1))
        cur = 'cen' if lo <= f <= hi else None
        if cur:
            blocks += 1
        continue
    if line.startswith('[sp3tick] frame '):
        m = re.match(r'\[sp3tick\] frame (\d+) ticks ([\d.]+)/f sites \d+ lost \d+ regs ([\d.]+)/f', line)
        f = int(m.group(1))
        cur = 'tick' if lo <= f <= hi else None
        if cur:
            tblocks += 1
            tickTot += float(m.group(2))
            regTot += float(m.group(3))
        continue
    if cur == 'cen' and line.startswith('[pf13cen] '):
        p = line.split()
        cen[(int(p[1], 16), int(p[2], 16), int(p[4]))] += float(p[3])
    elif cur == 'tick' and line.startswith('[sp3tick] '):
        p = line.split()
        tick[int(p[1], 16)] += float(p[2])

if blocks:
    by = collections.defaultdict(lambda: [0.0, set(), set()])
    for (t, ra, fn), n in cen.items():
        r = by[t]
        r[0] += n / blocks
        r[1].add(ra)
        r[2].add(name(LOST + fn))
    tot = sum(r[0] for r in by.values())
    print('== slot calls: %d blocks, %.1f calls a frame (the 160 busiest sites of each block)' % (blocks, tot))
    for t, (n, ras, fns) in sorted(by.items(), key=lambda kv: -kv[1][0])[:top]:
        print('%9.1f  %08x %-34s sites %3d  holds %s' % (n, t, wrap.get(t, '?'), len(ras), ' | '.join(sorted(fns))[:110]))
if tblocks:
    print('== nb::tick: %d blocks, %.1f calls a frame; slot::reg / freg %.1f a frame' % (tblocks, tickTot / tblocks, regTot / tblocks))
    byfn = collections.defaultdict(float)
    for h, n in tick.items():
        byfn[name(h)] += n / tblocks
    for fn, n in sorted(byfn.items(), key=lambda kv: -kv[1])[:top]:
        print('%9.1f  %s' % (n, fn))

# diagcount: cumulative dumps
dumps = collections.OrderedDict()
for line in open(err, errors='replace'):
    m = re.match(r'\[diag130c\] frame (\d+) (\S+) 0x([0-9a-f]+) (\d+) (\d+)', line)
    if m:
        dumps.setdefault(int(m.group(1)), {})[(m.group(2), int(m.group(3), 16))] = (int(m.group(4)), int(m.group(5)))
fr = [f for f in dumps if lo <= f <= hi]
if len(fr) >= 2:
    f0, f1 = fr[0], fr[-1]
    d = f1 - f0
    print('== libc copies by caller, dumps at frames %d..%d (%d frames, all threads)' % (f0, f1, d))
    rows = []
    for k, (n, b) in dumps[f1].items():
        n0, b0 = dumps[f0].get(k, (0, 0))
        if k[0] in ('memcpy32-4096', 'memcpy>4096', 'memmove', 'memset') and n > n0:
            rows.append(((n - n0) / d, (b - b0) / d, k[0], name(k[1])))
    for fn in ('memcpy32-4096', 'memset', 'memmove', 'memcpy>4096'):
        rs = sorted([r for r in rows if r[2] == fn], key=lambda r: -r[0])
        print('-- %s: %.0f calls, %.0f bytes a frame' % (fn, sum(r[0] for r in rs), sum(r[1] for r in rs)))
        for n, b, _, c in rs[:top]:
            print('%9.1f calls %9.0f B (%6.1f B each)  %s' % (n, b, b / n if n else 0, c))
