#!/usr/bin/env python3
"""ps1_check.py <dump>: nobody that stays can reach a deleted function (round PS1).

For every "gone" function of docs/ps1_*.txt: the calls (jal / j) and address makings (lui + addiu) in functions that are not on
the lists as entry / gone, and the pointers in the RAM dump's data outside the symbol tables. For every "entry": that a
SOTC_REMADE answers it. Prints what it finds; exit 1 when anything is."""
import bisect
import csv
import glob
import os
import re
import struct
import sys

WT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
MAIN = re.sub(r'/\.claude/worktrees/[^/]+$', '', WT)
kind = {}
for f in glob.glob(WT + '/docs/ps1_*.txt'):
    for line in open(f):
        p = line.split()
        if len(p) >= 3 and p[0].startswith('0x'):
            kind[int(p[0], 16)] = (p[1], p[2])
fn = sorted((int(r[1], 16), int(r[2], 16), r[0]) for r in list(csv.reader(open(MAIN + '/build/recomp/game/functions.csv')))[1:])
start = [f[0] for f in fn]
mem = open(sys.argv[1], 'rb').read()
word = struct.unpack('<%dI' % (len(mem) // 4), mem)
found = 0


def of(a):
    i = bisect.bisect_right(start, a) - 1
    return fn[i] if i >= 0 and a < fn[i][1] else None


for lo, hi, name in fn:
    if kind.get(lo, ('', ''))[1] in ('gone', 'entry'):
        continue
    reg = {}
    for a in range(lo, hi, 4):
        x = word[a >> 2]
        op, rs, rt, im = x >> 26, x >> 21 & 31, x >> 16 & 31, x & 0xFFFF
        t = None
        if op in (2, 3):
            t = (x & 0x3FFFFFF) << 2
        elif op == 15:
            reg[rt] = im << 16
        elif op == 9 and rs in reg:
            t = (reg[rs] + im - (0x10000 if im & 0x8000 else 0)) & 0xFFFFFFFF
            if rt != rs:
                reg[rt] = t
        if t in kind and kind[t][1] == 'gone':
            print('%s (0x%x) reaches %s' % (name, a, kind[t][0]))
            found += 1
for i, v in enumerate(word):
    if v in kind and kind[v][1] == 'gone' and not of(i * 4):
        size = of(v)[1] - v
        n, info = word[i + 1:i + 3]
        if n and (info & 255) in (0x12, 0x22) and (abs(n - size) <= 16 or word[i - 2] & 255 == 0x12):
            continue
        # What a dump of a build with the old code holds: the old players' table, the stream library's callback word, the sound library's message tables and its tick's list, the menus of
        # the debug test createAdpcmTest (nothing reaches it); and three that are no pointers (a stack's leftover, a screen
        # position, texture positions).
        if any(a <= i * 4 < b for a, b in ((0x270BD0, 0x2719D0), (0x273EC0, 0x273EC4), (0x1E16E8, 0x1E1AD0), (0x273D40, 0x273DC0), (0x118FB0C, 0x118FD60), (0x11F6000, 0x11F8000))) or word[i + 1] >> 24 in (0x0A,) or i * 4 & ~0xFFFF == 0x16F0000 or word[i + 1] - v == 0x803:
            continue
        print('data 0x%x holds %s (%s)' % (i * 4, kind[v][0], ' '.join('%x' % w for w in word[i - 2:i + 3])))
        found += 1
remade = set()
for f in glob.glob(WT + '/game/overrides/*.cpp'):
    remade |= {int(m, 16) for m in re.findall(r'^SOTC_REMADE\(0x([0-9A-Fa-f]+)u', open(f, errors='replace').read(), flags=re.M)}
for a, (n, k) in sorted(kind.items()):
    if k == 'entry' and a not in remade:
        print('entry %s has no adapter' % n)
        found += 1
    if k == 'gone' and a in remade:
        print('gone %s has one' % n)
        found += 1
print('%d functions, %d adapters, %d found' % (len(kind), len(remade), found))
sys.exit(found != 0)
