#!/usr/bin/env python3
# p2bsum.py <err.txt> [first window] [last window] (round SP5): the clock brackets' "[p2b] w" lines (SOTC_P2BRACKET_CLOCK=1) averaged
# over windows [first, last]: per bracket calls a frame, inclusive and self microseconds a frame, its parent. Sorted by inclusive.
import re, sys
from collections import defaultdict

path = sys.argv[1]
w0 = int(sys.argv[2]) if len(sys.argv) > 2 else 4
w1 = int(sys.argv[3]) if len(sys.argv) > 3 else 10**9
rx = re.compile(r'^\[p2b\] w (\d+) frames \S+: (\S+) calls/f ([\d.]+).*?\| incl ([\d. ]+)\| self ([\d. ]+?)(?: par=(\S+))?\s*$')
acc = defaultdict(lambda: [0.0, 0.0, 0.0, 0, ''])
wins = set()
for line in open(path, errors='replace'):
    m = rx.match(line)
    if not m:
        continue
    w = int(m.group(1))
    if w < w0 or w > w1:
        continue
    wins.add(w)
    a = acc[m.group(2)]
    a[0] += float(m.group(3))
    a[1] += float(m.group(4).split()[-1])
    a[2] += float(m.group(5).split()[-1])
    a[3] += 1
    a[4] = m.group(6) or a[4]
n = max(1, len(wins))
print(f'windows {min(wins) if wins else "-"}-{max(wins) if wins else "-"} ({n}); us a frame (a bracket missing in a window counts 0)')
print(f'{"bracket":48s} {"calls/f":>8s} {"incl":>8s} {"self":>8s}  parent')
for k, a in sorted(acc.items(), key=lambda kv: -kv[1][1]):
    print(f'{k:48s} {a[0]/n:8.2f} {a[1]/n:8.0f} {a[2]/n:8.0f}  {a[4]}')
