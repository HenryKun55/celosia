#!/usr/bin/env python3
"""walk_honest.py [--rev REV] (round NB50 fork B): decomp_walk.cpp's markers as they are and "honest": every guest register
write through the walk's uncounted names (G::a, `g.a(r, v)`, and the walk's `set(r, v)` lambda) spelled as the counted
SET_GPR_U32(ctx, r, v) it is (the lambda's / G::a's own definitions dropped), then tools/t2_markers.py COLS and
tools/nb44kit/gacount.py on both texts."""
import os
import re
import subprocess
import sys

T = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, T)
import t2_markers as M  # noqa: E402

F = 'game/overrides/decomp_walk.cpp'
a = sys.argv[1:]
WT = os.path.dirname(T)
if a and a[0] == '--rev':
    text = subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (a[1], F)], capture_output=True, text=True, check=True).stdout
else:
    text = open(os.path.join(WT, F)).read()


def honest(t):
    t = re.sub(r'^.*void a\(int reg, uint32_t v\) const \{.*\}\n', '', t, flags=re.M)
    t = re.sub(r'^.*auto set = \[&\]\(int r, uint32_t v\) \{.*\};\n', '', t, flags=re.M)
    n1 = len(re.findall(r'\bg\.a\(', t))
    t = re.sub(r'\bg\.a\(', 'SET_GPR_U32(ctx, ', t)
    n2 = len(re.findall(r'(?<![\w.])set\((?=\d)', t))
    t = re.sub(r'(?<![\w.])set\((?=\d)', 'SET_GPR_U32(ctx, ', t)
    return t, n1, n2


def count(t):
    s = M.strip_comments(t)
    c = {k: len(re.findall(v, s)) for k, v in M.COLS.items()}
    p = subprocess.run([sys.executable, os.path.join(T, 'nb44kit', 'gacount.py'), '/dev/stdin'], input=t, capture_output=True, text=True).stdout.strip()
    return sum(c.values()), c, p


raw = count(text)
h, n1, n2 = honest(text)
hon = count(h)
print('raw    %d %s | %s' % (raw[0], raw[1], raw[2]))
print('honest %d %s | %s   (g.a %d, set %d spelled out)' % (hon[0], hon[1], hon[2], n1, n2))
