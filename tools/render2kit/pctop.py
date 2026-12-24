#!/usr/bin/env python3
# pctop.py <prof> <minus prof|/dev/null> <thread> <lo hex> <size hex> [top] (RENDER2): one function's hottest sampled PCs
# (the ELF has no line table: read them against arm-vita-eabi-objdump -d).
import sys, collections
p, m, th, lo, sz = sys.argv[1:6]
top = int(sys.argv[6]) if len(sys.argv) > 6 else 40
lo = int(lo, 16); hi = lo + int(sz, 16)
base = {}
for l in open(m):
    q = l.split()
    if len(q) == 4:
        base[(q[0], q[1], q[2])] = int(q[3])
c = collections.Counter()
for l in open(p):
    q = l.split()
    if len(q) != 4 or q[0] != th:
        continue
    pc = int(q[1], 16)
    if lo <= pc < hi:
        w = int(q[3]) - base.get((q[0], q[1], q[2]), 0)
        if w > 0:
            c[pc] += w
tot = sum(c.values())
print('total %d' % tot)
for pc, w in c.most_common(top):
    print('%x +%04x %5.1f%%' % (pc, pc - lo, 100.0 * w / tot))
