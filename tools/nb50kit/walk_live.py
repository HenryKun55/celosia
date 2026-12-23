#!/usr/bin/env python3
"""walk_live.py [runner] [label...] (round NB50 fork B): register liveness of DispDispObjGroupModel's MIPS code (the
instruction words in the generated body's comments, x1/runner), to find which registers the recompiled walk reads when
decomp_walk.cpp resumes it at a loop head (0x10f5348 / 0x10f5710). Calls (jal / jalr) read a0-a3 / sp and keep s0-s7 / fp
(the ABI); every other register they may change. Prints the live GPRs at the labels."""
import re
import sys

R = sys.argv[1] if len(sys.argv) > 1 else '/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1/runner'
src = open(R + '/DispDispObjGroupModel_0x10f52c8.cpp').read()
ins = {}
for a, w in re.findall(r'// 0x([0-9a-f]+): 0x([0-9a-f]+)\s', src):
    ins[int(a, 16)] = int(w, 16)
NAMES = 'zero at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 s0 s1 s2 s3 s4 s5 s6 s7 t8 t9 k0 k1 gp sp fp ra'.split()
CALLER = set(range(1, 16)) | {24, 25, 31}


def rw(w):
    op, rs, rt, rd, fn = w >> 26, (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31, w & 63
    if w == 0:
        return set(), set(), None
    if op == 0:
        if fn in (0x2d, 0x25, 0x24, 0x21, 0x2b, 0x2f, 0x23):
            return {rs, rt}, {rd}, None
        if fn in (0x38, 0x3a, 0x00, 0x02, 0x3c, 0x3e, 0x3f, 0x3b):
            return {rt}, {rd}, None
        if fn == 0x08:
            return {rs}, set(), 'jr'
        if fn == 0x09:
            return {rs}, {rd}, 'call'
        raise SystemExit('special %x' % fn)
    if op == 0x03:
        return set(), {31}, 'call'
    if op in (0x09, 0x0c, 0x0b, 0x0d, 0x19):
        return {rs}, {rt}, None
    if op == 0x0f:
        return set(), {rt}, None
    if op in (0x23, 0x37, 0x20, 0x24, 0x21, 0x25, 0x27):
        return {rs}, {rt}, None
    if op in (0x31, 0x36, 0x35):
        return {rs}, set(), None
    if op in (0x2b, 0x3f, 0x28, 0x29):
        return {rs, rt}, set(), None
    if op in (0x39, 0x3e, 0x3d):
        return {rs}, set(), None
    if op in (0x04, 0x05):
        return {rs, rt}, set(), 'br'
    if op in (0x14, 0x15):
        return {rs, rt}, set(), 'brl'
    if op == 0x11:
        if rs == 0x04:
            return {rt}, set(), None
        if rs == 0x00:
            return set(), {rt}, None
        if rs == 0x08:
            return set(), set(), 'brl' if (w >> 17) & 1 else 'br'
        return set(), set(), None
    if op == 0x12:
        if rs in (0x01, 0x02, 0x05, 0x06):
            raise SystemExit('cop2 move %08x' % w)
        return set(), set(), None
    raise SystemExit('op %x' % op)


def target(a, w):
    o = w & 0xffff
    if o & 0x8000:
        o -= 0x10000
    return a + 4 + (o << 2)


IN = {a: set() for a in ins}
EXIT = {2, 29, 31, 30} | set(range(16, 24))
changed = True
while changed:
    changed = False
    for a in sorted(ins, reverse=True):
        r, wr, k = rw(ins[a])
        prev = ins.get(a - 4)
        if prev is not None and rw(prev)[2] is not None:
            continue  # a delay slot: its branch / call node covers it
        if k in ('br', 'brl'):
            dr, dw, _ = rw(ins.get(a + 4, 0))
            t = target(a, ins[a])
            uncond = (ins[a] >> 26) == 0x04 and ((ins[a] >> 21) & 31) == 0 and ((ins[a] >> 16) & 31) == 0
            taken = (IN.get(t, set()) - dw) | dr
            fall = ((IN.get(a + 8, set()) - dw) | dr) if k == 'br' else IN.get(a + 8, set())
            new = (taken if uncond else taken | fall) | r
        elif k == 'call':
            dr, dw, _ = rw(ins.get(a + 4, 0))
            after = (IN.get(a + 8, set()) - CALLER) | {4, 5, 6, 7, 29}
            new = ((((after - dw) | dr) - wr) | r)
        elif k == 'jr':
            dr, dw, _ = rw(ins.get(a + 4, 0))
            new = ((EXIT - dw) | dr) | r
        else:
            new = (IN.get(a + 4, set()) - wr) | r
        new.discard(0)
        if new != IN[a]:
            IN[a] = new
            changed = True
for lab in (0x10f5348, 0x10f5710) + tuple(int(x, 16) for x in sys.argv[2:]):
    print('%08x live: %s' % (lab, ' '.join(NAMES[r] for r in sorted(IN[lab]))))
