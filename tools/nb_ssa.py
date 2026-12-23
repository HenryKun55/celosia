"""nb_ssa.py: round NB1, MIPS -> SSA for tools/nb_decomp.py (docs/decomp_nb1.md).

A value is a V node. Integer registers are 64-bit on the EE; a node's meaning is the whole 64-bit register, and two facts decide how it
is written in C++: SX (it is the sign extension of its low 32 bits: every result of the 32-bit instructions) and LOW (nobody looks
above its low 32 bits). A value with one of the two is a plain 32-bit int; only the others are 64-bit.

The stack frame: a slot that is only read and written at fixed offsets and that no escaping address reaches is a variable (the
saves of callee-saved registers disappear that way); the rest stays frame memory.
"""
import os
import nb_abi as A
from nb_abi import G, H, F, FCC, FACC, HI, LO, HI1, LO1, SA, bit, s16

# round ZL7 (docs/decomp_zl7.md section 2): the functions of ZL7_VUX (nb_decomp.py reads the same files): their VU0 operations for nb_vx.h
VUX = {int(l.split()[0], 16) for p in filter(None, os.environ.get('ZL7_VUX', '').split(',')) for l in open(p) if l.strip() and l[0] != '#'}
VUX |= {int(l.split()[0], 16) for p in filter(None, os.environ.get('ZL12_EXACT', '').split(',')) for l in open(p) if l.strip() and l[0] != '#'}  # (round ZL12: nb_decomp.py ZL12_EXACT)

M32, M64 = 0xFFFFFFFF, 0xFFFFFFFFFFFFFFFF


def fmt_walk(v, d=0, seen=None):
    """round NB10: the values a format register's SSA value is built from (phis, adds, constants)"""
    seen = set() if seen is None else seen
    if v in seen or d > 8:
        return []
    seen.add(v)
    out = [v]
    if v.op in ('phi', 'add'):
        for y in v.a:
            out += fmt_walk(y, d + 1, seen)
    return out


def fmt_consts(v, d=0, seen=()):
    """round NB10: the constants a format register may hold (a phi of constants, plus a constant), or None"""
    if v.op == 'const':
        return {v.k & 0xFFFFFFFF}
    if v in seen:
        return set()
    if d > 8:
        return None
    if v.op == 'phi':
        if not v.a:
            return None
        out = set()
        for y in v.a:
            c = fmt_consts(y, d + 1, seen + (v,))
            if c is None:
                return None
            out |= c
        return out
    if v.op == 'add' and len(v.a) == 2:
        x, y = fmt_consts(v.a[0], d + 1, seen), fmt_consts(v.a[1], d + 1, seen)
        if x is None or y is None or len(x) * len(y) > 16:
            return None
        return {(p + q) & 0xFFFFFFFF for p in x for q in y}
    return None


def fmt_count(cs, vf, fv):
    """round NB10: the argument slots of a varargs call whose format may be any of cs (each the same count), or Refuse"""
    if not cs:
        raise Refuse('varargs: the format is not a constant (%s)' % fv.op)
    ns = {vf[2](x) for x in cs}
    if None in ns:
        raise Refuse('varargs: no read-only format string at %s' % ' '.join('%x' % x for x in sorted(cs)))
    if len(ns) != 1:
        raise Refuse('varargs: formats with different counts')
    return ns.pop()


class Refuse(Exception):
    pass


def sx32(x):
    x &= M32
    return (x | 0xFFFFFFFF00000000) if x & 0x80000000 else x


class V:
    """op: const param phi undef load call out frame and the operations below; a: operands; k: attribute; ty: i f b q
    blk / seq: where it is; uses are counted by the emitter"""
    __slots__ = ('op', 'a', 'k', 'ty', 'blk', 'seq', 'id', 'sx', 'low', 'loc', 'cls', 'x', 'pc')

    def __init__(s, op, a=(), k=None, ty='i'):
        s.op, s.a, s.k, s.ty = op, list(a), k, ty
        s.blk = s.seq = s.id = s.loc = s.cls = s.x = s.pc = None
        s.sx = s.low = False

    def __repr__(s):
        return '%s%s(%s%s)' % (s.op, s.id, ','.join(str(x.id) if x.op != 'const' else hex(x.k) for x in s.a), '' if s.k is None else ';%s' % (s.k,))


# 32-bit results (the register gets their sign extension)
OPS32 = {'linked', 'linkhi', 'linklo', 'linkjal', 'add', 'sub', 'shl', 'shr', 'sar', 'mul', 'mulhs', 'mulhu', 'divs', 'divu', 'rems', 'remu', 'slt', 'sltu', 'fbits', 'ftoi', 'b2i', 'd2i', 'dcmp', 'sext8', 'sext16', 'zext8', 'zext16'}
BITOPS = {'and', 'or', 'xor', 'nor'}
OPS64 = {'add64', 'sub64', 'shl64', 'shr64', 'sar64', 'zx', 'mul64s', 'mul64u'}
# round ZL5 (ZL5_MMI): MMI ops written as nb::mmi_<name> on 64-bit halves (nb_rt.h)
MMI5 = os.environ.get('ZL5_MMI', '1') == '1'
# round ZL13 (docs/decomp_zl13.md): a result register (v0, v1, f0, ...) a call through a slot / dyn may leave as it is goes to the running
# thread's register file before that call (kept only if what the slot reads back after it is used); a register a known callee never
# writes (nb_abi.py MAYS) keeps the caller's value over the call. ZL13_PASS=0: the rule before (the slot read back what the register
# file held; any call left every scratch register undefined)
PASS = os.environ.get('ZL13_PASS', '1') == '1'
# (ZL13_KEEPALL=1, the default: the keep rule for every callee, not only slot / dyn calls (a native, a z2 / host copy): without it a value that lives through native calls that
# never touch it (f0 through spriteSetColor ... in manager_sub_01113D18) became undefined (0) and the real f0 / v0 differed (ZL12's
# real-BAD). ZL13_KEEPALL=0: only slot / dyn calls. ZL13_PIN=0: a value this function only had at its entry (not an input) is never handed
# to the slot, no new inputs)
KEEPALL = os.environ.get('ZL13_KEEPALL', '1') == '1'
# (ZL13_KEEP=1: a slot callee that never writes the register (MAYS): the caller's value instead of the slot's read-back. Off by default: the
# read-back stays (the register file holds the caller's value, put there before the call), so no result of a native changes shape)
KEEP = KEEPALL or os.environ.get('ZL13_KEEP', '0') == '1'
PINON = os.environ.get('ZL13_PIN', '1') == '1'
REGPIN = {int(l.split()[0], 16) for p in filter(None, os.environ.get('ZL14_REGPIN', '').split(',')) for l in open(p) if l.strip() and l[0] != '#'}  # (round ZL14)
EDGE = os.environ.get('ZL13_EDGE', 'in,out').split(',')  # (round ZL13b: the scope edge rules on, nb_ssa.Builder.edge)
# (round ZL13b: ZL13_SCOPE: the functions written with the rules above. Unset or 'exact': the ZL12_EXACT list (the proven natives and their
# native callees: the rules change a native's text, and only those are proven again this round); 'all': every function; else
# <file>[,<file>...] of hex addresses. A function outside the scope is written as before ZL13 (the slot read back what the register file
# held); a call into one inside the scope still follows its interface)
_sc = os.environ.get('ZL13_SCOPE', 'exact')
SCOPE = None if _sc == 'all' else ({int(l.split()[0], 16) for p in filter(None, os.environ.get('ZL12_EXACT', '').split(',')) for l in open(p) if l.strip() and l[0] != '#'}
                                   if _sc == 'exact' else {int(l.split()[0], 16) for p in _sc.split(',') for l in open(p) if l.strip() and l[0] != '#'})
MMI_LANE = {(0x08, 0x00): 'paddw', (0x08, 0x01): 'psubw', (0x08, 0x10): 'paddsw', (0x08, 0x11): 'psubsw', (0x28, 0x02): 'pceqw',
            (0x28, 0x10): 'padduw', (0x28, 0x18): 'paddub', (0x09, 0x13): 'pxor'}
MMI_LOW = {(0x08, 0x16): 'ilvh', (0x08, 0x1A): 'ilvb'}
MMI_PAC = {(0x08, 0x17): 'pach', (0x08, 0x1B): 'pacb'}
SOFT = {'fptodp', 'dptofp', 'litodp', 'dptoli', 'dpadd', 'dpsub', 'dpmul', 'dpdiv', 'dpcmp', '__floatdisf'}
LOADS = {0x20: ('b', 1), 0x24: ('bu', 1), 0x21: ('h', 2), 0x25: ('hu', 2), 0x23: ('w', 4), 0x27: ('wu', 4), 0x37: ('d', 8), 0x31: ('f', 4), 0x1E: ('q', 16)}
STORES = {0x28: ('b', 1), 0x29: ('h', 2), 0x2B: ('w', 4), 0x3F: ('d', 8), 0x39: ('f', 4), 0x1F: ('q', 16)}


