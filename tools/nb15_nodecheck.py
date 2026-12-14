#!/usr/bin/env python3
"""nb15_nodecheck.py (round NB15, docs/decomp_nb15.md): the check of game/overrides/nodeinterp_exact.h, CalcNodeInterp's
(0x10bb258) exact native. The same inputs run two ways:
  - the function's own instructions, fetched from the test memory (the ELF's words at 0x10bb258..0x10bba5c, the relocation
    sites' immediates as each case links them) and interpreted here: the GPRs as 128-bit registers (64-bit writes keep the high
    half, lq / sq / qmfc2 / qmtc2 / movz move 128 bits, as the runtime does), mult's hi / lo, the FPU with the runtime's rules
    (ps2FpuClamp, the PS2 adder's operand alignment of FPU_ADD_S / FPU_SUB_S, ps2FpuDivide's flags and its round to nearest,
    saturating cvt.w.s, the compare keys of c.le / c.lt, bc1t / bc1f, the likely branches' nullified slots), the VU0 macro ops
    lane by lane as ps2VuOperand does them on the host (operands and result normalised: a zero exponent to a signed zero,
    exponent 255 to the signed largest float), ACC, vrsqrt with ps2VuRsqrt's status and Q, the field masks;
  - the header compiled for the host with clang++ (-DNODEINTERP_HOST_TEST, the tree's own ps2_runtime_macros.h, sse2neon), run in
    the game thread's floating-point mode (ps2SetEeFloatingPointMode: round toward zero, flush to zero); the interpreter does
    every float operation in exact integer arithmetic rounded the same way (round toward zero; ps2FpuDivide's quotient to nearest).
The two callees (0x1283d0 memset, 0x1bbda8 the axis quaternion) are the same deterministic stub on both sides: it records every
register (128-bit GPRs, hi / lo, f0-f31, fcr31, vf0-vf31, ACC, Q, the VU status) and the qwords at a0 and a2 when called, then
writes its output (memset; a quaternion from a seed, a1 and the axis qword) and overwrites the caller-saved registers from the
seed. Compared bit for bit: every call's record, the registers at the end, every memory page the run changed.

usage: nb15_nodecheck.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--elf PATH]   (exit 1 on any difference)
  --mutant K: the check's own test: a deliberately wrong copy of the header (1 vopmsub's operands swapped, 2 the quaternion
  product's first vmul without its operands' normalisation, 3 movz moving only the low 64 bits, 4 the non-root dot's slot 0x50
  for 0x54); expects differences.
"""
import argparse
import multiprocessing as mp
import os
import random
import struct
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)

M64 = (1 << 64) - 1
M128 = (1 << 128) - 1
RAM = 1 << 25
PAGE = 4096
ENTRY, END = 0x010BB258, 0x010BBA60
MEMSET, QUAT = 0x001283D0, 0x001BBDA8
FMAX = 0x7F7FFFFF
CLOBBER_GPRS = list(range(1, 16)) + [24, 25]
# the relocation pairs (lui site, immediate site)
R_EMPTY, R_MOTA, R_MOTB, R_MOTC = (0x010BB380, 0x010BB384), (0x010BB3B4, 0x010BB3B8), (0x010BB3C0, 0x010BB530), (0x010BB538, 0x010BB53C)
R_AXES = [(0x010BB3F0, 0x010BB3FC), (0x010BB4C8, 0x010BB4F0), (0x010BB550, 0x010BB558), (0x010BB5A8, 0x010BB5B0), (0x010BB648, 0x010BB650)]


def sx32(v):
    v &= 0xFFFFFFFF
    return (v | ~0xFFFFFFFF) & M64 if v & 0x80000000 else v


def s32(v):
    v &= 0xFFFFFFFF
    return v - (1 << 32) if v & 0x80000000 else v


def s64(v):
    v &= M64
    return v - (1 << 64) if v >> 63 else v


# ---- floats: exact integer arithmetic, rounded as the host does in the game thread's mode ----------------------------------
def fval(b):
    """(sign, M, E): the value M * 2^E of a finite float's bits; denormals read as zero (flush to zero)."""
    e = (b >> 23) & 0xFF
    s = b >> 31
    if e == 0:
        return s, 0, 0
    return s, (b & 0x7FFFFF) | 0x800000, e - 150


def rnd(s, M, E, near=False):
    """M * 2^E (M > 0) with sign s to float bits: round toward zero (near: to nearest even), flush to zero (tininess before
    rounding), overflow to the largest float (toward zero) or infinity (nearest)."""
    L = M.bit_length()
    ex = E + L - 1
    if ex < -126:
        return s << 31
    sh = L - 24
    if sh > 0:
        m = M >> sh
        if near:
            rem = M & ((1 << sh) - 1)
            half = 1 << (sh - 1)
            if rem > half or (rem == half and m & 1):
                m += 1
                if m >> 24:
                    m >>= 1
                    ex += 1
    else:
        m = M << -sh
    if ex > 127:
        return (s << 31) | (0x7F800000 if near else FMAX)
    return (s << 31) | ((ex + 127) << 23) | (m & 0x7FFFFF)


def vnorm(b):
    e = (b >> 23) & 0xFF
    if e == 0:
        return b & 0x80000000
    if e == 255:
        return (b & 0x80000000) | FMAX
    return b


def clamp(b):
    return (b & 0x80000000) | FMAX if (b & 0x7F800000) == 0x7F800000 else b


def add_fin(a, b, neg_b=False):
    sa, Ma, Ea = fval(a)
    sb, Mb, Eb = fval(b)
    if neg_b:
        sb ^= 1
    if Ma == 0 and Mb == 0:
        return (sa & sb) << 31
    if Ma == 0:
        return (sb << 31) | (b & 0x7FFFFFFF)
    if Mb == 0:
        return a
    E = min(Ea, Eb)
    A = (Ma << (Ea - E)) * (-1 if sa else 1)
    B = (Mb << (Eb - E)) * (-1 if sb else 1)
    S = A + B
    if S == 0:
        return 0
    return rnd(1 if S < 0 else 0, abs(S), E)


def mul_fin(a, b):
    sa, Ma, Ea = fval(a)
    sb, Mb, Eb = fval(b)
    s = sa ^ sb
    if Ma == 0 or Mb == 0:
        return s << 31
    return rnd(s, Ma * Mb, Ea + Eb)


def div_fin(a, b, near):
    sa, Ma, Ea = fval(a)
    sb, Mb, Eb = fval(b)
    s = sa ^ sb
    if Ma == 0:
        return s << 31
    k = 60
    Q, R = divmod(Ma << k, Mb)
    M = (Q << 1) | (1 if R else 0)
    return rnd(s, M, Ea - Eb - k - 1, near)


