#!/usr/bin/env python3
"""nb_abi.py: round NB1, the register interface of every function, from the MIPS alone (docs/decomp_nb1.md).

The natives of tools/nb_decomp.py have C++ parameters and results. Which registers those are is a whole-program question: an
input is a register some path reads before writing it, an output is a register the function may change AND some caller reads
after the call (or hands on to its own caller that reads it). This module computes both with one backward liveness over the
boot ELF's 9 024 functions, interprocedurally, to a fixed point:

  IN(F)    registers live at the entry, its callees' inputs included (the prologue saves of callee-saved registers do not count)
  MUST(F)  registers written on every path to a return
  MAY(F)   registers that may have changed at a return (the ones saved in the prologue and restored before every return have not)
  OUT(F)   registers live after some call of F (through tail calls and returns upward); for a function whose address is taken (a data
           word, a lui / addiu pair) or that host code calls: v0, v1, f0 as well, the results the EE ABI gives an unknown caller
  indirect calls read the argument registers and write every scratch register.

Locations (bit numbers): 0-31 a GPR's low 64 bits, 32-63 its upper 64 bits, 64-95 an FPU register, 96 the FP condition, 97 the FP
accumulator, 98 / 99 hi / lo, 100 / 101 hi1 / lo1, 102 sa, 103-134 a VU0 vf register, 135 vf ACC, 136 Q, 137-152 vi, 153 the VU0 flags,
154 I, 155 R.
"""
import bisect
import os
import pickle
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
from elfmini import Elf  # noqa: E402
from grand_total import main_repo  # noqa: E402

G, H, F, FCC, FACC, HI, LO, HI1, LO1, SA, VF, VACC, VQ, VI, VST, VII, VR = 0, 32, 64, 96, 97, 98, 99, 100, 101, 102, 103, 135, 136, 137, 153, 154, 155
VFL = 160  # 160 + 4 * n + lane: the lanes of vf n (n 32: ACC); VF + n / VACC name a whole register in this file's tables only
NLOC = VFL + 4 * 33
REGN = ['zero', 'at', 'v0', 'v1', 'a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 't4', 't5', 't6', 't7',
        's0', 's1', 's2', 's3', 's4', 's5', 's6', 's7', 't8', 't9', 'k0', 'k1', 'gp', 'sp', 'fp', 'ra']


def bit(*ls):
    m = 0
    for x in ls:
        m |= 1 << x
    return m


ARGS = bit(*range(4, 12), *range(F + 12, F + 20), 28, 29)
BASE = bit(28, 29)
RESULTS = bit(2, F)
SAVEDG = set(range(16, 24)) | {28, 30, 31}
SAVEDF = set(range(F + 20, F + 32))
FPFRAME = os.environ.get('ZL4_FPFRAME', '1') == '1'  # (round ZL4: find_saves follows a frame pointer's frame; 0: the old rule)
SCRATCH = bit(1, *range(2, 16), 24, 25, 31, *range(F, F + 20), FCC, FACC, HI, LO, HI1, LO1, SA) | bit(*range(H, H + 16), H + 24, H + 25) | bit(*range(VQ, VR + 1), *range(VFL + 4, NLOC))
# the compiler keeps no value in a scratch register over a call (checked: the uses after a call without a write in between are all
# partial writes, lwl / movz / mtc2's unused upper half); the VU0 registers do live over calls (inline assembly: the current matrix)
KILL = SCRATCH & ~RESULTS & ~bit(*range(VQ, VR + 1), *range(VFL, NLOC))
ALL = (1 << NLOC) - 1


def s16(x):
    return x - 0x10000 if x & 0x8000 else x


def locname(x):
    if x < 32:
        return REGN[x]
    if x < 64:
        return 'h_' + REGN[x - 32]
    if x < 96:
        return 'f%d' % (x - 64)
    if VF <= x < VACC:
        return 'vf%d' % (x - VF)
    if VI <= x < VST:
        return 'vi%d' % (x - VI)
    if x >= VFL:
        n, l = divmod(x - VFL, 4)
        return ('vf%d' % n if n < 32 else 'vacc') + '.' + 'xyzw'[l]
    return {FCC: 'fcc', FACC: 'facc', HI: 'hi', LO: 'lo', HI1: 'hi1', LO1: 'lo1', SA: 'sa', VACC: 'vacc', VQ: 'vq', VST: 'vst', VII: 'vi_i', VR: 'vr'}.get(x, '?')


CSMAY = os.environ.get('NB6_CSMAY', '1') == '1'  # round NB6: the sub-thread switch's interface before MUST / MAY (round NB7: on by default; NB6_CSMAY=0 gives NB6's order)

# registers saved and put back as a whole, in two functions: the sub-thread switch, the VU0 register file's push / pop
CONTEXT_SWITCH = (0x1C9A40, 0x1B8668, 0x1B8770)

# Round NB9 (docs/decomp_nb9.md section 1): calls that never come back. 0x1c9e0c is the sub-thread switch's resume entry: isysJumpSubThread
# (0x1ca3c8) jumps there with the sub-thread's new stack and its argument, and it starts the sub-thread's body again at its resume address
# (the original's MIPS: a jump; round CO1's host code, decomp_subthread.cpp jump(): a C++ exception that unwinds every frame of the sub-thread,
# the natives' ones too, to its first frame). A jal / j to such an address is the block's end ('noret': no edge after it, not a return path);
# a function every one of whose ends is one (isysJumpSubThread) never returns either, to a fixed point (analyse()). NB9_NORET=0: the rule
# before NB9 (the code after the call is reachable, the jump a call like any other).
NORET_ON = os.environ.get('NB9_NORET', '1') == '1'
NORET0 = (0x1C9E0C,)


class Unknown(Exception):
    pass


def creg(fs):
    """a COP2 control register's location (16 status, 17 MAC, 18 clip, 20 R, 21 I, 22 Q)"""
    return VI + fs if fs < 16 else {20: VR, 21: VII, 22: VQ}.get(fs, VST)


def lanes(reg, mask=15):
    """the lanes of vf `reg` (32: ACC) in a dest mask (bit 3 x ... bit 0 w)"""
    m = 0
    for i in range(4):
        if mask >> (3 - i) & 1:
            m |= 1 << (VFL + 4 * reg + i)
    return m


def vu_usedef(w):
    """COP2 macro instruction: (use, def) masks, by lane"""
    rs = w >> 21 & 31
    ft, fs, fd = w >> 16 & 31, w >> 11 & 31, w >> 6 & 31
    dest = w >> 21 & 15
    if rs < 16:
        if rs == 1:  # qmfc2 rt, fs
            return lanes(fs), bit(ft, H + ft)
        if rs == 5:  # qmtc2 rt, fs
            return bit(ft, H + ft), lanes(fs) if fs else 0
        if rs == 2:  # cfc2
            return bit(creg(fs)), bit(ft)
        if rs == 6:  # ctc2
            return bit(ft), bit(creg(fs))
        if rs == 8:
            return bit(VST), 0
        raise Unknown('cop2 rs %x' % rs)
    fn = w & 63

    def src(reg):
        return lanes(reg, dest)

    def bc(reg, l):
        return 1 << (VFL + 4 * reg + l)
    if fn < 0x3C:
        ddef = (lanes(fd, dest) if fd else 0) | bit(VST)
        if fn < 0x1C:  # broadcast forms: add sub madd msub max mini mul
            use = src(fs) | bc(ft, fn & 3)
            if 8 <= fn <= 15:
                use |= src(32)
            return use, ddef
        if fn in (0x1C, 0x1D, 0x1E, 0x1F):  # mulq maxi muli minii
            return src(fs) | (bit(VQ) if fn == 0x1C else bit(VII)), ddef
        if fn < 0x28:
            use = src(fs) | (bit(VQ) if fn in (0x20, 0x21, 0x24, 0x25) else bit(VII))
            if fn in (0x21, 0x23, 0x25, 0x27):
                use |= src(32)
            return use, ddef
        if fn < 0x30:
            if fn == 0x2E:  # opmsub
                return lanes(fs, 14) | lanes(ft, 14) | lanes(32, 14), (lanes(fd, 14) if fd else 0) | bit(VST)
            use = src(fs) | src(ft)
            if fn in (0x29, 0x2D):
                use |= src(32)
            return use, ddef
        if fn == 0x32:  # iaddi
            return bit(VI + (fs & 15)), bit(VI + (ft & 15))
        if fn in (0x30, 0x31, 0x34, 0x35):
            return bit(VI + (fs & 15), VI + (ft & 15)), bit(VI + (fd & 15))
        raise Unknown('vu fn %x' % fn)
    x = (w & 3) | (w >> 4 & 0x7C)
    adef = lanes(32, dest) | bit(VST)
    if x < 0x10 or 0x18 <= x <= 0x1B:
        use = src(fs) | bc(ft, x & 3)
        if 8 <= x <= 15:
            use |= src(32)
        return use, adef
    if 0x10 <= x <= 0x17 or x == 0x1D:  # itof / ftoi / abs
        return src(fs), lanes(ft, dest) if ft else 0
    if x in (0x1C, 0x1E):
        return src(fs) | (bit(VQ) if x == 0x1C else bit(VII)), adef
    if x == 0x1F:  # clip
        return lanes(fs, 14) | bc(ft, 3) | bit(VST), bit(VST)
    if 0x20 <= x <= 0x27:
        use = src(fs) | (bit(VQ) if x in (0x20, 0x21, 0x24, 0x25) else bit(VII))
        if x & 1:
            use |= src(32)
        return use, adef
    if x in (0x28, 0x29, 0x2A, 0x2C, 0x2D):
        use = src(fs) | src(ft)
        if x in (0x29, 0x2D):
            use |= src(32)
        return use, adef
    if x == 0x2E:  # opmula
        return lanes(fs, 14) | lanes(ft, 14), lanes(32, 14) | bit(VST)
    if x in (0x2F, 0x3B):  # nop / waitq
        return 0, 0
    if x == 0x30:  # move
        return src(fs), lanes(ft, dest) if ft else 0
    if x == 0x31:  # mr32: lane i takes lane i + 1
        u = 0
        for i in range(4):
            if dest >> (3 - i) & 1:
                u |= bc(fs, (i + 1) & 3)
        return u, lanes(ft, dest) if ft else 0
    if x in (0x38, 0x39, 0x3A):  # div / sqrt / rsqrt
        fsf, ftf = w >> 21 & 3, w >> 23 & 3
        return bc(ft, ftf) | (bc(fs, fsf) if x != 0x39 else 0), bit(VQ, VST)
    if x == 0x3C:  # mtir
        return bc(fs, w >> 21 & 3), bit(VI + (ft & 15))
    if x == 0x3D:  # mfir
        return bit(VI + (fs & 15)), lanes(ft, dest) if ft else 0
    if 0x40 <= x <= 0x43:  # rnext rget rinit rxor
        if x in (0x40, 0x41):
            return bit(VR), (lanes(ft, dest) if ft else 0) | bit(VR)
        return bit(VR) * (x == 0x43) | bc(fs, w >> 21 & 3), bit(VR)
    if x in (0x34, 0x35, 0x36, 0x37, 0x3E, 0x3F):  # lqi sqi lqd sqd ilwr iswr: VU0 memory
        return lanes(fs) | bit(VI + (ft & 15), VI + (fs & 15)), (lanes(ft) if ft else 0) | bit(VI + (ft & 15), VI + (fs & 15)) & ~bit(VI)
    raise Unknown('vu x %x' % x)