class Builder:
    def __init__(self, P, f, sigof, libs, consts=None, promote=None, frameview=None):
        """sigof(addr) -> an interface object (nb_decomp.Sig) or None; libs: address -> library call"""
        self.P, self.f, self.sigof, self.libs = P, f, sigof, libs
        self.n = 0
        self.consts = {}
        self.items = {}      # block -> [V] in execution order (loads, stores, calls, every operation)
        self.term = {}       # block -> terminator
        self.defs = {}       # block -> {loc: V}
        self.sealed = set()
        self.incomplete = {}
        self.preds = {}
        self.params = {}
        self.slots = promote  # None: not decided yet; else {offset: size} promoted frame slots
        self.escapes = {}     # frame offset -> why
        self.mem = []         # (offset, size, 'l'|'s') direct frame accesses (entry-sp relative)
        self.stackargs = 0
        self.fmtmemo, self.fmtpending, self.fmtvf = {}, [], {}  # (round NB10: varargs format counts by call pc, and the ones to check)
        self.warn = []
        for b in f.order:
            self.preds.setdefault(b, [])
        for b in f.order:
            for s in f.blocks[b][1]:
                self.preds[s].append(b)
        self.loopheads = set()
        self.loose = False  # extents only: VU0 / MMI operations give unknown values, unknown callees are the EE ABI
        self.dyn = None       # round NB3 (nb_decomp.py --co): the interface of an indirect call through the function table, or None: refused
        self.weak = False     # (reading an indirect call's possible arguments: a register that is not an input of the function is no parameter)
        self.noretblk = set()  # (round NB9: blocks that end in a call that never comes back)
        self.vudone = None
        self.vuio = False     # round NB6 (NB6_VUIO=1): VU0 lanes cross calls, the entry and the returns through the thread's register file
        self.vu = False       # round NB6 (nb_decomp.py vuok()): VU0 macro instructions as float operations on the lanes, a function with no VU0 interface
        self.vown = 0
        self.hown = 0         # round NB8: the upper halves this function's own instructions write (lq, qmfc2, the MMI words); hflush()
        self.hclean = {}
        self.hend = {}
        self.hrest = set()

    # ---- nodes
    def const(self, v):
        v &= M64
        c = self.consts.get(v)
        if c is None:
            c = self.consts[v] = V('const', (), v)
            c.sx = v == sx32(v)
        return c

    def new(self, op, a=(), k=None, ty='i', item=True):
        v = V(op, a, k, ty)
        self.n += 1
        v.id = self.n
        v.blk = self.cur
        v.pc = self.pc
        if item:
            self.items[self.cur].append(v)
        return v

    def lo(self, v):
        """v's low 32 bits as a node whose 32-bit value is meant (looks through 64-bit wrappers)"""
        while True:
            if v.op in ('zx',):
                v = v.a[0]
            elif v.op == 'shr64' and v.a[1].op == 'const' and v.a[1].k == 32 and v.a[0].op == 'shl64' and v.a[0].a[1].op == 'const' and v.a[0].a[1].k == 32:
                v = v.a[0].a[0]
            else:
                return v

    def isz(self, v):
        return v.op == 'const' and v.k == 0

    def op2(self, op, a, b):
        ca, cb = a.op == 'const', b.op == 'const'
        if op in ('add', 'sub', 'shl', 'shr', 'sar', 'mul', 'slt', 'sltu') or op in ('divs',):
            if op not in ('slt', 'sltu'):
                a, b = self.lo(a), self.lo(b)
                ca, cb = a.op == 'const', b.op == 'const'
        if op == 'add':
            if cb and not ca:
                pass
            elif ca and not cb:
                a, b, ca, cb = b, a, cb, ca
            if ca and cb:
                return self.const(sx32(a.k + b.k))
            if cb and b.k & M32 == 0:
                return self.as32(a)
            if a.op == 'frame' and cb:
                return self.frame(a.k + s32(b.k))
            if cb and a.op == 'add' and a.a[1].op == 'const':
                return self.op2('add', a.a[0], self.const(sx32(a.a[1].k + b.k)))
        elif op == 'sub':
            if ca and cb:
                return self.const(sx32(a.k - b.k))
            if cb:
                return self.op2('add', a, self.const(sx32(-b.k)))
        elif op in ('shl', 'shr', 'sar'):
            if cb:
                n = b.k & 31
                if ca:
                    x = a.k & M32
                    r = x << n if op == 'shl' else x >> n if op == 'shr' else (s32(x) >> n)
                    return self.const(sx32(r))
                if n == 0:
                    return self.as32(a)
                if op in ('sar', 'shr') and a.op == 'shl' and a.a[1].op == 'const' and a.a[1].k == n and n in (16, 24):
                    return self.new(('sext' if op == 'sar' else 'zext') + str(32 - n), [a.a[0]])
        elif op in BITOPS:
            if ca and cb:
                x = a.k & b.k if op == 'and' else a.k | b.k if op == 'or' else a.k ^ b.k if op == 'xor' else ~(a.k | b.k)
                return self.const(x)
            if ca:
                a, b, ca, cb = b, a, cb, ca
            if cb and b.k == 0:
                if op in ('or', 'xor'):
                    return a
                if op == 'and':
                    return b
            if a is b:
                if op in ('and', 'or'):
                    return a
                if op == 'xor':
                    return self.const(0)
            if op == 'and' and cb and b.k == 0xFF:
                if a.op == 'load' and a.k[0] in ('bu',):
                    return a
                return self.new('zext8', [self.lo(a)])
            if op == 'and' and cb and b.k == 0xFFFF:
                if a.op == 'load' and a.k[0] in ('bu', 'hu'):
                    return a
                return self.new('zext16', [self.lo(a)])
        elif op in ('slt', 'sltu'):
            if ca and cb:
                if op == 'slt':
                    return self.const(int(s64(a.k) < s64(b.k)))
                return self.const(int(a.k < b.k))
        elif op == 'mul':
            if ca and cb:
                return self.const(sx32(s32(a.k) * s32(b.k)))
            if ca:
                a, b = b, a
        elif op in ('add64', 'sub64'):
            if ca and cb:
                return self.const(a.k + b.k if op == 'add64' else a.k - b.k)
            if op == 'add64' and ca:
                a, b, ca, cb = b, a, cb, ca
            if cb and b.k == 0:
                return a
            if a.op == 'frame' and cb:
                return self.frame(a.k + (s64(b.k) if op == 'add64' else -s64(b.k)))
        elif op in ('shl64', 'shr64', 'sar64'):
            if cb:
                n = b.k & 63
                if ca:
                    r = a.k << n if op == 'shl64' else a.k >> n if op == 'shr64' else s64(a.k) >> n
                    return self.const(r)
                if n == 0:
                    return a
                if a.op == 'shl64' and a.a[1].op == 'const' and a.a[1].k == 32 and n >= 32:
                    if op == 'sar64':
                        return self.op2('sar', a.a[0], self.const(n - 32))if n > 32 else self.as32(a.a[0])
                    x = self.as32(a.a[0]) if n == 32 else self.op2('shr', a.a[0], self.const(n - 32))
                    return self.new('zx', [x]) if n == 32 else x
        if op in ('add', 'sub', 'shl', 'mul'):
            # the compiler's shifts and adds for a multiplication by a constant
            def lin(v):
                if v.op == 'shl' and v.a[1].op == 'const' and v.a[1].k < 16:
                    return v.a[0], 1 << v.a[1].k
                if v.op == 'mul' and v.a[1].op == 'const' and 0 < v.a[1].k < 1 << 24:
                    return v.a[0], v.a[1].k
                return v, 1
            if op == 'shl' and cb and b.k < 16 and a.op == 'mul' and a.a[1].op == 'const' and 0 < a.a[1].k << b.k < 1 << 24:
                return self.op2('mul', a.a[0], self.const(a.a[1].k << b.k))
            if op == 'mul' and cb and a.op == 'mul' and a.a[1].op == 'const' and 0 < a.a[1].k * b.k < 1 << 24:
                return self.op2('mul', a.a[0], self.const(a.a[1].k * b.k))
            if op in ('add', 'sub') and not ca and not cb:
                (x, m), (y, n) = lin(a), lin(b)
                if (x is y or self.lo(x) is self.lo(y) and x.op not in ('const',)) and (m > 1 or n > 1):
                    k = m + n if op == 'add' else m - n
                    if k > 1:
                        return self.new('shl', [x, self.const(k.bit_length() - 1)]) if k & (k - 1) == 0 else self.new('mul', [x, self.const(k)])
        return self.new(op, [a, b])

    def as32(self, a):
        """the 32-bit instruction's copy of a: the sign extension of its low half"""
        a = self.lo(a)
        if a.op == 'const':
            return self.const(sx32(a.k))
        return a if self.surely32(a) else self.new('sx', [a])

    def surely32(self, a, d=0):
        if a.op == 'const':
            return a.sx or a.k == sx32(a.k)
        if a.op in OPS32 or a.op in ('frame', 'sx', 'undef'):
            return True
        if a.op == 'load':
            return a.k[0] not in ('d', 'wu', 'q')
        if a.op in BITOPS and d < 4:
            return all(self.surely32(x, d + 1) for x in a.a)
        return False

    def frame(self, off):
        off = s32(off)
        v = V('frame', (), off)
        v.id = -100000 - off
        return v

    # ---- SSA (Braun et al.)
    def write(self, b, loc, v):
        self.defs[b][loc] = v

    def read(self, b, loc):
        d = self.defs[b]
        if loc in d:
            return d[loc]
        return self.readrec(b, loc)

    def readrec(self, b, loc):
        if b not in self.sealed:
            v = self.mkphi(b, loc)
            self.incomplete.setdefault(b, {})[loc] = v
        elif b == self.f.addr and not self.preds[b]:
            v = self.param(loc)
        elif b == self.f.addr:
            v = self.mkphi(b, loc)
            self.write(b, loc, v)
            v = self.addops(v, b, loc)
        elif len(self.preds[b]) == 1:
            v = self.read(self.preds[b][0], loc)
        else:
            v = self.mkphi(b, loc)
            self.write(b, loc, v)
            v = self.addops(v, b, loc)
        self.write(b, loc, v)
        return v

    def param(self, loc):
        if self.weak and isinstance(loc, int) and not (self.f.IN | (getattr(self.f, 'PIN', 0) if self.weak == 'pass' else 0)) >> loc & 1:
            return self.undef(loc_ty(loc))
        if loc == 0 or loc == H:
            return self.const(0)
        if loc == 28:
            return self.const(0x141D70)
        if loc == 29:
            return self.frame(0)
        v = self.params.get(loc)
        if v is None:
            v = V('param', (), loc, 'f' if loc_is_f(loc) else 'b' if loc == FCC else 'q' if isinstance(loc, int) and loc >= A.VFL else 'i')
            self.n += 1
            v.id = self.n
            v.loc = loc
            self.params[loc] = v
        return v

    def mkphi(self, b, loc):
        v = V('phi', (), b, loc_ty(loc))
        self.n += 1
        v.id = self.n
        v.blk = b
        v.loc = loc
        self.phis.setdefault(b, []).append(v)
        return v

    def addops(self, phi, b, loc):
        ops = []
        if b == self.f.addr:
            ops.append(self.param(loc))  # the entry edge
        for p in self.preds[b]:
            ops.append(self.read(p, loc))
        phi.a = ops
        return phi

    def seal(self, b):
        for loc, phi in list(self.incomplete.pop(b, {}).items()):
            self.sealed.add(b)
            self.addops(phi, b, loc)
        self.sealed.add(b)

    # ---- the function
    HM = A.bit(*range(H + 1, H + 32))  # (round NB8: the upper 64 bits of r1-r31)

    def hscan(self):
        """round NB8: the upper halves of GPRs this function's own instructions write (not its prologue's saves / epilogue's restores)"""
        m = 0
        for b in self.f.order:
            for p, ctl in A.seq_of(self.f, b):
                if p in self.f.saves or p in self.f.restores:
                    continue
                try:
                    m |= A.usedef(self.f.words[p])[1]
                except Exception:
                    pass
        self.hown = m & self.HM
        self.vown = m & self.VUL  # (the VU0 lanes / Q its own instructions write: any other lane is always the register file's)
        self.hrest = {H + (self.f.words[p] >> 16 & 31) for p in self.f.restores if self.f.words[p] >> 26 == 0x1E}  # (an lq restore)

    def hflush(self, ret=False, m=0):
        """round NB8 (docs/decomp_nb8.md): the upper 64 bits of a GPR live in the running thread's register file, as the recompiled code keeps
        them (a native never carried them across a call: NB7's GetMotionRootShiftInfo handed its callers vf6.w = 0 from a qmtc2 of v0, where the
        recompiled body hands them the upper half some callee left in v0). An upper half this function computed itself (an lq, a qmfc2, an
        MMI word) goes to the register file before every call and at its returns; one it did not compute is read from there (the entry, after
        a call that may change it). ret: at a return or a tail call (an epilogue's lq restores the entry value too)"""
        m = (m | hcross(self.P)) & self.hown  # (only what a reader can see: an upper half some function reads after a call, or this callee's input)
        for loc in range(H + 1, H + 32):
            if not m >> loc & 1:
                continue
            v = self.read(self.cur, loc)
            if v.op == 'undef' or self.infile(v, loc) or not ret and v.op == 'param' and v.loc == loc:
                continue
            if self.hclean.get(loc) is self.triv(v):
                continue  # (the register file holds it already: flushed on every path here, no call since that may change it)
            self.hclean[loc] = self.triv(v)
            self.new('vfset', [v], loc, None)

    def triv(self, v):
        """round NB8: a phi of one value (and itself) is that value"""
        seen = set()
        while v.op == 'phi' and v not in seen and v.blk in self.sealed and v.a:
            seen.add(v)
            o = {id(x): x for x in v.a if x is not v}
            if len(o) != 1:
                break
            v = next(iter(o.values()))
        return v

    def infile(self, v, loc, seen=None):
        """round NB8: v is what the running thread's register file holds of loc on every path here: read from there at the entry or after
        the last call that may change it (a phi of such values, through the edges of sealed blocks only), never written by this function"""
        if v.op == 'vfget':
            return v.k == loc
        if v.op == 'param':
            return v.loc == loc and loc not in self.hrest
        if v.op != 'phi' or v.blk not in self.sealed or not v.a:
            return False
        seen = set() if seen is None else seen
        if v in seen:
            return True
        seen.add(v)
        return all(self.infile(x, loc, seen) for x in v.a)

    def hclobber(self, t):
        """round NB8: after a call, an upper half the callee may change (its MIPS: f.MAY) is the register file's"""
        c = self.P.fns.get(self.P.owner(t) or 0) if t is not None else None
        m = self.HM if c is None or c.bad else c.MAY & self.HM
        for loc in range(H + 1, H + 32):
            if m >> loc & 1:
                self.hclean.pop(loc, None)
                v = self.new('vfget', [], loc, 'i')
                v.loc = loc
                self.write(self.cur, loc, v)

    def run(self):
        f = self.f
        self.phis = {}
        done = set()
        self.hscan()
        for b in f.order:
            self.defs[b] = {}
            self.items[b] = []
        if not self.preds[f.addr]:
            self.sealed.add(f.addr)
        for b in f.order:
            if all(p in done for p in self.preds[b]):
                self.seal(b)
            self.cur = b
            ps = self.preds[b]  # (round NB8: what the register file holds of this function's upper halves: what every predecessor left)
            self.hclean = {}
            if ps and b != f.addr and all(p in self.hend for p in ps):
                h0 = self.hend[ps[0]]
                self.hclean = {k: v for k, v in h0.items() if all(self.hend[p].get(k) is v for p in ps[1:])}
            self.block(b)
            self.hend[b] = self.hclean
            done.add(b)
            for s in f.blocks[b][1]:
                if s not in self.sealed and all(p in done for p in self.preds[s]):
                    self.seal(s)
        for b in f.order:
            if b not in self.sealed:
                self.seal(b)
        self.cleanphis()
        return self

    def idoms(self):
        """immediate dominators of the blocks (Cooper, Harvey, Kennedy), from f.order (reverse post order from the entry)"""
        order = self.f.order
        if not order:
            return {}
        num = {b: i for i, b in enumerate(order)}
        entry = order[0]
        idom = {entry: entry}

        def meet(a, b):
            while a != b:
                while num[a] > num[b]:
                    a = idom[a]
                while num[b] > num[a]:
                    b = idom[b]
            return a
        changed = True
        while changed:
            changed = False
            for b in order[1:]:
                ps = [q for q in self.preds.get(b, ()) if q in idom and q in num]
                if not ps:
                    continue
                n = ps[0]
                for q in ps[1:]:
                    n = meet(q, n)
                if idom.get(b) != n:
                    idom[b] = n
                    changed = True
        return idom

    def cleanphis(self):
        """trivial phis (one value besides themselves) replaced, to a fixed point"""
        rep = {}

        def find(v):
            while v in rep:
                v = rep[v]
            return v
        # Round HP1: a phi of two DIFFERENT values that only look the same (same(): an add / sx of the same operands computed on
        # each incoming path) may only become one of them where that one is defined: its block must dominate the phi's block. Before,
        # the first was taken wherever it was, so the code after the join read a variable only one path had set (kernel_sub_001AE270,
        # the heap's merge: `addu s3, s5, s1` in both arms of the copy; on the memmove arm s3 stayed 0, so a free block's header went
        # to guest address 0 and the heap's chain was cut there: the game's allocations failed after some minutes, docs/hp1_heap.md).
        idom = self.idoms()

        def dominates(a, b):
            while True:
                if a == b:
                    return True
                n = idom.get(b)
                if n is None or n == b:
                    return False
                b = n

        def placed(v, b):
            """v can stand for the phi at the start of block b"""
            if v.op in ('const', 'frame', 'fconst', 'dconst', 'undef', 'param') or v.blk is None:
                return True
            if v.op == 'phi':
                return dominates(v.blk, b)
            return v.blk != b and dominates(v.blk, b)

        def remat(v, b):
            """none of them is defined where the phi is: the same expression made again at the start of block b (its operands
            there, made again too where they are not), so the code after the join computes it once, as each path did"""
            if v.op == 'phi' and v.blk == b:
                return None  # (a phi of this block: its value is the one being replaced)
            if placed(v, b):
                return v
            if v.op not in ('add', 'sx'):
                return None
            ops = []
            for x in v.a:
                y = remat(find(x), b)
                if y is None:
                    return None
                ops.append(y)
            n = V(v.op, ops, v.k, v.ty)
            self.n += 1
            n.id = self.n
            n.blk = b
            n.pc = b & ~3
            n.sx, n.low, n.loc = v.sx, v.low, None
            made.setdefault(b, []).append(n)
            return n
        made = {}
        changed = True
        while changed:
            changed = False
            for b, ps in self.phis.items():
                for p in ps:
                    if p in rep:
                        continue
                    u = None
                    triv = True
                    alike = []
                    for x in p.a:
                        x = find(x)
                        if x is p:
                            continue
                        if u is None:
                            u = x
                        elif x is u:
                            continue
                        elif not same(u, x):
                            triv = False
                            break
                        elif not any(x is y for y in alike):
                            alike.append(x)
                    if triv and alike:
                        w = next((y for y in [u] + alike if placed(y, b)), None)
                        u = w if w is not None else remat(u, b)
                        triv = u is not None
                    if triv:
                        rep[p] = u if u is not None else self.undef(p.ty)
                        changed = True
        for b, vs in made.items():
            self.items[b][0:0] = vs  # (operands first: made in that order)
        # what became a constant
        more = True
        while more:
            more = False
            for b in self.f.order:
                for v in self.items[b]:
                    if v not in rep and v.op in ('add', 'sub', 'or', 'and', 'xor', 'shl') and v.ty == 'i' and len(v.a) == 2:
                        x, y = find(v.a[0]), find(v.a[1])
                        if x.op == 'const' and y.op == 'const':
                            n = self.op2(v.op, x, y)
                            if n.op == 'const' and n is not v:
                                rep[v] = n
                                more = True
        if rep:
            for b in self.f.order:
                for v in self.items[b]:
                    v.a = [find(x) for x in v.a]
                self.term[b] = tuple(find(x) if isinstance(x, V) else x for x in self.term[b])
                self.phis[b] = [p for p in self.phis.get(b, []) if p not in rep]
                for p in self.phis[b]:
                    p.a = [find(x) for x in p.a]
                for l in list(self.defs[b]):
                    self.defs[b][l] = find(self.defs[b][l])
        self.find = find

    def undef(self, ty='i', call=False, loc=None):
        v = V('undef', (), 'call' if call else None, ty)  # (round NB3: 'call': a scratch register a call leaves; reading it is refused under --co)
        v.id = 0
        v.loc = loc
        return v

    def g(self, r):
        return self.const(0) if r == 0 else self.read(self.cur, r)

    def sg(self, r, v):
        if r:
            self.write(self.cur, r, v)

    def block(self, b):
        f = self.f
        pcs, succ, term = f.blocks[b]
        W = f.words
        k = term[0]
        self.pc = b & ~3
        if k == 'icall' and (self.dyn is None or self.loose):
            raise Refuse('indirect call')
        for p in pcs:
            self.pc = p
            self.ins(W[p], p)
        if k in ('br', 'brd'):
            self.pc = term[1]
            c = self.cond(W[term[1]])
            if k == 'brd':
                self.pc = term[2]
                self.ins(W[term[2]], term[2])
            if succ[0] == succ[1]:
                self.term[b] = ('jump', succ[0])
            elif c.op == 'const':
                raise Refuse('constant branch')
            else:
                self.term[b] = ('br', c, succ[0], succ[1])
        elif k == 'jump':
            self.term[b] = ('jump', succ[0])
        elif k == 'switch':
            idx = self.switchindex(b, term)
            self.pc = term[3]
            self.ins(W[term[3]], term[3])
            self.term[b] = ('switch', idx, term[2])
        elif k == 'call':
            self.call(term[2], term[1])
            self.term[b] = ('jump', succ[0])
        elif k == 'icall':
            self.pc = term[1]
            self.icall(term[2])
            self.term[b] = ('jump', succ[0])
        elif k == 'tail':
            self.vudone = self.vuflush(self.f.OUT & self.f.MAY & self.VUL)  # (round NB6: this function's VU0 results, then the callee's)
            self.hflush(True)
            c = self.call(term[2], term[1] or b)
            if c is not None:
                c.x = 'tail'  # (round NB3: a slot call keeps the caller's return address)
            self.term[b] = ('ret',)
        elif k == 'ret':
            self.vuflush(self.f.OUT & self.f.MAY & self.VUL)  # (round NB6: the VU0 lanes a caller reads after the call)
            self.hflush(True)
            self.term[b] = ('ret',)
        elif k == 'noret':
            # round NB9: a call that never comes back (nb_abi.py NORET: the sub-thread's jump). The call as the recompiled code makes it (a jal:
            # with its return address; a j: a jump, the caller's own), then a return nothing reaches (nb_decomp.py: it returns nothing; the
            # function's interface is made from its other returns)
            c = self.call(term[2], term[1])
            if c is not None and not term[3]:
                c.x = 'tail'
            self.term[b] = ('ret',)
            self.noretblk.add(b)

    def switchindex(self, b, term):
        reg = self.f.words[term[1]] >> 21 & 31
        v = self.g(reg)
        # load(w, add(shl(idx, 2), table))
        if v.op == 'load':
            x = v.a[0]
            for y in ([x] + (x.a if x.op == 'add' else [])):
                if y.op == 'shl' and y.a[1].op == 'const' and y.a[1].k == 2:
                    return y.a[0]
        raise Refuse('switch form')

    def cond(self, w):
        op, rs, rt = w >> 26, w >> 21 & 31, w >> 16 & 31
        a = self.g(rs) if op not in (0x11, 0x12) else None
        if op in (4, 0x14, 5, 0x15):
            b = self.g(rt)
            if rt == 0 and a.op == 'b2i':
                return a.a[0] if op in (5, 0x15) else self.notb(a.a[0])
            return self.eq('eq' if op in (4, 0x14) else 'ne', a, b)
        if op in (6, 0x16, 7, 0x17):
            return self.new('le0' if op in (6, 0x16) else 'gt0', [a], ty='b')
        if op == 1:
            return self.new('lt0' if rt & 1 == 0 else 'ge0', [a], ty='b')
        if op == 0x11:
            c = self.read(self.cur, FCC)
            return c if w >> 16 & 1 else self.notb(c)
        raise Refuse('branch %08x' % w)

    def eq(self, op, a, b):
        if self.isz(b) and a.op == 'xor':
            a, b = a.a
        elif self.isz(b) and a.op == 'b2i':
            return a.a[0] if op == 'ne' else self.notb(a.a[0])
        return self.new(op, [a, b], ty='b')

    def notb(self, c):
        inv = {'eq': 'ne', 'ne': 'eq', 'le0': 'gt0', 'gt0': 'le0', 'lt0': 'ge0', 'ge0': 'lt0'}
        if c.op == 'not':
            return c.a[0]
        if c.op in inv:
            return self.new(inv[c.op], c.a, ty='b')
        return self.new('not', [c], ty='b')

    # ---- memory
    def addr(self, rs, imm):
        a = self.op2('add', self.g(rs), self.const(sx32(imm)))
        return a

    def load(self, kind, size, a):
        if a.op == 'frame':
            o = a.k
            self.mem.append((o, size, 'l'))
            if self.slots is not None and o in self.slots:
                return self.slotread(o, kind, size)
        ty = {'f': 'f', 'q': 'q'}.get(kind, 'i')
        base, off = a, 0
        if a.op == 'add' and a.a[1].op == 'const':
            base, off = a.a[0], s32(a.a[1].k)
        return self.new('load', [base], (kind, off), ty)

    def slotread(self, o, kind, size):
        sz, sk = self.slots[o]
        v = self.read(self.cur, ('s', o))
        if v.op == 'undef':
            return v
        if sk == 'f':  # the slot holds a float
            return v if kind == 'f' else self.new('fbits', [v])
        if kind == 'f':
            return self.mkf(v)
        if kind == 'd':
            return v
        if kind == 'w':
            return self.as32(v)
        raise Refuse('slot read %s' % kind)

    def mkf(self, v):
        if v.op == 'fbits':
            return v.a[0]
        return self.new('bitsf', [self.lo(v)], ty='f')

    def store(self, kind, size, a, v):
        if a.op == 'frame':
            o = a.k
            self.mem.append((o, size, 's'))
            if self.slots is not None and o in self.slots:
                sz, sk = self.slots[o]
                if sk == 'f' and kind != 'f':
                    v = self.mkf(v)
                elif sk != 'f' and kind == 'f':
                    v = self.new('fbits', [v])
                self.write(self.cur, ('s', o), v)
                return
        if v.op == 'frame':
            self.escapes.setdefault(v.k, []).append('stored')
        base, off = a, 0
        if a.op == 'add' and a.a[1].op == 'const':
            base, off = a.a[0], s32(a.a[1].k)
        if kind in ('b', 'h', 'w'):
            v = self.lo(v)
            if v.op in ('zext8', 'sext8') and kind == 'b' or v.op in ('zext16', 'sext16') and kind == 'h':
                v = v.a[0]
            if kind == 'w' and v.op == 'fbits':
                kind, v = 'f', v.a[0]
        self.new('store', [base, v], (kind, off), None)

    # ---- instructions
    def ins(self, w, pc):
        if w == 0 or pc in self.f.saves:
            return
        if pc in self.f.restores:
            rt = w >> 16 & 31
            loc = F + rt if w >> 26 == 0x31 else rt
            if w >> 26 == 0x1E:  # (round NB8: an lq restores the upper half too)
                self.write(self.cur, H + rt, self.param(H + rt))
            return self.write(self.cur, loc, self.param(loc))
        op, rs, rt, rd, sa, fn = w >> 26, w >> 21 & 31, w >> 16 & 31, w >> 11 & 31, w >> 6 & 31, w & 63
        imm = s16(w & 0xFFFF)
        c, g, sg, o2 = self.const, self.g, self.sg, self.op2
        if pc in self.P.dynlink:
            return self.linkedins(w, pc)
        # round NB7: a relocated immediate on a hi read at run time is read at run time too, whatever list it is on (the pair is one
        # reference: a constant low half beside a linked high half is an address that exists in neither state of the module)
        if pc in getattr(self.P, 'dynall', ()) and op != 0x0F and (op == 9 or op in LOADS or op in STORES) and self.lo(g(rs)).op == 'linkhi':
            return self.linkedins(w, pc)
        if op == 0:
            if fn == 0:
                return sg(rd, o2('shl', g(rt), c(sa)))
            if fn == 2:
                return sg(rd, o2('shr', g(rt), c(sa)))
            if fn == 3:
                return sg(rd, o2('sar', g(rt), c(sa)))
            if fn in (4, 6, 7):
                n = o2('and', g(rs), c(31)) if g(rs).op != 'const' else c(g(rs).k & 31)
                return sg(rd, o2({4: 'shl', 6: 'shr', 7: 'sar'}[fn], g(rt), n))
            if fn in (0x21, 0x20):
                return sg(rd, o2('add', g(rs), g(rt)))
            if fn in (0x23, 0x22):
                return sg(rd, o2('sub', g(rs), g(rt)))
            if fn in (0x24, 0x25, 0x26, 0x27):
                return sg(rd, o2({0x24: 'and', 0x25: 'or', 0x26: 'xor', 0x27: 'nor'}[fn], g(rs), g(rt)))
            if fn in (0x2A, 0x2B):
                return sg(rd, self.cmp('slt' if fn == 0x2A else 'sltu', g(rs), g(rt)))
            if fn in (0x2D, 0x2C):
                return sg(rd, o2('add64', g(rs), g(rt)))
            if fn in (0x2F, 0x2E):
                return sg(rd, o2('sub64', g(rs), g(rt)))
            if fn in (0x0A, 0x0B):
                z = self.eq('eq' if fn == 0x0A else 'ne', g(rt), c(0))
                x, y = g(rs), g(rd)
                if x is y:
                    return
                return sg(rd, self.new('sel', [z, x, y]))
            if fn in (0x38, 0x3A, 0x3B):
                return sg(rd, o2({0x38: 'shl64', 0x3A: 'shr64', 0x3B: 'sar64'}[fn], g(rt), c(sa)))
            if fn in (0x3C, 0x3E, 0x3F):
                return sg(rd, o2({0x3C: 'shl64', 0x3E: 'shr64', 0x3F: 'sar64'}[fn], g(rt), c(sa + 32)))
            if fn in (0x14, 0x16, 0x17):
                n = o2('and', g(rs), c(63))
                return sg(rd, o2({0x14: 'shl64', 0x16: 'shr64', 0x17: 'sar64'}[fn], g(rt), n))
            if fn in (0x18, 0x19):
                a, b = g(rs), g(rt)
                lo = o2('mul', a, b)
                self.write(self.cur, LO, lo)
                self.write(self.cur, HI, self.new('mulhs' if fn == 0x18 else 'mulhu', [self.lo(a), self.lo(b)]))
                return sg(rd, lo)
            if fn in (0x1A, 0x1B):
                a, b = self.lo(g(rs)), self.lo(g(rt))
                s = 's' if fn == 0x1A else 'u'
                self.write(self.cur, LO, self.new('div' + s, [a, b]))
                self.write(self.cur, HI, self.new('rem' + s, [a, b]))
                return
            if fn == 0x10:
                return sg(rd, self.read(self.cur, HI))
            if fn == 0x12:
                return sg(rd, self.read(self.cur, LO))
            if fn == 0x11:
                return self.write(self.cur, HI, g(rs))
            if fn == 0x13:
                return self.write(self.cur, LO, g(rs))
            if fn == 0x0D:
                self.new('break', [], pc, None)
                return
            if fn == 0x0F:
                return
            raise Refuse('special %02x' % fn)
        if op in (8, 9):
            return sg(rt, o2('add', g(rs), c(sx32(imm))))
        if op in (0x18, 0x19):
            return sg(rt, o2('add64', g(rs), c(imm)))
        if op == 0x0A:
            return sg(rt, self.cmp('slt', g(rs), c(imm)))
        if op == 0x0B:
            return sg(rt, self.cmp('sltu', g(rs), c(imm)))
        if op == 0x0C:
            return sg(rt, o2('and', g(rs), c(w & 0xFFFF)))
        if op == 0x0D:
            return sg(rt, o2('or', g(rs), c(w & 0xFFFF)))
        if op == 0x0E:
            return sg(rt, o2('xor', g(rs), c(w & 0xFFFF)))
        if op == 0x0F:
            return sg(rt, c(sx32((w & 0xFFFF) << 16)))
        if op in LOADS:
            kind, size = LOADS[op]
            a = self.addr(rs, imm)
            if op == 0x31:
                return self.write(self.cur, F + rt, self.load('f', 4, a))
            if op == 0x1E:
                if rt == 0:
                    return
                v = self.load('q', 16, a)
                self.write(self.cur, rt, self.new('qlo', [v]))
                self.write(self.cur, H + rt, self.new('qhi', [v]))
                return
            return sg(rt, self.load(kind, size, a))
        if op in STORES:
            kind, size = STORES[op]
            a = self.addr(rs, imm)
            if op == 0x39:
                return self.store('f', 4, a, self.read(self.cur, F + rt))
            if op == 0x1F:
                return self.storeq(a, rt)
            return self.store(kind, size, a, g(rt))
        if op in (0x22, 0x26, 0x1A, 0x1B):
            return self.unaligned_load(op, rs, rt, imm)
        if op in (0x2A, 0x2E, 0x2C, 0x2D):
            return self.unaligned_store(op, rs, rt, imm)
        if op in (0x2F, 0x33):
            return
        if self.loose and op in (0x12, 0x36, 0x3E, 0x1C, 0x10):
            if op in (0x36, 0x3E):
                a = self.addr(rs, imm)
                if op == 0x36:
                    self.load('q', 16, a)
                else:
                    self.store('q', 16, a, self.undef('q'))
                return
            u, d = A.usedef(w)
            for r in range(1, 32):
                if d >> r & 1:
                    self.sg(r, self.new('opaque', []))
            return
        if self.vu and op in (0x12, 0x36, 0x3E):
            return self.vu0(w, op, rs, rt, imm)
        if op == 0x11:
            return self.fpu(w, rs, rt, rd, sa, fn)
        if op == 0x1C:
            return self.mmi(w, rs, rt, rd, sa, fn)
        raise Refuse('op %02x' % op)

    def linkedins(self, w, pc):
        """an instruction whose immediate the game's linker writes, not the same in every boot (docs/nb1_linked.txt)"""
        op, rs, rt = w >> 26, w >> 21 & 31, w >> 16 & 31
        if op == 0x0F:
            return self.sg(rt, self.new('linkhi', [], pc))
        if op != 9 and op not in LOADS and op not in STORES:
            raise Refuse('linked word')
        b = self.lo(self.g(rs))
        if b.op == 'linkhi':
            a = self.new('linked', [], (b.k, pc))
        else:
            a = self.op2('add', b, self.new('linklo', [], pc))
        if op == 9:
            return self.sg(rt, a)
        if op in LOADS:
            kind, size = LOADS[op]
            if op == 0x31:
                return self.write(self.cur, F + rt, self.load('f', 4, a))
            if op == 0x1E:
                v = self.load('q', 16, a)
                self.write(self.cur, rt, self.new('qlo', [v]))
                self.write(self.cur, H + rt, self.new('qhi', [v]))
                return
            return self.sg(rt, self.load(kind, size, a))
        kind, size = STORES[op]
        if op == 0x39:
            return self.store('f', 4, a, self.read(self.cur, F + rt))
        if op == 0x1F:
            return self.storeq(a, rt)
        return self.store(kind, size, a, self.g(rt))

    def storeq(self, a, rt):
        lo = self.g(rt)
        hi = self.const(0) if rt == 0 else self.read(self.cur, H + rt)
        if lo.op == 'qlo' and hi.op == 'qhi' and lo.a[0] is hi.a[0]:
            v = lo.a[0]
        elif self.isz(lo) and self.isz(hi):
            v = self.new('qzero', [], None, 'q')
        else:
            v = self.new('qmake', [lo, hi], None, 'q')
        if a.op == 'frame' and self.slots is not None and a.k in self.slots:
            raise Refuse('quadword in a promoted slot')
        self.store('q', 16, a, v)

    def cmp(self, op, a, b):
        x = self.op2(op, a, b)
        if x.op != op:
            return x
        x.ty = 'b'
        return self.new('b2i', [x])

    def unaligned_load(self, op, rs, rt, imm):
        # ldl r, 7(b) / ldr r, 0(b) and lwl r, 3(b) / lwr r, 0(b) in either order: one unaligned load
        a = self.addr(rs, imm)
        part = {0x22: ('w', 'l', 3), 0x26: ('w', 'r', 0), 0x1A: ('d', 'l', 7), 0x1B: ('d', 'r', 0)}[op]
        base = self.op2('add', a, self.const(sx32(-part[2])))
        old = self.g(rt)
        if old.op == 'half' and old.k[0] == part[0] and old.k[1] != part[1] and same(old.a[0], base):
            b, off = base, 0
            if base.op == 'add' and base.a[1].op == 'const':
                b, off = base.a[0], s32(base.a[1].k)
            if base.op == 'frame':
                self.mem.append((base.k, 4 if part[0] == 'w' else 8, 'l'))
            self.sg(rt, self.new('load', [b], ('u' + part[0], off), 'i'))
            return
        self.sg(rt, self.new('half', [base, old], part))

    def unaligned_store(self, op, rs, rt, imm):
        a = self.addr(rs, imm)
        part = {0x2A: ('w', 'l', 3), 0x2E: ('w', 'r', 0), 0x2C: ('d', 'l', 7), 0x2D: ('d', 'r', 0)}[op]
        base = self.op2('add', a, self.const(sx32(-part[2])))
        v = self.g(rt)
        for i in range(len(self.items[self.cur]) - 1, -1, -1):
            x = self.items[self.cur][i]
            if x.op == 'halfst':
                if x.k[0] == part[0] and x.k[1] != part[1] and same(x.a[0], base) and x.a[1] is v:
                    # the first half becomes the whole store (nothing between the two reads or writes there: checked)
                    for y in self.items[self.cur][i + 1:]:
                        if y.op in ('call', 'break', 'store') and not (y.op == 'store' and self.disjoint(y, base, 8)):
                            raise Refuse('unaligned store pair')
                        if y.op == 'load' and not self.disjoint(y, base, 8):
                            raise Refuse('unaligned store pair')
                    b, off = base, 0
                    if base.op == 'add' and base.a[1].op == 'const':
                        b, off = base.a[0], s32(base.a[1].k)
                    x.op, x.a, x.k = 'store', [b, v], ('u' + part[0], off)
                    if base.op == 'frame':
                        self.mem.append((base.k, 4 if part[0] == 'w' else 8, 's'))
                    return
        x = self.new('halfst', [base, v], part, None)

    def disjoint(self, y, base, n):
        b, off = base, 0
        if base.op == 'add' and base.a[1].op == 'const':
            b, off = base.a[0], s32(base.a[1].k)
        size = {'b': 1, 'bu': 1, 'h': 2, 'hu': 2, 'w': 4, 'wu': 4, 'f': 4, 'd': 8, 'q': 16, 'uw': 4, 'ud': 8}[y.k[0]]
        yo = y.k[1]
        yb = y.a[0]
        if b.op == 'frame' and yb.op == 'frame':
            return yb.k + yo + size <= b.k + off or b.k + off + n <= yb.k + yo
        if same(b, yb):
            return yo + size <= off or off + n <= yo
        return b.op == 'frame' or yb.op == 'frame'

    def fpu(self, w, rs, ft, fs, fd, fn):
        rd = lambda x: self.read(self.cur, F + x)  # noqa: E731
        wr = lambda x, v: self.write(self.cur, F + x, v)  # noqa: E731
        if rs == 0:  # mfc1
            v = rd(fs)
            return self.sg(ft, v.a[0] if v.op == 'bitsf' and self.surely32(v.a[0]) else self.new('fbits', [v]))
        if rs == 4:  # mtc1
            return wr(fs, self.mkf(self.g(ft)) if self.g(ft).op != 'const' else self.fconst(self.g(ft).k))
        if rs == 2 or rs == 6:
            raise Refuse('cfc1 / ctc1')
        if rs == 20:  # cvt.s.w
            v = rd(fs)
            if v.op == 'bitsf':
                x = v.a[0]
            elif v.op == 'fconst':
                x = self.const(sx32(v.k))
            else:
                x = self.new('fbits', [v])
            return wr(fd, self.new('itof', [x], ty='f'))
        if fn in (0, 1, 2, 3):
            return wr(fd, self.new({0: 'fadd', 1: 'fsub', 2: 'fmul', 3: 'fdiv'}[fn], [rd(fs), rd(ft)], ty='f'))
        if fn == 4:
            return wr(fd, self.new('fsqrt', [rd(ft)], ty='f'))
        if fn == 5:
            return wr(fd, self.new('fabs', [rd(fs)], ty='f'))
        if fn == 6:
            return wr(fd, rd(fs))
        if fn == 7:
            return wr(fd, self.new('fneg', [rd(fs)], ty='f'))
        if fn == 0x16:
            return wr(fd, self.new('frsqrt', [rd(fs), rd(ft)], ty='f'))
        if fn == 0x18:
            return self.write(self.cur, FACC, self.new('fadd', [rd(fs), rd(ft)], ty='f'))
        if fn == 0x19:
            return self.write(self.cur, FACC, self.new('fsub', [rd(fs), rd(ft)], ty='f'))
        if fn == 0x1A:
            return self.write(self.cur, FACC, self.new('fmul', [rd(fs), rd(ft)], ty='f'))
        if fn in (0x1C, 0x1D, 0x1E, 0x1F):
            m = self.new('fmul', [rd(fs), rd(ft)], ty='f')
            v = self.new('fadd' if fn & 1 == 0 else 'fsub', [self.read(self.cur, FACC), m], ty='f')
            return self.write(self.cur, FACC, v) if fn >= 0x1E else wr(fd, v)
        if fn == 0x24:
            x = self.new('ftoi', [rd(fs)])
            return wr(fd, self.new('bitsf', [x], ty='f'))
        if fn == 0x28:
            return wr(fd, self.new('fmax', [rd(fs), rd(ft)], ty='f'))
        if fn == 0x29:
            return wr(fd, self.new('fmin', [rd(fs), rd(ft)], ty='f'))
        if fn in (0x30, 0x32, 0x34, 0x36):
            if fn == 0x30:
                return self.write(self.cur, FCC, self.const(0))
            return self.write(self.cur, FCC, self.new({0x32: 'feq', 0x34: 'flt', 0x36: 'fle'}[fn], [rd(fs), rd(ft)], ty='b'))
        raise Refuse('fpu %02x' % fn)

    # ---- round NB6: VU0 macro mode as plain float operations (docs/decomp_nb6.md section 2). Each lane of vf1-vf31 and ACC (vf32) is a float
    # location of its own (nb_abi.py: VFL + 4 * register + lane, x y z w), Q is one more; vf0 is (0, 0, 0, 1). Only for a function whose VU0
    # state neither comes in nor goes out (nb_decomp.py vuok()): the lanes are local floats. No VU0 rounding / clamping (the plain-float rule);
    # the flags (MAC, status, clip) are not kept: an instruction that reads them (cfc2 of 16-18, vclip, bc2) is refused, as are the I and R
    # registers, the integer registers vi, VU0 memory and micro programs (vcallms).
    VUSCALE = (1.0, 1.0 / 16, 1.0 / 4096, 1.0 / 32768)

    def vr(self, n, l):
        if n == 0:
            return self.fconst(0x3F800000 if l == 3 else 0)
        v = self.read(self.cur, A.VFL + 4 * n + l)
        if v.op == 'undef' and v.k == 'vuclob':
            raise Refuse('VU0 lane a callee leaves')
        return v

    def vwr(self, n, l, v):
        if n:
            self.write(self.cur, A.VFL + 4 * n + l, v)

    def vq(self):
        v = self.read(self.cur, A.VQ)
        if v.op == 'undef' and v.k == 'vuclob':
            raise Refuse('VU0 lane a callee leaves')
        return v

    def vu0(self, w, op, rs, rt, imm):
        if op in (0x36, 0x3E):  # lqc2 / sqc2 vt, imm(base): four floats
            a = self.addr(rs, imm)
            for l in range(4):
                al = self.op2('add', a, self.const(4 * l)) if l else a
                if op == 0x36:
                    self.vwr(rt, l, self.load('f', 4, al))
                else:
                    self.store('f', 4, al, self.vr(rt, l))
            return
        if rs < 16:
            fs = w >> 11 & 31
            if rs == 1:  # qmfc2 rt, vf: the four lanes' bits into the 128-bit register
                if not rt:
                    return
                b = [self.new('fbits', [self.vr(fs, l)]) for l in range(4)]
                for loc, (x, y) in ((rt, (b[0], b[1])), (H + rt, (b[2], b[3]))):
                    self.write(self.cur, loc, self.new('or', [self.new('zx', [x]), self.new('shl64', [y, self.const(32)])]))
                return
            if rs == 5:  # qmtc2 rt, vf
                lo = self.g(rt)
                hi = self.const(0) if rt == 0 else self.read(self.cur, H + rt)
                vals = []
                for x in (lo, hi):
                    vals.append(self.mkf(x) if x.op != 'const' else self.fconst(x.k))
                    vals.append(self.mkf(self.new('shr64', [x, self.const(32)])) if x.op != 'const' else self.fconst(x.k >> 32))
                for l in range(4):
                    self.vwr(fs, l, vals[l])
                return
            if rs == 2 and fs == 22:  # cfc2 rt, Q: the float's bits, sign-extended
                return self.sg(rt, self.new('fbits', [self.vq()]))
            raise Refuse('vu cop2 rs %x' % rs)
        dest = w >> 21 & 15
        ft, fs, fd, fn = w >> 16 & 31, w >> 11 & 31, w >> 6 & 31, w & 63
        L = [l for l in range(4) if dest >> (3 - l) & 1]
        R = self.vr

        def put(n, vals):
            for l, v in vals:
                self.vwr(n, l, v)

        vux = self.f.addr in VUX  # (round ZL7: nb_decomp.py ZL7_VUX: vmax / vmini / vabs / vitof / vftoi marked as VU0's too, for nb_vx.h)

        def fop(o, a, b):
            # (round NB8: k 'vu': VU0's own add / sub / mul, as the recompiled code makes them (nb_rt.h vuadd): its vector arithmetic,
            # which on the Vita's NEON rounds to nearest whatever the thread's FPSCR says; the natives' plain float follows the FPSCR)
            return self.new(o, [a, b], 'vu' if o in ('fadd', 'fsub', 'fmul') or o in ('fmax', 'fmin') and vux else None, 'f')

        def arith(kind, acc_in, dst, src2):
            """dst lanes = [ACC +/-] fs * / + / - src2(l)"""
            vals = []
            for l in L:
                a, b = R(fs, l), src2(l)
                if kind in ('add', 'sub', 'mul', 'max', 'min'):
                    v = fop({'add': 'fadd', 'sub': 'fsub', 'mul': 'fmul', 'max': 'fmax', 'min': 'fmin'}[kind], a, b)
                else:
                    v = fop('fadd' if kind == 'madd' else 'fsub', R(32, l), fop('fmul', a, b))
                vals.append((l, v))
            put(dst, vals)
        bc = lambda i: (lambda l: R(ft, i))  # noqa: E731
        full = lambda l: R(ft, l)  # noqa: E731
        q = lambda l: self.vq()  # noqa: E731
        if fn < 0x3C:
            if fn < 0x1C:
                kind = ('add', 'sub', 'madd', 'msub', 'max', 'min', 'mul')[fn >> 2]
                return arith(kind, None, fd, bc(fn & 3))
            if fn in (0x1C, 0x20, 0x21, 0x24, 0x25):  # mulq addq maddq subq msubq
                return arith({0x1C: 'mul', 0x20: 'add', 0x21: 'madd', 0x24: 'sub', 0x25: 'msub'}[fn], None, fd, q)
            if fn in (0x28, 0x29, 0x2A, 0x2B, 0x2C, 0x2D, 0x2F):
                return arith({0x28: 'add', 0x29: 'madd', 0x2A: 'mul', 0x2B: 'max', 0x2C: 'sub', 0x2D: 'msub', 0x2F: 'min'}[fn], None, fd, full)
            if fn == 0x2E:  # vopmsub fd.xyz = ACC.xyz - fs.yzx * ft.zxy
                vals = [(l, fop('fsub', R(32, l), fop('fmul', R(fs, (l + 1) % 3), R(ft, (l + 2) % 3)))) for l in range(3)]
                return put(fd, vals)
            raise Refuse('vu fn %02x' % fn)
        x = (w & 3) | (w >> 4 & 0x7C)
        if x < 0x10 or 0x18 <= x <= 0x1B:  # vadda vsuba vmadda vmsuba vmula (broadcast)
            kind = {0: 'add', 1: 'sub', 2: 'madd', 3: 'msub', 6: 'mul'}[x >> 2]
            return arith(kind, None, 32, bc(x & 3))
        if 0x10 <= x <= 0x17:  # itof / ftoi 0 4 12 15
            s = self.VUSCALE[x & 3]
            vals = []
            for l in L:
                v = R(fs, l)
                if vux:  # (round ZL7: the scale inside the conversion, as the generated code multiplies: nb_vx.h itof / ftoi)
                    r = self.new('itof', [self.new('fbits', [v])], ('vx', s), 'f') if x < 0x14 else \
                        self.new('bitsf', [self.new('ftoi', [v], ('vx', 1.0 / s))], ty='f')
                elif x < 0x14:
                    r = self.new('itof', [self.new('fbits', [v])], 'vu', 'f')  # (round NB8: VU0's conversion, nb_rt.h vuitof)
                    if s != 1.0:
                        r = fop('fmul', r, self.fconst(fbits_of(s)))
                else:
                    if s != 1.0:
                        v = fop('fmul', v, self.fconst(fbits_of(1.0 / s)))
                    r = self.new('bitsf', [self.new('ftoi', [v])], ty='f')
                vals.append((l, r))
            return put(ft, vals)
        if x in (0x1C, 0x20, 0x21, 0x24, 0x25):  # mulaq addaq maddaq subaq msubaq
            return arith({0x1C: 'mul', 0x20: 'add', 0x21: 'madd', 0x24: 'sub', 0x25: 'msub'}[x], None, 32, q)
        if x == 0x1D:  # vabs
            return put(ft, [(l, self.new('fabs', [R(fs, l)], 'vu' if vux else None, 'f')) for l in L])
        if x in (0x28, 0x29, 0x2A, 0x2C, 0x2D):
            return arith({0x28: 'add', 0x29: 'madd', 0x2A: 'mul', 0x2C: 'sub', 0x2D: 'msub'}[x], None, 32, full)
        if x == 0x2E:  # vopmula ACC.xyz = fs.yzx * ft.zxy
            return put(32, [(l, fop('fmul', R(fs, (l + 1) % 3), R(ft, (l + 2) % 3))) for l in range(3)])
        if x in (0x2F, 0x3B):  # vnop, vwaitq
            return
        if x == 0x30:  # vmove
            return put(ft, [(l, R(fs, l)) for l in L])
        if x == 0x31:  # vmr32: lane i takes lane i + 1
            return put(ft, [(l, R(fs, (l + 1) & 3)) for l in L])
        if x in (0x38, 0x39, 0x3A):  # vdiv / vsqrt / vrsqrt: Q
            a, b = R(fs, w >> 21 & 3), R(ft, w >> 23 & 3)
            # (round NB8: VU0's own divide and roots, as the recompiled code makes them (nb_rt.h vudiv): the FPU's round to nearest)
            v = fop('vudiv', a, b) if x == 0x38 else self.new('vusqrt', [b], ty='f') if x == 0x39 else fop('vursqrt', a, b)
            return self.write(self.cur, A.VQ, v)
        raise Refuse('vu x %02x' % x)

    VUL = A.bit(*range(A.VFL + 4, A.NLOC), A.VQ)  # (the lanes of vf1-vf31 and ACC, and Q: what crosses a call in the thread's register file)

    def vuclobber(self, t):
        """round NB6: the VU0 lanes (and Q) a callee may change. The callee leaves them in the running thread's register file (a slot call
        runs there; a VU0 native writes its results there, vfset at its returns): read back from there (vfget) where they are used."""
        if not self.vu:
            return
        c = self.P.fns.get(self.P.owner(t) or 0) if t is not None else None
        m = self.VUL if c is None else c.MAY & self.VUL
        for loc in range(A.VQ, A.NLOC):
            if m >> loc & 1:
                self.hclean.pop(loc, None)
                if self.vuio:
                    v = self.new('vfget', [], loc, 'f')
                    if loc in getattr(self, 'vupend', {}):
                        self.vupend[loc].x = v  # (nb_decomp.py analyse(): that write is kept only if this read is)
                else:  # (NB6_VUIO=0, the default: no VU0 state crosses a call; reading what a callee left is refused, nb_decomp.py ex())
                    v = V('undef', (), 'vuclob', 'f')
                    v.id = 0
                v.loc = loc
                self.write(self.cur, loc, v)

    def vuflush(self, m, done=None, cond=0):
        """round NB6: the lanes of mask m as this function holds them now, written to the running thread's register file (vfset): before a
        call of a function that reads them, before a return or a tail call for the lanes a caller reads after the call"""
        done = set() if done is None else done
        self.vupend = {}
        if not (self.vu and self.vuio):
            return done
        for loc in range(A.VQ, A.NLOC):
            if m >> loc & 1 and loc not in done and (loc == A.VQ or loc >= A.VFL + 4):
                done.add(loc)
                if not self.vown >> loc & 1:
                    continue  # (round NB8: a lane this function never writes is always the register file's)
                v = self.read(self.cur, loc)
                if self.infile(v, loc) or self.hclean.get(loc) is self.triv(v):
                    continue  # (round NB8: the register file holds it: what the entry or the last call that may change it left, on every path)
                self.hclean[loc] = self.triv(v)
                x = self.new('vfset', [v], loc, None)
                if cond >> loc & 1:  # (round NB8: only for a callee that may change it: needed when the value read back after the call is used)
                    self.vupend[loc] = x
        return done

    def fconst(self, bits):
        v = V('fconst', (), bits & M32, 'f')
        v.id = -1
        return v

    def mmi(self, w, rs, rt, rd, sa, fn):
        g = self.g
        if fn == 0x29 and sa == 0x12 and rt == 0:  # por rd, rs, zero: a 128-bit move
            lo, hi = g(rs), self.const(0) if rs == 0 else self.read(self.cur, H + rs)
            if rd:
                self.sg(rd, lo)
                self.write(self.cur, H + rd, hi)
            return
        if fn in (0x18, 0x19):  # mult1
            a, b = g(rs), g(rt)
            lo = self.op2('mul', a, b)
            self.write(self.cur, LO1, lo)
            self.write(self.cur, HI1, self.new('mulhs' if fn == 0x18 else 'mulhu', [self.lo(a), self.lo(b)]))
            return self.sg(rd, lo)
        if fn in (0x1A, 0x1B):
            a, b = self.lo(g(rs)), self.lo(g(rt))
            s = 's' if fn == 0x1A else 'u'
            self.write(self.cur, LO1, self.new('div' + s, [a, b]))
            self.write(self.cur, HI1, self.new('rem' + s, [a, b]))
            return
        if fn == 0x10:
            return self.sg(rd, self.read(self.cur, HI1))
        if fn == 0x12:
            return self.sg(rd, self.read(self.cur, LO1))
        # round NB6: the 128-bit word shuffles the VU0 code packs vectors with (pextlw / pextuw / pcpyld / pcpyud / por), on the two 64-bit
        # halves of each register
        if (fn, sa) in ((0x08, 0x12), (0x28, 0x12), (0x09, 0x0E), (0x29, 0x0E), (0x29, 0x12)):
            hi = lambda r: self.const(0) if r == 0 else self.read(self.cur, H + r)  # noqa: E731
            s0, s1, t0, t1 = g(rs), hi(rs), g(rt), hi(rt)
            w = lambda v, up: (self.new('shr64', [v, self.const(32)]) if up else self.new('zx', [v]))  # noqa: E731
            pack = lambda a, b: self.new('or', [a, self.new('shl64', [b, self.const(32)])])  # noqa: E731  (a's word low, b's word high)
            if (fn, sa) == (0x08, 0x12):  # pextlw: rt.w0 rs.w0 rt.w1 rs.w1
                lo, hh = pack(w(t0, 0), s0), pack(w(t0, 1), w(s0, 1))
            elif (fn, sa) == (0x28, 0x12):  # pextuw: rt.w2 rs.w2 rt.w3 rs.w3
                lo, hh = pack(w(t1, 0), s1), pack(w(t1, 1), w(s1, 1))
            elif (fn, sa) == (0x09, 0x0E):  # pcpyld: rt's low half, rs's low half
                lo, hh = t0, s0
            elif (fn, sa) == (0x29, 0x0E):  # pcpyud: rs's high half, rt's high half
                lo, hh = s1, t1
            else:  # por
                lo, hh = self.new('or', [s0, t0]), self.new('or', [s1, t1])
            if rd:
                self.sg(rd, lo)
                self.write(self.cur, H + rd, hh)
            return
        # round ZL5 (ZL5_MMI, on by default; 0: the old refusals): the lane-wise MMI ops the ios* vector helpers use, on the two 64-bit
        # halves (an 'mmi' node: nb_rt.h nb::mmi_<k>(half, half), the lanes as the recompiler's PS2_* / ps2_* macros make them)
        if MMI5 and ((fn, sa) in MMI_LANE or (fn, sa) in MMI_LOW or (fn, sa) in MMI_PAC or (fn in (0x3C, 0x3E) and sa)):
            hi = lambda r: self.const(0) if r == 0 else self.read(self.cur, H + r)  # noqa: E731
            s0, s1, t0, t1 = g(rs), hi(rs), g(rt), hi(rt)
            m = lambda k, x, y: self.new('mmi', [x, y], k)  # noqa: E731
            if fn in (0x3C, 0x3E):  # psllw / psrlw by sa
                k = 'psllw' if fn == 0x3C else 'psrlw'
                lo, hh = m(k, t0, self.const(sa)), m(k, t1, self.const(sa))
            elif (fn, sa) == (0x09, 0x13):  # pxor
                lo, hh = self.new('xor', [s0, t0]), self.new('xor', [s1, t1])
            elif (fn, sa) in MMI_LANE:
                k = MMI_LANE[(fn, sa)]
                lo, hh = m(k, s0, t0), m(k, s1, t1)
            elif (fn, sa) in MMI_LOW:  # pextlh / pextlb: the low halves' lower words, then their upper words
                k = MMI_LOW[(fn, sa)]
                lo, hh = m(k, s0, t0), m(k, self.new('shr64', [s0, self.const(32)]), self.new('shr64', [t0, self.const(32)]))
            else:  # ppach / ppacb: rt's even elements low, rs's high
                k = MMI_PAC[(fn, sa)]
                lo, hh = m(k, t0, t1), m(k, s0, s1)
            if rd:
                self.sg(rd, lo)
                self.write(self.cur, H + rd, hh)
            return
        raise Refuse('mmi %02x.%02x' % (fn, sa))

    # ---- double arithmetic: the compiler's soft-float routines on 64-bit patterns are the operations themselves
    def dbl(self, v):
        if v.op == 'dbits':
            return v.a[0]
        if v.op == 'const':
            c = V('dconst', (), v.k, 'd')
            c.id = -2
            return c
        return self.new('asdouble', [v], ty='d')

    def soft(self, name):
        g = self.g
        if name == 'fptodp':
            r = self.new('f2d', [self.read(self.cur, F + 12)], ty='d')
        elif name in ('dpadd', 'dpsub', 'dpmul', 'dpdiv'):
            r = self.new('d' + name[2:], [self.dbl(g(4)), self.dbl(g(5))], ty='d')
        elif name == 'litodp':
            r = self.new('i2d', [self.lo(g(4))], ty='d')
        elif name == 'dptoli':
            r = self.new('d2i', [self.dbl(g(4))])
        elif name == 'dpcmp':
            r = self.new('dcmp', [self.dbl(g(4)), self.dbl(g(5))])
        elif name == 'dptofp':
            r = self.new('d2f', [self.dbl(g(4))], ty='f')
        else:  # __floatdisf
            r = self.new('l2f', [g(4)], ty='f')
        self.clobber()
        if r.ty == 'f':
            self.write(self.cur, F, r)
        else:
            self.write(self.cur, 2, self.new('dbits', [r]) if r.ty == 'd' else r)

    def clobber(self):
        for loc in range(A.VQ):
            if A.SCRATCH >> loc & 1 and not H <= loc < H + 32:  # (round NB8: the soft-float routines write no upper half: kept)
                self.write(self.cur, loc, self.undef(loc_ty(loc)))

    # ---- calls
    def passpre(self, c, sg):
        """round ZL13: before a call through a slot (or slot::dyn), the results it reads back from the running thread's register file that
        the callee may leave as they are (not in its MUSTS, nb_abi.py: on some path it does not write them; any, for a runtime stub or an
        unknown callee) get this function's current value there (a 'vfset' kept only if the value read back is used: nb_decomp.py analyse()).
        The value is what this function holds now: an input (IN, or a pass-through input PIN: nb_abi.py), something it computed, or a
        result a native callee returned. Skipped: a value the register file holds already (the last slot call's result of that register,
        an undefined register a slot call left), or none (a register this function never had)."""
        pend = {}
        if not self.passon() or getattr(sg, 'kind', '') not in ('slot', 'dyn'):
            return pend
        for loc in sg.outs:
            if not (loc < 32 or A.F <= loc < A.F + 32) or loc in (0, 29, 31):
                continue
            if self.keeps(c, loc, sg) and not self.curundef(loc):
                continue  # (never written: the caller's value stays, call() below)
            if c is not None and getattr(c, 'MUSTS', 0) >> loc & 1:
                continue  # (written on every path: nb_abi.py MUSTS, a runtime stub writing nothing)
            if not getattr(self.f, 'CALLIVE', {}).get(self.cur, A.ALL) >> loc & 1:
                continue  # (no path after the call reads it before it is written: nb_abi.py CALLIVE)
            self.weak = 'pass' if PINON else True
            try:
                v = self.read(self.cur, loc)
            finally:
                self.weak = False
            if v.op == 'undef':
                continue
            if v.op == 'out' and v.loc == loc and v.a and v.a[0].op == 'call' and getattr(v.a[0].k[1], 'kind', '') in ('slot', 'dyn'):
                continue  # (read back from the register file after the last call, and no call since)
            pend[loc] = self.new('vfset', [v], loc, None)
        return pend

    def curundef(self, loc):
        """round ZL13: this function has no value in loc now (a native callee's leftover): over a slot / dyn call the register file's
        value stays what it was before the fix (read back), not this function's undefined one"""
        self.weak = 'pass' if PINON else True
        try:
            return self.read(self.cur, loc).op == 'undef'
        finally:
            self.weak = False

    def edge(self, t, loc, way):
        """round ZL13b: this function lies outside ZL13_SCOPE and calls t, a native inside it: 'in': loc is one of t's pass-through inputs
        (nb_abi.py PIN, not IN); 'out': t never writes loc (MAYS)"""
        if SCOPE is None or not PASS or self.passon() or not t or way not in EDGE:
            return False
        c = self.P.fns.get(self.P.owner(t) or 0)
        if c is None or c.addr not in SCOPE or not (loc < 32 or A.F <= loc < A.F + 32) or loc in (0, 28, 29, 31):
            return False
        if way == 'in':
            return bool(getattr(c, 'PIN', 0) >> loc & 1) and not c.IN >> loc & 1
        return KEEP and loc in (2, 3, A.F) and not (getattr(c, 'MAYS', c.MAY) >> loc & 1)  # (results only: v0, v1, f0)

    def passon(self):
        """round ZL13b: the pass-through rules hold for this function (ZL13_PASS, ZL13_SCOPE)"""
        return PASS and (SCOPE is None or self.f.addr in SCOPE)

    def keeps(self, c, loc, sg):
        """round ZL13: a callee that never writes loc (nb_abi.py MAYS: its MIPS, a runtime stub writing no FPU register unless it is one of
        LibC.cpp's math stubs) leaves the caller's value in it"""
        if not self.passon() or not KEEP or c is None or not (loc < 32 or A.F <= loc < A.F + 32) or loc in (0, 28, 29, 31):
            return False
        return not (getattr(c, 'MAYS', c.MAY) >> loc & 1)

    def icall(self, reg):
        """round NB3: jalr reg: a call through the function table at the address the register holds (nb_rt.cpp slot::dyn), with every argument
        register the EE ABI has: the ones this function set or was given; the others 0 (a callee does not read what its caller did not set)"""
        sg = self.dyn
        if self.vu:
            # (round NB6 refused this: what an unknown callee does with the VU0 is not known here. Round ZL1b: what call() does for a callee
            # nb_abi does not know: every lane this function holds goes to the running thread's register file before the call, and every lane
            # is read back from there after it (vuclobber(None)); NB6_VUIO=0 keeps NB6's refusal.)
            if not self.vuio:
                raise Refuse('VU0 and an indirect call')
            self.vuflush(self.VUL, getattr(self, 'vudone', None), 0)
            self.vudone = None
        # (round NB6: ('link', pc): a jal the game's linker writes: the target read from the word at run time, nb_rt.h linkjal<pc>())
        tgt = self.new('linkjal', [], reg[1]) if isinstance(reg, tuple) else self.g(reg)
        self.hflush(m=self.HM)
        self.weak = True
        try:
            args = [tgt] + [self.read(self.cur, loc) if loc != 29 else self.g(29) for loc in sg.ins[1:]]
        finally:
            self.weak = False
        for i, v in enumerate(args):
            if v.op == 'frame' and i < len(args) - 1:
                self.escapes.setdefault(v.k, []).append(None)
        self.escapes.setdefault(self.g(29).k if self.g(29).op == 'frame' else 0, []).append(sg.stackargs)
        pend = self.passpre(None, sg)
        c = self.new('call', args, (0, sg), None)
        for loc in range(A.NLOC):
            if A.SCRATCH >> loc & 1 and loc < A.VQ and not H <= loc < H + 32:
                if loc in sg.outs:
                    v = self.new('out', [c], sg.outs.index(loc), loc_ty(loc))
                    v.loc = loc
                    if loc in pend:
                        pend[loc].x = v
                    self.write(self.cur, loc, v)
                else:
                    self.write(self.cur, loc, self.undef(loc_ty(loc), getattr(sg, 'kind', '') in ('slot', 'dyn'), loc))
        self.hclobber(None)
        self.vuclobber(None)  # (round ZL1b: an indirect callee may change any lane: read back from the register file)
        return c

    def call(self, t, pc):
        self.pc = pc or self.pc
        if not self.loose and self.P.names.get(t) in SOFT and t < 0x1000000:
            return self.soft(self.P.names[t])
        lib = self.libs.get(t)
        sg = self.sigof(t) if lib is None else lib
        if sg is None:
            raise Refuse('callee %x' % t)
        cf = self.P.fns.get(self.P.owner(t) or 0)
        self.hflush(m=self.HM if cf is None else cf.IN & self.HM)
        if self.vu:  # (round NB6: the VU0 lanes the callee reads, from the thread's register file)
            c = self.P.fns.get(self.P.owner(t) or 0)
            # (round NB8: the lanes it reads, and the ones it may change: on a path where it does not, the register file must hold this
            # function's value, which is read back after the call; NB7's updateHorseCtrlWork / updateBirdCtrlWork lost a qmtc2's lanes so)
            self.vuflush(self.VUL if c is None else (c.IN | c.MAY) & self.VUL, getattr(self, 'vudone', None),
                         0 if c is None else c.MAY & ~c.IN & ~(self.f.OUT & self.f.MAY) & self.VUL)
            self.vudone = None
        vf = getattr(sg, 'varfmt', None)
        if vf is not None:
            # round NB10 (docs/decomp_nb10.md section 4): a varargs stub (scePrintf, sprintf): its argument slots from the constant format
            # string this call passes; every register they take must hold a value this function set or was given
            fv = self.read(self.cur, vf[1])
            cs = fmt_consts(fv)
            if cs is None and self.pc in self.fmtmemo:
                n = self.fmtmemo[self.pc]  # (a phi of a loop not closed yet: the count the last build found, checked again after this one)
                self.fmtpending.append((self.pc, fv, n))
                self.fmtvf[self.pc] = vf
            elif cs is None and any(v.op == 'phi' for v in fmt_walk(fv)):
                n = None  # (provisional: decided when the loops are closed; nb_decomp.py Func.ssa builds again with the count)
                self.fmtpending.append((self.pc, fv, None))
                self.fmtvf[self.pc] = vf
            else:
                n = fmt_count(cs, vf, fv)
            if n is not None and n > 8:
                raise Refuse('varargs: %d argument slots (the stack)' % n)
            sg = vf[3](8 if n is None else n)
            self.weak = n is not None  # (a register this function neither set nor takes as an input reads as undef: refused)
            try:
                for loc in sg.ins if n is not None else ():
                    if loc != 29 and self.read(self.cur, loc).op == 'undef':
                        raise Refuse('varargs: argument %s not set' % A.locname(loc))
            finally:
                self.weak = False
        args = []
        self.weak = getattr(sg, 'weak', False)  # (round NB9: printf's registers through a recover point's slot: the ones this function sets)
        try:
            for loc in sg.ins:
                if loc == 29:
                    v = self.g(29)
                elif loc >= A.VFL:
                    v = self.const(0)
                elif getattr(sg, 'kind', '') not in ('slot', 'dyn') and self.edge(t, loc, 'in'):
                    # (round ZL13b: a pass-through input of a callee inside ZL13_SCOPE, from this function outside it: its own value, or,
                    # with none, what the register file holds, as before the scope's rule; never a new input of this function)
                    w0, self.weak = self.weak, True
                    try:
                        v = self.read(self.cur, loc)
                    finally:
                        self.weak = w0
                    if v.op == 'undef' and v.k != 'call':
                        v = self.undef(loc_ty(loc), True, loc)
                else:
                    v = self.read(self.cur, loc)
                if REGPIN and self.f.addr in REGPIN and noval(v) and (loc < 32 or A.F <= loc < A.F + 32) \
                        and loc not in (0, 28, 29, 31) and getattr(sg, 'kind', '') not in ('slot', 'dyn') and t:
                    # (round ZL14: ZL14_REGPIN: a pass-through input (nb_abi.py PIN) of a native callee that this function, outside
                    # ZL13_SCOPE, holds no value in: the register file's (what it held at this function's entry when no slot call ran
                    # since), not the undefined 0 (csvMakeOpen handed nicosysdSendDataStart 0.0f, its entry f0 on the PS2))
                    c_ = self.P.fns.get(self.P.owner(t) or 0)
                    if c_ is not None and getattr(c_, 'PIN', 0) >> loc & 1 and not c_.IN >> loc & 1:
                        v = self.undef(loc_ty(loc), True, loc)
                args.append(v)
        finally:
            self.weak = False
        for i, v in enumerate(args):
            if v.op == 'frame' and sg.ins[i] != 29:
                self.escapes.setdefault(v.k, []).append(sg.extent(i))
        if sg.stackargs or sg.stackargs is None:  # (round NB10: None: what it reads above its entry sp is not known: the whole frame above escapes)
            self.escapes.setdefault(self.g(29).k if self.g(29).op == 'frame' else 0, []).append(sg.stackargs)
        cf = self.P.fns.get(self.P.owner(t) or 0) if t else None
        pend = self.passpre(cf, sg)
        undef0 = {loc: self.curundef(loc) for loc in range(A.NLOC) if A.SCRATCH >> loc & 1 and loc < A.VQ and getattr(sg, 'kind', '') in ('slot', 'dyn') and self.keeps(cf, loc, sg)}
        c = self.new('call', args, (t, sg), None)
        for loc in range(A.NLOC):
            if A.SCRATCH >> loc & 1 and loc < A.VQ and not H <= loc < H + 32:
                if self.keeps(cf, loc, sg) and (getattr(sg, 'kind', '') in ('slot', 'dyn') and not undef0.get(loc) or KEEPALL and loc not in sg.outs and getattr(sg, 'kind', '') not in ('slot', 'dyn')):
                    continue  # (round ZL13: the callee never writes it: this function's value stays)
                if loc in sg.outs:
                    v = self.new('out', [c], sg.outs.index(loc), loc_ty(loc))
                    v.loc = loc
                    if loc in pend:
                        pend[loc].x = v
                    self.write(self.cur, loc, v)
                elif getattr(sg, 'kind', '') not in ('slot', 'dyn') and self.edge(t, loc, 'out'):
                    # (round ZL13b: a callee inside ZL13_SCOPE that never writes this result register (v0, v1, f0) no longer hands it back
                    # (its interface lost it): this function outside the scope keeps its own value, as the PS2 does; one it never had is
                    # its entry value, as a later read makes it)
                    continue
                else:
                    self.write(self.cur, loc, self.undef(loc_ty(loc), getattr(sg, 'kind', '') in ('slot', 'dyn'), loc))
        self.vuclobber(t)
        self.hclobber(t)
        return c