def sqrt_rtz(b):
    s, M, E = fval(b)
    if M == 0:
        return b & 0x80000000
    if E & 1:
        M <<= 1
        E -= 1
    k = 60
    r = isqrt(M << k)
    return rnd(0, r, (E - k) // 2)


def isqrt(n):
    import math
    return math.isqrt(n)


# VU0 lane ops (ps2VuOperand on both operands and the result)
def vadd(a, b):
    return vnorm(add_fin(vnorm(a), vnorm(b)))


def vsub(a, b):
    return vnorm(add_fin(vnorm(a), vnorm(b), True))


def vmul(a, b):
    return vnorm(mul_fin(vnorm(a), vnorm(b)))


# FPU (IEEE on the host with flush to zero, then ps2FpuClamp)
def isnan(b):
    return (b & 0x7F800000) == 0x7F800000 and (b & 0x7FFFFF)


def isinf(b):
    return (b & 0x7FFFFFFF) == 0x7F800000


def nanprop(a, b):
    """ARM's NaN choice (op1 signalling, op2 signalling, op1 quiet, op2 quiet), quietened; None if no NaN."""
    for x in (a, b):
        if isnan(x) and not (x & 0x400000):
            return x | 0x400000
    for x in (a, b):
        if isnan(x):
            return x
    return None


def fpu_addsub(a, b, sub):
    sd = (a ^ b) >> 31
    if (not sub and sd) or (sub and not sd):  # PS2X_FPU_ALIGN_ADD / _SUB: ps2FpuAlignOperandsRef
        d = ((a >> 23) & 0xFF) - ((b >> 23) & 0xFF)
        if d >= 25:
            b &= 0x80000000
        elif d > 0:
            b &= (0xFFFFFFFF << (d - 1)) & 0xFFFFFFFF
        elif d <= -25:
            a &= 0x80000000
        elif d < 0:
            a &= (0xFFFFFFFF << (-d - 1)) & 0xFFFFFFFF
    n = nanprop(a, b)
    if n is not None:
        return clamp(n)
    bb = b ^ 0x80000000 if sub else b
    if isinf(a) or isinf(bb):
        if isinf(a) and isinf(bb) and (a ^ bb) >> 31:
            return clamp(0x7FC00000)
        return clamp(a if isinf(a) else bb)
    return clamp(add_fin(a, b, sub))


def fpu_mul(a, b):
    n = nanprop(a, b)
    if n is not None:
        return clamp(n)
    if isinf(a) or isinf(b):
        if (a & 0x7F800000) == 0 or (b & 0x7F800000) == 0:
            return clamp(0x7FC00000)
        return clamp(((a ^ b) & 0x80000000) | 0x7F800000)
    return clamp(mul_fin(a, b))


def fpu_div(st, a, b, zerofast):
    """ps2FpuDivide: (result, fcr31)."""
    if (b & 0x7F800000) == 0:
        st |= 0x00020040 if (a & 0x7F800000) == 0 else 0x00010020
        return ((a ^ b) & 0x80000000) | FMAX, st
    ea, eb = (a >> 23) & 0xFF, (b >> 23) & 0xFF
    if 0 < ea < 255 and 0 < eb < 255:
        _, Ma, Ea = fval(a)
        _, Mb, Eb = fval(b)
        lq = Ea - Eb - (0 if Ma >= Mb else 1)  # the truncated double quotient's exponent: floor(log2 q)
        if 2 <= lq + 127 <= 253:
            return clamp(div_fin(a, b, True)), st
    if ea == 0 and 0 < eb < 255:
        return ((a ^ b) & 0x80000000), st  # (zero fast, or the nearest path's flushed zero: the same)
    # the rounding-mode path: nearest, flush to zero, IEEE specials
    n = nanprop(a, b)
    if n is not None:
        return clamp(n), st
    if isinf(a):
        return (clamp(0x7FC00000) if isinf(b) else clamp(((a ^ b) & 0x80000000) | 0x7F800000)), st
    if isinf(b):
        return (a ^ b) & 0x80000000, st
    return clamp(div_fin(a, b, True)), st


def cvtw(b):
    if (b & 0x7F800000) >= 0x4F000000:
        return 0x80000000 if b >> 31 else 0x7FFFFFFF
    s, M, E = fval(b)
    v = M >> -E if E < 0 else M << E
    return (-v if s else v) & 0xFFFFFFFF


def ckey(b):
    if (b & 0x7F800000) == 0:
        b = 0
    return (~b & 0xFFFFFFFF) if b & 0x80000000 else b ^ 0x80000000


def vu_rsqrt(status, num, val):
    status &= ~0x30 & 0xFFFF
    if (val & 0x7F800000) == 0:
        status |= (0x0410 if (num & 0x7F800000) == 0 else 0x0820)
        return ((num ^ val) & 0x80000000) | FMAX, status
    if val & 0x80000000:
        status |= 0x0410
    v = val & 0x7FFFFFFF
    if isnan(v):
        r = clamp(nanprop(num, v))
    elif isinf(v):
        r = num & 0x80000000 if not isnan(num) else clamp(num | 0x400000)
    else:
        sq = sqrt_rtz(v)
        n = nanprop(num, sq)
        if n is not None:
            r = clamp(n)
        elif isinf(num):
            r = clamp(num)
        else:
            r = clamp(div_fin(num, sq, False))
    return r, status


# ---- the machine ---------------------------------------------------------------------------------------------------------
class Machine:
    def __init__(self):
        self.ram = bytearray(RAM + 64)
        self.dirty = {}  # page -> bytes at the case's start (the pages written)

    def page_touch(self, a, n):
        for p in range(a >> 12, ((a + n - 1) >> 12) + 1):
            if p not in self.dirty:
                self.dirty[p] = bytes(self.ram[p * PAGE:(p + 1) * PAGE])

    def rd(self, a, n):
        a &= 0xFFFFFFFF
        if a < RAM:
            return int.from_bytes(self.ram[a:a + n], 'little')
        return int.from_bytes(bytes(self.ram[(a + i) & (RAM - 1)] for i in range(n)), 'little')

    def wr(self, a, n, v):
        a &= 0xFFFFFFFF
        if a < RAM:
            self.page_touch(a, n)
            self.ram[a:a + n] = (v & ((1 << (8 * n)) - 1)).to_bytes(n, 'little')
        else:
            for i in range(n):
                b = (a + i) & (RAM - 1)
                self.page_touch(b, 1)
                self.ram[b] = (v >> (8 * i)) & 0xFF


def state_bytes(st):
    r, hi, lo, f, fcr, vf, acc, q, status = st
    out = bytearray()
    for x in r:
        out += x.to_bytes(16, 'little')
    out += struct.pack('<QQ', hi, lo)
    out += struct.pack('<32I', *f)
    out += struct.pack('<I', fcr)
    for v in vf:
        out += struct.pack('<4I', *v)
    out += struct.pack('<4I', *acc)
    out += struct.pack('<II', q, status)
    return bytes(out)


STATE_SIZE = 32 * 16 + 16 + 128 + 4 + 32 * 16 + 16 + 8


def prng_init(seed, k):
    x = (seed ^ ((k + 1) * 0x9E3779B97F4A7C15)) & M64
    return x or 1


def prng_next(x):
    x ^= x >> 12
    x ^= (x << 25) & M64
    x ^= x >> 27
    return x, (x * 0x2545F4914F6CDD1D) & M64


def stub(m, st, target, seed, k):
    """The callee stub (the same in the driver): returns the record and changes st / memory."""
    r = st['r']
    a0, a1, a2 = r[4] & 0xFFFFFFFF, r[5] & M64, r[6] & 0xFFFFFFFF
    rec = struct.pack('<I', target) + state_bytes((r, st['hi'], st['lo'], st['f'], st['fcr'], st['vf'], st['acc'], st['q'], st['status']))
    rec += m.rd(a0 & ~15, 16).to_bytes(16, 'little') + m.rd(a2 & ~15, 16).to_bytes(16, 'little')
    x = prng_init(seed, k)
    if target == MEMSET:
        for i in range(a2 & 0xFF):
            m.wr(a0 + i, 1, a1 & 0xFF)
        r[2] = (r[2] & ~M64 & M128) | (r[4] & M64)
    elif target == QUAT:
        ax = [m.rd((a2 & ~15) + 4 * i, 4) for i in range(4)]
        for i in range(4):
            x, v = prng_next(x)
            if seed & 1:
                bits = (((v >> 8) & 1) << 31) | ((118 + (v >> 9) % 9) << 23) | (((v & 0x7FFFFF) ^ (ax[i] & 0x7FFF) ^ (a1 & 0x7FFF)) & 0x7FFFFF)
            else:
                bits = (v ^ ax[i] ^ a1) & 0xFFFFFFFF
            m.wr((a0 & ~15) + 4 * i, 4, bits)
    else:
        raise RuntimeError('call to %x' % target)
    for g in CLOBBER_GPRS:
        x, lo_ = prng_next(x)
        x, hi_ = prng_next(x)
        r[g] = lo_ | (hi_ << 64)
    x, st['hi'] = prng_next(x)
    x, st['lo'] = prng_next(x)
    for i in range(20):
        x, v = prng_next(x)
        st['f'][i] = v & 0xFFFFFFFF
    x, v = prng_next(x)
    st['fcr'] = v & 0xFFFFFFFF
    for i in range(1, 32):
        x, v1 = prng_next(x)
        x, v2 = prng_next(x)
        st['vf'][i] = (v1 & 0xFFFFFFFF, v1 >> 32, v2 & 0xFFFFFFFF, v2 >> 32)
    x, v1 = prng_next(x)
    x, v2 = prng_next(x)
    st['acc'] = (v1 & 0xFFFFFFFF, v1 >> 32, v2 & 0xFFFFFFFF, v2 >> 32)
    x, v = prng_next(x)
    st['q'] = v & 0xFFFFFFFF
    x, v = prng_next(x)
    st['status'] = v & 0xFFFF
    return rec


def step(m, st, pc, zerofast):
    """One instruction at pc: returns (branch target, taken, likely, call target, return)."""
    r, f = st['r'], st['f']
    vf = st['vf']

    def g64(n):
        return r[n] & M64 if n else 0

    def s64w(n, v):
        if n:
            r[n] = (r[n] & ~M64 & M128) | (v & M64)

    def s32w(n, v):
        s64w(n, sx32(v))

    def setv(i, val, mask):  # mask: x y z w bits as (x, y, z, w)
        old = list(vf[i])
        for L in range(4):
            if mask[L]:
                old[L] = val[L]
        vf[i] = tuple(old)

    w = m.rd(pc, 4)
    op, rs, rt, rd_, sa, fn = w >> 26, (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31, (w >> 6) & 31, w & 63
    imm = w & 0xFFFF
    simm = imm - 0x10000 if imm & 0x8000 else imm
    ea = (g64(rs) + simm) & 0xFFFFFFFF
    btarget = None
    likely = False
    cond = False
    call = None
    ret = False
    if w == 0:
        pass
    elif op == 0:
        if fn == 0x00:
            s32w(rd_, (g64(rt) & 0xFFFFFFFF) << sa)
        elif fn == 0x02:
            s32w(rd_, (g64(rt) & 0xFFFFFFFF) >> sa)
        elif fn == 0x03:
            s32w(rd_, s32(g64(rt)) >> sa)
        elif fn == 0x08:
            ret = True
        elif fn == 0x0A:  # movz: the runtime's 128-bit move
            if g64(rt) == 0 and rd_:
                r[rd_] = r[rs] if rs else 0
        elif fn == 0x18:  # mult (EE: rd too)
            p = s32(g64(rs)) * s32(g64(rt))
            st['lo'] = sx32(p)
            st['hi'] = sx32(p >> 32)
            s32w(rd_, p)
        elif fn == 0x21:
            s32w(rd_, g64(rs) + g64(rt))
        elif fn == 0x23:
            s32w(rd_, g64(rs) - g64(rt))
        elif fn == 0x24:
            s64w(rd_, g64(rs) & g64(rt))
        elif fn == 0x26:
            s64w(rd_, g64(rs) ^ g64(rt))
        elif fn == 0x2A:
            s64w(rd_, 1 if s64(g64(rs)) < s64(g64(rt)) else 0)
        elif fn == 0x2D:
            s64w(rd_, g64(rs) + g64(rt))
        else:
            raise RuntimeError('special %x at %x' % (fn, pc))
    elif op == 0x01:  # regimm
        v = s64(g64(rs))
        if rt == 0x01:
            cond = v >= 0
        elif rt == 0x03:
            cond, likely = v >= 0, True
        else:
            raise RuntimeError('regimm %x at %x' % (rt, pc))
        btarget = pc + 4 + (simm << 2)
    elif op == 0x03:
        call = ((w & 0x03FFFFFF) << 2)
    elif op in (0x04, 0x05, 0x14, 0x15):
        eq = g64(rs) == g64(rt)
        cond = eq if op in (0x04, 0x14) else not eq
        likely = op >= 0x14
        btarget = pc + 4 + (simm << 2)
    elif op == 0x06:
        cond = s64(g64(rs)) <= 0
        btarget = pc + 4 + (simm << 2)
    elif op == 0x09:
        s32w(rt, g64(rs) + simm)
    elif op == 0x0C:
        s64w(rt, g64(rs) & imm)
    elif op == 0x0D:
        s64w(rt, g64(rs) | imm)
    elif op == 0x0F:
        s32w(rt, imm << 16)
    elif op == 0x11:  # COP1
        fmt = rs
        if fmt == 0x00:
            s32w(rt, f[rd_])
        elif fmt == 0x04:
            f[rd_] = g64(rt) & 0xFFFFFFFF
        elif fmt == 0x08:
            c = bool(st['fcr'] & 0x800000)
            cond = c if (rt & 1) else not c
            btarget = pc + 4 + (simm << 2)
        elif fmt == 0x10:
            ft, fs, fd = rt, rd_, sa
            a, b = f[fs], f[ft]
            if fn == 0x00:
                f[fd] = fpu_addsub(a, b, False)
            elif fn == 0x01:
                f[fd] = fpu_addsub(a, b, True)
            elif fn == 0x02:
                f[fd] = fpu_mul(a, b)
            elif fn == 0x03:
                f[fd], st['fcr'] = fpu_div(st['fcr'], a, b, zerofast)
            elif fn == 0x06:
                f[fd] = a
            elif fn == 0x07:
                f[fd] = a ^ 0x80000000
            elif fn == 0x24:
                f[fd] = cvtw(a)
            elif fn in (0x34, 0x36):
                c = ckey(a) < ckey(b) if fn == 0x34 else ckey(a) <= ckey(b)
                st['fcr'] = (st['fcr'] | 0x800000) if c else (st['fcr'] & ~0x800000 & 0xFFFFFFFF)
            else:
                raise RuntimeError('cop1.s %x at %x' % (fn, pc))
        else:
            raise RuntimeError('cop1 fmt %x at %x' % (fmt, pc))
    elif op == 0x12:  # COP2
        if not (w >> 25) & 1:
            if rs == 0x01:  # qmfc2
                v = vf[rd_]
                if rt:
                    r[rt] = v[0] | (v[1] << 32) | (v[2] << 64) | (v[3] << 96)
            elif rs == 0x05:  # qmtc2
                x = r[rt] if rt else 0
                vf[rd_] = tuple((x >> (32 * i)) & 0xFFFFFFFF for i in range(4))
            else:
                raise RuntimeError('cop2 %x at %x' % (rs, pc))
        else:
            mask = ((w >> 24) & 1, (w >> 23) & 1, (w >> 22) & 1, (w >> 21) & 1)
            ft, fs, fd = rt, rd_, sa
            A, B = vf[fs], vf[ft]
            acc = st['acc']
            if fn < 0x3C:
                bcl = fn & 3
                if fn <= 0x0F or 0x18 <= fn <= 0x1B:
                    Bb = (B[bcl],) * 4
                    kind = fn >> 2 if fn <= 0x0F else 6
                elif fn == 0x1C:
                    Bb = (st['q'],) * 4
                    kind = 6
                else:
                    Bb = B
                    kind = {0x28: 0, 0x29: 2, 0x2A: 6, 0x2C: 1, 0x2D: 3, 0x2E: 7}.get(fn)
                    if kind is None:
                        raise RuntimeError('vu %x at %x' % (fn, pc))
                res = [0] * 4
                for L in range(4):
                    if not mask[L]:
                        continue
                    if kind == 0:
                        res[L] = vadd(A[L], Bb[L])
                    elif kind == 1:
                        res[L] = vsub(A[L], Bb[L])
                    elif kind == 2:
                        res[L] = vadd(acc[L], vmul(A[L], Bb[L]))
                    elif kind == 3:
                        res[L] = vsub(acc[L], vmul(A[L], Bb[L]))
                    elif kind == 6:
                        res[L] = vmul(A[L], Bb[L])
                    elif kind == 7:  # vopmsub: ACC - fs.yzx * ft.zxy
                        ys, zt = (1, 2, 0)[L] if L < 3 else 3, (2, 0, 1)[L] if L < 3 else 3
                        res[L] = vsub(acc[L], vmul(A[ys], B[zt]))
                setv(fd, res, mask)
            else:
                op2 = (sa << 2) | (fn & 3)
                if op2 <= 0x0F or 0x18 <= op2 <= 0x1B or op2 == 0x2E:
                    bcl = op2 & 3
                    a2 = list(acc)
                    for L in range(4):
                        if not mask[L]:
                            continue
                        if op2 == 0x2E:
                            ys, zt = (1, 2, 0)[L] if L < 3 else 3, (2, 0, 1)[L] if L < 3 else 3
                            a2[L] = vmul(A[ys], B[zt])
                        else:
                            p = B[bcl]
                            k = op2 >> 2 if op2 <= 0x0F else 6
                            if k == 6:
                                a2[L] = vmul(A[L], p)
                            elif k == 2:
                                a2[L] = vadd(acc[L], vmul(A[L], p))
                            else:
                                raise RuntimeError('vu2 %x at %x' % (op2, pc))
                    st['acc'] = tuple(a2)
                elif op2 == 0x30:  # vmove
                    setv(rt, A, mask)
                elif op2 == 0x31:  # vmr32
                    setv(rt, (A[1], A[2], A[3], A[0]), mask)
                elif op2 == 0x3A:  # vrsqrt Q, fs.fsf, ft.ftf
                    fsf, ftf = (w >> 21) & 3, (w >> 23) & 3
                    st['q'], st['status'] = vu_rsqrt(st['status'], A[fsf], B[ftf])
                elif op2 == 0x3B:
                    pass
                else:
                    raise RuntimeError('vu2 %x at %x' % (op2, pc))
    elif op == 0x1E:  # lq
        if rt:
            r[rt] = m.rd(ea & ~15, 16)
    elif op == 0x1F:
        m.wr(ea & ~15, 16, r[rt] if rt else 0)
    elif op == 0x20:
        s32w(rt, sx32((m.rd(ea, 1) ^ 0x80) - 0x80))
    elif op == 0x23:
        s32w(rt, m.rd(ea, 4))
    elif op == 0x24:
        s64w(rt, m.rd(ea, 1))
    elif op == 0x28:
        m.wr(ea, 1, g64(rt))
    elif op == 0x2B:
        m.wr(ea, 4, g64(rt))
    elif op == 0x31:
        f[rt] = m.rd(ea, 4)
    elif op == 0x36:
        x = m.rd(ea & ~15, 16)
        vf[rt] = tuple((x >> (32 * i)) & 0xFFFFFFFF for i in range(4))
    elif op == 0x37:
        s64w(rt, m.rd(ea, 8))
    elif op == 0x39:
        m.wr(ea, 4, f[rt])
    elif op == 0x3E:
        v = vf[rt]
        m.wr(ea & ~15, 16, v[0] | (v[1] << 32) | (v[2] << 64) | (v[3] << 96))
    elif op == 0x3F:
        m.wr(ea, 8, g64(rt))
    else:
        raise RuntimeError('op %x at %x' % (op, pc))
    return btarget, cond, likely, call, ret


COV = set()
CUR = set()  # the instructions the current case ran


def interpret(m, st, seed, zerofast):
    """Runs the function from ENTRY to its jr; returns the call records."""
    recs = []
    pc, steps = ENTRY, 0
    while True:
        steps += 1
        if steps > 400000:
            raise RuntimeError('runaway at %x' % pc)
        CUR.add(pc)
        bt, cond, likely, call, ret = step(m, st, pc, zerofast)
        if not (ret or call is not None or bt is not None):
            pc += 4
            continue
        if bt is not None and likely and not cond:
            pc += 8
            continue
        if call is not None:
            r = st['r']
            r[31] = (r[31] & ~M64 & M128) | sx32(pc + 8)
        CUR.add(pc + 4)
        x = step(m, st, pc + 4, zerofast)
        if x[0] is not None or x[3] is not None or x[4]:
            raise RuntimeError('control flow in the delay slot at %x' % (pc + 4))
        if ret:
            return recs
        if call is not None:
            recs.append(stub(m, st, call, seed, len(recs)))
            pc += 8
        elif cond:
            pc = bt
        else:
            pc += 8


# ---- the host side ---------------------------------------------------------------------------------------------------------
STUB_H = r'''
#pragma once
#include <cstdint>
#include <cstring>
#include "sse2neon.h"
struct alignas(16) R5900Context {
    __m128i r[32]; uint32_t pc; uint64_t hi, lo;
    __m128 vu0_vf[32]; float vu0_q; __m128 vu0_acc; uint16_t vu0_status;
    float f[32]; uint32_t fcr31;
};
class PS2Runtime;
constexpr uint32_t PS2_RAM_SIZE = 32u * 1024u * 1024u;
constexpr uint32_t PS2_RAM_MASK = PS2_RAM_SIZE - 1u;
inline bool g_ps2WatchWriteEnabled = false;
inline const uint8_t *volatile g_ps2ReadWatchMap = nullptr;
inline void (*g_ps2ReadWatchHook)(uint32_t addr, uint32_t size, const void *hostPc) = nullptr;
inline void ps2TraceGuestWriteSlow(uint8_t *, uint32_t, uint32_t, uint64_t, uint64_t, const char *, const R5900Context *) {}
'''

DRIVER = r'''
#include "nodeinterp_exact.h"
#include <cstdio>
#include <cstdlib>
#include <vector>
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
namespace ps2_guest_mem
{
#define SLOWR(T, name) T name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { T v; uint8_t b[sizeof(T)]; for (unsigned i = 0; i < sizeof(T); ++i) b[i] = rdram[(a + i) & PS2_RAM_MASK]; std::memcpy(&v, b, sizeof(T)); return v; }
#define SLOWW(T, name) void name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, T v) { uint8_t b[sizeof(T)]; std::memcpy(b, &v, sizeof(T)); for (unsigned i = 0; i < sizeof(T); ++i) rdram[(a + i) & PS2_RAM_MASK] = b[i]; }
SLOWR(uint8_t, read8) SLOWR(uint16_t, read16) SLOWR(uint32_t, read32) SLOWR(uint64_t, read64) SLOWR(__m128i, read128)
SLOWW(uint8_t, write8) SLOWW(uint16_t, write16) SLOWW(uint32_t, write32) SLOWW(uint64_t, write64) SLOWW(__m128i, write128)
}
static uint8_t *g_ram;
static std::vector<uint8_t> g_out;
static uint64_t g_seed;
static unsigned g_calls;
static void putState(const R5900Context *c)
{
    const size_t o = g_out.size();
    g_out.resize(o + %(STATE)d);
    uint8_t *p = g_out.data() + o;
    std::memcpy(p, c->r, 512); p += 512;
    std::memcpy(p, &c->hi, 8); p += 8;
    std::memcpy(p, &c->lo, 8); p += 8;
    std::memcpy(p, c->f, 128); p += 128;
    std::memcpy(p, &c->fcr31, 4); p += 4;
    std::memcpy(p, c->vu0_vf, 512); p += 512;
    std::memcpy(p, &c->vu0_acc, 16); p += 16;
    std::memcpy(p, &c->vu0_q, 4); p += 4;
    const uint32_t s = c->vu0_status;
    std::memcpy(p, &s, 4);
}
static void getState(R5900Context *c, const uint8_t *p)
{
    std::memcpy(c->r, p, 512); p += 512;
    std::memcpy(&c->hi, p, 8); p += 8;
    std::memcpy(&c->lo, p, 8); p += 8;
    std::memcpy(c->f, p, 128); p += 128;
    std::memcpy(&c->fcr31, p, 4); p += 4;
    std::memcpy(c->vu0_vf, p, 512); p += 512;
    std::memcpy(&c->vu0_acc, p, 16); p += 16;
    std::memcpy(&c->vu0_q, p, 4); p += 4;
    uint32_t s;
    std::memcpy(&s, p, 4);
    c->vu0_status = static_cast<uint16_t>(s);
}
static uint64_t g_x;
static uint64_t nx()
{
    g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27;
    return g_x * 0x2545F4914F6CDD1DULL;
}
static uint32_t rd32(uint32_t a) { uint32_t v; std::memcpy(&v, g_ram + (a & PS2_RAM_MASK), 4); return v; }
static void wr32(uint32_t a, uint32_t v) { std::memcpy(g_ram + (a & PS2_RAM_MASK), &v, 4); }
namespace nodeinterp_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    SET_GPR_U32(ctx, 29, sp);
    const uint32_t a0 = GPR_U32(ctx, 4), a2 = GPR_U32(ctx, 6);
    const uint64_t a1 = GPR_U64(ctx, 5);
    g_out.insert(g_out.end(), reinterpret_cast<const uint8_t *>(&target), reinterpret_cast<const uint8_t *>(&target) + 4);
    putState(ctx);
    for (uint32_t b : {a0 & ~15u, a2 & ~15u})
        for (int i = 0; i < 16; ++i)
            g_out.push_back(rdram[(b + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (target == 0x1283D0u)
    {
        for (uint32_t i = 0; i < (a2 & 0xFFu); ++i)
            rdram[(a0 + i) & PS2_RAM_MASK] = static_cast<uint8_t>(a1);
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4));
    }
    else if (target == 0x1BBDA8u)
    {
        uint32_t ax[4];
        for (int i = 0; i < 4; ++i) ax[i] = rd32((a2 & ~15u) + 4u * i);
        for (int i = 0; i < 4; ++i)
        {
            const uint64_t v = nx();
            uint32_t bits;
            if (g_seed & 1u)
                bits = (uint32_t)(((v >> 8) & 1u) << 31) | (uint32_t)((118u + (v >> 9) %% 9u) << 23) | (uint32_t)(((v & 0x7FFFFFu) ^ (ax[i] & 0x7FFFu) ^ (a1 & 0x7FFFu)) & 0x7FFFFFu);
            else
                bits = (uint32_t)((v ^ ax[i] ^ a1) & 0xFFFFFFFFu);
            wr32((a0 & ~15u) + 4u * i, bits);
        }
    }
    else
    {
        std::fprintf(stderr, "call to %%x ra %%x\n", target, ra);
        std::exit(3);
    }
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        uint64_t lh[2];
        lh[0] = nx();
        lh[1] = nx();
        std::memcpy(&ctx->r[g], lh, 16);
    }
    ctx->hi = nx();
    ctx->lo = nx();
    for (int i = 0; i < 20; ++i) { const uint32_t b = (uint32_t)nx(); std::memcpy(&ctx->f[i], &b, 4); }
    ctx->fcr31 = (uint32_t)nx();
    for (int i = 1; i < 32; ++i) { uint64_t lh[2]; lh[0] = nx(); lh[1] = nx(); std::memcpy(&ctx->vu0_vf[i], lh, 16); }
    { uint64_t lh[2]; lh[0] = nx(); lh[1] = nx(); std::memcpy(&ctx->vu0_acc, lh, 16); }
    { const uint32_t b = (uint32_t)nx(); std::memcpy(&ctx->vu0_q, &b, 4); }
    ctx->vu0_status = (uint16_t)nx();
}
}
int main()
{
    ps2SetEeFloatingPointMode();
    g_ram = static_cast<uint8_t *>(std::calloc(PS2_RAM_SIZE + 64, 1));
    uint8_t *base = static_cast<uint8_t *>(std::malloc(PS2_RAM_SIZE + 64));
    std::vector<uint8_t> st(%(STATE)d);
    for (;;)
    {
        uint64_t seed;
        uint32_t hdr[2];
        if (std::fread(&seed, 8, 1, stdin) != 1)
            break;
        std::fread(hdr, 4, 2, stdin); // zerofast, chunk count
        std::fread(st.data(), 1, st.size(), stdin);
        std::vector<uint32_t> pages;
        for (uint32_t i = 0; i < hdr[1]; ++i)
        {
            uint32_t pg;
            std::fread(&pg, 4, 1, stdin);
            std::fread(g_ram + pg * 4096u, 1, 4096, stdin);
            pages.push_back(pg);
        }
        g_ps2xFpuZeroFast = hdr[0] != 0;
        std::memcpy(base, g_ram, PS2_RAM_SIZE);
        alignas(16) R5900Context ctx;
        std::memset(&ctx, 0, sizeof(ctx));
        getState(&ctx, st.data());
        g_out.clear();
        g_seed = seed;
        g_calls = 0;
        nodeinterp_exact::run(g_ram, &ctx, nullptr);
        const uint32_t n = g_calls;
        std::fwrite(&n, 4, 1, stdout);
        std::fwrite(g_out.data(), 1, g_out.size(), stdout);
        g_out.clear();
        putState(&ctx);
        std::fwrite(g_out.data(), 1, g_out.size(), stdout);
        std::vector<uint32_t> changed;
        for (uint32_t pg = 0; pg < PS2_RAM_SIZE / 4096u; ++pg)
            if (std::memcmp(g_ram + pg * 4096u, base + pg * 4096u, 4096))
                changed.push_back(pg);
        const uint32_t nc = static_cast<uint32_t>(changed.size());
        std::fwrite(&nc, 4, 1, stdout);
        for (uint32_t pg : changed)
        {
            std::fwrite(&pg, 4, 1, stdout);
            std::fwrite(g_ram + pg * 4096u, 1, 4096, stdout);
        }
        for (uint32_t pg : changed)
            std::memset(g_ram + pg * 4096u, 0, 4096);
        for (uint32_t pg : pages)
            std::memset(g_ram + pg * 4096u, 0, 4096);
    }
    return 0;
}
'''

MUTANTS = {
    1: ('f[t3] = put<1, 1, 1, 0>(f[t3], PS2_VSUB(acc, PS2_VMUL(yzx(f[a]), zxy(f[b]))));',
        'f[t3] = put<1, 1, 1, 0>(f[t3], PS2_VSUB(acc, PS2_VMUL(yzx(f[b]), zxy(f[a]))));'),
    2: ('f[d] = PS2_VMUL(f[a], f[b]);', 'f[d] = _mm_mul_ps(f[a], f[b]);'),
    3: ('gr[19] = gr[3]; // movz', 'NI_D(19, NI_Q(3)); // movz'),
    4: ('fsp + (root ? 0x50u : 0x54u))', 'fsp + 0x50u)'),
}


def sse2neon_dir():
    for root in (WT, os.path.dirname(os.path.dirname(os.path.dirname(WT)))):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def build(tmp, mutant):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(inc)
    macros = open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read()
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(macros)
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
    hdr = open(os.path.join(WT, 'game/overrides/nodeinterp_exact.h')).read()
    if mutant:
        a, b = MUTANTS[mutant]
        assert a in hdr, 'mutant %d: text not found' % mutant
        hdr = hdr.replace(a, b, 1)
    open(os.path.join(inc, 'nodeinterp_exact.h'), 'w').write(hdr)
    src = os.path.join(tmp, 'drv.cpp')
    open(src, 'w').write(DRIVER % {'STATE': STATE_SIZE})
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-ffp-contract=off', '-DUSE_SSE2NEON', '-DNODEINTERP_HOST_TEST',
           '-I', inc, '-I', sse2neon_dir(), src, '-o', exe]
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd)


