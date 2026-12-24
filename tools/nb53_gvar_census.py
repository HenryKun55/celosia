#!/usr/bin/env python3
"""nb53_gvar_census.py (round NB53, docs/nb53.md section "nb_structs.h"): what nb_structs.h's 3 647 ram= markers are and who uses them.

Every ram= marker of nb_structs.h is an address literal 0x1xxxxxx in its `namespace g` (the module data globals): a gvar<T> view
(i8_ / i32_ / f32_ / u64_ / q_ ...) or an address constant a_XXXXXXXX. The structs S#### themselves carry no marker. For each
address this prints:
  views      the g:: names at that address (gvar types and a_);
  nat / hand how many times the names are used in nb_native_*.cpp (generated natives) and in the other hand files;
  lit        hand files (not nb_*) that spell the address as a literal;
  guest      the still-compiled generated functions (x1/runner minus game/runner_native.txt / runner_dead.txt) that form the address
             with a lui / addiu|load|store pair (exact), and those that take an address at most 0x200 below it (near: a base the
             guest may index up to it);
and classes the address:
  A  native only, never address-taken (no a_ use, no guest, no literal): could become a host variable (real out of PS2);
  B  native only but address-taken (a_ use: passed to a callee or stored as a pointer): a host object needs the callees native too;
  C  guest near only (a base below it): needs the guest base user checked by hand;
  D  guest exact or literal: shared with guest / hand code, stays in the block until those are native.

usage: nb53_gvar_census.py [--runner DIR] [--tsv FILE]
"""
import argparse
import collections
import glob
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
OV = os.path.join(WT, 'game/overrides')
ap = argparse.ArgumentParser()
ap.add_argument('--runner', default='/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1/runner')
ap.add_argument('--tsv', default=None)
ap.add_argument('--with-dead', action='store_true', help='scan runner_dead.txt bodies too (held by lifted / typed / hand code that may still '
                'do what the MIPS did): the conservative census')
a = ap.parse_args()

COUNTED = re.compile(r'^0x0?1[0-9A-Fa-f]{6}u?$')
src = open(os.path.join(OV, 'nb_structs.h')).read()
g = src[src.index('namespace g '):]
names = collections.defaultdict(list)  # addr -> [(name, kind)]
for m in re.finditer(r'inline constexpr gvar<([\w:]+)> (\w+)\{(0x[0-9a-f]+)u\};', g):
    names[int(m.group(3), 16)].append((m.group(2), m.group(1)))
for m in re.finditer(r'inline constexpr uint32_t (a_\w+) = (0x[0-9a-f]+)u;', g):
    names[int(m.group(2), 16)].append((m.group(1), 'addr'))
counted = {ad for ad in names if 0x1000000 <= ad <= 0x1FFFFFF}

# uses of the g:: names
use_nat = collections.Counter(); use_hand = collections.Counter(); lit = collections.defaultdict(set)
tok = re.compile(r'\b((?:[iu](?:8|16|32|64)|f32|f64|q|a)_[0-9a-f]{8})\b')
hexlit = re.compile(r'\b0x0?(1[0-9A-Fa-f]{6})u?\b')
for p in sorted(glob.glob(os.path.join(OV, '*'))):
    b = os.path.basename(p)
    if b == 'nb_structs.h' or not os.path.isfile(p):
        continue
    t = open(p, errors='replace').read()
    nat = b.startswith('nb_native_')
    for m in tok.finditer(t):
        (use_nat if nat else use_hand)[m.group(1)] += 1
    if not b.startswith('nb_'):
        for m in hexlit.finditer(t):
            lit[int(m.group(1), 16)].add(b)

# the guest: still-compiled generated bodies
skip = set()
for f in ('game/runner_native.txt',) + (() if a.with_dead else ('game/runner_dead.txt',)):
    for line in open(os.path.join(WT, f)):
        line = line.strip()
        if line and not line.startswith('#'):
            skip.add(line)
