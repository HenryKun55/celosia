#!/usr/bin/env python3
"""synverd.py <list> <log>... (round ZL15, docs/zl15.md section 4): verdicts of a harness run with NBUT_REC2 + NBUT_SYNREC (synthetic calls on
real calls' memory). Per function, summed over the logs: real compared / bad (REAL lines), synrec run / compared / bad / slow / genfault /
natfault (SYNREC lines), STOPPED. Verdict 'native' when real compared > 0 and bad 0, synrec compared >= SYNCMP (env, default 10 000) and
run >= SYNMIN (default 20 000) with bad 0 and natfault 0, no STOPPED; else the first reason. Prints '<address> <name> <verdict> | ...'."""
import os
import re
import sys
from collections import defaultdict

SYNMIN = int(os.environ.get('SYNMIN', '20000'))
SYNCMP = int(os.environ.get('SYNCMP', '10000'))
lst, logs = sys.argv[1], sys.argv[2:]
R = defaultdict(lambda: [0, 0])
S = defaultdict(lambda: [0, 0, 0, 0, 0, 0])
ST = set()
first = {}
for p in logs:
    for l in open(p, errors='replace'):
        q = l.split()
        if not q:
            continue
        if q[0] == 'REAL' and 'compared' in q:
            d = dict(zip(q[3::2], q[4::2]))
            R[q[1]][0] += int(d['compared']); R[q[1]][1] += int(d['bad'])
        elif q[0] == 'SYNREC':
            d = dict(zip(q[3::2], (int(x) for x in q[4::2])))
            s = S[q[1]]
            s[0] += d['run']; s[1] += d['compared']; s[2] += d['bad']; s[3] += d['slow']; s[4] += d['genfault']; s[5] += d['natfault']
        elif q[0] == 'STOPPED':
            ST.add(q[1])
        elif q[0] == 'BAD' and q[1] not in first:
            first[q[1]] = l.strip()
for l in open(lst):
    if not l.strip() or l[0] == '#':
        continue
    a, n = l.split()[:2]
    r, s = R[a], S[a]
    v = 'real-BAD' if r[1] else 'stopped' if a in ST else 'unreached' if not r[0] else 'syn-BAD' if s[2] or s[5] else \
        'syn-short' if s[0] < SYNMIN or s[1] < SYNCMP else 'native'
    print('%s %-44s %-10s | real %d %d | synrec %d %d %d slow %d genfault %d natfault %d | %s' % (a, n, v, r[0], r[1], s[0], s[1], s[2], s[3], s[4], s[5], first.get(a, '')))
