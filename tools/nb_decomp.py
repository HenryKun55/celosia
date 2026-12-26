#!/usr/bin/env python3
"""nb_decomp.py: round NB1's decompiler (docs/decomp_nb1.md): NOBLOCK functions from the MIPS to C++ natives.

For every function it takes (NOBLOCK in docs/n5_blocking.txt, no VU0, its area not another round's: docs/nb1_excluded.txt, every callee a
native or a library call, no scratchpad address reaching it: nb_abi.scratch_reach, round MK1) it writes a C++ function with

  - real parameters and one or two results: the registers the whole program passes (tools/nb_abi.py), as int / unsigned / float / a typed
    pointer; no register file, no context;
  - expressions and named locals from SSA (tools/nb_ssa.py): 32-bit ints where the value is one (proved per value), plain `+ - *` on
    float (round toward zero and flush to zero are the thread's FP mode; the PS2's operand alignment and clamps are dropped: measured,
    docs/decomp_nb1.md), bool conditions;
  - if / else, loops, early returns; a goto only where the flow is irreducible to those;
  - struct fields through typed pointers `p->f32_0010` (gptr<S>: a 32-bit address in the game's memory block, one mask and one add),
    globals by name (`g::f32_0145ae08`), everything else `at<T>(address)`;
  - the stack frame only for objects whose address goes somewhere.

What stays PS2-shaped, honestly: the data is still in the guest RAM block at its PS2 addresses, so pointers are guest addresses
(the flip of docs/zero_ps2_plan.md T7), and frame objects live on the guest stack (parameter `sp`).

--co (round NB3, docs/decomp_nb3.md): the rules after round CO1, where every guest thread is a coroutine and a wait is a call that returns
later. A BLOCK function converts too, and a callee the tool cannot write as a native (it waits, it is host code that calls guest code, it is
VU0 code, it is refused for itself, it belongs to a round still open) is called through its slot: `slot::<name>(arguments, sp, return address)`
(nb_bound.cpp, nb_host.h `Slot`) sets the arguments in the running EE thread's register file and calls what the function table holds, as
the recompiled code calls it (checkpoint, wait, VU0 state in the context, its results), then puts sp and ra back. The rule against loops
that wait for memory another thread writes stays: a loop with a slot call in it has the call's checkpoint, as the generated code had.

Outputs (generated, all of them; run again for the same text): game/overrides/nb_native_<NN>.cpp, nb_inline.h (small leaves), nb_native.h
(declarations), nb_structs.h (the structs and globals used), nb_entries.cpp (the functions the game's table calls), docs/nb1_native.txt.
"""
import argparse
import collections
import json
import os
import pickle
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb_abi as A  # noqa: E402
import nb_ssa as S  # noqa: E402
import n5_blocking as N5  # noqa: E402
import z2_types  # noqa: E402
from nb_ssa import Refuse, V, s32, s64, sx32  # noqa: E402
from grand_total import main_repo  # noqa: E402

OV = os.path.join(REPO, 'game/overrides')
HELPERS = {'fdiv': 'fdiv', 'fsqrt': 'fsqrt', 'frsqrt': 'frsqrt'}
KTYPE = {'b': 'int8_t', 'bu': 'uint8_t', 'h': 'int16_t', 'hu': 'uint16_t', 'w': 'int32_t', 'wu': 'uint32_t', 'f': 'float', 'd': 'uint64_t', 'q': 'q128',
         'uw': 'un32', 'ud': 'un64'}
KPFX = {'b': 'i8', 'bu': 'u8', 'h': 'i16', 'hu': 'u16', 'w': 'i32', 'wu': 'u32', 'f': 'f32', 'd': 'u64', 'q': 'q'}
KSIZE = {'b': 1, 'bu': 1, 'h': 2, 'hu': 2, 'w': 4, 'wu': 4, 'f': 4, 'd': 8, 'q': 16, 'uw': 4, 'ud': 8}
CPPKW = set('''alignas alignof and asm auto bool break case catch char class const continue default delete do double else enum explicit export extern false
float for friend goto if inline int long mutable namespace new not operator or private protected public register return short signed sizeof static
struct switch template this throw true try typedef typename union unsigned using virtual void volatile while xor'''.split())


class Sig:
    """a callee's interface: ins / outs: register locations in parameter / result order"""

    def __init__(s, addr, name):
        s.addr, s.name = addr, name
        s.ins, s.outs = [], []
        s.ptype = []      # per input: 'i' 'l' 'f'
        s.pcls = []       # per input: struct class or None
        s.rtype = []      # per output: 'i' 'l' 'f'
        s.ext = {}        # input index -> bytes reached through it as a pointer (None: unknown)
        s.stackargs = 0
        s.kind = 'nb'
        s.params = None
        s.rcls = None

    def extent(s, i):
        return s.ext.get(i)


class St:
    """a statement of the C++ text"""
    __slots__ = ('k', 'text', 'refs', 'var', 'expr', 'a', 'b', 'n', 'mods')

    def __init__(s, k, text='', refs=(), var=None, expr=None, a=None, b=None, n=None):
        s.k, s.text, s.refs, s.var, s.expr, s.a, s.b, s.n = k, text, set(refs), var, expr, a, b, n
        s.mods = ()  # variables a call writes through a reference


TERMS = {'return', 'break', 'continue', 'goto'}
# round ZL2 (docs/decomp_zl2.md): ZL2_EXACT=<file>[,<file>...] (hex addresses, '#' comments): functions whose FPU add / sub are written
# as the PS2's adder makes them (nb_rt.h padd / psub: the operand alignment), not as plain C; bit-exact against the recompiled body
HWFLOW = os.environ.get('ZL5_HWFLOW', '1') == '1'  # (round ZL5: hwuse follows the lui's register, nb_decomp.hwflow; 0: the old rule)
EXACT = {int(l.split()[0], 16) for p in filter(None, os.environ.get('ZL2_EXACT', '').split(',')) for l in open(p) if l.strip() and l[0] != '#'}
# round ZL7 (docs/decomp_zl7.md section 2): ZL7_VUX=<file>[,<file>...] (hex addresses): these functions' VU0 macro operations are written with
# game/overrides/nb_vx.h (nb::vx::add ...: the recompiler's own lane arithmetic, clamps included), their operands taken as they are (no fin)
VUX = {int(l.split()[0], 16) for p in filter(None, os.environ.get('ZL7_VUX', '').split(',')) for l in open(p) if l.strip() and l[0] != '#'}
# round ZL7 (docs/decomp_zl7.md section 3): ZL7_LT0=1 (default): in the functions of ZL7_NEW, bltz / bgez / blez / bgtz of a 64-bit value test its low
# word (int32_t), as the recompiler's text does (RC_S32(rc) < 0); the (int64_t) test read bit 63, a different branch where the upper word is not
# the low word's sign (manager_sub_011214D0's a2, synthetic call 8 of ut-p5). The zl6 natives keep their text (ZL7_FREEZE); 0: the old test
LT0 = {int(l.split()[0], 16) for l in open(os.environ['ZL7_NEW']) if l.strip() and l[0] != '#'} if os.environ.get('ZL7_LT0', '1') == '1' and os.environ.get('ZL7_NEW') else set()
# round ZL9 (docs/decomp_zl9.md section 2): ZL9_RAWF=1: in the functions of ZL7_NEW that ZL2_EXACT names, the FPU's add / sub / mul and compares
# take their operands as they are (no fin) and are written with nb_rt.h xadd / xsub / xmul / xlt / xle / xeq: the recompiled macros' own text
# (FPU_ADD_S / FPU_SUB_S / FPU_MUL_S: the host operation on the raw words, then the clamp of an exponent of 255; FPU_C_*: ps2FpuCompareKey).
# fin(a) * 0.7f gave -0.7 FLT_MAX where the recompiled body clamps the host's NaN to -FLT_MAX (gamecore_sub_0133CBE8, InitCharacterObj), and
# fin() then compare / subtract took manager_sub_010D1100's other branch. 0 (default): as before
RAWF = (LT0 if os.environ.get('ZL7_LT0', '1') == '1' else {int(l.split()[0], 16) for l in open(os.environ['ZL7_NEW']) if l.strip() and l[0] != '#'}) & EXACT if os.environ.get('ZL9_RAWF') == '1' and os.environ.get('ZL7_NEW') else set()
# round ZL12 (docs/decomp_zl12.md section 2): ZL12_EXACT=<file>[,<file>...] (hex addresses): these functions are written with every exactness
# rule the generator has (ZL2_EXACT's padd / psub, ZL9_RAWF's xadd / xsub / xmul / compares on the raw words, ZL7_LT0's low-word sign tests,
# ZL7_VUX's nb_vx.h lane arithmetic), without being ZL7_NEW candidates (their callers' text is unchanged). ZL11's real calls found natives
# whose plain C float arithmetic (an add of opposite signs without the PS2 adder's operand alignment, fin() before a product) differs from
# the recompiled body by one unit in the last place, and more where it feeds a compare.
ZL12 = {int(l.split()[0], 16) for p in filter(None, os.environ.get('ZL12_EXACT', '').split(',')) for l in open(p) if l.strip() and l[0] != '#'}
# round ZL15 (docs/zl15.md section 1): ZL15_F0OUT=1: a function inside ZL13_SCOPE (the pass-through rules) whose v0 is always set and whose
# f0 is a result (nb_abi.py OUT) set on some paths only keeps f0 as its second result: on the paths that do not write it the caller's f0
# goes back (a pass-through input, nb_abi.py PIN), as on the PS2. Before, f0 was dropped ("the other one is the result") and a caller that
# reads f0 after the call (a script table's caller, SpriteMenuSetDispFlagAll after manager_sub_01113BD8 -> manager_sub_0110EB10) saw the
# value from before the call. ZL15_F0SKIP=<file>[,<file>...] (hex addresses): functions kept on the old rule (the climbing natives'
# callees, whose text must not change). 0 (default): the old rule.
F0OUT = os.environ.get('ZL15_F0OUT', '0') == '1'
F0SKIP = {int(l.split()[0], 16) for p in filter(None, os.environ.get('ZL15_F0SKIP', '').split(',')) for l in open(p) if l.strip() and l[0] != '#'}


def f0out(B, f):
    return F0OUT and f.addr not in F0SKIP and B.passon()


EXACT |= ZL12
LT0 |= ZL12
RAWF |= ZL12
VUX |= ZL12


def ends(body):
    return bool(body) and (body[-1].k in TERMS or (body[-1].k == 'if' and body[-1].b and ends(body[-1].a) and ends(body[-1].b)) or
                           (body[-1].k == 'loop' and not has_break(body[-1].a)))


def has_break(body):
    for s in body:
        if s.k == 'break':
            return True
        if s.k == 'if' and (has_break(s.a) or has_break(s.b or [])):
            return True
        if s.k == 'switch' and False:
            return True
    return False


