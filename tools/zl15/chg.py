#!/usr/bin/env python3
"""chg.py <base worktree> <new worktree> <scope list> <out> (round ZL13b): the natives whose generated text the new apply changed
against the base (tools/zl15/samebody.py), split by the scope (ZL13_SCOPE); writes '<address> <name>' of each changed one."""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from samebody import bodies

A, B = bodies(sys.argv[1]), bodies(sys.argv[2])
sc = {l.split()[1] for l in open(sys.argv[3]) if l.strip() and l[0] != '#'}
nat = {l.split()[1]: l.split()[0] for l in open(sys.argv[2] + '/docs/nb1_native.txt') if l[0] != '#'}
ch = [n for n in B if n in A and A[n] != B[n]]
new = [n for n in B if n not in A]
out = [n for n in ch if n not in sc]
print('changed', len(ch), 'in scope', len(ch) - len(out), 'outside', len(out), 'new', len(new), 'gone', len([n for n in A if n not in B]))
open(sys.argv[4], 'w').write(''.join('%s %s\n' % (nat.get(n, '?'), n) for n in sorted(ch)))
print('outside:', ' '.join(sorted(out)[:60]))
