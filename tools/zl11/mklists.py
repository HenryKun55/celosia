#!/usr/bin/env python3
"""mklists.py <verdicts>: (round ZL11) docs/zl11_skip.txt = docs/mg4_zl_skip.txt + the real-BAD / not-compared natives (returned to their
generated bodies), docs/zl11_freeze.txt = docs/mg4_zl_freeze.txt without them. Prints the counts."""
import sys
ret = {}
for l in open(sys.argv[1]):
    if l[0] == '#':
        continue
    p = l.split()
    if p[4] in ('real-BAD', 'not-compared'):
        ret[p[0]] = (p[1], p[4], l.split('|', 1)[1].strip() if '|' in l else '')
skip = open('docs/mg4_zl_skip.txt').read().rstrip('\n').split('\n')
have = {l.split()[0] for l in skip if l and l[0] != '#'}
for a, (n, v, why) in sorted(ret.items()):
    if a not in have:
        skip.append('%s %-40s ZL11: %s on the game\'s real calls (docs/zl11_real_verdicts.txt)%s' % (a, n, v, (': ' + why) if why else ''))
open('docs/zl11_skip.txt', 'w').write('\n'.join(skip) + '\n')
frz = [l for l in open('docs/mg4_zl_freeze.txt') if l[0] == '#' or l.split()[0] not in ret]
open('docs/zl11_freeze.txt', 'w').write(''.join(frz))
print('returned %d (already skipped %d), freeze %d' % (len(ret), len(set(ret) & have), sum(1 for l in frz if l[0] != '#')))
