#!/usr/bin/env python3
"""zl12col.py <docs/zl12_verdicts.txt> <out> (round ZL13b): ZL12's per-function verdict as tools/zl15/verd.py's zl11: column reads it
('<address> x x x <verdict>': verd.py takes the fifth field)."""
import sys

with open(sys.argv[2], 'w') as f:
    for l in open(sys.argv[1]):
        if l[0] == '#' or not l.strip():
            continue
        q = l.split()
        f.write('%s %s - - %s\n' % (q[0], q[1], q[3]))
