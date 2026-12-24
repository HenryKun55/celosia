#!/usr/bin/env python3
"""climbskip.py <base tree> <new tree> <changed list> <skip in> <skip out> (round ZL15, docs/zl15.md): the ZL15_F0SKIP list that keeps the
climbing / edge / grab natives' text. For every climbing native (tools/zl15/climbout.py's names) in <changed list> (tools/zl15/chg.py),
the natives it calls directly (the call text of its body) whose interface (nb1.pkl: ins, outs, declaration) differs between the two
applies are added to <skip in>'s lines -> <skip out>. Run the apply again with it until no climbing native changes."""
import os
import pickle
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from samebody import bodies  # noqa: E402

B, N, chg, sin, sout = sys.argv[1:6]
pat = re.compile(r'edge|Edge|rootdyn|RootDynamics|[lL]ink(?!er)|[gG]rip|[hH]ang(?!e)|[cC]limb|xzfit|pendulum')
pa, pn = pickle.load(open(B + '/build/nb1.pkl', 'rb')), pickle.load(open(N + '/build/nb1.pkl', 'rb'))
byname = {v[0]: k for k, v in pn.items()}
diff = {k for k in pn if k in pa and pa[k][1:6] != pn[k][1:6]}
body = bodies(N)
skip = [l for l in open(sin) if l.strip() and l[0] != '#'] if os.path.exists(sin) else []
have = {int(l.split()[0], 16) for l in skip}
add = {}
climb = [l.split()[1] for l in open(chg) if l.strip() and l[0] != '#' and pat.search(l.split()[1])]
wl = list(climb)  # (transitively: a callee whose interface changed may owe it to its own callees)
seen = set(wl)
while wl:
    n = wl.pop()
    t = body.get(n, ('', ''))[0]
    for m in re.finditer(r'\b(\w+)\(', t):
        a = byname.get(m.group(1))
        if a is not None and a in diff and m.group(1) != n and m.group(1) not in seen:
            seen.add(m.group(1))
            wl.append(m.group(1))
            if a not in have:
                add[a] = m.group(1)
open(sout, 'w').write(''.join(skip) + ''.join('%08x %s\n' % (a, add[a]) for a in sorted(add)))
print('climbskip: %d climbing natives changed; %d callees with a new interface added (%s); %d in all' % (len(climb), len(add), ' '.join(sorted(add.values())), len(skip) + len(add)))
