#!/usr/bin/env python3
"""climbout.py <list> <keep list> <keep-out list> <out> <dropped> (round ZL15, docs/zl15.md): <list> without the climbing / edge / grab natives
(names matching edge / rootdyn / RootDynamics / link (not linker) / grip / hang (not change) / climb / xzfit / pendulum, ZL14's four named
callees, every line of <keep-out list>), except what <keep list> names (the returned natives under proof stay in)."""
import re
import sys

lst, keepf, outf, out, dropped = sys.argv[1:6]
keep = {l.split()[0] for l in open(keepf) if l.strip() and l[0] != '#'}
ko = {l.split()[0] for l in open(outf) if l.strip() and l[0] != '#'}
pat = re.compile(r'edge|Edge|rootdyn|RootDynamics|[lL]ink(?!er)|[gG]rip|[hH]ang(?!e)|[cC]limb|xzfit|pendulum')
named = {'manager_sub_010D4C48', 'gamecore_sub_013CA508', 'GetCollisionDBLastPointOnCurrentPlane', 'CheckCollisionInsideOfObjectBoundary'}
o, d = [], []
for l in open(lst):
    if not l.strip() or l[0] == '#':
        continue
    a, n = l.split()[:2]
    if a in ko or (a not in keep and (pat.search(n) or n in named)):
        d.append(l)
    else:
        o.append(l)
open(out, 'w').write(''.join(o))
open(dropped, 'w').write(''.join(d))
print('climbout: %d kept, %d dropped' % (len(o), len(d)))
