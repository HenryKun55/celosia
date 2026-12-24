#!/usr/bin/env python3
"""pick.py <list> <keep-out list> <real log>... -- <syn log>... (round ZL14, docs/zl14.md): the release candidates of a diagnosis run
(tools/zl15/utrun.sh on the proof apply zlt-zl14p): a listed function whose recorded real calls (the recompiled-side recordings gwalk /
gboss) compared at least one call and differ in none, whose synthetic calls differ in none and whose harness child did not stop, and
that is not on the keep-out list (the climbing / edge / grab natives round GRAB1 is hunting in). Prints '<address> <name>' lines; the
reasons the others stay out go to stderr as '# <address> <name> <why>'."""
import re
import sys
from collections import defaultdict


def main():
    a = sys.argv[1:]
    lst, keep = a[0], a[1]
    i = a.index('--')
    reals, syns = a[2:i], a[i + 1:]
    out = {l.split()[0] for l in open(keep) if l.strip() and l[0] != '#'}
    R = defaultdict(lambda: [0, 0, 0])  # recorded compared bad
    for p in reals:
        seen = set()
        for l in open(p, errors='replace'):
            q = l.split()
            if q and q[0] == 'REAL' and len(q) >= 19 and q[1] not in seen:
                seen.add(q[1])
                d = dict(zip(q[3::2], (int(x) for x in q[4::2])))
                r = R[q[1]]
                r[0] += d['recorded']; r[1] += d['compared']; r[2] += d['bad']
    SB, ST = defaultdict(int), set()
    for p in syns:
        for l in open(p, errors='replace'):
            q = l.split()
            if not q:
                continue
            if q[0] == 'BAD':
                SB[q[1]] += 1
            elif q[0] == 'STOPPED':
                ST.add(q[1])
            elif q[0] == 'CALLS':
                m = re.match(r'CALLS (\S+) \S+ (\d+) compared, (\d+) of them .*?, (\d+) slow .*?, (\d+) bad', l)
                if m and int(m.group(5)):
                    SB[m.group(1)] += int(m.group(5))
    for l in open(lst):
        if not l.strip() or l[0] == '#':
            continue
        ad, n = l.split()[:2]
        r = R[ad]
        why = 'keep-out (GRAB1)' if ad in out else 'real-BAD' if r[2] else 'syn-BAD' if SB[ad] else 'stopped' if ad in ST else \
            'not-compared' if r[0] and not r[1] else 'unreached' if not r[1] else None
        if why:
            print('# %s %s %s' % (ad, n, why), file=sys.stderr)
        else:
            print('%s %s' % (ad, n))


if __name__ == '__main__':
    main()