def usedef(w):
    """(use, def) of one instruction (no branch delay, calls handled by the caller)"""
    op, rs, rt, rd, sa, fn = w >> 26, w >> 21 & 31, w >> 16 & 31, w >> 11 & 31, w >> 6 & 31, w & 63
    if w == 0:
        return 0, 0
    if op == 0:
        if fn in (0, 2, 3, 0x38, 0x3A, 0x3B, 0x3C, 0x3E, 0x3F):
            return bit(rt), bit(rd)
        if fn in (0x0A, 0x0B):
            return bit(rs, rt, rd), bit(rd)
        if fn == 0x08:
            return bit(rs), 0
        if fn == 0x09:
            return bit(rs), bit(rd)
        if fn == 0x0C:  # syscall (round NB3): the EE kernel reads the call's number in v1 and its arguments in a0-a3, and answers in v0
            return bit(3, 4, 5, 6, 7), bit(2)
        if fn in (0x0D, 0x0F):
            return 0, 0
        if fn == 0x10:
            return bit(HI), bit(rd)
        if fn == 0x12:
            return bit(LO), bit(rd)
        if fn == 0x11:
            return bit(rs), bit(HI)
        if fn == 0x13:
            return bit(rs), bit(LO)
        if fn in (0x18, 0x19):
            return bit(rs, rt), bit(HI, LO, rd)
        if fn in (0x1A, 0x1B):
            return bit(rs, rt), bit(HI, LO)
        if fn == 0x28:
            return bit(SA), bit(rd)
        if fn == 0x29:
            return bit(rs), bit(SA)
        return bit(rs, rt), bit(rd)
    if op == 1:
        if rt in (0x18, 0x19):
            return bit(rs), bit(SA)
        return bit(rs), bit(31) if rt & 0x10 else 0
    if op in (2, 3):
        return 0, bit(31) if op == 3 else 0
    if op in (4, 5, 0x14, 0x15):
        return bit(rs, rt), 0
    if op in (6, 7, 0x16, 0x17):
        return bit(rs), 0
    if op in (8, 9, 0xA, 0xB, 0xC, 0xD, 0xE, 0x18, 0x19):
        return bit(rs), bit(rt)
    if op == 0xF:
        return 0, bit(rt)
    if op in (0x20, 0x21, 0x23, 0x24, 0x25, 0x27, 0x37):
        return bit(rs), bit(rt)
    if op in (0x22, 0x26, 0x1A, 0x1B):
        return bit(rs, rt), bit(rt)
    if op == 0x1E:
        return bit(rs), bit(rt, H + rt)
    if op == 0x1F:
        return bit(rs, rt, H + rt), 0
    if op in (0x28, 0x29, 0x2B, 0x3F, 0x2A, 0x2E, 0x2C, 0x2D):
        return bit(rs, rt), 0
    if op == 0x31:
        return bit(rs), bit(F + rt)
    if op == 0x39:
        return bit(rs, F + rt), 0
    if op == 0x36:
        return bit(rs), lanes(rt) if rt else 0
    if op == 0x3E:
        return bit(rs) | lanes(rt), 0
    if op in (0x2F, 0x33):
        return 0, 0
    if op == 0x10:
        return (bit(rt), 0) if rs == 4 else (0, bit(rt)) if rs == 0 else (0, 0)
    if op == 0x11:
        if rs == 0:
            return bit(F + rd), bit(rt)
        if rs == 4:
            return bit(rt), bit(F + rd)
        if rs == 2:
            return bit(FCC), bit(rt)
        if rs == 6:
            return bit(rt), bit(FCC)
        if rs == 8:
            return bit(FCC), 0
        if rs == 20:
            return bit(F + rd), bit(F + sa)
        if fn in (0x30, 0x32, 0x34, 0x36):
            return bit(F + rd, F + rt), bit(FCC)
        if fn in (4,):
            return bit(F + rt), bit(F + sa)
        if fn in (5, 6, 7, 0x24):
            return bit(F + rd), bit(F + sa)
        if fn in (0x18, 0x19, 0x1A):
            return bit(F + rd, F + rt), bit(FACC)
        if fn in (0x1C, 0x1D):
            return bit(F + rd, F + rt, FACC), bit(F + sa)
        if fn in (0x1E, 0x1F):
            return bit(F + rd, F + rt, FACC), bit(FACC)
        return bit(F + rd, F + rt), bit(F + sa)
    if op == 0x12:
        return vu_usedef(w)
    if op == 0x1C:
        q = bit(rs, rt, H + rs, H + rt)
        if fn in (0, 1, 4, 0x20, 0x21):
            return bit(rs, rt, HI, LO, HI1, LO1), bit(rd, HI, LO) if fn < 0x20 else bit(rd, HI1, LO1)
        if fn == 0x10:
            return bit(HI1), bit(rd)
        if fn == 0x12:
            return bit(LO1), bit(rd)
        if fn == 0x11:
            return bit(rs), bit(HI1)
        if fn == 0x13:
            return bit(rs), bit(LO1)
        if fn in (0x18, 0x19):
            return bit(rs, rt), bit(HI1, LO1, rd)
        if fn in (0x1A, 0x1B):
            return bit(rs, rt), bit(HI1, LO1)
        ex = bit(HI, LO, HI1, LO1) if (fn == 9 and sa in (0, 4, 8, 9, 0x0C, 0x0D, 0x10, 0x11, 0x14, 0x15, 0x1C, 0x1D)) or (fn == 0x29 and sa in (0, 3, 8, 9, 0x0C, 0x0D, 0x1C)) \
            or fn in (0x30, 0x31) else 0
        return q | ex, bit(rd, H + rd) | ex
    raise Unknown('op %x at word %08x' % (op, w))


class Fn:
    """one function: instructions, blocks, interface sets"""
    known = False  # a runtime stub whose arguments are listed (STUBARGS)


PLACEHOLDER = 0x1B7B60  # what the recompiler's ELF holds where a module refers to a symbol the game's linker resolves (tools/nb_linked.py)


