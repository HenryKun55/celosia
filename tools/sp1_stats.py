#!/usr/bin/env python3
"""sp1_stats.py (round SP1, docs/sp1.md): the census build's lines (SOTC_SP1_STATS 1, SOTC_CO1_LOG=1: one "[co1] ... | sp1h <hash>
<wakes> | sp1 <counters> | sub-threads: ..." line a frame) read back.

  sp1_stats.py rates <err.txt> [--from F] [--to T]   the counters a frame over lines F..T (line k = the k-th logged frame)
  sp1_stats.py diff <err a> <err b> [--from F]       the per-frame state hashes of two runs side by side: the first frame
                                                     that differs, and how many of the common frames are equal
"""
import re
import sys

NAMES = ['passObjects', 'passWake', 'passStart', 'passDone', 'passRan', 'wakeEnded', 'wakeResume', 'wakeFresh', 'copyIn',
         'copyOut', 'sleeps', 'fe40', 'feB0', 'feD0', 'fe128', 'fe150chara', 'fe1E0', 'feDefault', 'runMIdle', 'runMLast',
         'scrRun', 'clipSleeps', 'wakeUs', 'machUs', 'shadowChecks', 'shadowDiffs', 'waitFast', 'waitFull']
RX = re.compile(r'\| sp1h ([0-9a-f]{16}) (\d+) \| sp1((?: \d+)+)')


def lines(path):
    out = []
    for line in open(path, errors='replace'):
        m = RX.search(line)
        if m:
            out.append((m.group(1), int(m.group(2)), [int(x) for x in m.group(3).split()]))
    return out


def arg(name, default):
    return int(sys.argv[sys.argv.index(name) + 1]) if name in sys.argv else default


def rates(path):
    L = lines(path)
    a, b = arg('--from', 0), arg('--to', len(L) - 1)
    b = min(b, len(L) - 1)
    n = b - a
    if n <= 0:
        print('no window (%d lines)' % len(L))
        return
    c0, c1 = L[a][2], L[b][2]
    print('%s: lines %d..%d (%d frames)' % (path, a, b, n))
    for i, v1 in enumerate(c1):
        name = NAMES[i] if i < len(NAMES) else 'c%d' % i
        print('  %-12s %10.2f a frame' % (name, (v1 - c0[i]) / n))
    w = (c1[1] - c0[1]) / n
    if w:
        d = lambda i: (c1[i] - c0[i]) / n
        print('  copy bytes a resumed wake: in %.0f out %.0f; wake us a wake %.2f, switch us a wake %.2f'
              % (d(8) / max(d(6), 1e-9), d(9) / max(d(10), 1e-9), d(22) / max(d(1), 1e-9), d(23) / max(d(1), 1e-9)))


def diff(pa, pb):
    A, B = lines(pa), lines(pb)
    a0 = arg('--from', 0)
    n = min(len(A), len(B))
    same = 0
    first = None
    for k in range(a0, n):
        if A[k][0] == B[k][0] and A[k][1] == B[k][1]:
            same += 1
        elif first is None:
            first = k
    print('%d / %d frames compared, %d equal; first difference at line %s (wakes a %s b %s)'
          % (n - a0, n - a0, same, first, A[first][1] if first is not None else '-', B[first][1] if first is not None else '-'))
    print('lines: a %d, b %d' % (len(A), len(B)))


if __name__ == '__main__':
    if sys.argv[1] == 'rates':
        rates(sys.argv[2])
    elif sys.argv[1] == 'diff':
        diff(sys.argv[2], sys.argv[3])
