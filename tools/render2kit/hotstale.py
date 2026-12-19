#!/usr/bin/env python3
# hotstale.py <vita_hot_order.ld> <elf> (RENDER2): the hot-order lines whose function (no wildcard) is not in the ELF.
import os, re, subprocess, sys
ld, elf = sys.argv[1:3]
nm = subprocess.run([os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm'), '--defined-only', elf], capture_output=True, text=True).stdout
have = set(l.split()[-1] for l in nm.splitlines() if l.strip())
lines = n = 0
stale = []
for l in open(ld):
    m = re.match(r'\s*\*\(\.text\.(\S+) ', l)
    if not m:
        continue
    lines += 1
    name = m.group(1)
    if '*' in name:
        continue
    n += 1
    if name not in have:
        stale.append(name)
print('%d lines, %d named, %d stale' % (lines, n, len(stale)))
for s in stale:
    print('  stale:', s)