class Func:
    """one function's decompilation"""

    def __init__(s, D, f):
        s.D, s.P, s.f = D, D.P, f
        s.labels = set()
        s.force64 = set()
        s.fmtmemo = {}  # (round NB10: varargs counts found after a build, by call pc)

    # ------------------------------------------------------------ SSA with the frame decided
    def ssa(s):
        f = s.f
        slots = {}
        prev = None
        for rnd in range(8):
            B = S.Builder(s.P, f, s.D.sigof, s.D.libs, promote=slots)
            B.dyn = s.D.dynsig
            B.vu = bool(f.vu)  # (round NB6: candidates() took a VU0 function only when vuok() says so)
            B.vuio = B.vu and os.environ.get('NB6_VUIO', '1') == '1'  # (round NB6: off by default, docs/decomp_nb6.md section 2e; round NB8: on by default, NB6_VUIO=0 gives the old rule)
            B.fmtmemo = s.fmtmemo
            B.run()
            want = s.slots(B)
            # round NB10: a varargs call whose format came through a loop's phi: its count now that the loops are closed; another build
            # with it when it is not the one used
            chg = False
            for pc, fv, used in B.fmtpending:
                n = S.fmt_count(S.fmt_consts(fv), B.fmtvf[pc], fv)
                if n != used:
                    s.fmtmemo[pc] = n
                    chg = True
            if want == slots and not chg:
                break
            slots = want
        else:
            raise Refuse('frame not stable')
        s.B = B
        s.order = f.order
        s.vuflow()
        s.outs = [x for x in (2, A.F) if ((f.OUT | (getattr(f, 'TRIM', 0) & A.bit(A.F) if f0out(B, f) else 0)) & f.MAY) >> x & 1]
        bad = f.OUT & f.MAY & ~A.bit(2, A.F, 31) & ~s.D.GARBAGE
        if s.D.co:
            bad &= ~s.D.VU0  # (round NB3: the function has no VU0 instruction; a lane it leaves is a slot callee's, in the thread's context)
        if bad:
            raise Refuse('output ' + A.names(bad))
        # the returned values (phis may appear: read before the cleaning)
        s.rets = {}
        for b in f.order:
            if B.term[b][0] == 'ret':
                # (round NB9: a return after a call that never comes back is never reached: it returns nothing, and the interface is the
                # other returns')
                s.rets[b] = [B.undef(S.loc_ty(x)) for x in s.outs] if b in B.noretblk else [B.find(B.read(b, x)) for x in s.outs]
        B.cleanphis()
        for b in s.rets:
            s.rets[b] = [B.find(v) for v in s.rets[b]]
        # a "result" nobody sets (a call's leftovers, the caller's own value) is none
        def unset(v, x, d=0):
            return v.op == 'undef' or v.op == 'param' and v.loc == x or v.op == 'phi' and d < 4 and any(unset(y, x, d + 1) for y in v.a if y is not v)
        real = [r for b, r in s.rets.items() if b not in B.noretblk]
        part = [any(unset(r[i], x) for r in real) for i, x in enumerate(s.outs)]
        if len(s.outs) == 2 and part[0] != part[1] and part[1] and f0out(B, s.f):
            pass  # (round ZL15: ZL15_F0OUT: f0 stays a result; on the paths that leave it, the caller's f0 (a pass-through input) goes back)
        elif len(s.outs) == 2 and part[0] != part[1]:  # an int and a float "result", one of them not always set: the other one is the result
            k = part.index(False)
            s.outs, s.rets, part = [s.outs[k]], {b: [r[k]] for b, r in s.rets.items()}, [False]
        s.partial = part
        keep = [i for i, x in enumerate(s.outs) if not all(r[i].op == 'undef' or r[i].op == 'param' and r[i].loc == x for b, r in s.rets.items() if b not in B.noretblk)]
        s.finite()
        s.outs = [s.outs[i] for i in keep]
        s.partial = [s.partial[i] for i in keep]
        s.rets = {b: [r[i] for i in keep] for b, r in s.rets.items()}

    def finite(s):
        """0x7fffffff and the other patterns with an exponent of 255 are numbers on the PS2, its largest, and the game uses them as such
        (search radii, the start of a minimum); the host sees a NaN. What may hold one (a load, an argument, a result, an int's bits) is made
        the largest host float before arithmetic or a comparison; a copy keeps its bits. Results of arithmetic are always finite."""
        B = s.B
        # (round NB8: not fsqrt: the recompiled sqrt.s takes the word as it is, an exponent of 255 gives the largest float (nb_rt.h fsqrt),
        # where the largest float's root is 1.8e19: createUserPathWork stored 0x5f7fffff for the recompiled body's 0x7f7fffff)
        use = {'fadd', 'fsub', 'fmul', 'fdiv', 'frsqrt', 'fmax', 'fmin', 'feq', 'flt', 'fle'}
        if s.f.addr in RAWF:  # (round ZL9: xadd / xsub / xmul / xlt / xle / xeq take the raw words, as the recompiled macros)
            use = {'fdiv', 'frsqrt', 'fmax', 'fmin'}
        res = {'fadd', 'fsub', 'fmul', 'fdiv', 'fsqrt', 'frsqrt', 'itof', 'fin', 'fmax', 'fmin', 'undef', 'vudiv', 'vusqrt', 'vursqrt'}
        phis = {p for b in s.f.order for p in B.phis.get(b, []) if p.ty == 'f'}
        no = set()  # phis and selections that may hold one

        def ok(v):
            if v.op == 'fconst':
                return v.k >> 23 & 255 != 255
            if v.op in ('fabs', 'fneg'):
                return ok(v.a[0])
            if v.op == 'sel':
                return ok(v.a[1]) and ok(v.a[2])
            return v not in no if v.op == 'phi' else v.op in res
        chg = True
        while chg:
            chg = False
            for p in phis - no:
                if not all(ok(x) for x in p.a):
                    no.add(p)
                    chg = True
        made = {}

        def fin(v):
            if ok(v):
                return v
            if v.op == 'fconst':
                return B.fconst(v.k & 0x80000000 | 0x7F7FFFFF)
            if v not in made:
                n = S.V('fin', [v], None, 'f')
                B.n += 1
                n.id, n.pc = B.n, v.pc
                n.blk = s.f.order[0] if v.blk is None else v.blk
                L = B.items[n.blk]
                i = 0
                if v in L:
                    i = L.index(v) + 1
                elif v.op == 'out':
                    i = L.index(v.a[0]) + 1
                while i < len(L) and L[i].op == 'out':
                    i += 1
                L.insert(i, n)
                made[v] = n
            return made[v]
        vux = s.f.addr in VUX
        rawf = s.f.addr in RAWF
        for b in s.f.order:
            for v in list(B.items[b]):
                if (v.op in use or rawf and v.op in ('fadd', 'fsub', 'fmul') and v.k == 'vu') and not (vux and v.k == 'vu'):  # (round ZL7: nb_vx.h takes a VU0 lane as it is, as the generated code does; ZL9_RAWF: a non-VUX VU0 op keeps its fin)
                    v.a = [fin(x) for x in v.a]

    def vuflow(s):
        """a lane one callee leaves and a later one reads: a value the natives' calls do not carry (round NB3: a slot call runs on the
        thread's own register file, so its VU0 lanes are carried; only the other callees count)"""
        d = u = 0
        slotc = {v.k[0] for b in s.f.order for v in s.B.items[b] if v.op == 'call' and (v.k[1].kind in ('slot', 'dyn') or s.D.co and v.k[1].kind == 'nb')}
        for t in s.f.calls:
            c = s.P.fns.get(s.P.owner(t) or 0)
            if c is not None and t not in s.D.libs and t not in slotc:
                d |= c.MAY & ~A.bit(A.VST) & ~((1 << A.VQ) - 1)
                u |= (c.IN & ~A.bit(A.VST)) >> A.VQ << A.VQ
        if d & u & ~A.lanes(0):
            raise Refuse('VU0 values between callees')

    def slots(s, B):
        """the frame slots that are variables: fixed accesses of one size, away from every escaping object"""
        acc = collections.defaultdict(set)
        # frame addresses used in other ways than as a load / store base
        esc = {}
        for b in s.f.order:
            for v in B.items[b]:
                if v.op in ('load', 'store', 'half', 'halfst'):
                    rest = v.a[1:] if v.op in ('store', 'halfst', 'half') else []
                elif v.op == 'call':
                    rest = []
                else:
                    rest = v.a
                for x in rest:
                    if x.op == 'frame':
                        esc.setdefault(x.k, []).append(None)
            for p in B.phis.get(b, []):
                for x in p.a:
                    if x.op == 'frame':
                        esc.setdefault(x.k, []).append(None)
            for x in B.term[b][1:2]:
                if isinstance(x, V) and x.op == 'frame':
                    esc.setdefault(x.k, []).append(None)
        for o, why in B.escapes.items():
            esc.setdefault(o, []).extend(x if isinstance(x, int) else None for x in why)
        for o, size, ls in B.mem:
            acc[o].add(size)
        ranges = []
        for o, ex in esc.items():
            ranges.append((o, 1 << 30 if any(x is None for x in ex) else o + max(ex + [0])))
        s.escaped = ranges
        out = {}
        iv = sorted((o, o + max(sz)) for o, sz in acc.items())
        for o, sizes in acc.items():
            if o >= 0 or len(sizes) != 1:
                continue
            size = next(iter(sizes))
            if size not in (4, 8):
                continue
            if any(a < o + size and o < e and not (a == o) for a, e in iv):
                continue
            if any(a < o + size and o < e for a, e in ranges):
                continue
            kinds = {'f' if s.P.word(0) is None else None}
            out[o] = (size, s.slotkind(o))
        return out

    def slotkind(s, o):
        f = s.f
        fl = it = 0
        for b in f.order:
            for p in f.blocks[b][0]:
                w = f.words[p]
                if w >> 21 & 31 == 29 and f.spoff is not None:
                    op = w >> 26
                    if op in (0x31, 0x39, 0x23, 0x2B, 0x37, 0x3F) and S.s16(w & 0xFFFF) - f.frame == o:
                        if op in (0x31, 0x39):
                            fl += 1
                        else:
                            it += 1
        return 'f' if fl and not it else 'i'

    # ------------------------------------------------------------ liveness of nodes, 32 / 64 bits
    def analyse(s):
        B, f = s.B, s.f
        live, work = set(), []

        def need(v):
            if v.id is not None and v not in live and v.op not in ('const', 'frame', 'fconst', 'dconst', 'undef'):
                live.add(v)
                work.append(v)
        s.users = collections.defaultdict(list)
        for p in f.words:  # lui of the scratchpad or of a hardware register page
            w = f.words[p]
            if w >> 26 == 0x0F and (w & 0xFFFF in (0x7000, 0x1000, 0x1001, 0x1200, 0x1100, 0x1F80, 0xB000, 0xB200)) and s.hwuse(p):
                raise Refuse('hardware address')
        # round MK1 (docs/mk1_mask.md): an address that may be in the scratchpad at run time reaches this function (nb_abi.scratch_reach:
        # an argument, a result, a static word or a stack slot carries it); nb::at would mask it into main RAM's first 16 KB
        if f.addr in getattr(s.D.P, 'scratch', {}):
            raise Refuse('scratchpad address')
        cond = []
        for b in f.order:
            for v in B.items[b]:
                if v.op == 'vfset' and v.x is not None:
                    cond.append(v)  # (round NB8: a lane written before a call only because the callee may change it: kept if the read after is)
                elif v.op in ('store', 'call', 'break', 'halfst', 'vfset'):
                    need(v)
            for x in B.term[b][1:2]:
                if isinstance(x, V):
                    need(x)
            for v in s.rets.get(b, []):
                need(v)
        while True:
            while work:
                v = work.pop()
                for x in v.a:
                    need(x)
            more = [v for v in cond if v not in live and v.x in live]
            if not more:
                break
            for v in more:
                need(v)
        s.live = live
        for v in live:
            if v.op in ('half', 'halfst', 'opaque'):
                raise Refuse('unaligned half' if v.op != 'opaque' else 'opaque')
        # sx(v) of a 32-bit value is v: decided with the facts below; first users
        order = []
        for b in f.order:
            for p in B.phis.get(b, []):
                if p in live:
                    order.append(p)
            for i, v in enumerate(B.items[b]):
                v.seq = i
                if v in live:
                    order.append(v)
        s.nodes = order
        # round NB7 (docs/decomp_nb7.md section 1): a high half the game's linker writes (linkhi, read at run time) never meets a constant
        # low half: that pair is an address of neither state of the module (demo_op1's linkhi() + 0x7b60 with the module loaded). After
        # nb_abi.placeholder_sites pairs by function and nb_ssa.ins reads relocated immediates on such a hi at run time, a constant left
        # here is a shape the tools do not know: the function is refused, never written wrong.
        def fromhi(x, seen):
            x = B.lo(x) if hasattr(B, 'lo') else x
            if x.op == 'linkhi':
                return True
            if x.op == 'phi' and x not in seen:
                seen.add(x)
                return any(fromhi(y, seen) for y in x.a)
            return False
        for v in order:
            if (v.op == 'add' and len(v.a) == 2 and v.a[1].op == 'const' or v.op in ('load', 'store') and isinstance(v.k, tuple) and v.k[1]) and fromhi(v.a[0], set()):
                raise Refuse('linked high half with a constant low half')
        for v in order:
            for x in v.a:
                s.users[x].append(v)
        params = [p for p in B.params.values() if p in live]
        ints = [v for v in order + params if v.ty == 'i']
        # full 64-bit needs (not counting comparisons)
        full = set()
        work = []

        def mark(v):
            if v.ty == 'i' and v not in full and v.op not in ('const', 'frame', 'undef'):
                full.add(v)
                work.append(v)
        for v in order:
            if v.op == 'store' and v.k[0] in ('d', 'ud') or v.op == 'vfset' and A.H < v.k < A.H + 32:  # (round NB8: an upper half's 64 bits)
                mark(v.a[1] if v.op == 'store' else v.a[0])
            elif v.op in ('shr64', 'sar64'):
                if v.op == 'sar64' or True:
                    mark(v.a[0])
            elif v.op == 'qmake' or v.op == 'mmi':
                mark(v.a[0])
                mark(v.a[1])
            elif v.op in ('asdouble', 'l2f'):
                mark(v.a[0])
            elif v.op == 'call':
                for x, t in zip(v.a, v.k[1].ptype):
                    if t == 'l':
                        mark(x)
        while work:
            v = work.pop()
            if v.op in ('phi', 'sel', 'add64', 'sub64') or v.op in S.BITOPS:
                for x in (v.a[1:] if v.op == 'sel' else v.a):
                    mark(x)
            elif v.op == 'shl64':
                mark(v.a[0])
        for p in params:
            p.sx = p.ty == 'i' and p not in full and p not in s.force64
        for v in order:
            v.sx = v.ty == 'i'
        chg = True
        while chg:
            chg = False
            for v in order:
                if v.ty != 'i' or not v.sx:
                    continue
                o = v.op
                if o in S.OPS32 or o in ('sx', 'frame', 'undef', 'b2i'):
                    r = True
                elif o == 'load':
                    r = v.k[0] not in ('d', 'wu', 'ud')
                elif o in S.BITOPS or o == 'phi':
                    r = all(s.issx(x) for x in v.a)
                elif o == 'sel':
                    r = all(s.issx(x) for x in v.a[1:])
                elif o == 'out':
                    r = v.a[0].k[1].rtype[v.k] != 'l'
                else:
                    r = False
                if not r:
                    v.sx = False
                    chg = True
        # a parameter that meets a true 64-bit value (a doubleword's bits, a compare) is one itself
        grew = False
        for v in order:
            if v.op in ('eq', 'ne', 'slt', 'sltu') or v.op in S.BITOPS:
                if any(x.ty == 'i' and not s.issx(x) for x in v.a):
                    for x in v.a:
                        for y in ([x] if x.op != 'phi' else x.a):
                            if y.op == 'param' and y.sx and y not in s.force64:
                                s.force64.add(y)
                                grew = True
        if grew:
            return s.analyse()
        # who looks above bit 31 of the values that are not sign extensions
        n64 = set()
        work = []

        def mk(v):
            if v.ty == 'i' and v not in n64 and v.op not in ('const', 'frame', 'undef'):
                n64.add(v)
                work.append(v)
        for v in full:
            pass
        for v in order:
            if v.op == 'store' and v.k[0] in ('d', 'ud') or v.op == 'vfset' and A.H < v.k < A.H + 32:
                mk(v.a[1] if v.op == 'store' else v.a[0])
            elif v.op in ('shr64', 'sar64', 'eq', 'ne', 'le0', 'gt0', 'lt0', 'ge0', 'slt', 'sltu', 'qmake', 'asdouble', 'l2f', 'mmi'):
                for x in v.a[:1] if v.op in ('shr64', 'sar64') else v.a:
                    mk(x)
            elif v.op == 'call':
                for x, t in zip(v.a, v.k[1].ptype):
                    if t == 'l':
                        mk(x)
        for b, vs in s.rets.items():
            for x, v in zip(s.outs, vs):
                if x == 2 and not s.issx(v):
                    mk(v)
        while work:
            v = work.pop()
            if v.op in ('phi', 'add64', 'sub64', 'shl64') or v.op in S.BITOPS:
                for x in (v.a[:1] if v.op == 'shl64' else v.a):
                    mk(x)
            elif v.op == 'sel':
                for x in v.a[1:]:
                    mk(x)
        s.w = {}
        for v in order + params:
            if v.ty == 'i':
                s.w[v] = 64 if (v in n64 and not v.sx) else 32
        s.params = params
        s.ret64 = [x == 2 and any(not s.issx(vs[i]) for vs in s.rets.values()) for i, x in enumerate(s.outs)]

    def hwuse(s, p):
        """the lui at p makes an address (a load / store / add uses the register close by), not a flag word"""
        W = s.f.words
        r = W[p] >> 16 & 31
        if W[p] & 0xFFFF == 0x7000:
            return True
        if HWFLOW:
            return s.hwflow(p)
        for q in range(p + 4, min(p + 64, s.f.end), 4):
            w = W[q]
            op, rs, rt = w >> 26, w >> 21 & 31, w >> 16 & 31
            if op >= 0x20 and rs == r or op == 9 and rs == r or op == 0x0D and rs == r:
                return True
        return False

    def hwflow(s, p):
        """round ZL5 (ZL5_HWFLOW, on by default): hwuse's rule with the lui's register followed through the same 64 bytes. The old rule
        took any ori / addiu on it for an address; the GIF / DMA tag words (lui 0x1000; ori; dsll32 -> a 64-bit data word) are not.
        An address: a load / store base or a jump target from the lui's register or what an ALU op made of it, a call argument an ALU op
        made of it, or such a value still live at the window's end (the old rule's case). A shift by 32 or more makes data of it. Never
        stricter than the old rule: the lui's own register as a call argument or a stored value is not an address (as before)."""
        W = s.f.words
        S, D = {W[p] >> 16 & 31}, set()
        GLOAD = {0x1A, 0x1B, 0x1E, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x27, 0x30, 0x34, 0x37}
        IMM = {0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x18, 0x19}

        def put(d, x):
            if d == 0:
                return
            if x:
                S.add(d)
                D.add(d)
            else:
                S.discard(d)
                D.discard(d)
        for q in range(p + 4, min(p + 64, s.f.end), 4):
            w = W[q]
            op, rs, rt, rd = w >> 26, w >> 21 & 31, w >> 16 & 31, w >> 11 & 31
            if op >= 0x20 or op in (0x1A, 0x1B, 0x1E, 0x1F):
                if rs in S:
                    return True
                if op in GLOAD:
                    put(rt, False)
            elif op in IMM:
                put(rt, rs in S)
            elif op == 0x0F:
                put(rt, False)
            elif op == 3:
                if D & S & {4, 5, 6, 7}:
                    return True
            elif op == 0:
                fn = w & 63
                if fn == 8:
                    if rs in S and rs != 31:
                        return True
                elif fn == 9:
                    if rs in S or D & S & {4, 5, 6, 7}:
                        return True
                    put(rd, False)
                elif fn in (0x00, 0x02, 0x03, 0x38, 0x3A, 0x3B):
                    put(rd, rt in S)
                elif fn in (0x3C, 0x3E, 0x3F):
                    put(rd, False)
                elif fn in (0x10, 0x12):
                    put(rd, False)
                elif fn in (0x04, 0x06, 0x07, 0x0A, 0x0B, 0x14, 0x16, 0x17) or 0x20 <= fn <= 0x2F:
                    put(rd, rs in S or rt in S)
            elif op == 0x1C:
                if rs in S or rt in S:
                    put(rd, True)
            elif op == 0x11 and rs in (0, 1):  # mfc1 / dmfc1
                put(rt, False)
        return bool(D & S)

    @staticmethod
    def issx(v):
        return v.k == sx32(v.k) if v.op == 'const' else v.op in ('frame', 'undef') or v.sx

    def width(s, v):
        if v.op == 'const':
            return 32 if v.k == sx32(v.k) else 64
        if v.op in ('frame', 'undef'):
            return 32
        return s.w.get(v, 32)

    # ------------------------------------------------------------ CFG facts
    def cfg(s):
        B, f = s.B, s.f
        s.succ = {}
        for b in f.order:
            t = B.term[b]
            s.succ[b] = [t[1]] if t[0] == 'jump' else [t[2], t[3]] if t[0] == 'br' else list(dict.fromkeys(t[2])) if t[0] == 'switch' else []
        s.pred = collections.defaultdict(list)
        for b in f.order:
            for x in s.succ[b]:
                s.pred[x].append(b)
        s.rpo = {b: i for i, b in enumerate(f.order)}
        # dominators
        idom = {f.addr: f.addr}
        chg = True
        while chg:
            chg = False
            for b in f.order[1:]:
                n = None
                for p in s.pred[b]:
                    if p in idom:
                        if n is None:
                            n = p
                        else:
                            x, y = p, n
                            while x != y:
                                while s.rpo[x] > s.rpo[y]:
                                    x = idom[x]
                                while s.rpo[y] > s.rpo[x]:
                                    y = idom[y]
                            n = x
                if idom.get(b) != n:
                    idom[b] = n
                    chg = True
        s.idom = idom

        def dom(a, b):
            while True:
                if a == b:
                    return True
                if b == f.addr:
                    return False
                b = idom[b]
        s.dom = dom
        s.loops = {}
        for b in f.order:
            for x in s.succ[b]:
                if s.rpo[x] <= s.rpo[b]:
                    if not dom(x, b):
                        raise Refuse('irreducible')
                    L = s.loops.setdefault(x, {x})
                    st = [b]
                    while st:
                        y = st.pop()
                        if y not in L:
                            L.add(y)
                            st.extend(s.pred[y])
        s.depth = {b: sum(b in L for L in s.loops.values()) for b in f.order}
        s.inner = {}
        for b in f.order:
            c = [h for h, L in s.loops.items() if b in L]
            s.inner[b] = min(c, key=lambda h: len(s.loops[h])) if c else None
        s.spin()

    def spin(s):
        """a loop that only waits for memory somebody else writes cannot become a plain loop"""
        B = s.B
        for h, L in s.loops.items():
            eff = False
            for b in L:
                for v in B.items[b]:
                    if v.op in ('store', 'call') and v in s.live:
                        eff = True
            calls = [v.k[1] for b in L for v in B.items[b] if v.op == 'call' and v in s.live]
            if eff and not any(isinstance(g, HostSig) for g in calls):
                continue  # (what its stores and the game's own functions change ends it; with host code in it it may wait for another thread)
            # the exits' conditions must depend on a phi of the loop
            ok = False
            seen = set()

            def dep(v):
                if v in seen:
                    return False
                seen.add(v)
                if v.op == 'phi' and v.blk in L:
                    return any(x is not v for x in v.a)
                return any(dep(x) for x in v.a if x.blk in L or x.op == 'phi')
            for b in L:
                if any(x not in L for x in s.succ[b]) and B.term[b][0] in ('br', 'switch'):
                    seen.clear()
                    if dep(B.term[b][1]):
                        ok = True
            if not ok:
                raise Refuse('waits in a loop')

    # ------------------------------------------------------------ what is a variable, what is written inside an expression
    def phipred(s, phi, i):
        b = phi.blk
        if b == s.f.addr:
            return 'entry' if i == 0 else s.B.preds[b][i - 1]
        return s.B.preds[b][i]

    @staticmethod
    def isaddr(v):
        """variable + constant: written out at every use. Round NB6: a frame address + constant too (`fr + 16`): the SSA folds sp + c into a
        frame node, except where sp was still a phi when the add was made, which cleanphis() later found trivial; two such adds in two
        branches are the same() value, so one of them replaced a phi and was used where its own block had not run (GetRotLimitationQuaternion:
        its s1 = sp + 16, set in the delay slots of both arms, became a variable assigned in one arm only; tools/nb_unittest.py: a store at 4)"""
        return v.op == 'add' and v.a[1].op == 'const' and v.a[0].op in ('param', 'phi', 'out', 'load', 'frame')

    def place(s):
        B, f = s.B, s.f
        s.inline, s.consumer = {}, {}
        s.used = collections.Counter()
        tu = collections.defaultdict(list)
        for v in s.nodes:
            for i, x in enumerate(v.a):
                s.used[x] += 1
                if v.op == 'phi':
                    tu[x].append(s.phipred(v, i))
        for b in f.order:
            t = B.term[b]
            if t[0] in ('br', 'switch'):
                s.used[t[1]] += 1
                tu[t[1]].append(b)
            for v in s.rets.get(b, []):
                s.used[v] += 1
                tu[v].append(b)
        END = 1 << 30
        barrier = {b: [v.seq for v in B.items[b] if v in s.live and v.op in ('store', 'call', 'break', 'vfset')] for b in f.order}
        mems = {b: [v.seq for v in B.items[b] if v in s.live and v.op in ('store', 'call', 'break', 'load', 'vfset', 'vfget')] for b in f.order}
        cheap = {'sx', 'not', 'b2i', 'zx', 'qlo', 'qhi'}
        for b in reversed(f.order):
            for v in reversed(B.items[b]):
                if v not in s.live:
                    continue
                if v.op in ('store', 'break', 'vfset'):
                    continue
                if v.op == 'call':
                    outs = [x for x in s.users[v] if x.op == 'out' and x in s.live]
                    s.inline[v] = False
                    if len(outs) == 1 and outs[0].k == 0 and s.used[outs[0]] == 1 and s.inline.get(outs[0]):
                        cb, cs = s.consumer[outs[0]]
                        s.inline[v] = cb == b and not any(v.seq < x < cs for x in mems[b])
                        s.consumer[v] = (cb, cs) if s.inline[v] else (b, v.seq)
                    if not s.inline[v]:
                        s.consumer[v] = (b, v.seq)
                        for x in outs:
                            s.inline[x] = False
                    continue
                n = s.used[v]
                here = (b, v.seq)
                s.inline[v], s.consumer[v] = False, here
                if n == 1:
                    us = [u for u in s.users[v] if u.op != 'phi']
                    if us:
                        u = us[0]
                        c = s.consumer[u] if s.inline.get(u) else (u.blk, u.seq)
                        if u.op == 'out' and s.inline.get(u):
                            c = s.consumer[u]
                    else:
                        c = (tu[v][0], END)
                    if c[0] == 'entry':
                        ok = False
                    elif v.op in ('load', 'vfget'):  # (round NB6: a VU0 lane read back from the register file: where it is, as a load)
                        ok = c[0] == b and not any(v.seq < x < c[1] for x in barrier[b])
                    elif v.op == 'out':
                        ok = c[0] == b
                    else:
                        ok = s.depth[c[0]] <= s.depth[b] or v.op in cheap or s.isaddr(v) or v.ty == 'b'
                    if ok:
                        s.inline[v], s.consumer[v] = True, c
                elif n > 1:
                    src = v.a[0] if v.a else None
                    if s.isaddr(v) or v.op in cheap and src is not None and src.op in ('param', 'phi', 'out', 'load', 'slt', 'sltu'):
                        # (its operand is read at every use: it has several uses then, so it is a variable)
                        s.inline[v] = v.op != 'b2i' or src.op in ('param', 'phi')
                        if s.inline[v]:
                            s.used[src] += n - 1
        # an expression written at several places may only hold variables
        for v in s.nodes:
            if v.op == 'phi':
                s.inline[v] = False
        chg = True
        while chg:
            chg = False
            for v in s.nodes:
                if s.inline.get(v) and s.used[v] > 1:
                    for x in v.a:
                        if x in s.live and s.inline.get(x) and s.used[x] > 1 and x.op in ('load', 'out', 'vfget'):
                            s.inline[x] = False
                            chg = True
                            if x.op == 'out':
                                s.inline[x.a[0]] = False
        # an inlined load must still sit in its own block with all the expressions around it inlined as decided: recheck the chains
        for v in s.nodes:
            if v.op in ('load', 'out', 'vfget') and s.inline.get(v):
                u = [x for x in s.users[v] if x.op != 'phi']
                if u and s.inline.get(u[0]) and s.used[u[0]] > 1:
                    s.inline[v] = False
                    if v.op == 'out':
                        s.inline[v.a[0]] = False

    def coalesce(s):
        """values joined by a phi share one variable where their lives do not overlap"""
        B, f = s.B, s.f
        END = 1 << 30
        var = {v for v in s.nodes + s.params if v.ty is not None and v.op not in ('store', 'call', 'break', 'vfset') and not s.inline.get(v)}
        sites = collections.defaultdict(set)

        def leaves(v, site, seen):
            for x in v.a:
                leaf(x, site, seen)

        def leaf(x, site, seen):
            if x in var:
                sites[x].add(site)
            elif x in s.live and x not in seen:
                seen.add(x)
                leaves(x, site, seen)
        for b in f.order:
            for v in B.items[b]:
                if v in s.live and not s.inline.get(v):
                    leaves(v, (b, v.seq), set())
                    if v.op == 'out':
                        sites[v].add((b, v.seq))
            t = B.term[b]
            if t[0] in ('br', 'switch'):
                leaf(t[1], (b, END), set())
            for v in s.rets.get(b, []):
                leaf(v, (b, END), set())
            for p in B.phis.get(b, []):
                if p in s.live:
                    for i, x in enumerate(p.a):
                        o = s.phipred(p, i)
                        if o != 'entry':
                            leaf(x, (o, END), set())
        # an extra result (a reference argument) is written by the call itself
        defs = {}
        for v in var:
            defs[v] = (f.addr, -2) if v.op == 'param' else (v.blk, -1) if v.op == 'phi' else (v.a[0].blk, v.a[0].seq) if v.op == 'out' else (v.blk, v.seq)
        lout = {b: set() for b in f.order}
        for v in var:
            db = defs[v][0]
            seen = set()
            st = [b for b, q in sites[v] if b != db or q <= defs[v][1]]
            while st:
                b = st.pop()
                if b in seen:
                    continue
                seen.add(b)
                if b == db and v.op != 'phi' and v.op != 'param' and not any(x == b and q <= defs[v][1] for x, q in sites[v]):
                    continue
                for p in B.preds[b]:
                    lout[p].add(v)
                    if p != db:
                        st.append(p)

        def live(v, at):
            b, q = at
            return v in lout[b] or any(x == b and y > q for x, y in sites[v])

        def clash(a, b):
            return live(a, defs[b]) or live(b, defs[a])
        cl = {v: [v] for v in var}
        rep = {v: v for v in var}

        def find(v):
            while rep[v] is not v:
                v = rep[v]
            return v
        for b in f.order:
            for p in B.phis.get(b, []):
                if p not in var:
                    continue
                for x in p.a:
                    if x not in var or x is p:
                        continue
                    a, c = find(p), find(x)
                    if a is c or s.decltype(a) != s.decltype(c) or len(cl[a]) * len(cl[c]) > 4000:
                        continue
                    if any(clash(y, z) for y in cl[a] for z in cl[c]):
                        continue
                    if c.op == 'param':
                        a, c = c, a
                    rep[c] = a
                    cl[a] += cl.pop(c)
        s.rep = {v: find(v) for v in var}

    # ------------------------------------------------------------ the graph the text is written from: conditions joined (|| &&)
    def graph(s):
        B, f = s.B, s.f
        g = {}
        for b in f.order:
            t = B.term[b]
            if t[0] == 'jump':
                g[b] = ['jump', (t[1], b)]
            elif t[0] == 'br':
                g[b] = ['br', t[1], (t[2], b), (t[3], b)]
            elif t[0] == 'switch':
                g[b] = ['switch', t[1], [(x, b) for x in t[2]]]
            else:
                g[b] = ['ret']

        def preds():
            p = collections.Counter()
            for b, t in g.items():
                for x in edges(t):
                    p[x[0]] += 1
            return p

        def edges(t):
            return [t[1]] if t[0] == 'jump' else [t[2], t[3]] if t[0] == 'br' else t[2] if t[0] == 'switch' else []

        def pure(b):
            if any(p in s.live for p in B.phis.get(b, [])):
                return False
            return all(v not in s.live or s.inline.get(v) and s.consumer[v][0] == b for v in B.items[b])

        def samephis(x, o1, o2):
            for p in B.phis.get(x, []):
                if p in s.live and not S.same(p.a[s.pix(x, o1)], p.a[s.pix(x, o2)]):
                    return False
            return True
        s.edges = edges
        chg = True
        while chg:
            chg = False
            cnt = preds()
            for a in list(g):
                t = g.get(a)
                if not t or t[0] != 'br':
                    continue
                for i in (2, 3):
                    b = t[i][0]
                    other = t[5 - i]
                    u = g.get(b)
                    if b == a or b not in g or cnt[b] != 1 or u[0] != 'br' or not pure(b) or b == f.addr or t[2][0] == t[3][0]:
                        continue
                    for j in (2, 3):
                        if u[j][0] == other[0] and u[5 - j][0] != other[0] and samephis(other[0], u[j][1], other[1]):
                            ca = t[1] if i == 3 else ('!', t[1])  # true: goes to other
                            cb = u[1] if j == 2 else ('!', u[1])
                            g[a] = ['br', ('||', ca, cb), other, u[5 - j]]
                            del g[b]
                            chg = True
                            break
                    if chg:
                        break
                if chg:
                    break
        # blocks reachable, order
        s.g = g
        s.gorder = [b for b in f.order if b in g]
        s.gpred = collections.defaultdict(list)
        for b, t in g.items():
            for x in dict.fromkeys(y[0] for y in edges(t)):
                s.gpred[x].append(b)

    def pix(s, x, o):
        """the operand index of phis in block x for the edge from block o"""
        i = s.B.preds[x].index(o)
        return i + 1 if x == s.f.addr else i

    def gfacts(s):
        f, g = s.f, s.g
        rpo = {b: i for i, b in enumerate(s.gorder)}
        idom = {f.addr: f.addr}
        chg = True
        while chg:
            chg = False
            for b in s.gorder[1:]:
                n = None
                for p in s.gpred[b]:
                    if p in idom:
                        if n is None:
                            n = p
                        else:
                            x, y = p, n
                            while x != y:
                                while rpo[x] > rpo[y]:
                                    x = idom[x]
                                while rpo[y] > rpo[x]:
                                    y = idom[y]
                            n = x
                if idom.get(b) != n:
                    idom[b] = n
                    chg = True
        s.grpo = rpo
        s.gidom = idom
        s.kids = collections.defaultdict(list)
        for b in s.gorder[1:]:
            s.kids[idom[b]].append(b)
        s.gloops = {}

        def dom(a, b):
            while True:
                if a == b:
                    return True
                if b == f.addr:
                    return False
                b = idom[b]
        for b in s.gorder:
            for x, o in s.edges(g[b]):
                if rpo[x] <= rpo[b]:
                    if not dom(x, b):
                        raise Refuse('irreducible')
                    L = s.gloops.setdefault(x, {x})
                    st = [b]
                    while st:
                        y = st.pop()
                        if y not in L:
                            L.add(y)
                            st.extend(s.gpred[y])
        s.gdom = dom

    # ------------------------------------------------------------ names and types
    def decltype(s, v):
        if v.ty == 'f':
            return 'float'
        if v.ty == 'b':
            return 'bool'
        if v.ty == 'q':
            return 'q128'
        if v.ty == 'd':
            return 'double'
        if s.width(v) == 64:
            return 'uint64_t'
        c = s.cls(v)
        if c is not None:
            return 'gptr<%s>' % s.D.sname(c)
        return 'int32_t' if s.signed(v) else 'uint32_t'

    def signed(s, v):
        """int or unsigned for a 32-bit value: by what is done with it"""
        if v in s.sg:
            return s.sg[v]
        sc = uc = 0
        for u in s.users[v]:
            if u.op in ('slt', 'sar', 'divs', 'rems', 'mulhs', 'itof', 'le0', 'gt0', 'lt0', 'ge0', 'mul'):
                sc += 2
            elif u.op in ('sltu', 'shr', 'divu', 'remu', 'mulhu'):
                uc += 2
            elif u.op in ('load', 'store') and u.a[0] is v:
                uc += 3
            elif u.op == 'add' and u.a[1].op != 'const' and any(x.op in ('load', 'store') and x.a[0] is u for x in s.users[u]):
                uc += 1
            elif u.op in S.BITOPS:
                uc += 1
            elif u.op in ('eq', 'ne') and any(x.op == 'const' and x.k >> 63 for x in u.a):
                sc += 2
        if v.op in ('divs', 'rems', 'sext8', 'sext16', 'ftoi', 'sar', 'slt', 'b2i'):
            sc += 2
        if v.op == 'phi' and any(x.op == 'const' and x.k >> 63 for x in v.a):
            sc += 2
        s.sg[v] = sc >= uc
        return s.sg[v]

    def cls(s, v, d=0):
        """the struct class of the object a 32-bit value points to (docs/z2_census.tsv), None when not known"""
        if v in s.cl:
            return s.cl[v]
        s.cl[v] = None
        D = s.D
        r = None
        if v.ty == 'i' and s.width(v) == 32:
            if v.op == 'param' and v.loc < 32:
                r = D.node_class.get('P:%08x:%s' % (s.f.addr, A.REGN[v.loc]), D.node_class.get('P:%x:%s' % (s.f.addr, A.REGN[v.loc])))
            elif v.op == 'load' and v.k[0] == 'w':
                c = s.cls(v.a[0], d + 1)
                if c is not None:
                    r = D.ptrs[c].get(v.k[1])
            elif v.op == 'sx':
                r = s.cls(v.a[0], d + 1)
            elif v.op in ('phi', 'sel') and d < 6:
                cs = {s.cls(x, d + 1) for x in (v.a[1:] if v.op == 'sel' else v.a) if x is not v and not (x.op == 'const' and x.k == 0)}
                if len(cs) == 1:
                    r = cs.pop()
            elif v.op == 'out' and v.k == 0:
                r = v.a[0].k[1].rcls
            if r is not None and (r not in D.known or not s.isptr(v)):
                r = None
        s.cl[v] = r
        return r

    def isptr(s, v):
        """is it used as an address at all"""
        st, seen = [v], set()
        while st:
            x = st.pop()
            if x in seen:
                continue
            seen.add(x)
            for u in s.users[x]:
                if u.op in ('load', 'store') and u.a[0] is x:
                    return True
                if u.op in ('phi', 'sx', 'sel'):
                    st.append(u)
                if u.op == 'call':
                    for y, c in zip(u.a, u.k[1].pcls):
                        if y is x and c is not None:
                            return True
        return False

    def name(s, v):
        v = s.rep.get(v, v)
        n = s.names.get(v)
        if n is None:
            t = s.decltype(v)
            pre = 'x' if t == 'float' else 'd' if t == 'double' else 'b' if t == 'bool' else 'q' if t == 'q128' else 'w' if t == 'uint64_t' else 'p' if t.startswith('gptr') else 'n'
            if t == 'uint32_t' and s.isptr(v):
                pre = 'p'
            s.cnt[pre] += 1
            n = s.names[v] = '%s%d' % (pre, s.cnt[pre])
            s.types[n] = t
        s.refs.add(n)
        return n

    # ------------------------------------------------------------ expressions: (text, precedence, type i u l f b q)
    def par(s, e, p):
        return e[0] if e[1] >= p else '(%s)' % e[0]

    def asi(s, e):
        if e[2] in 'ib':
            return e
        return ('(int32_t)' + s.par(e, 15), 15, 'i')

    def asu(s, e):
        if e[2] == 'u':
            return e
        return ('(uint32_t)' + s.par(e, 15), 15, 'u')

    def asl(s, v):
        """the whole 64-bit register"""
        if v.op == 'const':
            return ('0x%xull' % v.k if v.k > 9 else '%dull' % v.k, 20, 'l')
        e = s.ex(v)
        if e[2] == 'l':
            return e
        return ('sx64(%s)' % e[0], 20, 'l')

    def low(s, v):
        """a 32-bit expression of v's low half"""
        e = s.ex(v)
        if e[2] == 'l':
            return ('(uint32_t)' + s.par(e, 15), 15, 'u')
        return e

    def kint(s, k, ty='i'):
        x = s32(k)
        if ty == 'addr' or (ty != 'mask' and 0x100000 <= x < 0x1750000 and x & 0xFFFF and s.D.isaddr(x)):
            s.D.gaddr.add(x)
            return ('g::a_%08x' % x, 20, 'u')
        if ty == 'mask':
            return ('0x%xu' % (k & 0xFFFFFFFF), 20, 'u') if k & 0xFFFFFFFF > 9 else ('%d' % (k & 0xFFFFFFFF), 20, 'i')
        if x == -0x80000000:
            return ('INT32_MIN', 20, 'i')
        return ('%d' % x, 20 if x >= 0 else 15, 'i')

    def fnum(s, bits):
        import struct
        x = struct.unpack('<f', struct.pack('<I', bits))[0]
        if x != x or x in (float('inf'), float('-inf')) or (bits & 0x7F800000 == 0 and bits & 0x7FFFFF):
            return ('asfloat(0x%xu)' % bits, 20, 'f')
        for p in range(1, 18):
            t = '%.*g' % (p, x)
            if struct.pack('<f', float(t)) == struct.pack('<f', x):
                break
        if '.' not in t and 'e' not in t:
            t += '.0'
        return (t + 'f', 20 if x >= 0 and not t.startswith('-') else 15, 'f')

    def fr(s, off):
        """an address in this function's frame (off from the entry sp)"""
        s.usesframe = True
        if s.frame and off < 0:
            s.refs.add('fr')
            o = off + s.frame
            return ('fr + %d' % o, 12, 'u') if o else ('fr', 20, 'u')
        s.refs.add('sp')
        return ('sp', 20, 'u') if off == 0 else ('sp %s %d' % ('+' if off > 0 else '-', abs(off)), 12, 'u')

    def mem(s, base, off, kind):
        """the lvalue text of an access"""
        T = KTYPE[kind]
        if base.op == 'const':
            a = (base.k + off) & 0xFFFFFFFF
            if 0x20000000 <= a < 0x22000000 or 0x30000000 <= a < 0x32000000 or 0x80000000 <= a < 0x82000000:
                a &= 0x1FFFFFF  # the uncached mirrors
            if a >= 0x2000000:
                raise Refuse('hardware address')
            if kind in KPFX and a % KSIZE[kind] == 0 and 0x100000 <= a < 0x2000000:
                s.D.gvars.add((a, kind))
                return 'g::%s_%08x' % (KPFX[kind], a), 20
            return 'at<%s>(%s)' % (T, s.kint(a, 'addr')[0] if 0x100000 <= a < 0x2000000 else '0x%xu' % a), 20
        if base.op == 'frame':
            return 'at<%s>(%s)' % (T, s.fr(base.k + off)[0]), 20
        c = s.cls(base)
        if c is not None and off >= 0 and kind in KPFX and off % KSIZE[kind] == 0:
            e = s.ex(base)
            if e[2] == 'p':
                return '%s->%s' % (s.par(e, 20), s.D.field(c, off, kind)), 20
        e = s.low(base)
        if off:
            e = (s.par(s.asu(e) if e[2] == 'p' else e, 12) + (' + %d' % off if off > 0 else ' - %d' % -off), 12, e[2])
        return 'at<%s>(%s)' % (T, e[0]), 20

    def ex(s, v):
        op = v.op
        if op == 'const':
            if v.k != sx32(v.k):
                return ('0x%xull' % v.k, 20, 'l')
            return s.kint(v.k)
        if op == 'fconst':
            return s.fnum(v.k)
        if op == 'dconst':
            import struct
            x = struct.unpack('<d', struct.pack('<Q', v.k))[0]
            return (repr(x), 20 if not repr(x).startswith('-') else 15, 'd')
        if op == 'undef':
            if v.k == 'vuclob':
                raise Refuse('VU0 lane a callee leaves')  # (round NB6: a VU0 lane after a call that may change it: the callee's value)
            if v.k == 'call' and s.D.co:
                raise Refuse('reads a register a call leaves: %s' % A.locname(v.loc))  # (round NB3: the callee's ABI says it does not set it; what it holds is not known here)
            return ('0.0f', 20, 'f') if v.ty == 'f' else ('false', 20, 'b') if v.ty == 'b' else ('0', 20, 'i')
        if op == 'frame':
            return s.fr(v.k)
        if op == 'param' or not s.inline.get(v):
            n = s.name(v)
            t = s.types[n]
            return (n, 20, {'float': 'f', 'bool': 'b', 'q128': 'q', 'double': 'd', 'uint64_t': 'l', 'int32_t': 'i', 'uint32_t': 'u'}.get(t, 'p'))
        return s.expr(v)

    BIN = {'add': ('+', 12), 'sub': ('-', 12), 'mul': ('*', 13), 'shl': ('<<', 11), 'and': ('&', 8), 'or': ('|', 6), 'xor': ('^', 7)}

    def expr(s, v):
        op, a = v.op, v.a
        if op == 'fin':
            return ('fin(%s)' % s.ex(a[0])[0], 20, 'f')
        if op == 'linked':
            return ('linked<0x%xu, 0x%xu>()' % v.k, 20, 'u')
        if op == 'vfget':
            if A.H < v.k < A.H + 32:  # (round NB8: a GPR's upper 64 bits, from the running thread's register file)
                return ('vu.hget(%d)' % (v.k - A.H), 20, 'l')
            return ('vu.get(%d)' % vuidx(v.k), 20, 'f')
        if op in ('linkhi', 'linklo', 'linkjal'):
            return ('%s<0x%xu>()' % (op, v.k), 20, 'u')
        w64 = v.ty == 'i' and s.width(v) == 64
        if op in ('add64', 'sub64', 'shl64') or (op in S.BITOPS and w64):
            if w64:
                if op == 'nor':
                    return ('~(%s | %s)' % (s.par(s.asl(a[0]), 7), s.par(s.asl(a[1]), 7)), 15, 'l')
                sym, p = {'add64': ('+', 12), 'sub64': ('-', 12), 'shl64': ('<<', 11)}.get(op) or s.BIN[op]
                r = s.asl(a[1])[0] if op != 'shl64' else s.ex(a[1])[0]
                return ('%s %s %s' % (s.par(s.asl(a[0]), p), sym, r if op == 'shl64' and a[1].op == 'const' else '(%s)' % r if op == 'shl64' else s.par(s.asl(a[1]), p + 1)), p, 'l')
            if op == 'shl64':
                if a[1].op != 'const':
                    raise Refuse('shl64 low')
                if a[1].k >= 32:
                    return ('0', 20, 'i')
                op = 'shl'
            else:
                op = {'add64': 'add', 'sub64': 'sub'}.get(op, op)
        if op == 'nor':
            x, y = s.low(a[0]), s.low(a[1])
            if a[1].op == 'const' and a[1].k == 0:
                return ('~' + s.par(s.asu(x), 15), 15, 'u')
            return ('~(%s | %s)' % (s.par(s.asu(x), 7), s.par(s.asu(y), 7)), 15, 'u')
        if op in ('and', 'or', 'xor'):
            x = s.low(a[0])
            y = s.kint(a[1].k, 'mask') if a[1].op == 'const' else s.low(a[1])
            sym, p = s.BIN[op]
            x, y = (s.asu(x) if x[2] == 'p' else x), (s.asu(y) if y[2] == 'p' else y)
            return ('%s %s %s' % (s.par(x, p + 1 if x[1] not in (p, 20, 15) else p), sym, s.par(y, p + 1)), p, 'u' if 'u' in (x[2], y[2]) else 'i')
        if op in ('add', 'sub', 'mul', 'shl'):
            x, y = s.low(a[0]), s.low(a[1])
            sym, p = s.BIN[op]
            if x[2] == 'p':
                x = s.asu(x)
            if y[2] == 'p':
                y = s.asu(y)
            if op == 'shl':
                return ('%s << %s' % (s.par(x, 12), s.par(y, 12)), 11, 'u' if x[2] == 'u' else 'i')
            if op == 'add' and a[1].op == 'const' and s32(a[1].k) < 0 and y[2] == 'i':
                return ('%s - %d' % (s.par(x, 12), -s32(a[1].k)), 12, x[2] if x[2] != 'b' else 'i')
            return ('%s %s %s' % (s.par(x, p), sym, s.par(y, p + 1)), p, 'u' if 'u' in (x[2], y[2]) else 'i')
        if op == 'shr':
            return ('%s >> %s' % (s.par(s.asu(s.low(a[0])), 11), s.par(s.low(a[1]), 12)), 11, 'u')
        if op == 'sar':
            return ('%s >> %s' % (s.par(s.asi(s.low(a[0])), 11), s.par(s.low(a[1]), 12)), 11, 'i')
        if op in ('divs', 'rems', 'divu', 'remu'):
            sg = op[3] == 's'
            cv = s.asi if sg else s.asu
            x, y = cv(s.low(a[0])), cv(s.low(a[1]))
            if a[1].op == 'const' and s32(a[1].k) not in (0, -1):
                return ('%s %s %s' % (s.par(x, 13), '/' if op[:3] == 'div' else '%', s.par(y, 14) + ('' if sg or y[2] == 'u' and y[0].startswith('(') else 'u')), 13, 'i' if sg else 'u')
            return ('%s(%s, %s)' % ({'divs': 'idiv', 'rems': 'irem', 'divu': 'udiv', 'remu': 'urem'}[op], x[0], y[0]), 20, 'i' if sg else 'u')
        if op == 'mulhs':
            return ('mulhi(%s, %s)' % (s.asi(s.low(a[0]))[0], s.asi(s.low(a[1]))[0]), 20, 'i')
        if op == 'mulhu':
            return ('umulhi(%s, %s)' % (s.asu(s.low(a[0]))[0], s.asu(s.low(a[1]))[0]), 20, 'u')
        if op in ('sext8', 'sext16', 'zext8', 'zext16'):
            t = {'sext8': 'int8_t', 'sext16': 'int16_t', 'zext8': 'uint8_t', 'zext16': 'uint16_t'}[op]
            return ('(%s)%s' % (t, s.par(s.low(a[0]) if s.low(a[0])[2] != 'p' else s.asu(s.low(a[0])), 15)), 15, 'i')
        if op in ('slt', 'sltu'):
            if s.width(a[0]) == 64 or s.width(a[1]) == 64:
                x, y = s.asl(a[0]), s.asl(a[1])
                if op == 'slt':
                    return ('(int64_t)%s < (int64_t)%s' % (s.par(x, 15), s.par(y, 15)), 10, 'b')
                return ('%s < %s' % (s.par(x, 10), s.par(y, 11)), 10, 'b')
            cv = s.asi if op == 'slt' else s.asu
            x, y = cv(s.low(a[0])), cv(s.low(a[1]))
            if op == 'sltu' and a[0].op == 'const' and a[0].k == 0:
                y = s.low(a[1])
                return ('%s != 0' % s.par(y, 10), 9, 'b')
            if op == 'sltu' and a[1].op == 'const':
                if a[1].k == 1:
                    return ('%s == 0' % s.par(s.low(a[0]), 10), 9, 'b')
                y = ('%du' % (a[1].k & 0xFFFFFFFF), 20, 'u')
            return ('%s < %s' % (s.par(x, 10), s.par(y, 11)), 10, 'b')
        if op in ('eq', 'ne'):
            sym = '==' if op == 'eq' else '!='
            if s.width(a[0]) == 64 or s.width(a[1]) == 64:
                return ('%s %s %s' % (s.par(s.asl(a[0]), 10), sym, s.par(s.asl(a[1]), 10)), 9, 'b')
            x, y = s.low(a[0]), s.low(a[1])
            if x[2] == 'p' and y[2] == 'p':
                x, y = s.asu(x), s.asu(y)
            if x[2] == 'p' and y[0] != '0':
                x = s.asu(x)
            if y[2] == 'p':
                y = s.asu(y)
            if a[1].op == 'const' and x[2] == 'u' and s32(a[1].k) < 0:
                y = ('0x%xu' % (a[1].k & 0xFFFFFFFF), 20, 'u')
            if a[0].op == 'b2i' and a[1].op == 'const' and a[1].k == 0 and s.inline.get(a[0]):
                return s.cond(a[0].a[0]) if op == 'ne' else s.cond(('!', a[0].a[0]))
            return ('%s %s %s' % (s.par(x, 10), sym, s.par(y, 10)), 9, 'b')
        if op in ('le0', 'gt0', 'lt0', 'ge0'):
            sym = {'le0': '<=', 'gt0': '>', 'lt0': '<', 'ge0': '>='}[op]
            if s.width(a[0]) == 64 and s.f.addr not in LT0:
                return ('(int64_t)%s %s 0' % (s.par(s.asl(a[0]), 15), sym), 10, 'b')
            return ('%s %s 0' % (s.par(s.asi(s.low(a[0])), 10), sym), 10, 'b')
        if op == 'not':
            return s.cond(('!', a[0]))
        if op == 'b2i':
            e = s.ex(a[0])
            return ('(int32_t)(%s)' % e[0], 15, 'i')
        if op == 'sx':
            if s.width(a[0]) == 64:
                return ('(int32_t)' + s.par(s.ex(a[0]), 15), 15, 'i')
            return s.ex(a[0])
        if op == 'zx':
            return ('(uint64_t)' + s.par(s.asu(s.low(a[0])), 15), 15, 'l') if w64 else s.low(a[0])
        if op in ('shr64', 'sar64'):
            e = s.asl(a[0])
            n = s.ex(a[1])[0]
            r = ('(int64_t)%s >> %s' % (s.par(e, 15), n) if op == 'sar64' else '%s >> %s' % (s.par(e, 11), n), 11, 'l')
            if op == 'sar64':
                r = ('(uint64_t)(%s)' % r[0], 15, 'l')
            return r if w64 else ('(uint32_t)(%s)' % r[0], 15, 'u')
        if op == 'sel':
            c = s.ex(a[0])
            if v.ty == 'i' and w64:
                return ('%s ? %s : %s' % (s.par(c, 4), s.par(s.asl(a[1]), 4), s.par(s.asl(a[2]), 4)), 3, 'l')
            x, y = s.low(a[1]), s.low(a[2])
            if x[2] != y[2]:
                x, y = s.asu(x), s.asu(y)
            return ('%s ? %s : %s' % (s.par(c, 4), s.par(x, 4), s.par(y, 4)), 3, x[2] if x[2] != 'p' else 'p')
        if op == 'load':
            t, p = s.mem(a[0], v.k[1], v.k[0])
            k = v.k[0]
            if k in ('f', 'q'):
                return (t, p, k)
            if k in ('d', 'ud'):
                return (t, p, 'l') if w64 else ('(uint32_t)' + t, 15, 'u')
            if k == 'wu':
                return ('(uint64_t)' + t, 15, 'l') if w64 else (t, p, 'u')
            if k == 'w' and a[0].op not in ('const', 'frame') and s.cls(a[0]) is not None and '->p_' in t:
                return (t, p, 'p')
            return (t, p, 'u' if k == 'uw' else 'i')
        if op == 'out':
            c = a[0]
            t = s.calltext(c)
            return (t[0], 20, t[1])
        if op in ('itof', 'ftoi') and isinstance(v.k, tuple):  # (round ZL7: vitof / vftoi of a ZL7_VUX function, the scale inside, nb_vx.h)
            if op == 'itof':
                return ('vx::itof(%s, %sf)' % (s.asi(s.low(a[0]))[0], float(v.k[1]).hex()), 20, 'f')
            return ('vx::ftoi(%s, %sf)' % (s.ex(a[0])[0], float(v.k[1]).hex()), 20, 'i')
        if s.f.addr in VUX and (op in ('fadd', 'fsub', 'fmul', 'fmax', 'fmin', 'fabs') and v.k == 'vu' or op in ('vudiv', 'vusqrt', 'vursqrt')):
            n = {'fadd': 'add', 'fsub': 'sub', 'fmul': 'mul', 'fmax': 'max', 'fmin': 'min', 'fabs': 'abs', 'vudiv': 'div', 'vusqrt': 'sqrt', 'vursqrt': 'rsqrt'}[op]
            return ('vx::%s(%s)' % (n, ', '.join(s.ex(x)[0] for x in a)), 20, 'f')
        if op == 'itof' and v.k == 'vu':
            return ('vuitof(%s)' % s.asi(s.low(a[0]))[0], 20, 'f')
        if op == 'itof':
            return ('(float)' + s.par(s.asi(s.low(a[0])), 15), 15, 'f')
        if op == 'ftoi':
            return ('toint(%s)' % s.ex(a[0])[0], 20, 'i')
        if op == 'fbits':
            return ('asint(%s)' % s.ex(a[0])[0], 20, 'i')
        if op == 'bitsf':
            return ('asfloat(%s)' % s.asu(s.low(a[0]))[0], 20, 'f')
        if op in ('fadd', 'fsub', 'fmul') and v.k == 'vu':  # (round NB8: VU0's arithmetic, nb_rt.h)
            return ('%s(%s, %s)' % ({'fadd': 'vuadd', 'fsub': 'vusub', 'fmul': 'vumul'}[op], s.ex(a[0])[0], s.ex(a[1])[0]), 20, 'f')
        if op in ('fadd', 'fsub', 'fmul') and s.f.addr in RAWF:  # (round ZL9: ZL9_RAWF, nb_rt.h xadd / xsub / xmul)
            return ('%s(%s, %s)' % ({'fadd': 'xadd', 'fsub': 'xsub', 'fmul': 'xmul'}[op], s.ex(a[0])[0], s.ex(a[1])[0]), 20, 'f')
        if op in ('fadd', 'fsub') and s.f.addr in EXACT:  # (round ZL2: the PS2 adder's alignment, nb_rt.h padd / psub)
            return ('%s(%s, %s)' % ({'fadd': 'padd', 'fsub': 'psub'}[op], s.ex(a[0])[0], s.ex(a[1])[0]), 20, 'f')
        if op in ('fadd', 'fsub', 'fmul'):
            sym, p = {'fadd': ('+', 12), 'fsub': ('-', 12), 'fmul': ('*', 13)}[op]
            x, y = s.ex(a[0]), s.ex(a[1])
            return ('%s %s %s' % (s.par(x, p), sym, s.par(y, p + 1)), p, 'f')
        if op in ('fdiv', 'frsqrt', 'vudiv', 'vursqrt'):  # (round NB8: vudiv / vursqrt: VU0's, nb_rt.h)
            x, y = s.ex(a[0]), s.ex(a[1])
            return ('%s(%s, %s)' % (op, x[0], y[0]), 20, 'f')
        if op in ('dadd', 'dsub', 'dmul', 'ddiv'):
            sym, p = {'dadd': ('+', 12), 'dsub': ('-', 12), 'dmul': ('*', 13), 'ddiv': ('/', 13)}[op]
            return ('%s %s %s' % (s.par(s.ex(a[0]), p), sym, s.par(s.ex(a[1]), p + 1)), p, 'd')
        if op == 'f2d':
            return ('(double)' + s.par(s.ex(a[0]), 15), 15, 'd')
        if op == 'i2d':
            return ('(double)' + s.par(s.asi(s.low(a[0])), 15), 15, 'd')
        if op == 'd2f':
            return ('(float)' + s.par(s.ex(a[0]), 15), 15, 'f')
        if op == 'l2f':
            return ('(float)(int64_t)' + s.par(s.asl(a[0]), 15), 15, 'f')
        if op == 'd2i':
            return ('toint(%s)' % s.ex(a[0])[0], 20, 'i')
        if op == 'dcmp':
            return ('cmp(%s, %s)' % (s.ex(a[0])[0], s.ex(a[1])[0]), 20, 'i')
        if op == 'asdouble':
            return ('asdouble(%s)' % s.asl(a[0])[0], 20, 'd')
        if op == 'dbits':
            return ('asbits(%s)' % s.ex(a[0])[0], 20, 'l') if w64 else ('(uint32_t)asbits(%s)' % s.ex(a[0])[0], 15, 'u')
        if op in ('fsqrt', 'vusqrt'):
            return ('%s(%s)' % (op, s.ex(a[0])[0]), 20, 'f')
        if op == 'fabs':
            return ('fabs_(%s)' % s.ex(a[0])[0], 20, 'f')
        if op == 'fneg':
            return ('-' + s.par(s.ex(a[0]), 16), 15, 'f')
        if op in ('fmax', 'fmin'):
            return ('%s_(%s, %s)' % (op, s.ex(a[0])[0], s.ex(a[1])[0]), 20, 'f')
        if op in ('feq', 'flt', 'fle') and s.f.addr in RAWF:  # (round ZL9: ZL9_RAWF, nb_rt.h xeq / xlt / xle: ps2FpuCompareKey's order)
            return ('x%s(%s, %s)' % (op[1:], s.ex(a[0])[0], s.ex(a[1])[0]), 20, 'b')
        if op in ('feq', 'flt', 'fle'):
            sym, p = {'feq': ('==', 9), 'flt': ('<', 10), 'fle': ('<=', 10)}[op]
            return ('%s %s %s' % (s.par(s.ex(a[0]), p + 1), sym, s.par(s.ex(a[1]), p + 1)), p, 'b')
        if op == 'qlo':
            return ('%s.lo' % s.par(s.ex(a[0]), 20), 20, 'l') if w64 else ('(uint32_t)%s.lo' % s.par(s.ex(a[0]), 20), 15, 'u')
        if op == 'qhi':
            return ('%s.hi' % s.par(s.ex(a[0]), 20), 20, 'l') if w64 else ('(uint32_t)%s.hi' % s.par(s.ex(a[0]), 20), 15, 'u')
        if op == 'qzero':
            return ('q128{0, 0}', 20, 'q')
        if op == 'qmake':
            return ('q128{%s, %s}' % (s.asl(a[0])[0], s.asl(a[1])[0]), 20, 'q')
        if op == 'mmi':  # (round ZL5: nb_rt.h's lane ops on a 64-bit half)
            y = '%du' % a[1].k if v.k in ('psllw', 'psrlw') else s.asl(a[1])[0]
            t = 'mmi_%s(%s, %s)' % (v.k, s.asl(a[0])[0], y)
            return (t, 20, 'l') if w64 else ('(uint32_t)' + t, 15, 'u')
        raise Refuse('expression ' + op)

    NEG = {'==': '!=', '!=': '==', '<': '>=', '>=': '<', '>': '<=', '<=': '>'}

    def cond(s, c):
        """a condition tree: a bool value, ('!', c), ('||', c, c)"""
        if isinstance(c, V):
            return s.ex(c)
        if c[0] == '!':
            x = c[1]
            if isinstance(x, tuple):
                if x[0] == '!':
                    return s.cond(x[1])
                l, r = s.cond(('!', x[1])), s.cond(('!', x[2]))
                return ('%s && %s' % (s.par(l, 5), s.par(r, 5)), 5, 'b')
            if x.op == 'not' and s.inline.get(x):
                return s.cond(x.a[0])
            if s.inline.get(x) and x.op in ('eq', 'ne', 'le0', 'gt0', 'lt0', 'ge0', 'slt', 'sltu', 'feq', 'flt', 'fle'):
                e = s.ex(x)
                m = re.match(r'^(.*) (==|!=|<=|>=|<|>) ([^<>=!&|]*)$', e[0])
                if m and (x.op not in ('flt', 'fle') or True) and balanced(m.group(1)) and balanced(m.group(3)):
                    if x.op in ('flt', 'fle'):  # !(a < b): NaN does not happen in this game's numbers as the PS2 has none
                        return ('%s %s %s' % (m.group(1), s.NEG[m.group(2)], m.group(3)), e[1], 'b')
                    return ('%s %s %s' % (m.group(1), s.NEG[m.group(2)], m.group(3)), e[1], 'b')
            e = s.ex(x)
            return ('!' + s.par(e, 15), 15, 'b')
        l, r = s.cond(c[1]), s.cond(c[2])
        return ('%s || %s' % (s.par(l, 6) if l[1] != 4 else l[0], s.par(r, 6)), 4, 'b')

    def calltext(s, c):
        """(text, type of the first result)"""
        t, sg = c.k
        outs = {x.k: x for x in s.users[c] if x.op == 'out' and x in s.live}
        args = []
        for i, (x, loc, ty, cl) in enumerate(zip(c.a, sg.ins, sg.ptype, sg.pcls)):
            if x.op == 'undef' and x.k == 'call' and x.loc is not None:
                # round NB3: an argument register the caller did not set after an earlier call through a slot: what that call left in it.
                # Round NB6: to any callee, not only through a slot (a native taking a3 that its caller hands on as the last slot call left
                # it: demo_end / demo_op* / st_gameflow): the value is the same, an `undef` of kind 'call' is only made by a slot / dyn call
                # and any later call of any kind writes the register again in the SSA, so no call runs between that one and this
                args.append('slot::freg(%d)' % (x.loc - A.F) if ty == 'f' else 'slot::reg(%d)' % x.loc)
                s.D.regused = True
                continue
            if ty == 'l':
                args.append(s.asl(x)[0])
            elif ty == 'f':
                args.append(s.ex(x)[0])
            elif ty == 'v':
                args.append('')
            else:
                e = s.low(x)
                args.append('uint32_t(%s)' % e[0] if cl is not None and e[0].startswith('g::') and e[0][3] != 'a' else e[0])
        rt = sg.rtype[0] if sg.rtype else ''
        if sg.kind == 'nb':
            extra = []
            for i in range(1, len(sg.outs)):
                extra.append(s.modname(outs[i]) if i in outs else s.dummy(sg.rtype[i]))
            txt = '%s(%s)' % (sg.name, ', '.join(args + extra))
        elif sg.kind == 'dyn':
            txt = sg.fmt(s, args, outs, (c.pc + 8) & 0xFFFFFFFF)
        elif sg.kind == 'slot':
            txt = sg.fmt(s, args, outs, 0 if c.x == 'tail' else (c.pc + 8) & 0xFFFFFFFF)
        else:
            txt = sg.fmt(s, args, outs)
        return txt, {'i': 'p' if sg.rcls is not None else ('i' if sg.rsigned else 'u'), 'l': 'l', 'f': 'f', '': ''}[rt]

    def modname(s, v):
        n = s.name(v)
        s.mods.append(n)
        return n

    def dummy(s, t):
        n = {'f': 'xd', 'i': 'nd', 'l': 'wd'}[t]
        s.types[n] = {'f': 'float', 'i': 'uint32_t', 'l': 'uint64_t'}[t]
        s.refs.add(n)
        return n

    # ------------------------------------------------------------ statements
    def stmt(s, k, text, **kw):
        x = St(k, text, s.refs, **kw)
        s.refs = set()
        x.mods, s.mods = tuple(s.mods), []
        return x

    def assign(s, n, e):
        s.refs.discard(n)
        x = St('s', '%s = %s;' % (n, e), s.refs | {n}, var=n, expr=e)
        s.refs = set()
        x.mods, s.mods = tuple(s.mods), []
        return x

    def conv(s, v, t):
        """v's text for a variable of C++ type t"""
        if t == 'uint64_t':
            return s.asl(v)[0]
        if t in ('float', 'bool', 'q128', 'double'):
            return s.ex(v)[0]
        return s.low(v)[0]

    def blockcode(s, b):
        out = []
        s.refs = set()
        for v in s.B.items[b]:
            if v not in s.live or s.inline.get(v):
                continue
            s.refs = set()
            if v.op == 'store':
                t, p = s.mem(v.a[0], v.k[1], v.k[0])
                k = v.k[0]
                x = v.a[1]
                r = s.asl(x)[0] if k in ('d', 'ud') else s.ex(x)[0] if k in ('f', 'q') else s.low(x)[0]
                out.append(s.stmt('s', '%s = %s;' % (t, r)))
            elif v.op == 'call':
                outs = {x.k: x for x in s.users[v] if x.op == 'out' and x in s.live}
                if s.ticks and v.k[1].kind not in ('slot', 'dyn') and v.x != 'tail':  # (a tail jump charged nothing)
                    out.append(s.stmt('s', 'tick(8);'))  # (round NB3: the EE clock as the recompiled call charged it; a slot call charges itself)
                txt, ty = s.calltext(v)
                if 0 in outs and not (v.k[1].kind != 'nb' and v.k[1].void0):
                    n = s.name(outs[0])
                    out.append(s.assign(n, txt))
                else:
                    out.append(s.stmt('s', txt + ';'))
            elif v.op == 'out':
                continue
            elif v.op == 'break':
                out.append(s.stmt('s', 'trap(0x%xu);' % v.k))
            elif v.op == 'vfset' and v.k < 32:  # (round ZL13: a result register a slot call may leave as it is: this function's value first)
                e = s.ex(v.a[0])
                out.append(s.stmt('s', 'slot::sregl(%d, %s);' % (v.k, e[0]) if e[2] == 'l' else 'slot::sreg(%d, %s);' % (v.k, s.low(v.a[0])[0])))
                s.D.sregused = True
            elif v.op == 'vfset' and A.F <= v.k < A.F + 32:
                out.append(s.stmt('s', 'slot::sfreg(%d, %s);' % (v.k - A.F, s.ex(v.a[0])[0])))
                s.D.sregused = True
            elif v.op == 'vfset' and A.H < v.k < A.H + 32:  # (round NB8: a GPR's upper 64 bits into the running thread's register file)
                out.append(s.stmt('s', 'vu.hset(%d, %s);' % (v.k - A.H, s.asl(v.a[0])[0])))
            elif v.op == 'vfset':  # (round NB6: a VU0 lane into the running thread's register file)
                out.append(s.stmt('s', 'vu.set(%d, %s);' % (vuidx(v.k), s.ex(v.a[0])[0])))
            else:
                n = s.name(v)
                s.refs = set()
                e = s.conv_expr(v, s.types[n])
                if e != n:
                    out.append(s.assign(n, e))
        return out

    def conv_expr(s, v, t):
        e = s.expr(v)
        if t == 'uint64_t' and e[2] != 'l':
            return 'sx64(%s)' % e[0]
        return e[0]

    def copies(s, o, x):
        """the phi assignments on the edge o -> x"""
        ps = [p for p in s.B.phis.get(x, []) if p in s.live]
        if not ps:
            return []
        i = s.pix(x, o) if o != 'entry' else 0
        mv = []
        for p in ps:
            v = p.a[i]
            if v is p or v.op == 'undef':
                continue
            s.refs = set()
            n = s.name(p)
            s.refs = set()
            e = s.conv(v, s.types[n])
            if e == n:
                continue
            mv.append((n, e, s.refs))
        s.refs = set()
        out = []
        while mv:
            for j, (n, e, r) in enumerate(mv):
                if not any(n in r2 for k, (n2, e2, r2) in enumerate(mv) if k != j):
                    out.append(St('s', '%s = %s;' % (n, e), r | {n}, var=n, expr=e))
                    del mv[j]
                    break
            else:
                n, e, r = mv[0]
                t = 't' + n
                s.types[t] = s.types[n]
                out.append(St('s', '%s = %s;' % (t, n), {n, t}, var=t, expr=n))
                for j in range(1, len(mv)):
                    n2, e2, r2 = mv[j]
                    if n in r2:
                        mv[j] = (n2, re.sub(r'\b%s\b' % n, t, e2), (r2 - {n}) | {t})
        return out

    def retcode(s, b):
        vs = s.rets[b]
        out = []
        s.refs = set()
        for i in range(1, len(s.outs)):
            e = s.ex(vs[i])[0]
            r = 'r_' + A.locname(s.outs[i])
            out.append(St('s', '%s = %s;' % (r, e), s.refs))
            s.refs = set()
        if s.outs:
            e = s.conv(vs[0], s.rtype())
            out.append(s.stmt('return', 'return %s;' % e))
        else:
            out.append(St('return', 'return;'))
        return out

    def retedge(s, o, x, copies):
        """a jump to a block that only returns: the return itself, its phis replaced by this edge's values"""
        phis = [p for p in s.B.phis.get(x, []) if p in s.live]
        vs = s.rets[x]
        if phis and all(v not in s.live or s.inline.get(v) for v in s.B.items[x]) and all(v in phis or v.op in ('const', 'fconst', 'dconst', 'undef', 'param') for v in vs):
            i = s.pix(x, o)
            keep = s.rets[x]
            s.rets[x] = [v.a[i] if v in phis else v for v in vs]
            try:
                return s.retcode(x)
            finally:
                s.rets[x] = keep
        return copies + s.blockcode(x) + s.retcode(x)

    def rtype(s):
        if not s.outs:
            return 'void'
        if s.outs[0] == A.F:
            return 'float'
        if s.ret64[0]:
            return 'uint64_t'
        return 'gptr<%s>' % s.D.sname(s.rcls) if s.rcls is not None else 'int32_t' if s.rsigned else 'uint32_t'

    # ------------------------------------------------------------ structure (the dominator tree: merges follow their dominator)
    def jump(s, e, nxt, loops):
        x, o = e
        out = s.copies(o, x)
        if x in s.loophead and s.loophead[x][0]:
            # a jump to a loop header we are in
            if x == nxt:
                return out
            if loops and loops[-1][0] == x:
                return out + [St('continue', 'continue;')]
            s.labels.add(x)
            return out + [St('goto', 'goto L_%x;' % x, n=x)]
        if x == nxt:
            return out
        if x in s.inlineblk:
            return out + s.tree(x, nxt, loops)
        if loops and loops[-1][1] == x:
            return out + [St('break', 'break;')]
        if x in s.shortret:
            return s.retedge(o, x, out)
        s.labels.add(x)
        return out + [St('goto', 'goto L_%x;' % x, n=x)]

    def nodecode(s, b, nxt, loops):
        out = s.blockcode(b)
        t = s.g[b]
        if t[0] == 'ret':
            return out + s.retcode(b)
        if t[0] == 'jump':
            return out + s.jump(t[1], nxt, loops)
        if t[0] == 'br' and t[2][0] == t[3][0] and (t[2][0] in s.inlineblk or t[2][0] == nxt):
            raise Refuse('both arms')
        if t[0] == 'br':
            s.refs = set()
            c = s.cond(t[1])
            cr = s.refs
            s.refs = set()
            th = s.jump(t[2], nxt, loops)
            el = s.jump(t[3], nxt, loops)
            s.refs = set()
            nc = None
            if not th or (el and ends(el) and not ends(th)) or (len(el) == 1 and el[0].k in TERMS and not ends(th)):
                c2 = s.cond(('!', t[1]))
                s.refs = set()
                th, el, c = el, th, c2
            if not th and not el:
                return out
            if ends(th):
                out.append(St('if', c[0], cr, a=th, b=[]))
                return out + el
            out.append(St('if', c[0], cr, a=th, b=el))
            return out
        # switch
        s.refs = set()
        e = s.low(t[1])
        cr = s.refs
        s.refs = set()
        groups = collections.OrderedDict()
        for i, ed in enumerate(t[2]):
            groups.setdefault(ed[0], []).append(i)
        cases = []
        for x, idx in groups.items():
            body = s.jump((x, b), None, [(None, None)])
            cases.append((idx, body))
        out.append(St('switch', e[0], cr, a=cases))
        return out

    def tree(s, b, nxt, loops):
        ks = s.kids[b]
        merges = [k for k in sorted(ks, key=lambda k: s.grpo[k]) if k not in s.inlineblk]
        if b in s.gloops:
            L = s.gloops[b]
            inner = [k for k in merges if k in L]
            outer = [k for k in merges if k not in L] + s.moved.get(b, [])
            outer.sort(key=lambda k: s.grpo[k])
            after = outer[0] if outer else nxt
            s.loophead[b] = (True,)
            lp = loops + [(b, after)]
            body = s.chain(b, inner, b, lp)
            s.loophead[b] = (False,)
            out = [St('label', 'L_%x:' % b, n=b), St('loop', '', a=body, n=b)]
            for i, k in enumerate(outer):
                n2 = outer[i + 1] if i + 1 < len(outer) else nxt
                if k not in s.gloops:
                    out.append(St('label', 'L_%x:' % k, n=k))
                out += s.tree(k, n2, loops)
            return out
        return s.chain(b, merges, nxt, loops)

    def chain(s, b, merges, nxt, loops):
        out = s.nodecode(b, merges[0] if merges else nxt, loops)
        for i, k in enumerate(merges):
            n2 = merges[i + 1] if i + 1 < len(merges) else nxt
            if k not in s.gloops:
                out.append(St('label', 'L_%x:' % k, n=k))
            out += s.tree(k, n2, loops)
        return out

    def structure(s):
        f = s.f
        s.loophead, s.moved = {}, {}
        s.shortret = set()
        for b in s.gorder:
            if s.g[b][0] == 'ret' and sum(1 for v in s.B.items[b] if v in s.live and not s.inline.get(v)) <= 1 and not any(
                    v.op == 'call' for v in s.B.items[b] if v in s.live):
                s.shortret.add(b)
        s.inlineblk = set()
        for b in s.gorder:
            if b != f.addr and len(s.gpred[b]) == 1 and b not in s.gloops:
                s.inlineblk.add(b)
        for b in s.gorder:  # a loop entered from one place outside is written there
            if b in s.gloops and b != f.addr and len([p for p in s.gpred[b] if p not in s.gloops[b]]) == 1:
                s.inlineblk.add(b)
        # the code after a loop: an exit with one way in that is not a plain return goes behind the loop, not into it
        for h, L in sorted(s.gloops.items(), key=lambda x: len(x[1])):
            ex = []
            for b in L:
                for x, o in s.edges(s.g[b]):
                    if x not in L and x in s.inlineblk and x not in s.shortret and s.gdom(h, x):
                        ex.append(x)
            if ex:
                size = {x: sum(1 for y in s.gorder if s.gdom(x, y)) for x in ex}
                x = max(ex, key=lambda x: (size[x], s.grpo[x]))
                # only when nothing else follows the loop through its own merges
                if not [k for k in s.kids[h] if k not in L and k not in s.inlineblk]:
                    s.inlineblk.discard(x)
                    s.moved[h] = [x]
                    s.kids[s.gidom[x]].remove(x)
        for b in s.shortret:
            if b not in s.inlineblk and not any(b in m for m in s.moved.values()):
                # duplicated at every jump: not placed anywhere
                if b in s.kids[s.gidom[b]] and len(s.gpred[b]) > 1:
                    s.dup.add(b)
        for b in s.dup:
            s.kids[s.gidom[b]].remove(b)
        pre = s.copies('entry', f.addr) if s.B.preds[f.addr] else []
        body = pre + s.tree(f.addr, None, [])
        return body

    # ------------------------------------------------------------ the tree tidied
    def ungoto(s, body):
        """if (c) { a; goto L; } b; L: -> if (c) { a } else { b } L:"""
        chg = False
        i = 0
        while i < len(body):
            x = body[i]
            for sub in ([x.a, x.b or []] if x.k == 'if' else [x.a] if x.k in ('loop', 'while', 'do') else [c for k, c in x.a] if x.k == 'switch' else []):
                chg |= s.ungoto(sub)
            if x.k == 'if' and not x.b and x.a and x.a[-1].k == 'goto':
                L = x.a[-1].n
                j = next((j for j in range(i + 1, len(body)) if body[j].k == 'label' and body[j].n == L), None)
                if j is not None and not any(y.k == 'label' for y in body[i + 1:j]):
                    x.a.pop()
                    x.b = body[i + 1:j]
                    del body[i + 1:j]
                    chg = True
            elif x.k == 'goto' and i + 1 < len(body) and body[i + 1].k == 'label' and body[i + 1].n == x.n:
                del body[i]
                chg = True
                continue
            i += 1
        return chg

    def gotos(s, body, out):
        for x in body:
            if x.k == 'goto':
                out.add(x.n)
            for sub in ([x.a, x.b or []] if x.k == 'if' else [x.a] if x.k in ('loop', 'while', 'do') else [c for k, c in x.a] if x.k == 'switch' else []):
                s.gotos(sub, out)
        return out

    def tidy(s, body, inloop=False):
        out = []
        for x in body:
            if x.k == 'label' and x.n not in s.labels:
                continue
            if x.k == 'if':
                x.a = s.tidy(x.a)
                x.b = s.tidy(x.b or [])
                if not x.a and not x.b:
                    continue
                if not x.a:
                    x.a, x.b, x.text = x.b, [], neg(x.text)
                # c ? a : b
                if len(x.a) == 1 and len(x.b) == 1 and x.a[0].var and x.a[0].var == x.b[0].var and x.a[0].expr and x.b[0].expr and len(x.a[0].expr) + len(x.b[0].expr) < 60 \
                        and '?' not in x.a[0].expr + x.b[0].expr:
                    n = x.a[0].var
                    ea, eb = x.a[0].expr, x.b[0].expr
                    if s.types.get(n, '').startswith(('gptr', 'uint32', 'int32')):
                        # both arms the variable's type
                        T = s.types[n]
                        if not (re.fullmatch(r'-?\d+', ea) and re.fullmatch(r'-?\d+', eb)):
                            ea, eb = cast(T, ea), cast(T, eb)
                    e = '%s ? %s : %s' % (x.text if not re.search(r'\|\||&&|[=?]', x.text) or True else x.text, ea, eb)
                    out.append(St('s', '%s = %s;' % (n, e), x.refs | x.a[0].refs | x.b[0].refs, var=n, expr=e))
                    continue
                # if (a) { if (b) x } -> if (a && b) x
                if not x.b and len(x.a) == 1 and x.a[0].k == 'if' and not x.a[0].b:
                    y = x.a[0]
                    x.text = '%s && %s' % (wrap(x.text), wrap(y.text))
                    x.refs |= y.refs
                    x.a = y.a
                # two tests with the same exit
                if out and out[-1].k == 'if' and not out[-1].b and not x.b and len(x.a) == 1 and len(out[-1].a) == 1 and x.a[0].k in TERMS and x.a[0].text == out[-1].a[0].text:
                    out[-1].text = '%s || %s' % (wrap(out[-1].text), wrap(x.text))
                    out[-1].refs |= x.refs
                    continue
            elif x.k == 'loop':
                x.a = s.tidy(x.a)
                while x.a and x.a[-1].k == 'continue':
                    x.a.pop()
                b = x.a
                if b and b[0].k == 'if' and not b[0].b and len(b[0].a) == 1 and b[0].a[0].k == 'break' and not any(True for y in b[1:] if y.k == 'label'):
                    x.k, x.text, x.refs = 'while', neg(b[0].text), x.refs | b[0].refs
                    x.a = b[1:]
                elif b and b[-1].k == 'if' and not b[-1].b and len(b[-1].a) == 1 and b[-1].a[0].k == 'break' and not has_cont(b):
                    x.k, x.text, x.refs = 'do', neg(b[-1].text), x.refs | b[-1].refs
                    x.a = b[:-1]
            elif x.k == 'switch':
                x.a = [(i, s.tidy(c)) for i, c in x.a]
            out.append(x)
            if x.k in TERMS:
                # nothing after it up to a label
                pass
        # unreachable text after a jump
        res = []
        dead = False
        for x in out:
            if x.k == 'label':
                dead = False
            if dead:
                continue
            res.append(x)
            if x.k in TERMS or ends([x]):
                dead = True
        return res


