#!/usr/bin/env python3
"""nb16_bdecheck.py (round NB16, docs/decomp_nb16.md): the check of game/overrides/bossdeath_exact.h, bossDeathEffectEnd's
(0x1085e40) exact native. The same inputs run two ways:
  - the function's own instructions, read from the ELF (0x1085e40..0x1087108) and interpreted here (the GPRs as 128-bit
    registers whose 64-bit writes keep the high half, as the runtime does; lw / sw / ld / sd / ldl / ldr / sdl / sdr, mult's
    hi / lo, the branches with their delay slots, blezl's nullified slot);
  - the header compiled for the host with clang++ (-DBOSSDEATH_HOST_TEST, the tree's own ps2_runtime_macros.h).
Every callee (the getters, gsRegBegin / gsReg / gsRegEnd, the two sprites, the layer push / pop, iosSetRootDC,
texResetVRAMRequest) is one deterministic stub on both sides, seeded by the case and the call's number: it records the call
(target, every GPR, hi / lo, the frame's 0x210 bytes), then may rewrite the words the function reads after calls (the effect
flags and request, the blur level, the two show words, the UV block, the screen offsets), overwrites the caller-saved
registers (at, v0 - t7, t8, t9: 128 bits) and hi / lo, and returns a v0.
Compared: at every call the target, ra, sp, gp, fp, s0 - s7 and the argument registers the callee reads (nb_abi's IN), all
128 bits, and the frame; at the end every GPR (128 bits), hi / lo, pc and every byte of memory either side changed.

usage: nb16_bdecheck.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--elf PATH]   (exit 1 on any difference)
  --mutant K: the check's own test, a deliberately wrong copy of the header (1: the blur's count one too many; 2: half() rounding
  down; 3: the show passes' UV pointer at A + 0x20 for both; 4: the show passes' t3 0); expects differences.
  (TEX0's psm term is always 0 here: every record's psm word is the function's own 0.)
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
ENTRY, END = 0x01085E40, 0x01087108
FRAME = 0x210
CLOBBER = list(range(1, 16)) + [24, 25]
FLAGS, REQUEST, LEVEL, SHOW1, SHOW2, UVSHOW, OFFS = 0x01186290, 0x01186294, 0x011862A0, 0x011862C4, 0x011862C0, 0x011862B0, 0x0118B750
LEVELS = [-3, -1, 0, 1, 2, 3, 4, 5, 6, 0x7FFFFFFF, -0x80000000]
GETTERS = {0x1C2038, 0x1C2048, 0x1C2058, 0x1C20F8, 0x1C2128}
# the argument registers each callee reads (nb_abi IN)
ARGS = {0x1C5B00: [4, 5], 0x1C5110: [4, 5, 6, 7, 8, 9, 10], 0x1C5548: [4, 5, 6, 7, 8, 9, 10, 11], 0x1C0210: [4, 8, 9, 10, 11],
        0x1BF8C0: [5, 6, 7, 8, 9, 10, 11], 0x10AAFA8: [4]}
KEPT = [16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31]


def sx32(v):
    v &= 0xFFFFFFFF
    return (v | ~0xFFFFFFFF) & M64 if v & 0x80000000 else v


def s32(v):
    v &= 0xFFFFFFFF
    return v - (1 << 32) if v & 0x80000000 else v


def s64(v):
    v &= M64
    return v - (1 << 64) if v >> 63 else v


class Rng:
    def __init__(self, seed, n):
        x = (seed ^ ((n + 1) * 0x9E3779B97F4A7C15)) & M64
        self.x = x or 1

    def nx(self):
        x = self.x
        x ^= x >> 12
        x ^= (x << 25) & M64
        x ^= x >> 27
        self.x = x
        return (x * 0x2545F4914F6CDD1D) & M64


class Mem:
    def __init__(self, init):
        self.init = init
        self.b = {}

    def r8(self, a):
        a &= 0x01FFFFFF
        v = self.b.get(a)
        return self.init.get(a, 0) if v is None else v

    def rn(self, a, n):
        return sum(self.r8(a + i) << (8 * i) for i in range(n))

    def wn(self, a, n, v):
        for i in range(n):
            self.b[(a + i) & 0x01FFFFFF] = (v >> (8 * i)) & 0xFF

    def changed(self):
        return {a: v for a, v in self.b.items() if self.init.get(a, 0) != v}


def stub(m, r, st, seed, ncall, target):
    """The callee: its effects (the same as the driver's C++ stub). r: 128-bit GPRs, st: [hi, lo]."""
    g = Rng(seed, ncall)
    if g.nx() & 3 == 0:
        m.wn(LEVEL, 4, LEVELS[g.nx() % len(LEVELS)])
    for word in (SHOW1, SHOW2):
        if g.nx() & 3 == 0:
            v = g.nx() & 0xFFFFFFFF
            m.wn(word, 4, v if g.nx() & 1 else 0)
    if g.nx() & 3 == 0:
        for i in range(3):
            m.wn(UVSHOW + 4 * i, 4, g.nx())
    if g.nx() & 3 == 0:
        for i in range(4):
            m.wn(OFFS + 4 * i, 4, g.nx())
    if g.nx() & 7 == 0:
        m.wn(FLAGS, 4, g.nx() % 4)
    if g.nx() & 7 == 0:
        m.wn(REQUEST, 4, g.nx() % 3)
    for k in CLOBBER:
        lo = g.nx()
        hi = g.nx()
        r[k] = lo | (hi << 64)
    st[0] = g.nx()
    st[1] = g.nx()
    v = g.nx()
    v0 = sx32(v % 1200) if (g.nx() & 1) else sx32(v)
    r[2] = (r[2] & ~M64) | v0


def record(m, r, st, target, sp):
    return (target, tuple(r), tuple(st), bytes(m.r8(sp + i) for i in range(FRAME)))


def interpret(code, m, r, st, seed):
    """Run the function from ENTRY on m / r (128-bit GPRs) / st [hi, lo]; returns the call records, the pc it returns to and
    the instructions run."""
    calls = []
    cov = set()

    def w64(k, v):
        if k:
            r[k] = (r[k] & ~M64) | (v & M64)

    def g(k):
        return r[k] & M64

    def exec1(pc):
        """One instruction's effects; returns (kind, target): kind None, 'br' (a taken branch), 'call', 'ret', 'skip' (a
        likely branch not taken: its slot nullified)."""
        cov.add(pc)
        if not (ENTRY <= pc < END):
            raise RuntimeError('pc %x outside the function' % pc)
        w = code[(pc - ENTRY) >> 2]
        op, rs, rt, rd, sa, fn = w >> 26, (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31, (w >> 6) & 31, w & 63
        imm = w & 0xFFFF
        simm = imm - 0x10000 if imm & 0x8000 else imm
        ea = (g(rs) + simm) & 0xFFFFFFFF
        npc = pc + 4
        res = (None, None)
        if op == 0:
            if fn == 0x00:
                w64(rd, sx32((g(rt) & 0xFFFFFFFF) << sa))
            elif fn == 0x02:
                w64(rd, sx32((g(rt) & 0xFFFFFFFF) >> sa))
            elif fn == 0x03:
                w64(rd, sx32(s32(g(rt)) >> sa))
            elif fn == 0x08:
                res = ('ret', g(rs) & 0xFFFFFFFF)
            elif fn == 0x18:  # R5900 mult rd, rs, rt
                p = s32(g(rs)) * s32(g(rt))
                st[1], st[0] = sx32(p), sx32(p >> 32)
                w64(rd, sx32(p))
            elif fn == 0x21:
                w64(rd, sx32(g(rs) + g(rt)))
            elif fn == 0x23:
                w64(rd, sx32(g(rs) - g(rt)))
            elif fn == 0x24:
                w64(rd, g(rs) & g(rt))
            elif fn == 0x25:
                w64(rd, g(rs) | g(rt))
            elif fn == 0x2D:
                w64(rd, g(rs) + g(rt))
            elif fn == 0x38:
                w64(rd, g(rt) << sa)
            elif fn == 0x3B:
                w64(rd, s64(g(rt)) >> sa)
            elif fn == 0x3C:
                w64(rd, g(rt) << (sa + 32))
            else:
                raise RuntimeError('special %x at %x' % (fn, pc))
        elif op == 0x03:  # jal
            w64(31, sx32(pc + 8))
            res = ('call', (npc & 0xF0000000) | ((w & 0x03FFFFFF) << 2))
        elif op == 0x09:
            w64(rt, sx32(g(rs) + simm))
        elif op == 0x0A:
            w64(rt, 1 if s64(g(rs)) < simm else 0)
        elif op == 0x0C:
            w64(rt, g(rs) & imm)
        elif op == 0x0D:
            w64(rt, g(rs) | imm)
        elif op == 0x0F:
            w64(rt, sx32(imm << 16))
        elif op in (0x04, 0x05):
            if (g(rs) == g(rt)) == (op == 0x04):
                res = ('br', (npc + (simm << 2)) & 0xFFFFFFFF)
        elif op == 0x06:  # blez
            if s64(g(rs)) <= 0:
                res = ('br', (npc + (simm << 2)) & 0xFFFFFFFF)
        elif op == 0x16:  # blezl
            res = ('br', (npc + (simm << 2)) & 0xFFFFFFFF) if s64(g(rs)) <= 0 else ('skip', None)
        elif op == 0x23:
            w64(rt, sx32(m.rn(ea, 4)))
        elif op == 0x2B:
            m.wn(ea, 4, g(rt))
        elif op == 0x37:
            w64(rt, m.rn(ea, 8))
        elif op == 0x3F:
            m.wn(ea, 8, g(rt))
        elif op in (0x1A, 0x1B, 0x2C, 0x2D):  # ldl / ldr / sdl / sdr, little-endian
            al, k = ea & ~7, ea & 7
            mm = m.rn(al, 8)
            if op == 0x1A:
                sh = 8 * (7 - k)
                w64(rt, ((mm << sh) | (g(rt) & ((1 << sh) - 1))) & M64)
            elif op == 0x1B:
                sh = 8 * k
                keep = (M64 ^ (M64 >> sh)) if sh else 0
                w64(rt, ((mm >> sh) | (g(rt) & keep)) & M64)
            elif op == 0x2C:
                sh = 8 * (7 - k)
                m.wn(al, 8, ((mm & (M64 ^ (M64 >> sh))) if sh else 0) | (g(rt) >> sh))
            else:
                sh = 8 * k
                m.wn(al, 8, (mm & ((1 << sh) - 1)) | ((g(rt) << sh) & M64))
        else:
            raise RuntimeError('op %x at %x' % (op, pc))
        r[0] = 0
        return res

    pc, steps = ENTRY, 0
    while True:
        steps += 1
        if steps > 4000000:
            raise RuntimeError('runaway at %x' % pc)
        kind, target = exec1(pc)
        if kind is None:
            pc += 4
        elif kind == 'skip':
            pc += 8
        else:
            k2, _ = exec1(pc + 4)  # the delay slot
            if k2 is not None:
                raise RuntimeError('a branch in the delay slot at %x' % (pc + 4))
            if kind == 'call':
                calls.append(record(m, r, st, target, g(29) & 0xFFFFFFFF))
                stub(m, r, st, seed, len(calls) - 1, target)
                pc += 8
            elif kind == 'ret':
                return calls, target, cov
            else:
                pc = target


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
#include "bossdeath_exact.h"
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
static std::vector<uint8_t> g_out;
static uint64_t g_seed, g_x;
static unsigned g_calls;
static const int64_t kLevels[] = {-3, -1, 0, 1, 2, 3, 4, 5, 6, 0x7FFFFFFF, -0x80000000LL};
static uint64_t nx()
{
    g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27;
    return g_x * 0x2545F4914F6CDD1DULL;
}
static void wr32(uint8_t *ram, uint32_t a, uint32_t v) { for (int i = 0; i < 4; ++i) ram[(a + i) & PS2_RAM_MASK] = (uint8_t)(v >> (8 * i)); }
static void putState(const R5900Context *c, uint32_t target, const uint8_t *ram, uint32_t sp)
{
    g_out.insert(g_out.end(), reinterpret_cast<const uint8_t *>(&target), reinterpret_cast<const uint8_t *>(&target) + 4);
    const uint8_t *p = reinterpret_cast<const uint8_t *>(c->r);
    g_out.insert(g_out.end(), p, p + 512);
    p = reinterpret_cast<const uint8_t *>(&c->hi);
    g_out.insert(g_out.end(), p, p + 8);
    p = reinterpret_cast<const uint8_t *>(&c->lo);
    g_out.insert(g_out.end(), p, p + 8);
    for (uint32_t i = 0; i < %(FRAME)du; ++i)
        g_out.push_back(ram[(sp + i) & PS2_RAM_MASK]);
}
namespace bossdeath_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    SET_GPR_U32(ctx, 29, sp);
    putState(ctx, target, rdram, sp);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if ((nx() & 3) == 0) wr32(rdram, %(LEVEL)du, (uint32_t)kLevels[nx() %% (sizeof(kLevels) / sizeof(kLevels[0]))]);
    if ((nx() & 3) == 0) { const uint64_t a = nx(); wr32(rdram, %(SHOW1)du, (nx() & 1) ? (uint32_t)a : 0u); }
    if ((nx() & 3) == 0) { const uint64_t a = nx(); wr32(rdram, %(SHOW2)du, (nx() & 1) ? (uint32_t)a : 0u); }
    if ((nx() & 3) == 0) for (int i = 0; i < 3; ++i) wr32(rdram, %(UVSHOW)du + 4u * i, (uint32_t)nx());
    if ((nx() & 3) == 0) for (int i = 0; i < 4; ++i) wr32(rdram, %(OFFS)du + 4u * i, (uint32_t)nx());
    if ((nx() & 7) == 0) wr32(rdram, %(FLAGS)du, (uint32_t)(nx() %% 4u));
    if ((nx() & 7) == 0) wr32(rdram, %(REQUEST)du, (uint32_t)(nx() %% 3u));
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        uint64_t lh[2];
        lh[0] = nx();
        lh[1] = nx();
        std::memcpy(&ctx->r[g], lh, 16);
    }
    ctx->hi = nx();
    ctx->lo = nx();
    const uint64_t v = nx();
    const uint32_t v32 = (nx() & 1) ? (uint32_t)(v %% 1200u) : (uint32_t)v;
    SET_GPR_U64(ctx, 2, (uint64_t)(int64_t)(int32_t)v32);
}
}
int main()
{
    uint8_t *ram = static_cast<uint8_t *>(std::calloc(PS2_RAM_SIZE + 64, 1));
    uint8_t *base = static_cast<uint8_t *>(std::malloc(PS2_RAM_SIZE + 64));
    for (;;)
    {
        uint64_t seed;
        uint32_t n;
        if (std::fread(&seed, 8, 1, stdin) != 1)
            break;
        alignas(16) R5900Context ctx;
        std::memset(&ctx, 0, sizeof(ctx));
        std::fread(ctx.r, 1, 512, stdin);
        std::fread(&ctx.hi, 8, 1, stdin);
        std::fread(&ctx.lo, 8, 1, stdin);
        std::fread(&n, 4, 1, stdin);
        std::vector<uint32_t> touched;
        for (uint32_t i = 0; i < n; ++i)
        {
            uint32_t ab[2];
            std::fread(ab, 4, 2, stdin);
            ram[ab[0] & PS2_RAM_MASK] = (uint8_t)ab[1];
            touched.push_back(ab[0] & PS2_RAM_MASK);
        }
        std::memcpy(base, ram, PS2_RAM_SIZE);
        g_out.clear();
        g_seed = seed;
        g_calls = 0;
        bossdeath_exact::run(ram, &ctx, nullptr);
        const uint32_t nc = g_calls;
        std::fwrite(&nc, 4, 1, stdout);
        std::fwrite(g_out.data(), 1, g_out.size(), stdout);
        g_out.clear();
        putState(&ctx, ctx.pc, ram, 0);
        g_out.resize(g_out.size() - %(FRAME)du);
        std::fwrite(g_out.data(), 1, g_out.size(), stdout);
        std::vector<uint32_t> diff;
        for (uint32_t pg = 0; pg < PS2_RAM_SIZE / 4096u; ++pg)
            if (std::memcmp(ram + pg * 4096u, base + pg * 4096u, 4096))
                for (uint32_t i = 0; i < 4096u; ++i)
                    if (ram[pg * 4096u + i] != base[pg * 4096u + i])
                    {
                        diff.push_back(pg * 4096u + i);
                        diff.push_back(ram[pg * 4096u + i]);
                    }
        const uint32_t nd = (uint32_t)(diff.size() / 2);
        std::fwrite(&nd, 4, 1, stdout);
        std::fwrite(diff.data(), 4, diff.size(), stdout);
        for (uint32_t pg = 0; pg < PS2_RAM_SIZE / 4096u; ++pg)
            if (std::memcmp(ram + pg * 4096u, base + pg * 4096u, 4096))
                std::memset(ram + pg * 4096u, 0, 4096);
        for (uint32_t a : touched)
            ram[a] = 0;
    }
    return 0;
}
'''

MUTANTS = {
    1: ('const uint32_t count = level + 1u;', 'const uint32_t count = level + 2u;'),
    2: ('return sra(v + (v >> 31), 1); };', 'return sra(v, 1); };'),
    3: ('SET_GPR_S32(ctx, 10, sp + A + R + 0x10u);', 'SET_GPR_S32(ctx, 10, sp + A + 0x20u);'),
    4: ('SET_GPR_S32(ctx, 11, 1);', 'SET_GPR_S32(ctx, 11, 0);'),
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
    hdr = open(os.path.join(WT, 'game/overrides/bossdeath_exact.h')).read()
    if mutant:
        a, b = MUTANTS[mutant]
        assert a in hdr, 'mutant %d: text not found' % mutant
        hdr = hdr.replace(a, b, 1)
    open(os.path.join(inc, 'bossdeath_exact.h'), 'w').write(hdr)
    src = os.path.join(tmp, 'drv.cpp')
    open(src, 'w').write(DRIVER % dict(FRAME=FRAME, LEVEL=LEVEL, SHOW1=SHOW1, SHOW2=SHOW2, UVSHOW=UVSHOW, OFFS=OFFS, FLAGS=FLAGS,
                                       REQUEST=REQUEST))
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-DUSE_SSE2NEON', '-DBOSSDEATH_HOST_TEST',
           '-I', inc, '-I', sse2neon_dir(), src, '-o', exe]
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd)


def make_case(seed, code):
    rng = random.Random(seed)
    r = [0] * 32
    for k in range(1, 32):
        r[k] = rng.getrandbits(128)
    sp = (0x01F00000 + rng.randrange(0, 0x40000)) & ~15
    r[29] = (r[29] & ~M64) | sx32(sp)
    st = [rng.getrandbits(64), rng.getrandbits(64)]
    init = {}

    def put(a, n, v):
        for i in range(n):
            init[(a + i) & 0x01FFFFFF] = (v >> (8 * i)) & 0xFF

    for i in range(-0x40, FRAME + 0x40):  # the frame and around it
        init[(sp - FRAME + i) & 0x01FFFFFF] = rng.randrange(256)
    for i, w in enumerate(code):
        put(ENTRY + 4 * i, 4, w)
    kind = rng.random()
    put(FLAGS, 4, 0 if kind < 0.25 else rng.choice([1, 2, 3, 0x80000000, rng.getrandbits(32)]))
    put(REQUEST, 4, rng.choice([0, 0, 1, rng.getrandbits(32)]))
    put(LEVEL, 4, rng.choice(LEVELS + [3, 4, 2, 1]))
    put(SHOW1, 4, rng.choice([0, 1, rng.getrandbits(32)]))
    put(SHOW2, 4, rng.choice([0, 1, rng.getrandbits(32)]))
    for i in range(3):
        put(UVSHOW + 4 * i, 4, rng.getrandbits(32))
    for i in range(4):
        put(OFFS + 4 * i, 4, rng.choice([rng.getrandbits(32), rng.randrange(0x6C00, 0x9400)]))
    return r, st, init, sp


def worker(job):
    exe, code, seeds = job
    cases = []
    blob = bytearray()
    for seed in seeds:
        r, st, init, sp = make_case(seed, code)
        cases.append((seed, r, st, init, sp))
        blob += struct.pack('<Q', seed)
        for k in range(32):
            blob += (r[k] & M128).to_bytes(16, 'little')
        blob += struct.pack('<QQ', st[0], st[1])
        blob += struct.pack('<I', len(init))
        for a, v in init.items():
            blob += struct.pack('<II', a, v)
    pr = subprocess.run([exe], input=bytes(blob), capture_output=True, timeout=3600)
    if pr.returncode:
        raise RuntimeError('driver failed: %s' % pr.stderr.decode()[-2000:])
    out = pr.stdout
    o = 0
    bad = []
    stats = {}
    cov = set()
    rec_size = 4 + 512 + 16 + FRAME
    for seed, r, st, init, sp in cases:
        m = Mem(init)
        rr = list(r)
        sst = [st[0], st[1]]
        calls, ret, c = interpret(code, m, rr, sst, seed)
        cov |= c
        n = struct.unpack_from('<I', out, o)[0]
        o += 4
        got = []
        for i in range(n):
            blk = out[o:o + rec_size]
            o += rec_size
            tgt = struct.unpack_from('<I', blk, 0)[0]
            regs = tuple(int.from_bytes(blk[4 + 16 * k:20 + 16 * k], 'little') for k in range(32))
            hl = struct.unpack_from('<QQ', blk, 4 + 512)
            got.append((tgt, regs, hl, bytes(blk[4 + 512 + 16:])))
        end = out[o:o + 4 + 512 + 16]
        o += 4 + 512 + 16
        pc = struct.unpack_from('<I', end, 0)[0]
        regs = tuple(int.from_bytes(end[4 + 16 * k:20 + 16 * k], 'little') for k in range(32))
        hl = struct.unpack_from('<QQ', end, 4 + 512)
        nd = struct.unpack_from('<I', out, o)[0]
        o += 4
        dv = struct.unpack_from('<%dI' % (2 * nd), out, o)
        o += 8 * nd
        hostmem = {dv[2 * i]: dv[2 * i + 1] for i in range(nd)}
        err = None
        lv = s32(int.from_bytes(bytes(init.get(LEVEL + i, 0) for i in range(4)), 'little'))
        flags0 = any(init.get(FLAGS + i, 0) for i in range(4))
        if len(got) != len(calls):
            err = 'call count %d, want %d' % (len(got), len(calls))
        else:
            for i, (want, have) in enumerate(zip(calls, got)):
                tgt = want[0]
                if have[0] != tgt:
                    err = 'call %d: target %x, want %x' % (i, have[0], tgt)
                    break
                for k in KEPT + ARGS.get(tgt, []):
                    if want[1][k] != have[1][k]:
                        err = 'call %d (%x, ra %x): r%d %032x, want %032x' % (i, tgt, want[1][31] & 0xFFFFFFFF, k, have[1][k], want[1][k])
                        break
                if err:
                    break
                if want[3] != have[3]:
                    j = next(j for j in range(FRAME) if want[3][j] != have[3][j])
                    err = 'call %d (%x, ra %x): frame byte sp+%x %02x, want %02x' % (i, tgt, want[1][31] & 0xFFFFFFFF, j, have[3][j], want[3][j])
                    break
        if not err:
            if pc != ret:
                err = 'pc %x, want %x' % (pc, ret)
            else:
                for k in range(32):
                    if regs[k] != rr[k]:
                        err = 'end: r%d %032x, want %032x' % (k, regs[k], rr[k])
                        break
            if not err and tuple(hl) != (sst[0], sst[1]):
                err = 'end: hi / lo %x %x, want %x %x' % (hl[0], hl[1], sst[0], sst[1])
            if not err:
                want_mem = m.changed()
                if want_mem != hostmem:
                    ks = sorted(set(want_mem) ^ set(hostmem) | {a for a in want_mem if hostmem.get(a) != want_mem[a]})
                    err = 'end: memory differs at %d bytes, first %x (%s / want %s)' % (len(ks), ks[0], hostmem.get(ks[0]), want_mem.get(ks[0]))
        nglow = sum(1 for c in calls if c[0] == 0x1C39E8)
        key = 'glow runs %d' % nglow
        stats[key] = stats.get(key, 0) + 1
        blur = sum(1 for c in calls if c[0] == 0x1C5548)
        stats['spriteTexFast calls %s' % ('0' if blur == 0 else '1-4' if blur <= 4 else '5-9' if blur <= 9 else '10+')] = stats.get('spriteTexFast calls %s' % ('0' if blur == 0 else '1-4' if blur <= 4 else '5-9' if blur <= 9 else '10+'), 0) + 1
        if err:
            bad.append((seed, err, 'level %d flags0 %s' % (lv, flags0)))
    stats = {k: v for k, v in stats.items() if v}
    return bad, stats, cov


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=16)
    ap.add_argument('--jobs', type=int, default=4)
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
    code = [elf.read32(x) for x in range(ENTRY, END, 4)]
    with tempfile.TemporaryDirectory() as tmp:
        exe, cmd = build(tmp, a.mutant)
        print('host build: %s' % cmd)
        seeds = [a.seed * 1000003 + i for i in range(a.cases)]
        nb = max(1, a.jobs * 4)
        batches = [(exe, code, seeds[i::nb]) for i in range(nb)]
        with mp.get_context('fork').Pool(a.jobs) as pool:
            res = pool.map(worker, batches)
    bad = [b for r in res for b in r[0]]
    stats = {}
    for r in res:
        for k, v in r[1].items():
            stats[k] = stats.get(k, 0) + v
    cov = set().union(*(r[2] for r in res))
    allpc = [x for x in range(ENTRY, END, 4) if elf.read32(x) != 0]
    miss = [x for x in allpc if x not in cov]
    print('instructions run (nops left out): %d of %d%s' % (len(allpc) - len(miss), len(allpc), (', not run: ' + ' '.join('%x' % x for x in miss)) if miss else ''))
    for k in sorted(stats, key=str):
        print('  %-40s %d' % (k, stats[k]))
    for s, e, info in bad[:8]:
        print('DIFF seed %d: %s (%s)' % (s, e, info))
    print('nb16_bdecheck: %d cases%s, %d differ' % (a.cases, ' (mutant %d)' % a.mutant if a.mutant else '', len(bad)))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