# ---- the cases -------------------------------------------------------------------------------------------------------------
class Img:
    def __init__(self):
        self.pages = {}

    def put(self, a, data):
        for i, b in enumerate(data):
            x = (a + i) & (RAM - 1)
            p = self.pages.setdefault(x >> 12, bytearray(PAGE))
            p[x & 4095] = b

    def put32(self, a, v):
        self.put(a, (v & 0xFFFFFFFF).to_bytes(4, 'little'))

    def get32(self, a):
        p = self.pages.get(a >> 12)
        return int.from_bytes(p[(a & 4095):(a & 4095) + 4], 'little') if p else 0


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


def rfloat(rng, lo=-4.0, hi=4.0):
    return fbits(rng.uniform(lo, hi))


def odd(rng):
    """a float pattern of the edges: zero / denormal / exponent 255 / huge / tiny."""
    c = rng.randrange(7)
    s = rng.randrange(2) << 31
    if c == 0:
        return s
    if c == 1:
        return s | rng.randrange(1, 1 << 23)
    if c == 2:
        return s | 0x7F800000
    if c == 3:
        return s | 0x7F800000 | rng.randrange(1, 1 << 23)
    if c == 4:
        return s | (rng.randrange(250, 255) << 23) | rng.randrange(1 << 23)
    if c == 5:
        return s | (rng.randrange(1, 4) << 23) | rng.randrange(1 << 23)
    return rng.getrandbits(32)