def has_cont(body):
    for x in body:
        if x.k == 'continue':
            return True
        if x.k == 'if' and (has_cont(x.a) or has_cont(x.b or [])):
            return True
        if x.k == 'switch' and any(has_cont(c) for i, c in x.a):
            return True
    return False


def balanced(t):
    d = 0
    for c in t:
        d += c == '('
        d -= c == ')'
        if d < 0:
            return False
    return d == 0


def top_ops(t):
    """the operators outside parentheses"""
    d = 0
    out = []
    i = 0
    while i < len(t):
        c = t[i]
        if c in '([':
            d += 1
        elif c in ')]':
            d -= 1
        elif d == 0:
            for o in ('||', '&&', '==', '!=', '<=', '>=', '->', '<<', '>>'):
                if t.startswith(o, i):
                    out.append(o)
                    i += 1
                    break
            else:
                if c in '<>' and t[i - 1:i] == ' ':
                    out.append(c)
                elif c == '?':
                    out.append(c)
        i += 1
    return out


def wrap(t):
    o = top_ops(t)
    return '(%s)' % t if '||' in o or '&&' in o and False or '?' in o else t


def neg(t):
    o = [x for x in top_ops(t) if x not in ('->', '<<', '>>')]
    if len(o) == 1 and o[0] in Func.NEG:
        i = t.rindex(' %s ' % o[0]) if o[0] not in t[:0] else 0
        # the only top-level comparison
        d = 0
        for j in range(len(t)):
            if t[j] in '([':
                d += 1
            elif t[j] in ')]':
                d -= 1
            elif d == 0 and t.startswith(' %s ' % o[0], j):
                return t[:j] + ' %s ' % Func.NEG[o[0]] + t[j + len(o[0]) + 2:]
        return '!(%s)' % t
    if not o and t.startswith('!') and (re.fullmatch(r'!\w+', t) or t[1] == '(' and balanced(t[2:-1]) and t[-1] == ')'):
        return t[1:] if t[1] != '(' else t[2:-1]
    return '!(%s)' % t if o or ' ' in t else '!' + t


