#!/usr/bin/env python3
# pchist.py <prof> <minus prof> <elf> <thread> <lo hex> <size hex> [top]: one function's samples by source line (addr2line).
import sys, subprocess, collections
p, m, elf, th, lo, sz = sys.argv[1:7]; top = int(sys.argv[7]) if len(sys.argv) > 7 else 30
lo = int(lo, 16); hi = lo + int(sz, 16)
base = {}
for l in open(m):
    q = l.split()
    if len(q) == 4: base[(q[0], q[1], q[2])] = int(q[3])
c = collections.Counter()
for l in open(p):
    q = l.split()
    if len(q) != 4 or q[0] != th: continue
    pc = int(q[1], 16)
    if lo <= pc < hi:
        w = int(q[3]) - base.get((q[0], q[1], q[2]), 0)
        if w > 0: c[pc] += w
tot = sum(c.values())
pcs = sorted(c)
out = subprocess.run([sys.argv[0].replace('pchist.py', '') + '/../../../../../../vitasdk/bin/arm-vita-eabi-addr2line' if False else __import__('os').path.expanduser('~/vitasdk/bin/arm-vita-eabi-addr2line'), '-e', elf, '-i'] + ['%x' % x for x in pcs], capture_output=True, text=True).stdout
# with -i each address can print several lines; use -a to separate
out = subprocess.run([__import__('os').path.expanduser('~/vitasdk/bin/arm-vita-eabi-addr2line'), '-a', '-e', elf] + ['%x' % x for x in pcs], capture_output=True, text=True).stdout.split('\n')
line = {}
i = 0
while i < len(out) - 1:
    a = int(out[i], 16); line[a] = out[i + 1].split('/')[-1]; i += 2
byl = collections.Counter()
for pc, w in c.items(): byl[line.get(pc, '?')] += w
print('total %d' % tot)
for l, w in byl.most_common(top): print('%5.1f%%  %s' % (100.0 * w / tot, l))