def quat(rng, real):
    if not real:
        return [rng.getrandbits(32) for _ in range(4)]
    v = [rng.gauss(0, 1) for _ in range(4)]
    n = sum(x * x for x in v) ** 0.5 or 1.0
    q = [fbits(x / n) for x in v]
    if rng.random() < 0.03:
        q[rng.randrange(4)] = odd(rng)
    return q


def make_case(rng, idx, elf_code):
    img = Img()
    real = rng.random() < 0.7
    seed = rng.getrandbits(64) | (1 if real else 0)
    if not real:
        seed &= ~1
    W = rng.randrange(0x200000, 0x1000000, 0x10000)
    cur = [W + 0x800]

    def alloc(n, align=16):
        a = (cur[0] + rng.randrange(0, 4) * 16 + align - 1) & ~(align - 1)
        cur[0] = a + n
        return a

    def qword(a, q):
        for i in range(4):
            img.put32(a + 4 * i, q[i])

    # the code, the relocation sites
    code = bytearray(elf_code)
    code_img = {}

    def patch(site, half):
        o = site - ENTRY
        w = int.from_bytes(code[o:o + 4], 'little')
        code[o:o + 4] = ((w & 0xFFFF0000) | (half & 0xFFFF)).to_bytes(4, 'little')

    def link(pair, addr):
        patch(pair[0], (addr + 0x8000) >> 16)
        patch(pair[1], addr & 0xFFFF)

    relink = rng.random() < 0.75
    if relink:
        empty_at, motA_at, motB_at, motC_at = (alloc(16) for _ in range(4))
        for p, a in ((R_EMPTY, empty_at), (R_MOTA, motA_at), (R_MOTB, motB_at), (R_MOTC, motC_at)):
            link(p, a)
        if rng.random() < 0.3:
            axes = [alloc(16) for _ in R_AXES]
            for p, a in zip(R_AXES, axes):
                link(p, a)
        else:
            axes = [0x1E0FC0, 0x1E0FC0, 0x1E0FA0, 0x1E0FC0, 0x1E0FC0]
    else:
        empty_at, motA_at, motB_at, motC_at = 0x1E0ED4, 0x1B7B60, 0x1B7B60, 0x1B7B60
        axes = [0x1E0FC0, 0x1E0FC0, 0x1E0FA0, 0x1E0FC0, 0x1E0FC0]
    for a in set(axes):
        qword(a, [fbits(0.0), fbits(1.0), fbits(0.0), 0] if real and rng.random() < 0.7 else quat(rng, real))
    vals = {}
    for a in (motA_at, motB_at, motC_at):
        if a not in vals:
            vals[a] = rng.getrandbits(32) if rng.random() < 0.9 else 0
            img.put32(a, vals[a])
    vA, vB, vC = vals[motA_at], vals[motB_at], vals[motC_at]
    emptyv = rng.getrandbits(32)
    img.put32(empty_at, emptyv)
    # the frame
    sp = alloc(0x100) + 0x100
    cur[0] = sp + 0x40
    img.put(sp - 0x100, rng.randbytes(0x140))
    # the object
    t = rng.random()
    typ = 9 if t < 0.4 else 0x16 if t < 0.8 else rng.choice([0, 1, 8, 10, 0x15, 0x17, 0xFF])
    a0 = alloc(0xC00, 16 if rng.random() < 0.85 else 4)
    img.put(a0, rng.randbytes(0xC00))
    img.put(a0 + 8, bytes([typ]))
    s3 = (a0 + 0x90) & 0xFFFFFFFF if typ in (9, 0x16) else 0
    if s3 == 0:
        img.put(0, rng.randbytes(0xC00))
    # its fields
    pos, root = alloc(16), alloc(16)
    qword(pos, [rfloat(rng, -500, 500) for _ in range(3)] + [fbits(1.0)] if real else quat(rng, False))
    qword(root, quat(rng, real))
    img.put32(s3 + 0x134, pos + rng.randrange(0, 16))
    img.put32(s3 + 0x13C, root + rng.randrange(0, 16))
    c = rng.random()
    n = 0 if c < 0.08 else rng.randrange(1, 7) if c < 0.75 else rng.randrange(7, 25) if c < 0.95 else -rng.randrange(1, 1 << 31)
    nn = max(n, 0)
    table, recs = alloc(16), alloc(0x40 * max(nn, 1))
    img.put32(s3 + 0x358, table)
    img.put32(table + 4, n)
    img.put32(table + 8, recs)
    rootp = rng.random()
    for i in range(nn):
        img.put32(recs + 0x40 * i + 0x38, (0xFFFFFFFF if i == 0 or rng.random() < rootp * 0.6 else rng.randrange(0, 40)) if rng.random() < 0.97 else rng.getrandbits(32))
    arrs = [alloc(16 * max(nn, 1)) for _ in range(3)]
    al = rng.random()
    if al < 0.1:
        arrs[2] = arrs[1]  # prev = out
    elif al < 0.15:
        arrs[2] = arrs[1] + 16
    elif al < 0.2:
        arrs[0] = arrs[1]
    elif al < 0.24:
        arrs[1] = sp - 0x60  # out over the frame
    elif al < 0.27:
        arrs[2] = s3 + 0x40
    for ar in arrs:
        for i in range(nn):
            qword(ar + 16 * i, quat(rng, real))
    img.put32(s3 + 0x2D0, arrs[0] + (rng.randrange(16) if rng.random() < 0.1 else 0))
    img.put32(s3 + 0x2DC, arrs[1])
    img.put32(s3 + 0x2E0, arrs[2])
    for off, lo_, hi_ in ((0x440, -3.2, 3.2), (0x728, -3.2, 3.2), (0x6D4, -50, 50), (0xA60, -2, 2), (0x40, -500, 500), (0x44, -500, 500), (0x48, -500, 500)):
        img.put32(s3 + off, rfloat(rng, lo_, hi_) if real and rng.random() < 0.95 else odd(rng) if rng.random() < 0.5 else rng.getrandbits(32))
    wsel = rng.random()
    weight = fbits(rng.random()) if wsel < 0.45 else fbits(1.0) if wsel < 0.6 else fbits(rng.uniform(1, 3)) if wsel < 0.8 else odd(rng)
    img.put32(s3 + 0x724, weight)
    img.put(s3 + 0xA29, bytes([0 if rng.random() < 0.5 else rng.randrange(1, 256)]))
    qword(s3 + 0xA50 & ~15, quat(rng, real))
    # the class: its handle, the owner, the motion object
    h = alloc(0x240) + 0x220  # the packed handle word at the class's +8 (the owner's word h - back inside the block)
    cls = h - 8
    kind = rng.choice('ABCDN') if relink else rng.choice('ADN')
    back = rng.randrange(4, 0x200, 4)
    idx_ = rng.randrange(0, 4)
    w = back | (idx_ << 18) | (rng.getrandbits(2) << 30)
    owner = alloc(0x20)
    if kind == 'N' and rng.random() < 0.3:
        w &= ~0x3FFFF
    img.put32(h, w)
    img.put(h - back - 16, rng.randbytes(16))
    if kind == 'N' and rng.random() < 0.5:
        owner = 0 if rng.random() < 0.5 else emptyv
    img.put32(h - back, owner)
    if owner and owner != emptyv:
        desc = alloc(0x10)
        img.put32(owner + 8, desc)
        stride = rng.getrandbits(32) if rng.random() < 0.2 else rng.randrange(0, 0x200)
        img.put32(desc + 0xC, stride)
        target = {'A': vA, 'B': vB, 'C': vC}.get(kind, rng.getrandbits(32))
        if kind == 'B' and vB == vA or kind == 'C' and vC in (vA, vB):
            target = rng.getrandbits(32)
        img.put32(owner + 0x10, (target - idx_ * stride) & 0xFFFFFFFF)
    img.put(ENTRY, bytes(code))
    # registers
    r = [rng.getrandbits(128) for _ in range(32)]
    r[0] = 0
    r[4] = (r[4] & ~M64 & M128) | sx32(a0)
    r[5] = (r[5] & ~M64 & M128) | sx32(cls)
    r[29] = (r[29] & ~M64 & M128) | sx32(sp)
    f = [rng.getrandbits(32) for _ in range(32)]
    f[12] = rfloat(rng, -2, 2) if real and rng.random() < 0.9 else odd(rng)
    if isnan(f[12]) and isnan(img.get32(s3 + 0xA60)):
        f[12] = fbits(0.5)  # (at most one NaN into the one product of two inputs: the host's operand order picks the NaN)
    vf = [tuple(rng.getrandbits(32) for _ in range(4)) for _ in range(32)]
    vf[0] = (0, 0, 0, 0x3F800000)
    st = dict(r=r, hi=rng.getrandbits(64), lo=rng.getrandbits(64), f=f, fcr=rng.getrandbits(32),
              vf=vf, acc=tuple(rng.getrandbits(32) for _ in range(4)), q=rng.getrandbits(32), status=rng.getrandbits(16))
    zerofast = rng.randrange(2)
    info = dict(typ=typ, kind=kind, n=n, weight=weight, real=real, relink=relink)
    return seed, zerofast, st, img.pages, info