def placeholder_sites(elf, dyn, starts=None):
    """round NB5 (docs/decomp_nb5.md): the relocation sites (build/recomp/game/dynamic_imm.txt) whose word in the recompiler's ELF still
    holds the placeholder: a lui 0x1b and the instructions that add 0x7b60 to it, a jal / j to 0x1b7b60. The game's linker writes them
    when it loads the module that defines the symbol and writes the placeholder back when it unloads it (a boot menu module: the live
    words of bootmccheckscript read lui 0x18a / lw -0x4630 at 5 s, lui 0x1b / lw 0x7b60 later), so no set of RAM dumps can call one a
    constant: a native reads each one at run time, as the recompiled code does. The rest are fixed (the ELF resolved them).

    Round NB7 (docs/decomp_nb7.md section 1): the pairing is by function, not by a 400-byte window. NB5 paired an immediate with the
    nearest relocated lui of its base register at most 400 bytes before it, and listed the lui only through such a pair. A script body
    keeps the lui in a callee-saved register across its calls (demo_op1: lui s6, 0x1b at its entry, `lw v0, 0x7b60(s6)` 950 bytes
    later in its wait loop), so the far immediates stayed constants beside a hi read at run time: linkhi() + 0x7b60, an address that
    exists only while the module is NOT loaded; with the module loaded the native read the demo manager's class from a wrong word and
    the opening's cinematic ended at once (NB6's NB6_CSMAY build v5). Now every relocated lui of the placeholder's hi is a site (178 of
    them had no immediate within 400 bytes: a lui in a branch's delay slot, a second lui of the same register on another path, or
    0x7b6c / 0x7b70 immediates, the symbol plus an offset), and so is every relocated immediate whose nearest relocated lui of its
    base register before it in its function is one, at any distance, or whose immediate is the placeholder's low half plus a small
    offset (0x7b60-0x7b7f). Reading a relocated word at run time is what the recompiled code does, so a site listed here that the
    linker never changes costs a load, never a wrong value. nb_ssa.py ins() reads any other relocated immediate on a run-time hi at run
    time too, and nb_decomp.py refuses a function where a hi read at run time still meets a constant immediate."""
    ds = set(dyn)
    out = set()
    if starts is None:
        starts = sorted(int(p[1], 16) for p in (l.strip().split(',') for l in open(main_repo() + '/build/recomp/game/functions.csv')) if len(p) == 4 and p[1].startswith('0x'))
    hi = PLACEHOLDER >> 16
    for a in dyn:
        i = elf.read32(a)
        if i is None:
            continue
        op = i >> 26
        if op in (2, 3):
            if (a & 0xF0000000) | (i & 0x3FFFFFF) << 2 == PLACEHOLDER:
                out.add(a)
            continue
        if op == 0x0F:
            if i & 0xFFFF == hi:
                out.add(a)
            continue
        if PLACEHOLDER & 0xFFFF <= i & 0xFFFF < (PLACEHOLDER & 0xFFFF) + 0x20:
            out.add(a)
            continue
        # the lui this immediate adds to: the nearest relocated lui of its base register before it in its function (as tools/nb_linked.py
        # pairs them, without its 400-byte window)
        k = bisect.bisect_right(starts, a) - 1
        f0 = starts[k] if k >= 0 else a - 400
        h = next((b for b in range(a - 4, f0 - 4, -4) if b in ds and elf.read32(b) >> 26 == 0x0F and elf.read32(b) >> 16 & 31 == i >> 21 & 31), None)
        if h is not None and elf.read32(h) & 0xFFFF == hi:
            out |= {a, h}
    return out


class Program:
    def __init__(self, elf=None, functions=None):
        mr = main_repo()
        self.elf = Elf(elf or mr + '/build/recomp/game/SOTC.elf')
        self.fns = {}
        self.names = {}
        for line in open(functions or mr + '/build/recomp/game/functions.csv'):
            p = line.strip().split(',')
            if len(p) == 4 and p[1].startswith('0x'):
                a, e = int(p[1], 16), int(p[2], 16)
                self.names[a] = p[0]
                f = Fn()
                f.addr, f.end, f.name = a, e, p[0]
                self.fns[a] = f
        self.starts = sorted(self.fns)
        # the words the game's linker patches when it loads the modules (docs/nb1_linked.txt)
        L = [l.split() for l in open(os.path.join(REPO, 'docs/nb1_linked.txt')) if l[0] != '#']
        self.linked = {int(a, 16): int(w, 16) for a, w in L if w != '*'}
        self.dynlink = {int(a, 16) for a, w in L if w == '*'}  # the target is not the same in every boot: read at run time
        # round NB5: and every site still holding the placeholder, which the dumps of nb1_linked.txt saw unlinked (1 299 more sites; 144 of
        # them in 18 natives of PG1's 67c57afc, the colossi's *BodyExpression among them; with GAMECORE's BLOCK functions bootChooseLangScript
        # and bootmccheckscript read the boot menu's class at 0x1b7b60: the boot's black screen)
        dyn = [int(x, 16) for x in open(mr + '/build/recomp/game/dynamic_imm.txt') if x[0] != '#' and x.strip()]
        self.dynlink |= placeholder_sites(self.elf, dyn, self.starts) - set(self.linked)
        self.dynall = set(dyn)  # round NB7: every relocated word (nb_ssa.py ins(): one on a hi read at run time is read at run time too)

    def owner(self, p):
        i = bisect.bisect_right(self.starts, p) - 1
        return self.starts[i] if i >= 0 and p < self.fns[self.starts[i]].end else None

    def word(self, a):
        w = self.linked.get(a)
        return self.elf.read32(a) if w is None else w


# Round ZL6 (docs/decomp_zl6.md section 2): ZL6_JTAB (default 0 = the old rule; 1: the far-bound rule below, left off: every function it frees ripples into unproven interfaces, see docs/decomp_zl6.md). A switch whose bound check (`sltiu`) lies more than 16
# instructions before its `jr` (the compiler scheduled the argument moves and the frame's saves between them: StartAnimationSubObjInfinitePart,
# iosTransTex) had no bound in jump_table()'s window, so the function was refused as an "indirect jump". far_bound() takes it from anywhere
# before the `sll` that scales the index, back to the function's start, only in the compiler's shape: `sltiu c, i, n` with i the index the
# `sll` scales, a `beq c, zero` / `beqz c` after it (the out-of-range branch), and neither i nor c written between the sltiu and the sll
# (straight-line code: no branch or jump, no label a branch of the function targets, between them).
JTAB6 = os.environ.get('ZL6_JTAB', '0') == '1'


def far_bound(f, idxreg, tabreg, scaled, spc):
    W = f.words
    for t, i in ((tabreg, idxreg), (idxreg, tabreg)):
        if i not in scaled:
            continue
        src, sll = scaled[i], spc[i]
        targets = set()
        for q, w in W.items():
            op = w >> 26
            if op in (4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17) or (op == 1 and (w >> 16 & 31) in (0, 1, 2, 3)):
                targets.add(q + 4 + 4 * s16(w & 0xFFFF))
        q = sll - 4
        cond = None
        while q >= f.addr:
            w = W[q]
            op = w >> 26
            if (q + 4) in targets:
                return None  # (a label between: another path may reach the sll)
            if op in (2, 3, 4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17) or (op == 0 and (w & 63) in (8, 9)) or (op == 1 and (w >> 16 & 31) in (0, 1, 2, 3, 0x10, 0x11, 0x12, 0x13)):
                if op in (4, 0x14) and (w >> 16 & 31) == 0 and cond is None:
                    cond = (q, w >> 21 & 31)  # (beq c, zero: the out-of-range branch; its delay slot is straight-line too)
                    q -= 4
                    continue
                return None
            if op == 0x0B and (w >> 21 & 31) == src:
                c = w >> 16 & 31
                if cond is None or cond[1] != c:
                    return None
                for x in range(q + 4, sll, 4):
                    if x != cond[0] and usedef(W[x])[1] & bit(src, c):
                        return None
                return (w & 0xFFFF, src)
            q -= 4
    return None


def jump_table(P, f, pc):
    """the targets of `jr reg` at pc when it is a switch: bounds from `sltiu`, the table from the lui / addiu pair before"""
    W = f.words
    reg = W[pc] >> 21 & 31
    lw = None
    lo = max(f.addr, pc - 4 * 16)
    q = pc - 4
    while q >= lo:
        w = W[q]
        if w >> 26 == 0x23 and w >> 16 & 31 == reg:
            lw = q
            break
        q -= 4
    if lw is None:
        return None
    base = W[lw] >> 21 & 31
    off = s16(W[lw] & 0xFFFF)
    # base = table + idx * 4: an addu of the table register and the scaled index
    tabreg = idxreg = None
    q = lw - 4
    while q >= lo:
        w = W[q]
        if w >> 26 == 0 and w & 63 == 0x21 and w >> 11 & 31 == base:
            tabreg, idxreg = (w >> 21 & 31, w >> 16 & 31)
            break
        q -= 4
    if tabreg is None:
        return None
    val = {}
    n = None
    scaled = {}
    spc = {}
    for q in range(lo, lw + 4, 4):
        w = W[q]
        op, rs, rt, rd = w >> 26, w >> 21 & 31, w >> 16 & 31, w >> 11 & 31
        if op == 0x0F:
            val[rt] = (w & 0xFFFF) << 16
        elif op == 9 and rs in val:
            val[rt] = (val[rs] + s16(w & 0xFFFF)) & 0xFFFFFFFF
        elif op == 0 and w & 63 == 0 and w >> 6 & 31 == 2:
            scaled[rd] = rt
            spc[rd] = q
        elif op == 0x0B:
            n = (w & 0xFFFF, rs)
    if n is None and JTAB6:
        n = far_bound(f, idxreg, tabreg, scaled, spc)
    for t, i in ((tabreg, idxreg), (idxreg, tabreg)):
        if t in val and i in scaled and n:
            tab = (val[t] + off) & 0xFFFFFFFF
            out = [P.word(tab + 4 * k) for k in range(n[0])]
            if all(x is not None and f.addr <= x < f.end for x in out):
                return out
    return None


