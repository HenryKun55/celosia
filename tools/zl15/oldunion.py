#!/usr/bin/env python3
"""oldunion.py <old nb1_native.txt> <old zl11_return.cpp> <out> (round ZL13b): tools/zl15/mkforward.py's old list: the proof apply's
natives plus every function the tree's zl11_return.cpp already forwarded (ZL12's returned ones the proof apply did not make native,
the unreached candidates: their lifted entry is still only that forward)."""
import re
import sys

L = [l for l in open(sys.argv[1]).read().split('\n') if l]
have = {l.split()[0] for l in L if l[0] != '#'}
add = []
for m in re.finditer(r'^void (\w+)_0x([0-9a-f]+)\(uint8_t', open(sys.argv[2]).read(), re.M):
    n, a = m.group(1), int(m.group(2), 16)
    if '%08x' % a not in have:
        add.append('%08x %s lift_d1::%s %s_0x%x | 0' % (a, n, n, n, a))
open(sys.argv[3], 'w').write('\n'.join(L + add) + '\n')
print('%d added' % len(add))