def encode(seed, zerofast, st, pages):
    out = bytearray(struct.pack('<QII', seed, zerofast, len(pages)))
    out += state_bytes((st['r'], st['hi'], st['lo'], st['f'], st['fcr'], st['vf'], st['acc'], st['q'], st['status']))
    for pg, data in sorted(pages.items()):
        out += struct.pack('<I', pg) + bytes(data)
    return out


def worker(args):
    exe, elf_code, seeds = args
    cases = []
    blob = bytearray()
    for s in seeds:
        rng = random.Random(s)
        c = make_case(rng, s, elf_code)
        cases.append(c)
        blob += encode(*c[:4])
    pr = subprocess.run([exe], input=bytes(blob), capture_output=True, timeout=3600)
    if pr.returncode:
        raise RuntimeError('host driver: exit %d %s (seeds %d..)' % (pr.returncode, pr.stderr.decode()[-300:], seeds[0]))
    out = pr.stdout
    m = Machine()
    pos = 0
    bad = []
    stats = {}
    for s, (seed, zerofast, st, pages, info) in zip(seeds, cases):
        for pg, data in pages.items():
            m.ram[pg * PAGE:(pg + 1) * PAGE] = data
        m.dirty = {}
        ncalls = struct.unpack_from('<I', out, pos)[0]
        pos += 4
        recl = 4 + STATE_SIZE + 32
        host_recs = [out[pos + i * recl:pos + (i + 1) * recl] for i in range(ncalls)]
        pos += ncalls * recl
        host_final = out[pos:pos + STATE_SIZE]
        pos += STATE_SIZE
        npg = struct.unpack_from('<I', out, pos)[0]
        pos += 4
        host_pages = {}
        for _ in range(npg):
            pg = struct.unpack_from('<I', out, pos)[0]
            host_pages[pg] = out[pos + 4:pos + 4 + PAGE]
            pos += 4 + PAGE
        err = None
        CUR.clear()
        try:
            recs = interpret(m, st, seed, zerofast)
        except Exception as e:  # noqa: BLE001
            err = 'interpreter: %s' % e
            recs = []
        if err is None:
            final = state_bytes((st['r'], st['hi'], st['lo'], st['f'], st['fcr'], st['vf'], st['acc'], st['q'], st['status']))
            mine = {p: bytes(m.ram[p * PAGE:(p + 1) * PAGE]) for p, old in m.dirty.items() if bytes(m.ram[p * PAGE:(p + 1) * PAGE]) != old}
            if len(recs) != ncalls:
                err = 'calls %d host %d' % (len(recs), ncalls)
            else:
                for i, (a, b) in enumerate(zip(recs, host_recs)):
                    if a != b:
                        err = 'call %d differs at byte %d (%s)' % (i, next(j for j in range(len(a)) if a[j] != b[j]), where(next(j for j in range(len(a)) if a[j] != b[j]) - 4))
                        break
            if err is None and final != host_final:
                j = next(j for j in range(len(final)) if final[j] != host_final[j])
                err = 'final state differs at %s: interp %s host %s' % (where(j), final[j & ~3:(j & ~3) + 4].hex(), host_final[j & ~3:(j & ~3) + 4].hex())
            if err is None and mine.keys() != host_pages.keys():
                err = 'changed pages %s host %s' % (sorted(mine)[:6], sorted(host_pages)[:6])
            if err is None:
                for p in mine:
                    if mine[p] != host_pages[p]:
                        j = next(j for j in range(PAGE) if mine[p][j] != host_pages[p][j])
                        err = 'memory differs at %08x' % (p * PAGE + j)
                        break
        COV.update(CUR)
        ras = {struct.unpack_from('<I', x, 4 + 31 * 16)[0] for x in recs}
        kind = 'A' if 0x010BB3D8 in ras else 'C' if 0x010BB56C in ras else 'D' if 0x010BB668 in ras else 'B'
        k = ('char' if info['typ'] in (9, 0x16) else 'other type', 'kind ' + kind,
             'copy' if 0x010BB6E8 in CUR else 'blend', 'roots' if (0x010BB704 in CUR or 0x010BB7A0 in CUR) else 'no root',
             'twist' if 0x010BB860 in ras else '-', 'dot<0' if 0x010BB998 in CUR else '-', 'real' if info['real'] else 'random')
        stats[k] = stats.get(k, 0) + 1
        if err:
            bad.append((s, err, info))
        for p in set(m.dirty) | set(pages):
            m.ram[p * PAGE:(p + 1) * PAGE] = bytes(PAGE)
    return bad, stats, len(seeds), COV


