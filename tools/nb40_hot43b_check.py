#!/usr/bin/env python3
"""nb40_hot43b_check.py (round NB40, docs/decomp_nb40.md): game/overrides/motion_step.cpp (manager_sub_010D1A10) and
math_leaves.cpp's asinF (__ieee754_asinf), host C++, against the bodies they replace as the release ran them:
decomp_hot43b.cpp at git 46a3c8fe (nb39): round 43's motionStep; asinF = round 122's char122::quat::asin (quat122 on: x in
[-1, 1], asin in plain floats) else round 43 / NB14's asinFOld (the code's fdlibm asinf).

One host driver (nb34's stubs and slow guest accessors, sse2neon, -O1 -fno-strict-aliasing -ffp-contract=off
-frounding-math), both float modes (the job's parity). The old pieces are cut verbatim out of the old files; math_leaves.cpp's
asinF is cut out of the tree's file (the rest of that file is NB39's, proven there).

motionStep's callees (GetCharacterClass, GetMotionFrame, the two matchers) are one stand-in both sides share: it records
the target, ra, sp, every general register (128 bits), f0-f31, fcr31, the frame window's and the world's hashes, then
answers from a generator seeded by that record: GetCharacterClass the world's class (1 in 30 another block), the matchers 0,
1, a negative value or one with only the upper half set; one time in four a hazard write into the class (the request flag,
the request words, the record's handle / time / rates, the current request) or the frame; caller-saved registers
scrambled. The world: the class (0x1100 bytes, random words; the request flag 0 / 1 / other, the request equal to the current
one 1 in 3, the handle 0 1 in 4, the handle-rate flag), the handle (+0x3c / +0x40 / +0x5c), the out record (a0), floats from
the usual generator (1 in 40 odd patterns).
asinF: x uniform in [-1, 1], +-1 exactly, just past +-1, small, +-0, denormals, huge, the EE's exponent-255 patterns.

Compared after each call: the call records; every byte of the world (arena, the stack window, the low 8 KB; every 16th case
all 32 MB); every general register (128 bits), hi / lo, f0-f31, fcr31, vf0-vf31, ACC, pc.

usage: nb40_hot43b_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402

OLD_REV = '46a3c8fe'  # nb39
NAMES = ('motionStep', 'asinF')

MUTANTS = {  # (file, text, replacement)
    1: ('motion_step.cpp', '        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0xB0u;', '        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0xA0u;'),
    2: ('motion_step.cpp', '        if (cls->requestOn == 0)\n            cls->current = 0u;', '        if (cls->requestOn == 0)\n            (void)0;'),
    3: ('motion_step.cpp', '        else if (cls->request[0] != cls->current)', '        else if (true)'),
    4: ('motion_step.cpp', '            cls->currentFrom = g.word(sp + 0x18u);', '            cls->currentFrom = g.word(sp + 0x1Cu);'),
    5: ('motion_step.cpp', '            g.word(sp + 0x20u, 1u);', '            g.word(sp + 0x20u, 0u);'),
    6: ('motion_step.cpp', '                const bool before = lt(h->at, cls->rateUntil);', '                const bool before = le(h->at, cls->rateUntil);'),
    7: ('motion_step.cpp', '                c->fcr31 = before ? (c->fcr31 | 0x800000u) : (c->fcr31 & ~0x800000u);', '                (void)0;'),
    8: ('motion_step.cpp', '                    f5 = h->rate;', '                    f5 = h->at;'),
    9: ('motion_step.cpp', '            f12 = fmul(f12, f4);\n', ''),
    10: ('motion_step.cpp', '            f12 = fmul(f12, f5);', '            f12 = fmul(f12, f3);'),
    11: ('motion_step.cpp', '            const float f1 = fmul(f12, fromBits(0x3D088888u)); // 1 / 30', '            const float f1 = fmul(f12, fromBits(0x3D088889u));'),
    12: ('motion_step.cpp', '            g.word(sp + 0xCu, time);', '            g.word(sp + 0x8u, time);'),
    13: ('motion_step.cpp', '            t.setF(0, fromBits(time));', '            t.setF(0, f1);'),
    14: ('motion_step.cpp', '            t.setF(13, speed);', '            t.setF(13, f12);'),
    15: ('motion_step.cpp', '            t.set(6, handleAt + 0x50u);', '            t.set(6, handleAt + 0x40u);'),
    16: ('motion_step.cpp', '            g.word(sp + 0x20u, t.get32(2));', '            g.word(sp + 0x24u, t.get32(2));'),
    17: ('motion_step.cpp', '        out->first = request ? requestA : 0u;', '        out->first = requestA;'),
    18: ('motion_step.cpp', '        fr->request[1] = requestB;', '        fr->request[1] = requestA;'),
    19: ('motion_step.cpp', '        out->zero = 0u;', '        (void)0;'),
    20: ('motion_step.cpp', '            out->second = second;', '            (void)0;'),
    21: ('motion_step.cpp', '            t.set(8, first); // 010CF210', '            t.set(8, second); // 010CF210'),
    22: ('motion_step.cpp', '            t.set(3, requestB);', '            t.set(3, first);'),
    23: ('motion_step.cpp', '            tryDefault = t.get(2) == 0u; // (negative: no default; not 0: matched)', '            tryDefault = t.get32(2) == 0u;'),
    24: ('motion_step.cpp', '            t.set(7, s5);\n            t.call(kMatchDefault', '            t.set(7, s5 + 4u);\n            t.call(kMatchDefault'),
    25: ('motion_step.cpp', '        copy40(g, recordAt, sp);', '        copy40(g, recordAt, sp + 8u);'),
    26: ('motion_step.cpp', '        std::memcpy(&v0, g.p<uint8_t>(sp + 0x30u), 8);', '        std::memcpy(&v0, g.p<uint8_t>(sp + 0x30u), 4);'),
    27: ('motion_step.cpp', '        cls->requestOn = 0;\n', ''),
    28: ('motion_step.cpp', '        for (uint32_t i = 0; i < 0x40u; i += 8u)', '        for (uint32_t i = 0; i < 0x38u; i += 8u)'),
    29: ('motion_step.cpp', '            float f12 = toFloat(h->frames);', '            float f12 = fromBits(static_cast<uint32_t>(h->frames));'),
    30: ('motion_step.cpp', '        const uint32_t s5 = fr->copy.handle;', '        const uint32_t s5 = rec->handle;'),
    31: ('math_leaves.cpp', '        if (x >= -1.0f && x <= 1.0f)\n            t.setF(0, std::asin(x));', '        if (x >= -1.0f && x < 1.0f)\n            t.setF(0, std::asin(x));'),
    32: ('math_leaves.cpp', '            t.setF(0, ps2FpuDivide(t.c->fcr31, d, d));\n        }\n        t.c->pc = t.get32(31);\n    }\n    void acosExact',
         '            uint32_t f = 0u;\n            t.setF(0, ps2FpuDivide(f, d, d));\n        }\n        t.c->pc = t.get32(31);\n    }\n    void acosExact'),
    33: ('math_leaves.cpp', '            const float d = fsub(x, x);\n            t.setF(0, ps2FpuDivide(t.c->fcr31, d, d));\n        }\n        t.c->pc = t.get32(31);\n    }\n    void acosExact',
         '            const float d = fsub(x, x);\n            t.setF(0, ps2FpuDivide(t.c->fcr31, x, d));\n        }\n        t.c->pc = t.get32(31);\n    }\n    void acosExact'),
    34: ('math_leaves.cpp', '            t.setF(0, std::asin(x));\n        else', '            t.setF(0, std::asin(-x));\n        else'),
    35: ('motion_step.cpp', '            if (cls->handleRate != 0)', '            if (cls->handleRate > 0)'),
}


def git_show(path):
    return subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (OLD_REV, path)], capture_output=True, text=True, check=True).stdout


def old_body():
    t = git_show('game/overrides/decomp_hot43b.cpp')
    i = t.index('namespace decomp_hot43b\n{\n    using sotc_decomp::callGuest;')
    head = t[i:t.index('    // ---- CalcLightLayoutObj', i)]
    a = t.index('    // ---- manager_sub_010D1A10')
    body = t[a:t.index('// Round 122 (SOTC_QUAT122): asinf in plain floats first', a)]
    c = git_show('game/overrides/decomp_char122.cpp')
    ff = c[c.index('        // A float function of f12 (and f13).'):c.index('        bool acos(uint8_t *rdram')]
    asin = c[c.index('        bool asin(uint8_t *rdram'):c.index('        // iosGetSinCosf(a0, f12): (cos, sin, 0, 0) at a0')]
    out = head + '    constexpr uint32_t kGetCharacterClass = 0x010C0A70u;\n' + body
    out += 'namespace char122::quat\n{\n    using Fn = void (*)(uint8_t *, R5900Context *, PS2Runtime *);\n    using sotc_decomp::returnTo;\n' + ff + asin + '}\n'
    out += 'namespace decomp_hot43b\n{\n    void asinF(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)\n    {\n' \
           '        if (!char122::quat::asin(rdram, ctx, runtime, asinFOld))\n            asinFOld(rdram, ctx, runtime);\n    }\n}\n'
    return out


def new_asin(src):
    i = src.index('    void asinF(uint8_t *block, R5900Context *c, PS2Runtime *rt)')
    j = src.index('    void acosExact', i)
    return 'namespace math_leaves\n{\n    using namespace host_kit;\n' + src[i:j] + '}\n'


DRIVER = r'''
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <chrono>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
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
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp) { std::abort(); }
#include "sotc_decomp.h"
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        calleeStub(rdram, ctx, target, ra, sp);
        ctx->pc = ra;
    }
}
#include "host_kit.h"
#include "old_body.inc"
#include "motion_step.cpp"
#include "asin_new.inc"

struct Rng
{
    uint64_t x;
    uint64_t next() { x ^= x >> 12; x ^= x << 25; x ^= x >> 27; return x * 0x2545F4914F6CDD1DULL; }
    uint32_t u32() { return (uint32_t)(next() >> 32); }
    uint32_t small(uint32_t n) { return (uint32_t)(next() % n); }
    bool chance(uint32_t n) { return small(n) == 0; }
    double unif() { return (double)(next() >> 11) * (1.0 / 9007199254740992.0); }
};
static Rng g_rng;
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static float bitsf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
static uint32_t oddBits(Rng &r)
{
    const uint32_t s = r.small(2) << 31;
    switch (r.small(6))
    {
    case 0: return s;
    case 1: return s | (1u + r.small((1u << 23) - 1u));
    case 2: return s | ((250u + r.small(5)) << 23) | r.small(1u << 23);
    case 3: return s | 0x7F800000u | r.small(1u << 23);
    case 4: return s | 0x7F7FFFFFu;
    default: return s | ((1u + r.small(3)) << 23) | r.small(1u << 23);
    }
}
static float rf(Rng &r, double lo, double hi) { return (float)(lo + (hi - lo) * r.unif()); }
static uint32_t val(Rng &r, double lo, double hi) { return r.chance(40) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static uint64_t sxd(uint32_t v) { return (uint64_t)(int64_t)(int32_t)v; }

static const uint32_t kArena = 0x00800000u, kArenaSize = 0x10000u, kLowHi = 0x2000u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_top, g_cls, g_handle;
static int g_fn;
static bool g_hazardOn, g_quiet, g_bench;
static std::vector<uint64_t> *g_log;
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }

static void worldMotion(Rng &r, uint8_t *ram)
{
    const uint32_t cls = alloc(r, 0x1100u);
    for (uint32_t a = cls; a < cls + 0x1100u; a += 4) put32(ram, a, r.chance(2) ? val(r, -3, 3) : r.u32());
    g_cls = cls;
    ram[cls + 0xC40u] = (uint8_t)(r.chance(3) ? 0u : r.chance(2) ? 1u : r.u32());
    if (r.chance(3)) put32(ram, cls + 0x430u, *(uint32_t *)(ram + cls + 0xC44u));
    ram[cls + 0x362u] = (uint8_t)(r.chance(2) ? 0u : r.u32());
    const uint32_t h = alloc(r, 0x60u);
    for (uint32_t a = h; a < h + 0x60u; a += 4) put32(ram, a, val(r, -3, 3));
    put32(ram, h + 0x5Cu, r.chance(8) ? r.u32() : r.small(200));
    if (r.chance(3)) put32(ram, h + 0x40u, *(uint32_t *)(ram + cls + 0x10CCu));
    g_handle = h;
    put32(ram, cls + 0x1C0u, r.chance(4) ? 0u : h);
    const uint32_t out = alloc(r, 0x10u);
    for (uint32_t k = 0; k < 4; ++k) put32(ram, out + 4u * k, r.u32());
    g_entry.r[4][0] = withUpper(r, out);
    g_entry.r[5][0] = r.next();
    g_entry.f[12] = bitsf(val(r, -2, 2));
}
static void worldAsin(Rng &r)
{
    float x;
    switch (r.small(10))
    {
    case 0: x = r.chance(2) ? 1.0f : -1.0f; break;
    case 1: x = bitsf(fbits(r.chance(2) ? 1.0f : -1.0f) + 1u + r.small(4)); break;
    case 2: x = bitsf(oddBits(r)); break;
    case 3: x = rf(r, -1e-6, 1e-6); break;
    case 4: x = rf(r, -5, 5); break;
    case 5: x = bitsf(fbits(r.chance(2) ? 1.0f : -1.0f) - 1u - r.small(4)); break;
    default: x = rf(r, -1, 1);
    }
    g_entry.f[12] = x;
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    std::memset(ram + kArena, 0, kArenaSize);
    g_top = kArena + 0x100u;
    randomRegs(r);
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x300u;
    g_winHi = entrySp + 0x100u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    if (g_fn == 0) worldMotion(r, ram); else worldAsin(r);
    g_entry.r[29][0] = sxd(entrySp);
    g_entry.r[31][0] = sxd(0x01100000u + 8u * r.small(64));
    std::memset(ram, 0, kLowHi);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
}

static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { SET_GPR_U64(c, 2, target == 0x010C0A70u ? g_cls : 0u); return; }
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 0; f < 32; ++f) L.push_back(fbits(c->f[f]));
    L.push_back(c->fcr31);
    L.push_back(hashMem(ram, g_winLo, g_winHi));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    Rng r{seed | 1};
    uint64_t v0 = r.next();
    if (target == 0x010C0A70u) v0 = r.chance(30) ? sxd(kArena + 0x40u) : withUpper(r, g_cls);
    else if (target == 0x010CF210u || target == 0x010D01A8u)
        switch (r.small(5)) { case 0: case 1: v0 = 0; break; case 2: v0 = 1; break; case 3: v0 = (uint64_t)-1 - r.small(5); break; default: v0 = (uint64_t)(1u + r.small(3)) << 32; }
    if (g_hazardOn && r.chance(4))
    {
        const uint32_t cls = g_cls;
        switch (r.small(9))
        {
        case 0: ram[cls + 0xC40u] = (uint8_t)(r.chance(2) ? 0u : r.u32()); break;
        case 1: put32(ram, cls + 0xC44u, r.u32()); break;
        case 2: put32(ram, cls + 0xC48u, r.u32()); break;
        case 3: put32(ram, cls + 0x1C0u, r.chance(2) ? 0u : g_handle); break;
        case 4: put32(ram, cls + 0x1C8u, r.u32()); break;
        case 5: put32(ram, cls + 0x1DCu, val(r, -2, 2)); break;
        case 6: put32(ram, cls + 0x430u, r.u32()); break;
        case 7: put32(ram, sp + 4u * r.small(20), r.u32()); break;
        default: put32(ram, (uint32_t)GPR_U64(c, 4) & ~3u, r.u32()); break;
        }
    }
    for (int i : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (g_quiet || r.chance(3)) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    if (g_quiet) return;
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}

typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static Body oldBody(int fn) { return fn == 0 ? decomp_hot43b::motionStep : decomp_hot43b::asinF; }
static Body newBody(int fn) { return fn == 0 ? motion_step::step : math_leaves::asinF; }
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = g_fn == 0 ? 0x010D1A10u : 0x001DE1A0u;
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    fn(g_ram[side], &c, &g_rt);
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, int cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF fn %d case %d: memory %s at %08x: old %02x new %02x\n", g_fn, cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        struct B { int fn; int path; const char *name; };
        const B bs[] = {{0, 0, "motionStep, a handle with its own rate, the request set"}, {0, 1, "motionStep, no handle, no request"}, {1, 0, "asinF in range"}, {1, 1, "asinF out of range"}};
        for (const B &b : bs)
        {
            g_fn = b.fn;
            Rng r{0x5EEDULL + (uint64_t)b.fn * 77 + (uint64_t)b.path};
            for (int tries = 0; tries < 100000; ++tries)
            {
                makeWorld(r);
                const uint8_t *ram = g_ram[0];
                bool good;
                if (b.fn == 0)
                {
                    uint32_t h; std::memcpy(&h, ram + g_cls + 0x1C0u, 4);
                    good = b.path == 0 ? (h != 0 && ram[g_cls + 0x362u] != 0 && ram[g_cls + 0xC40u] != 0) : (h == 0 && ram[g_cls + 0xC40u] == 0);
                }
                else
                    good = b.path == 0 ? (g_entry.f[12] >= -1.0f && g_entry.f[12] <= 1.0f) : !(g_entry.f[12] >= -1.0f && g_entry.f[12] <= 1.0f);
                if (good) break;
            }
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    // (the world as made: each call re-runs on it; the class's request flag is put back outside the timed loop's work: both sides the same)
                    Body f = side ? newBody(b.fn) : oldBody(b.fn);
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i) runSide(side, f, c, log);
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; best of 7)\n", b.name, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[2] = {0, 0}, done[2] = {0, 0}, calls = 0;
    for (int cs = 0; cs < cases * (only >= 0 ? 1 : 2); ++cs)
    {
        g_fn = only >= 0 ? only : cs % 2;
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, oldBody(g_fn), c[0], log[0]);
        runSide(1, newBody(g_fn), c[1], log[1]);
        ++done[g_fn];
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF fn %d case %d: call records differ at word %zu (old %zu words, new %zu)\n", g_fn, cs, i, log[0].size(), log[1].size());
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0) { ok = false; std::printf("DIFF fn %d case %d: r%d\n", g_fn, cs, r); }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF fn %d case %d: hi / lo\n", g_fn, cs); }
        for (int f = 0; f < 32; ++f)
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF fn %d case %d: f%d old %08x new %08x (x %08x)\n", g_fn, cs, f, fbits(c[0].f[f]), fbits(c[1].f[f]), fbits(g_entry.f[12])); }
        for (int v = 0; v < 32; ++v)
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF fn %d case %d: vf%d\n", g_fn, cs, v); }
        if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF fn %d case %d: ACC\n", g_fn, cs); }
        if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF fn %d case %d: fcr31 old %08x new %08x\n", g_fn, cs, c[0].fcr31, c[1].fcr31); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF fn %d case %d: pc\n", g_fn, cs); }
        if (!ok) { ++bad[g_fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[0] + bad[1] > 40) break; }
    }
    std::printf("RESULT %u %u %u %u %u\n", done[0], bad[0], done[1], bad[1], calls);
    return 0;
}
'''


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB)
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in ('motion_step.cpp', 'math_leaves.cpp')}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    open(os.path.join(inc, 'motion_step.cpp'), 'w').write(srcs['motion_step.cpp'])
    open(os.path.join(inc, 'asin_new.inc'), 'w').write(new_asin(srcs['math_leaves.cpp']))
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(DRIVER)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=40)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in ('motion_step.cpp', 'asin_new.inc', 'old_body.inc'):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'hot43b-' + f + '.cov.txt'), 'w').write(show)
                zero = [l for l in show.split('\n') if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l)]
                unrun = [l for l in show.split('\n') if re.match(r'\s*\d+\|\s*0\|', l)]
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero[:100]:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:100]:
                    print('  ' + l.rstrip())
    tot = [0] * 5
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    nd = tot[1] + tot[3]
    print('%d guest calls' % tot[4])
    print('nb40_hot43b_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0] + tot[2], nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