def noval(v, seen=None):
    """round ZL14 (ZL14_REGPIN): v holds no value of this function on any path: an undefined register (not a slot call's leftover), or a
    phi of such only (stagemanager_unloadstageByStrptr's f0 over its two arms)"""
    if v.op == 'undef':
        return v.k != 'call'
    if v.op != 'phi':
        return False
    seen = set() if seen is None else seen
    if id(v) in seen:
        return True
    seen.add(id(v))
    return all(x is v or noval(x, seen) for x in v.a)


def hcross(P):
    """round NB8: the upper halves of GPRs that some function reads after a call before it writes them again (it reads what its callee, or
    code before it, left in the register file: GetMotionRootShiftInfo's qmtc2 of v0 after an mfc1), from the MIPS of every function. The
    ABI analysis kills every scratch register at a call (nb_abi.KILL); these are the exceptions a native must keep in the register file"""
    g = getattr(P, 'hcross_', None)
    if g is not None:
        return g
    HM = A.bit(*range(H + 1, H + 32))
    gh = 0
    for f in P.fns.values():
        if f.bad or not getattr(f, 'blocks', None) or not getattr(f, 'order', None):
            continue
        steps = {}
        for b in f.order:
            U = D = 0
            for p, ctl in A.seq_of(f, b):
                if p in f.saves or p in f.restores:
                    continue
                try:
                    u, d = A.usedef(f.words[p])
                except Exception:
                    continue
                if ctl:
                    d = 0
                U |= u & HM & ~D
                D |= d & HM
            steps[b] = (U, D)
        live = {b: 0 for b in f.order}
        chg = True
        while chg:
            chg = False
            for b in reversed(f.order):
                pcs, succ, term = f.blocks[b]
                x = 0
                for s in succ:
                    x |= live.get(s, 0)
                if term[0] == 'ret':
                    x = 0
                elif term[0] in ('call', 'icall', 'tail', 'noret'):
                    if term[0] in ('tail', 'noret'):
                        x = 0
                    else:
                        gh |= x
                    c = P.fns.get(P.owner(term[2]) or 0) if term[0] != 'icall' and isinstance(term[2], int) else None
                    if c is not None:
                        x |= c.IN & HM
                U, D = steps[b]
                n = U | (x & ~D)
                if n != live[b]:
                    live[b] = n
                    chg = True
    P.hcross_ = gh
    return gh


def same(a, b):
    if a is b:
        return True
    if a.op != b.op:
        return False
    if a.op in ('const', 'frame', 'fconst', 'dconst', 'undef'):
        return a.k == b.k and a.ty == b.ty
    if a.op == 'add' and len(a.a) == 2:
        return same(a.a[0], b.a[0]) and same(a.a[1], b.a[1])
    if a.op == 'sx':
        return same(a.a[0], b.a[0])
    return False


def s32(x):
    x &= M32
    return x - 0x100000000 if x & 0x80000000 else x


def s64(x):
    x &= M64
    return x - (1 << 64) if x >> 63 else x


def loc_is_f(loc):
    return isinstance(loc, int) and (F <= loc < F + 32 or loc == FACC or loc == A.VQ or A.VFL <= loc < A.NLOC)  # (round NB6: VU0 lanes, Q)


def fbits_of(x):
    import struct
    return struct.unpack('<I', struct.pack('<f', x))[0]


def loc_ty(loc):
    if isinstance(loc, tuple):
        return 'i'
    if loc_is_f(loc):
        return 'f'
    if loc == FCC:
        return 'b'
    return 'i'
