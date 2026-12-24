#!/usr/bin/env python3
"""nb20_partcheck.py (round NB20): the check of game/overrides/partclock_exact.h, ExecObjectAnimation's two part callees exact
(manager_sub_01103AE8 0x1103ae8, the part's clock; manager_sub_01107220 0x1107220, the animation time step), against the
recompiled functions they replace (the generated code the runner compiled, build/agent-scratch/x1/runner). Each is compiled for
the host into one driver with the tree's own ps2_runtime_macros.h (the generated code's guest calls, its jalr and its jump-table
jump through a stub PS2Runtime that runs the same callee stub as the native's callGuest), as tools/nb19_sheetcheck.py does, and
run from the same state:
  - memory: the module's code words (0x1103000..0x1108000 and the jump table's page 0x1194000..0x1196000 from the ELF; a third of
    the cases relink 01103AE8's live words (the jal to the boot ELF, the lui / addiu pairs) or put other entries in 01107220's
    jump table: the three cases, another address (the jump), random); the part / object, its layout class (+0x124 0 or not),
    the class's quaternion (+0x13c) and the frame with floats that include NaN / inf / denormals / -0; 01107220's animation
    records (+0x328 +0x14 +0x68 the end callback 0 or an address; +0x32c +0x14 bit 8; +0x334 +4 the frame count; +0x348 0 or
    a word), the character class (+0x1c0 the rate record 0 or one, +0x1dc / +0x374 / +0x524 floats), the state byte +0x364
    (-2..9 and random), the end flag +0x2e0 +0x20; random words elsewhere (low RAM: a null part is read and written);
  - registers: every GPR (128 bits, a0 with a high half sometimes), hi / lo, f0-f31 (f12 / f20 / f21 special values too),
    fcr31, vf1-vf31, ACC, Q, the VU status.
The callee stub, seeded by the case and the call's number, records the call (target, every register above, the frame's 0x60
bytes), answers v0 (CheckLegalCollisionGP: 0 / 1 / a high half only; the pointer getters: 0, a record, a high half only, any)
and overwrites the caller-saved GPRs (128 bits), hi / lo, f0-f19, vf1-vf31 and ACC; GetDifferencialQuaternion... also writes
random floats into its a0 (the frame). The jump (PS2_JUMP_GUEST) records without touching ra. Compared bit for bit: every
call's record, the registers at the end and all 32 MB of memory. Every conditional branch of the generated function is counted
both ways (its source instrumented), its jump table's targets too, and the run fails when one is never reached.

usage: nb20_partcheck.py [--func clock|step|both] [--cases N] [--seed S] [--mutant K]   (exit 1 on any difference)
  --mutant K: the check's own test, a deliberately wrong copy of the header; expects differences (1-5 clock, 6-10 step).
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

FUNCS = {  # name: (id, generated name, native, entry)
    'clock': (0, 'manager_sub_01103AE8_0x1103ae8', 'partClock', 0x1103AE8),
    'step': (1, 'manager_sub_01107220_0x1107220', 'animTimeStep', 0x1107220),
}
CODE = [(0x1103000, 0x1108000), (0x1194000, 0x1196000)]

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
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa);
class PS2Runtime
{
public:
    using RecompiledFunction = void (*)(uint8_t *, R5900Context *, PS2Runtime *);
    enum class GuestBranchKind { DirectJump, DirectCall, IndirectJump, IndirectCall, Return };
    template <uint32_t B, uint32_t S> static RecompiledFunction guestFunctionIn(uint32_t) { return nullptr; }
    bool callGuestKnown(RecompiledFunction, RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t, GuestBranchKind, const char *)
    {
        stubCall(rdram, ctx, target, ret, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), true);
        ctx->pc = ret;
        return true;
    }
    bool callGuestKnownNoCheck(RecompiledFunction a, RecompiledFunction b, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t s, GuestBranchKind k, const char *n)
    { return callGuestKnown(a, b, rdram, ctx, target, ret, s, k, n); }
    bool callGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t, GuestBranchKind, const char *)
    {
        stubCall(rdram, ctx, target, ret, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), true);
        ctx->pc = ret;
        return true;
    }
    // a J: the callee returns to ra as the jumper left it (not written)
    void jumpGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target)
    {
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), false);
        ctx->pc = ra;
    }
    bool dispatchGuestBranch(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t, GuestBranchKind, const char *) { std::abort(); }
    bool eeCheckpointDueAt(R5900Context *, uint32_t) { return false; }
    bool eeCheckpointDue() { return false; }
    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }
};
'''

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <cmath>
static unsigned g_br[@NBR@][2]; // the generated function's branches: [not taken, taken]
static inline void cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; }
static unsigned g_jt[4];        // the jump table's targets: 0x1107340, 0x1107358, 0x11073e0, another
static inline void covJt(uint32_t t) { ++g_jt[t == 0x1107340u ? 0 : t == 0x1107358u ? 1 : t == 0x11073E0u ? 2 : 3]; }
#include "partclock_exact.h"
@GENS@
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
@DECLS@
static uint64_t g_x;
static uint64_t nx()
{
    g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27;
    return g_x * 0x2545F4914F6CDD1DULL;
}
static uint64_t mix(uint64_t z) // splitmix64's finaliser: the stub's answers independent of the call's number
{
    z += 0x9E3779B97F4A7C15ULL; z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ULL; z = (z ^ (z >> 27)) * 0x94D049BB133111EBULL;
    return z ^ (z >> 31);
}
// a float's bits: mostly ordinary values, some random words, NaN / inf / denormals / -0 / 0
static uint32_t fnum()
{
    const uint64_t v = nx();
    if ((v & 7u) == 0u) return (uint32_t)nx();
    if ((v & 7u) == 1u)
    {
        static const uint32_t sp[] = {0x7F800000u, 0xFF800000u, 0x7FC00000u, 0xFFFFFFFFu, 0x00000001u, 0x807FFFFFu, 0x80000000u, 0u,
                                      0x7F7FFFFFu, 0x00800000u, 0x3F800000u};
        return sp[nx() % (sizeof(sp) / 4)];
    }
    float f = (float)((int64_t)(nx() % 2000001u) - 1000000) / 1000.0f;
    uint32_t b; std::memcpy(&b, &f, 4); return b;
}
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void w16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls;
static unsigned g_hist[12];
static unsigned g_tgt[24][2]; // the callees reached (target, calls on both sides)
static unsigned g_tails;
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
constexpr uint32_t kParts = 0x00600000u, kClasses = 0x00640000u, kRecs = 0x00680000u, kQuats = 0x006C0000u, kWords = 0x006E0000u;
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint64_t hi32(uint32_t lo) { return (nx() % 5u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
// a pointer answer: 0, a record, a zero low word under a high half, any
static uint64_t ptrAns(uint32_t base, uint32_t stride, uint32_t n)
{
    switch (nx() % 8u) { case 0: return 0u; case 1: return nx() << 32; case 2: return nx(); default: return hi32(base + stride * small(n)); }
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa)
{
    if (setRa) SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x60u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = mix(g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL));
    if (!g_x) g_x = 1;
    ++g_calls;
    if (!setRa) ++g_tails;
    for (int i = 0; i < 24; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
    uint64_t v0 = nx();
    switch (target)
    {
    case 0x1132D58u: { const uint64_t k = nx() % 4u; v0 = k == 0u ? 0u : k == 1u ? 1u : k == 2u ? (nx() << 32) : nx(); break; } // CheckLegalCollisionGP
    case 0x10F1A20u: v0 = ptrAns(kClasses, 0x400u, 16u); break;  // GetLayoutClass
    case 0x11329C0u: v0 = ptrAns(kRecs, 0x100u, 16u); break;     // GetGeometryPointerObject
    case 0x10C0A70u: v0 = ptrAns(kRecs + 0x10000u, 0x800u, 8u); break; // GetCharacterClass
    case 0x1132850u: v0 = ptrAns(kWords, 0x40u, 64u); break;     // GetGeometryPointerSurfacePlane
    default: break;
    }
    if (target == ((uint32_t)(rdram[0x1103B84u] | rdram[0x1103B85u] << 8 | rdram[0x1103B86u] << 16 | (rdram[0x1103B87u] & 3u) << 24) << 2))
        for (uint32_t i = 0; i < 16u; i += 4) w32(rdram, (GPR_U32(ctx, 4) & ~15u) + i, fnum()); // the frame's quaternion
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
    SET_GPR_U64(ctx, 2, v0);
}
namespace partclock_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp, true);
    ctx->pc = ra;
}
}
static void fill(uint8_t *ram, uint32_t base, uint32_t len, bool floats)
{
    for (uint32_t i = 0; i < len; i += 4) w32(ram, base + i, floats ? fnum() : (uint32_t)nx());
}
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed)
{
    g_x = mix(seed) | 1u;
    std::memset(&c, 0, sizeof(c));
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.r[i], lh, 16); }
    c.hi = nx(); c.lo = nx();
    for (int i = 0; i < 32; ++i) { const uint32_t b = fnum(); std::memcpy(&c.f[i], &b, 4); }
    c.fcr31 = (uint32_t)nx();
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_vf[i], q, 16); }
    { float one[4] = {0.0f, 0.0f, 0.0f, 1.0f}; std::memcpy(&c.vu0_vf[0], one, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_acc, q, 16); }
    { const uint32_t b = fnum(); std::memcpy(&c.vu0_q, &b, 4); }
    c.vu0_status = (uint16_t)nx();
    const uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    SET_GPR_U32(&c, 29, sp);
    fill(ram, sp - 0x100u, 0x200u, true);
    fill(ram, 0u, 0x2000u, false); // low RAM (a null part / record is read and written)
    fill(ram, kParts, 0x4000u, false);
    fill(ram, kClasses, 0x4000u, false);
    fill(ram, kRecs, 0x14000u, true);
    fill(ram, kQuats, 0x400u, true);
    fill(ram, kWords, 0x1000u, true);
    SET_GPR_U32(&c, 31, 0x0110A1E4u + 8u * small(4u));
    if (nx() % 4u == 0u) SET_GPR_U64(&c, 31, nx());
#if FUNC == 0
    // the part (a0) and its layout class at +0x70
    const uint32_t part = kParts + 0x400u * small(16u);
    SET_GPR_U64(&c, 4, nx() % 6u == 0u ? ((uint64_t)part | (nx() << 32)) : (uint64_t)part);
    w32(ram, part + 0x70u + 0x124u, nx() % 5u == 0u ? 0u : (uint32_t)nx() | 1u);
    ram[part + 0x367u] = nx() % 3u == 0u ? 0u : (uint8_t)(nx() | 1u);
    w32(ram, part + 0x70u + 0x13Cu, kQuats + 0x10u * small(64u) + (nx() % 8u == 0u ? 4u * small(4u) : 0u));
    for (uint32_t k = 0; k < 16u; ++k) w32(ram, kClasses + 0x400u * k + 0x124u, nx() % 3u == 0u ? 0u : (uint32_t)nx());
    // a third of the cases relink the live words
    if (nx() % 3u == 0u)
    {
        switch (nx() % 4u)
        {
        case 0: w32(ram, 0x1103B84u, 0x0C000000u | (0x00100000u + 8u * small(0x1000u)) >> 2); break;
        case 1: w32(ram, 0x1103B60u, 0x3C050000u | (uint32_t)(nx() & 0xFFFFu)); w32(ram, 0x1103BFCu, 0x24A50000u | (uint32_t)(nx() & 0xFFFFu)); break;
        case 2: w32(ram, 0x1103B6Cu, 0x3C060000u | (uint32_t)(nx() & 0xFFFFu)); w32(ram, 0x1103B78u, 0x24C60000u | (uint32_t)(nx() & 0xFFFFu)); break;
        default: w32(ram, 0x1103B70u, 0x3C070000u | (uint32_t)(nx() & 0xFFFFu)); w32(ram, 0x1103B7Cu, 0x24E70000u | (uint32_t)(nx() & 0xFFFFu));
        }
    }
#else
    // the object (a0): its part at +0x20 for kind 0xd
    const uint32_t obj = kParts + 0x400u * small(15u);
    SET_GPR_U64(&c, 4, nx() % 6u == 0u ? ((uint64_t)obj | (nx() << 32)) : (uint64_t)obj);
    ram[obj + 8u] = nx() % 5u == 0u ? (uint8_t)nx() : 0xDu;
    for (uint32_t p : {obj + 0x20u, 0u})
    {
        w32(ram, p + 0x328u, kRecs + 0x100u * small(16u));                 // s3: +0x14 -> +0x68 the end callback
        w32(ram, p + 0x32Cu, kRecs + 0x100u * small(16u));                 // +0x14 bit 8
        w32(ram, p + 0x334u, kRecs + 0x100u * small(16u));                 // +4 the frame count
        w32(ram, p + 0x348u, nx() % 3u == 0u ? 0u : kWords + 4u * small(64u));
        const uint32_t st = (uint32_t)nx() % 12u;
        ram[p + 0x364u] = st < 10u ? (uint8_t)st : (uint8_t)nx();
        w32(ram, p + 0x2E0u + 0x20u, nx() % 3u == 0u ? 0u : (uint32_t)nx());
        w32(ram, p + 0x2E0u + 8u, fnum());
    }
    for (uint32_t k = 0; k < 16u; ++k)
    {
        const uint32_t r = kRecs + 0x100u * k;
        w32(ram, r + 0x14u, nx() % 2u ? kRecs + 0x100u * small(16u) : ((uint32_t)nx() & ~0x100u) | (nx() % 2u ? 0x100u : 0u));
        w32(ram, r + 0x68u, nx() % 3u == 0u ? 0u : 0x01100000u + 8u * small(0x100u));
        w16(ram, r + 4u, (uint16_t)(nx() % 4u == 0u ? nx() : small(300u)));
    }
    for (uint32_t k = 0; k < 16u; ++k) w32(ram, kClasses + 0x400u * k + 0x124u, nx() % 3u == 0u ? 0u : (uint32_t)nx());
    for (uint32_t k = 0; k < 8u; ++k)
    {
        const uint32_t ch = kRecs + 0x10000u + 0x800u * k;
        w32(ram, ch + 0x1C0u, nx() % 3u == 0u ? 0u : kRecs + 0x100u * small(16u));
        w32(ram, ch + 0x1DCu, fnum()); w32(ram, ch + 0x374u, fnum()); w32(ram, ch + 0x524u, fnum());
    }
    for (uint32_t k = 0; k < 16u; ++k) w32(ram, kRecs + 0x100u * k + 0x5Cu, nx() % 4u == 0u ? (uint32_t)nx() : small(120u));
    // a third of the cases put other entries in the jump table
    if (nx() % 3u == 0u)
    {
        static const uint32_t to[] = {0x1107340u, 0x1107358u, 0x11073E0u};
        for (uint32_t i = 0; i < 6u; ++i)
            if (nx() % 2u)
                w32(ram, 0x1194FD0u + 4u * i, nx() % 6u == 0u ? 0x01100000u + 8u * small(0x100u) : to[small(3u)]);
    }
#endif
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    std::vector<std::vector<uint8_t>> words;
    const uint32_t bases[2] = {@CODEBASES@};
    for (int i = 0; i < 2; ++i)
    {
        FILE *code = std::fopen(argv[3 + i], "rb");
        std::vector<uint8_t> v(1u << 20);
        v.resize(std::fread(v.data(), 1, v.size(), code));
        std::fclose(code);
        words.push_back(v);
    }
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen = @GENFN@;
    const Fn nat = @NATFN@;
    const char *name = "@NAME@";
    const uint32_t entry = @ENTRY@;
    PS2Runtime rt;
    unsigned bad = 0, calls = 0, tailsA = 0;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        for (int i = 0; i < 2; ++i) std::memcpy(ramA + bases[i], words[i].data(), words[i].size());
        alignas(16) R5900Context a;
        setup(ramA, a, seed);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31);
        g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0;
        a.pc = entry;
        gen(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
        tailsA += g_tails;
        const unsigned tlA = g_tails;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0;
        b.pc = entry;
        // the native's branches are not counted (only the generated function's)
        unsigned saved[@NBR@][2]; std::memcpy(saved, g_br, sizeof(saved));
        unsigned savedJt[4]; std::memcpy(savedJt, g_jt, sizeof(savedJt));
        nat(ramB, &b, &rt);
        std::memcpy(g_br, saved, sizeof(saved));
        std::memcpy(g_jt, savedJt, sizeof(savedJt));
        std::vector<uint8_t> recB = g_rec;
        calls += callsA;
        ++g_hist[callsA < 11 ? callsA : 11];
        const char *what = nullptr;
        size_t at = 0;
        if (callsA != g_calls || tlA != g_tails) what = "call / tail count";
        else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
        else
        {
            g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec;
            if (a.pc != b.pc || (!tlA && a.pc != ra)) what = "pc";
            else if (recA != recB) { what = "the end state"; while (recA[at] == recB[at]) ++at; }
            else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
        }
        if (what && ++bad <= 6)
            std::printf("DIFF %s seed %llu: %s (byte %zu, calls %u/%u)\n", name, (unsigned long long)seed, what, at, callsA, g_calls);
    }
    std::printf("%-34s %u cases, %u calls, %u jump-table jumps, %u differ\n", name, cases, calls, tailsA, bad);
    std::printf("cases by call count:"); for (int i = 0; i < 12; ++i) std::printf(" %d%s:%u", i, i == 11 ? "+" : "", g_hist[i]); std::printf("\n");
    std::printf("callees (generated side):"); for (int i = 0; i < 24 && g_tgt[i][0]; ++i) std::printf(" %x:%u", g_tgt[i][0], g_tgt[i][1] / 2u); std::printf("\n");
    static const char *const brNames[@NBR@] = {@BRNAMES@};
    unsigned missed = 0;
    std::printf("branches (not taken / taken):");
    for (int i = 0; i < @NBR@; ++i)
    {
        std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
        if (!g_br[i][0] || !g_br[i][1]) ++missed;
    }
    if (@HASJT@)
    {
        std::printf("\njump table: 1107340 %u, 1107358 %u, 11073e0 %u, another (the jump) %u", g_jt[0], g_jt[1], g_jt[2], g_jt[3]);
        for (int i = 0; i < 4; ++i) missed += g_jt[i] == 0u;
    }
    std::printf("\nbranch directions / jump-table targets never taken: %u\n", missed);
    std::printf("nb20_partcheck %s: %u differ\n", name, bad);
    return bad || (missed && !@MUTANT@) ? 1 : 0;
}
'''

MUTANTS = {  # K: (function, text, replacement)
    1: ('clock', 'SET_GPR_VEC(ctx, s2, GPR_VEC(ctx, s0)); // movn', 'set(s2, g(s0)); // movn'),                                # movn on 64 bits
    2: ('clock', 'const bool legal = g(v0) != 0u;', 'const bool legal = w(v0) != 0u;'),                                       # the test on 32 bits
    3: ('clock', '(READ32(0x01103B84u) & 0x3FFFFFFu) << 2', '0x001BA4D0u'),                                                    # the jal a constant
    4: ('clock', 'sx(a1, imm(0x01103B60u) << 16);', 'sx(a1, 0x001E0000u);'),                                                   # the lui a constant
    5: ('clock', 'ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft);', 'ctx->vu0_q = fs / std::sqrt(ft);'),                     # rsqrt without the VU's rules
    6: ('step', 'if (t == 0x01107340u)', 'if (t == 0x01107358u)'),                                                            # a jump-table case mixed up
    7: ('step', 'const bool noChar = g(v1) == 0u;', 'const bool noChar = w(v1) == 0u;'),                                      # the test on 32 bits
    8: ('step', 'set(v1, x(g(v0)) < 6u ? 1u : 0u);', 'set(v1, static_cast<int64_t>(x(g(v0))) < 6 ? 1u : 0u);'),                # sltiu as slti
    9: ('step', 'SET_GPR_VEC(ctx, s0, GPR_VEC(ctx, v1)); // movz', 'set(s0, g(v1)); // movz'),                                # movz on 64 bits
    10: ('step', 'callGuest(rdram, ctx, runtime, t, 0x011073C8u, w(sp)); // jalr', 'callGuest(rdram, ctx, runtime, t, 0x011073C0u, w(sp)); // jalr'),  # the callback's ra
}

# the unconditional `b` (its test RC_U64(0) == RC_U64(0)) is not a branch to cover
BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def run(key, cases, seed, mutant, elf):
    f = FUNCS[key]
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/partclock_exact.h')).read()
        if mutant:
            _, x, y = MUTANTS[mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % mutant
            hdr = hdr.replace(x, y, 1)
        # the header's PS2_JUMP_GUEST needs the table's bounds (sotc_decomp.h brings them in the build)
        open(os.path.join(inc, 'partclock_exact.h'), 'w').write('#include "ps2_recompiled_functions.h"\n' + hdr)
        src = open(os.path.join(GEN, f[1] + '.cpp')).read()
        refs = set(r for r in re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src) if not r[0].isdigit())
        names = []

        def instrument(m):
            names.append(m.group(3))
            return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
        src = BRANCH.sub(instrument, src)
        src = src.replace('switch (jumpTarget) {', 'covJt(jumpTarget); switch (jumpTarget) {')
        open(os.path.join(inc, 'gen_0.cpp'), 'w').write(src)
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - {f[1]}))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | {f[1]}))
        drv = DRIVER.replace('@GENS@', fwd + '\n#include "gen_0.cpp"').replace('@DECLS@', decls)
        drv = drv.replace('@GENFN@', f[1]).replace('@NATFN@', 'partclock_exact::' + f[2]).replace('@NAME@', f[1]).replace('@ENTRY@', '0x%xu' % f[3])
        drv = drv.replace('@CODEBASES@', ', '.join('0x%xu' % c[0] for c in CODE)).replace('@HASJT@', '1' if key == 'step' else '0')
        drv = drv.replace('@NBR@', str(len(names))).replace('@BRNAMES@', ', '.join('"%s"' % n for n in names))
        drv = drv.replace('@MUTANT@', '1' if mutant else '0')
        dsrc = os.path.join(tmp, 'drv.cpp')
        open(dsrc, 'w').write(drv)
        bins = []
        for i, (lo, hi) in enumerate(CODE):
            p = os.path.join(tmp, 'code%d.bin' % i)
            with open(p, 'wb') as fo:
                for x in range(lo, hi, 4):
                    fo.write((elf.read32(x) or 0).to_bytes(4, 'little'))
            bins.append(p)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DPARTCLOCK_HOST_TEST', '-DFUNC=%d' % f[0],
               '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        sys.stdout.flush()
        r = subprocess.run(['nice', '-n', '20', exe, str(cases), str(seed)] + bins)
        sys.stdout.flush()
        return r.returncode


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--func', choices=('clock', 'step', 'both'), default='both')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=20)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    sys.path.insert(0, TOOLS)
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    keys = [MUTANTS[a.mutant][0]] if a.mutant else (['clock', 'step'] if a.func == 'both' else [a.func])
    rc = 0
    for k in keys:
        rc |= run(k, a.cases, a.seed, a.mutant, elf)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(1 if rc else 0)


if __name__ == '__main__':
    main()
