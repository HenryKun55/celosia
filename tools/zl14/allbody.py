#!/usr/bin/env python3
"""allbody.py <apply A> <apply B> [out list]: (round ZL13, docs/decomp_zl13.md) every native's text (tools/zl14/samebody.py's blocks: the
'// <name> (0x...)' block of nb_native_*.cpp / nb_inline.h and its nb_native.h declaration) in two applies (zlt-<tag> trees): how many are
the same, differ, or are only in one. [out list]: the addresses and names of the ones that differ or are only in B (hex first column)."""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from samebody import bodies  # noqa: E402


def addrs(T):
    m = {}
    for l in open(os.path.join(T, 'docs/nb1_native.txt')):
        if l.strip() and l[0] != '#':
            x = l.split()
            m[x[1]] = x[0]
    return m


def main():
    A, B = bodies(sys.argv[1]), bodies(sys.argv[2])
    ad = addrs(sys.argv[2])
    ad.update({k: v for k, v in addrs(sys.argv[1]).items() if k not in ad})
    same = [n for n in A if n in B and A[n] == B[n]]
    diff = [n for n in A if n in B and A[n] != B[n]]
    onlya = [n for n in A if n not in B]
    onlyb = [n for n in B if n not in A]
    print('# %d same, %d differ, %d only in A, %d only in B' % (len(same), len(diff), len(onlya), len(onlyb)))
    for n in onlya:
        print('only A', ad.get(n, '?'), n)
    if len(sys.argv) > 3:
        with open(sys.argv[3], 'w') as f:
            for n in sorted(diff + onlyb, key=lambda n: ad.get(n, '')):
                f.write('%s %s %s\n' % (ad.get(n, '?'), n, 'differs' if n in diff else 'new'))


if __name__ == '__main__':
    main()