INS = re.compile(r'^\s*// 0x([0-9a-f]+): 0x[0-9a-f]+\s+(\w+)\s+(.*)$')
REG = r'\$(\w+)'
exact = collections.defaultdict(set); taken = collections.defaultdict(set)
nfun = 0
for p in glob.glob(os.path.join(a.runner, '*_0x*.cpp')):
    fn = os.path.basename(p)[:-4]
    if fn in skip:
        continue
    nfun += 1
    hi = {}
    for line in open(p, errors='replace'):
        m = INS.match(line)
        if not m:
            continue
        op, args = m.group(2), m.group(3).split(' (Delay')[0]
        r = re.findall(REG, args)
        if op == 'lui' and r:
            v = re.search(r',\s*(-?0x[0-9a-fA-F]+|-?\d+)\s*$', args)
            if v:
                hi[r[0]] = (int(v.group(1), 0) & 0xFFFF) << 16
            continue
        mm = re.search(r'(-?0x[0-9a-fA-F]+|-?\d+)\(\$(\w+)\)', args)
        if mm and mm.group(2) in hi:  # load / store off a lui
            off = int(mm.group(1), 0)
            ad = (hi[mm.group(2)] + (off - 0x10000 if off >= 0x8000 else off)) & 0xFFFFFFFF
            exact[ad].add(fn)
            continue
        if op in ('addiu', 'daddiu', 'ori') and len(r) >= 2 and r[1] in hi:
            v = re.search(r',\s*(-?0x[0-9a-fA-F]+|-?\d+)\s*$', args)
            if v:
                off = int(v.group(1), 0)
                if op != 'ori' and off >= 0x8000:
                    off -= 0x10000
                ad = (hi[r[1]] + off) & 0xFFFFFFFF
                exact[ad].add(fn); taken[ad].add(fn)
                if r[0] != r[1]:
                    pass
            hi.pop(r[0], None)
            continue
        if r and op not in ('sw', 'sd', 'sh', 'sb', 'sq', 'swc1', 'sqc2', 'beq', 'bne', 'jr', 'jalr'):
            hi.pop(r[0], None)

tk = sorted(taken)
import bisect
def near(ad):
    i = bisect.bisect_right(tk, ad)
    out = set()
    j = i - 1
    while j >= 0 and ad - tk[j] <= 0x200:
        out |= taken[tk[j]]
        j -= 1
    return out

rows = []
cls = collections.Counter(); clsm = collections.Counter()
for ad in sorted(counted):
    v = names[ad]
    nn = sum(use_nat[n] for n, _ in v); nh = sum(use_hand[n] for n, _ in v)
    addr_taken = any(k == 'addr' and (use_nat[n] + use_hand[n]) for n, k in v)
    ge = exact.get(ad, set()); gn = near(ad) - ge
    lt = lit.get(ad, set())
    if ge or lt:
        c = 'D'
    elif gn:
        c = 'C'
    elif addr_taken:
        c = 'B'
    else:
        c = 'A'
    mk = len(v)  # one marker a declaration
    cls[c] += 1; clsm[c] += mk
    rows.append((ad, c, mk, ','.join('%s:%s' % (n, k) for n, k in v), nn, nh, len(ge), len(gn), ';'.join(sorted(lt))))
unused = sum(1 for r in rows if r[4] + r[5] == 0)
unused_m = sum(r[2] for r in rows if r[4] + r[5] == 0)
print('nb53_gvar_census: %d counted addresses, %d markers (declarations), %d guest functions compiled' % (len(rows), sum(clsm.values()), nfun))
print('  declared but used by no file: %d addresses, %d markers' % (unused, unused_m))
for c in 'ABCD':
    print('  class %s: %5d addresses %5d markers' % (c, cls[c], clsm[c]))
if a.tsv:
    with open(a.tsv, 'w') as f:
        f.write('addr\tclass\tmarkers\tviews\tnative_uses\thand_uses\tguest_exact_fns\tguest_near_fns\tliteral_files\n')
        for r in rows:
            f.write('0x%07x\t%s\t%d\t%s\t%d\t%d\t%d\t%d\t%s\n' % r)
