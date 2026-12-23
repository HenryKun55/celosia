#!/usr/bin/env python3
# r2keys.py <err.txt> (RENDER2): for the traced frames, the program / texture / buffer changes each sort key would leave in
# L2, L5 and bg (order-free runs only), and L2's first frame as F (order-free) / . (not).
import sys
frames, cur = [], None
for l in open(sys.argv[1], errors='ignore'):
    if not l.startswith('[r2t]'):
        continue
    q = l.split()
    if q[1] == 'begin':
        cur = []
    elif q[1] == 'end':
        if cur is not None:
            frames.append(cur)
        cur = None
    elif cur is not None and len(q) == 10:
        cur.append(dict(seg=int(q[1]), prog=int(q[2]), tex=int(q[3]), blend=int(q[4]), dt=int(q[5]), dm=int(q[6]), buf=int(q[7]), flags=int(q[8], 16)))
def free(d):
    return d['blend'] == 2 and d['dt'] == 1 and d['dm'] == 1 and not (d['flags'] & 5)
def changes(ds, key):
    n, last = 0, None
    for d in ds:
        k = key(d)
        n += k != last
        last = k
    return n
keys = {'p,t,b': lambda e: (e['prog'], e['tex'], e['buf']), 'p,b,t': lambda e: (e['prog'], e['buf'], e['tex']), 'b,p,t': lambda e: (e['buf'], e['prog'], e['tex']),
        'none': lambda e: 0}
for seg in (34, 37, 2):
    for kn, kf in keys.items():
        P = T = B = 0
        for f in frames:
            ds = [d for d in f if d['seg'] == seg]
            out, run = [], []
            for d in ds + [None]:
                if d is not None and free(d):
                    run.append(d)
                    continue
                out += sorted(run, key=kf)
                run = []
                if d is not None:
                    out.append(d)
            P += changes(out, lambda d: d['prog'])
            T += changes(out, lambda d: d['tex'])
            B += changes(out, lambda d: d['buf'])
        n = len(frames)
        print('L%d' % (seg - 32) if seg >= 32 else 'bg', kn, 'prog %.1f tex %.1f buf %.1f' % (P / n, T / n, B / n))
ds = [d for d in frames[0] if d['seg'] == 34]
print(''.join('F' if free(d) else '.' for d in ds))
print([(d['blend'], d['dt'], d['dm'], d['flags'] & 0xff) for d in ds if not free(d)][:20])
