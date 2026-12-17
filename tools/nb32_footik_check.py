#!/usr/bin/env python3
"""nb32_footik_check.py (round NB32, docs/decomp_nb32.md): game/overrides/foot_ik.cpp (one foot's IK step, gamecore_sub_01372068,
as host C++) against the body it replaces: decomp_hot46a.cpp at git nb31 (round 46 / 48's statements on the thread's context, the
body every call ran), both compiled for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game thread's
(ps2SetEeFloatingPointMode).

The callees are stand-ins both sides share (the same function of what they see): every guest call records what the callee can
observe and then acts as a callee may:
  recorded: the target, ra, sp; s0-s7 / fp / gp (64 bits) and f20 / f21 (a callee saves them into its frame: round 47); the
  callee's own inputs, nb_abi's IN set of the real function (tools/nb32kit/abi_q.py): its argument registers (64 bits), f12 /
  f13, the upper halves of v0 / v1 / a2 / t0, VU0's vf7.w / vf9.w / vf18.yzw / vf28.w where it reads them; and a hash of the
  frame (0x2a0 bytes at sp), the world's records and the output block (what it can read in memory);
  then, from a generator seeded by that record: its outputs where the real function writes them (16 bytes at each output
  pointer, character_ikcolsearch's 0x50-byte record, the quaternion / position pairs), v0 (a world pointer where the real one
  returns one: the class, the plane) and f0; one time in six a write into one of the records the body reads later (the
  read-order hazard: a body reading a value before the call that the MIPS reads after it differs); every caller-saved
  register scrambled (the GPRs' 128 bits, f0-f19, the whole VU0 file but vf0, ACC, Q, the flags, hi / lo, fcr31), the
  callee-saved ones kept, as a real callee leaves them.
Compared after the call: the call records in order; every byte of the world (its records in a 256 KB arena, the frame window
around sp, the output page at 0x11e5000, the time step) and, every 16th case, all 32 MB; v0 (64 bits), v1's low word (the slot
wrapper's r_v1), f0, s0-s7 / fp / gp / sp / ra (64 bits), f20 / f21, pc. Not compared (no caller reads them: nb_abi OUT of
0x1372068 = v0, f0, sp; no callee reads them: the IN sets above): the other scratch registers, VU0, ACC, Q, the flags, hi / lo.

Worlds: a character with a leg table, leg flags, states, probe records, the attribute table, a motion with its per-leg table and
node poses, resource handles (none, the null resource, a real one), the IK work and parameters; the flags, bytes, times and
equalities each branch tests chosen so every way is taken (exact 0 / 1 / equal values often); values realistic or odd (+-0,
denormal, huge, the PS2's exponent-255 patterns); the whole register file random at entry (vf0 kept).

usage: nb32_footik_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
  exit 1 on any difference; --mutant K: a wrong copy of foot_ik.cpp (expects differences); --cov: line / branch coverage of
  both bodies (llvm-cov); --bench: old / new ns a call with instant callees (a host estimate).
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
OLD_REV = 'nb31'
sys.path.insert(0, TOOLS)

STUB_H = open(os.path.join(TOOLS, 'nb19_addcheck.py')).read().split("STUB_H = r'''", 1)[1].split("'''", 1)[0]
SOTC_DECOMP_STUB = r'''#pragma once
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include <cstring>
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp);
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4); return v; }
    inline uint32_t relocated(const uint8_t *rdram, uint32_t hi, uint32_t lo)
    { return (codeWord(rdram, hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(rdram, lo) & 0xFFFFu))); }
    inline uint32_t jalTarget(const uint8_t *rdram, uint32_t at) { return (codeWord(rdram, at) & 0x03FFFFFFu) << 2; }
}
#define SOTC_DECOMP_FUNCTION(address, name, fn)
'''

MUTANTS = {  # (text, replacement) in foot_ik.cpp
    1: ('L->ratio = lt(reach, dist) ? 1.0f : fdiv(reach, dist);', 'L->ratio = lt(reach, dist) ? fdiv(reach, dist) : 1.0f;'),  # the ratio's branch
    2: ('                        st(fr->axisZ, axisZ(ld(fr->footRot), vf7));\n                        t.vf(7) = vf7;\n',
        '                        st(fr->axisZ, axisZ(ld(fr->footRot), vf7));\n'),                                           # vf7 not left for GetQuaternionByAxisDirZY
    3: ('                if (above)\n                {\n                    lower = 1;', '                if (above)\n                {\n                    lower = 0;'),  # the attach after a hit above
    4: ('        fr->legBlend = leg + 0xB0u;\n', ''),                                                                       # a frame slot not written
    5: ('                        const float h10 = fadd(fsub(s3, s2x2), s);', '                        const float h10 = fsub(fsub(s3, s2x2), s);'),  # the Hermite weight
    6: ('                        const V hitPos = ld(fr->hitPos);\n                        t.setQ(2, hitPos);\n',
        '                        const V hitPos = ld(fr->hitPos);\n'),                                                   # v0's upper half after the probe
    7: ('        auto setF20 = [&](float v) { f20 = v; t.setF(20, v); };', '        auto setF20 = [&](float v) { f20 = v; };'),  # f20 not in the thread at calls
    8: ('                    t.set(S0, 1u);\n', ''),                                                                    # s0 = 1 not set
    9: ('        return base + n * g.word(desc + 0xCu);', '        return base + n * g.word(desc + 0x8u);'),           # the handle's stride
    10: ('                if (lt(lift, 0.0f))\n                    lift = -lift;\n', ''),                             # the lift's absolute value
    11: ('                if (static_cast<int32_t>(bits(fr->dot)) < 0)', '                if (static_cast<int32_t>(bits(fr->dot)) > 0)'),  # the short way round
    12: ('                const float hold = prm->holdTime;\n                bool held = eq(hold, 0.0f);',
         '                const float hold = 0.0f;\n                bool held = eq(prm->holdTime, 0.0f);'),                        # a value read in the wrong place
    13: ('        st(fr->inLeg, matApply(ld(fr->target), w->matrix));', '        st(fr->inLeg, matApply(ld(fr->goal), w->matrix));'),  # the wrong vector
    14: ('            setF21(fromBits(fr->f21));\n            setF20(fromBits(fr->f20));', '            setF21(fromBits(fr->f20));\n            setF20(fromBits(fr->f21));'),  # f20 / f21 swapped
    15: ('                        wt[2] = h10;\n                        wt[1] = h01;', '                        wt[2] = h01;\n                        wt[1] = h10;'),  # the weights' slots
    16: ('            if (!skipGrounded)\n                L->grounded = 1;', '            if (!skipGrounded && lower != 0)\n                L->grounded = 1;'),  # the grounded byte
    17: ('                    const float u = fdiv(b, prm->holdTime);\n                    const V vf7 = t.gprWithLow(8, u);',
         '                    const float u = fdiv(b, prm->holdTime);\n                    const V vf7 = _mm_set_ps(0.0f, 0.0f, 0.0f, u);'),  # vf7 without t0's upper half (read by DiffQuat's vf7.w)
    18: ('L->tilt = fmul(tilt, fdiv(left, hold));', 'L->tilt = fmul(tilt, fdiv(hold, left));'),          # the tilt's decay ratio
    19: ('        const uint32_t idx = w->leg & 0xFFFEFFFFu;', '        const uint32_t idx = w->leg;'),                 # the index's flag bit
    20: ('                v28 = sel<8>(v28, vsub(v28, v28));\n                t.vf(28) = v28;', '                t.vf(28) = v28;\n                v28 = sel<8>(v28, vsub(v28, v28));'),  # vf28.w left stale
}

DRIVER = r'''
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <chrono>
#include <fenv.h>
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
#include "old_body.inc"
#include "foot_ik.cpp"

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
    case 0: return s;                                               // +-0
    case 1: return s | (1u + r.small((1u << 23) - 1u));             // denormal
    case 2: return s | ((250u + r.small(5)) << 23) | r.small(1u << 23); // huge
    case 3: return s | 0x7F800000u | r.small(1u << 23);             // exponent 255 (a number on the PS2)
    case 4: return s | 0x7F7FFFFFu;                                  // the clamp value
    default: return s | ((1u + r.small(3)) << 23) | r.small(1u << 23); // the smallest normals
    }
}
static float rf(Rng &r, double lo, double hi) { return (float)(lo + (hi - lo) * r.unif()); }
static uint32_t val(Rng &r, double lo, double hi) { return r.chance(40) ? oddBits(r) : fbits(rf(r, lo, hi)); }

// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kOutPage = 0x011E5000u, kDtPage = 0x01465000u;
static const uint32_t kCodeLo = 0x01370000u, kCodeHi = 0x01374000u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi; // the stack window
struct Region { uint32_t lo, hi; };
static Region regions() { return {0, 0}; }
static uint32_t g_hazard[64];
static int g_nHazard;
static uint32_t g_chara, g_plane[4];
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet; // this case's callees leave every register but v0 / f0 as they found it

static uint32_t alloc(Rng &r, uint32_t &top, uint32_t size)
{
    top = (top + 15u) & ~15u;
    top += 16u * r.small(4);
    const uint32_t a = top;
    top += size;
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void putf(uint8_t *ram, uint32_t a, uint32_t b) { put32(ram, a, b); }
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi, float w)
{
    for (int i = 0; i < 3; ++i) putf(ram, a + 4u * i, val(r, lo, hi));
    putf(ram, a + 12u, r.chance(8) ? val(r, -2, 2) : fbits(w));
}
static void putQuat(uint8_t *ram, Rng &r, uint32_t a)
{
    float q[4]; double n = 0;
    for (int i = 0; i < 4; ++i) { q[i] = rf(r, -1, 1); n += (double)q[i] * q[i]; }
    n = std::sqrt(n) + 1e-9;
    for (int i = 0; i < 4; ++i) putf(ram, a + 4u * i, r.chance(50) ? oddBits(r) : fbits((float)(q[i] / n)));
}
static void putMat(uint8_t *ram, Rng &r, uint32_t a)
{
    for (int i = 0; i < 3; ++i) putVec(ram, r, a + 16u * i, -1, 1, 0.0f);
    putVec(ram, r, a + 48u, -50, 50, 1.0f);
}
static void jal(uint8_t *ram, uint32_t site, uint32_t target) { put32(ram, site, 0x0C000000u | (target >> 2)); }
static void reloc(uint8_t *ram, uint32_t hi, uint32_t lo, uint32_t value)
{
    const uint32_t l = value & 0xFFFFu;
    const uint32_t h = (value - (uint32_t)(int32_t)(int16_t)l) >> 16;
    put32(ram, hi, 0x3C000000u | h);
    put32(ram, lo, 0x24000000u | l);
}
static float eqOr(Rng &r, float v, uint32_t pct, double lo, double hi) { return r.small(100) < pct ? v : bitsf(val(r, lo, hi)); }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
static uint32_t g_world[16]; // ik, param, target, chara ...

static void hz(uint32_t a) { if (g_nHazard < 64) g_hazard[g_nHazard++] = a; }

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    std::memset(ram + kArena, 0, kArenaSize);
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu); // filler (in-RAM if read as a pointer)
    uint32_t top = kArena + 0x100u;
    g_nHazard = 0;
    // the stack: entry sp (16-aligned), the caller's frame above it holds the IK work
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x2A0u - 0x200u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    const uint32_t ik = entrySp + 0x40u + 16u * r.small(8);
    // the character object and its class
    const uint32_t chObj = alloc(r, top, 0x1200u);
    const uint32_t chara = r.chance(64) ? alloc(r, top, 0x1200u) : chObj + 0x90u;
    g_chara = chara;
    const int nLegs = 1 + r.small(4);
    const uint32_t legs = alloc(r, top, 0xD0u * nLegs);
    const uint32_t legFlags = alloc(r, top, 3u * nLegs + 16u);
    const uint32_t legStates = alloc(r, top, nLegs + 16u);
    const uint32_t probes = alloc(r, top, 0x50u * nLegs);
    const uint32_t attrs = alloc(r, top, 0x200u);
    const uint32_t motion = alloc(r, top, 0x40u);
    const uint32_t motionLegs = alloc(r, top, 0x40u * nLegs);
    const uint32_t poses = alloc(r, top, 0x10u * 64u);
    const uint32_t holders = alloc(r, top, 0x20u);
    const uint32_t param = alloc(r, top, 0x50u);
    const uint32_t target = alloc(r, top, 0x10u);
    const uint32_t nullRes = alloc(r, top, 0x10u), resObj = alloc(r, top, 0x20u), resDesc = alloc(r, top, 0x10u), resBlock = alloc(r, top, 0x100u);
    const uint32_t movObj = alloc(r, top, 0x20u);
    const uint32_t goalQ = alloc(r, top, 0x10u), diffQ = alloc(r, top, 0x10u), outQa = alloc(r, top, 0x10u), outQb = alloc(r, top, 0x10u);
    const uint32_t gsArg = alloc(r, top, 0x10u);
    for (int i = 0; i < 4; ++i) { g_plane[i] = alloc(r, top, 0x10u); putVec(ram, r, g_plane[i], -1, 1, 0.5f); }
    const uint32_t idx = r.small(nLegs);
    // the IK work
    put32(ram, ik, chObj);
    put32(ram, ik + 0xCu, poses);
    put32(ram, ik + 0x10u, motion);
    put32(ram, ik + 0x14u, idx | (r.chance(3) ? 0x10000u : 0u));
    putVec(ram, r, ik + 0x20u, -1, 1, 0.0f);
    putMat(ram, r, ik + 0x70u);
    hz(ik + 0x10u); hz(ik + 0x20u); hz(ik + 0x74u);
    // the class
    putVec(ram, r, chara + 0x40u, -100, 100, 1.0f);
    putf(ram, chara + 0x90u, val(r, 0.5, 2));
    ram[(chara + 0x1B8u) & PS2_RAM_MASK] = r.chance(2) ? 0 : 1 + r.small(3);
    putf(ram, chara + 0x1CCu, r.chance(3) ? 0u : val(r, -1, 1));
    put32(ram, chara + 0x2FCu, legFlags);
    put32(ram, chara + 0x31Cu, legs);
    put32(ram, chara + 0x32Cu, r.chance(4) ? 0u : probes);
    put32(ram, chara + 0x330u, legStates);
    put32(ram, chara + 0x438u, r.chance(2) ? 0u : r.u32() | 1u);
    putQuat(ram, r, chara + 0x470u);
    putf(ram, chara + 0x570u, val(r, 0, 1));
    putf(ram, chara + 0x724u, fbits(eqOr(r, 1.0f, 60, 0, 1)));
    put32(ram, chara + 0xE38u, attrs + 0x100u);
    putf(ram, chara + 0x113Cu, val(r, -0.5, 0.5));
    hz(chara + 0x90u); hz(chara + 0x1CCu); hz(chara + 0x438u); hz(chara + 0x724u); hz(chara + 0x113Cu); hz(chara + 0x570u);
    // the legs
    for (int i = 0; i < nLegs; ++i)
    {
        const uint32_t L = legs + 0xD0u * i;
        putVec(ram, r, L + 0x40u, -50, 50, 1.0f);
        putVec(ram, r, L + 0x50u, -100, 100, 1.0f);
        putQuat(ram, r, L + 0x70u);
        putVec(ram, r, L + 0x80u, -1, 1, 0.0f);
        putQuat(ram, r, L + 0xA0u);
        const float hold = r.chance(3) ? 0.0f : rf(r, 0, 2);
        putf(ram, L + 0xB0u, fbits(r.chance(3) ? 0.0f : eqOr(r, hold, 30, 0, 2)));
        putf(ram, L + 0xB4u, fbits(r.chance(4) ? 0.0f : rf(r, -0.1, 1)));
        putf(ram, L + 0xB8u, val(r, 0, 1.5));
        putf(ram, L + 0xBCu, val(r, 0, 1.5));
        putf(ram, L + 0xC0u, val(r, -1, 1));
        ram[(L + 0xC4u) & PS2_RAM_MASK] = r.chance(2) ? 0 : 1;
        ram[(L + 0xC5u) & PS2_RAM_MASK] = r.chance(2) ? 0 : 1;
        if (i == (int)idx) { hz(L + 0x50u); hz(L + 0xB0u); hz(L + 0xB4u); hz(L + 0xB8u); hz(L + 0xBCu); hz(L + 0xC0u); hz(L + 0xC4u); }
        put32(ram, param + 0x1Cu, fbits(hold));
    }
    for (int i = 0; i < 3 * nLegs; ++i) ram[(legFlags + i) & PS2_RAM_MASK] = r.chance(2) ? 0 : (uint8_t)(1 + r.small(200));
    for (int i = 0; i < nLegs; ++i) { const uint32_t c = r.small(3); ram[(legStates + i) & PS2_RAM_MASK] = c == 0 ? 0 : c == 1 ? 0xFF : (uint8_t)(1 + r.small(100)); }
    hz(legFlags + 3u * idx + 1u);
    for (int i = 0; i < nLegs; ++i)
    {
        const uint32_t P = probes + 0x50u * i;
        for (int k = 0; k < 4; ++k) putVec(ram, r, P + 16u * k, -100, 100, 1.0f);
        putf(ram, P + 0x40u, val(r, -1, 3));
    }
    // the motion: +0x24 the per-leg table (0x40 a leg: +0x20 a quaternion, +0x30 the node)
    put32(ram, motion + 0x24u, motionLegs);
    for (int i = 0; i < nLegs; ++i) { putQuat(ram, r, motionLegs + 0x40u * i + 0x20u); put32(ram, motionLegs + 0x40u * i + 0x30u, r.small(64)); }
    for (int i = 0; i < 64; ++i) putQuat(ram, r, poses + 16u * i);
    // the parameters
    uint32_t flags = r.u32() & ~0xF0000u;
    if (r.chance(2)) flags |= 0x10000u;
    if (r.chance(2)) flags |= 0x20000u;
    if (r.chance(2)) flags |= 0x40000u;
    if (r.small(4) != 0) flags |= 0x80000u;
    put32(ram, param, flags & ~0x8000u); // (a small attribute index either sign: the low half's)
    if (r.chance(2)) put32(ram, param, (get32(ram, param) & 0xFFFF0000u) | (0xFFFFu & (uint32_t)(int32_t)(r.small(32) - 16)));
    putf(ram, param + 4u, val(r, 0, 1));
    put32(ram, param + 8u, r.chance(2) ? 0u : r.u32());
    putf(ram, param + 0xCu, val(r, 0, 2));
    putf(ram, param + 0x10u, val(r, 0, 2));
    putf(ram, param + 0x14u, fbits(r.chance(3) ? 0.0f : rf(r, -0.2, 1)));
    putf(ram, param + 0x18u, fbits(r.chance(3) ? 0.0f : rf(r, -0.2, 1)));
    putf(ram, param + 0x20u, fbits(r.chance(3) ? 0.0f : rf(r, -0.1, 5)));
    putf(ram, param + 0x28u, val(r, 0, 90));
    putf(ram, param + 0x30u, val(r, 0, 2));
    putf(ram, param + 0x34u, val(r, 0, 1));
    putf(ram, param + 0x38u, val(r, 0, 4));
    hz(param); hz(param + 8u); hz(param + 0x14u); hz(param + 0x18u); hz(param + 0x1Cu); hz(param + 0x20u); hz(param + 0x30u);
    // the resource handles (+0x3c, +0x40): none, the null resource, a real one
    put32(ram, nullRes, r.u32() & 0x00FFFFF0u);
    put32(ram, resObj + 8u, resDesc);
    put32(ram, resObj + 0x10u, resBlock);
    put32(ram, resDesc + 0xCu, 1u + r.small(64));
    put32(ram, movObj + 8u, resDesc);
    put32(ram, movObj + 0x10u, resBlock);
    for (int h = 0; h < 2; ++h)
    {
        const uint32_t at = param + 0x3Cu + 4u * h;
        const uint32_t obj = h ? movObj : resObj;
        const uint32_t k = r.small(4);
        if (k == 0) put32(ram, at, 0u | (r.u32() & 0xFFFC0000u)); // back 0: no object
        else
        {
            const uint32_t holder = holders + 0x10u * h;
            put32(ram, holder, k == 1 ? get32(ram, nullRes) : obj);
            put32(ram, at, ((at - holder) & 0x3FFFFu) | ((r.small(4096)) << 18));
        }
    }
    hz(param + 0x3Cu);
    // the target
    putVec(ram, r, target, -100, 100, 1.0f);
    // the code: jal sites and relocation pairs
    std::memset(ram + kCodeLo, 0, kCodeHi - kCodeLo);
    jal(ram, 0x013720BCu, 0x10C0A70u); jal(ram, 0x01372194u, 0x10C10E0u); jal(ram, 0x013721D4u, 0x10B63F8u); jal(ram, 0x01372258u, 0x10B2DE8u);
    jal(ram, 0x0137227Cu, 0x10B2A20u); jal(ram, 0x0137285Cu, 0x1132850u); jal(ram, 0x01372AFCu, 0x11328F8u); jal(ram, 0x01372B4Cu, 0x1BC308u);
    jal(ram, 0x01372B5Cu, 0x1132098u); jal(ram, 0x01372B6Cu, 0x1BBE10u); jal(ram, 0x01372DF0u, 0x1131D80u); jal(ram, 0x01372E00u, 0x1132098u);
    jal(ram, 0x01372F10u, 0x1134628u); jal(ram, 0x01372FBCu, 0x1BE388u); jal(ram, 0x01373008u, 0x1BE388u); jal(ram, 0x013732E8u, 0x1BDF00u);
    jal(ram, 0x013733B0u, 0x1BA4D0u);
    reloc(ram, 0x01372140u, 0x01372144u, nullRes);
    reloc(ram, 0x01372BE0u, 0x01372BE4u, nullRes);
    reloc(ram, 0x01372AECu, 0x01372B00u, gsArg);
    reloc(ram, 0x0137339Cu, 0x013733A8u, diffQ);
    reloc(ram, 0x013733C0u, 0x013733C4u, goalQ);
    reloc(ram, 0x013734B0u, 0x013734C8u, outQa);
    reloc(ram, 0x013734C0u, 0x013734C8u, outQb);
    put32(ram, 0x013734C8u, 0x24000000u | (outQa & 0xFFFFu)); // (both quats share the lo word: outQb's hi gives outQb - outQa + outQa)
    reloc(ram, 0x013734C0u, 0x013734C8u, outQa + 0x10u * r.small(2));
    putQuat(ram, r, goalQ); putQuat(ram, r, diffQ); putQuat(ram, r, outQa); putQuat(ram, r, outQa + 0x10u);
    // the outputs and the time step
    for (uint32_t a = kOutPage; a < kOutPage + 0x1000u; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = kDtPage; a < kDtPage + 0x1000u; a += 4) put32(ram, a, r.u32());
    putf(ram, 0x014657D0u, fbits(r.chance(8) ? 0.0f : rf(r, 0.0, 0.1)));
    hz(0x014657D0u);
    // the registers
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    auto sx = [](uint32_t v) { return (uint64_t)(int64_t)(int32_t)v; };
    g_entry.r[4][0] = sx(ik) | (r.chance(4) ? 0 : 0);
    g_entry.r[5][0] = r.chance(2) ? 0 : sx(1u + r.small(5));
    g_entry.r[6][0] = sx(param);
    g_entry.r[8][0] = sx(target);
    g_entry.r[9][0] = r.chance(3) ? 0 : sx(1u);
    g_entry.r[29][0] = sx(entrySp);
    g_entry.r[31][0] = sx(0x01373D98u);
    g_entry.r[28][0] = sx(0x00141D70u);
    g_world[0] = ik; g_world[1] = param; g_world[2] = chara; g_world[3] = legs + 0xD0u * idx; g_world[4] = probes + 0x50u * idx;
    // one case in four: the way to the moving geometry (the first frame on a geometry, a moving object with a resource)
    if (r.chance(4))
    {
        const uint32_t L = legs + 0xD0u * idx;
        ram[(L + 0xC4u) & PS2_RAM_MASK] = 0;
        ram[(legFlags + 3u * idx + 1u) & PS2_RAM_MASK] = (uint8_t)(1 + r.small(200));
        putf(ram, chara + 0x724u, fbits(1.0f));
        put32(ram, param, get32(ram, param) | 0x40000u);
        if (r.small(4)) putf(ram, param + 0x1Cu, 0u);
        ram[(chara + 0x1B8u) & PS2_RAM_MASK] = 1;
        putf(ram, chara + 0x1CCu, fbits(rf(r, 0.1, 1)));
        put32(ram, holders + 0x10u, movObj);
        put32(ram, param + 0x40u, ((param + 0x40u - (holders + 0x10u)) & 0x3FFFFu) | (r.small(4096) << 18));
        g_entry.r[9][0] = 1;
    }
    // the other copy
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1] + kOutPage, ram + kOutPage, 0x1000u);
    std::memcpy(g_ram[1] + kDtPage, ram + kDtPage, 0x1000u);
    std::memcpy(g_ram[1] + kCodeLo, ram + kCodeLo, kCodeHi - kCodeLo);
}

// ---- the callees --------------------------------------------------------------------------------------------------------
enum In : uint32_t { A0 = 1, A1 = 2, A2 = 4, A3 = 8, T0 = 16, T1 = 32, T2 = 64, T3 = 128, F12 = 256, F13 = 512, HV0 = 1024, HV1 = 2048,
                     HA2 = 4096, HT0 = 8192, V7W = 16384, V9W = 32768, V18 = 65536, V28W = 131072 };
struct Callee { uint32_t addr; uint32_t in; int kind; };
// kind: 0 nothing, 1 class (v0 the class), 2 out a0 / a1, 3 out a0, 4 v0 any, 5 out a0 a1 + v0 0/1, 6 f0, 7 colsearch (0x50 at a0, v0 0/1),
// 8 plane (v0 a vector), 9 out a0 a1 (the step), 10 out a0 (16)
static const Callee kCallees[] = {
    {0x10C0A70u, A0, 1}, {0x10C10E0u, A0 | A1 | A2 | A3, 2}, {0x10B63F8u, A0 | A1 | A2 | A3 | T0 | V18, 2}, {0x10B2DE8u, A0, 4},
    {0x10B2A20u, A0 | A1 | A2 | A3 | T0 | HV0 | HA2 | HT0 | F12 | V18, 5}, {0x1371108u, A0 | A1 | A2 | V18, 6},
    {0x13703F0u, A0 | A1 | A2 | A3 | T0 | T1 | T2 | T3 | HV0 | F12 | F13 | V9W | V18 | V28W, 7},
    {0x1371AC0u, A0 | A1 | A2 | A3 | T0 | T3 | HV1 | F12 | F13 | V7W | V9W | V28W, 9}, {0x1370030u, A0 | A1 | A2 | A3 | T0 | V9W | V18 | V28W, 0},
    {0x1132850u, A0, 8}, {0x11328F8u, A0 | A1 | A2, 0}, {0x1BC308u, A0 | A1 | A2 | HV1 | V7W, 10}, {0x1132098u, A0 | A1 | V18, 10},
    {0x1BBE10u, A0 | A1 | A2, 10}, {0x1131D80u, A0 | A1 | V18, 11}, {0x1134628u, A0 | A1 | A2 | HT0, 10}, {0x1BE388u, F12, 6},
    {0x1BDF00u, HT0 | F12 | V18, 6}, {0x1BA4D0u, A0 | A1 | A2 | A3 | HV1 | V7W, 10},
};
struct Rec { std::vector<uint64_t> w; };
static std::vector<uint64_t> *g_log;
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
    return (a >= kArena && a + n <= kArena + kArenaSize) || (a >= g_winLo && a + n <= g_winHi) || (a >= kOutPage && a + n <= kOutPage + 0x1000u);
}
static uint64_t g_calls;
static bool g_bench;
static void benchStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t sp);
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { benchStub(ram, c, target, sp); return; }
    const Callee *cl = nullptr;
    for (const Callee &k : kCallees) if (k.addr == target) cl = &k;
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp); L.push_back(cl ? cl->in : 0xFFFFFFFFu);
    for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 30}) L.push_back(GPR_U64(c, r));
    L.push_back(fbits(c->f[20]) | ((uint64_t)fbits(c->f[21]) << 32));
    const uint32_t in = cl ? cl->in : 0xFFFFFu;
    const int regs[8] = {4, 5, 6, 7, 8, 9, 10, 11};
    for (int i = 0; i < 8; ++i) if (in & (1u << i)) L.push_back(GPR_U64(c, regs[i]));
    if (in & F12) L.push_back(fbits(c->f[12]));
    if (in & F13) L.push_back(fbits(c->f[13]));
    auto hiOf = [&](int r) { uint64_t v; std::memcpy(&v, reinterpret_cast<uint8_t *>(&c->r[r]) + 8, 8); return v; };
    auto lane = [&](int v, int l) { uint32_t w[4]; std::memcpy(w, &c->vu0_vf[v], 16); return (uint64_t)w[l]; };
    if (in & HV0) L.push_back(hiOf(2));
    if (in & HV1) L.push_back(hiOf(3));
    if (in & HA2) L.push_back(hiOf(6));
    if (in & HT0) L.push_back(hiOf(8));
    if (in & V7W) L.push_back(lane(7, 3));
    if (in & V9W) L.push_back(lane(9, 3));
    if (in & V18) { L.push_back(lane(18, 1)); L.push_back(lane(18, 2)); L.push_back(lane(18, 3)); }
    if (in & V28W) L.push_back(lane(28, 3));
    L.push_back(hashMem(ram, sp & ~15u, (sp & ~15u) + 0x2A0u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, kOutPage, kOutPage + 0x1000u));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    Rng r{seed | 1};
    ++g_calls;
    auto out16 = [&](uint32_t a, double lo, double hi)
    {
        if (!inWorld(a, 16)) return;
        for (int i = 0; i < 4; ++i) put32(ram, (a & ~15u) + 4u * i, val(r, lo, hi));
    };
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4), a1 = (uint32_t)GPR_U64(c, 5);
    uint64_t v0 = r.next();
    float f0 = bitsf(val(r, -2, 2));
    const int kind = cl ? cl->kind : 0;
    switch (kind)
    {
    case 1: v0 = r.chance(40) ? 0 : (uint64_t)(int64_t)(int32_t)g_chara; break;
    case 2: out16(a0, -1, 1); out16(a1, -50, 50); break;
    case 3: out16(a0, -1, 1); break;
    case 4: v0 = r.chance(3) ? 0 : (uint64_t)(int64_t)(int32_t)(r.u32() | 1u); break;
    case 5: out16(a0, -1, 1); out16(a1, -5, 5); v0 = r.chance(2) ? 0 : 1; break;
    case 6: if (r.chance(3)) f0 = bitsf(fbits(rf(r, -1, 3))); break;
    case 7: for (int k = 0; k < 5; ++k) out16(a0 + 16u * k, -100, 100); v0 = r.chance(3) ? 0 : 1 + r.small(5); break;
    case 8: v0 = (uint64_t)(int64_t)(int32_t)g_plane[r.small(4)]; break;
    case 9: out16(a0, -10, 10); out16(a1, -10, 10); break;
    case 10: out16(a0, -1, 1); break;
    case 11: // GetGeometryPosition: often the foot's goal (frame +0x90) itself or a hair off it (the reach's short distances)
        if (inWorld(a0, 16) && !r.chance(3))
        {
            std::memcpy(ram + ((a0 & ~15u) & PS2_RAM_MASK), ram + ((sp + 0x90u) & PS2_RAM_MASK), 16);
            if (r.chance(2)) put32(ram, a0 & ~15u, get32(ram, a0 & ~15u) + r.small(4096));
        }
        else out16(a0, -1, 1);
        break;
    default: break;
    }
    if (g_hazardOn && r.chance(6) && g_nHazard)
    {
        const uint32_t a = g_hazard[r.small(g_nHazard)];
        if (r.chance(2)) put32(ram, a, val(r, -1, 2)); else ram[a & PS2_RAM_MASK] = (uint8_t)r.u32();
    }
    // a callee's leftovers: every caller-saved register scrambled
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue; // (kept: a callee may leave a register as it found it)
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    for (int i = 0; i < 20; ++i) if (i == 0 || (!g_quiet && !r.chance(3))) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    c->f[0] = f0;
    for (int i = 1; i < 32; ++i) if (!g_quiet && !r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    if (g_quiet) return;
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}

// The bench's callees: instant (no records, no hashes): v0 / f0 as a fixed function of the target, outputs untouched.
static void benchStub(uint8_t *, R5900Context *c, uint32_t target, uint32_t)
{
    uint64_t v0 = 1;
    if (target == 0x10C0A70u) v0 = (uint64_t)(int64_t)(int32_t)g_chara;
    else if (target == 0x1132850u) v0 = (uint64_t)(int64_t)(int32_t)g_plane[0];
    else if (target == 0x10B2DE8u) v0 = 0x00800010u;
    SET_GPR_U64(c, 2, v0);
    c->f[0] = 0.5f;
}

// ---- one side -------------------------------------------------------------------------------------------------------------
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x01372068u;
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    fn(g_ram[side], &c, &g_rt);
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const bool bench = argc > 4 && std::atoi(argv[4]) > 0;
    g_ram[0] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE);
    g_ram[1] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE);
    std::memset(g_ram[0], 0, PS2_RAM_SIZE);
    std::memset(g_ram[1], 0, PS2_RAM_SIZE);
    if (mode) ps2SetEeFloatingPointMode();
    if (bench)
    {
        const int iters = std::atoi(argv[4]);
        g_hazardOn = false;
        g_bench = true;
        makeWorld(g_rng);
        std::vector<uint64_t> log;
        log.reserve(1 << 16);
        R5900Context c;
        double ns[2];
        for (int side = 0; side < 2; ++side)
        {
            Body fn = side ? foot_ik::run : decomp_hot46a::footIk;
            const auto t0 = std::chrono::steady_clock::now();
            for (int i = 0; i < iters; ++i) { log.clear(); runSide(side, fn, c, log); }
            ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
        }
        std::printf("BENCH old %.1f new %.1f ns a call (instant callees; the same world every call)\n", ns[0], ns[1]);
        return 0;
    }
    unsigned bad = 0, calls = 0, ncalls[2] = {0, 0}, hazard = 0;
    unsigned kinds[64] = {0};
    for (int cs = 0; cs < cases; ++cs)
    {
        g_case = cs;
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        hazard += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, decomp_hot46a::footIk, c[0], log[0]);
        runSide(1, foot_ik::run, c[1], log[1]);
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) { ++calls; for (unsigned k = 0; k < sizeof kCallees / sizeof kCallees[0]; ++k) if (kCallees[k].addr == (uint32_t)log[0][i]) ++kinds[k]; }
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(kOutPage, kOutPage + 0x1000u, "out", cs);
        ok &= cmpRegion(kDtPage, kDtPage + 0x1000u, "dt", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        auto g64 = [](R5900Context &x, int r) { return GPR_U64(&x, r); };
        for (int r : {2, 16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31})
            if (g64(c[0], r) != g64(c[1], r)) { ok = false; std::printf("DIFF case %d: r%d old %016llx new %016llx\n", cs, r, (unsigned long long)g64(c[0], r), (unsigned long long)g64(c[1], r)); }
        for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 30})
        {
            uint64_t h0, h1; std::memcpy(&h0, reinterpret_cast<uint8_t *>(&c[0].r[r]) + 8, 8); std::memcpy(&h1, reinterpret_cast<uint8_t *>(&c[1].r[r]) + 8, 8);
            if (h0 != h1) { ok = false; std::printf("DIFF case %d: r%d upper\n", cs, r); }
        }
        if ((uint32_t)g64(c[0], 3) != (uint32_t)g64(c[1], 3)) { ok = false; std::printf("DIFF case %d: v1 low\n", cs); }
        for (int f : {0, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (!ok) { ++bad; if (bad > 20) break; }
    }
    std::printf("RESULT %d %u %u %u\n", cases, bad, calls, hazard);
    std::printf("KINDS");
    for (unsigned k = 0; k < sizeof kCallees / sizeof kCallees[0]; ++k) std::printf(" %x:%u", kCallees[k].addr, kinds[k]);
    std::printf("\n");
    return 0;
}
'''


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def old_body():
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot46a.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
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
    src = open(os.path.join(WT, 'game/overrides/foot_ik.cpp')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, 'foot_ik.cpp'), 'w').write(src)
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


def run_all(exe, cases, seed, jobs, env=None):
    per = [cases // jobs + (1 if i < cases % jobs else 0) for i in range(jobs)]

    def job(i):
        e = dict(os.environ)
        if env:
            e.update(env(i))
        return subprocess.run(['nice', '-n', '20', exe, str(per[i]), str(seed * 101 + i), str(i % 2)], capture_output=True, text=True, env=e).stdout
    with ThreadPoolExecutor(jobs) as ex:
        return list(ex.map(job, range(jobs)))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=32)
    ap.add_argument('--jobs', type=int, default=4)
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
                print('mode %d: %s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = run_all(exe, a.cases, a.seed, a.jobs, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in ('foot_ik.cpp', 'old_body.inc'):
                path = os.path.join(inc, f)
                rep = subprocess.run(['xcrun', 'llvm-cov', 'report', exe, '-instr-profile=' + prof, '-show-branch-summary', path], capture_output=True, text=True).stdout
                print(rep)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB32_COVDIR'):
                    open(os.path.join(os.environ['NB32_COVDIR'], f + '.cov.txt'), 'w').write(show)
                zero = [l for l in show.split('\n') if 'Branch (' in l and re.search(r'(True|False): 0\b', l)]
                print('%s: branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
    tot = [0] * 4
    kinds = {}
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
            elif line.startswith('KINDS'):
                for it in line.split()[1:]:
                    k, v = it.split(':')
                    kinds[k] = kinds.get(k, 0) + int(v)
    cases, bad, calls, hazard = tot
    print('%d cases (both float modes), %d differ; %d guest calls (%d cases with callee hazard writes)' % (cases, bad, calls, hazard))
    print('  calls by callee: ' + ' '.join('%s:%d' % kv for kv in sorted(kinds.items())))
    print('nb32_footik_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', cases, bad))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
