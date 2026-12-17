#!/usr/bin/env python3
"""weight.py <control overrides> <new overrides> <list>: (round ZL9) per function of the list, the grand-total markers its flip
removes: its lifted section in the control (decomp_liftd*.cpp) + its runner body (generated, when not dead) - its native text."""
import os
import re
import sys

WT = '/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02'
sys.path.insert(0, WT + '/tools')
import grand_total as G  # noqa: E402

RUN = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/runner'
ctl, new, lst = sys.argv[1:4]
SEC = re.compile(r'(?ms)^// (\w+) \(0x([0-9a-f]+)-0x[0-9a-f]+\)\nvoid \1\(uint8_t \*rdram.*?^\}\n')
NSEC = re.compile(r'(?m)^// (\w+) \(0x([0-9a-f]+)\)\n')
lift = {}
for f in os.listdir(ctl):
    if f.startswith('decomp_liftd') and f.endswith('.cpp'):
        for m in SEC.finditer(open(os.path.join(ctl, f), errors='replace').read()):
            lift[int(m.group(2), 16)] = m.group(0)
nat = {}
for f in os.listdir(new):
    if re.match(r'nb_(native_\d+\.cpp|inline\.h)$', f):
        t = open(os.path.join(new, f), errors='replace').read()
        ms = list(NSEC.finditer(t))
        for i, m in enumerate(ms):
            nat[int(m.group(2), 16)] = t[m.start():ms[i + 1].start() if i + 1 < len(ms) else len(t)]
gen = {}
for f in os.listdir(RUN):
    m = re.match(r'(\w+)_0x([0-9a-f]+)\.cpp$', f)
    if m:
        gen[int(m.group(2), 16)] = f
tot = 0
for ln in open(lst):
    if not ln.strip() or ln.startswith('#'):
        continue
    a = int(ln.split()[0], 16)
    s = lambda t: sum(G.count(t).values()) if t else 0
    l = s(lift.get(a))
    g = s(open(os.path.join(RUN, gen[a]), errors='replace').read()) if a in gen else 0
    n = s(nat.get(a))
    tot += l + g - n
    print('%08x %-48s lifted %6d generated %6d native %5d  gain %6d' % (a, ln.split()[1], l, g, n, l + g - n))
print('total gain %d' % tot)
