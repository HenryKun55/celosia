#!/usr/bin/env python3
"""nb20_accesscheck.py (round NB20): the check of game/overrides/access_exact.h, SetLayoutObjAccessSwitch (0x10f13a0) and
SetLayoutObjAccessSwitchThisObjOnly (0x10f2ba8) exact, against the recompiled functions they replaced (the generated code the
runner compiled, build/agent-scratch/x1/runner). Both are compiled for the host into one driver with the tree's own
ps2_runtime_macros.h (the generated code's guest calls and its table jump through a stub PS2Runtime that runs the same callee
stub as the native's callGuest), as tools/nb19_sheetcheck.py does, and run from the same state:
  - memory: the module's jump tables (0x1193f00..0x1194300 from the ELF; one case in 12 rewrites the kind's word: another label
    of the function, the other function's label or any word, so the table jump leaves the function); the object (a0: the kind
    +8 9..22 or any byte; the plain classes +0x20 / +0x90 inside it), the classes the callees answer (+0x1b8 the access byte:
    the switch's, its low byte with another high half, any; +0x180 cloth 0 or not, +0x178), the children's data (+8 kind 13 or
    not), random words elsewhere, the frame;
  - registers: every GPR (128 bits: a0, a1 and ra with high halves too), hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the VU status.
The callee stub, seeded by the case and the call's number, records the call (target, every register above, the frame's 0x60
bytes), answers v0 (the class getters: 0, a class, a class with a high half, a high half only; GetTwoWayLinkNext: 0 or a node,
0 after 12 calls; GetTwoWayLinkData: a child's data, sometimes with a high half) and overwrites the caller-saved GPRs (128
bits), hi / lo, f0-f19, vf1-vf31 and ACC. The recursion (0x10f13a0 through the slot) is a call of the stub like any other. The
table jump (PS2_JUMP_GUEST) records without touching ra. Round T4b's hook: the header calls the check's t4b_hooks::flag; the
generated function is instrumented at the lb of +0x1b8 (where the lifted copies called it) with the same record (the entry's
a0, 2, the switch's low byte, false), so the hook's calls and their place among the guest calls are compared too. Compared bit
for bit: every call's record, the registers at the end and all 32 MB of memory. Every branch of the generated functions is
counted both ways (their source instrumented), every jump-table target and the table's way out; the run fails when one is never
reached.

usage: nb20_accesscheck.py [--cases N] [--seed S] [--only 0|1] [--mutant K]   (exit 1 on any difference)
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

FUNCS = [  # (id, generated name, native, entry, the lb's branch (the hook's place), table, label offset)
    (0, 'SetLayoutObjAccessSwitch_0x10f13a0', 'setAccess', 0x10F13A0, '0x10f1438', 0x1193F30, 0),
    (1, 'SetLayoutObjAccessSwitchThisObjOnly_0x10f2ba8', 'setAccessThisObjOnly', 0x10F2BA8, '0x10f2c40', 0x1194230, 0x1808),
]
CODE = (0x1193F00, 0x1194300)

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
    // a J / JR: the target returns to ra as the jumper's caller left it (not written)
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
static unsigned g_br[@NBR@][2]; // the generated functions' branches: [not taken, taken]
static inline void cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; }
static void t4bProbe(uint8_t v); // the hook's place in the generated code
#include "access_exact.h"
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
static uint32_t fnum()
{
    const uint64_t v = nx();
    if ((v & 7u) == 0u) return (uint32_t)nx();
    float f = (float)((int64_t)(nx() % 2000001u) - 1000000) / 1000.0f;
    uint32_t b; std::memcpy(&b, &f, 4); return b;
}
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void w8(uint8_t *ram, uint32_t a, uint8_t v) { ram[a & PS2_RAM_MASK] = v; }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls, g_tails, g_hooks;
static unsigned g_hist[12];
static unsigned g_tgt[16][2]; // the callees reached (target, calls on both sides)
static uint32_t g_object;     // the entry's a0 (the hook's object on the generated side)
static uint64_t g_switch;     // the case's a1
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
static void hookRec(uint32_t object, int which, uint8_t v, bool create)
{
    const uint32_t mark = 0x7AB4B00Fu;
    g_rec.insert(g_rec.end(), (const uint8_t *)&mark, (const uint8_t *)&mark + 4);
    g_rec.insert(g_rec.end(), (const uint8_t *)&object, (const uint8_t *)&object + 4);
    g_rec.push_back((uint8_t)which); g_rec.push_back(v); g_rec.push_back(create ? 1u : 0u);
    ++g_hooks;
}
static void t4bProbe(uint8_t v) { hookRec(g_object, 2, v, false); }
namespace t4b_hooks
{
void flag(const PS2Runtime *, uint32_t object, int which, uint8_t v, bool create) { hookRec(object, which, v, create); }
}
constexpr uint32_t kObjs = 0x00600000u, kClasses = 0x00640000u, kNodes = 0x00680000u, kData = 0x006A0000u;
static uint64_t hi32(uint32_t lo) { return (nx() % 5u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
static uint64_t classAnswer()
{
    switch (nx() % 8u) { case 0: return 0u; case 1: return nx() << 32; default: return hi32(kClasses + 0x400u * (uint32_t)(nx() % 8u)); }
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa)
{
    if (setRa) SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x60u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (!setRa) ++g_tails;
    for (int i = 0; i < 16; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
    uint64_t v0 = nx();
    if (target == 0x110D058u || target == 0x1162F08u || target == 0x10F93F0u) v0 = classAnswer(); // the class getters
    if (target == 0x1162E08u) v0 = hi32((uint32_t)nx());                                            // dynamic_cast_to_camera_obj
    if (target == 0x1147BA8u)                                                                        // GetTwoWayLinkNext
        v0 = (g_calls > 12u || nx() % 3u == 0u) ? (nx() % 6u == 0u ? (nx() << 32) * (g_calls <= 12u) : 0u) : hi32(kNodes + 0x40u * (uint32_t)(nx() % 8u));
    if (target == 0x1147BC8u) v0 = hi32(kData + 0x40u * (uint32_t)(nx() % 8u));                    // GetTwoWayLinkData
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
namespace access_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp, true);
    ctx->pc = ra;
}
}
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
// a class's access byte and cloth: the switch's byte (as lb reads it: equal only when the switch is its sign extension), any
static void klass(uint8_t *ram, uint32_t c)
{
    switch (nx() % 4u) { case 0: case 1: w8(ram, c + 0x1B8u, (uint8_t)g_switch); break; case 2: w8(ram, c + 0x1B8u, (uint8_t)small(3u)); break; default: w8(ram, c + 0x1B8u, (uint8_t)nx()); }
    w32(ram, c + 0x180u, nx() % 2u ? 0u : (nx() % 4u == 0u ? 0x80000000u : (uint32_t)nx()));
    w32(ram, c + 0x178u, (uint32_t)nx());
    w32(ram, c + 0x10Cu, (uint32_t)nx());
}
static unsigned g_kind[16]; // the table's way: 0..5 the labels, 6 out of the function, 7 below / past the table
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed, int fn, uint32_t table, uint32_t d)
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
    for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM (a null pointer is read)
    // the switch (s1): 0 / 1 sign-extended mostly; -1; a high half; any
    switch (nx() % 6u) { case 0: case 1: g_switch = 0u; break; case 2: g_switch = 1u; break; case 3: g_switch = ~0ull; break; case 4: g_switch = (nx() << 32) | small(2u); break; default: g_switch = nx(); }
    SET_GPR_U64(&c, 5, g_switch);
    // the object, its kind and its own classes (+0x20, +0x90)
    const uint32_t obj = kObjs + 0x400u * small(8u);
    for (uint32_t i = 0; i < 0x300u; i += 4) w32(ram, obj + i, (uint32_t)nx());
    const uint8_t kind = nx() % 8u == 0u ? (uint8_t)nx() : (uint8_t)(9u + small(14u));
    w8(ram, obj + 8u, kind);
    klass(ram, obj + 0x20u);
    klass(ram, obj + 0x90u);
    // the classes the getters answer (GetScriptLayoutClass's + 0x70 included)
    for (uint32_t i = 0; i < 8u; ++i)
    {
        const uint32_t cl = kClasses + 0x400u * i;
        for (uint32_t k = 0; k < 0x200u; k += 4) w32(ram, cl + k, (uint32_t)nx());
        klass(ram, cl);
        klass(ram, cl + 0x70u);
    }
    // the children's data: kind 13 (a script animation object) or another
    for (uint32_t i = 0; i < 8u; ++i)
    {
        const uint32_t da = kData + 0x40u * i;
        w32(ram, da, (uint32_t)nx()); w32(ram, da + 4u, (uint32_t)nx()); w32(ram, da + 8u, (uint32_t)nx()); w32(ram, da + 12u, (uint32_t)nx());
        w8(ram, da + 8u, nx() % 2u ? 13u : (uint8_t)nx());
    }
    // one case in 12: the kind's word rewritten (another label of either function, any word)
    const uint32_t idx = (uint32_t)(uint8_t)(kind - 9u);
    if (idx < 14u && nx() % 12u == 0u)
    {
        static const uint32_t labels[] = {0x10F13E0u, 0x10F13E8u, 0x10F13F8u, 0x10F1410u, 0x10F1420u, 0x10F1428u};
        uint32_t t;
        switch (nx() % 3u) { case 0: t = labels[small(6u)] + d; break; case 1: t = labels[small(6u)] + (0x1808u - d); break; default: t = (uint32_t)nx(); }
        w32(ram, table + 4u * idx, t);
    }
    // the table's way (generated side only)
    if (idx >= 14u) ++g_kind[7];
    else
    {
        uint32_t t; std::memcpy(&t, ram + table + 4u * idx, 4);
        static const uint32_t labels[] = {0x10F13E0u, 0x10F13E8u, 0x10F13F8u, 0x10F1410u, 0x10F1420u, 0x10F1428u};
        int k = 6;
        for (int j = 0; j < 6; ++j) if (t == labels[j] + d) k = j;
        ++g_kind[k];
    }
    // a0 with a high half sometimes (the code adds on its low word); ra any
    SET_GPR_U64(&c, 4, nx() % 5u == 0u ? ((uint64_t)obj | (nx() << 32)) : (uint64_t)obj);
    SET_GPR_U64(&c, 31, nx() % 3u == 0u ? nx() : (uint64_t)(int64_t)(int32_t)(0x00100000u + 8u * small(0x1000u)));
    g_object = obj;
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    const int only = std::atoi(argv[4]);
    FILE *code = std::fopen(argv[3], "rb");
    std::vector<uint8_t> words(@CODELEN@);
    std::fread(words.data(), 1, words.size(), code);
    std::fclose(code);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen[2] = {@GENFNS@};
    const Fn nat[2] = {@NATFNS@};
    const char *names[2] = {@NAMES@};
    const uint32_t entry[2] = {@ENTRIES@}, table[2] = {@TABLES@}, off[2] = {@OFFS@};
    const int brFirst[3] = {@BRFIRST@};
    static const char *const brNames[@NBR@] = {@BRNAMES@};
    PS2Runtime rt;
    unsigned badAll = 0, missedAll = 0;
    for (int fn = 0; fn < 2; ++fn)
    {
        if (only >= 0 && fn != only) continue;
        unsigned bad = 0, calls = 0, tails = 0, hooks = 0;
        std::memset(g_tgt, 0, sizeof(g_tgt)); std::memset(g_hist, 0, sizeof(g_hist)); std::memset(g_kind, 0, sizeof(g_kind));
        for (unsigned n = 0; n < cases; ++n)
        {
            const uint64_t seed = seed0 * 1000003u + n + 7919u * (uint64_t)fn;
            std::memset(ramA, 0, PS2_RAM_SIZE);
            std::memcpy(ramA + @CODEBASE@, words.data(), words.size());
            alignas(16) R5900Context a;
            setup(ramA, a, seed, fn, table[fn], off[fn]);
            std::memcpy(ramB, ramA, PS2_RAM_SIZE);
            alignas(16) R5900Context b = a;
            const uint32_t ra = GPR_U32(&a, 31);
            g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0; g_hooks = 0;
            a.pc = entry[fn];
            gen[fn](ramA, &a, &rt);
            std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls, tlA = g_tails, hkA = g_hooks;
            tails += tlA; hooks += hkA;
            g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0; g_hooks = 0;
            b.pc = entry[fn];
            // the native's branches are not counted (only the generated functions')
            unsigned saved[@NBR@][2]; std::memcpy(saved, g_br, sizeof(saved));
            nat[fn](ramB, &b, &rt);
            std::memcpy(g_br, saved, sizeof(saved));
            std::vector<uint8_t> recB = g_rec;
            calls += callsA;
            ++g_hist[callsA < 11 ? callsA : 11];
            const char *what = nullptr;
            size_t at = 0;
            if (callsA != g_calls || tlA != g_tails || hkA != g_hooks) what = "call / jump / hook count";
            else if (recA != recB) { what = "a call's or hook's record"; while (recA[at] == recB[at]) ++at; }
            else
            {
                g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec;
                if (a.pc != b.pc || (a.pc != ra && !tlA)) what = "pc";
                else if (recA != recB) { what = "the end state"; while (recA[at] == recB[at]) ++at; }
                else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
            }
            if (what && ++bad <= 6)
                std::printf("DIFF %s seed %llu: %s (byte %zu, calls %u/%u)\n", names[fn], (unsigned long long)seed, what, at, callsA, g_calls);
        }
        std::printf("%-48s %u cases, %u calls, %u hook calls, %u table jumps out, %u differ\n", names[fn], cases, calls, hooks, tails, bad);
        std::printf("  cases by call count:"); for (int i = 0; i < 12; ++i) std::printf(" %d%s:%u", i, i == 11 ? "+" : "", g_hist[i]); std::printf("\n");
        std::printf("  callees (both sides):"); for (int i = 0; i < 16 && g_tgt[i][0]; ++i) std::printf(" %x:%u", g_tgt[i][0], g_tgt[i][1]); std::printf("\n");
        unsigned missed = 0;
        std::printf("  table ways (13e0 13e8 13f8 1410 1420 1428 out, kind outside):");
        for (int k = 0; k < 8; ++k) { std::printf(" %u", g_kind[k]); if (!g_kind[k]) ++missed; }
        std::printf("\n  branches (not taken / taken):");
        for (int i = brFirst[fn]; i < brFirst[fn + 1]; ++i)
        {
            std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
            if (!g_br[i][0] || !g_br[i][1]) ++missed;
        }
        static const uint32_t want[2][9] = {{0x110D058u, 0x1162E08u, 0x1162F08u, 0x10F93F0u, 0x11394C0u, 0x1147BA8u, 0x1147BC8u, 0x1103338u, 0x10F13A0u},
                                            {0x110D058u, 0x1162E08u, 0x1162F08u, 0x10F93F0u, 0x11394C0u, 0, 0, 0, 0}};
        for (uint32_t t : want[fn])
        {
            if (!t) continue;
            bool seen = false;
            for (int i = 0; i < 16; ++i) seen |= g_tgt[i][0] == t;
            if (!seen) { std::printf("\n  callee %x never called", t); ++missed; }
        }
        if (!hooks) ++missed;
        std::printf("\n  never reached: %u\n", missed);
        badAll += bad;
        missedAll += missed;
    }
    std::printf("nb20_accesscheck: %u differ, %u never reached\n", badAll, missedAll);
    return badAll || (missedAll && !@MUTANT@) ? 1 : 0;
}
'''

MUTANTS = {
    1: ('const bool same = x(g(v0)) == g(s1);', 'const bool same = w(v0) == w(s1);'),                                     # the beq on 32 bits
    2: ('set(s1, g(a1));', 'sx(s1, w(a1));'),                                                                              # the switch's copy on 32 bits
    3: ('t4b_hooks::flag(runtime, object, 2, static_cast<uint8_t>(w(s1)), false);', 't4b_hooks::flag(runtime, w(s0), 2, static_cast<uint8_t>(w(s1)), false);'),  # the hook's object: the class
    4: ('jal(0x011394C0u, 0x010F1458u); // SetClothAccessSwitch', 'jal(0x011394C0u, 0x010F1450u); // SetClothAccessSwitch'),  # the cloth call's ra
    5: ('sx(v0, READ8(w(a0) + 8u));', 'sx(v0, static_cast<uint32_t>(static_cast<int8_t>(READ8(w(a0) + 8u))));'),       # the child's kind as lb
    6: ('} while (g(s0) != 0u);', '} while (w(s0) != 0u);'),                                                                # the walk's end on 32 bits
    7: ('        WRITE64(w(sp) + 0x10u, g(ra));', '        WRITE64(w(sp) + 0x10u, g(s1));'),                                  # ThisObjOnly's ra save
    8: ('                PS2_JUMP_GUEST(t);\n                return false;', '                set(s0, 0u);\n                break;'),  # the table's way out as no class
    9: ('sx(s0, w(a0) + 0x90u);', 'sx(s0, w(a0) + 0x20u);'),                                                                  # +0x90 as +0x20
}

# the unconditional `b` (its test RC_U64(0) == RC_U64(0)) is not a branch to cover
BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')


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
    ap.add_argument('--only', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    sys.path.insert(0, TOOLS)
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/access_exact.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % a.mutant
            hdr = hdr.replace(x, y, 1)
        # the header's PS2_JUMP_GUEST needs the table's bounds (sotc_decomp.h brings them in the build)
        open(os.path.join(inc, 'access_exact.h'), 'w').write('#include "ps2_recompiled_functions.h"\n' + hdr)
        names = []
        first = []
        refs = set()
        gens = []
        for f in FUNCS:
            src = open(os.path.join(GEN, f[1] + '.cpp')).read()
            refs |= set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
            # the hook's place: the lb of +0x1b8, before its beq (rc_17: the switch as the code reads it back)
            hook = 'const bool branch_taken_%s = ' % f[4]
            assert src.count(hook) == 1
            src = src.replace(hook, 't4bProbe((uint8_t)RC_U32(rc_17)); ' + hook)
            first.append(len(names))

            def instrument(m):
                names.append(m.group(3))
                return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
            src = BRANCH.sub(instrument, src)
            open(os.path.join(inc, 'gen_%d.cpp' % f[0]), 'w').write(src)
            gens.append('#include "gen_%d.cpp"' % f[0])
        first.append(len(names))
        defined = {f[1] for f in FUNCS}
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - defined))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | defined))
        drv = DRIVER.replace('@GENS@', fwd + '\n' + '\n'.join(gens)).replace('@DECLS@', decls)
        drv = drv.replace('@GENFNS@', ', '.join(f[1] for f in FUNCS)).replace('@NATFNS@', ', '.join('access_exact::' + f[2] for f in FUNCS))
        drv = drv.replace('@NAMES@', ', '.join('"%s"' % f[1] for f in FUNCS)).replace('@ENTRIES@', ', '.join('0x%xu' % f[3] for f in FUNCS))
        drv = drv.replace('@TABLES@', ', '.join('0x%xu' % f[5] for f in FUNCS)).replace('@OFFS@', ', '.join('0x%xu' % f[6] for f in FUNCS))
        drv = drv.replace('@CODELEN@', '0x%x' % (CODE[1] - CODE[0])).replace('@CODEBASE@', '0x%xu' % CODE[0])
        drv = drv.replace('@NBR@', str(len(names))).replace('@BRNAMES@', ', '.join('"%s"' % n for n in names))
        drv = drv.replace('@BRFIRST@', ', '.join(str(x) for x in first)).replace('@MUTANT@', '1' if a.mutant else '0')
        dsrc = os.path.join(tmp, 'drv.cpp')
        open(dsrc, 'w').write(drv)
        with open(os.path.join(tmp, 'code.bin'), 'wb') as fo:
            for x in range(CODE[0], CODE[1], 4):
                v = elf.read32(x)
                fo.write((v or 0).to_bytes(4, 'little'))
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DACCESS_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        r = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed), os.path.join(tmp, 'code.bin'), str(a.only)])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
