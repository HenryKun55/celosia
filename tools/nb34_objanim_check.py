#!/usr/bin/env python3
"""nb34_objanim_check.py (round NB34, docs/decomp_nb34.md): game/overrides/obj_anim.cpp (execObjectAnimation =
ExecObjectAnimation, updateObjectGeo = 0x1103fc8, getObjectAnimationFloatFrame = GetObjectAnimationFloatFrame,
directNodeQuatPos = GetMotionDirectResourceNodeQuaternionPosFloatFrame, as host C++) against the bodies they replace:
decomp_hot46i.cpp at git nb33 (round 46 / 48's statements on the thread's context), both compiled for the host into one
driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each
job alternates the host's default float mode and the game thread's (ps2SetEeFloatingPointMode).

The nested call: ExecObjectAnimation's sampler runs for real on each side (old calls old, new calls new). Every other
callee is a stand-in both sides share: it records what it can observe (the target, ra, sp; every general register at 128
bits; f12 / f13 / f20-f31; VU0 vf5-vf10, vf18, vf26, vf28; hashes of the frame window and the world), then, from a
generator seeded by that record: GetLayoutClass returns one of the world's classes, ClipPoint 0 / 1, the camera context a
record; a quaternion (or the key array) at a0, a position at a1, v0 / f0; one time in six a write into a record the body
reads later (the read-order hazard); the caller-saved registers scrambled (half the cases "quiet": only v0 / f0).
t4b_hooks::flag is recorded too. The ELF's constant words are in both memories: the channel jump table (0x1193270), the
jal site of iosResetCpuRapCounter, the two relocated constants' lui / addiu pairs (their targets random per case).
Compared after the call: the call records in order; every byte of the world (its records in a 256 KB arena, the frame
window around sp, the low 8 KB) and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f12 / f13 /
f20-f31, VU0 vf5-vf10 and vf18 (nb_abi: the callers read vf5.yzw / vf6.w / vf7.w / vf8.w / vf9.w / vf10.yzw / vf18.yzw),
pc. Not compared (read by nothing: the IN sets and the callers' reads): f0-f11 / f14-f19, fcr31, vf4 / vf11-vf17, ACC,
Q, the VU0 status.

usage: nb34_objanim_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
  --cases: cases per function (default 24 000; --fn 0-3: one function only); exit 1 on any difference;
  --mutant K: a wrong copy of obj_anim.cpp (expects differences); --cov: line / branch coverage of both sides (llvm-cov);
  --bench: old / new ns a call with instant callees (a host estimate).
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT))) if '/.claude/worktrees/' in WT else WT
OLD_REV = 'd255b669'  # nb33
sys.path.insert(0, TOOLS)

STUB_H = open(os.path.join(TOOLS, 'nb19_addcheck.py')).read().split("STUB_H = r'''", 1)[1].split("'''", 1)[0]
SOTC_DECOMP_STUB = r'''#pragma once
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include <cstring>
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp);
    // the slot holds the function: the sampler (ExecObjectAnimation's nested call) runs, every other target is the stand-in
    inline void callNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, PS2Runtime::RecompiledFunction known, uint32_t ra, uint32_t sp)
    {
        if (target != 0x010B1458u) return callGuest(rdram, ctx, runtime, target, ra, sp);
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        known(rdram, ctx, runtime);
        if (ctx->pc != ra || GPR_U32(ctx, 29) != sp) std::abort();
    }
    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4); return v; }
    inline uint32_t relocated(const uint8_t *rdram, uint32_t hi, uint32_t lo)
    {
        return (codeWord(rdram, hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(rdram, lo) & 0xFFFFu)));
    }
    inline uint32_t jalTarget(const uint8_t *rdram, uint32_t at) { return (codeWord(rdram, at) & 0x03FFFFFFu) << 2; }
}
#define SOTC_DECOMP_FUNCTION(address, name, fn)
'''
OTHER_STUBS = {
    'sotc_p2.h': '#pragma once\nnamespace sotc_p2 { struct Scope { explicit Scope(int) {} }; }\n',
    'y3_objanim.h': '#pragma once\n#include "ps2_runtime.h"\nnamespace y3 { inline bool on() { return false; } inline int execBracket() { return -1; }\n'
                    '  inline bool execObjectAnimation(uint8_t *, R5900Context *, PS2Runtime *) { return false; } }\n',
    't4b_hooks.h': '#pragma once\n#include "ps2_runtime.h"\nnamespace t4b_hooks { void flag(const PS2Runtime *, uint32_t object, int which, uint8_t v, bool create); }\n',
    'partclock_exact.h': '#pragma once\n',
}

MUTANTS = {  # (text, replacement) in obj_anim.cpp
    # execObjectAnimation
    1: ('        const uint32_t part = kindTest == 0u ? object + 0x20u : 0u;', '        const uint32_t part = kindTest == 0u ? object + 0x10u : 0u;'),
    2: ('    inline bool animatedWithoutTarget(int32_t type) { return (type >= 15 && type < 29) || (type >= 32 && type < 36); }',
        '    inline bool animatedWithoutTarget(int32_t type) { return (type >= 15 && type < 29) || (type >= 32 && type < 35); }'),
    3: ('                if (p->bound != 0 && p->doneOnce != 0)', '                if (p->bound != 0 || p->doneOnce != 0)'),
    4: ('                        fr->tenth = extra;\n', '                        fr->tenth = to;\n'),
    5: ('                        t.set64(18, sx(ids));\n', '                        t.set64(18, sx(ids - 4u));\n'),
    6: ('                fr->result = t.get32(2);\n', ''),
    # updateObjectGeo
    7: ('        n2 = sel<1>(n2, vaddK<1, 1>(n2, bc<3>(n2)));\n', ''),
    8: ('            fr->matrix[3] = sel<8>(fr->nodePos, unitW());', '            fr->matrix[3] = fr->nodePos;'),
    # (round NB34: the first mutant 9, the node == 0 test dropped, is equivalent: node 0's word has bit 16 clear; replaced)
    9: ('            nodeQuat = g.word(animCls + 0x154u) + (static_cast<uint32_t>(node) << 4);', '            nodeQuat = g.word(animCls + 0x154u) + (static_cast<uint32_t>(node) << 6);'),
    10: ('                else if (eq(scale, 0.0f))', '                else if (le(scale, 0.0f))'),
    11: ('            t.set(5, mode != 2 ? 1u : (clipped ? 0u : 1u));', '            t.set(5, mode != 2 ? 1u : (clipped ? 1u : 0u));'),
    12: ('        t.vf(6) = v6;\n        t.set(5, sp + 0x60u);', '        t.set(5, sp + 0x60u);'),
    13: ('            const float x = -g.flt(cls + 0x40u), z = -g.flt(cls + 0x48u);', '            const float x = -g.flt(cls + 0x40u), z = -g.flt(cls + 0x44u);'),
    # getObjectAnimationFloatFrame
    14: ('        c1A40, c1C88, c1C88, c1A20, c1A40, c1A60, c1A80, c1A80, cVersioned, c16A8,               // 21-30',
         '        c1A40, c1C88, c1C88, c1A20, c1A40, c1A60, c1A80, c1A60, cVersioned, c16A8,               // 21-30'),
    # (round NB34: the first 15, (flags & 7) >> 1, and the first 17, frac0 for the slot just written, are equivalent; replaced)
    15: ('                g.word(value + 0x38u, (flags & 6u) >> 1);', '                g.word(value + 0x38u, (flags & 6u) >> 2);'),
    16: ('        const V v8 = sel<8>(t.vf(8), vsubK<1, 0>(unitW(), bc<0>(v7)));', '        const V v8 = sel<8>(t.vf(8), vsubK<1, 0>(unitW(), bc<1>(v7)));'),
    17: ('                const uint32_t format = g.byte(data); // s0\n                const float frac = fromBits(fr->frac3);', '                const uint32_t format = g.byte(data + 1u); // s0\n                const float frac = fromBits(fr->frac3);'),
    18: ('                const bool late = le(step, frame);', '                const bool late = lt(step, frame);'),
    19: ('                g.byte(flagsOut + 2u, static_cast<uint8_t>(b2 | b0));', '                g.byte(flagsOut + 2u, static_cast<uint8_t>(b2 | b1));'),
    20: ('            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));',
         '            t.hiLo(sx(static_cast<uint32_t>(product)), sx(static_cast<uint32_t>(product >> 32)));'),
    21: ('                const bool old = g.shalf(anim) < 11;', '                const bool old = g.shalf(anim) <= 11;'),
    # directNodeQuatPos
    22: ('            if (eq(f12, 0.0f) && lt(0.0f, frame))', '            if (eq(f12, 0.0f))'),
    23: ('            t.set64(7, g.half(motion + 4u));', '            t.set(7, g.shalf(motion + 4u));'),
    24: ('                fr->rot = quatMul(g.q((static_cast<uint32_t>(a) << 4) + keys), fr->rot);', '                fr->rot = quatMul(fr->rot, g.q((static_cast<uint32_t>(a) << 4) + keys));'),
    25: ('            t.vf(18) = v18;\n', ''),
    26: ('            const V v10 = apply4<1, 0>(m.r0, m.r1, m.r2, v18, v8);', '            const V v10 = apply4<1, 0>(m.r0, m.r1, m.r2, k, v8);'),
}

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
#include "sotc_p2.h"
#include "y3_objanim.h"
#include "t4b_hooks.h"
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
static std::vector<uint64_t> *g_log;
namespace t4b_hooks
{
    void flag(const PS2Runtime *, uint32_t object, int which, uint8_t v, bool create)
    {
        g_log->push_back(0xF1A6000000000000ULL | ((uint64_t)object << 16) | ((uint64_t)which << 8) | v | ((uint64_t)create << 40));
    }
}
namespace key_sample
{
    void keyVec3(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
    void posKeyLerp(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
    void optionNodeSample(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
    void objectAnimSample(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
}
#include "old_body.inc"
#include "obj_anim.cpp"

// ---- random -------------------------------------------------------------------------------------------------------------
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
    case 0: return s;                                                   // +-0
    case 1: return s | (1u + r.small((1u << 23) - 1u));                 // denormal
    case 2: return s | ((250u + r.small(5)) << 23) | r.small(1u << 23); // huge
    case 3: return s | 0x7F800000u | r.small(1u << 23);                 // exponent 255 (a number on the PS2)
    case 4: return s | 0x7F7FFFFFu;                                      // the clamp value
    default: return s | ((1u + r.small(3)) << 23) | r.small(1u << 23);  // the smallest normals
    }
}
static float rf(Rng &r, double lo, double hi) { return (float)(lo + (hi - lo) * r.unif()); }
static uint32_t val(Rng &r, double lo, double hi) { return r.chance(40) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static uint64_t sxd(uint32_t v) { return (uint64_t)(int64_t)(int32_t)v; }

// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kJumpTable = 0x01193270u;
static const uint32_t kStatic[][2] = {{0x0110A190u, 0}, {0x01104280u, 0}, {0x01104284u, 0}, {0x010B2C10u, 0}, {0x010B2C18u, 0}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi; // the stack window
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static int g_fn;  // 0 execObjectAnimation, 1 updateObjectGeo, 2 getObjectAnimationFloatFrame, 3 directNodeQuatPos
static uint32_t g_top;
static uint32_t g_classes[4];  // updateObjectGeo: GetLayoutClass's answers
static uint32_t g_camera;
static uint32_t g_keyCount;    // directNodeQuatPos: GetMotionFloatFrameNoCaribration's key count
static uint32_t g_spare[4];    // pointers a hazard write may put in a record
static uint32_t g_anims[2];    // execObjectAnimation: the animations a hazard write may put in the part

static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, val(r, lo, hi)); }
static void putQuat(uint8_t *ram, Rng &r, uint32_t a)
{
    if (r.chance(30)) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(2) ? 0u : 0x80000000u); return; }
    float q[4]; double n = 0;
    for (int i = 0; i < 4; ++i) { q[i] = rf(r, -1, 1); n += (double)q[i] * q[i]; }
    n = std::sqrt(n) + 1e-9;
    const bool skew = r.chance(6);
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(50) ? oddBits(r) : fbits((float)(q[i] / n * (skew ? 1.7 : 1.0))));
}
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;

static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }

static void setWindow(Rng &r, uint8_t *ram, uint32_t below)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - below - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
}
static uint32_t frameVal(Rng &r, int32_t count)
{
    switch (r.small(9))
    {
    case 0: case 1: return fbits((float)(int)r.small(count > 1 ? (uint32_t)count + 4u : 8u)); // on a key
    case 2: return fbits(rf(r, (double)count, (double)count * 3 + 5));                        // past the count
    case 3: return r.chance(2) ? 0x80000000u : oddBits(r);
    case 4: return fbits(rf(r, -3, 0));
    case 5: return fbits((float)(count - 1) * (float)(1 + r.small(3)));                        // a whole cycle
    default: return fbits(rf(r, 0, count > 1 ? count : 4));
    }
}
static int32_t frameCount(Rng &r)
{
    switch (r.small(10))
    {
    case 0: return 1;
    case 1: return (int32_t)r.small(3) - 1;
    case 2: return r.chance(2) ? -2 - (int32_t)r.small(100) : 0x7FFF;
    default: return 2 + (int32_t)r.small(40);
    }
}

// The jump table's cases by type (the ELF's words), for the world's choices.
static const uint32_t kTable[48] = {
    0x010b14d8, 0x010b1ca8, 0x010b16c8, 0x010b1830, 0x010b1550, 0x010b1a80, 0x010b1ac0, 0x010b1d28, 0x010b1a00, 0x010b1c88,
    0x010b15f0, 0x010b1898, 0x010b1c88, 0x010b1c88, 0x010b1a40, 0x010b1a40, 0x010b1c88, 0x010b1a40, 0x010b1a40, 0x010b1a40,
    0x010b1a40, 0x010b1c88, 0x010b1c88, 0x010b1a20, 0x010b1a40, 0x010b1a60, 0x010b1a80, 0x010b1a80, 0x010b1658, 0x010b16a8,
    0x010b16a8, 0x010b1c88, 0x010b1aa0, 0x010b1aa0, 0x010b1aa0, 0x010b1ae0, 0x010b1b20, 0x010b1a00, 0x010b1c88, 0x010b1c88,
    0x010b1c88, 0x010b1c88, 0x010b1810, 0x010b1810, 0x010b1d10, 0x010b1c88, 0x010b1810, 0x010b1850};
static uint32_t channelType(Rng &r)
{
    static const uint32_t kSpecial[] = {1, 5, 2, 11, 29, 48, 36, 3, 37, 12}; // the cases with their own code
    switch (r.small(10))
    {
    case 0: return r.chance(2) ? 0u : 49u + r.small(1000);           // out of the table
    case 1: case 2: case 3: return 1u + r.small(48);
    case 4: return r.chance(3) ? 0xFFFFFFFFu : r.u32();
    default: return kSpecial[r.small(10)];
    }
}
// A channel's data record (every case's fields): +0..+3 bytes, +4 a word, +8 keys / the curve pointer, +0x10 the alpha table,
// +0x14 / +0x18 / +0x1c floats.
static uint32_t channelData(Rng &r, uint8_t *ram)
{
    const uint32_t d = alloc(r, 0x40u);
    for (uint32_t a = d; a < d + 0x40u; a += 4) put32(ram, a, val(r, -5, 5));
    ram[d] = (uint8_t)(r.chance(3) ? r.small(4) : r.u32());
    ram[d + 1] = (uint8_t)(r.chance(3) ? r.small(4) : r.u32());
    ram[d + 2] = (uint8_t)r.u32();
    ram[d + 3] = (uint8_t)r.u32();
    put32(ram, d + 4u, r.chance(4) ? 0u : alloc(r, 0x20u));
    const uint32_t keys = alloc(r, 0x40u);
    for (uint32_t a = keys; a < keys + 0x40u; a += 4) put32(ram, a, r.u32());
    put32(ram, d + 8u, r.chance(5) ? 0u : keys);
    const uint32_t alpha = alloc(r, 0x80u);
    for (uint32_t a = alpha; a < alpha + 0x80u; a += 4) put32(ram, a, r.u32());
    put32(ram, d + 0x10u, alpha);
    return d;
}
// An object animation (the sampler's a1): +0 version, +4 frame count, +8 the id table, +0x10 the 12-byte channel records.
static uint32_t sampleAnim(Rng &r, uint8_t *ram, int channels, float *frameOut)
{
    const uint32_t anim = alloc(r, 0x20u);
    for (uint32_t a = anim; a < anim + 0x20u; a += 4) put32(ram, a, r.u32());
    put16(ram, anim, (uint16_t)(r.chance(2) ? 11 + r.small(4) : r.chance(2) ? r.small(11) : r.u32()));
    const int32_t n = frameCount(r);
    put16(ram, anim + 4u, (uint16_t)n);
    const uint32_t ids = alloc(r, 4u * (channels + 2));
    for (int i = 0; i < channels + 2; ++i) put32(ram, ids + 4u * i, r.chance(5) ? 0xFFFFFFFFu : r.small(64));
    put32(ram, anim + 8u, r.chance(4) ? 0u : ids);
    const uint32_t recs = alloc(r, 12u * (channels + 1));
    for (int i = 0; i < channels + 1; ++i)
    {
        put32(ram, recs + 12u * i, channelType(r));
        put32(ram, recs + 12u * i + 4u, r.u32());
        put32(ram, recs + 12u * i + 8u, channelData(r, ram));
    }
    put32(ram, anim + 0x10u, recs);
    hz(anim + 4u, 8); hz(recs + 8u); hz(anim + 8u, 2);
    if (frameOut) *frameOut = bitsf(frameVal(r, n));
    return anim;
}

static void worldExec(Rng &r, uint8_t *ram)
{
    setWindow(r, ram, 0x300u);
    const uint32_t object = alloc(r, 0x400u);
    for (uint32_t a = object; a < object + 0x400u; a += 4) put32(ram, a, r.u32());
    ram[object + 8u] = (uint8_t)(r.chance(8) ? r.u32() : 0xDu);
    const uint32_t part = object + 0x20u;
    put32(ram, part + 0x2E8u, frameVal(r, 20));
    put32(ram, part + 0x2ECu, val(r, 0, 3));
    const int channels = r.chance(6) ? (r.chance(2) ? 0 : -(int)r.small(3)) : 1 + (int)r.small(5);
    const uint32_t anim = alloc(r, 0x20u);
    put32(ram, anim, (uint32_t)channels);
    const int nrec = channels > 0 ? channels : 1;
    const uint32_t recs = alloc(r, 12u * nrec);
    for (int i = 0; i < nrec; ++i) { put32(ram, recs + 12u * i, r.chance(3) ? 15u + r.small(21) : r.small(48)); put32(ram, recs + 12u * i + 4u, r.u32()); put32(ram, recs + 12u * i + 8u, r.u32()); }
    put32(ram, anim + 0x18u, recs);
    put32(ram, part + 0x328u, anim);
    const uint32_t anim2 = alloc(r, 0x20u);
    put32(ram, anim2, r.small(nrec + 1));
    put32(ram, anim2 + 0x18u, recs);
    g_anims[0] = anim; g_anims[1] = anim2;
    put32(ram, part + 0x334u, sampleAnim(r, ram, nrec, nullptr));
    const uint32_t targets = alloc(r, 8u * nrec);
    for (int i = 0; i < nrec; ++i) { put32(ram, targets + 8u * i, r.chance(3) ? 0u : alloc(r, 0x10u)); put32(ram, targets + 8u * i + 4u, r.u32()); }
    put32(ram, part + 0x338u, targets);
    const uint32_t cloth = r.chance(3) ? 0u : 1u + r.small(3);
    put32(ram, part + 0x34Cu, cloth);
    const uint32_t ids = alloc(r, 16u);
    for (int i = 0; i < 4; ++i) put32(ram, ids + 4u * i, r.small(200));
    put32(ram, part + 0x354u, ids);
    put32(ram, part + 0x358u, r.chance(2) ? 0u : 0x01200000u + 8u * r.small(64));
    put32(ram, part + 0x35Cu, r.u32());
    ram[part + 0x364u] = (uint8_t)(r.chance(6) ? 1u : r.chance(3) ? r.u32() : 0u);
    ram[part + 0x368u] = (uint8_t)(r.chance(2) ? 0u : r.u32() | 1u);
    ram[part + 0x369u] = (uint8_t)(r.chance(2) ? 0u : r.u32() | 1u);
    g_entry.r[4][0] = withUpper(r, object);
    g_entry.r[5][0] = r.next();
    g_entry.f[12] = r.chance(6) ? (r.chance(2) ? 0.0f : -0.0f) : bitsf(val(r, 0, 3));
    g_entry.f[13] = bitsf(val(r, 0, 2));
    g_spare[0] = targets; g_spare[1] = recs; g_spare[2] = ids; g_spare[3] = anim;
    hz(part + 0x358u, 1); hz(part + 0x368u, 3); hz(part + 0x328u, 13); hz(part + 0x334u, 4); hz(part + 0x338u, 4); hz(part + 0x34Cu, 5);
    hz(part + 0x354u, 4); hz(part + 0x2E8u); hz(part + 0x2ECu); hz(targets + 4u); hz(targets); hz(recs); hz(anim, 5); hz(ids, 5);
    hz(part + 0x364u, 3);
    const uint32_t sp = g_entry.sp - 0xF0u;
    hz(sp + 0x70u); hz(sp + 0x80u, 6); hz(sp + 0x98u, 6); hz(sp + 0xC8u, 6); hz(sp + 0xD0u); hz(sp + 0xE8u);
}
static void worldGeo(Rng &r, uint8_t *ram)
{
    setWindow(r, ram, 0x300u);
    for (int i = 0; i < 4; ++i)
    {
        const uint32_t cls = alloc(r, 0x200u);
        for (uint32_t a = cls; a < cls + 0x200u; a += 4) put32(ram, a, r.chance(2) ? val(r, -5, 5) : r.u32());
        put32(ram, cls + 0x13Cu, alloc(r, 0x10u));
        put32(ram, cls + 0x134u, r.chance(8) ? alloc(r, 0x10u) + 8u : alloc(r, 0x10u));
        const uint32_t mats = alloc(r, 0x40u * 6), quats = alloc(r, 0x10u * 6);
        for (uint32_t a = mats; a < mats + 0x180u; a += 4) put32(ram, a, val(r, -2, 2));
        for (uint32_t k = 0; k < 6; ++k) putQuat(ram, r, quats + 16u * k);
        put32(ram, cls + 0x15Cu, mats);
        put32(ram, cls + 0x154u, quats);
        put32(ram, cls + 0x144u, r.chance(2) ? 0u : alloc(r, 0x250u));
        put32(ram, cls + 0x184u, r.chance(3) ? 0u : r.u32() | 1u);
        ram[cls + 0x1BBu] = (uint8_t)(r.chance(2) ? 0u : r.u32() | 1u);
        ram[cls + 0x1B6u] = (uint8_t)(r.chance(2) ? 2u : r.small(4));
        ram[cls + 0x1B8u] = (uint8_t)r.u32();
        g_classes[i] = cls;
        hz(cls + 0x13Cu, 4); hz(cls + 0x1BBu, 3); hz(cls + 0x184u); hz(cls + 0x144u, 4); hz(cls + 0x1B6u, 3); hz(cls + 0x90u);
    }
    g_camera = alloc(r, 0x600u);
    for (int i = 0; i < 4; ++i) g_spare[i] = alloc(r, 0x250u);
    const uint32_t rec = alloc(r, 0x60u);
    for (uint32_t a = rec; a < rec + 0x60u; a += 4) put32(ram, a, val(r, -5, 5));
    putQuat(ram, r, rec + 0x20u);
    put32(ram, rec + 0x40u, r.chance(3) ? (r.chance(2) ? 0u : 0x80000000u) : val(r, -2, 2));
    ram[rec + 0x44u] = (uint8_t)(r.chance(2) ? 0u : r.u32());
    ram[rec + 0x48u] = (uint8_t)(r.chance(2) ? 0u : r.u32());
    g_entry.r[4][0] = withUpper(r, r.small(300));
    g_entry.r[5][0] = withUpper(r, r.small(300));
    const uint32_t node = r.small(6);
    switch (r.small(5))
    {
    case 0: g_entry.r[6][0] = node; break;
    case 1: g_entry.r[6][0] = sxd(node | 0x10000u); break;
    case 2: g_entry.r[6][0] = sxd(0u - 1u - r.small(4)); break;
    case 3: g_entry.r[6][0] = r.chance(2) ? 0u : sxd(0x10000u); break;
    default: g_entry.r[6][0] = withUpper(r, node | (r.small(2) << 16) | (r.small(2) << 20));
    }
    g_entry.r[7][0] = withUpper(r, rec);
    g_entry.r[10][0] = r.chance(2) ? 0u : r.next();
    g_entry.f[12] = bitsf(val(r, 0, 2));
    hz(rec + 0x40u, 7); hz(rec + 0x44u, 3); hz(rec + 0x48u, 3); hz(rec + 0x10u); hz(rec + 0x30u); hz(rec + 0x20u);
    const uint32_t sp = g_entry.sp - 0xE0u;
    hz(sp + 0x70u, 9); hz(sp + 0x74u, 3); hz(sp + 0x78u, 10); hz(sp + 0x80u, 6); hz(sp + 0x40u); hz(sp + 0x58u); hz(sp + 0xD0u);
}
static void worldSample(Rng &r, uint8_t *ram)
{
    setWindow(r, ram, 0x200u);
    const uint32_t out = alloc(r, 0x80u);
    float f;
    const uint32_t anim = sampleAnim(r, ram, 6, &f);
    const uint32_t index = r.chance(30) ? r.small(8) : r.small(7);
    g_entry.r[4][0] = withUpper(r, out);
    g_entry.r[5][0] = withUpper(r, anim);
    g_entry.r[6][0] = withUpper(r, index);
    g_entry.f[12] = f;
    g_entry.f[13] = r.chance(4) ? f : bitsf(r.chance(3) ? fbits((float)(int)r.small(40)) : val(r, 0, 40));
    const uint32_t recs = get32(ram, anim + 0x10u);
    const uint32_t data = get32(ram, recs + 12u * index + 8u);
    hz(data, 3); hz(data + 8u, 4); hz(data + 0x10u, 4); hz(data + 0x14u); hz(anim + 4u, 8);
    const uint32_t sp = g_entry.sp - 0xD0u;
    hz(sp + 0x50u, 8); hz(sp + 0x54u, 8); hz(sp + 0x58u); hz(sp + 0x68u, 8); hz(sp + 0x6Cu, 8); hz(sp + 0x70u); hz(sp + 0x20u, 3);
    hz(sp + 0x80u, 6); hz(sp + 0xB8u, 6); hz(sp + 0xC0u); hz(out + 0x22u, 3); hz(out + 0x20u, 3);
    g_spare[0] = alloc(r, 0x10u); g_spare[1] = data; g_spare[2] = anim; g_spare[3] = out;
}
static void worldNode(Rng &r, uint8_t *ram)
{
    const uint32_t nodes = 2u + r.small(10);
    const uint32_t keyCount = nodes + r.small(4);
    g_keyCount = keyCount;
    setWindow(r, ram, 0xA0u + 16u * keyCount + 0x40u);
    const uint32_t skel = alloc(r, 0x30u);
    const uint32_t recs = alloc(r, 0x40u * (nodes + 1)), recs2 = alloc(r, 0x40u * (nodes + 1));
    for (uint32_t a = recs; a < recs + 0x40u * (nodes + 1); a += 4) put32(ram, a, val(r, -3, 3));
    for (uint32_t a = recs2; a < recs2 + 0x40u * (nodes + 1); a += 4) put32(ram, a, r.u32());
    for (uint32_t i = 0; i < nodes; ++i)
    {
        put32(ram, recs + 0x40u * i + 0x38u, i == 0 || r.chance(4) ? 0xFFFFFFFFu : r.small(i)); // the parent: a tree
        put32(ram, recs2 + 0x40u * i + 0x30u, r.chance(5) ? (uint32_t)-1 - r.small(3) : r.small(nodes));
    }
    put32(ram, skel + 8u, recs);
    put32(ram, skel + 0x24u, recs2);
    const uint32_t motion = alloc(r, 0x30u);
    for (uint32_t a = motion; a < motion + 0x30u; a += 4) put32(ram, a, r.u32());
    const int32_t n = frameCount(r);
    put16(ram, motion + 4u, (uint16_t)n);
    put32(ram, motion + 0x14u, keyCount);
    const uint32_t roots = r.chance(6) ? 0u : 1u + r.small(nodes);
    put32(ram, motion + 0x18u, r.chance(20) ? (uint32_t)-1 : roots);
    const uint32_t rootKeys = alloc(r, 16u * (roots + 1)), rootIds = alloc(r, roots + 4u);
    for (uint32_t i = 0; i < roots + 4u; ++i) ram[rootIds + i] = (uint8_t)(r.chance(3) ? r.small(nodes) : r.u32());
    put32(ram, motion + 0x1Cu, rootKeys);
    put32(ram, motion + 0x28u, rootIds);
    const uint32_t qo = alloc(r, 16u), po = alloc(r, 16u);
    putQuat(ram, r, qo);
    putVec(ram, r, po, -5, 5);
    const uint32_t node = r.chance(4) ? r.small(nodes) : (uint32_t)ram[rootIds + r.small(roots + 1)] % nodes;
    g_entry.r[4][0] = withUpper(r, qo);
    g_entry.r[5][0] = withUpper(r, po);
    g_entry.r[6][0] = withUpper(r, skel);
    g_entry.r[7][0] = withUpper(r, motion);
    switch (r.small(8))
    {
    case 0: g_entry.r[8][0] = node; break;
    case 1: g_entry.r[8][0] = sxd(0x80010000u | node); break;
    case 2: g_entry.r[8][0] = 0x10000u; break;
    case 3: g_entry.r[8][0] = ((uint64_t)(1u + r.small(3)) << 32) | 0x10000u | node; break;
    default: g_entry.r[8][0] = 0x10000u | node | (r.chance(8) ? 0x20000u : 0u);
    }
    g_entry.f[12] = bitsf(frameVal(r, n));
    hz(motion + 0x14u, 11); hz(motion + 4u, 8); hz(recs + 0x40u + 0x38u, 16); hz(recs + 0x10u); hz(recs + 0x50u); hz(motion + 0x18u, 12);
    const uint32_t fp = g_entry.sp - 0xA0u;
    hz(fp + 0x10u); hz(fp + 0x20u); hz(fp + 0x50u, 6); hz(fp + 0x90u, 6); hz(fp + 0x98u); hz(po); hz(qo + 4u);
    g_spare[0] = recs; g_spare[1] = rootKeys; g_spare[2] = skel; g_spare[3] = motion;
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    std::memset(ram + kArena, 0, kArenaSize);
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    // the relocated constants (random targets in the arena)
    const uint32_t k1 = alloc(r, 16u), k2 = alloc(r, 16u);
    putVec(ram, r, k1, -3, 3);
    putVec(ram, r, k2, -3, 3);
    const uint32_t lo1 = (k1 & 0xFFFFu), hi1 = (k1 >> 16) + ((lo1 & 0x8000u) ? 1u : 0u);
    const uint32_t lo2 = (k2 & 0xFFFFu), hi2 = (k2 >> 16) + ((lo2 & 0x8000u) ? 1u : 0u);
    for (int s = 0; s < 2; ++s)
    {
        put32(g_ram[s], 0x01104280u, 0x3C030000u | hi1);
        put32(g_ram[s], 0x01104284u, 0x24630000u | lo1);
        put32(g_ram[s], 0x010B2C10u, 0x3C020000u | hi2);
        put32(g_ram[s], 0x010B2C18u, 0x24420000u | lo2);
    }
    if (g_fn == 0) worldExec(r, ram); else if (g_fn == 1) worldGeo(r, ram); else if (g_fn == 2) worldSample(r, ram); else worldNode(r, ram);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = sxd(0x01100000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    std::memset(g_ram[0], 0, kLowHi);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees' stand-in ------------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
static bool inWorld(uint32_t a, uint32_t n)
{
    a &= PS2_RAM_MASK;
    return (a >= kArena && a + n <= kArena + kArenaSize) || (a >= g_winLo && a + n <= g_winHi);
}
static uint64_t g_calls;
static bool g_bench;
struct Runaway {};
static unsigned g_runaway;
// an animation's channel count is never a vector's lane (a float there is a count of ~10^9 channels: a run that never ends)
static bool holdsCount(uint32_t a) { a &= ~15u; return (a == (g_anims[0] & ~15u)) || (a == (g_anims[1] & ~15u)); }
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        const uint64_t v0 = target == 0x010F1A20u ? g_classes[0] : target == 0x0108F518u ? g_camera : 1u;
        SET_GPR_U64(c, 2, v0); c->f[0] = 0.5f; return;
    }
    std::vector<uint64_t> &L = *g_log;
    if (L.size() > 400000) throw Runaway{}; // (a hazard write made a count of ~10^9: both sides stop at the same call, compared as they are)
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(fbits(c->f[12]) | ((uint64_t)fbits(c->f[13]) << 32));
    for (int f = 20; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int v : {5, 6, 7, 8, 9, 10, 18, 26, 28}) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u - (g_fn == 3 ? 16u * 16u : 0u), (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    Rng r{seed | 1};
    ++g_calls;
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4), a1 = (uint32_t)GPR_U64(c, 5);
    uint64_t v0 = r.chance(4) ? 0u : r.next();
    if (target == 0x010F1A20u) v0 = r.chance(30) ? 0u : g_classes[r.small(4)];     // GetLayoutClass
    else if (target == 0x0108F518u) v0 = sxd(g_camera);                             // the camera context
    else if (target == 0x011333B8u) v0 = r.small(2);                                // ClipPoint
    if (target == 0x010AD1B0u && inWorld(a0, 16u * g_keyCount))                    // the motion's keys
        for (uint32_t k = 0; k < g_keyCount; ++k) putQuat(ram, r, (a0 & ~15u) + 16u * k);
    else if (inWorld(a0, 16) && !r.chance(10) && !holdsCount(a0)) putQuat(ram, r, a0 & ~15u);
    if (inWorld(a1, 16) && r.chance(2) && !holdsCount(a1)) putVec(ram, r, a1 & ~15u, -5, 5);
    if (g_hazardOn && r.chance(6) && g_nHazard)
    {
        const Hz h = g_hazard[r.small(g_nHazard)];
        switch (h.kind)
        {
        case 1: put32(ram, h.a, r.chance(2) ? 0u : 0x01200000u + 8u * r.small(64)); break;          // a callback
        case 3: ram[h.a & PS2_RAM_MASK] = (uint8_t)(r.chance(2) ? 0u : r.chance(2) ? 1u : r.u32()); break; // a byte
        case 4: put32(ram, h.a, g_spare[r.small(4)] + (r.chance(4) ? 16u * r.small(4) : 0u)); break; // a pointer
        case 5: put32(ram, h.a, r.small(4)); break;                                                     // a count
        case 6: put32(ram, h.a, r.u32()); put32(ram, h.a + 4u, r.u32()); break;                         // a saved register
        case 7: put32(ram, h.a, r.chance(2) ? 0u : val(r, -1, 1)); break;                               // the scale
        case 8: put32(ram, h.a, r.small(50)); break;                                                    // a key index / count
        case 9: put32(ram, h.a, r.small(300)); break;                                                   // an id
        case 10: put32(ram, h.a, g_classes[r.small(4)]); break;                                         // a class
        case 11: put32(ram, h.a, r.small(g_keyCount + 1)); break;                                       // the key count
        case 12: put32(ram, h.a, r.small(4)); break;
        case 13: put32(ram, h.a, g_anims[r.small(2)]); break;                                          // the part's animation
        case 16: put32(ram, h.a, r.chance(2) ? 0u : 0xFFFFFFFFu); break;                               // node 1's parent
        default: put32(ram, h.a, val(r, -2, 2)); break;
        }
    }
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    c->f[0] = bitsf(val(r, -2, 2));
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}

// ---- one side -------------------------------------------------------------------------------------------------------------
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntry[4] = {0x0110A130u, 0x01103FC8u, 0x010B1458u, 0x010B2A20u};
static Body oldBody(int fn) { return fn == 0 ? decomp_hot46i::execObjectAnimation : fn == 1 ? decomp_hot46i::updateObjectGeo : fn == 2 ? decomp_hot46i::getObjectAnimationFloatFrame : decomp_hot46i::directNodeQuatPos; }
static Body newBody(int fn) { return fn == 0 ? obj_anim::execObjectAnimation : fn == 1 ? obj_anim::updateObjectGeo : fn == 2 ? obj_anim::getObjectAnimationFloatFrame : obj_anim::directNodeQuatPos; }
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntry[g_fn];
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    try { fn(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log.push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF fn %d case %u: memory %s at %08x: old %02x new %02x\n", g_fn, cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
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
        for (int i = 0; i < 48; ++i) put32(g_ram[s], kJumpTable + 4u * i, kTable[i]);
        put32(g_ram[s], 0x0110A190u, 0x0C000000u | (0x001AD628u >> 2)); // jal iosResetCpuRapCounter
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int fn = 0; fn < 4; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            // a world where much of the body runs
            Rng r{0x5EEDULL + (uint64_t)fn * 77};
            for (int tries = 0; tries < 100000; ++tries)
            {
                const Rng saved = r;
                makeWorld(r);
                const uint8_t *ram = g_ram[0];
                if (fn == 0)
                {
                    const uint32_t obj = (uint32_t)g_entry.r[4][0], part = obj + 0x20u;
                    if (ram[obj + 8] != 0xD || g_entry.f[12] == 0.0f || ram[part + 0x364] == 1 || (ram[part + 0x368] && ram[part + 0x369])) continue;
                    if ((int32_t)get32(g_ram[0], get32(g_ram[0], part + 0x328u)) < 3) continue;
                }
                if (fn == 1 && ((int32_t)g_entry.r[6][0] >= 0 && ((g_entry.r[6][0] & 0x10000u) == 0 || (uint32_t)g_entry.r[6][0] == 0))) continue;
                if (fn == 2)
                {
                    const uint32_t anim = (uint32_t)g_entry.r[5][0], recs = get32(g_ram[0], anim + 0x10u), idx = (uint32_t)g_entry.r[6][0];
                    const int16_t n = (int16_t)(get32(g_ram[0], anim + 4u) & 0xFFFF);
                    if (get32(g_ram[0], recs + 12u * idx) != 37u || n < 4 || !(g_entry.f[12] > 1.0f && g_entry.f[12] < n - 1) ||
                        g_entry.f[12] == std::floor(g_entry.f[12]) || !get32(g_ram[0], get32(g_ram[0], recs + 12u * idx + 8u) + 8u)) continue;
                }
                if (fn == 3)
                {
                    // the node one of the roots, an ancestor chain
                    std::vector<uint64_t> l; R5900Context t; g_bench = false; g_quiet = true; g_log = &l;
                    setup(t); decomp_hot46i::directNodeQuatPos(g_ram[0], &t, &g_rt); g_bench = true;
                    if (GPR_U64(&t, 2) != 1u) continue;
                    r = saved;
                    makeWorld(r);
                }
                break;
            }
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2];
            for (int side = 0; side < 2; ++side)
            {
                Body b = side ? newBody(fn) : oldBody(fn);
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i) runSide(side, b, c, log);
                ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
            }
            std::printf("BENCH fn %d old %.1f new %.1f ns a call (instant callees; the same world every call)\n", fn, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[4] = {0, 0, 0, 0}, done[4] = {0, 0, 0, 0}, calls = 0, hazard = 0;
    for (int cs = 0; cs < cases * (only >= 0 ? 1 : 4); ++cs)
    {
        g_fn = only >= 0 ? only : cs % 4;
        g_case = cs;
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        hazard += g_hazardOn;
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
            size_t k = i; while (k > 0 && (log[0][k] >> 48) != 0xCA11) --k;
            std::printf("DIFF fn %d case %d: call records differ at word %zu (call at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", g_fn, cs, i, k,
                        (unsigned long long)log[0][k], i - k, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF fn %d case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", g_fn, cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF fn %d case %d: hi / lo\n", g_fn, cs); }
        for (int f : {12, 13, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF fn %d case %d: f%d old %08x new %08x\n", g_fn, cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v : {5, 6, 7, 8, 9, 10, 18})
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
            {
                ok = false;
                uint32_t x[4], y[4]; std::memcpy(x, &c[0].vu0_vf[v], 16); std::memcpy(y, &c[1].vu0_vf[v], 16);
                std::printf("DIFF fn %d case %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", g_fn, cs, v, x[0], x[1], x[2], x[3], y[0], y[1], y[2], y[3]);
            }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF fn %d case %d: pc\n", g_fn, cs); }
        if (!ok) { ++bad[g_fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[0] + bad[1] + bad[2] + bad[3] > 40) break; }
    }
    std::printf("RUNAWAY %u cases stopped at ~4 700 guest calls (400 000 record words) (both sides at the same call)\n", g_runaway / 2);
    std::printf("RESULT %u %u %u %u %u %u %u %u %u %u\n", done[0], bad[0], done[1], bad[1], done[2], bad[2], done[3], bad[3], calls, hazard);
    return 0;
}
'''


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    for k in ('nb33-kit', 'nb32-kit'):
        d = os.path.join(MAIN, 'build/agent-scratch', k, 'vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def old_body():
    """decomp_hot46i.cpp at nb33: the four old bodies (its two partclock registrations are empty here)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot46i.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                        '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                        '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(SOTC_DECOMP_STUB)
    for h, txt in OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    src = open(os.path.join(WT, 'game/overrides/obj_anim.cpp')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, 'obj_anim.cpp'), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(DRIVER)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def run_all(exe, cases, seed, jobs, fn, env=None):
    per = [cases // jobs + (1 if i < cases % jobs else 0) for i in range(jobs)]

    def job(i):
        e = dict(os.environ)
        if env:
            e.update(env(i))
        return subprocess.run(['nice', '-n', '20', exe, str(per[i]), str(seed * 101 + i), str(i % 2), '0', str(fn)], capture_output=True, text=True, env=e).stdout
    with ThreadPoolExecutor(jobs) as ex:
        return list(ex.map(job, range(jobs)))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=34)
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
                print('mode %d: %s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters), str(a.fn)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in ('obj_anim.cpp', 'old_body.inc', 'host_kit.h'):
                path = os.path.join(inc, f)
                rep = subprocess.run(['xcrun', 'llvm-cov', 'report', exe, '-instr-profile=' + prof, '-show-branch-summary', path], capture_output=True, text=True).stdout
                print(rep)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], f + '.cov.txt'), 'w').write(show)
                zero = [l for l in show.split('\n') if 'Branch (' in l and re.search(r'(True|False): 0\b', l)]
                print('%s: branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                unrun = [l for l in show.split('\n') if re.match(r'\s*\d+\|\s*0\|', l)]
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:80]:
                    print('  ' + l.rstrip())
    tot = [0] * 10
    ended = 0  # (a job that dies, e.g. a mutant that crashes the driver, prints no RESULT: counted as a difference)
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RUNAWAY') and not line.startswith('RUNAWAY 0 '):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    names = ('execObjectAnimation', 'updateObjectGeo', 'getObjectAnimationFloatFrame', 'directNodeQuatPos')
    for i in range(4):
        if tot[2 * i]:
            print('  %-28s %6d cases, %d differ' % (names[i], tot[2 * i], tot[2 * i + 1]))
    bad = tot[1] + tot[3] + tot[5] + tot[7]
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[8], tot[9]))
    print('nb34_objanim_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0] + tot[2] + tot[4] + tot[6], bad))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    # NB40: obj_anim.cpp folded y3_objanim.cpp in (key_sample.h's cores): this proof's build no longer matches the tree.
    # The module stays for its helpers (run_all, STUB_H, SOTC_DECOMP_STUB, OTHER_STUBS, DRIVER, sse: every later checker
    # imports it); obj_anim.cpp's proof is tools/nb40_objanim_check.py.
    sys.exit('nb34_objanim_check: superseded by tools/nb40_objanim_check.py (NB40); kept as a helper module')