def cast(T, e):
    if re.fullmatch(r'\w+\(.*\)', e) and e.startswith(T + '('):
        return e
    return '%s(%s)' % (T, e)


class Render:
    """the statement tree to text, each variable declared where it is first needed"""

    def __init__(r, F, body):
        r.F = F
        r.goto = bool(F.labels)
        r.pos = collections.defaultdict(list)  # var -> [(scope path, index, statement)]
        r.nass = collections.Counter()
        r.walk(body, ())
        r.decl = {}   # id(statement) -> declared inline
        r.before = collections.defaultdict(list)  # (scope path, index) -> names
        names = [n for n in r.pos if n in F.types and n not in F.paramnames and n != 'fr' and n != 'sp']
        r.top = []
        for n in names:
            ps = r.pos[n]
            paths = [p for p, i, x in ps]
            lca = paths[0]
            for p in paths[1:]:
                k = 0
                while k < len(lca) and k < len(p) and lca[k] == p[k]:
                    k += 1
                lca = lca[:k]
            first = min((p[len(lca)][0] if len(p) > len(lca) else i) for p, i, x in ps)
            x = [x for p, i, x in ps if p == lca and i == first]
            if r.goto:
                r.top.append(n)
            elif x and x[0].k == 's' and x[0].var == n and not re.search(r'\b%s\b' % n, x[0].expr) and not r.multi(ps, x[0], n):
                r.decl[id(x[0])] = n
            else:
                r.before[(lca, first)].append(n)

    @staticmethod
    def multi(ps, x, n):
        return False

    def walk(r, body, path):
        for i, x in enumerate(body):
            for n in x.refs:
                r.pos[n].append((path, i, x))
            for n in x.mods:
                r.nass[n] += 2
            if x.var:
                r.nass[x.var] += 1
                if x.var not in x.refs:
                    r.pos[x.var].append((path, i, x))
            if x.k == 'if':
                r.walk(x.a, path + ((i, 0),))
                r.walk(x.b or [], path + ((i, 1),))
            elif x.k in ('loop', 'while', 'do'):
                r.walk(x.a, path + ((i, 0),))
            elif x.k == 'switch':
                for j, (idx, c) in enumerate(x.a):
                    r.walk(c, path + ((i, j),))

    def decls(r, names, ind):
        by = collections.OrderedDict()
        for n in names:
            by.setdefault(r.F.types[n], []).append(n)
        # round NB5: value-initialized. A variable the MIPS leaves unset on some path (a register only handed on, which the callee
        # ignores) was read uninitialized there: undefined behaviour, and clang (parameters are noundef) turned such paths into a trap
        # (the Mac runner: brk in gamecore_sub_013A2410 after SpriteMenuGetLayerNoByHash, the memory card menu). GCC passed garbage.
        return ['%s%s %s;' % (ind, t, ', '.join(n + '{}' for n in ns)) for t, ns in by.items()]

    def body(r, body, path, ind):
        out = []
        for i, x in enumerate(body):
            for l in r.decls(r.before.get((path, i), []), ind):
                out.append(l)
            if x.k == 's':
                if id(x) in r.decl:
                    c = 'const ' if r.nass[x.var] == 1 and not r.F.types[x.var].startswith('q128') else ''
                    out.append('%s%s%s %s = %s;' % (ind, c, r.F.types[x.var], x.var, x.expr))
                else:
                    m = re.match(r'^(\w+) = \1 ([-+*]) ([\w.]+);$', x.text)
                    out.append(ind + ('%s %s= %s;' % m.group(1, 2, 3) if m else x.text))
            elif x.k in TERMS:
                out.append(ind + x.text)
            elif x.k == 'label':
                out.append('%s:;' % x.text[:-1])
            elif x.k == 'if':
                out.append('%sif (%s)' % (ind, x.text))
                r.block(out, x.a, path + ((i, 0),), ind)
                if x.b:
                    if len(x.b) == 1 and x.b[0].k == 'if' and not r.before.get((path + ((i, 1),), 0)):
                        sub = r.body(x.b, path + ((i, 1),), ind)
                        out.append(ind + 'else ' + sub[0].lstrip())
                        out += sub[1:]
                    else:
                        out.append(ind + 'else')
                        r.block(out, x.b, path + ((i, 1),), ind)
            elif x.k == 'loop' and r.F.ticks:  # (round NB3: a loop's turn charges the EE clock as the recompiled back edge did)
                out.append(ind + 'for (;;)')
                out.append(ind + '{')
                out.append(ind + '    tick(32);')
                out += r.body(x.a, path + ((i, 0),), ind + '    ')
                out.append(ind + '}')
            elif x.k == 'while' and r.F.ticks:
                out.append('%swhile (%s)' % (ind, x.text))
                out.append(ind + '{')
                out.append(ind + '    tick(32);')
                out += r.body(x.a, path + ((i, 0),), ind + '    ')
                out.append(ind + '}')
            elif x.k == 'loop':
                out.append(ind + 'for (;;)')
                r.block(out, x.a, path + ((i, 0),), ind)
            elif x.k == 'while':
                out.append('%swhile (%s)' % (ind, x.text))
                if not x.a:
                    out[-1] += ' {}'
                else:
                    r.block(out, x.a, path + ((i, 0),), ind)
            elif x.k == 'do':
                out.append(ind + 'do')
                out.append(ind + '{')
                if r.F.ticks:
                    out.append(ind + '    tick(32);')
                out += r.body(x.a, path + ((i, 0),), ind + '    ')
                out.append('%s} while (%s);' % (ind, x.text))
            elif x.k == 'switch':
                out.append('%sswitch (%s)' % (ind, x.text))
                out.append(ind + '{')
                for j, (idx, c) in enumerate(x.a):
                    out.append(ind + ' '.join('case %d:' % k for k in idx))
                    out.append(ind + '{')
                    out += r.body(c, path + ((i, j),), ind + '    ')
                    out.append(ind + '}')
                out.append(ind + 'default: __builtin_unreachable();')
                out.append(ind + '}')
        return out

    def block(r, out, body, path, ind):
        if len(body) == 1 and body[0].k in ('s',) + tuple(TERMS) and id(body[0]) not in r.decl and not r.before.get((path, 0)):
            out += r.body(body, path, ind + '    ')
        else:
            out.append(ind + '{')
            out += r.body(body, path, ind + '    ')
            out.append(ind + '}')

    def text(r, body):
        out = r.decls(r.top, '    ') if r.goto else []
        return out + r.body(body, (), '    ')