def build(P, f):
    """blocks: start -> (pcs, succ, term) ; term: ('ret',) ('tail', addr) ('jr', targets) ('br',) ('call',)...
    Every block's pcs are in execution order with the delay slot moved before the transfer (likely branches: only on the taken edge,
    the slot is a block of its own there)."""
    f.words = {a: P.word(a) for a in range(f.addr, f.end, 4)}
    f.bad = None
    f.calls, f.indirect, f.vu = set(), False, False
    W = f.words
    if any(w is None for w in W.values()) or not W:
        f.bad = 'no text'
        return
    leaders = {f.addr}
    info = {}
    work = [f.addr]
    seen = set()
    # instruction-level CFG
    while work:
        p = work.pop()
        while p not in seen:
            seen.add(p)
            if p not in W:
                f.bad = 'runs off its end'
                return
            w = W[p]
            op, fn = w >> 26, w & 63
            t = None
            if op in (1, 4, 5, 6, 7, 0x14, 0x15, 0x16, 0x17) or (op in (0x11, 0x12) and w >> 21 & 31 == 8):
                if op == 1 and w >> 16 & 31 >= 0 and (w >> 16 & 31) in (0x18, 0x19):
                    p += 4
                    continue
                t = p + 4 + (s16(w & 0xFFFF) << 2)
                likely = op >= 0x14 or (op == 1 and w >> 16 & 2) or (op in (0x11, 0x12) and w >> 17 & 1)
                link = op == 1 and (w >> 16) & 0x10
                if link:
                    f.bad = 'bal'
                    return
                if p + 4 not in W:
                    f.bad = 'runs off its end'
                    return
                always = op == 4 and (w >> 21 & 31) == (w >> 16 & 31)
                info[p] = ('br', t, bool(likely), always)
                if t in W:
                    leaders.add(t)
                    work.append(t)
                else:
                    o = P.owner(t)
                    if o != t:
                        f.bad = 'branch into another function'
                        return
                    f.calls.add(t)
                seen.add(p + 4)
                if always:
                    break
                leaders.add(p + 8)
                p += 8
                continue
            if op in (2, 3):
                t = (p & 0xF0000000) | (w & 0x3FFFFFF) << 2
                if p in P.dynlink and op == 3 and p + 4 in W:
                    # round NB6: a jal the game's linker writes is a call whose target is read at run time, from the word in RAM, as the
                    # recompiled code reads it (`(word & 0x3ffffff) << 2`, an IndirectCall): an indirect call (the analysis: it reads the
                    # argument registers and writes every scratch register; nb_ssa.py: slot::dyn on nb::linkjal<pc>())
                    info[p] = ('icall', ('link', p))
                    f.indirect = True
                    seen.add(p + 4)
                    leaders.add(p + 8)
                    p += 8
                    continue
                if p in P.dynlink:  # round NB5: a jal / j the game's linker writes: the callee is not known here (NB6: a j still is)
                    f.bad = 'linked call'
                    f.indirect = True
                    return
                if p + 4 not in W:
                    f.bad = 'runs off its end'
                    return
                seen.add(p + 4)
                if t in getattr(P, 'noret', ()) and not (t in W and op == 2):  # (round NB9: a call or jump that never comes back)
                    info[p] = ('noret', t, op == 3)
                    f.calls.add(t)
                    break
                if op == 3:
                    info[p] = ('call', t)
                    f.calls.add(t)
                    leaders.add(p + 8)
                    p += 8
                    continue
                if t in W and t != f.addr:
                    info[p] = ('jump', t)
                    leaders.add(t)
                    work.append(t)
                elif t == f.addr:
                    info[p] = ('jump', t)
                else:
                    info[p] = ('tail', t)
                    f.calls.add(t)
                break
            if op == 0 and fn == 8:
                if p + 4 not in W:
                    f.bad = 'runs off its end'
                    return
                seen.add(p + 4)
                if w >> 21 & 31 == 31:
                    info[p] = ('ret',)
                    break
                tt = jump_table(P, f, p)
                if tt is None:
                    f.bad = 'indirect jump'
                    f.indirect = True
                    return
                info[p] = ('switch', tt)
                for x in tt:
                    leaders.add(x)
                    work.append(x)
                break
            if op == 0 and fn == 9:
                info[p] = ('icall', w >> 21 & 31)
                f.indirect = True
                seen.add(p + 4)
                leaders.add(p + 8)
                p += 8
                continue
            if op == 0 and fn == 0x0C:
                info[p] = ('syscall',)
            if op in (0x12, 0x36, 0x3E):
                f.vu = True
            p += 4
    # blocks
    blocks = {}
    for L in sorted(leaders):
        if L not in seen and L != f.addr:
            continue
        pcs = []
        p = L
        while True:
            k = info.get(p)
            if k and k[0] != 'syscall':
                kind = k[0]
                slot = p + 4
                if kind == 'br':
                    likely = k[2]
                    tgt = k[1] if k[1] in W else ('tail', k[1])
                    if k[3]:
                        blocks[L] = (pcs + [slot], [tgt], ('jump', p))
                    elif likely:
                        # the slot runs on the taken edge only: a block of its own, keyed by the slot's address + 1
                        blocks[L] = (pcs, [slot + 1, p + 8], ('br', p))
                        blocks[slot + 1] = ([slot], [tgt], ('jump', None))
                    else:
                        blocks[L] = (pcs, [tgt, p + 8], ('brd', p, slot))
                elif kind == 'jump':
                    blocks[L] = (pcs + [slot], [k[1]], ('jump', p))
                elif kind == 'call':
                    blocks[L] = (pcs + [slot], [p + 8], ('call', p, k[1]))
                elif kind == 'icall':
                    blocks[L] = (pcs + [slot], [p + 8], ('icall', p, k[1]))
                elif kind == 'tail':
                    blocks[L] = (pcs + [slot], [], ('tail', p, k[1]))
                elif kind == 'noret':  # (round NB9: the call never comes back: no successor, no return; k[2]: a jal (else a j))
                    blocks[L] = (pcs + [slot], [], ('noret', p, k[1], k[2]))
                elif kind == 'ret':
                    blocks[L] = (pcs + [slot], [], ('ret', p))
                elif kind == 'switch':
                    blocks[L] = (pcs, list(dict.fromkeys(k[1])), ('switch', p, k[1], slot))
                break
            pcs.append(p)
            p += 4
            if p in leaders:
                blocks[L] = (pcs, [p], ('jump', None))
                break
            if p not in W:
                f.bad = 'runs off its end'
                return
    # tail branches (a conditional branch to another function's entry): a block that only tail calls
    for L in list(blocks):
        pcs, succ, term = blocks[L]
        ns = []
        for s in succ:
            if isinstance(s, tuple):
                key = s[1] | 2
                blocks[key] = ([], [], ('tail', None, s[1]))
                ns.append(key)
            else:
                ns.append(s)
        blocks[L] = (pcs, ns, term)
    f.blocks = blocks
    # reverse post order
    order, st = [], set()

    stack = [(f.addr, iter(blocks[f.addr][1]))]
    st.add(f.addr)
    while stack:
        b, it = stack[-1]
        for s in it:
            if s not in st:
                st.add(s)
                stack.append((s, iter(blocks[s][1])))
                break
        else:
            order.append(b)
            stack.pop()
    f.order = order[::-1]
    for b in list(blocks):
        if b not in st:
            del blocks[b]
    find_saves(f)


