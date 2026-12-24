#!/usr/bin/env python3
"""nb20_inscheck.py (round NB20): the check of game/overrides/isys_link_exact.h, kernel_sub_001C6180 (0x1c6180, the link
insert) and kernel_sub_001C6408 (0x1c6408, the link remove) exact, against the recompiled functions they replaced (the
generated code the runner compiled, build/agent-scratch/x1/runner). Both sides are compiled for the host into one driver
with the tree's own ps2_runtime_macros.h (nb19_addcheck.py's stub PS2Runtime: the generated code's guest call runs the same
recording stub as the native's callGuest) and run from the same state:
  - memory: the link table at 0x21b900 (random words, +0xe..+0x14 indices 0 / 1..40 / 0x100), groups, objects, the free
    list's head (*0x26d980: 0, a link or any word), random low RAM (a zero pointer is read and written), the frame;
  - registers: every GPR (128 bits), hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the VU status, random; a0 / a1 links, 0, a
    zero low word under a high half, high halves; the insert's a1 sometimes a0 or a0 + 1 (the aliasing that turns the second
    read of a0's +0x10 / +0xe to 0); a2 0 / 1 / 1 under a high half / 2 / any.
The callee stub (iosJumpRecoverPoint) records the call (target, ra, every register above, the frame's 0x60 bytes) and
overwrites the caller-saved GPRs, hi / lo, f0-f19, vf1-vf31, ACC. Compared bit for bit: every call's record, the registers
at the end, pc and all 32 MB. The generated copy counts each conditional branch's two ways (taken / not taken).

usage: nb20_inscheck.py [--cases N] [--seed S] [--func insert|remove|both] [--mutant K]   (exit 1 on any difference)
  --mutant K: the check's own test, a deliberately wrong copy of the header; expects differences.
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

FUNCS = {  # name: (generated name, native, entry)
    'insert': ('kernel_sub_001C6180_0x1c6180', 'insert', 0x1C6180),
    'remove': ('kernel_sub_001C6408_0x1c6408', 'remove', 0x1C6408),
}
# conditional branch ways no input reaches: 0x1c62bc tests a0 by 64 bits again where the entry's bnez a0 made it non-zero
UNREACHABLE = {(0x1C62BC, 1)}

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
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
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
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]));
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
#include <vector>
#include <map>
#include "isys_link_exact.h"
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
    uint32_t b; std::memcpy(&b, &f, 4); return b;
}
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void w16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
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
constexpr uint32_t kTable = 0x0021B900u, kFree = 0x0026D980u, kObjs = 0x00600000u, kGroups = 0x00610000u, kLinks = 40u;
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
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
namespace isys_link_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t linkAt(uint32_t i) { return kTable + 0x18u * i; }
static uint16_t anIndex()
{
    switch (nx() % 8u) { case 0: case 1: case 2: return 0u; case 3: return 0x100u; default: return (uint16_t)(1u + small(kLinks)); }
}
static uint64_t hiHalf(uint32_t a) { return nx() % 4u == 0u ? ((uint64_t)a | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)a; }
static uint64_t ptrArg(uint32_t a)
{
    switch (nx() % 12u) { case 0: return 0u; case 1: return nx() << 32; default: return hiHalf(a); }
}
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed, int fn)
{
    g_x = seed * 0x9E3779B97F4A7C15ULL + 1u;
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
    for (uint32_t i = 0; i < 0x200u; i += 4) w32(ram, sp - 0x100u + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM (a zero pointer is read and written)
    // the table: random words; links 0..40 and 0x100 / 0x101: +0 an object, +4 a group (sometimes 0), the list fields indices
    for (uint32_t i = 0; i < 0x18u * 0x102u; i += 4) w32(ram, kTable + i, (uint32_t)nx());
    for (uint32_t i = 0; i <= 0x101u; ++i)
    {
        if (i > kLinks && i < 0x100u) continue;
        const uint32_t l = linkAt(i);
        w32(ram, l, nx() % 8u == 0u ? 0u : kObjs + 0x40u * small(16u));
        w32(ram, l + 4u, nx() % 8u == 0u ? 0u : kGroups + 0x10u * small(16u));
        for (uint32_t f : {0xEu, 0x10u, 0x12u, 0x14u}) w16(ram, l + f, anIndex());
    }
    for (uint32_t i = 0; i < 0x100u; i += 4) w32(ram, kGroups + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, kObjs + i, (uint32_t)nx());
    switch (nx() % 6u) { case 0: w32(ram, kFree, 0u); break; case 1: w32(ram, kFree, (uint32_t)nx()); break; default: w32(ram, kFree, linkAt(1u + small(kLinks))); }
    const uint32_t l0 = linkAt(1u + small(kLinks)), l1 = linkAt(1u + small(kLinks));
    if (fn == 0)
    {
        const uint64_t a0 = nx() % 4u == 0u ? 0u : ptrArg(l0);
        uint64_t a1 = ptrArg(l1);
        switch (nx() % 10u)
        {
        case 0: a1 = a0; break;
        case 1: case 2: // a0 + 1: the link's write turns a0's +0x10 / +0xe (0x100) to 0 on the second read
            a1 = (uint64_t)(uint32_t)((uint32_t)a0 + 1u);
            w16(ram, (uint32_t)a0 + 0x10u, nx() % 2u ? 0x100u : anIndex());
            w16(ram, (uint32_t)a0 + 0xEu, nx() % 2u ? 0x100u : anIndex());
            break;
        default: break;
        }
        uint64_t a2;
        switch (nx() % 9u) { case 0: case 1: case 2: a2 = 0u; break; case 3: case 4: case 5: a2 = 1u; break; case 6: a2 = 1u | (nx() << 32); break; case 7: a2 = 2u; break; default: a2 = nx(); }
        SET_GPR_U64(&c, 4, a0);
        SET_GPR_U64(&c, 5, a1);
        SET_GPR_U64(&c, 6, a2);
    }
    else
        SET_GPR_U64(&c, 4, nx() % 16u == 0u ? (nx() << 32) : hiHalf(l0));
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    const int fn = std::atoi(argv[3]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen = fn == 0 ? @GEN0@ : @GEN1@;
    const Fn nat = fn == 0 ? isys_link_exact::insert : isys_link_exact::remove;
    const char *name = fn == 0 ? "kernel_sub_001C6180 (insert)" : "kernel_sub_001C6408 (remove)";
    const uint32_t entry = fn == 0 ? 0x1C6180u : 0x1C6408u;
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
    std::printf("%-30s %u cases, %u calls, %u differ\n", name, cases, calls, bad);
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
    std::printf("nb20_inscheck %s: %u differ, %u branch ways unreached\n", name, bad, unreached);
    return (bad || unreached) ? 1 : 0;
}
'''

MUTANTS = {
    1: ('        if (g(a0) == 0u)\n', '        if (w(a0) == 0u)\n'),                                                 # insert: a0 tested on 32 bits
    2: ('else if (mode == 1u)', 'else if (static_cast<uint32_t>(mode) == 1u)'),                                       # insert: the mode on 32 bits
    3: ("                    // 0x1c6220: the previous link's next (a0's +0x10 read again)\n                    sx(v0, h(w(a0) + 0x10u));\n",
        '                    // 0x1c6220\n'),                                                                           # insert: a0's +0x10 not read again
    4: ('0x001B3410u, 0x001C63F8u, w(sp));', '0x001B3410u, 0x001C63F8u, w(sp) + 0x10u);'),                             # insert: the call's sp
    5: ("                    // 0x1c634c: the next link's previous (a0's +0xe read again)\n                    sx(v0, h(w(a0) + 0xEu));\n",
        '                    // 0x1c634c\n'),                                                                           # insert: a0's +0xe not read again
    6: ('        WRITE64(w(sp), g(ra));\n', '        WRITE32(w(sp), w(ra));\n'),                                       # insert: ra saved on 32 bits
    11: ('            set(v0, ctx->lo); // mult $zero / mflo', '            set(v0, static_cast<uint32_t>(ctx->lo)); // mult $zero / mflo'),  # remove: mflo zero-extended
    12: ('        set(a1, g(a0));\n', '        sx(a1, w(a0));\n'),                                                      # remove: a1 = a0 sign-extended
    13: ('        WRITE32(w(a1), 0u);\n', ''),                                                                             # remove: +0 not cleared
    14: ('            WRITE16(w(a3) + 0xEu, static_cast<uint16_t>(h(0x14u)));\n', '            WRITE16(w(a3) + 0xEu, static_cast<uint16_t>(h(0x12u)));\n'),  # remove: the object's last from +0x12
    15: ('        sx(v0, h(0x14u));\n        sx(v1, w(v0) << 1);\n', '        sx(v0, h(0x14u));\n'),                       # remove: the last v1 shift not written
    16: ('        WRITE8(w(a1) + 0xCu, 0u);\n', ''),                                                                       # remove: +0xc not cleared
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
    ap.add_argument('--seed', type=int, default=20)
    ap.add_argument('--func', default='both', choices=['insert', 'remove', 'both'])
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
        hdr = open(os.path.join(WT, 'game/overrides/isys_link_exact.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert x in hdr, 'mutant %d: text not found' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'isys_link_exact.h'), 'w').write(hdr)
        refs, gens = set(), ''
        for i, key in enumerate(('insert', 'remove')):
            gname = FUNCS[key][0]
            src = open(os.path.join(GEN, gname + '.cpp')).read()
            refs |= set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
            # each conditional branch's way counted (the generated side only; no effect on the state)
            src = re.sub(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\))[^;]*\);)', r'\1 brk(0x\3u, \2);', src)
            open(os.path.join(inc, 'gen_%d.cpp' % i), 'w').write(src)
            gens += '#include "gen_%d.cpp"\n' % i
        names = {FUNCS[k][0] for k in FUNCS}
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - names))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | names))
        unreach = 'auto expectedUnreached = [](uint32_t at, int t) { return %s; };' % (' || '.join('(at == 0x%xu && t == %d)' % u for u in sorted(UNREACHABLE)) or 'false')
        drv = DRIVER.replace('@GENS@', fwd + '\n' + gens).replace('@DECLS@', decls).replace('@UNREACH@', unreach)
        drv = drv.replace('@GEN0@', FUNCS['insert'][0]).replace('@GEN1@', FUNCS['remove'][0])
        src = os.path.join(tmp, 'drv.cpp')
        open(src, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DISYS_LINK_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), src, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        sys.stdout.flush()
        rc = 0
        for i, key in enumerate(('insert', 'remove')):
            if a.func in (key, 'both'):
                rc |= subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed), str(i)]).returncode
                sys.stdout.flush()
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(1 if rc else 0)


if __name__ == '__main__':
    main()
