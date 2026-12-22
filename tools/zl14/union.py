#!/usr/bin/env python3
"""union.py <out> <list>... (round ZL13b): the union of '<hex address> <name> ...' lists (first line of each address kept), sorted."""
import sys

rows = {}
for p in sys.argv[2:]:
    for l in open(p):
        if l.strip() and l[0] != '#':
            q = l.split()
            rows.setdefault(q[0], '%s %s' % (q[0], q[1] if len(q) > 1 else '?'))
with open(sys.argv[1], 'w') as f:
    for a in sorted(rows):
        f.write(rows[a] + '\n')
print('%d functions' % len(rows))