def find_saves(f):
    """the saves of callee-saved registers into the frame (wherever the compiler put them: shrink-wrapped prologues too) whose
    every return path restores them, and the frame size; f.spoff: sp - entry sp at each block's start"""
    W = f.words
    f.saves, f.restores, f.frame = {}, set(), 0
    cand, loads = {}, {}  # slot -> {register}, ...
    regs = SAVEDG | SAVEDF

    def run(rest):
        """forward: (sp offset, registers that may differ from their entry value, fp's sp offset or None) per block; the saves seen while
        unchanged. Round ZL4 (ZL4_FPFRAME, on by default): a frame with a frame pointer: `daddu fp, sp, zero` gives fp the sp offset,
        `sw sp, o(fp)` / `lw sp, o(fp)` keep and take back an sp offset (an alloca's), `daddu sp, fp, zero` puts sp back to fp's offset
        before the restores (gamecore_sub_01421A68, manager_sub_01147F80: their restores were read at the alloca's offset, so every saved
        register looked changed for the caller: "output s0-s7 fp f20")"""
        st = {f.addr: (0, 0, None)}
        work = [f.addr]
        saves, ld, ends = {}, {}, []
        spslot = {}
        low = 0
        while work:
            b = work.pop()
            sp, c, fpo = st[b]
            pcs, succ, term = f.blocks[b]
            for p, ctl in seq_of(f, b):
                if ctl:
                    continue
                w = W[p]
                op, rs, rt = w >> 26, w >> 21 & 31, w >> 16 & 31
                if FPFRAME:
                    rd, fn = w >> 11 & 31, w & 63
                    if op == 0 and fn in (0x21, 0x25, 0x2D) and rt == 0 and rd == 30 and rs == 29:
                        fpo = sp
                        c |= 1 << 30
                        continue
                    if op == 0 and fn in (0x21, 0x25, 0x2D) and rt == 0 and rd == 29 and rs == 30:
                        if fpo is None:
                            return None
                        sp = fpo
                        continue
                    if op == 0x2B and rs == 30 and rt == 29 and fpo is not None:
                        k = fpo + s16(w & 0xFFFF)
                        spslot[k] = sp if spslot.get(k, sp) == sp else 'x'
                        continue
                    if op == 0x23 and rs == 30 and rt == 29:
                        v = spslot.get(fpo + s16(w & 0xFFFF)) if fpo is not None else None
                        if v is None or v == 'x':
                            return None
                        sp = v
                        continue
                    if fpo is not None:
                        try:
                            if usedef(w)[1] >> 30 & 1:
                                fpo = None
                        except Unknown:
                            fpo = None
                if op == 9 and rs == 29 and rt == 29:
                    sp += s16(w & 0xFFFF)
                    low = min(low, sp)
                    continue
                if rs == 29 and op in (0x3F, 0x1F, 0x2B, 0x39):
                    r = F + rt if op == 0x39 else rt
                    if r in regs:
                        saves.setdefault(p, (r, sp + s16(w & 0xFFFF), True))
                        if c >> r & 1:
                            saves[p] = (r, sp + s16(w & 0xFFFF), False)
                elif rs == 29 and op in (0x37, 0x1E, 0x23, 0x31):
                    r = F + rt if op == 0x31 else rt
                    if r in regs:
                        ld[p] = (r, sp + s16(w & 0xFFFF))
                        if p in rest:
                            c &= ~(1 << r)
                            continue
                try:
                    u, d = usedef(w)
                except Unknown:
                    d = 0
                c |= d
            if term[0] in ('call', 'icall'):
                c |= 1 << 31
            if term[0] in ('ret', 'tail'):
                ends.append((sp, c))
            for s in succ:
                o = st.get(s)
                if o is None:
                    st[s] = (sp, c, fpo)
                    work.append(s)
                elif o[0] != sp:
                    return None
                elif o[1] | c != o[1] or o[2] != fpo and o[2] is not None:
                    st[s] = (sp, o[1] | c, fpo if o[2] == fpo else None)
                    work.append(s)
        return st, saves, ld, ends, low
    r = run(set())
    if r is None:
        f.spoff = None
        return
    st, saves, ld, ends, low = r
    f.frame = -low
    slot = {}
    # (round ZL4, ZL4_FPFRAME: a slot is a save's only where a save of an unchanged register goes; a store of a saved register after it
    # changed, to a slot no such save uses, is a spill (Kite_GetPassageWork's `sd s2, 0(sp)` / `ld s2, 0(sp)`), not a save and its restore)
    okslot = {o for p, (reg, o, ok) in saves.items() if ok}
    for p, (reg, o, ok) in saves.items():
        if not FPFRAME or o in okslot:
            slot.setdefault(o, []).append((p, reg, ok))
    rest = {p for p, (reg, o) in ld.items() if o in slot and all(x[1] == reg for x in slot[o])}
    for _ in range(3):
        r = run(rest)
        st, saves, ld, ends, low = r
        bad = {reg for p, (reg, o, ok) in saves.items() if not ok and p in saves and any(ld[q][1] == o for q in rest)}
        good = set()
        for reg in regs:
            if all(not c >> reg & 1 for sp, c in ends) and reg not in bad:
                good.add(reg)
        rest = {p for p in rest if ld[p][0] in good}
    f.spoff = {b: s[0] for b, s in st.items()}
    f.restores = rest
    rr = {ld[p][0] for p in rest}
    f.saves = {p: reg for p, (reg, o, ok) in saves.items() if ok and (not ends or reg in rr and any(ld[q] == (reg, o) for q in rest))}


def seq_of(f, b):
    pcs, succ, term = f.blocks[b]
    if term[0] == 'brd':
        # the branch reads its operands before the slot runs
        return [(p, False) for p in pcs] + [(term[1], True), (term[2], False)]
    if term[0] == 'br':
        return [(p, False) for p in pcs] + [(term[1], True)]
    if term[0] == 'switch':
        return [(p, False) for p in pcs] + [(term[1], True), (term[3], False)]
    if term[0] == 'icall':
        return [(p, False) for p in pcs[:-1]] + [(term[1], True), (pcs[-1], False)]
    return [(p, False) for p in pcs]


# The argument registers each runtime stub reads (PS2Recomp/ps2xRuntime/src/lib: read from the host code, docs/decomp_nb1.md). Never guessed from
# the callers: a caller that hands its own argument on sets nothing before the call. A stub that is not here: what calls it is not converted.
STUBARGS = {n: k for k, s in {
    0: 'getpid rand sceGsResetPath sceCdInit _sceMcCoreSetCardSpec',
    1: 'sceClose close sceSifRemoveCmdHandler sceGsSyncPath scePad2Init scePad2CreateSocket scePad2GetState sceCdMmode _sceMcCoreCheckNewCard '
       '_sceMcCoreAuthentication _sceMcCoreWriteBack _sceMcCoreGetConnection _sceMcCoreCreateSocket _sceMcCoreDeleteSocket '
       '_sceMcCoreChangeSocketTypeDbc2Mc _sceMcCoreChangeSocketTypeMc2Dbc malloc fflush LoaderSysJumpRecoverPoint iosJumpRecoverPoint',
    2: 'fstat sceSifSetSreg scePad2Read scePad2GetButtonProfile _sceMcCoreGetCardSpec _sceMcCoreReadClock _sceMcCoreBlockErase _malloc_r _free_r _sceSDC _sceIDC',
    3: 'sceLseek lseek sceWrite write sceSifAddCmdHandler vfprintf vsprintf _calloc_r _realloc_r',
    4: '_sceMcCoreReadPage _sceMcCoreReadPage2 _sceMcCoreWritePage',
    8: 'printf scePrintf'}.items() for n in s.split()}


def stubargs(name):
    return STUBARGS.get(name.replace('ps2_', ''))


def noret_fix(P):
    """round NB9: P.noret, the addresses whose call never comes back: NORET0, then every function all of whose ends are such calls (no
    return, no tail jump), to a fixed point; the functions that call a new one are built again (their call is the block's end now)"""
    fns = P.fns
    while True:
        new = set()
        for a, f in fns.items():
            if f.bad or a in P.noret or not getattr(f, 'blocks', None):
                continue
            ts = [t[0] for _, _, t in f.blocks.values()]
            if 'noret' in ts and not any(k in ('ret', 'tail') for k in ts):
                new.add(a)
        if not new:
            return
        P.noret |= new
        for f in fns.values():
            if f.calls & new:
                build(P, f)


