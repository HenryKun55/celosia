#!/usr/bin/env python3
"""rejfix.py <file.rej>...: (round ZL11) a rejected hunk put on by its change runs: each run of '-' lines found as one exact block in the
target file (unique) is replaced by its '+' lines; a pure insertion goes after its preceding context line (unique). A run whose '-' lines
are gone and whose '+' lines are all there already counts as on. Prints what it could not place; the .rej is removed when all went on."""
import os
import sys


def fix(rej):
    tgt = rej[:-4]
    lines = open(tgt).read().split('\n')
    runs, cur, prev = [], None, None
    for l in open(rej).read().split('\n'):
        if l.startswith(('--- ', '+++ ', '@@')):
            if cur:
                runs.append(cur)
                cur = None
            prev = None
            continue
        if l.startswith('-') or l.startswith('+'):
            if cur is None:
                cur = {'m': [], 'p': [], 'ctx': prev}
            (cur['m'] if l[0] == '-' else cur['p']).append(l[1:])
        else:
            if cur:
                runs.append(cur)
                cur = None
            prev = l[1:] if l.startswith(' ') else l
    if cur:
        runs.append(cur)
    bad = 0
    for r in runs:
        m = r['m']
        if m:
            hits = [i for i in range(len(lines) - len(m) + 1) if lines[i:i + len(m)] == m]
            if len(hits) == 1:
                lines[hits[0]:hits[0] + len(m)] = r['p']
                continue
            if not hits and all(x in lines for x in r['p']):
                continue
            print('NOT PLACED (%d hits): -%s' % (len(hits), m[0][:160]))
            bad += 1
        else:
            if r['p'] and all(x in lines for x in r['p']):
                continue
            hits = [i for i, x in enumerate(lines) if x == r['ctx']]
            if len(hits) == 1:
                lines[hits[0] + 1:hits[0] + 1] = r['p']
                continue
            print('NOT PLACED insertion (%d context hits): +%s' % (len(hits), r['p'][0][:160] if r['p'] else ''))
            bad += 1
    open(tgt, 'w').write('\n'.join(lines))
    print('%s: %d runs, %d not placed' % (tgt, len(runs), bad))
    if not bad:
        os.remove(rej)


for x in sys.argv[1:]:
    fix(x)
