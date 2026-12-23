#!/usr/bin/env python3
"""hotpc.py <prof.115> <prof.75> <elf> <function substring> [--top 25] (PERF5, PERF4): the busiest thread's samples in the window (115 - 75),
inside the one function whose demangled name contains the substring: weight per PC (top N, % of the function), with the
disassembly line of each PC. Vita3K estimates."""
import bisect
import collections
import os
import subprocess
import sys

NM = os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm')
OD = os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-objdump')
p1, p0, elf, sub = sys.argv[1:5]
top = int(sys.argv[sys.argv.index('--top') + 1]) if '--top' in sys.argv else 25


def load(p):
    c = collections.Counter()
    for line in open(p):
        f = line.split()
        if len(f) == 4:
            c[(int(f[0]), int(f[1], 16))] += int(f[3])
    return c


a, b = load(p1), load(p0)
d = collections.Counter({k: v - b.get(k, 0) for k, v in a.items() if v - b.get(k, 0) > 0})
th = collections.Counter()
for (t, _), w in d.items():
    th[t] += w
busy = th.most_common(1)[0][0]
out = subprocess.run([NM, '-n', '-C', '-S', '--defined-only', elf], capture_output=True, text=True).stdout
cand = []
for line in out.splitlines():
    p = line.split(' ', 3)
    if len(p) == 4 and p[2] in 'tTwW' and sub in p[3]:
        cand.append((int(p[0], 16) & ~1, int(p[1], 16), p[3]))
if not cand:
    raise SystemExit('no symbol with ' + sub)
lo, size, name = max(cand, key=lambda c: sum(w for (t, pc), w in d.items() if t == busy and c[0] <= (pc & ~1) < c[0] + c[1]))
pcs = collections.Counter()
for (t, pc), w in d.items():
    if t == busy and lo <= (pc & ~1) < lo + size:
        pcs[pc & ~1] += w
tot = sum(pcs.values())
print('%s: 0x%x size %d, %d weight in the window' % (name[:150], lo, size, tot))
dis = subprocess.run([OD, '-d', '--no-show-raw-insn', '--start-address=0x%x' % lo, '--stop-address=0x%x' % (lo + size), elf],
                     capture_output=True, text=True).stdout
ins = {}
for line in dis.splitlines():
    s = line.strip()
    if ':' in s:
        h = s.split(':', 1)[0]
        try:
            ins[int(h, 16)] = s.split(':', 1)[1].strip()
        except ValueError:
            pass
for pc, w in pcs.most_common(top):
    print('%6.2f%%  0x%x  %s' % (100.0 * w / tot, pc, ins.get(pc, '?')))