# ---------------------------------------------------------------- the round Z2 / Z3b natives as callees
class Z2Sig(Sig):
    def fmt(s, F, args, outs):
        a = [x for x, t in zip(args, s.ptype) if t != 'v']
        extra = []
        for i in range(1, len(s.outs)):
            extra.append(F.modname(outs[i]) if i in outs else F.dummy(s.rtype[i]))
        F.D.z2used.add(s.addr)
        return 'z2c::%s(%s)' % (s.name, ', '.join(a + extra))


# runtime stubs with float arguments or results: (inputs, outputs)
FSTUB = {'__kernel_sinf': ([A.F + 12, A.F + 13, 4], [A.F]), '__kernel_cosf': ([A.F + 12, A.F + 13], [A.F]), '__ieee754_rem_pio2f': ([A.F + 12, 4], [2])}


class HostSig(Sig):
    """host code behind a guest interface (a runtime stub, a hand native) that calls no guest code: nb_host.cpp sets the argument
    registers of a context of its own and calls what the slot holds"""
    def fmt(s, F, args, outs):
        extra = []
        for i in range(1, len(s.outs)):
            extra.append(F.modname(outs[i]) if i in outs else F.dummy(s.rtype[i]))
        F.D.hostused.add(s.addr)
        return 'host::%s(%s)' % (s.name, ', '.join(args + extra))


class LibSig(Sig):
    def fmt(s, F, args, outs):
        return 'lib::%s(%s)' % (s.name, ', '.join(args))


# never called through a slot: they leave by a jump elsewhere (the recompiled caller sees pc away from the return address and returns)
NOSLOT = {'LoaderSysJumpRecoverPoint', 'iosJumpRecoverPoint', 'longjmp', '_longjmp', 'siglongjmp'}


def printf_stub(P, a):
    """round NB9: the game's recover-point jumps (iosJumpRecoverPoint, LoaderSysJumpRecoverPoint: a longjmp on the PS2) are the recompiler's
    printf stub in this build: the runner's body sets pc to ra and calls ps2_stubs::printf, which renders the text and returns its length.
    To a caller that is printf (an ordinary call that comes back), not a jump: called through its slot with printf's interface. Read from
    the runner file each time, so a stub that changes is not taken for printf"""
    n = P.names.get(a, '')
    p = os.path.join(main_repo(), 'build/agent-scratch/x1/runner', '%s_0x%x.cpp' % (n, a))
    if n.replace('ps2_', '') not in ('iosJumpRecoverPoint', 'LoaderSysJumpRecoverPoint') or not os.path.exists(p):
        return False
    body = open(p).read()
    calls = re.findall(r'\b(\w+::\w+)\(', body)
    return calls == ['ps2_stubs::printf'] and 'ctx->pc = getRegU32(ctx, 31);' in body


# round NB9: the sub-thread switch's second entries, host code of round CO1 in their slots (decomp_subthread.cpp), with no function of their
# own in the table: called through the slot as an ordinary call (nb_abi.py gives their owner, isysWakeupSubThread, the interface of one).
#   isysSleepSubThread 0x1c9e4c: sp in (its frame goes below it; ra, the call's return address, is where the next wake resumes); no caller reads
#     a scratch register after it (nb_abi P.reads), v0 / f0 / v1 are read back from the register file as every slot call's are
#   the resume entry 0x1c9e0c: never comes back (nb_abi.py NORET0); isysJumpSubThread hands it the body's argument in a0, a1-a3 as it set them
SWITCH_ENTRY = {0x1C9E4C: ('isysSleepSubThread', [29]), 0x1C9E0C: ('isysJumpSubThread_resume', [4, 5, 6, 7, 29])}


def ra_left(f):
    """round NB9: some path returns (jr ra) or tail-jumps through the return address a call left in ra (no restore after the call): the
    recompiled code goes back to the instruction after that call (a callee the compiler took for one that never returns, the game's
    recover-point jumps), where a native returns to its caller. Such a function is not converted"""
    R = 1 << 31
    W = f.words
    gen, kill = {}, {}
    for b in f.order:
        pcs, succ, term = f.blocks[b]
        u = d = 0
        for p, ctl in A.seq_of(f, b):
            if p in f.saves:
                continue
            try:
                uu, dd = A.usedef(W[p])
            except A.Unknown:
                uu = dd = 0
            if ctl:
                dd = 0
            if p in f.restores:
                uu = 0
            u |= uu & R & ~d
            d |= dd & R
        if term[0] in ('ret', 'tail'):
            u |= R & ~d
        gen[b], kill[b] = u, d
    live = {b: 0 for b in f.order}
    chg = True
    while chg:
        chg = False
        for b in reversed(f.order):
            pcs, succ, term = f.blocks[b]
            o = 0
            for s in succ:
                o |= live.get(s, 0)
            if term[0] in ('call', 'icall'):
                o &= ~R
            n = gen[b] | (o & ~kill[b])
            if n != live[b]:
                live[b] = n
                chg = True
    return any(f.blocks[b][2][0] in ('call', 'icall') and any(live.get(s, 0) & R for s in f.blocks[b][1]) for b in f.order)


# Round NB10 (docs/decomp_nb10.md section 4): the varargs stubs whose argument count the format string gives. name -> (fixed arguments, the
# format's register). The runtime's stubs (PS2Recomp .../Helpers/Support.h Ps2VarArgCursor, formatPs2StringCore) read slot k (from the
# fixed count on) as register 4 + k's low word while k < 8, then the stack from sp + 0x10; %s %c %d %i %u %x %X %o %p %n one slot (two,
# even-aligned, with ll / j), %f %F %e %E %g %G %a %A two even-aligned, a `*` width or precision one, %% none.
VARFMT = {'scePrintf': (1, 4), 'sprintf': (2, 5)}


def fmt_string(P, a):
    """the NUL-terminated string at a in a read-only, allocated, not executable section of the ELF (at most 1024 bytes, as the stub reads), or None"""
    # (the recompiler's ELF marks the modules' .rodata.* writable: the linker's name is the test; the boot ELF's .rodata is read-only)
    if not any(s['flags'] & 2 and not s['flags'] & 4 and (not s['flags'] & 1 or s['name'].startswith('.rodata')) and s['addr'] <= a < s['addr'] + s['size']
               for s in P.elf.sections):
        return None
    out = bytearray()
    while len(out) < 1024:
        w = P.elf.read32(a & ~3)
        if w is None:
            return None
        b = (w >> 8 * (a & 3)) & 0xFF
        if b == 0:
            return bytes(out)
        out.append(b)
        a += 1
    return bytes(out)


def fmt_slots(s, fixed):
    """the argument slots the runtime's formatter reads for format s after `fixed` arguments (formatPs2StringCore, step by step)"""
    k, i, n = fixed, 0, len(s)
    while i < n:
        if s[i:i + 1] != b'%':
            i += 1
            continue
        i += 1
        if s[i:i + 1] == b'%':
            i += 1
            continue
        while i < n and s[i:i + 1] in (b'-', b'+', b' ', b'#', b'0'):
            i += 1
        if s[i:i + 1] == b'*':
            k += 1
            i += 1
        else:
            while i < n and s[i:i + 1].isdigit():
                i += 1
        if s[i:i + 1] == b'.':
            i += 1
            if s[i:i + 1] == b'*':
                k += 1
                i += 1
            else:
                while i < n and s[i:i + 1].isdigit():
                    i += 1
        wide = False
        if s[i:i + 2] in (b'hh', b'll'):
            wide = s[i:i + 2] == b'll'
            i += 2
        elif s[i:i + 1] in (b'h', b'l', b'j', b'z', b't', b'L'):
            wide = s[i:i + 1] == b'j'
            i += 1
        if i >= n:
            break
        c = s[i:i + 1]
        i += 1
        if c in (b'f', b'F', b'e', b'E', b'g', b'G', b'a', b'A') or (wide and c in (b'd', b'i', b'u', b'x', b'X', b'o')):
            k += (k & 1) + 2
        elif c in (b's', b'c', b'd', b'i', b'u', b'x', b'X', b'o', b'p', b'n'):
            k += 1
    return k


def read_stubargs():
    """docs/nb3_stubargs.txt (tools/nb3_stubargs.py): stub name -> (int args, float args, stack bytes); the unknown ones are left out"""
    out = {}
    p = os.path.join(REPO, 'docs/nb3_stubargs.txt')
    if os.path.exists(p):
        for l in open(p):
            q = l.split()
            if l[0] != '#' and len(q) == 4:
                out[q[0].replace('ps2_', '')] = (int(q[1]), int(q[2]), int(q[3]))
    return out


class DynSig(Sig):
    """round NB3 (--co): an indirect call (jalr) through the function table at the address its register holds: slot::dyn (nb_rt.cpp) on the
    running thread's register file, every argument register of the EE ABI (the ones the caller did not set are 0), v0 and f0 back"""
    def __init__(s):
        Sig.__init__(s, 0, 'dyn')
        s.kind, s.void0, s.rsigned = 'dyn', False, True
        s.ins = [0] + list(range(4, 12)) + list(range(A.F + 12, A.F + 20)) + [29]
        s.ptype = ['i'] * 9 + ['f'] * 8 + ['i']
        s.pcls = [None] * len(s.ins)
        s.outs, s.rtype = [2, A.F], ['i', 'f']
        s.ext = {i: None for i in range(len(s.ins))}
        s.stackargs = 16

    def fmt(s, F, args, outs, ra=0):
        F.D.dynused = True
        return 'slot::dyn(%s)' % ', '.join(args + [F.modname(outs[1]) if 1 in outs else F.dummy('f'), '0x%xu' % ra])


class SlotSig(Sig):
    """round NB3 (--co): a function called through the game's function table on the running EE thread's register file (nb_bound.cpp,
    namespace slot): what the slot holds runs as the recompiled code would call it; it may wait (a coroutine switch), its VU0 state stays
    in the context. The last argument is the return address the call site's jal would have set (0: a tail call, the caller's own)."""
    def fmt(s, F, args, outs, ra=0):
        extra = []
        for i in range(1, len(s.outs)):
            extra.append(F.modname(outs[i]) if i in outs else F.dummy(s.rtype[i]))
        F.D.slotused.add(getattr(s, 'key', s.addr))  # (round NB10: a varargs stub's interface per argument count)
        return 'slot::%s(%s)' % (s.name, ', '.join(args + extra + ['0x%xu' % ra]))


def libs():
    """library functions (runtime stubs in the slots): guest address -> Sig; nb_rt.h has the host bodies"""
    out = {}

    def lib(a, name, n, ret=True, ext=None):
        g = LibSig(a, name)
        g.kind, g.void0 = 'lib', not ret
        g.ins = list(range(4, 4 + n))
        g.ptype = ['i'] * n
        g.pcls = [None] * n
        g.outs = [2] if ret else []
        g.rtype = ['i'] if ret else []
        g.rsigned = name not in ('memset', 'memcpy', 'memmove', 'strcpy', 'strncpy', 'strcat', 'strchr', 'strrchr', 'strstr', 'memchr')
        g.ext = ext or {}
        out[a] = g
    return out, lib


def purehosts():
    """the slots' host code a native may call on registers of its own: read (docs/n5_audit.txt), no wait, no guest call, not a kernel call"""
    h = N5.read_hosts(os.path.join(REPO, 'docs/n5_hosts.txt'))
    a = N5.read_audit(os.path.join(REPO, 'docs/n5_audit.txt'))
    return {x for x, (holder, wait, disp, gs) in h.items() if wait == '-' and x in a and a[x][0] == 'NOWAIT' and a[x][3] == 'pure' and a[x][2] == holder}


