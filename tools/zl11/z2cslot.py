#!/usr/bin/env python3
"""z2cslot.py <returned list> <address map nb1_native.txt>: (round ZL11) nb_bound.cpp's z2c:: interfaces of returned functions whose
typed body (z2:: / typed::) the tree no longer has (the apply wrote them for its own throwaway, where the typed body came back): the
call goes through the function table instead, the recompiled body on the running thread's registers (nb_host.h Slot, ra 0: the
caller's return address stays, as nb_bound's slot:: calls of a tail call). Rewrites game/overrides/nb_bound.cpp in place."""
import re
import sys

ret = {l.split()[1]: l.split()[0] for l in open(sys.argv[1]) if l[0] != '#'}
REG = {'v0': 2, 'v1': 3, 'a0': 4, 'a1': 5, 'a2': 6, 'a3': 7, 't0': 8, 't1': 9, 't2': 10, 't3': 11}
p = 'game/overrides/nb_bound.cpp'
L = open(p).read().split('\n')
inz = False
n = 0
for i, l in enumerate(L):
    if l == 'namespace z2c':
        inz = True
        continue
    if inz and l.startswith('namespace '):
        break
    m = re.match(r'^(uint32_t|uint64_t|float|void) (\w+)\(([^)]*)\) \{ (.*) \}$', l)
    if not inz or not m or m.group(2) not in ret:
        continue
    rt, name, params, body = m.groups()
    if 'z2::%s(' % name not in body and 'typed::%s(' % name not in body:
        continue
    st, sp, out = [], '((uint32_t)c.sp0 - 0x800u) & ~15u', []  # (no sp: below the caller's native frame, which lives under the thread's sp)
    for q in [x.strip() for x in params.split(',') if x.strip()]:
        t, v = q.rsplit(' ', 1); v = v.lstrip('&')
        if v == 'sp':
            sp = 'sp'
        elif v == 'r_f0':
            out.append('r_f0 = c.f(0);')
        elif v in REG:
            st.append('c.i(%d, %s);' % (REG[v], v))
        elif re.match(r'f\d+$', v):
            st.append('c.f(%s, %s);' % (v[1:], v))
        else:
            raise SystemExit('%s: parameter %s' % (name, q))
    r = {'uint32_t': ' return c.g(2);', 'uint64_t': ' return c.gl(2);', 'float': ' return c.f(0);', 'void': ''}[rt]
    L[i] = '%s %s(%s) { Slot c; %s c.run(0x%xu, %s, 0); %s%s } // (round ZL11: returned, docs/zl11_returned.txt)' % (
        rt, name, params, ' '.join(st), int(ret[name], 16), sp, ' '.join(out), r)
    n += 1
open(p, 'w').write('\n'.join(L))
print('z2c interfaces through the table: %d' % n)
