#!/usr/bin/env python3
# words.py <body A file> <body B file>: each run of VU0 / 128-bit words of B (x1 runner), found or not in A's (same words: same
# generated macros). Round GB7's look at which gb6p blocks a body reuses.
import re
import sys
D = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1/runner/'


def words(f):
    return [(int(a, 16), w, rest) for a, w, rest in re.findall(r'// 0x([0-9a-f]+): 0x([0-9a-f]+)  (.*)', open(D + f).read())]


a = words(sys.argv[1])
b = words(sys.argv[2])


def vu(w):
    return w[:2] in ('4b', '4a', '71', '48')


sa = ' '.join(w for _, w, _ in a if vu(w))
run = []


def flush():
    if run:
        s = ' '.join(w for _, w, _ in run)
        print(hex(run[0][0]), len(run), 'FOUND' if s in sa else 'NEW')


for x in b:
    if vu(x[1]):
        run.append(x)
    else:
        if x[2].startswith(('lqc2', 'sqc2', 'lq ', 'addiu', 'sq', 'daddu', 'lui')):
            continue
        flush()
        run = []
flush()
