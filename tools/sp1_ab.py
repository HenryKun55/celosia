#!/usr/bin/env python3
"""sp1_ab.py <err.txt>... [--from F] [--to T] (round SP1, docs/sp1.md): the [frame] 60-frame summary lines of a run
(SOTC_FRAME_LOG=1) from game frame F (default 4000: the forest floor walk of tools/sp1kit/forest.sh) to T: per run the
blocks, the mean frame ms ("N: X ms"), the mean game-thread ms ("game"), its frame-end wait ("sync") and the busy part
(game - sync). With several runs, also their medians."""
import re
import statistics
import sys

a = sys.argv[1:]


def opt(name, d):
    if name in a:
        i = a.index(name)
        v = a[i + 1]
        del a[i:i + 2]
        return v
    return d


lo, hi = int(opt('--from', 4000)), int(opt('--to', 10 ** 9))
RX = re.compile(r'^\[frame\] (\d+): ([\d.]+) ms \(.*?\| game ([\d.]+) .*?\| sync ([\d.]+) ')
rows = []
for p in a:
    fr, ga, sy = [], [], []
    for line in open(p, errors='replace'):
        m = RX.match(line)
        if not m:
            continue
        f = int(m.group(1))
        if f < lo or f > hi:
            continue
        fr.append(float(m.group(2)))
        ga.append(float(m.group(3)))
        sy.append(float(m.group(4)))
    if not fr:
        print('%s: no blocks' % p)
        continue
    busy = [g - s for g, s in zip(ga, sy)]
    r = (statistics.mean(fr), statistics.mean(ga), statistics.mean(sy), statistics.mean(busy))
    rows.append(r)
    print('%s: %d blocks, frame %.2f ms, game %.2f, sync %.2f, busy %.2f' % ((p, len(fr)) + r))
if len(rows) > 1:
    med = [statistics.median(x[k] for x in rows) for k in range(4)]
    print('median of %d runs: frame %.2f ms, game %.2f, sync %.2f, busy %.2f' % ((len(rows),) + tuple(med)))
