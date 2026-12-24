#!/usr/bin/env python3
"""fnrank.py (round NB32): grand_total's markers per top-level function of the hand files (game/overrides' "other" layer,
the generated files left out), heaviest first.

usage: fnrank.py [--rev REV] [-n N] [--grep RX]
"""
import argparse
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import grand_total as G  # noqa: E402

SKIP = ('nb_structs.h', 'vita_hot_order.ld', 'z2_stubs.inc', 'lift_decls.h')
ap = argparse.ArgumentParser()
ap.add_argument('--rev', default='HEAD')
ap.add_argument('-n', type=int, default=60)
ap.add_argument('--grep', default=None)
a = ap.parse_args()
rows = []
for name, text in G.overrides(a.rev):
    if G.LIFTED.match(name) or G.TYPED.match(name) or name.startswith('nb_native') or name in SKIP:
        continue
    if a.grep and not re.search(a.grep, name):
        continue
    s = G.T.strip_comments(text)
    stack = []
    st = 0
    hdr = ''
    for m in re.finditer(r'[{}]', s):
        if m.group() == '{':
            pre = s[max(0, m.start() - 300):m.start()].rstrip()
            isfn = bool(re.search(r'\)\s*(const|noexcept|override|mutable)?\s*(->\s*[\w:<>]+\s*)?$', pre)) and \
                not re.search(r'\b(if|for|while|switch|catch)\s*\(', pre.split('\n')[-1])
            infn = any(stack)
            stack.append(isfn and not infn)
            if isfn and not infn:
                st = m.start()
                hdr = pre.split('\n')[-1].strip()
        else:
            k = stack.pop() if stack else False
            if k:
                body = s[st:m.end()]
                c = G.count(body)
                rows.append((G.total(c), name, hdr[:100], body.count('\n')))
rows.sort(reverse=True)
for r in rows[:a.n]:
    print('%6d %5d %-28s %s' % (r[0], r[3], r[1], r[2]))
