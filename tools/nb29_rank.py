#!/usr/bin/env python3
"""nb29_rank.py: rank the hand files of game/overrides ("other" layer of grand_total.py) by markers.

usage: nb29_rank.py [--rev REV] [-n N] [--grep RX]
"""
import argparse
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import grand_total as G  # noqa: E402

ap = argparse.ArgumentParser()
ap.add_argument('--rev', default=None)
ap.add_argument('-n', type=int, default=80)
ap.add_argument('--grep', default=None)
a = ap.parse_args()
rows = []
for name, text in G.overrides(a.rev):
    if G.LIFTED.match(name) or G.TYPED.match(name) or name == 'lift_decls.h':
        continue
    if a.grep and not re.search(a.grep, name):
        continue
    c = G.count(text)
    rows.append((G.total(c), name, c, text.count('\n')))
rows.sort(reverse=True)
for t, n, c, lines in rows[:a.n]:
    print('%7d  %-40s %6d lines  %s' % (t, n, lines, ' '.join('%s=%d' % (k, c[k]) for k in G.KEYS)))
