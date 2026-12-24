#!/usr/bin/env python3
"""verdicts.py <old dir> <new dir> (round MG12, SP3's comparison): each harness's h1.log + h2.log CALLS lines -> a verdict a function
(BAD: a bad call; OK: 0 bad and >= 10 000 compared; FEW: 0 bad, fewer compared - slow, stopped or hardware), the [nbut] summaries, and
every function whose verdict differs between old and new."""
import re
import sys

C = re.compile(r'^CALLS ([0-9a-f]{8}) (\S+) (\d+) compared, \d+ of them .*?, (\d+) slow .*?, (\d+) bad$')


def read(d):
    v, calls, summ = {}, {}, []
    for h in ('h1', 'h2'):
        for l in open('%s/%s.log' % (d, h), errors='replace'):
            m = C.match(l.strip())
            if m:
                a, n, c, bad = m.group(1), m.group(2), int(m.group(3)), int(m.group(5))
                v[a] = (n, 'BAD' if bad else 'OK' if c >= 10000 else 'FEW')
                calls[a] = c
            elif l.startswith('[nbut]'):
                summ.append(h + ': ' + l.strip())
    return v, calls, summ


o, oc, os_ = read(sys.argv[1])
n, nc, ns = read(sys.argv[2])
for s in os_:
    print('old', s)
for s in ns:
    print('new', s)
for name, v in (('old', o), ('new', n)):
    k = {}
    for a in v:
        k[v[a][1]] = k.get(v[a][1], 0) + 1
    print('%s: %d functions, calls %d, %s' % (name, len(v), sum((oc if name == 'old' else nc).values()), ', '.join('%s %d' % x for x in sorted(k.items()))))
diff = [a for a in sorted(set(o) | set(n)) if o.get(a, ('', '-'))[1] != n.get(a, ('', '-'))[1]]
print('verdicts that differ: %d' % len(diff))
for a in diff:
    print('  %s %s old %s (%d calls) new %s (%d calls)' % (a, (o.get(a) or n.get(a))[0], o.get(a, ('', '-'))[1], oc.get(a, 0), n.get(a, ('', '-'))[1], nc.get(a, 0)))
print('BAD in both: %s' % ' '.join(sorted(o[a][0] for a in o if o[a][1] == 'BAD' and n.get(a, ('', ''))[1] == 'BAD')))
