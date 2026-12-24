#!/usr/bin/env python3
"""diagcount.py (round PERF3): the measuring build's (PS2X_VITA_DIAGCOUNT=ON) copies and clears by caller, a game frame.

usage: diagcount.py <err.txt> <elf> [--fn memset] [--top 30] [--from-frame F]
Takes the run's last two [diag130c] dumps (or the first dump at or after --from-frame and the last one), subtracts them, and
prints per caller (named from the ELF's symbols): calls and bytes a frame (frames: the dumps' vif1 chain counts), the mean size.
The fifth number of a [diag130c] line is PERF3's (bytes); older dumps have none.
"""
import argparse
import bisect
import collections
import re
import subprocess

NM = '/Users/flaviohenrique/vitasdk/bin/arm-vita-eabi-nm'


def symbols(elf):
    out = subprocess.run([NM, '-C', '-n', '--defined-only', elf], capture_output=True, text=True).stdout
    addrs, names = [], []
    for line in out.splitlines():
        p = line.split(' ', 2)
        if len(p) == 3 and p[1] in 'tTwW':
            addrs.append(int(p[0], 16) & ~1)
            names.append(p[2])
    return addrs, names


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('err')
    ap.add_argument('elf')
    ap.add_argument('--fn', default=None)
    ap.add_argument('--top', type=int, default=30)
    ap.add_argument('--from-frame', type=int, default=None)
    a = ap.parse_args()
    dumps = collections.OrderedDict()  # frame -> {(fn, caller): (n, bytes)}
    rx = re.compile(r'^\[diag130c\] frame (\d+) (\S+) 0x([0-9a-f]+) (\d+)(?: (\d+))?')
    with open(a.err, 'rb') as f:
        for raw in f:
            m = rx.match(raw.decode('latin-1'))
            if not m:
                continue
            fr = int(m.group(1))
            dumps.setdefault(fr, {})[(m.group(2), int(m.group(3), 16))] = (int(m.group(4)), int(m.group(5) or 0))
    frames = list(dumps)
    if len(frames) < 2:
        raise SystemExit('fewer than two dumps')
    f1 = frames[-1]
    f0 = frames[-2]
    if a.from_frame is not None:
        f0 = next(f for f in frames if f >= a.from_frame)
    nf = max(1, f1 - f0)
    addrs, names = symbols(a.elf)
    rows = []
    for key, (n1, b1) in dumps[f1].items():
        n0, b0 = dumps[f0].get(key, (0, 0))
        if a.fn and key[0] != a.fn:
            continue
        dn, db = n1 - n0, b1 - b0
        if dn <= 0:
            continue
        i = bisect.bisect_right(addrs, key[1]) - 1
        name = names[i] if i >= 0 else '?'
        rows.append((db, dn, key[0], key[1], name))
    rows.sort(reverse=True)
    tb = sum(r[0] for r in rows)
    tn = sum(r[1] for r in rows)
    print('frames %d..%d (%d): %s %.1f calls, %.0f bytes a frame' % (f0, f1, nf, a.fn or 'all', tn / nf, tb / nf))
    for db, dn, fn, caller, name in rows[:a.top]:
        print('%10.0f B %8.1f calls  mean %6.0f B  %-14s 0x%08x %s' % (db / nf, dn / nf, db / dn, fn, caller, name[:110]))


if __name__ == '__main__':
    main()
