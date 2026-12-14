#!/usr/bin/env python3
"""nb21_leafcheck.py (round NB21): the check of game/overrides/leaves_exact.h, nine small leaves exact, against the
recompiled functions they replaced (the generated code the runner compiled, build/agent-scratch/x1/runner):
  cam    get_cur_camera_context 0x1160f68     glu   iosgluGetCameraContext 0x108f518 (the tail jump recorded)
  strcmp strcmp 0x128e6c (the stub call)       ftoi4 iosFTOI4Vector 0x1be700
  copy   iosCopyMatrix 0x1b9148                reg   regularizeMatAry 0x10c1a98
  cls    GetCharacterClass 0x10c0a70           push  iosDlPushLayer 0x1c0210      pop   iosDlPopLayer 0x1bf8c0
Both sides compiled for the host into one driver with the tree's own ps2_runtime_macros.h (nb20_inscheck.py's stub
PS2Runtime, plus jumpGuestFn) and run from the same random state: every GPR (128 bits, high halves), hi / lo, f0-f31,
fcr31, vf1-vf31, ACC, Q, the VU status; memory: the layer stack's globals (0x1e10b0, 0x213308.., 0x2132d8..), the camera
index and table, objects, matrices / quaternions (random floats, big values, raw bit patterns), the frame. Each callee
(LoaderSysPrintf, the camera's tail, the strcmp stub) runs one recording stub: target, pc, every register, the frame's
0x60 bytes; it then overwrites the caller-saved GPRs, hi / lo, f0-f19, vf1-vf31, ACC. Compared bit for bit: every call's
record, the end state, pc and all 32 MB. Each conditional branch's two ways are counted on the generated side.
Not run: regularizeMatAry with a zero low word under a non-zero high half (2^32 rounds; the body is the same do-while).

usage: nb21_leafcheck.py [--cases N] [--seed S] [--func all|cam|glu|strcmp|ftoi4|copy|reg|cls|push|pop] [--mutant K]
  (exit 1 on any difference or a branch way not reached; --mutant K: a deliberately wrong header, expects differences)
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT)))
GEN = os.path.join(MAIN, 'build/agent-scratch/x1/runner')

FUNCS = [  # key, generated name, exact body, entry
    ('cam', 'get_cur_camera_context_0x1160f68', 'curCameraContext', 0x1160F68),
    ('glu', 'iosgluGetCameraContext_0x108f518', 'gluCameraContext', 0x108F518),
    ('strcmp', 'strcmp_0x128e6c', 'strCmp', 0x128E6C),
    ('ftoi4', 'iosFTOI4Vector_0x1be700', 'ftoi4', 0x1BE700),
    ('copy', 'iosCopyMatrix_0x1b9148', 'copyMatrix', 0x1B9148),
    ('reg', 'regularizeMatAry_0x10c1a98', 'regularizeMatAry', 0x10C1A98),
    ('cls', 'GetCharacterClass_0x10c0a70', 'getCharacterClass', 0x10C0A70),
    ('push', 'iosDlPushLayer_0x1c0210', 'pushLayer', 0x1C0210),
    ('pop', 'iosDlPopLayer_0x1bf8c0', 'popLayer', 0x1BF8C0),
]
UNREACHABLE = set()

STUB_H = r'''
#pragma once
#include <cstdint>
#include <cstring>
#include <cstdlib>
#include "sse2neon.h"
struct alignas(16) R5900Context {
    __m128i r[32]; uint32_t pc; uint64_t hi, lo;
    __m128 vu0_vf[32]; float vu0_q; __m128 vu0_acc; uint16_t vu0_status;
    float f[32]; uint32_t fcr31;
    bool in_delay_slot; uint32_t branch_pc;
};
constexpr uint32_t PS2_RAM_SIZE = 32u * 1024u * 1024u;
constexpr uint32_t PS2_RAM_MASK = PS2_RAM_SIZE - 1u;
inline bool g_ps2WatchWriteEnabled = false;
inline const uint8_t *volatile g_ps2ReadWatchMap = nullptr;
inline void (*g_ps2ReadWatchHook)(uint32_t addr, uint32_t size, const void *hostPc) = nullptr;
inline void ps2TraceGuestWriteSlow(uint8_t *, uint32_t, uint32_t, uint64_t, uint64_t, const char *, const R5900Context *) {}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa = true);
inline uint32_t getRegU32(const R5900Context *ctx, int reg) { return (uint32_t)_mm_cvtsi128_si32(ctx->r[reg]); }
class PS2Runtime
{
public:
    using RecompiledFunction = void (*)(uint8_t *, R5900Context *, PS2Runtime *);
    enum class GuestBranchKind { DirectJump, DirectCall, IndirectJump, IndirectCall, Return };
    template <uint32_t B, uint32_t S> static RecompiledFunction guestFunctionIn(uint32_t) { return nullptr; }
    bool callGuestKnown(RecompiledFunction, RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t, GuestBranchKind, const char *)
    {
        stubCall(rdram, ctx, target, ret, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]));
        ctx->pc = ret;
        return true;
    }
    bool callGuestKnownNoCheck(RecompiledFunction a, RecompiledFunction b, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t s, GuestBranchKind k, const char *n)
    { return callGuestKnown(a, b, rdram, ctx, target, ret, s, k, n); }
    static void tailGuestKnown(RecompiledFunction, RecompiledFunction, uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target)
    {
        ctx->pc = target;
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), false);
        ctx->pc = ra;
    }
    void jumpGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target)
    {
        ctx->pc = target;
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), false);
        ctx->pc = ra;
    }
    bool dispatchGuestBranch(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t, uint32_t ret, GuestBranchKind, const char *)
    {
        stubCall(rdram, ctx, target, ret, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]));
        ctx->pc = ret;
        return true;
    }
    bool eeCheckpointDueAt(R5900Context *, uint32_t) { return false; }
    bool eeCheckpointDue() { return false; }
    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }
};
'''

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <map>
#include "ps2_recompiled_functions.h"
#include "leaves_exact.h"
static std::map<uint32_t, unsigned> g_br[2]; // a conditional branch's not taken / taken
static bool g_gen;
static inline void brk(uint32_t at, bool taken) { if (g_gen) ++g_br[taken][at]; }
@GENS@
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
@DECLS@
static uint64_t g_x;
static uint64_t nx()
{
    g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27;
    return g_x * 0x2545F4914F6CDD1DULL;
}
static uint32_t fnum()
{
    const uint64_t v = nx();
    if ((v & 7u) == 0u) return (uint32_t)nx();
    float f = (float)((int64_t)(nx() % 2000001u) - 1000000) / 1000.0f;
    if ((v & 0x38u) == 0x08u) f *= 1.0e7f; // past vftoi4's 2^31 / 16
    if ((v & 0x1C0u) == 0x40u) f = 0.0f;
    uint32_t b; std::memcpy(&b, &f, 4); return b;
}
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls;
static unsigned g_tgt[16][2];
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa)
{
    if (setRa) SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    g_rec.insert(g_rec.end(), (const uint8_t *)&ctx->pc, (const uint8_t *)&ctx->pc + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x60u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (g_gen)
        for (int i = 0; i < 16; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        uint64_t lh[2] = {nx(), nx()};
        std::memcpy(&ctx->r[g], lh, 16);
    }
    ctx->hi = nx();
    ctx->lo = nx();
    for (int i = 0; i < 20; ++i) { const uint32_t b = fnum(); std::memcpy(&ctx->f[i], &b, 4); }
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_vf[i], q, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_acc, q, 16); }
}
namespace leaves_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    ctx->pc = target;
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
namespace ps2_stubs
{
void strcmp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *) // the runtime's stub: recorded (pc already ra)
{
    stubCall(rdram, ctx, 0x128E6Cu, 0u, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), false);
    ctx->pc = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
}
}
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
// a 32-bit value as a register holds it: sign-extended, or (1 in 4) under a random high half
static uint64_t hiHalf(uint32_t a) { return nx() % 4u == 0u ? ((uint64_t)a | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)a; }
static uint32_t ramAddr(uint32_t align) { return (0x00400000u + small(0x40000u) * 4u) & ~(align - 1u); }
static void fillQuads(uint8_t *ram, uint32_t a, unsigned n) { for (unsigned i = 0; i < n * 4u; ++i) w32(ram, a + 4u * i, fnum()); }
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed, int fn)
{
    g_x = seed * 0x9E3779B97F4A7C15ULL + 1u;
    std::memset(&c, 0, sizeof(c));
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.r[i], lh, 16); }
    c.hi = nx(); c.lo = nx();
    for (int i = 0; i < 32; ++i) { const uint32_t b = fnum(); std::memcpy(&c.f[i], &b, 4); }
    c.fcr31 = (uint32_t)nx();
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_vf[i], q, 16); }
    { float one[4] = {0.0f, 0.0f, 0.0f, 1.0f}; if (nx() % 8u == 0u) one[3] = 2.0f; std::memcpy(&c.vu0_vf[0], one, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_acc, q, 16); }
    { const uint32_t b = fnum(); std::memcpy(&c.vu0_q, &b, 4); }
    c.vu0_status = (uint16_t)nx();
    const uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    SET_GPR_U64(&c, 29, nx() % 8u == 0u ? ((uint64_t)sp | (nx() << 32)) : (uint64_t)sp);
    { const uint32_t ra = 0x00100000u + small(0x100000u) * 4u; SET_GPR_U64(&c, 31, hiHalf(ra)); }
    for (uint32_t i = 0; i < 0x200u; i += 4) w32(ram, sp - 0x100u + i, (uint32_t)nx());
    switch (fn)
    {
    case 0: case 1: // the camera: the index (small, or any word), the table
        w32(ram, 0x0118FE4Cu, nx() % 4u == 0u ? (uint32_t)nx() : small(16u));
        for (uint32_t i = 0; i < 0x40u; i += 4) w32(ram, 0x0122A8F0u + i, (uint32_t)nx());
        break;
    case 2: break; // strcmp: the stub is a callee
    case 3: case 4: // a vector / a matrix: a1 the source, a0 the destination (sometimes the same or overlapping, unaligned)
    {
        const uint32_t from = ramAddr(nx() % 4u == 0u ? 4u : 16u);
        fillQuads(ram, from & ~15u, 4u);
        uint32_t to = ramAddr(16u);
        switch (nx() % 6u) { case 0: to = from; break; case 1: to = from + 0x10u; break; case 2: to = from - 0x20u; break; default: break; }
        if (nx() % 16u == 0u) to = (uint32_t)nx(); // outside main RAM: the slow path (masked here)
        SET_GPR_U64(&c, 5, hiHalf(from));
        SET_GPR_U64(&c, 4, hiHalf(to));
        break;
    }
    case 5: // quaternions: a1 0, 1..8, those under a high half
    {
        const uint32_t a = ramAddr(nx() % 4u == 0u ? 4u : 16u);
        fillQuads(ram, a & ~15u, 9u);
        uint64_t n;
        switch (nx() % 8u) { case 0: n = 0u; break; case 1: n = (1u + small(8u)) | (nx() << 32); break; default: n = 1u + small(8u); }
        SET_GPR_U64(&c, 4, hiHalf(a));
        SET_GPR_U64(&c, 5, n);
        break;
    }
    case 6: // an object: its type byte 9 / 0x16 / other
    {
        const uint32_t o = ramAddr(4u);
        for (uint32_t i = 0; i < 0x20u; i += 4) w32(ram, o + i, (uint32_t)nx());
        static const uint8_t types[] = {9u, 0x16u, 9u, 0x16u, 0u, 13u, 0x17u, 8u};
        ram[(o + 8u) & PS2_RAM_MASK] = nx() % 8u == 0u ? (uint8_t)nx() : types[small(8u)];
        SET_GPR_U64(&c, 4, nx() % 16u == 0u ? (uint64_t)(uint32_t)nx() : hiHalf(o));
        break;
    }
    default: // the layer stack: depth, saved layers, the current layer, the count
    {
        for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, 0x001E0000u + i, (uint32_t)nx());
        for (uint32_t i = 0; i < 0x3400u; i += 4) w32(ram, 0x00213000u + i, (uint32_t)nx());
        uint32_t depth;
        switch (nx() % 10u) { case 0: depth = 0u; break; case 1: depth = 0xFFu; break; case 2: depth = 0x100u + small(4u); break; case 3: depth = (uint32_t)nx(); break; default: depth = small(0x100u); }
        w32(ram, 0x001E10B0u, depth);
        for (uint32_t i = 0; i < 0x100u; ++i) // saved layers: small, negative, any
        {
            const uint64_t k = nx() % 8u;
            w32(ram, 0x00213308u + 4u * i, k == 0u ? (uint32_t)nx() : k == 1u ? (uint32_t)-(int32_t)(1u + small(4u)) : small(24u));
        }
        w32(ram, 0x002132D8u + 0x14u, nx() % 8u == 0u ? (uint32_t)nx() : small(24u)); // the count
        w32(ram, 0x002132D8u + 0x1Cu, small(24u));
        uint64_t layer;
        switch (nx() % 8u) { case 0: layer = (uint64_t)(int64_t)-(int32_t)(1u + small(4u)); break; case 1: layer = small(24u) | (nx() << 32); break; case 2: layer = nx(); break; default: layer = small(30u); }
        SET_GPR_U64(&c, 4, layer);
        break;
    }
    }
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    const int fn = std::atoi(argv[3]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    @TABLE@
    const Fn gen = gens[fn], nat = nats[fn];
    const char *name = names[fn];
    const uint32_t entry = entries[fn];
    unsigned bad = 0, calls = 0;
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setup(ramA, a, seed, fn);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31);
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = true;
        a.pc = entry;
        gen(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = false;
        b.pc = entry;
        nat(ramB, &b, &rt);
        std::vector<uint8_t> recB = g_rec;
        calls += callsA;
        const char *what = nullptr;
        size_t at = 0;
        if (callsA != g_calls) what = "call count";
        else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
        else
        {
            g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec;
            if (a.pc != b.pc || a.pc != ra) what = "pc";
            else if (recA != recB) { what = "the end state"; while (recA[at] == recB[at]) ++at; }
            else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
        }
        if (what && ++bad <= 6) std::printf("DIFF %s seed %llu: %s (byte %zu, calls %u/%u)\n", name, (unsigned long long)seed, what, at, callsA, g_calls);
    }
    std::printf("%-26s %u cases, %u calls, %u differ\n", name, cases, calls, bad);
    std::printf("callees (generated side):"); for (int i = 0; i < 16 && g_tgt[i][0]; ++i) std::printf(" %x:%u", g_tgt[i][0], g_tgt[i][1]); std::printf("\n");
    std::map<uint32_t, int> all;
    for (auto &kv : g_br[0]) all[kv.first] = 1;
    for (auto &kv : g_br[1]) all[kv.first] = 1;
    std::printf("branches %zu (not taken / taken):", all.size());
    for (auto &kv : all) std::printf(" %x:%u/%u", kv.first, g_br[0][kv.first], g_br[1][kv.first]);
    std::printf("\n");
    @UNREACH@
    unsigned unreached = 0;
    for (auto &kv : all)
        for (int t = 0; t < 2; ++t)
            if (g_br[t][kv.first] == 0u && !expectedUnreached(kv.first, t)) { ++unreached; std::printf("UNREACHED: %x %s\n", kv.first, t ? "taken" : "not taken"); }
    std::printf("nb21_leafcheck %s: %u differ, %u branch ways unreached\n", name, bad, unreached);
    return (bad || unreached) ? 1 : 0;
}
'''

MUTANTS = {
    1: ('r.sx(v1, READ32(0x0118FE4Cu) << 2);', 'r.sx(v1, READ32(0x0118FE4Cu) << 3);'),                                 # cam: the index x 8
    2: ('        WRITE64(frame, r.g(ra));\n', '        WRITE32(frame, r.w(ra));\n'),                                      # glu: ra saved on 32 bits
    3: ('        r.sx(sp, frame + 0x10u);\n        PS2_JUMP_GUEST', '        PS2_JUMP_GUEST'),                           # glu: sp not written back
    4: ('        ctx->pc = GPR_U32(ctx, 31);\n        ps2_stubs::strcmp', '        ps2_stubs::strcmp'),                   # strcmp: pc not ra at the stub
    5: ('_mm_set1_ps(16.0f)', '_mm_set1_ps(15.0f)'),                                                                     # ftoi4: the wrong scale
    6: ('            ctx->r[6 + row] = READ128', '            ctx->r[9 - row] = READ128'),                                   # copy: rows in the wrong registers
    7: ('        for (int row = 3; row >= 0; --row)\n        {\n            ctx->r[6 + row]',
        '        for (int row = 0; row < 4; ++row)\n        {\n            ctx->r[6 + row]'),                                 # copy: rows 0..3 (overlap order)
    8: ('                WRITE128(p, _mm_castps_si128(ctx->vu0_vf[15]));', '                WRITE128(p, _mm_castps_si128(ctx->vu0_vf[14]));'),  # reg: the quaternion not normalised
    9: ('ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft);', 'ctx->vu0_q = fs / std::sqrt(ft);'),                        # reg: rsqrt without the VU's rules
    10: ('                r.sx(a0, p + 16u);', '                r.sx(a0, p + 8u);'),                                    # reg: the wrong stride
    11: ('                ctx->r[v0] = ctx->r[a1];', '                r.set(v0, r.g(a1));'),                                # cls: movz on 64 bits
    12: ('            r.set(v1, r.g(a0) ^ 0x16u);', '            r.set(v1, r.g(a0) ^ 0x17u);'),                          # cls: type 0x17
    13: ('        r.sx(v1, 9u);\n        r.set(a0', '        r.set(a0'),                                                   # cls: v1 not written
    14: ('const bool positive = static_cast<int32_t>(r.w(s0)) >= 0;', 'const bool positive = r.s(s0) >= 0;'),            # push: bgez on 64 bits
    15: ('            r.set(v0, r.s(s0) < sx64(READ32(r.w(s1) + 0x14u)) ? 1u : 0u);',
         '            r.set(v0, static_cast<int32_t>(r.w(s0)) < static_cast<int32_t>(READ32(r.w(s1) + 0x14u)) ? 1u : 0u);'),  # push: slt on 32 bits
    16: ('        r.set(a2, r.g(a0));\n', '        r.sx(a2, r.w(a0));\n'),                                               # push: a2 sign-extended
    17: ('callGuest(rdram, ctx, runtime, kPrintf, 0x001C0274u, r.w(sp));', 'callGuest(rdram, ctx, runtime, kPrintf, 0x001C0274u, r.w(sp) + 0x20u);'),  # push: the call's sp
    18: ('            r.sx(a2, READ32(0x00210000u + r.w(v1) + 0x3308u));', '            r.sx(a2, READ32(0x00210000u + r.w(v1) + 0x330Cu));'),  # pop: the report's word
    19: ('                r.sx(s0, r.w(v0) - 1u);', '                r.sx(s0, r.w(v0));'),                                # pop: the count, not count - 1
    20: ('        WRITE64(f + 0x18u, r.g(s3));\n', ''),                                                                  # pop: s3 not saved
    21: ('        r.sx(v0, READ32(r.w(v1)));\n        r.set(s2', '        r.set(s2'),                                      # pop: v0 not read at the end
}


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=21)
    ap.add_argument('--func', default='all', choices=['all'] + [f[0] for f in FUNCS])
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/leaves_exact.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert x in hdr, 'mutant %d: text not found' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'leaves_exact.h'), 'w').write(hdr)
        refs, gens = set(), ''
        for i, f in enumerate(FUNCS):
            src = open(os.path.join(GEN, f[1] + '.cpp')).read()
            refs |= set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
            # each conditional branch's way counted (the generated side only; no effect on the state)
            src = re.sub(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\))[^;]*\);)', r'\1 brk(0x\3u, \2);', src)
            open(os.path.join(inc, 'gen_%d.cpp' % i), 'w').write(src)
            gens += '#include "gen_%d.cpp"\n' % i
        names = {f[1] for f in FUNCS}
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - names))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | names))
        unreach = 'auto expectedUnreached = [](uint32_t at, int t) { return %s; };' % (' || '.join('(at == 0x%xu && t == %d)' % u for u in sorted(UNREACHABLE)) or 'false')
        table = ('const Fn gens[] = {%s};\n    const Fn nats[] = {%s};\n    const char *names[] = {%s};\n    const uint32_t entries[] = {%s};' %
                 (', '.join(f[1] for f in FUNCS), ', '.join('leaves_exact::' + f[2] for f in FUNCS),
                  ', '.join('"%s"' % f[1].rsplit('_0x', 1)[0] for f in FUNCS), ', '.join('0x%xu' % f[3] for f in FUNCS)))
        drv = DRIVER.replace('@GENS@', fwd + '\n' + gens).replace('@DECLS@', decls).replace('@UNREACH@', unreach).replace('@TABLE@', table)
        src = os.path.join(tmp, 'drv.cpp')
        open(src, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DLEAVES_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), src, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        sys.stdout.flush()
        rc = 0
        for i, f in enumerate(FUNCS):
            if a.func in (f[0], 'all'):
                rc |= subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed), str(i)]).returncode
                sys.stdout.flush()
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(1 if rc else 0)


if __name__ == '__main__':
    main()
