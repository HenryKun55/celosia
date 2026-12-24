#!/usr/bin/env python3
"""changed.py <old overrides dir> <new overrides dir> (round MG12): the natives whose text differs between two nb_native_*.cpp sets
(split at the generator's `// <name> (0x<addr>)` headers), one `<hex addr> <name>` line each (the harness's --only / NBUT_PICK list),
in file order; the count and the natives found in one side only on stderr."""
import glob
import os
import re
import sys

H = re.compile(r'^// (\S+) \(0x([0-9a-f]+)\)\s*$', re.M)


def natives(d):
    out = {}
    for p in sorted(glob.glob(os.path.join(d, 'nb_native_*.cpp'))):
        t = open(p, errors='replace').read()
        ms = list(H.finditer(t))
        for i, m in enumerate(ms):
            end = ms[i + 1].start() if i + 1 < len(ms) else len(t)
            out[int(m.group(2), 16)] = (m.group(1), t[m.start():end])
    return out


a, b = natives(sys.argv[1]), natives(sys.argv[2])
ch = [x for x in b if x in a and a[x][1] != b[x][1]]
for x in ch:
    print('%x %s' % (x, b[x][0]))
print('changed.py: %d natives old, %d new, %d changed, %d only old, %d only new' % (
    len(a), len(b), len(ch), len(set(a) - set(b)), len(set(b) - set(a))), file=sys.stderr)
