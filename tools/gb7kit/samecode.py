#!/usr/bin/env python3
# samecode.py <ref body file> <body file>: for each COP2 macro word (vXXX) of the body (x1 runner), the generated C of the same word in
# the reference body: same / differs / not there. Round GB7: which gb6p helpers (written from the reference's macros) can be reused.
import re
import sys
D = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1/runner/'


def code(f):
    out = {}
    txt = open(D + f).read().split('\n')
    for i, ln in enumerate(txt):
        m = re.match(r'\s*// 0x([0-9a-f]+): 0x([0-9a-f]+)  (\S+)', ln)
        if m and m.group(3).startswith('v'):
            out.setdefault(m.group(2), []).append((m.group(1), m.group(3), txt[i + 1].strip()))
    return out


r = code(sys.argv[1])
b = code(sys.argv[2])
for w, lst in sorted(b.items(), key=lambda kv: kv[1][0][0]):
    for a, op, c in lst:
        if w not in r:
            print(a, w, op, 'NOT IN REF')
        elif any(c == rc for _, _, rc in r[w]):
            print(a, w, op, 'same')
        else:
            print(a, w, op, 'DIFFERS:', c[:160], '| ref:', r[w][0][2][:160])
