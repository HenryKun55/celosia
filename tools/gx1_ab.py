#!/usr/bin/env python3
"""gx1_ab.py (round GX1, docs/decomp_gx1.md): the console's in-run A/B of the GX1 GPU cuts (SOTC_AB_FLAG=gx1all).

usage: gx1_ab.py err.txt [--from F] [--to F] [--min-period MS] [--tag gx2ab]

Reads the `[gx1ab] frame F: cuts on|off` lines (each window change) and the frame log's 60-frame `[frame] N: P ms ...`
summaries (SOTC_FRAME_LOG=1). A summary whose 60 frames lie inside one state goes to that state; one that spans a change is
left out. Per state: summaries, the mean / median period, the share of summaries over 33.3 ms, and the means of the line's
game / render / present / wait fields and of its `cpu <kind>` fields (ms a frame).
--min-period: only summaries with a period of at least this (leave out menus / loading: e.g. 30).
Without any `[gx1ab]` line (no A/B in the run) every summary is reported as one state ("run").
"""
import argparse
import re
import statistics


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('err')
    ap.add_argument('--from', dest='lo', type=int, default=0)
    ap.add_argument('--to', dest='hi', type=int, default=1 << 60)
    ap.add_argument('--min-period', type=float, default=0.0)
    ap.add_argument('--tag', default='gx1ab', help='the A/B line tag: gx1ab (GX1), gx2ab (round GX2, SOTC_AB_FLAG=gx2all), gx3ab (round GX3, SOTC_AB_FLAG=gx3all: "options on|off")')
    a = ap.parse_args()
    changes = []  # (frame, state)
    rows = []
    pat = re.compile(r'^\[frame\] (\d+): ([\d.]+) ms \(.*?\| game ([\d.]+) hooks [\d.]+ .*? render ([\d.]+) present ([\d.]+) wait ([\d.]+)')
    for line in open(a.err, errors='replace'):
        m = re.match(r'^\[' + a.tag + r'\] frame (\d+): (?:cuts|options) (on|off)', line)
        if m:
            changes.append((int(m[1]), m[2]))
            continue
        m = pat.match(line)
        if not m:
            continue
        f = int(m[1])
        if f < a.lo or f > a.hi:
            continue
        r = {'frame': f, 'period': float(m[2]), 'game': float(m[3]), 'render': float(m[4]), 'present': float(m[5]), 'wait': float(m[6])}
        c = line.split('| cpu ', 1)
        if len(c) == 2:
            for k, v in re.findall(r'(\w+) ([\d.]+) \(\d+p \d+m\)', c[1]):
                r['cpu ' + k] = float(v)
        rows.append(r)

    def state(first, last):
        if not changes:
            return 'run'
        s = None
        for f, st in changes:
            if f <= first:
                s = st
            elif f <= last:
                return None  # a change inside the summary's frames
        return s

    by = {}
    for r in rows:
        if r['period'] < a.min_period:
            continue
        s = state(r['frame'] - 59, r['frame'])
        if s is None:
            continue
        by.setdefault(s, []).append(r)
    for s in sorted(by):
        L = by[s]
        per = [r['period'] for r in L]
        keys = ['game', 'render', 'present', 'wait'] + sorted({k for r in L for k in r if k.startswith('cpu ')})
        means = ' '.join(f"{k} {statistics.mean(r.get(k, 0.0) for r in L):.2f}" for k in keys)
        over = sum(p > 33.3 for p in per) / len(per) * 100.0
        print(f"{s}: {len(L)} summaries (x60 frames), period mean {statistics.mean(per):.2f} median {statistics.median(per):.2f}, "
              f"over 33.3 ms {over:.0f}% | {means}")


if __name__ == '__main__':
    main()