class Decomp:
    GARBAGE = 0

    def __init__(D, P, a):
        D.P, D.args = P, a
        D.fields, D.ptrs, D.node_class = z2_types.read_census(os.path.join(REPO, 'docs/z2_census.tsv'))
        D.known = {c for c, fs in D.fields.items() if any(off >= 0 for off, w, k in fs)}
        D.sigs, D.why = {}, {}
        D.ufields = collections.defaultdict(set)   # class -> {(off, kind, member)}
        D.gvars, D.gaddr, D.z2used, D.hostused = set(), set(), set(), set()
        D.co = getattr(a, 'co', False)  # round NB3: the rules after round CO1 (module docstring)
        D.slotsig, D.slotused, D.state, D.slotnames = {}, set(), {}, set()
        D.dynsig, D.dynused, D.regused = (DynSig() if D.co else None), False, False
        D.sregused = False  # (round ZL13: slot::sreg / sregl / sfreg written)
        D.vuused = False
        D.stubargs = read_stubargs()
        D.VU0 = A.bit(*range(A.VQ, A.VR + 1), *range(A.VFL, A.NLOC))
        D.text, D.info = {}, {}
        D.ranges = [(s[0], s[0] + s[3]) for s in P.elf.segments]
        g = 0
        for reg, ln in ((18, 14 >> 1), (28, 1), (7, 1), (8, 1), (9, 1)):
            g |= A.lanes(reg, ln)
        D.GARBAGE = g | A.bit(A.VST)
        D.blocking = {}
        for l in open(os.path.join(REPO, 'docs/n5_blocking.txt')):
            if l[0] != '#':
                p = l.split()
                D.blocking[int(p[0], 16)] = p[2]
        D.excluded = {}
        for l in open(os.path.join(REPO, 'docs/nb1_excluded.txt')):
            if l[0] != '#':
                p = l.split()
                D.excluded[int(p[0], 16)] = p[1]
        D.hostsig, D.prov = {}, None
        D.widec, D.looseB = {}, {}
        D.purehost = set(a.purehost)
        D.hostslots = set(N5.read_hosts(os.path.join(REPO, 'docs/n5_hosts.txt')))
        p = os.path.join(REPO, 'docs/nb1_hostslots.txt')  # (nb_reapply.py: hand natives registered in this tree that n5_hosts.txt does not know: no calls of them)
        if os.path.exists(p):
            extra = {int(l.split()[0], 16) for l in open(p) if l[0] != '#'}
            D.hostslots |= extra
            D.purehost -= extra
        if D.co:  # round NB3: a lifted file's holder that is another round's hand code (`// name (0x..-0x..): round CW1's ...`): a host slot
            for n in os.listdir(OV):
                if re.match(r'decomp_liftd.*\.cpp$', n):
                    for m in re.finditer(r'(?m)^// \w+ \((0x[0-9a-f]+)-0x[0-9a-f]+\): round ', open(os.path.join(OV, n), errors='replace').read()):
                        D.hostslots.add(int(m.group(1), 16))
                        D.purehost.discard(int(m.group(1), 16))
        D.mklibs()
        D.readz2()
        h, au = N5.read_hosts(os.path.join(REPO, 'docs/n5_hosts.txt')), N5.read_audit(os.path.join(REPO, 'docs/n5_audit.txt'))
        D.purehost |= {x for x in D.z2 if x in h and h[x][1] == '-' and x in au and au[x][0] == 'NOWAIT' and au[x][2] == h[x][0] and D.blocking.get(x) == 'NOBLOCK'}
        D.ext = {}
        p = os.path.join(REPO, 'docs/nb9_viaslot.txt')  # (round NB9: nb_reapply.py's measuring wrappers' functions)
        D.viaslot = {int(l.split()[0], 16) for l in open(p) if l.strip() and l[0] != '#'} if D.co and os.path.exists(p) else set()

    def candidates(D):
        """NOBLOCK (docs/n5_blocking.txt), its slot holds its own MIPS (docs/n5_hosts.txt), no VU0 instruction, not another round's, no native yet"""
        hosts = set(N5.read_hosts(os.path.join(REPO, 'docs/n5_hosts.txt')))
        hosts |= D.hostslots
        if D.co:  # round NB3: a function another one jumps into the middle of (co1_reach.py cross(): a native has no labels) is never written
            hosts |= midentry()
        if D.co:  # round NB3: a BLOCK function too; the areas of rounds still open (D.open) stay theirs
            # BLOCK functions in these address ranges are left out (NB3_SKIP=lo-hi,... hex). Default since round NB5: none. Round NB3 left out
            # GAMECORE from 0x1150000 on: converted there, the boot stopped on a black screen. The cause (docs/decomp_nb5.md): the boot menu
            # scripts (bootChooseLangScript, bootmccheckscript) read their menu class through a word the game's linker writes (the placeholder
            # 0x1b7b60 in the recompiler's ELF), which docs/nb1_linked.txt had not listed; tools/nb_abi.py placeholder_sites() reads all of them
            # at run time now.
            skip = [tuple(int(y, 16) for y in x.split('-')) for x in os.environ.get('NB3_SKIP', '').split(',') if x]
            # round NB4 (a bisect's knob): NB4_SKIP=lo-hi,... (hex) leaves every function of those ranges out, BLOCK or not; NB4_KEEP=lo-hi,...
            # converts only the functions of those ranges (empty: all)
            skipall = [tuple(int(y, 16) for y in x.split('-')) for x in os.environ.get('NB4_SKIP', '').split(',') if x]
            keep = [tuple(int(y, 16) for y in x.split('-')) for x in os.environ.get('NB4_KEEP', '').split(',') if x]
            # round NB6 (a bisect's knob): NB6_SKIPLIST=<file> of hex addresses (one per line, '#' comments): those functions are left out
            sl = os.environ.get('NB6_SKIPLIST', '')
            skipset = {int(l.split()[0], 16) for l in open(sl) if l.strip() and l[0] != '#'} if sl else set()
            return {a for a, f in D.P.fns.items() if a in D.blocking and a not in hosts and a not in D.P.hosts and D.excluded.get(a) not in D.open and (not f.vu or D.vuok(f))
                    and not (D.blocking.get(a) == 'BLOCK' and any(lo <= a < hi for lo, hi in skip))
                    and not any(lo <= a < hi for lo, hi in skipall) and (not keep or any(lo <= a < hi for lo, hi in keep)) and a not in skipset}
        return {a for a, f in D.P.fns.items() if D.blocking.get(a) == 'NOBLOCK' and a not in hosts and a not in D.P.hosts and a not in D.excluded and not f.vu}

    def vuok(D, f):
        """round NB6 (docs/decomp_nb6.md section 2): a function with VU0 macro instructions is a candidate when its VU0 state is its own:
        no lane, Q, vi or flag is live at its entry (f.IN), none it may change is read by a caller (f.OUT & f.MAY), no callee reads one (the
        native's lanes are locals; nothing reaches the thread's register file), no indirect call. NB6_VU=0: none (the rule before NB6)."""
        if os.environ.get('NB6_VU', '1') == '0' or f.bad:
            return False
        # round ZL7 (docs/decomp_zl7.md section 2), ZL7_VU0 (default 1; 0: zl6's rule, byte for byte): an indirect call no longer refuses a
        # VU0 function. nb_ssa.py icall() (round ZL1b) writes every lane this function holds to the running thread's register file before
        # the call and reads every lane back after it, as for a callee nb_abi does not know. The one state that does not go through the
        # register file, the flags (VST), cannot matter: the only instructions of the whole ELF that read VST across a function's entry
        # are cfc2 of FBRST (28) / VPU_STAT (29) and one bc2 (iosWaitVU1: VU1's busy bit), never MAC / status / clip (16-18); neither a
        # native nor the recompiled macro ops write FBRST / VPU_STAT (nb_ssa.py refuses ctc2 and vcallms; the recompiler writes no flags
        # in its macro ops at all, only vclip's clip flags, which nb_ssa.py refuses).
        if f.indirect and os.environ.get('ZL7_VU0', '1') != '1':
            return False
        # the lanes of vf1-vf31, ACC and Q may cross a call or the entry / a return: through the running thread's register file (nb_ssa.py
        # vuflush / vuclobber, nb_rt.h slot::Vu), as a call through a slot carries them. The integer registers vi, I and R stay in the register
        # file untouched: no native writes them (nb_ssa.py refuses the instructions that do: the current matrix stack's iosPush / Pop /
        # InitCurrentMatrix, iosGetRandom*), so what a callee leaves there is what the MIPS has. The flags may not cross (a native's own VU0
        # instructions do not keep them)
        bad = A.bit(A.VST)
        if os.environ.get('NB6_VUIO', '1') != '1':  # (round NB8: on by default)
            bad = D.VU0 & ~A.lanes(0)  # (the default: no VU0 state across the function's edges; NB6_VUIO=1: through the register file)
        if f.IN & bad or f.OUT & f.MAY & bad:
            return False
        for t in f.calls:
            c = D.P.fns.get(D.P.owner(t) or 0)
            if c is None or c.IN & bad:
                return False
        return True

    def isaddr(D, x):
        return any(lo <= x < hi for lo, hi in D.ranges) or 0x1468000 <= x < 0x1750000  # (the modules, GAMECORE's .bss)

    def sname(D, c):
        D.ufields[c]
        return 'S%04d' % c

    def field(D, c, off, kind):
        t = D.ptrs[c].get(off) if kind == 'w' else None
        if t is not None and t in D.known:
            m = 'p_%04x' % off
            D.ufields[t]
        else:
            m = '%s_%04x' % (KPFX[kind], off)
        D.ufields[c].add((off, kind, m))
        return m

    # ---- callees
    def mklibs(D):
        D.libs, lib = libs()
        byname = collections.defaultdict(list)
        for a in D.P.hosts:
            byname[D.P.names.get(a)].append(a)
        for n, k, ret in (('memset', 3, 1), ('memcpy', 3, 1), ('memmove', 3, 1), ('memcmp', 3, 1), ('strlen', 1, 1), ('strcmp', 2, 1), ('strncmp', 3, 1), ('strcpy', 2, 1), ('strncpy', 3, 1),
                          ('strcat', 2, 1), ('strchr', 2, 1), ('strrchr', 2, 1), ('strstr', 2, 1)):
            for a in byname.get(n, []):
                lib(a, n, k, bool(ret))
        # interrupts off / on around a few words: a native is not interrupted, so the pair is nothing (DIntr answers "they were on");
        # data cache writebacks: the host has one memory
        for a, f in D.P.fns.items():
            if f.name in ('DIntr', 'EIntr') and a >= 0x100000:
                lib(a, f.name, 0)
            elif f.name in ('SyncDCache', 'iSyncDCache', 'InvalidDCache', 'iInvalidDCache', 'FlushCache', 'iFlushCache'):
                lib(a, 'SyncDCache', 0)
        for a in list(D.libs):
            g = D.libs[a]
            if g.name in ('memset', 'memcpy', 'memmove', 'memcmp', 'strncpy'):
                g.sizearg = 2

    def readz2(D):
        """docs/z3b_converted.txt + z2_decls.inc: the natives of rounds Z2 / Z3b by address"""
        D.z2 = {}
        decl = {}
        for l in open(os.path.join(OV, 'z2_decls.inc')):
            m = re.match(r'^\s+(\S+) (\w+)\((.*)\);$', l)
            if m:
                decl[m.group(2)] = (m.group(1), m.group(3))
        REG = {n: i for i, n in enumerate(A.REGN)}
        for l in open(os.path.join(REPO, 'docs/z3b_converted.txt')):
            if l[0] == '#':
                continue
            p = l.split()
            a, n = int(p[0], 16), p[1]
            if a in D.z2 or n not in decl:
                continue
            ret, ps = decl[n]
            g = Z2Sig(a, n)
            g.kind, g.void0, g.rsigned = 'z2', False, False
            g.raw = (ret, ps)
            bad = False
            for x in [y for y in ps.split(', ') if y]:
                t, nm = x.rsplit(' ', 1)
                nm = nm.lstrip('&*')
                if nm.startswith('io_') or nm == 'xo' or '=' in x:
                    continue
                r = nm[4:] if nm.startswith('w64_') else nm
                if r in REG:
                    g.ins.append(REG[r])
                    g.ptype.append('l' if False else 'i')
                elif re.fullmatch(r'f\d+', r):
                    if not D.P.fns[a].IN >> (A.F + int(r[1:])) & 1:
                        continue  # (the typed text passed it on for nothing: zero)
                    g.ins.append(A.F + int(r[1:]))
                    g.ptype.append('f')
                else:
                    bad = True
                g.pcls.append(int(t[1:]) if re.fullmatch(r'S\d+', t) else None)
            if bad:
                continue
            g.outs, g.rtype = {'void': ([], []), 'uint32_t': ([2], ['i']), 'uint64_t': ([2], ['i']), 'float': ([A.F], ['f']), 'RetVF': ([2, A.F], ['i', 'f'])}[ret]
            D.z2[a] = g
        # the typed functions (rounds A1-A11) no round converted: called through their typed text, with the RAM pointer it wants
        for n in range(1, 12):
            for l in re.finditer(r'^// (\w+) \(0x([0-9a-f]+)\): typed.*\ninline (\S+) (\w+)\(uint8_t \*(?:ram)?, (?:\[\[maybe_unused\]\] )?PS2Runtime \*rt(?:, )?(.*)\)$',
                                 open(os.path.join(OV, 'typed_a%d.inc' % n)).read(), re.M):
                a = int(l.group(2), 16)
                if a in D.z2 or a not in D.P.fns:
                    continue
                g = Z2Sig(a, l.group(4))
                g.kind, g.void0, g.rsigned = 'typed', False, False
                g.raw = (l.group(3), l.group(5))
                bad = False
                for x in [y for y in l.group(5).split(', ') if y]:
                    nm = x.split(' = ')[0].rsplit(' ', 1)[1].lstrip('&*')
                    if nm.startswith('io_') or nm in ('xo', 'gp') or '=' in x:
                        continue
                    r = nm[4:] if nm.startswith('w64_') else nm
                    if r in REG:
                        g.ins.append(REG[r])
                        g.ptype.append('i')
                    elif re.fullmatch(r'f\d+', r):
                        if not D.P.fns[a].IN >> (A.F + int(r[1:])) & 1:
                            continue
                        g.ins.append(A.F + int(r[1:]))
                        g.ptype.append('f')
                    else:
                        bad = True
                    g.pcls.append(None)
                ret = l.group(3)
                if bad or ret not in ('void', 'uint32_t', 'uint64_t', 'float', 'a1::RetVF'):
                    continue
                g.outs, g.rtype = {'void': ([], []), 'uint32_t': ([2], ['i']), 'uint64_t': ([2], ['i']), 'float': ([A.F], ['f']), 'a1::RetVF': ([2, A.F], ['i', 'f'])}[ret]
                D.z2[a] = g

    def sigof(D, a):
        # round ZL7 (docs/decomp_zl7.md section 2), ZL7_FREEZE=<file> (hex addresses: the natives of the base apply, zl6's docs/nb1_native.txt)
        # and ZL7_NEW=<file> (the candidates only ZL7's knobs made: they were no candidates in the base apply): a frozen native calls a new
        # one as it called it when it was no candidate (its typed copy or its slot, below), so its text stays the base's byte for byte
        # (nothing of it to prove again); run() writes the base's candidates first, in the base's order. The new natives call anything directly.
        old = bool(D.freeze) and getattr(D, 'curfn', None) in D.freeze and a in D.new
        if a in D.viaslot:  # (round NB9: a measuring wrapper's function, native or not: through its slot, so the wrapper sees the call)
            g = D.slot(a)
            if g is not None:
                return g
        g = D.sigs.get(a) if not old else None
        if g:
            return g
        if D.prov is not None and D.prov.addr == a and not old:
            D.provused = True
            return D.prov
        if a in D.cand and not old:
            if D.co and D.state.get(a) == 1:
                return D.slot(a)  # (round NB3: a call back into a function being written: through its slot)
            return None
        g = D.z2.get(a) if a not in D.hostslots else None  # (host code in the slot may keep state of its own: the clock, the allocator's index, the
        if g is None:                                      # camera's notes. The z2 / typed copy of the MIPS is not a substitute)
            if D.co:
                # (round NB3: host code in a slot is called through it on the thread's register file with the caller's return address: a hook
                # may look at ra (sotc_overrides.cpp heapHook: the boot's heap order, GAMECORE's place), a private context with ra 0 hides it)
                return D.slot(a)
            g = D.host(a)
            if g is None:
                return None
            return g
        f = D.P.fns[a]
        if f.IN & ~(D.GARBAGE | A.bit(*range(0, 32), *range(A.F, A.F + 32)) | A.lanes(0)) or (f.OUT & f.MAY) & ~(D.GARBAGE | A.bit(2, A.F, 31)):
            x = f.IN & ~(D.GARBAGE | A.bit(*range(0, 32), *range(A.F, A.F + 32)) | A.lanes(0)) | (f.OUT & f.MAY) & ~(D.GARBAGE | A.bit(2, A.F, 31))
            if x & A.bit(A.VR, *range(A.VI, A.VST), *range(A.VFL + 4, A.VFL + 4 * 33)):
                if D.co:
                    return D.slot(a)  # (round NB3: its VU0 state stays in the thread's context)
                raise Refuse('VU0 state through a callee')
        if not g.ext:
            w, r = D.wide(a)
            for i, loc in enumerate(g.ins):
                g.ext[i] = D.extent(a, loc)
                if loc in w:
                    g.ptype[i] = 'l'
            if r and g.raw[0] in ('uint64_t', 'RetVF', 'a1::RetVF'):
                g.rtype[0] = 'l'
            g.stackargs = D.stackarg(a)
            g.ext.setdefault(-1, 0)
        return g

    def host(D, a):
        """a slot that holds host code which calls no guest code and does not touch the scheduler (docs/n5_hosts.txt, n5_audit.txt)"""
        if a in D.hostsig:
            return D.hostsig[a]
        D.hostsig[a] = None
        if a not in D.purehost:
            return None
        f = D.P.fns[a]
        g = HostSig(a, cname(f.name))
        g.kind, g.void0, g.rsigned = 'host', False, True
        if f.bad:
            n = A.stubargs(f.name)
            if n is None and f.name.replace('ps2_', '') not in FSTUB:
                return None  # what it reads is not known: never guessed
            g.ins = list(range(4, 4 + (n or 0)))
            g.outs = [2]
        else:
            if (f.IN & ~(D.GARBAGE | A.bit(*range(0, 32), *range(A.F, A.F + 32)) | A.lanes(0))) or (f.OUT & f.MAY) & ~(D.GARBAGE | A.bit(2, A.F, 31)):
                return None
            g.ins = [x for x in list(range(4, 12)) + list(range(A.F + 12, A.F + 20)) if (f.IN | f.WIN) >> x & 1]
            g.outs = [x for x in (2, A.F) if (f.OUT & f.MAY) >> x & 1]
        if f.bad and f.name.replace('ps2_', '') in FSTUB:
            g.ins, g.outs = FSTUB[f.name.replace('ps2_', '')]
        w, r = D.wide(a) if not f.bad else (set(), False)
        g.ptype = ['f' if x >= A.F else 'l' if x in w else 'i' for x in g.ins]
        g.pcls = [None] * len(g.ins)
        g.rtype = ['f' if x == A.F else 'l' if r else 'i' for x in g.outs]
        if f.bad or f.IN >> 29 & 1:
            g.ins.append(29)
            g.ptype.append('i')
            g.pcls.append(None)
        g.ext = {i: D.extent(a, loc) if not f.bad else None for i, loc in enumerate(g.ins)}
        g.ext[len(g.ins) - 1] = g.ext.get(len(g.ins) - 1)
        g.stackargs = 0 if f.bad else D.stackarg(a)
        D.hostsig[a] = g
        return g

    def slot(D, a):
        """round NB3 (--co): a call through the function table on the running thread's register file (SlotSig), or None. Its arguments are
        the registers its MIPS reads (a runtime stub: the stub's own count), sp always; its results the ones it may set that a caller reads.
        Refused: a stub whose arguments are not known, an input or a result outside the EE ABI's argument / scratch registers (they would
        have to be saved around the call)"""
        if a in D.slotsig:
            return D.slotsig[a]
        D.slotsig[a] = None
        f = D.P.fns.get(a)
        if f is None and a in SWITCH_ENTRY and D.P.owner(a) in A.CONTEXT_SWITCH and os.environ.get('NB9_SWITCH', '1') == '1':
            g = SlotSig(a, SWITCH_ENTRY[a][0])
            D.slotnames.add(g.name)
            g.kind, g.void0, g.rsigned = 'slot', False, True
            g.ins = list(SWITCH_ENTRY[a][1])
            g.outs = [2, A.F, 3]
            g.ptype = ['i'] * len(g.ins)
            g.pcls = [None] * len(g.ins)
            g.rtype = ['i', 'f', 'i']
            g.ext = {i: None for i in range(len(g.ins))}
            g.stackargs = 0
            D.slotsig[a] = g
            return g
        pf = f is not None and f.bad == 'host stub' and os.environ.get('NB9_PRINTF', '1') == '1' and printf_stub(D.P, a)
        if f is None or a in D.libs or f.name.replace('ps2_', '') in NOSLOT and not pf:
            return None
        g = SlotSig(a, cname(f.name))
        g.weak = pf  # (round NB9: printf's eight registers, the ones this function sets; nb_abi.STUBARGS gives the recover points one)
        if g.name in D.slotnames:
            g.name = '%s_%x' % (g.name, a)
        D.slotnames.add(g.name)
        g.kind, g.void0, g.rsigned = 'slot', False, True
        if f.bad:
            if f.bad != 'host stub':
                return None  # (its MIPS was not read: what it takes is not known)
            k = D.stubargs.get('printf' if pf else f.name.replace('ps2_', ''))  # (docs/nb3_stubargs.txt: from the stub's source; None: not known)
            if f.name.replace('ps2_', '') in FSTUB:
                g.ins, g.outs = [list(x) for x in FSTUB[f.name.replace('ps2_', '')]]
            elif k is None and f.name.replace('ps2_', '') in VARFMT and not pf and os.environ.get('NB10_VARFMT', '1') == '1':
                # round NB10: a varargs stub: the arguments a call passes are counted from its constant format string (nb_ssa.py call())
                fixed, freg = VARFMT[f.name.replace('ps2_', '')]
                g.ins, g.outs = list(range(4, 4 + fixed)), [2, A.F, 3]
                g.varfmt = (fixed, freg, lambda x, fx=fixed: (lambda s: None if s is None else fmt_slots(s, fx))(fmt_string(D.P, x)),
                            lambda n, base=g: D.slotvar(base, n))
            elif k is None:
                return None  # what it reads is not known: never guessed
            else:
                g.ins = list(range(4, 4 + k[0])) + list(range(A.F + 12, A.F + 12 + k[1]))
                g.outs = [2, A.F, 3]
            w, r = set(), False
        else:
            ARGS = A.bit(*range(4, 12), *range(A.F + 12, A.F + 20))
            V01 = A.bit(2, 3) if os.environ.get('NB9_V01', '1') == '1' else 0  # (round NB9: v0 / v1 read at its entry, below)
            if f.IN & ~(D.GARBAGE | D.VU0 | ARGS | V01 | A.bit(0, 28, 29, 31, *range(A.H, A.H + 32))):
                return None  # (an upper half it reads is the context's, as the recompiled caller leaves it)
            # round NB9: a callee that reads v0 / v1 at its entry (manager_sub_01116108's v1, windowSpriteNoTex's v0 / v1: what its caller left
            # there, often an earlier call's result) gets them in the register file like an argument: the caller's value at the call
            g.ins = [x for x in [2, 3] + list(range(4, 12)) + list(range(A.F + 12, A.F + 20)) if (f.IN | (f.WIN & ARGS)) >> x & 1 and (x >= 4 or V01)]
            rd = D.P.reads.get(a, 0) | (f.OUT & f.MAY & A.bit(2, A.F))
            if rd & f.MAY & ~(D.GARBAGE | D.VU0 | A.bit(*range(1, 16), 24, 25, 31, *range(A.F, A.F + 20))):
                return None  # (a caller reads a register it may set that is not a scratch one)
            # v0, f0 and v1 always: read back from the register file whatever the ABI says (a kernel call's wrapper sets v0 in a syscall it does
            # not see); the other registers a caller reads that the function may set
            g.outs = [2, A.F, 3]
            g.outs += [x for x in list(range(1, 16)) + [24, 25] + list(range(A.F, A.F + 20)) if x not in g.outs and (rd & f.MAY) >> x & 1]
            w, r = D.wide(a)
        g.ptype = ['f' if x >= A.F else 'l' if x in w else 'i' for x in g.ins]
        g.pcls = [None] * len(g.ins)
        g.rtype = ['f' if x >= A.F else 'l' if r and x == 2 else 'i' for x in g.outs]
        if f.bad or f.IN >> 29 & 1:  # (a leaf that never touches the stack keeps the register file's sp: no sp argument)
            g.ins.append(29)
            g.ptype.append('i')
            g.pcls.append(None)
        g.ext = {i: D.extent(a, loc) if not f.bad else None for i, loc in enumerate(g.ins)}
        if 29 in g.ins:
            g.ext[len(g.ins) - 1] = None
        g.stackargs = (D.stubargs.get('printf' if pf else f.name.replace('ps2_', ''), (0, 0, 0))[2] if f.bad else D.stackarg(a))
        D.slotsig[a] = g
        return g

    def slotvar(D, base, n):
        """round NB10: a varargs stub's interface for a call passing n argument slots (registers a0 .. a0 + n - 1, sp)"""
        key = base.addr | n << 32
        g = D.slotsig.get(key)
        if g is not None:
            return g
        g = SlotSig(base.addr, '%s_n%d' % (base.name, n))
        g.key = key
        D.slotnames.add(g.name)
        g.kind, g.void0, g.rsigned, g.weak = 'slot', False, True, False
        g.ins = list(range(4, 4 + n)) + [29]
        g.outs = list(base.outs)
        g.ptype = ['i'] * len(g.ins)
        g.pcls = [None] * len(g.ins)
        g.rtype = list(base.rtype)
        g.ext = {i: None for i in range(len(g.ins))}
        g.stackargs = 0
        D.slotsig[key] = g
        return g

    # ---- how far a function reaches through a pointer parameter
    def loose(D, a):
        if a in D.ext:
            return D.ext[a]
        D.ext[a] = None  # recursion: unknown
        f = D.P.fns.get(a)
        if f is None or f.bad:
            return None
        sg = {}

        def so(t):
            g = Sig(t, '')
            c = D.P.fns.get(D.P.owner(t) or 0)
            g.ins = [x for x in range(4, 12)] + [x for x in range(A.F + 12, A.F + 20)]
            g.ptype = ['i'] * 16
            g.pcls = [None] * 16
            g.outs = [2, A.F]
            g.rtype = ['i', 'f']
            r = D.loose(t)
            lb = D.libs.get(t)
            g.ext = {}
            for i, loc in enumerate(g.ins):
                g.ext[i] = (r[0].get(loc) if r else None) if c and not lb else None
                if c and not c.bad and not (c.IN | c.WIN) >> loc & 1:
                    g.ext[i] = 0
                if lb and i >= len(lb.ins):
                    g.ext[i] = 0
            g.stackargs = r[1] if r else 0
            return g
        try:
            B = S.Builder(D.P, f, so, {}, promote={})
            B.loose = True
            B.run()
        except (Refuse, A.Unknown, RecursionError):
            return None
        D.looseB[a] = B
        ext = {loc: 0 for loc in list(range(4, 12)) + list(range(A.F + 12, A.F + 20))}

        def base(v):
            off = 0
            while v.op == 'add' and v.a[1].op == 'const':
                off += s32(v.a[1].k)
                v = v.a[0]
            while v.op == 'sx':
                v = v.a[0]
            return v, off

        def reach(v, off, n):
            p, o = base(v)
            o += off
            if p.op == 'param' and p.loc in ext:
                if n is None or o < 0:
                    ext[p.loc] = None
                elif ext[p.loc] is not None:
                    ext[p.loc] = max(ext[p.loc], o + n)
        for b in f.order:
            for v in B.items[b]:
                if v.op in ('load', 'store'):
                    reach(v.a[0], v.k[1], KSIZE[v.k[0]])
                    if v.op == 'store':
                        reach(v.a[1], 0, None)
                elif v.op in ('half', 'halfst'):
                    reach(v.a[0], 0, 16)
                elif v.op == 'call':
                    for i, x in enumerate(v.a):
                        reach(x, 0, v.k[1].ext.get(i))
                elif v.op in ('add', 'sub', 'and', 'or', 'sel', 'add64', 'opaque') and not (v.op == 'add' and v.a[1].op == 'const'):
                    for x in v.a:
                        reach(x, 0, None)
            for p in B.phis.get(b, []):
                for x in p.a:
                    reach(x, 0, None)
        sa = max([o + n for o, n, k in B.mem if o >= 0] + [0])
        D.ext[a] = (ext, sa)
        return D.ext[a]

    def wide(D, a):
        """(parameters whose upper half the function looks at, its v0 is a 64-bit value), from its MIPS"""
        if a in D.widec:
            return D.widec[a]
        D.widec[a] = (set(), False)
        D.loose(a)
        B = D.looseB.get(a)
        if B is None:
            return D.widec[a]
        full, work = set(), []

        def mark(v):
            if id(v) not in full:
                full.add(id(v))
                work.append(v)
        for b in D.P.fns[a].order:
            for v in B.items[b]:
                if v.op == 'store' and v.k[0] in ('d', 'ud'):
                    mark(v.a[1])
                elif v.op in ('shr64', 'sar64'):
                    mark(v.a[0])
                elif v.op == 'mmi':  # (round ZL5: an MMI op reads both halves' 64 bits)
                    for x in v.a:
                        mark(x)
                elif v.op == 'call' and not (D.P.owner(v.k[0]) in D.P.hosts):
                    w = D.wide(v.k[0])[0]
                    for x, l in zip(v.a, v.k[1].ins):
                        if l in w:
                            mark(x)
        # (and a parameter that meets a true 64-bit value)
        def true64(v, d=0):
            return v.op in ('add64', 'shl64', 'zx') or v.op == 'load' and v.k[0] in ('d', 'wu', 'ud') or v.op == 'const' and v.k != sx32(v.k) or v.op in S.BITOPS and d < 4 and any(true64(x, d + 1) for x in v.a)
        for b in D.P.fns[a].order:
            for v in B.items[b]:
                if (v.op in ('eq', 'ne', 'slt', 'sltu') or v.op in S.BITOPS) and any(true64(x) for x in v.a):
                    for x in v.a:
                        if x.op == 'param':
                            mark(x)
        par = set()
        while work:
            v = work.pop()
            if v.op == 'param' and isinstance(v.loc, int) and v.loc < 32:
                par.add(v.loc)
            if v.op in ('phi', 'sel', 'add64', 'sub64', 'shl64', 'and', 'or', 'xor', 'nor'):
                for x in v.a[:1] if v.op == 'shl64' else v.a[1:] if v.op == 'sel' else v.a:
                    mark(x)

        def big(v, d, seen):
            if id(v) in seen or d > 12:
                return False
            seen.add(id(v))
            if v.op in ('add64', 'sub64', 'shl64', 'zx', 'qlo', 'mul64s', 'mmi'):
                return True
            if v.op == 'load':
                return v.k[0] in ('d', 'wu', 'ud')
            if v.op == 'param':
                return v.loc in par
            if v.op == 'out':
                return v.loc == 2 and D.wide(v.a[0].k[0])[1]
            if v.op in ('phi', 'sel', 'and', 'or', 'xor', 'nor'):
                return any(big(x, d + 1, seen) for x in (v.a[1:] if v.op == 'sel' else v.a))
            return False
        r = False
        for b in D.P.fns[a].order:
            if B.term[b][0] == 'ret':
                r |= big(B.find(B.read(b, 2)), 0, set())
        D.widec[a] = (par, r)
        return D.widec[a]

    def extent(D, a, loc):
        r = D.loose(a)
        return r[0].get(loc) if r else None

    def stackarg(D, a):
        """the bytes of its caller's frame (from the entry sp up) a function reads as stack arguments; None when its MIPS could not be read
        (round NB10: was 0, and a native calling such a function through its slot dropped its outgoing stack-argument stores as dead: the
        colossus-grip crash, updateParticleDissolveGeo -> updateParticleGeo's particle callback read from a stack word never written)"""
        r = D.loose(a)
        if r is None and os.environ.get('NB10_STACKARG', '1') == '1' and not getattr(D.P.fns.get(a), 'bad', True):
            return None
        return r[1] if r else 0

    def ctxflags(D):
        """round NB3: the natives that run on the thread's register file: a call through a slot in them, or in a native they call"""
        on = {a for a in D.text if any('slot::' in l for l in D.text[a][1])}
        chg = True
        while chg:
            chg = False
            for a in D.text:
                if a not in on and any(t in on for t in D.info[a]['calls']):
                    on.add(a)
                    chg = True
        return on

    # ---- one function
    def convert(D, f):
        if f.addr not in f.calls:
            return D.convert1(f)
        # it calls itself: its interface guessed from the registers, then used until it comes out the same
        g = Sig(f.addr, cname(f.name))
        g.ins = [x for x in range(4, 12) if f.IN >> x & 1] + [x for x in range(A.F + 12, A.F + 20) if f.IN >> x & 1] + [29]
        g.ptype = ['f' if x >= A.F else 'i' for x in g.ins]
        g.pcls = [None] * len(g.ins)
        g.outs = [x for x in (2, A.F) if (f.OUT & f.MAY) >> x & 1]
        g.rtype = ['f' if x == A.F else 'i' for x in g.outs]
        g.rsigned = True
        for i in range(6):
            D.prov = g
            try:
                D.convert1(f)
            finally:
                D.prov = None
            n = D.sigs.pop(f.addr)
            if (n.ins, n.ptype, n.outs, n.rtype) == (g.ins, g.ptype, g.outs, g.rtype):
                D.sigs[f.addr] = n
                return
            g = n
        raise Refuse('recursive interface')

    def convert1(D, f):
        F = Func(D, f)
        # round NB3 (--co): a function that can switch EE threads charges the EE clock as its recompiled body did (8 a call, 32 a loop's turn):
        # before GAMECORE runs, the 65 536-cycle slice decides the boot's heap order and with it GAMECORE's place
        F.ticks = D.co and D.blocking.get(f.addr) == 'BLOCK'
        F.ssa()
        F.analyse()
        F.cfg()
        F.sg, F.cl, F.names, F.types, F.cnt, F.refs, F.dup, F.rep = {}, {}, {}, {}, collections.Counter(), set(), set(), {}
        F.usesframe, F.frame, F.mods = False, 0, []
        F.place()
        F.coalesce()
        F.graph()
        F.gfacts()
        # the interface
        g = Sig(f.addr, cname(f.name))
        ps = sorted(F.params, key=lambda p: p.loc)
        vps = [p for p in ps if f.vu and (p.loc == A.VQ or A.VFL + 4 <= p.loc < A.NLOC)]  # (round NB6: VU0 lanes at the entry, from the register file)
        hps = [p for p in ps if A.H < p.loc < A.H + 32]  # (round NB8: a GPR's upper half at the entry: the register file's, never a parameter)
        ps = [p for p in ps if p not in vps and p not in hps]
        if vps and not F.B.vuio:
            raise Refuse('VU0 input ' + A.locname(vps[0].loc))  # (NB6_VUIO=0: a lane read before it is written comes from the caller)
        for p in ps:
            if p.loc in (29,) or p.loc >= A.F + 32:
                raise Refuse('input ' + A.locname(p.loc))
            g.ins.append(p.loc)
            g.ptype.append('f' if p.ty == 'f' else 'l' if F.width(p) == 64 else 'i')
            g.pcls.append(F.cls(p) if p.ty == 'i' else None)
        F.rcls, F.rsigned = None, True
        if F.outs and F.outs[0] == 2 and not F.ret64[0]:
            vs = [r[0] for r in F.rets.values()]
            cs = {F.cls(v) for v in vs if not (v.op == 'const' and v.k == 0)}
            F.rcls = cs.pop() if len(cs) == 1 else None
            F.rsigned = sum(F.signed(v) if v.op not in ('const', 'undef', 'frame') else 1 for v in vs) * 2 >= len(vs)
        g.outs = F.outs
        g.partial = F.partial
        g.rtype = ['f' if x == A.F else 'l' if F.ret64[i] else 'i' for i, x in enumerate(F.outs)]
        g.rcls, g.rsigned = F.rcls, F.rsigned
        F.paramnames = []
        for p in ps + vps + hps:  # (round NB6: the VU0 lanes read at the entry are named as parameters, so the text never declares them again)
            F.paramnames.append(F.name(p))
        F.refs = set()
        F.frame = f.frame
        body = F.structure()
        body = F.tidy(body)
        for i in range(6):
            c = F.ungoto(body)
            F.labels = F.gotos(body, set())
            body = F.tidy(body)
            if not c:
                break
        while body and body[-1].k == 'return' and body[-1].text == 'return;':
            body.pop()
        R = Render(F, body)
        lines = R.text(body)
        usesfr = any(re.search(r'\bfr\b', l) for l in lines)
        usessp = usesfr or any(re.search(r'\bsp\b', l) for l in lines)
        vnames = [F.name(p) for p in vps + hps]
        params = ['%s %s' % (F.types[n], n) for n in F.paramnames if n not in vnames]
        if usessp:
            g.ins.append(29)
            g.ptype.append('i')
            g.pcls.append(None)
            params.append('uint32_t sp')
        for i in range(1, len(F.outs)):
            params.append('%s &r_%s' % ({'f': 'float', 'i': 'uint32_t', 'l': 'uint64_t'}[g.rtype[i]], A.locname(F.outs[i])))
        if usesfr:
            lines.insert(0, '    const uint32_t fr = sp - %d;' % f.frame)
        for p in reversed(vps):  # (round NB6: the VU0 lanes this function reads before it writes them: as its caller left them)
            n = F.name(p)
            if any(re.search(r'\b%s\b' % re.escape(n), l) for l in lines):
                lines.insert(0, '    float %s = vu.get(%d);' % (n, vuidx(p.loc)))  # (not const: a variable a parameter shares may be assigned)
        for p in reversed(hps):  # (round NB8: the upper halves this function reads before it writes them: as its caller left them)
            n = F.name(p)
            if any(re.search(r'\b%s\b' % re.escape(n), l) for l in lines):
                lines.insert(0, '    %s %s = static_cast<%s>(vu.hget(%d));' % (F.types[n], n, F.types[n], p.loc - A.H))
        if any(re.search(r'\bvu\.(get|set|hget|hset)\(', l) for l in lines):  # (round NB6: the thread's VU0 registers, found once; NB8: its GPRs' upper halves)
            lines.insert(0, '    const slot::Vu vu = slot::vufile();')
            D.vuused = True
        for i, loc in enumerate(g.ins):
            g.ext[i] = D.extent(f.addr, loc) if loc != 29 else None
        g.stackargs = D.stackarg(f.addr)
        decl = '%s %s(%s)' % (F.rtype(), g.name, ', '.join(params))
        D.sigs[f.addr] = g
        D.text[f.addr] = (decl, lines)
        D.info[f.addr] = dict(goto=sum(l.lstrip().startswith('goto ') or ' goto ' in l for l in lines), frame=usessp, lines=len(lines), loop=bool(F.gloops),
                              raw=sum(l.count('at<') for l in lines), arrow=sum(l.count('->') for l in lines), glob=sum(l.count('g::') for l in lines),
                              calls=sorted(t for t in f.calls))

    def run(D, cand):
        D.cand = set(cand)
        done = set()
        fns = D.P.fns
        state = D.state
        sys.setrecursionlimit(20000)

        def visit(a):
            if state.get(a):
                return
            state[a] = 1
            for t in sorted(fns[a].calls):
                if t in D.cand and not state.get(t) and (t not in D.new or newpass):  # (round ZL7: ZL7_NEW's functions in a pass of their own)
                    visit(t)
            try:
                if fns[a].bad:
                    raise Refuse(fns[a].bad)
                if D.co and os.environ.get('NB9_RALEFT', '1') == '1' and ra_left(fns[a]):
                    raise Refuse('returns through the return address a call left')  # (round NB9: ra_left())
                D.curfn = a  # (round ZL7: the function being written, for ZL7_FREEZE in sigof())
                D.convert(fns[a])
            except Refuse as e:
                D.why[a] = str(e)
            except A.Unknown as e:
                D.why[a] = 'unknown ' + str(e)
            except Exception as e:
                if D.args.debug:
                    raise
                D.why[a] = 'CRASH %s %s' % (type(e).__name__, str(e)[:60])
            state[a] = 2
            if a not in D.sigs:
                D.cand.discard(a)
        newpass = False
        for a in sorted(cand):
            if a not in D.new:
                visit(a)
        newpass = True
        for a in sorted(cand):
            visit(a)


