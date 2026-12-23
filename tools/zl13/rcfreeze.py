#!/usr/bin/env python3
"""rcfreeze.py <take list> <out> (round ZL13b, as ZL12's docs/zl12_freeze.txt): docs/zl12_freeze.txt plus the docs/mg4_zl_freeze.txt lines of
the taken functions (ZL7_FREEZE of a release-candidate apply)."""
import os
import sys

D = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'docs')
take = {l.split()[0] for l in open(sys.argv[1]) if l.strip() and l[0] != '#'}
fz = open(os.path.join(D, 'zl12_freeze.txt')).read()
have = {l.split()[0] for l in fz.split('\n') if l.strip() and l[0] != '#'}
add = [l for l in open(os.path.join(D, 'mg4_zl_freeze.txt')) if l.strip() and l[0] != '#' and l.split()[0] in take and l.split()[0] not in have]
open(sys.argv[2], 'w').write(fz + ''.join(add))
print('freeze: %d lines added' % len(add))
