#!/usr/bin/env python3
# noholder.py [runner]: round GB9 (kept by GB10, GB11) list of the compiled generated bodies (runner files not in game/runner_dead.txt) that nothing
# holds: no SOTC_REMADE / registration of their address, no lifted / typed / nb copy (`// name (0x` in game/overrides), sorted by
# grand_total markers. A rough cut of gb1_reach's "none" class (pick targets from it, then read the body).
import glob
import os
import re
import sys

WT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(WT, 'tools'))
import grand_total  # noqa: E402

R = sys.argv[1] if len(sys.argv) > 1 else '/Users/flaviohenrique/Documents/workspace/games/sotc/build/runner'
dead = set(l.strip() for l in open(os.path.join(WT, 'game/runner_dead.txt')) if l.strip() and not l.startswith('#'))
# (GB10: and the names game/runner_native.txt lists: an NB native defines those symbols, the generated body is not compiled)
dead |= set(l.strip() for l in open(os.path.join(WT, 'game/runner_native.txt')) if l.strip() and not l.startswith('#'))
ov = ''
for p in glob.glob(os.path.join(WT, 'game/overrides/*')):
    if os.path.isfile(p):
        ov += open(p, errors='replace').read()
held_addr = set(int(a, 16) for a in re.findall(r'(?:SOTC_REMADE|SOTC_DECOMP\w*)\(\s*0x([0-9A-Fa-f]+)', ov))
held_name = set(re.findall(r'// (\w+) \(0x', ov))
rows = []
for f in glob.glob(os.path.join(R, '*_0x*.cpp')):
    n = os.path.basename(f)[:-4]
    if n in dead:
        continue
    name, a = n.rsplit('_0x', 1)
    a = int(a, 16)
    if a in held_addr or name in held_name or n in held_name:
        continue
    rows.append((grand_total.total(grand_total.count(open(f, errors="replace").read())), n))
for c, n in sorted(rows, reverse=True):
    print(c, n)
