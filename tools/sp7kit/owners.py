#!/usr/bin/env python3
# owners.py [tree]: round MG10 (MG7's) (MG4 / MG5 / MG6's rule): every address registered (SOTC_REMADE / SOTC_DECOMP_*) in more than one file of
# <tree>/game/overrides, one line each: address, then the files. Default tree: this worktree.
import glob, os, re, sys
T = sys.argv[1] if len(sys.argv) > 1 else os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
own = {}
for p in glob.glob(os.path.join(T, 'game/overrides/*')):
    if not os.path.isfile(p):
        continue
    for m in re.finditer(r'^\s*(SOTC_REMADE|SOTC_DECOMP\w*)\(\s*0x([0-9A-Fa-f]+)', open(p, errors='replace').read(), re.M):
        own.setdefault(int(m.group(2), 16), set()).add(os.path.basename(p))
two = {a: f for a, f in own.items() if len(f) > 1}
for a in sorted(two):
    print('%08x %s' % (a, ' '.join(sorted(two[a]))))
print('%d addresses registered, %d in more than one file' % (len(own), len(two)))