def analyse(P, extra_results=(), hosts=(), log=None, seeds=True):
    fns = P.fns
    P.noret = set(NORET0) if NORET_ON else set()
    for f in fns.values():
        build(P, f)
    if NORET_ON:
        noret_fix(P)
    for f in fns.values():
        f.DOUT = 0  # what direct callers read
        f.IN = f.MAY = f.OUT = 0
        f.MUST = ALL
    good = [f for f in fns.values() if not f.bad]
    for a in hosts:  # a runtime stub in the slot: an EE ABI call (the guest's own body never runs)
        if a in fns:
            fns[a].bad = 'host stub'
    good = [f for f in fns.values() if not f.bad]
    GARGS = bit(*range(4, 12), 28, 29)
    for f in fns.values():
        if f.bad:
            sc = SCRATCH & ~bit(*range(VQ, VR + 1), *range(VFL, NLOC)) if f.bad == 'host stub' else SCRATCH  # (a host stub leaves the VU0 alone)
            f.IN, f.MUST, f.MAY = GARGS if f.bad == 'host stub' else ARGS, sc, sc
            f.known = f.bad == 'host stub' and stubargs(f.name) is not None
            if f.known:
                f.IN = bit(*range(4, 4 + stubargs(f.name)), 28, 29)
    # taken addresses
    taken = set(extra_results)
    import struct
    tx = P.elf.exec_ranges()
    for vaddr, off, filesz, memsz, flags in P.elf.segments:
        ws = struct.unpack_from('<%dI' % (filesz // 4), P.elf.data, off)
        for i, w in enumerate(ws):
            p = vaddr + 4 * i
            if not any(lo <= p < hi for lo, hi in tx):
                if w in fns:
                    taken.add(w)
            elif w >> 26 in (9, 0x0D) and w >> 21 & 31:
                for j in range(1, 12):
                    v = ws[i - j] if i >= j else 0
                    if v >> 26 == 0x0F and v >> 16 & 31 == w >> 21 & 31:
                        lo16 = w & 0xFFFF
                        x = ((v & 0xFFFF) << 16) + (s16(lo16) if w >> 26 == 9 else lo16)
                        if x in fns:
                            taken.add(x)
                        break
    for a in taken if seeds else ():
        fns[a].OUT |= RESULTS
    # a function no code calls directly is reached by its address (a script table, a symbol looked up by name)
    called = {P.owner(t) for f in good for t in f.calls}
    for f in good:
        if f.addr not in called or re.match(r'SCR|nico_SCR', f.name):
            taken.add(f.addr)
            f.OUT |= RESULTS if seeds else 0
    P.taken = taken

    # per-block static use/def steps
    steps = {}
    for f in good:
        W = f.words
        sb = {}
        for b in f.order:
            L = []
            for p, isctl in seq_of(f, b):
                if p in f.saves or p in f.restores:
                    continue
                u, d = usedef(W[p])
                if isctl:
                    d = 0
                L.append((u & ~bit(0, H, VI, *range(VFL, VFL + 4)), d & ~bit(0, H, VI, *range(VFL, VFL + 4))))
            # compress
            U = D = 0
            for u, d in L:
                U |= u & ~D
                D |= d
            sb[b] = (U, D)
        steps[f.addr] = sb

    def callee(t):
        o = P.owner(t)
        return fns[o] if o is not None else None
    # the sub-thread switch (isysWakeupSubThread) saves and restores every register: to its callers, an ordinary call. Round NB6: set before
    # MUST / MAY are computed (it was set after them, so the switch's own MIPS, which loads every register from the other sub-thread's save
    # area, had already put s0-s8 / f20-f31 / ra in the MAY of every function that calls it: scrRun and its 192 callers were refused, a
    # caller reading s2 after the call). NB6 kept it off: with it the opening's and the title's cinematics were skipped. Round NB7 found
    # why (docs/decomp_nb7.md section 1): not this order but placeholder_sites' 400-byte window (demo_op1 / demo_title read the demo manager
    # through a linked hi and a constant lo); fixed there, so this is on by default (NB6_CSMAY=0: the old order; the cache key has the knob)
    if CSMAY:
        for a in CONTEXT_SWITCH:
            fns[a].bad = 'context switch'
            fns[a].IN, fns[a].MAY, fns[a].MUST = ARGS, SCRATCH if a == 0x1C9A40 else bit(*range(1, 32), *range(H, H + 32)) & SCRATCH, SCRATCH if a == 0x1C9A40 else 0
        good = [f for f in good if not f.bad]
    savedmask = {f.addr: bit(*f.saves.values()) if f.saves else 0 for f in good}
    # MUST / MAY (forward), then IN / OUT (backward), to a fixed point
    users = {}
    for f in good:
        for t in f.calls:
            o = P.owner(t)
            if o is not None:
                users.setdefault(o, set()).add(f.addr)
    work = {f.addr for f in good}
    rounds = 0
    while work:  # MAY grows, MUST shrinks
        rounds += 1
        nxt = set()
        for a in work:
            f = fns[a]
            may = {f.addr: 0}
            must = {f.addr: 0}
            wl = [f.addr]
            rmay, rmust = 0, ALL
            while wl:
                b = wl.pop()
                U, D = steps[a][b]
                m, n = may[b] | D, must[b] | D
                term = f.blocks[b][2]
                if term[0] in ('call', 'tail'):
                    c = callee(term[2])
                    if c is None:
                        m |= SCRATCH
                    else:
                        m |= c.MAY | bit(31)
                        n |= c.MUST | bit(31)
                elif term[0] == 'icall':
                    m |= SCRATCH
                if term[0] in ('ret', 'tail'):
                    rmay |= m
                    rmust &= n
                for s in f.blocks[b][1]:
                    om, on = may.get(s), must.get(s)
                    nm = m | (om or 0)
                    nn = n if on is None else n & on
                    if nm != om or nn != on:
                        may[s], must[s] = nm, nn
                        wl.append(s)
            sv = savedmask[a] | bit(29)
            rmay &= ~sv
            if rmust == ALL:  # never returns
                pass
            rmust &= ~sv | 0
            if (rmay, rmust) != (f.MAY, f.MUST):
                f.MAY, f.MUST = rmay, rmust
                nxt |= users.get(a, set())
        work = nxt
    for f in fns.values():
        f.WIN = 0  # weak inputs: an unknown callee's possible arguments (they do not outlive an earlier call)
        f.PIN, f.CALLIVE = 0, {}  # (round ZL13: passthru() below)
        f.MAYS, f.MUSTS = f.MAY, 0
    if not CSMAY:  # (the order before NB6: the switch's interface given after MUST / MAY)
        for a in CONTEXT_SWITCH:
            fns[a].bad = 'context switch'
            fns[a].IN, fns[a].MAY, fns[a].MUST = ARGS, SCRATCH if a == 0x1C9A40 else bit(*range(1, 32), *range(H, H + 32)) & SCRATCH, SCRATCH if a == 0x1C9A40 else 0
        good = [f for f in good if not f.bad]
    for f in good:
        f.IN = 0
    good = [f for f in good if not f.bad]
    # two phases (a caller's needs must not flow back through a shared callee into its other callers): first IN, the uses of the
    # function and its callees alone; then OUT, from the callers down, with IN fixed
    for phase in (1, 2):
      work = {f.addr for f in good}
      outchg = set()
      while work or outchg:
        rounds += 1
        cur = work | outchg
        work, outchg = set(), set()
        for a in cur:
            f = fns[a]
            if f.bad:
                continue
            live = {b: 0 for b in f.order}
            weak = {b: 0 for b in f.order}
            chg = True
            while chg:
                chg = False
                for b in reversed(f.order):
                    U, D = steps[a][b]
                    term = f.blocks[b][2]
                    x = wk = 0
                    for s in f.blocks[b][1]:
                        x |= live[s]
                        wk |= weak[s]
                    if term[0] == 'ret':
                        x = (f.OUT if phase == 2 else 0) | bit(31)
                    if term[0] in ('call', 'tail', 'noret'):
                        c = callee(term[2])
                        if term[0] == 'tail':
                            x = (f.OUT if phase == 2 else 0) | bit(31)
                        elif term[0] == 'noret':
                            x = 0  # (round NB9: nothing after it runs)
                        if c is not None:
                            if term[0] == 'call':
                                x &= ~KILL
                            if phase == 2:
                                c.DOUT |= x
                            if phase == 2 and c.OUT | x != c.OUT:
                                c.OUT |= x
                                outchg.add(c.addr)
                            x = (x & ~(c.MUST | (bit(31) if term[0] == 'call' else 0))) | (bit(31) if term[0] == 'tail' else 0)
                            if c.bad and not c.known:
                                wk = c.IN & ~BASE
                                x |= BASE
                            else:
                                x |= c.IN & ~bit(31)
                                wk = 0 if c.bad else c.WIN
                        else:
                            wk = ARGS & ~BASE
                            x |= BASE
                    elif term[0] == 'icall':
                        x = (x & ~SCRATCH) | BASE
                        wk = ARGS & ~BASE
                    n = U | (x & ~D)
                    wn = wk & ~D & ~n
                    if n != live[b] or wn != weak[b]:
                        live[b], weak[b] = n, wn
                        chg = True
            if phase == 2:
                continue
            i = live[f.addr] & ~1
            # a saved register's entry value is not an input by itself
            i &= ~savedmask[a]
            wi = weak[f.addr] & ~savedmask[a] & ~i
            if i != f.IN or wi != f.WIN:
                f.IN, f.WIN = i, wi
                work |= users.get(a, set())
    # the results of the functions unknown callers reach: what the known callers read, or else whatever it always sets
    for f in good:
        f.TRIM = 0  # (round ZL15: the results this rule took out of OUT; nb_decomp.py ZL15_F0OUT gives f0 back)
        both = f.OUT & f.MAY & RESULTS
        if both == RESULTS:
            d = f.DOUT & RESULTS
            if d and d != RESULTS:
                f.TRIM = RESULTS & ~d
                f.OUT &= ~(RESULTS & ~d)
            elif not d:
                m = f.MUST & RESULTS
                if m and m != RESULTS:
                    f.TRIM = RESULTS & ~m
                    f.OUT &= ~(RESULTS & ~m)
    passthru(P, good, steps, savedmask, users, callee)
    if F0OUT and seeds:
        f0reach(P, good, steps, savedmask, users, callee, log)
    if log:
        log('nb_abi: %d functions, %d not analysed, %d rounds, %d taken addresses' % (len(fns), len(fns) - len(good), rounds, len(taken)))
    return P


# Round ZL13 (docs/decomp_zl13.md): the registers a call may leave as the caller had them. MUST above takes a runtime stub (host code: its MIPS
# is not read) as writing every scratch register on every path, and so does every function that calls one on all its paths: iosSPrintf's
# f0 (vsprintf is a stub). That is right for MAY and for the interfaces, but a native that hands its caller a result a slot call left as it
# was then never put its own value of it in the register file: GetStageContext loads f0, calls iosSPrintf, returns f0; its native returned
# what the register file held. These sets are only for that rule (nb_ssa.py passpre / keeps); IN, OUT, MAY and MUST are unchanged.
#   MUSTS(F)  written on every path to a return, a runtime stub or an unknown callee writing nothing (sound: never more than is written)
#   MAYS(F)   may be written, a runtime stub writing no FPU register unless it is one of LibC.cpp's math stubs (STUBF: they set f0)
#   PIN(F)    registers live at the entry with OUT live at the returns, beyond IN: a value the function hands on through a call that may
#             leave it (calls take MUSTS here); CALLIVE(F)[block]: what is live after the call that ends that block, the same way
STUBF = {'sqrt', 'sin', 'cos', '__kernel_sin', '__kernel_cos', 'atan2', 'atan', 'exp', 'log', 'ceil', 'floor', 'pow', 'tan', 'asin', 'acos', 'fabs',
         'fmod', 'ldexp', 'frexp', 'modf', 'log10', 'sinh', 'cosh', 'tanh', '__ieee754_rem_pio2', 'rem_pio2', '__kernel_sinf', '__kernel_cosf'}
FPUREGS = bit(*range(F, F + 32))
# round ZL15 (docs/zl15.md section 1; nb_decomp.py ZL15_F0OUT): an f0 the results rule above took out of OUT (a function unknown callers reach,
# f0 not always set) counts as live at the returns for PIN / CALLIVE, so the native can hand back the caller's f0 on the paths that leave it
F0OUT = os.environ.get('ZL15_F0OUT', '0') == '1'
# (round ZL15: the f0 a call may leave, seen by the caller as on the PS2. OUT above is the liveness of the registers callers read (IN); an f0
# a later callee only hands on (PIN: a pass-through input, round ZL13) did not count, so the earlier callee's native dropped it: allArrowRelease's
# f0 before DeleteAllActiveScriptAnimationObj in SCRDeleteAllActiveScriptAnimationObj (the native passed 0.0f, the PS2 allArrowRelease's f0).
# With ZL15_F0OUT, f0reach() adds f0 to the OUT of a callee after whose call f0 is live in the pass-through sense (CALLIVE) and recomputes
# PIN / CALLIVE, to a fixed point; only between functions inside ZL13_SCOPE (ZL12_EXACT, the proven natives and their callees) and not
# on ZL15_F0SKIP's list (nb_decomp.py), so the natives outside the scope keep their interface)
def _addrs(v):
    return {int(l.split()[0], 16) for p in filter(None, v.split(',')) for l in open(p) if l.strip() and l[0] != '#'}


_sc = os.environ.get('ZL13_SCOPE', 'exact')
F0SCOPE = (None if _sc == 'all' else _addrs(os.environ.get('ZL12_EXACT', '')) if _sc == 'exact' else _addrs(_sc)) if F0OUT else set()
F0SKIPA = _addrs(os.environ.get('ZL15_F0SKIP', '')) if F0OUT else set()
F0KEY = (repr(sorted(F0SCOPE)) if F0SCOPE is not None else 'all') + repr(sorted(F0SKIPA)) if F0OUT else ''


def f0reach(P, good, steps, savedmask, users, callee, log=None):
    def ok(a):
        return (F0SCOPE is None or a in F0SCOPE) and a not in F0SKIPA
    fb = bit(F)
    added = 0
    for it in range(40):
        chg = 0
        for f in good:
            if not ok(f.addr):
                continue
            for b, x in getattr(f, 'CALLIVE', {}).items():
                term = f.blocks[b][2]
                if term[0] not in ('call', 'tail') or not x & fb:
                    continue
                c = callee(term[2])
                if c is None or c.bad or not ok(c.addr) or not c.MAY & fb or c.OUT & fb:
                    continue
                c.OUT |= fb
                c.DOUT |= fb
                chg += 1
        if not chg:
            break
        added += chg
        passthru(P, good, steps, savedmask, users, callee)
    if log:
        log('nb_abi: ZL15_F0OUT: f0 added to the OUT of %d functions (%d rounds)' % (added, it + 1))


def stubf(name):
    n = (name or '').replace('ps2_', '')
    return n in STUBF or n.rstrip('f') in STUBF


def passthru(P, good, steps, savedmask, users, callee):
    fns = P.fns
    for f in fns.values():
        if f.bad:
            f.MUSTS = 0
            f.MAYS = f.MAY & ~FPUREGS if f.bad == 'host stub' and not stubf(f.name) else f.MAY
        else:
            f.MAYS, f.MUSTS = 0, ALL
    work = {f.addr for f in good}
    while work:  # (nb_abi.analyse's MAY / MUST loop, on these sets)
        nxt = set()
        for a in work:
            f = fns[a]
            may, must = {f.addr: 0}, {f.addr: 0}
            wl = [f.addr]
            rmay, rmust = 0, ALL
            while wl:
                b = wl.pop()
                U, D = steps[a][b]
                m, n = may[b] | D, must[b] | D
                term = f.blocks[b][2]
                if term[0] in ('call', 'tail'):
                    c = callee(term[2])
                    if c is None:
                        m |= SCRATCH
                    else:
                        m |= c.MAYS | bit(31)
                        n |= c.MUSTS | bit(31)
                elif term[0] == 'icall':
                    m |= SCRATCH
                if term[0] in ('ret', 'tail'):
                    rmay |= m
                    rmust &= n
                for s in f.blocks[b][1]:
                    om, on = may.get(s), must.get(s)
                    nm = m | (om or 0)
                    nn = n if on is None else n & on
                    if nm != om or nn != on:
                        may[s], must[s] = nm, nn
                        wl.append(s)
            sv = savedmask[a] | bit(29)
            rmay &= ~sv
            rmust &= ~sv
            if (rmay, rmust) != (f.MAYS, f.MUSTS):
                f.MAYS, f.MUSTS = rmay, rmust
                nxt |= users.get(a, set())
        work = nxt
    for f in good:  # (one backward pass a function: OUT is final, calls take MUSTS)
        ft = getattr(f, 'TRIM', 0) & bit(F) if F0OUT else 0  # (round ZL15: ZL15_F0OUT: the f0 OUT's trim took is live at the returns too)
        live = {b: 0 for b in f.order}
        cl = {}
        chg = True
        while chg:
            chg = False
            for b in reversed(f.order):
                U, D = steps[f.addr][b]
                term = f.blocks[b][2]
                x = 0
                for s in f.blocks[b][1]:
                    x |= live[s]
                if term[0] == 'ret':
                    x = f.OUT | ft | bit(31)
                if term[0] in ('call', 'tail', 'noret'):
                    c = callee(term[2])
                    if term[0] == 'tail':
                        x = f.OUT | ft | bit(31)
                    elif term[0] == 'noret':
                        x = 0
                    cl[b] = x
                    if c is not None:
                        if term[0] == 'call':
                            x &= ~KILL
                        x = (x & ~(c.MUSTS | (bit(31) if term[0] == 'call' else 0))) | (bit(31) if term[0] == 'tail' else 0)
                        x |= (c.IN & ~bit(31)) if not (c.bad and not c.known) else BASE
                    else:
                        x |= BASE
                elif term[0] == 'icall':
                    cl[b] = x
                    x = (x & ~SCRATCH) | BASE
                n = U | (x & ~D)
                if n != live[b]:
                    live[b] = n
                    chg = True
        f.CALLIVE = cl
        f.PIN = live[f.addr] & ~f.IN & bit(2, 3, *range(F, F + 20))


# Round MK1 (docs/mk1_mask.md): the functions that may dereference an address in the scratchpad (0x70000000) at run time. A native reaches
# memory with nb::at (one mask into the 32 MB block, nb_rt.h): a scratchpad address lands in main RAM at 0x0000xxxx, read or written there,
# while the recompiled code's slow path went to the scratchpad. nb_decomp.py refused only the functions whose own text builds such an
# address (a lui 0x7000 used as a base); the address also arrives through an argument, a result, a static word or the stack. The light
# manager's work area is the case found: LoopExecPreLightColMan copies it into the scratchpad for the frame and points 0x118cb10 at it
# (GetLightColMan), so ExecGameLight handed 0x70000000 to the native GetImpactWorstWorkLightClass, which read 0x530 / 0x534 of main RAM
# (zeros): no game light was picked, the opening's mask lost its lights (drawn grey instead of white).
SPAD_HI = 0x7000
_LOADW = {0x23, 0x27, 0x37, 0x1E, 0x1A, 0x1B, 0x22, 0x26}            # GPR loads that can carry an address (lw lwu ld lq ldl ldr lwl lwr)
_LOAD = _LOADW | {0x20, 0x21, 0x24, 0x25, 0x31, 0x35, 0x36}         # + lb lh lbu lhu lwc1 ldc1 lqc2
_STOREW = {0x2B, 0x3F, 0x1F, 0x2A, 0x2E, 0x2C, 0x2D}                 # sw sd sq swl swr sdl sdr
_STORE = _STOREW | {0x28, 0x29, 0x39, 0x3D, 0x3E}                    # + sb sh swc1 sdc1 sqc2
_PASS = {0x21, 0x2D, 0x20, 0x2C, 0x23, 0x2F, 0x22, 0x2E, 0x25, 0x24, 0x27}  # addu daddu add dadd subu dsubu sub dsub or and nor: a base + an offset
_NODST = {0x08, 0x09, 0x0C, 0x0D, 0x0F, 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F, 0x11, 0x13, 0x01, 0x05, 0x30, 0x31, 0x32, 0x33, 0x34, 0x36}
_CALLER = set(range(1, 16)) | {24, 25, 31}
# the library calls nb_decomp.py writes as host code (nb_rt.h nb::lib, the same mask): an address handed to one is used by the caller's native
LIBCALLS = {'memset', 'memcpy', 'memmove', 'memcmp', 'strlen', 'strcmp', 'strncmp', 'strcpy', 'strncpy', 'strcat', 'strchr', 'strrchr', 'strstr'}


def scratch_reach(P):
    """a forward may-analysis over the MIPS of every function to a whole-program fixed point. A value may be a scratchpad address when it
    comes from a lui 0x7000, from a word read at an address that may be one (the work area holds pointers into itself), from a static word or a
    stack slot such a value was stored to, from an argument some call site passed one in, or from a result some path returns one in; an
    add / or / move keeps it. Returns P.scratch: function -> the pcs where it uses such a value as a base address or hands it to a library call
    (a native would mask it), and P.scratch_escapes: function -> the pcs that store such a value through a base nothing tracks (reported, see
    docs/mk1_mask.md)."""
    fns = P.fns
    param = {}   # function -> argument registers (bits) some caller may pass a scratchpad address in
    ret = set()  # functions that may return one in v0 / v1
    glob = set()  # static words that may hold one
    users = {}   # static word -> functions that read it
    callers = {}
    for a, f in fns.items():
        if not f.bad:
            for c in f.calls:
                callers.setdefault(c, set()).add(a)
    libs = {a for a in getattr(P, 'hosts', ()) if P.names.get(a, '').replace('ps2_', '') in LIBCALLS}
    out, esc = {}, {}

    def run(f):
        W, a = f.words, f.addr
        spo = f.spoff
        ent = {a: (param.get(a, 0), frozenset(), {})}
        work, seen = [a], {}
        r = {'ret': False, 'calls': {}, 'glob': set(), 'use': set(), 'esc': set(), 'read': set()}
        while work:
            b = work.pop()
            seen[b] = seen.get(b, 0) + 1
            if seen[b] > 64:
                continue
            t, slots, cst = ent[b]
            slots, cst = set(slots), dict(cst)
            sp = spo.get(b) if spo else None
            pcs, succ, term = f.blocks[b]
            for p, ctl in seq_of(f, b):
                if ctl:
                    continue
                w = W[p]
                op, rs, rt, rd, imm = w >> 26, w >> 21 & 31, w >> 16 & 31, w >> 11 & 31, w & 0xFFFF
                tb = rs and t >> rs & 1
                dst, val, cv = None, False, None
                if op == 0x0F:
                    dst, val, cv = rt, imm == SPAD_HI, (s16(imm) << 16) & 0xFFFFFFFF
                elif op in (0x09, 0x19, 0x0D):
                    if op == 0x09 and rs == 29 and rt == 29:
                        if sp is not None:
                            sp += s16(imm)
                        continue
                    dst, val = rt, tb
                    if cst.get(rs) is not None:
                        cv = (cst[rs] | imm) if op == 0x0D else (cst[rs] + s16(imm)) & 0xFFFFFFFF
                elif op in (0x0A, 0x0B, 0x0C, 0x0E, 0x18):
                    dst = rt
                elif op == 0 and w:
                    fn = w & 63
                    if fn in _PASS:
                        dst, val = rd, tb or (rt and t >> rt & 1)
                        if fn in (0x21, 0x2D, 0x25) and rt == 0:
                            cv = cst.get(rs)
                        elif fn in (0x21, 0x2D, 0x25) and rs == 0:
                            cv = cst.get(rt)
                    elif fn in (0x0A, 0x0B):
                        dst, val = rd, (rd and t >> rd & 1) or tb
                    elif fn not in _NODST:
                        dst = rd
                elif op == 0x1C:  # MMI: por / pcpyld / pextlw ... can move one
                    dst, val = rd, tb or (rt and t >> rt & 1)
                elif op in (0x11, 0x12) and (w >> 21 & 31) in (0, 1, 2):
                    dst = rt
                elif op in _LOAD:
                    if tb:
                        r['use'].add(p)
                    if op in _LOADW or op in (0x20, 0x21, 0x24, 0x25):
                        v = False
                        if tb:
                            v = True
                        elif rs == 29 and sp is not None:
                            v = sp + s16(imm) in slots
                        elif cst.get(rs) is not None:
                            g = (cst[rs] + s16(imm)) & 0xFFFFFFFF
                            r['read'].add(g)
                            v = g in glob
                        dst, val = rt, v and op in _LOADW
                elif op in _STORE:
                    if tb:
                        r['use'].add(p)
                    if op in _STOREW:
                        tv = rt and t >> rt & 1
                        if rs == 29 and sp is not None:
                            (slots.add if tv else slots.discard)(sp + s16(imm))
                        elif tv and cst.get(rs) is not None:
                            r['glob'].add((cst[rs] + s16(imm)) & 0xFFFFFFFF)
                        elif tv and not tb:
                            r['esc'].add(p)
                if dst:
                    t = t | 1 << dst if val else t & ~(1 << dst)
                    if cv is not None:
                        cst[dst] = cv
                    else:
                        cst.pop(dst, None)
            k = term[0]
            if k in ('call', 'tail', 'icall', 'noret'):
                m = t & 0xFF0  # a0-a3, t0-t3
                if k != 'icall':
                    c = term[2]
                    r['calls'][c] = r['calls'].get(c, 0) | m
                    if m and c in libs:
                        r['use'].add(term[1] if term[1] is not None else b)
                    if k == 'noret':
                        continue
                    if k == 'tail':
                        r['ret'] |= c in ret
                        continue
                rv = k == 'call' and term[2] in ret
                for x in _CALLER:
                    t &= ~(1 << x)
                    cst.pop(x, None)
                if rv:
                    t |= 0xC
            if k == 'ret':
                r['ret'] |= bool(t & 0xC)
                continue
            fs = frozenset(slots)
            for s in succ:
                o = ent.get(s)
                if o is None:
                    ent[s] = (t, fs, cst)
                    work.append(s)
                else:
                    nt, ns = o[0] | t, o[1] | fs
                    nc = {x: v for x, v in o[2].items() if cst.get(x) == v}
                    if nt != o[0] or ns != o[1] or len(nc) != len(o[2]):
                        ent[s] = (nt, ns, nc)
                        work.append(s)
        return r

    work = [a for a, f in sorted(fns.items()) if not f.bad]
    queued = set(work)
    while work:
        a = work.pop()
        queued.discard(a)
        r = run(fns[a])
        for g in r['read']:
            users.setdefault(g, set()).add(a)
        out[a], esc[a] = r['use'], r['esc']
        wake = set()
        if r['ret'] and a not in ret:
            ret.add(a)
            wake |= callers.get(a, set())
        for g in r['glob'] - glob:
            glob.add(g)
            wake |= users.get(g, set())
        for c, m in r['calls'].items():
            if c in fns and m & ~param.get(c, 0):
                param[c] = param.get(c, 0) | m
                wake.add(c)
        for x in wake:
            if x in fns and not fns[x].bad and x not in queued:
                queued.add(x)
                work.append(x)
    P.scratch = {a: sorted(v) for a, v in out.items() if v}
    P.scratch_escapes = {a: sorted(v) for a, v in esc.items() if v}
    P.scratch_globals = sorted(glob)
    return P.scratch


def load(cache=None):
    """the analysed program, cached (the cache is keyed by this file's text)"""
    import hashlib
    key = hashlib.sha1(open(__file__, 'rb').read() + open(os.path.join(REPO, 'docs/nb1_linked.txt'), 'rb').read() + str(CSMAY).encode() + str(NORET_ON).encode() + str(FPFRAME).encode() + str(F0OUT).encode() + F0KEY.encode()).hexdigest()
    if cache and os.path.exists(cache):
        k, P = pickle.load(open(cache, 'rb'))
        if k == key:
            return P
    P = Program()
    # guest functions the hand-written code names (it may call them): the EE ABI's results are wanted
    ext = set()
    od = os.path.join(REPO, 'game/overrides')
    for n in os.listdir(od):
        if n.endswith(('.cpp', '.h', '.inc')) and not re.match(r'(decomp_liftd|typed_a|lift_decls|t1_|z2_|nb_)', n):
            for m in re.finditer(r'0x([0-9A-Fa-f]{5,8})', open(os.path.join(od, n), errors='replace').read()):
                v = int(m.group(1), 16)
                if v in P.fns:
                    ext.add(v)
    runner = main_repo() + '/build/agent-scratch/x1/runner'
    hosts = set()
    for n in os.listdir(runner):
        m = re.match(r'\w+_0x([0-9a-f]+)\.cpp$', n)
        if m and '// Address: 0x' not in open(os.path.join(runner, n)).read():
            hosts.add(int(m.group(1), 16))
    P.hosts = hosts
    analyse(P, ext, hosts, log=lambda s: print(s, file=sys.stderr))
    # what callers' own instructions read of each function's results: the same analysis without the assumed readers of functions whose address
    # is taken (tools/nb_check.py: a result only handed on and on is not read)
    Q = Program()
    analyse(Q, (), hosts, seeds=False)
    P.reads = {a: f.OUT & f.MAY for a, f in Q.fns.items()}
    # round MK1: the functions that may use a scratchpad address (docs/mk1_mask.md)
    scratch_reach(P)
    print('nb_abi: scratchpad addresses reach %d functions (%d store one where nothing tracks it); static words %s' % (len(P.scratch), len(P.scratch_escapes), ' '.join('%x' % g for g in P.scratch_globals)), file=sys.stderr)
    if cache:
        pickle.dump((key, P), open(cache, 'wb'))
    return P


def names(m):
    return ' '.join(locname(x) for x in range(NLOC) if m >> x & 1)


if __name__ == '__main__':
    import time
    t = time.time()
    import nb_abi
    P = nb_abi.load(sys.argv[1] if len(sys.argv) > 1 else None)
    print('%.1f s' % (time.time() - t))
    import collections
    bad = collections.Counter(f.bad for f in P.fns.values() if f.bad)
    print(bad)
    ci, co = collections.Counter(), collections.Counter()
    for f in P.fns.values():
        if not f.bad:
            for x in range(NLOC):
                if f.IN >> x & 1:
                    ci[locname(x)] += 1
                if (f.OUT & f.MAY) >> x & 1:
                    co[locname(x)] += 1
    print('inputs', ci.most_common(40))
    print('outputs', co.most_common(60))
