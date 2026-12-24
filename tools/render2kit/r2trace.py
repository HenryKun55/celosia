#!/usr/bin/env python3
# r2trace.py <err.txt>... (RENDER2): the measuring build's traced frames ([r2t] lines): per segment, draws, program /
# texture / blend / depth changes as drawn, and what sorting each run of order-free draws (opaque: blend off, depth test
# and write on, no alpha-test second pass, not a shadow volume) by (program, texture, buffer) would leave.
import sys, collections
SEG = {2: 'bg', 3: 'mirror', 6: 'colour'}
def segname(s):
    return SEG.get(s, 'L%d' % (s - 32) if s >= 32 else 'seg%d' % s)
def changes(ds, key):
    n, last = 0, None
    for d in ds:
        k = key(d)
        if k != last:
            n += 1
        last = k
    return n
def free(d):
    return d['blend'] == 2 and d['dt'] == 1 and d['dm'] == 1 and not (d['flags'] & 5)
for path in sys.argv[1:]:
    frames, cur = [], None
    for l in open(path, errors='ignore'):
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
            cur.append(dict(seg=int(q[1]), prog=int(q[2]), tex=int(q[3]), blend=int(q[4]), dt=int(q[5]), dm=int(q[6]), buf=int(q[7]), flags=int(q[8], 16), verts=int(q[9])))
    print('%s: %d traced frames' % (path, len(frames)))
    tot = collections.defaultdict(lambda: collections.Counter())
    for f in frames:
        bys = collections.OrderedDict()
        for d in f:
            bys.setdefault(d['seg'], []).append(d)
        for s, ds in bys.items():
            c = tot[segname(s)]
            c['frames'] += 1
            c['draws'] += len(ds)
            c['free'] += sum(1 for d in ds if free(d))
            c['prog'] += changes(ds, lambda d: d['prog'])
            c['tex'] += changes(ds, lambda d: d['tex'])
            c['blend'] += changes(ds, lambda d: d['blend'])
            c['depth'] += changes(ds, lambda d: (d['dt'], d['dm']))
            c['buf'] += changes(ds, lambda d: d['buf'])
            # sorted: each maximal run of free draws in place, by (program, texture, buffer)
            out, run = [], []
            for d in ds + [None]:
                if d is not None and free(d):
                    run.append(d)
                    continue
                out += sorted(run, key=lambda e: (e['prog'], e['tex'], e['buf']))
                run = []
                if d is not None:
                    out.append(d)
            c['sprog'] += changes(out, lambda d: d['prog'])
            c['stex'] += changes(out, lambda d: d['tex'])
            c['sbuf'] += changes(out, lambda d: d['buf'])
            c['runs'] += sum(1 for i, d in enumerate(ds) if free(d) and (i == 0 or not free(ds[i - 1])))
            c['skinned'] += sum(1 for d in ds if d['flags'] & 2)
            c['vol'] += sum(1 for d in ds if d['flags'] & 4)
            c['at2'] += sum(1 for d in ds if d['flags'] & 1)
            for b in range(4):
                c['b%d' % b] += sum(1 for d in ds if d['blend'] == b)
    print('%-8s %6s %6s %5s | %6s %6s %6s %6s %6s | sorted: %6s %6s %6s | blend N/A/O/S | skin vol at2' % ('seg', 'draws', 'free', 'runs', 'prog', 'tex', 'blend', 'depth', 'buf', 'prog', 'tex', 'buf'))
    for s, c in sorted(tot.items(), key=lambda kv: -kv[1]['draws']):
        n = c['frames']
        g = lambda k: c[k] / n
        print('%-8s %6.1f %6.1f %5.1f | %6.1f %6.1f %6.1f %6.1f %6.1f |         %6.1f %6.1f %6.1f | %.0f/%.0f/%.0f/%.0f | %.0f %.0f %.0f' % (
            s, g('draws'), g('free'), g('runs'), g('prog'), g('tex'), g('blend'), g('depth'), g('buf'), g('sprog'), g('stex'), g('sbuf'),
            g('b0'), g('b1'), g('b2'), g('b3'), g('skinned'), g('vol'), g('at2')))