def vuidx(loc):
    """round NB6: a VU0 location as nb_rt.h slot::Vu numbers it: 4 * register + lane (ACC is register 32), Q 132"""
    return 132 if loc == A.VQ else loc - A.VFL


def cname(n):
    n = re.sub(r'\W', '_', n)
    return n + '_' if n in CPPKW or n in STDN else n


STDN = set('abs labs atoi atof atol acosf asinf atanf cosf sinf tanf sqrtf fabsf floorf ceilf fmodf powf expf logf atan2f rand srand qsort bsearch memset memcpy memmove memcmp strlen strcmp strcpy strncpy '
           'strncmp strcat strchr strrchr strstr printf sprintf sscanf puts putchar toupper tolower isdigit isspace isalpha floor ceil fabs sqrt open close read write time exit abort malloc free '
           'realloc calloc main index select bind send recv div ldiv isnan isinf remainderf copysignf scalbnf nan finite frexpf ldexpf modff memchr strtok strtol strtoul strtod'.split())


# ---------------------------------------------------------------- the files
HEAD = '// %s: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.\n'
REGARGS = {'i': 'i', 'f': 'f', 'l': 'l'}


def wfile(name, text):
    p = os.path.join(OV, name)
    if not os.path.exists(p) or open(p).read() != text:
        open(p, 'w').write(text)


def structs(D):
    out = [HEAD % 'nb_structs.h' + '// The objects the natives reach through typed pointers: one struct a class of docs/z2_census.tsv (parameters joined through calls), with the\n'
           '// members the natives use at the PS2\'s offsets (checked), named by type and offset until somebody names them.\n#pragma once\n#include "nb_rt.h"\n#include <cstddef>\n\nnamespace nb\n{']
    cs = sorted(D.ufields)
    for c in cs:
        out.append('struct S%04d;' % c)
    chk = []
    for c in cs:
        fs = sorted(D.ufields[c])
        out.append('struct S%04d\n{' % c)
        clusters = []
        for off, k, m in fs:
            e = off + KSIZE[k]
            if clusters and off < clusters[-1][1]:
                clusters[-1][1] = max(clusters[-1][1], e)
                clusters[-1][2].append((off, k, m))
            else:
                clusters.append([off, e, [(off, k, m)]])
        pos = pad = 0
        for st, en, ms in clusters:
            if st > pos:
                out.append('    uint8_t _%d[%d];' % (pad, st - pos))
                pad += 1

            def ty(off, k, m):
                return 'fptr<S%04d>' % D.ptrs[c][off] if m.startswith('p_') else KTYPE[k]
            if len(ms) == 1:
                out.append('    %s %s;' % (ty(*ms[0]), ms[0][2]))
            else:
                out.append('    union\n    {')
                for off, k, m in ms:
                    if off == st:
                        out.append('        %s %s;' % (ty(off, k, m), m))
                    else:
                        out.append('        struct { uint8_t _%d[%d]; %s %s; };' % (pad, off - st, ty(off, k, m), m))
                        pad += 1
                out.append('    };')
            for off, k, m in ms:
                chk.append('static_assert(offsetof(S%04d, %s) == 0x%x);' % (c, m, off))
            pos = en
            # a union's size is rounded up to its alignment
            if len(ms) > 1:
                al = max(min(KSIZE[k], 8) for off, k, m in ms)
                pos = st + (en - st + al - 1) // al * al
        out.append('};')
    out.append('#ifdef NB_STRUCT_CHECKS')
    out += chk
    out.append('#endif')
    out.append('\nnamespace g // globals by address (the modules\' data), constants that are addresses\n{')
    for a, k in sorted(D.gvars):
        out.append('inline constexpr gvar<%s> %s_%08x{0x%xu};' % (KTYPE[k], KPFX[k], a, a))
    for a in sorted(D.gaddr):
        out.append('inline constexpr uint32_t a_%08x = 0x%xu;' % (a, a))
    out.append('}\n}\n')
    return '\n'.join(out)


def btype(sg, i):
    return {'f': 'float', 'l': 'uint64_t'}.get(sg.ptype[i], 'uint32_t')


def bdecl(sg):
    """a boundary callee's clean C++ declaration"""
    ps = ['%s %s' % (btype(sg, i), 'sp' if x == 29 else A.locname(x)) for i, x in enumerate(sg.ins)]
    ps += ['%s &r_%s' % ({'f': 'float', 'l': 'uint64_t', 'i': 'uint32_t'}[sg.rtype[i]], A.locname(sg.outs[i])) for i in range(1, len(sg.outs))]
    r = 'void' if not sg.outs else {'f': 'float', 'l': 'uint64_t', 'i': 'uint32_t'}[sg.rtype[0]]
    return r, ps


def bound_h(D):
    out = [HEAD % 'nb_bound.h' + '// The functions outside this file set the natives call, with clean interfaces; nb_bound.cpp has the calls.\n'
           '//   z2c::   the natives of rounds Z2 / Z3b (z2_native.h) and the typed functions of rounds A1-A11 no round has converted\n'
           '//   host::  host code behind a guest interface (a runtime stub, a hand native) that calls no guest code\n#pragma once\n#include <cstdint>\n\nnamespace nb\n{']
    for ns, used in (('z2c', D.z2used), ('host', D.hostused), ('slot', D.slotused)):
        if ns == 'slot' and not used and not D.dynused and not D.regused and not D.sregused:
            continue
        out.append('namespace %s\n{' % ns)
        for a in sorted(used):
            g = D.z2[a] if ns == 'z2c' else D.hostsig[a] if ns == 'host' else D.slotsig[a]
            r, ps = bdecl(g)
            if ns == 'slot':
                ps.append('uint32_t ra')
            out.append('%s %s(%s);' % (r, g.name, ', '.join(ps)))
        if ns == 'slot' and D.regused:
            out.append('uint32_t reg(int r); // (nb_rt.cpp: a register of the running thread\'s register file, as the last call through a slot left it)')
            out.append('float freg(int r);')
        if ns == 'slot' and D.sregused:
            out.append('void sreg(int r, uint32_t v); // (nb_rt.cpp, round ZL13: a register of the running thread\'s register file set before a slot call that may leave it)')
            out.append('void sregl(int r, uint64_t v);')
            out.append('void sfreg(int r, float v);')
        if ns == 'slot' and D.dynused:
            out.append('uint32_t dyn(uint32_t target, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, '
                       'float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t ra); // (nb_rt.cpp)')
        out.append('}')
    out.append('}\n')
    return '\n'.join(out)


