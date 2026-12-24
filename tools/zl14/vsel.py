#!/usr/bin/env python3
"""vsel.py <verdicts> <list> [kinds] (round ZL13b): the tally of tools/zl14/verd.py verdicts over the functions of <list>; with [kinds]
(comma list) prints those functions' verdict lines instead."""
import collections
import sys

want = {l.split()[0] for l in open(sys.argv[2]) if l.strip() and l[0] != '#'}
kinds = set(sys.argv[3].split(',')) if len(sys.argv) > 3 else None
t = collections.Counter()
for l in open(sys.argv[1]):
    if l[0] == '#' or not l.strip():
        continue
    q = l.split()
    if q[0] not in want:
        continue
    t[q[3]] += 1
    if kinds and q[3] in kinds:
        print(l.rstrip()[:230])
if not kinds:
    print(dict(t), sum(t.values()))