def where(j):
    if j < 0:
        return 'target'
    names = [('r', 512), ('hi', 8), ('lo', 8), ('f', 128), ('fcr31', 4), ('vf', 512), ('acc', 16), ('q', 4), ('status', 4), ('qwords', 32)]
    o = 0
    for nm, sz in names:
        if j < o + sz:
            k = j - o
            if nm == 'r':
                return 'r%d (byte %d)' % (k // 16, k % 16)
            if nm == 'f':
                return 'f%d' % (k // 4)
            if nm == 'vf':
                return 'vf%d.%s' % (k // 16, 'xyzw'[(k % 16) // 4])
            return nm
        o += sz
    return '?'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=15)
    ap.add_argument('--jobs', type=int, default=6)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--elf', default=None)
    a = ap.parse_args()
    from elfmini import Elf
    elfp = a.elf
    if not elfp:
        for root in (WT, os.path.dirname(os.path.dirname(os.path.dirname(WT)))):
            if os.path.exists(os.path.join(root, 'build/recomp/game/SOTC.elf')):
                elfp = os.path.join(root, 'build/recomp/game/SOTC.elf')
                break
    elf = Elf(elfp)
    elf_code = b''.join(elf.read32(x).to_bytes(4, 'little') for x in range(ENTRY, END, 4))
    with tempfile.TemporaryDirectory() as tmp:
        exe, cmd = build(tmp, a.mutant)
        print('host build: %s' % cmd)
        seeds = [a.seed * 1000003 + i for i in range(a.cases)]
        nb = max(1, a.jobs * 4)
        batches = [(exe, elf_code, seeds[i::nb]) for i in range(nb)]
        with mp.get_context('fork').Pool(a.jobs) as pool:
            res = pool.map(worker, batches)
    bad = [b for r in res for b in r[0]]
    stats = {}
    for r in res:
        for k, v in r[1].items():
            stats[k] = stats.get(k, 0) + v
    cov = set().union(*(r[3] for r in res))
    allpc = [x for x in range(ENTRY, END, 4) if elf.read32(x) != 0]
    miss = [x for x in allpc if x not in cov]
    print('instructions run (nops left out): %d of %d%s' % (len(allpc) - len(miss), len(allpc), (', not run: ' + ' '.join('%x' % x for x in miss)) if miss else ''))
    for k in sorted(stats, key=str):
        print('  %-40s %d' % (k, stats[k]))
    for s, e, info in bad[:8]:
        print('DIFF seed %d: %s %s' % (s, e, info))
    print('nb15_nodecheck: %d cases%s, %d differ' % (a.cases, ' (mutant %d)' % a.mutant if a.mutant else '', len(bad)))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
