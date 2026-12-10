"""nb_ssa.py: round NB1, MIPS -> SSA for tools/nb_decomp.py (docs/decomp_nb1.md).

A value is a V node. Integer registers are 64-bit on the EE; a node's meaning is the whole 64-bit register, and two facts decide how it
is written in C++: SX (it is the sign extension of its low 32 bits: every result of the 32-bit instructions) and LOW (nobody looks
above its low 32 bits). A value with one of the two is a plain 32-bit int; only the others are 64-bit.

The stack frame: a slot that is only read and written at fixed offsets and that no escaping address reaches is a variable (the
saves of callee-saved registers disappear that way); the rest stays frame memory.
"""
import nb_abi as A
from nb_abi import G, H, F, FCC, FACC, HI, LO, HI1, LO1, SA, bit, s16

M32, M64 = 0xFFFFFFFF, 0xFFFFFFFFFFFFFFFF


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
OPS32 = {'linked', 'linkhi', 'linklo', 'add', 'sub', 'shl', 'shr', 'sar', 'mul', 'mulhs', 'mulhu', 'divs', 'divu', 'rems', 'remu', 'slt', 'sltu', 'fbits', 'ftoi', 'b2i', 'd2i', 'dcmp', 'sext8', 'sext16', 'zext8', 'zext16'}
BITOPS = {'and', 'or', 'xor', 'nor'}
OPS64 = {'add64', 'sub64', 'shl64', 'shr64', 'sar64', 'zx', 'mul64s', 'mul64u'}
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
        if self.weak and isinstance(loc, int) and not self.f.IN >> loc & 1:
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
    def run(self):
        f = self.f
        self.phis = {}
        done = set()
        for b in f.order:
            self.defs[b] = {}
            self.items[b] = []
        if not self.preds[f.addr]:
            self.sealed.add(f.addr)
        for b in f.order:
            if all(p in done for p in self.preds[b]):
                self.seal(b)
            self.cur = b
            self.block(b)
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
            c = self.call(term[2], term[1] or b)
            if c is not None:
                c.x = 'tail'  # (round NB3: a slot call keeps the caller's return address)
            self.term[b] = ('ret',)
        elif k == 'ret':
            self.term[b] = ('ret',)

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
            return self.write(self.cur, loc, self.param(loc))
        op, rs, rt, rd, sa, fn = w >> 26, w >> 21 & 31, w >> 16 & 31, w >> 11 & 31, w >> 6 & 31, w & 63
        imm = s16(w & 0xFFFF)
        c, g, sg, o2 = self.const, self.g, self.sg, self.op2
        if pc in self.P.dynlink:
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
            if A.SCRATCH >> loc & 1:
                self.write(self.cur, loc, self.undef(loc_ty(loc)))

    # ---- calls
    def icall(self, reg):
        """round NB3: jalr reg: a call through the function table at the address the register holds (nb_rt.cpp slot::dyn), with every argument
        register the EE ABI has: the ones this function set or was given; the others 0 (a callee does not read what its caller did not set)"""
        sg = self.dyn
        tgt = self.g(reg)
        self.weak = True
        try:
            args = [tgt] + [self.read(self.cur, loc) if loc != 29 else self.g(29) for loc in sg.ins[1:]]
        finally:
            self.weak = False
        for i, v in enumerate(args):
            if v.op == 'frame' and i < len(args) - 1:
                self.escapes.setdefault(v.k, []).append(None)
        self.escapes.setdefault(self.g(29).k if self.g(29).op == 'frame' else 0, []).append(sg.stackargs)
        c = self.new('call', args, (0, sg), None)
        for loc in range(A.NLOC):
            if A.SCRATCH >> loc & 1 and loc < A.VQ:
                if loc in sg.outs:
                    v = self.new('out', [c], sg.outs.index(loc), loc_ty(loc))
                    v.loc = loc
                    self.write(self.cur, loc, v)
                else:
                    self.write(self.cur, loc, self.undef(loc_ty(loc), getattr(sg, 'kind', '') in ('slot', 'dyn'), loc))
        return c

    def call(self, t, pc):
        self.pc = pc or self.pc
        if not self.loose and self.P.names.get(t) in SOFT and t < 0x1000000:
            return self.soft(self.P.names[t])
        lib = self.libs.get(t)
        sg = self.sigof(t) if lib is None else lib
        if sg is None:
            raise Refuse('callee %x' % t)
        args = []
        for loc in sg.ins:
            if loc == 29:
                v = self.g(29)
            elif loc >= A.VFL:
                v = self.const(0)
            else:
                v = self.read(self.cur, loc)
            args.append(v)
        for i, v in enumerate(args):
            if v.op == 'frame' and sg.ins[i] != 29:
                self.escapes.setdefault(v.k, []).append(sg.extent(i))
        if sg.stackargs:
            self.escapes.setdefault(self.g(29).k if self.g(29).op == 'frame' else 0, []).append(sg.stackargs)
        c = self.new('call', args, (t, sg), None)
        for loc in range(A.NLOC):
            if A.SCRATCH >> loc & 1 and loc < A.VQ:
                if loc in sg.outs:
                    v = self.new('out', [c], sg.outs.index(loc), loc_ty(loc))
                    v.loc = loc
                    self.write(self.cur, loc, v)
                else:
                    self.write(self.cur, loc, self.undef(loc_ty(loc), getattr(sg, 'kind', '') in ('slot', 'dyn'), loc))
        return c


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
    return isinstance(loc, int) and (F <= loc < F + 32 or loc == FACC)


def loc_ty(loc):
    if isinstance(loc, tuple):
        return 'i'
    if loc_is_f(loc):
        return 'f'
    if loc == FCC:
        return 'b'
    return 'i'
