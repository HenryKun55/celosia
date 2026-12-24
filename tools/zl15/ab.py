import re
import sys


def bad(p):
    b, st, names = {}, set(), {}
    for l in open(p, errors='replace'):
        q = l.split()
        if not q:
            continue
        if q[0] == 'CALLS':
            m = re.match(r'CALLS (\S+) (\S+) (\d+) compared.*?, (\d+) bad', l)
            if m and int(m.group(4)):
                b[m.group(1)] = int(m.group(4))
                names[m.group(1)] = m.group(2)
        elif q[0] == 'STOPPED':
            st.add(q[1])
            names[q[1]] = q[2]
    return b, st, names


nb, ns, nn = bad(sys.argv[1])
ob, os_, on = bad(sys.argv[2])
nn.update(on)
print('new: BAD in %d, stopped %d; base: BAD in %d, stopped %d' % (len(nb), len(ns), len(ob), len(os_)))
print('both BAD: %d' % len(set(nb) & set(ob)))
print('BAD on new only:', ' '.join('%s(%d)' % (nn[a], nb[a]) for a in sorted(set(nb) - set(ob))))
print('BAD on base only:', ' '.join('%s(%d)' % (nn[a], ob[a]) for a in sorted(set(ob) - set(nb))))
print('stopped new only:', ' '.join(nn[a] for a in sorted(ns - os_)), '| base only:', ' '.join(nn[a] for a in sorted(os_ - ns)))