def bound_cpp(D):
    out = [HEAD % 'nb_bound.cpp' + '#include "nb_bound.h"\n#include "nb_host.h"\n#include "typed_a11.h"\n#include "z2_native.h"\n\nnamespace nb\n{\nnamespace z2c\n{']
    for a in sorted(D.z2used):
        g = D.z2[a]
        r, ps = bdecl(g)
        ret, raw = g.raw
        pre, args = [], []
        if g.kind == 'typed':
            args += ['g_ps2gmRdram', 'g_ps2gmRuntime']
        for x in [y for y in raw.split(', ') if y]:
            x = x.split(' = ')[0]
            t, nm = x.rsplit(' ', 1)
            ref = nm.startswith('&')
            nm = nm.lstrip('&*')
            if nm == 'xo':
                break
            if nm == 'gp':
                args.append('kGp')
            elif nm.startswith('io_'):
                T = t.replace('const ', '').replace('&', '').strip()
                init = 'vf0()' if nm == 'io_vf0' else '{}'
                pre.append('%s %s = %s;' % (T, nm, init) if init != '{}' else '%s %s{};' % (T, nm))
                args.append(nm)
            elif nm.startswith('w64_') or t == 'uint64_t':
                nm = nm[4:] if nm.startswith('w64_') else nm
                wide = g.ptype[[A.locname(y) for y in g.ins].index(nm)] == 'l'
                args.append(nm if wide else 'sx64(%s)' % nm)
            elif re.fullmatch(r'S\d+', t):
                args.append('z2::%s{%s}' % (t, nm))
            elif re.fullmatch(r'f\d+', nm) and A.F + int(nm[1:]) not in g.ins:
                args.append('0.0f')
            else:
                args.append(nm)
        call = '%s::%s(%s)' % ('typed' if g.kind == 'typed' else 'z2', g.name, ', '.join(args))
        if ret in ('RetVF', 'a1::RetVF'):
            body = 'const auto r = %s; r_f0 = r.f0; return (%s)r.v0;' % (call, r)
        elif ret == 'void':
            body = call + ';'
        else:
            body = 'return (%s)%s;' % (r, call) if ret == 'uint64_t' else 'return %s;' % call
        out.append('%s %s(%s) { %s%s }' % (r, g.name, ', '.join(ps), ''.join(x + ' ' for x in pre), body))
    out.append('}\nnamespace host\n{')
    for a in sorted(D.hostused):
        g = D.hostsig[a]
        r, ps = bdecl(g)
        sets = []
        for i, x in enumerate(g.ins):
            n = 'sp' if x == 29 else A.locname(x)
            sets.append('c.f(%d, %s);' % (x - A.F, n) if x >= A.F else 'c.%s(%d, %s);' % ('l' if g.ptype[i] == 'l' else 'i', x, n))
        ret = []
        for i in range(1, len(g.outs)):
            ret.append('r_%s = c.f(%d);' % (A.locname(g.outs[i]), g.outs[i] - A.F))
        if g.outs:
            ret.append('return c.f(0);' if g.outs[0] == A.F else 'return c.v0l();' if g.rtype[0] == 'l' else 'return c.v0();')
        out.append('%s %s(%s) { static const Fn fn = slot(0x%xu); Call c; %s c.run(fn, 0x%xu); %s }' % (r, g.name, ', '.join(ps), a, ' '.join(sets), a, ' '.join(ret)))
    if D.slotused:
        out.append('}\nnamespace slot // round NB3: through the function table, on the running EE thread\'s register file (nb_host.h Slot)\n{')
    for a in sorted(D.slotused):
        g = D.slotsig[a]
        r, ps = bdecl(g)
        sets = []
        for i, x in enumerate(g.ins):
            if x == 29:
                continue
            n = A.locname(x)
            sets.append('c.f(%d, %s);' % (x - A.F, n) if x >= A.F else 'c.%s(%d, %s);' % ('l' if g.ptype[i] == 'l' else 'i', x, n))
        ret = []
        for i in range(1, len(g.outs)):
            x = g.outs[i]
            ret.append('r_%s = c.f(%d);' % (A.locname(x), x - A.F) if x >= A.F else 'r_%s = c.%s(%d);' % (A.locname(x), 'gl' if g.rtype[i] == 'l' else 'g', x))
        if g.outs:
            x = g.outs[0]
            ret.append('return c.f(%d);' % (x - A.F) if x >= A.F else 'return c.%s(%d);' % ('gl' if g.rtype[0] == 'l' else 'g', x))
        out.append('%s %s(%s) { Slot c; %s c.run(0x%xu, %s, ra); %s }' % (r, g.name, ', '.join(ps + ['uint32_t ra']), ' '.join(sets), g.addr,
                                                                          'sp' if 29 in g.ins else '(uint32_t)c.sp0', ' '.join(ret)))
    out.append('}\n}\n')
    return '\n'.join(out)


def entry(D, a, lifted, gen):
    """what the function table's slot runs: the arguments from the context, the native, the results back"""
    g = D.sigs[a]
    args = []
    for i, x in enumerate(g.ins):
        args.append('e.f(%d)' % (x - A.F) if x >= A.F else ('e.l(%d)' if g.ptype[i] == 'l' else 'e.i(%d)') % x)
    pre = post = ''
    for i in range(1, len(g.outs)):
        pre += '%s r%d; ' % ({'f': 'float', 'i': 'uint32_t', 'l': 'uint64_t'}[g.rtype[i]], i)
        args.append('r%d' % i)
        post += ' e.sf(%d, r%d);' % (g.outs[i] - A.F, i)
    call = 'nb::%s(%s)' % (g.name, ', '.join(args))
    if g.outs:
        call = ('e.sf(0, %s);' if g.outs[0] == A.F else 'e.sl(2, %s);' if g.rtype[0] == 'l' else 'e.si(2, %s);') % call
    else:
        call += ';'
    body = '{ Entry e(c, 0x%xu); %s%s%s }' % (a, pre, call, post)
    sigt = '(uint8_t *m, R5900Context *c, PS2Runtime *r)'
    sig0 = '(uint8_t *, R5900Context *c, PS2Runtime *)'
    if lifted:
        ns, fn = lifted.split('::')  # (round C1: one entry under both names, nb_entry.h NB_SAME, tools/c1kit/entry_alias.py)
        same = '_ZN%d%s%d%sEPhP12R5900ContextP10PS2Runtime' % (len(ns), ns, len(fn), fn)
        return 'void %s%s %s\nvoid %s%s NB_SAME("%s", { %s(m, c, r); })' % (lifted, sig0, body, gen, sigt, same, lifted)
    return 'void %s%s %s' % (gen, sig0, body)


def write(D, holders):
    """holders: address -> (lifted name or None, generated symbol)"""
    fs = sorted(D.text)
    inl = {a for a in fs if len(D.text[a][1]) <= 8 and not D.info[a]['calls'] and not D.info[a]['loop'] and not D.info[a]['goto'] and not D.info[a]['frame']}
    dup = collections.Counter(D.sigs[a].name for a in fs)
    wfile('nb_structs.h', structs(D))
    ns = collections.defaultdict(list)
    known = set(re.findall(r'LiftFn (\w+);|void (\w+)\(', open(os.path.join(REPO, 'game/overrides/lift_decls.h')).read()))
    known = {x or y for x, y in known}
    for a in fs:
        h = holders[a][0]
        if h and not (h.startswith('lift_d1::') and h.split('::')[1] in known):
            ns[h.split('::')[0]].append(h.split('::')[1])
    wfile('nb_decls.h', HEAD % 'nb_decls.h' + '// The table slots\' holders that are entries of natives now (nb_native_*.cpp).\n#pragma once\n#include "lift_decls.h"\n\n' + ''.join(
        'namespace %s\n{\n%s}\n' % (k, ''.join('    lift_d1::LiftFn %s;\n' % x for x in sorted(v))) for k, v in sorted(ns.items())))
    wfile('nb_bound.h', bound_h(D))
    wfile('nb_bound.cpp', bound_cpp(D))
    out = [HEAD % 'nb_native.h' + '// The natives (nb_native_*.cpp); the small leaves are inline (nb_inline.h).\n#pragma once\n#include "nb_bound.h"\n#include "nb_structs.h"\n' +
           ('#include "nb_vx.h" // (round ZL7: ZL7_VUX)\n' if VUX else '') + '\nnamespace nb\n{']
    for a in fs:
        out.append('%s%s;' % ('inline ' if a in inl else '', D.text[a][0]))
    out.append('#include "nb_inline.h"\n}\n')
    wfile('nb_native.h', '\n'.join(out))

    def body(a):
        d, l = D.text[a]
        return '// %s (0x%x)\n%s%s\n{\n%s\n}\n' % (D.P.names[a], a, 'inline ' if a in inl else '', d, '\n'.join(l)) if l else '// %s (0x%x)\n%s%s {}\n' % (
            D.P.names[a], a, 'inline ' if a in inl else '', d)
    wfile('nb_inline.h', HEAD % 'nb_inline.h' + '\n'.join(body(a) for a in fs if a in inl))
    n = 0
    chunk = 120
    names = []
    for i in range(0, len(fs), chunk):
        c = fs[i:i + chunk]
        nm = 'nb_native_%02d.cpp' % n
        names.append(nm)
        n += 1
        t = [HEAD % nm + '#include "nb_native.h"\n#include "nb_entry.h"\n\nnamespace nb\n{']
        t += [body(a) for a in c if a not in inl]
        t.append('}\n\n#ifndef NB_UNITTEST // the function table\'s entries')
        t += [entry(D, a, *holders[a]) for a in c]
        t.append('#endif')
        wfile(nm, '\n'.join(t) + '\n')
    for f in os.listdir(OV):
        if re.fullmatch(r'nb_native_\d+\.cpp', f) and f not in names:
            os.remove(os.path.join(OV, f))
    return inl


_CROSS = None


def midentry():
    """the functions another one enters in the middle (co1_reach.py cross(): a native has no labels): never written.
    Round ZL6 (docs/decomp_zl6.md section 2), ZL6_MIDENTRY (default 1; 0: zl5's set, byte for byte):
      - a recompiler chunk `entry_<start>_0x<end>` (code between two symbols) is entered at <start>, its own start: co1_reach.entry() reads
        <end>, the next function's address, so cross() named the chunk's start a label "in the middle" and held the function at <end>
        (__moddi3: held for entry_123820_0x123a18's own start 0x123820). Its start is not a label of the middle, and the function held is
        the chunk (a label past its start), never the one at <end>.
      - ZL6_NOTENTERED=<file> (hex label, '#' reason): labels whose only evidence of an entry is an address some code builds and never
        jumps through (co1_reach.taken_addresses() takes every lui + addiu pair of a 16-instruction window); each line says why. A native
        entered there anyway stops the run loudly (nb_entry.h badEntry)."""
    import co1_reach as CR
    global _CROSS
    if _CROSS is None:
        _CROSS = CR.cross(main_repo() + '/build/agent-scratch/x1/runner')
    c = _CROSS
    if os.environ.get('ZL6_MIDENTRY', '1') != '1':
        return {CR.entry(s) for s in c}
    ne = set()
    p = os.environ.get('ZL6_NOTENTERED', '')
    if p:
        ne = {int(l.split()[0], 16) for l in open(p) if l.strip() and l[0] != '#'}
    out = set()
    for s, labels in c.items():
        m = re.match(r'entry_([0-9a-f]+)_0x[0-9a-f]+$', s)
        st = int(m.group(1), 16) if m else CR.entry(s)
        if {a for a in labels if a != st and a not in ne}:
            out.add(st)
    return out


def census(D, cand, path):
    """round NB6 (docs/decomp_nb6.md section 1): for every table function, why it is not a native, in the order candidates() and run()
    decide it. One line each: address name blocking reason (tools/nb_census.py adds the grand_total weight of what is left of it)."""
    P = D.P
    hosts = N5.read_hosts(os.path.join(REPO, 'docs/n5_hosts.txt'))
    keep = set()
    if os.path.exists(os.path.join(REPO, 'docs/nb4_keepout.txt')):
        keep = {int(l.split()[0], 16) for l in open(os.path.join(REPO, 'docs/nb4_keepout.txt')) if l.strip() and l[0] != '#'}
    extra = set()
    p = os.path.join(REPO, 'docs/nb1_hostslots.txt')
    if os.path.exists(p):
        extra = {int(l.split()[0], 16) for l in open(p) if l[0] != '#'}
    cross = set()
    if D.co:
        cross = midentry()
    L = ['# nb6_census: address name blocking reason (tools/nb_decomp.py with NB6_CENSUS; generated)']
    for a, f in sorted(P.fns.items()):
        if a in D.text:
            r = 'native'
        elif a in D.why:
            r = 'refused ' + D.why[a]
        elif a in keep:
            r = 'keepout'
        elif a in hosts:
            r = 'host ' + hosts[a][0]
        elif a in extra:
            r = 'handslot'
        elif a in D.hostslots:
            r = 'roundholder'
        elif a in cross:
            r = 'midentry'
        elif a in P.hosts:
            r = 'runtimestub'
        elif a not in D.blocking:
            r = 'notanalysed'
        elif D.excluded.get(a) in D.open:
            r = 'openarea ' + D.excluded[a]
        elif f.vu:
            r = 'vu0'
        elif a in cand:
            r = 'dropped'
        else:
            r = 'knob'
        L.append('%08x %s %s %s%s' % (a, P.names[a], D.blocking.get(a, '-'), r.replace('\n', ' '), ' [vu]' if getattr(f, 'vu', False) and r != 'vu0' else ''))
    open(path, 'w').write('\n'.join(L) + '\n')
    print('census: %d functions -> %s' % (len(L) - 1, path))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cache', default=None, help='nb_abi.py\'s cache')
    ap.add_argument('--only', default='')
    ap.add_argument('--debug', action='store_true')
    ap.add_argument('--show', default='', help='print these functions')
    ap.add_argument('--why', action='store_true')
    ap.add_argument('--write', default='', help='write the files; the interfaces go into this pickle (tools/nb_unittest.py)')
    ap.add_argument('--candfile', default='')
    ap.add_argument('--hostfile', default='')
    ap.add_argument('--co', action='store_true', help='round NB3: the rules after round CO1 (BLOCK functions, calls through slots)')
    # round NB10 (docs/decomp_nb10.md section 3): PS1 is no longer left out. Round NB3 left it out because round 91's worker ran the particle /
    # wind module beside the game thread (sotc_worker.cpp kModuleBegin..kModuleEnd, the game thread joining at each module entry: gate<I>;
    # every call the module made admitted there). Round PS1 (502b783a, p3) remade the module as host code and took the gate out: install()
    # wraps only the module loader's three sites now, nothing names kModuleBegin, and no PS1 function runs on the worker. PS1's remaining
    # functions (the sound scripts' SCR*, the camera's managers, its kept loaders) are game-thread code under the generator's other rules
    # (their remade entries are SOTC_REMADE registrations: hand slots). The worker's one job left, round 104's char104 (SOTC_CHAR104=1, off
    # on the Vita), runs the recompiled code beside the game thread and natives only by its audited list (kNat108). NB3_OPEN=VX1,PS1: before
    ap.add_argument('--open', default=os.environ.get('NB3_OPEN', 'VX1'), help='round NB3: the areas (docs/nb1_excluded.txt) left out: VX1 is open; '
                    'round NB10: PS1 no longer')
    a = ap.parse_args()
    P = A.load(a.cache)
    a.purehost = pickle.load(open(a.hostfile, 'rb')) if a.hostfile else purehosts()
    D = Decomp(P, a)
    fz = os.environ.get('ZL7_FREEZE', '')
    D.freeze = {int(l.split()[0], 16) for l in open(fz) if l.strip() and l[0] != '#'} if fz else set()
    nw = os.environ.get('ZL7_NEW', '')
    D.new = {int(l.split()[0], 16) for l in open(nw) if l.strip() and l[0] != '#'} if nw else set()
    D.open = set(x for x in a.open.split(',') if x)
    cand = pickle.load(open(a.candfile, 'rb')) if a.candfile else D.candidates()
    if a.only:
        cand = {int(x, 16) for x in a.only.split(',')}
    # round ZL2 (docs/decomp_zl2.md): ZL2_ADD=<file>[,<file>...] (hex addresses, one per line, '#' comments) adds functions to the
    # candidates of a whole apply: round ZL1b's natives (written by --only on hand slots whose lifted copies it deleted) and the A half's
    # lifted functions whose slot only a site list names, converted with every other native so the calls between them and the apply's
    # natives are direct (kind nb), not through slots
    for p in filter(None, os.environ.get('ZL2_ADD', '').split(',')):
        cand |= {int(l.split()[0], 16) for l in open(p) if l.strip() and l[0] != '#'}
    # round ZL7 (docs/decomp_zl7.md section 3), ZL7_MIDADD (default 1; 0: zl6's set): ZL2_ADD bypassed candidates(), so the midentry() rule
    # never saw its functions. manager_sub_01084978 is entered at 0x10849C0 (GAMEUTIL_set_param[_extend]_interp_ratio_cntrl's tail jump,
    # PS2_JUMP_GUEST(0x10849C0)): the table's slot there holds the generated symbol (the native's entry), the start's slot the D2 registrar's
    # lift_d1:: entry, so nb_rt.cpp badEntry() saw two different functions and let the native run from its start: the camera's interpolation
    # ratio was never set. A function another one enters in the middle stays lifted (its generated body switches on ctx->pc).
    if os.environ.get('ZL2_ADD') and os.environ.get('ZL7_MIDADD', '1') == '1' and D.co:
        mid = midentry()
        for x in sorted(cand & mid):
            print('ZL7_MIDADD: %08x %s entered in the middle: left lifted' % (x, P.names.get(x, '?')))
        cand -= mid
    D.run(cand)
    print('%d of %d converted' % (len(D.text), len(cand)))
    if os.environ.get('NB6_CENSUS'):
        census(D, cand, os.environ['NB6_CENSUS'])
    c = collections.Counter(re.sub(r'[0-9a-f]{5,8}$', 'X', w) for w in D.why.values())
    for w, n in c.most_common(40):
        print('  %5d %s' % (n, w), [P.names[x] for x in D.why if re.sub(r'[0-9a-f]{5,8}$', 'X', D.why[x]) == w][:3])
    if a.write:
        hold = {}
        dl = {}
        for n in sorted(os.listdir(OV)):
            if re.match(r'decomp_liftd.*\.cpp$', n):
                for m in re.finditer(r'SOTC_DECOMP_LIFT_\w+\((0x[0-9A-Fa-f]+)u?, \w+, lift_d1::(\w+), (\w+)\)', open(os.path.join(OV, n)).read()):
                    dl[int(m.group(1), 16)] = 'lift_d1::' + m.group(2)
            elif re.match(r'typed_a\d+_adapters\.cpp$', n):
                for m in re.finditer(r'\{\s*(0x[0-9A-Fa-f]+)u?\s*,\s*&::\w+\s*,\s*&(a\d+ad::\w+)\s*\}', open(os.path.join(OV, n)).read()):
                    dl.setdefault(int(m.group(1), 16), m.group(2))
        # (round NB3: written again on a tree where they are natives already: their holders from the last list, whose definitions nb_apply.py deleted)
        if os.path.exists(os.path.join(REPO, 'docs/nb1_native.txt')):
            for l in open(os.path.join(REPO, 'docs/nb1_native.txt')):
                q = l.split()
                if l[0] != '#' and len(q) > 3 and q[2] != '-':
                    dl.setdefault(int(q[0], 16), q[2])
        gen = {}
        for n in os.listdir(main_repo() + '/build/agent-scratch/x1/runner'):
            m = re.match(r'(\w+_0x([0-9a-f]+))\.cpp$', n)
            if m and (not n.startswith('entry_') or int(m.group(2), 16) not in gen):
                gen[int(m.group(2), 16)] = m.group(1)
        for x in D.text:
            hold[x] = (dl.get(x), gen[x])
        inl = write(D, hold)
        L = ['# nb1_native.txt: the functions tools/nb_decomp.py converted (docs/decomp_nb1.md). Generated: do not edit.',
             '# address name holder generated-symbol | lines | gotos | typed fields (->) | globals | raw accesses (at<>) | guest stack | calls']
        for x in sorted(D.text):
            i = D.info[x]
            L.append('%08x %s %s %s | %d | %d | %d | %d | %d | %s | %d' % (x, P.names[x], hold[x][0] or '-', hold[x][1], i['lines'], i['goto'], i['arrow'], i['glob'], i['raw'], 'sp' if i['frame'] else '-', len(i['calls'])))
        open(os.path.join(REPO, 'docs/nb1_native.txt'), 'w').write('\n'.join(L) + '\n')
        O = ['# nb1_outs.txt: for tools/nb_check.py. address name | results the native returns | registers some direct caller reads after a call of it',
             '# (tools/nb_abi.py, whole program; the VU0 lanes every call leaves behind are not listed). Generated: do not edit.']
        ctx = D.ctxflags()
        if D.co:
            O.append('# round NB3 (--co): | the registers of those a native leaves in the running thread\'s register file (its calls through slots: VU0 lanes)')
        for x in sorted(D.text):
            f = P.fns[x]
            rd = P.reads.get(x, 0) & f.MAY & ~D.GARBAGE & ~A.bit(31)
            O.append('%08x %s | %s | %s' % (x, P.names[x], ' '.join(A.locname(y) for y in D.sigs[x].outs) or '-', A.names(rd) or '-') +
                     (' | %s' % ((A.names(rd & D.VU0) if x in ctx else '') or '-') if D.co else ''))
        open(os.path.join(REPO, 'docs/nb1_outs.txt'), 'w').write('\n'.join(O) + '\n')
        pickle.dump({x: (D.sigs[x].name, D.sigs[x].ins, D.sigs[x].ptype, D.sigs[x].outs, D.sigs[x].rtype, D.text[x][0], hold[x], D.sigs[x].partial, x in ctx)
                     for x in D.text}, open(a.write, 'wb'))
        pickle.dump(([(x, D.z2[x].name) + bdecl(D.z2[x]) + (D.z2[x].ins, D.z2[x].outs) for x in sorted(D.z2used)],
                     [(x, D.hostsig[x].name) + bdecl(D.hostsig[x]) + (D.hostsig[x].ins, D.hostsig[x].outs) for x in sorted(D.hostused)],
                     [(D.slotsig[x].addr, D.slotsig[x].name) + bdecl(D.slotsig[x]) + (D.slotsig[x].ins, D.slotsig[x].outs) for x in sorted(D.slotused)]), open(a.write + '.b', 'wb'))
        print('written: %d natives (%d inline), %d boundary callees, %d host callees' % (len(D.text), len(inl), len(D.z2used), len(D.hostused)))
    print('goto in %d, frame in %d' % (sum(1 for i in D.info.values() if i['goto']), sum(1 for i in D.info.values() if i['frame'])))
    for x in a.show.split(','):
        if x:
            f = int(x, 16)
            if f in D.text:
                print('// %s (0x%x)' % (P.names[f], f))
                print(D.text[f][0])
                print('{\n' + '\n'.join(D.text[f][1]) + '\n}\n')
            else:
                print(x, D.why.get(f))


if __name__ == '__main__':
    main()
