#!/usr/bin/env python3
"""sub_report.py: the game thread's subsystem brackets (SOTC_SUBSYS_PROF=1, game/overrides/sotc_prof.cpp) of a log,
averaged over its windows.

usage: sub_report.py err.txt [--from F] [--to F] [--top N] [--min-wall MS]
  --from / --to   only the windows that start at or after F / end at or before F (game frames)
  --min-wall      only windows of at least this wall ms a frame (leave out the title / loading windows: e.g. 30)
  --top           how many brackets (by self) to print (40)

Each window is weighted by its frames. Prints: wall / wait / per-thread turns / outside, the subsystem groups (self
summed by the name's prefix, plus each thread's unbracketed part) and the brackets by self (ms a frame, calls a frame,
the most frequent caller bracket).
"""
import argparse
import collections
import re
import sys


def parse(path):
    wins = []
    cur = None
    for line in open(path, errors='replace'):
        if not line.startswith('[sub] '):
            continue
        m = re.match(r'\[sub\] frames (\d+)-(\d+) \((\d+)\): wall ([\d.]+) ms/f, wait ([\d.]+) \|(.*)', line)
        if m:
            cur = {'a': int(m[1]), 'b': int(m[2]), 'n': int(m[3]), 'wall': float(m[4]), 'wait': float(m[5]),
                   'threads': {}, 'outside': 0.0, 'groups': {}, 'self': {}, 'calls': 0.0}
            rest = m[6]
            for t in re.finditer(r' t(-?\d+) ([\d.]+)/([\d.]+)', rest.split('| outside')[0]):
                cur['threads']['t' + t[1]] = (float(t[2]), float(t[3]))
            o = re.search(r'outside (-?[\d.]+)', rest)
            if o:
                cur['outside'] = float(o[1])
            c = re.search(r'brackets ([\d.]+) calls/f', rest)
            if c:
                cur['calls'] = float(c[1])
            wins.append(cur)
            continue
        if cur is None:
            continue
        if line.startswith('[sub] groups:'):
            for g in re.finditer(r' ([^|]+?) (-?[\d.]+) \|', line[len('[sub] groups:'):]):
                cur['groups'][g[1].strip()] = float(g[2])
        elif line.startswith('[sub] self:'):
            for b in re.finditer(r' (\S+) ([\d.]+)/([\d.]+) x([\d.]+)( ![\d.]+)?( <(\S+))?[^|]*\|', line[len('[sub] self:'):]):
                cur['self'][b[1]] = (float(b[2]), float(b[3]), float(b[4]), b[7] or '')
    return wins


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('log')
    ap.add_argument('--from', dest='lo', type=int, default=0)
    ap.add_argument('--to', dest='hi', type=int, default=1 << 62)
    ap.add_argument('--top', type=int, default=40)
    ap.add_argument('--min-wall', type=float, default=0.0)
    a = ap.parse_args()
    wins = [w for w in parse(a.log) if w['a'] >= a.lo and w['b'] <= a.hi and w['wall'] >= a.min_wall]
    if not wins:
        print('no [sub] windows')
        return 1
    N = sum(w['n'] for w in wins)

    def avg(f):
        return sum(f(w) * w['n'] for w in wins) / N

    print(f"{a.log}: {len(wins)} windows, frames {wins[0]['a']}-{wins[-1]['b']} ({N} frames)")
    print(f"  wall {avg(lambda w: w['wall']):.2f} ms/f, wait {avg(lambda w: w['wait']):.2f}, outside the guest threads' turns "
          f"{avg(lambda w: w['outside']):.2f}, bracket calls {avg(lambda w: w['calls']):.0f}/f")
    threads = sorted({t for w in wins for t in w['threads']}, key=lambda t: -avg(lambda w: w['threads'].get(t, (0, 0))[0]))
    print('  threads (ms/f, turns/f): ' + ', '.join(f"{t} {avg(lambda w: w['threads'].get(t, (0, 0))[0]):.2f}/"
                                                    f"{avg(lambda w: w['threads'].get(t, (0, 0))[1]):.1f}" for t in threads))
    groups = sorted({g for w in wins for g in w['groups']}, key=lambda g: -avg(lambda w: w['groups'].get(g, 0.0)))
    print('  groups (self ms/f):')
    for g in groups:
        print(f"    {g:28s} {avg(lambda w: w['groups'].get(g, 0.0)):7.2f}")
    names = sorted({b for w in wins for b in w['self']}, key=lambda b: -avg(lambda w: w['self'].get(b, (0, 0, 0, ''))[0]))
    print(f"  brackets by self (ms/f self / incl, calls/f, caller), top {a.top}:")
    for b in names[:a.top]:
        par = collections.Counter(w['self'][b][3] for w in wins if b in w['self']).most_common(1)[0][0]
        print(f"    {b:52s} {avg(lambda w: w['self'].get(b, (0, 0, 0, ''))[0]):7.2f} {avg(lambda w: w['self'].get(b, (0, 0, 0, ''))[1]):7.2f}"
              f" x{avg(lambda w: w['self'].get(b, (0, 0, 0, ''))[2]):7.1f}  {par}")
    return 0


if __name__ == '__main__':
    sys.exit(main())
