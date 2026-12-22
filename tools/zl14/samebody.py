#!/usr/bin/env python3
"""samebody.py <proof apply> <final apply> <list>: (round ZL13 (from ZL12), docs/decomp_zl12.md) the listed natives' text (the '// <name> (0x...)'
block of nb_native_*.cpp / nb_inline.h, and the native's declaration in nb_native.h) the same in both applies? The proofs ran on the
proof apply's harness (all 355 and their callees exact); the release's apply makes only the proven ones and their callees exact, so the
proven text must not change. Prints the ones that differ or are missing, and a count."""
import glob
import os
import re
import sys


def bodies(T):
    b = {}
    for p in sorted(glob.glob(os.path.join(T, 'game/overrides/nb_native_*.cpp'))) + [os.path.join(T, 'game/overrides/nb_inline.h')]:
        t = open(p).read()
        for m in re.finditer(r'(?m)^// (\w+) \(0x([0-9a-f]+)\)\n', t):
            e = t.find('\n}\n', m.end())
            b[m.group(1)] = t[m.start():e]
    h = open(os.path.join(T, 'game/overrides/nb_native.h')).read()
    for n in list(b):
        d = re.search(r'(?m)^.*\b%s\(.*\);$' % re.escape(n), h)
        b[n] = (b[n], d.group(0) if d else None)
    return b


def main():
    A, B = bodies(sys.argv[1]), bodies(sys.argv[2])
    names = [l.split()[1] for l in open(sys.argv[3]) if l.strip() and l[0] != '#']
    bad = 0
    for n in names:
        if n not in A or n not in B:
            print('missing', n, 'proof' if n not in A else 'final')
            bad += 1
        elif A[n] != B[n]:
            print('differs', n)
            bad += 1
    print('# %d natives, %d differ or missing' % (len(names), bad))


if __name__ == '__main__':
    main()
