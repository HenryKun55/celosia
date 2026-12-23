#!/usr/bin/env python3
"""nb22_sheetcheck.py (round NB22): the check of game/overrides/sheet_core.h, sheetMgrResolve's (0x115d170) fast core, as release
runs the slot (sheet_core::sheetResolve, its decline to sheet_exact.h) against the recompiled function (build/agent-scratch/x1/
runner). tools/nb19_sheetcheck.py's driver (memory, registers, callee stub, break, tail, all compared bit for bit) with:
  - isysSearchSymbol run for real, not stubbed (the core inlines it): the generated side's jal runs the generated
    isysSearchSymbol (and its jal the generated SearchStrHashKey); the slot's declines (sheet_exact's callGuest) run the
    release slot sym_core::searchSymbol (-> sym_exact). A hash table at 0x202658 (buckets, chains whose keys land in them,
    entries' symbols) gives the entries' keys: found, not found, a key with only high bits changed.
  - the jal word at 0x115d204 sometimes moved (another target: the core declines to sheet_exact, which calls the stub);
  - entries sometimes inside isysSearchSymbol's frame (sp - 0x70 ..: its saves overwrite them, the out word lands there).
Every branch of the generated sheetMgrResolve counted both ways. Prints the share of cases the core ran (not declined).
--bench: N runs of the core, the exact body and the generated function on a realistic state (4 sheets x 550 entries, most
lookups failing again, as the approach does), -O2, ns per call.

usage: nb22_sheetcheck.py [--cases N] [--seed S] [--mutant K] [--bench]   (exit 1 on any difference)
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

FUNCS = [  # (id, generated name, slot core, entry)
    (0, 'sheetMgrResolve_0x115d170', 'sheetResolve', 0x115D170),
]
CODE = (0x115C000, 0x115E000)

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
void stubBreak(uint8_t *rdram, R5900Context *ctx);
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
    // a J: the callee returns to ra as the jumper's caller left it (not written)
    void jumpGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target)
    {
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), false);
        ctx->pc = ra;
    }
    void handleBreak(uint8_t *rdram, R5900Context *ctx) { stubBreak(rdram, ctx); }
    bool dispatchGuestBranch(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t, GuestBranchKind, const char *) { std::abort(); }
    bool eeCheckpointDueAt(R5900Context *, uint32_t) { return false; }
    bool eeCheckpointDue() { return false; }
    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }
};
'''

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <chrono>
static unsigned g_br[@NBR@][2]; // the generated function's branches: [not taken, taken]
static inline void cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; }
#include "sheet_core.h"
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
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls;
static unsigned g_hist[12];
static unsigned g_tgt[16][2]; // the callees reached (target, calls on the generated side)
static unsigned g_breaks, g_tails;
static bool g_gen, g_bench;       // the generated side runs; the bench (no records, quiet stubs)
static unsigned g_searches[2];    // isysSearchSymbol run (generated side, slot side through a decline)
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
constexpr uint32_t kSheetsAt = 0x0118FE28u, kModulesAt = 0x0118FE24u, kKindAt = 0x0118FE10u;
constexpr uint32_t kSheets = 0x00600000u, kDescs = 0x00610000u, kEntries = 0x00620000u, kObjs = 0x00640000u, kGroups = 0x00660000u,
                   kGroupEntries = 0x00680000u, kModules = 0x006A0000u;
static uint64_t hi32(uint32_t lo) { return (nx() % 5u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
static uint64_t flag()
{
    switch (nx() % 5u) { case 0: case 1: return 0u; case 2: return 1u; case 3: return nx() << 32; default: return nx(); }
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa)
{
    if (setRa) SET_GPR_U32(ctx, 31, ra);
    if (target == 0x1B5F28u || target == 0x1CBE70u) // run for real: the generated bodies / the release slots
    {
        PS2Runtime rt;
        ctx->pc = target;
        if (target == 0x1B5F28u)
        {
            ++g_searches[g_gen ? 0 : 1];
            if (g_gen) isysSearchSymbol_0x1b5f28(rdram, ctx, &rt);
            else sym_core::searchSymbol(rdram, ctx, &rt);
        }
        else if (g_gen) SearchStrHashKey_0x1cbe70(rdram, ctx, &rt);
        else sym_exact::searchKey(rdram, ctx, &rt);
        return;
    }
    if (g_bench) { SET_GPR_U64(ctx, 2, target == 0x1B6310u ? 1u : 0u); return; }
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x60u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    if (++g_calls > 20000u) throw 1; // a cyclic sheet / module list (random back links): the original never returns either
    if (!setRa) ++g_tails;
    for (int i = 0; i < 16; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
    uint64_t v0 = nx();
    if (target == 0x1B5F28u || target == 0x1B6310u) v0 = flag();                                                // isysSearchSymbol / ResolveOne
    if (target == 0x1C7110u || target == 0x1C76D0u)                                                              // ForFirst / ForNext
        v0 = (nx() % 4u == 0u) ? (nx() % 4u == 0u ? (nx() << 32) : 0u) : hi32(kGroupEntries + 0x10u * (uint32_t)(nx() % 8u));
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
void stubBreak(uint8_t *, R5900Context *ctx)
{
    const uint32_t mark = 0xB4EA4u;
    g_rec.insert(g_rec.end(), (const uint8_t *)&mark, (const uint8_t *)&mark + 4);
    g_rec.insert(g_rec.end(), (const uint8_t *)&ctx->pc, (const uint8_t *)&ctx->pc + 4);
    putState(ctx);
    ++g_breaks;
    ctx->pc = 0x80000180u;
    ctx->in_delay_slot = false;
}
namespace sym_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp, true);
    ctx->pc = ra;
}
}
namespace sheet_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp, true);
    ctx->pc = ra;
}
}
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
constexpr uint32_t kTable = 0x00202658u, kBuckets = 0x00700000u, kHEntries = 0x00701000u, kSyms = 0x00702000u;
static uint32_t entryAt(uint32_t i) { return kHEntries + 0x10u * i; }
// the hash table at 0x202658: its size, its buckets (chains of entries whose keys land in them), the keys made
static void hashTable(uint8_t *ram, std::vector<uint32_t> &keys, uint32_t nb)
{
    const uint32_t size = nb;
    w32(ram, kTable, size);
    w32(ram, kTable + 4u, kBuckets);
    uint32_t next = 0u;
    for (uint32_t b = 0; b < nb; ++b)
    {
        const uint32_t n = small(3u) == 0u ? 0u : 1u + small(4u);
        uint32_t prev = kBuckets + 4u * b;
        w32(ram, prev, 0u);
        for (uint32_t i = 0; i < n && next < 255u; ++i, ++next)
        {
            const uint32_t e = entryAt(next);
            const uint32_t key = i && nx() % 3u == 0u ? keys.back() ^ (1u << (16u + small(16u))) : (((uint32_t)nx() & ~(nb - 1u)) | b);
            keys.push_back(key);
            w32(ram, e, key);
            w32(ram, e + 4u, 0u);
            w32(ram, e + 8u, kSyms + 0x10u * small(16u));
            w32(ram, e + 0xCu, 0u);
            w32(ram, prev == kBuckets + 4u * b ? prev : prev + 0xCu, e);
            prev = e;
        }
    }
    for (uint32_t i = 0; i < 16u; ++i) w32(ram, kSyms + 0x10u * i + 4u, (uint32_t)nx());
    if (keys.empty()) keys.push_back((uint32_t)nx() | 1u); // an empty table: a key it does not hold
}
// a list of n nodes at base (stride 0x100): next at +nextOff, back at +backOff; returns the head (0 when empty)
static uint32_t list(uint8_t *ram, uint32_t base, uint32_t n, uint32_t nextOff, uint32_t backOff)
{
    for (uint32_t i = 0; i < n; ++i)
    {
        const uint32_t at = base + 0x100u * i;
        w32(ram, at + nextOff, i + 1u < n ? base + 0x100u * (i + 1u) : 0u);
        uint32_t back;
        switch (nx() % 6u)
        {
        case 0: back = 0u; break;
        case 1: back = 0xFFFFFFFFu; break;
        case 2: back = base + 0x100u * small(6u); break;
        case 3: back = (uint32_t)nx(); break;
        default: back = i ? base + 0x100u * (i - 1u) : 0xFFFFFFFFu;
        }
        w32(ram, at + backOff, back);
    }
    return n ? base : 0u;
}
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed, int)
{
    std::vector<uint32_t> keys;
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
    hashTable(ram, keys, nx() % 8u == 0u ? 1u << small(3u) : 32u);
    if (nx() % 16u == 0u) w32(ram, 0x0115D204u, 0x0C000000u | (0x001B5F30u >> 2)); // the jal moved: the core declines
    const bool inFrame = nx() % 24u == 0u;
    // the undefined mark (and its neighbour, for the relinked lw)
    w32(ram, 0x001E0ED4u, (uint32_t)nx());
    w32(ram, 0x001E0ED8u, (uint32_t)nx());
    if (nx() % 2u) w32(ram, 0x0115D218u, 0x8C430ED8u);
    const uint32_t kind = nx() % 4u ? 1u + small(15u) : 0u;
    w32(ram, kKindAt, kind);
    // the sheets, their descriptors and entries
    const uint32_t nSheets = nx() % 5u == 0u ? 0u : 1u + small(4u);
    w32(ram, kSheetsAt, list(ram, kSheets, nSheets, 0x58u, 0x5Cu));
    for (uint32_t i = 0; i < 6u; ++i)
    {
        const uint32_t sh = kSheets + 0x100u * i, desc = kDescs + 0x100u * i, ent = kEntries + 0x400u * i;
        w32(ram, sh + 0x38u, desc);
        w32(ram, sh + 0x44u, ((uint32_t)nx() & ~0x80000u) | (nx() % 3u == 0u ? 0x80000u : 0u));
        w32(ram, desc + 0x1Cu, inFrame && i == 0u ? sp - 0x70u - 4u * small(3u) : ent); // in isysSearchSymbol's frame (one entry, below the sheet's frame)
        uint32_t count;
        switch (nx() % 8u) { case 0: count = 0u; break; case 1: count = 0xFFFFFFFFu; break; case 2: count = 0x80000001u; break; default: count = 1u + small(6u); }
        w32(ram, desc + 0x18u, inFrame && i == 0u ? 1u : count);
        for (uint32_t e = 0; e < 8u; ++e)
        {
            const uint32_t at = ent + 12u * e;
            w32(ram, at, nx() % 6u == 0u ? (uint32_t)nx() : kObjs + 0x40u * small(8u));
            w32(ram, at + 4u, nx() % 5u == 0u ? 0u : (nx() % 4u ? keys[small((uint32_t)keys.size())] : (uint32_t)nx() | 1u));
            uint32_t k;
            switch (nx() % 4u) { case 0: k = 0u; break; case 1: k = small(16u); break; default: k = kind; }
            w32(ram, at + 8u, ((uint32_t)nx() & ~(0xFu << 11) & ~(1u << 10)) | (k << 11) | (nx() % 3u == 0u ? 1u << 10 : 0u));
        }
    }
    for (uint32_t k = 0; k < 8u; ++k)
        w32(ram, kObjs + 0x40u * k + 0x14u, nx() % 6u == 0u ? (uint32_t)nx() : kGroups + 0x100u * small(8u));
    for (uint32_t m = 0; m < 8u; ++m)
        w32(ram, kGroupEntries + 0x10u * m, nx() % 6u == 0u ? (uint32_t)nx() : kSheets + 0x100u * small(nSheets ? nSheets : 1u));
    // the pending modules
    const uint32_t nMods = nx() % 4u == 0u ? 0u : 1u + small(4u);
    w32(ram, kModulesAt, list(ram, kModules, nMods, 0x44u, 0x48u));
    // the argument (the tail jump when its low word is set) and the caller's ra (any high half)
    SET_GPR_U64(&c, 4, nx() % 3u == 0u ? 0u : (nx() % 4u == 0u ? (nx() << 32) : nx()));
    SET_GPR_U64(&c, 31, nx() % 3u == 0u ? nx() : (uint64_t)(int64_t)(int32_t)(0x00100000u + 8u * small(0x1000u)));
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
// --bench: a realistic state (4 sheets x 550 entries; 85 %% of the keys not in the table, their weak bit set: counted
// missing, the sheet stays; the rest found, no bit: no group walk), the same state for every run (the writes repeat).
static int bench(const std::vector<uint8_t> &words, uint32_t base, unsigned iters)
{
    uint8_t *ram = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    std::memcpy(ram + base, words.data(), words.size());
    g_x = 12345u;
    std::vector<uint32_t> keys;
    hashTable(ram, keys, 1024u);
    w32(ram, kKindAt, 3u);
    w32(ram, kModulesAt, 0u);
    const uint32_t nSheets = 4u, perSheet = 550u;
    w32(ram, kSheetsAt, list(ram, kSheets, nSheets, 0x58u, 0x5Cu));
    for (uint32_t i = 0; i < nSheets; ++i)
    {
        const uint32_t sh = kSheets + 0x100u * i, desc = kDescs + 0x100u * i, ent = 0x00800000u + 0x2000u * i;
        w32(ram, sh + 0x5Cu, 0u);
        w32(ram, sh + 0x38u, desc);
        w32(ram, sh + 0x44u, 0u);
        w32(ram, desc + 0x1Cu, ent);
        w32(ram, desc + 0x18u, perSheet);
        for (uint32_t e = 0; e < perSheet; ++e)
        {
            const uint32_t at = ent + 12u * e;
            const bool found = nx() % 100u < 15u;
            w32(ram, at, kObjs);
            w32(ram, at + 4u, found ? keys[small((uint32_t)keys.size())] : ((uint32_t)nx() | 1u) ^ 0x5A5A0000u);
            w32(ram, at + 8u, (found ? 0u : 1u << 10) | ((nx() % 2u ? 0u : 3u) << 11));
        }
    }
    R5900Context c0;
    std::memset(&c0, 0, sizeof(c0));
    SET_GPR_U32(&c0, 29, 0x01F00000u);
    SET_GPR_U32(&c0, 31, 0x00100000u);
    SET_GPR_U64(&c0, 4, 0u);
    g_bench = true;
    PS2Runtime rt;
    const Fn fns[3] = {sheet_core::sheetResolve, sheet_exact::sheetResolve, @GENFN@};
    const char *names[3] = {"core", "exact", "generated"};
    double ns[3];
    for (int k = 0; k < 3; ++k)
    {
        g_gen = k == 2;
        R5900Context c = c0;
        c.pc = @ENTRY@;
        fns[k](ram, &c, &rt); // warm
        const auto t0 = std::chrono::steady_clock::now();
        for (unsigned i = 0; i < iters; ++i)
        {
            c = c0;
            c.pc = @ENTRY@;
            fns[k](ram, &c, &rt);
        }
        ns[k] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
    }
    for (int k = 0; k < 3; ++k)
        std::printf("bench %-9s %10.0f ns/call (%u entries: %.1f ns/entry)\n", names[k], ns[k], nSheets * perSheet, ns[k] / (nSheets * perSheet));
    std::printf("bench: core %.2fx faster than the exact body, %.2fx than the generated function\n", ns[1] / ns[0], ns[2] / ns[0]);
    return 0;
}
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    FILE *code = std::fopen(argv[3], "rb");
    std::vector<uint8_t> words(@CODELEN@);
    std::fread(words.data(), 1, words.size(), code);
    std::fclose(code);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen = @GENFN@;
    const Fn nat = @NATFN@;
    const char *name = "@NAME@";
    const uint32_t entry = @ENTRY@;
    PS2Runtime rt;
    unsigned bad = 0, calls = 0, breaksA = 0, tailsA = 0, declines = 0, core = 0, runaway = 0;
    if (argc > 4) return bench(words, @CODEBASE@, (unsigned)std::atoi(argv[4]));
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        std::memcpy(ramA + @CODEBASE@, words.data(), words.size());
        alignas(16) R5900Context a;
        setup(ramA, a, seed, 0);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31);
        g_rec.clear(); g_seed = seed; g_calls = 0; g_breaks = 0; g_tails = 0; g_gen = true;
        a.pc = entry;
        bool runA = false; try { gen(ramA, &a, &rt); } catch (int) { runA = true; }
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
        breaksA += g_breaks; tailsA += g_tails;
        const unsigned brA = g_breaks, tlA = g_tails;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_breaks = 0; g_tails = 0; g_gen = false;
        b.pc = entry;
        uint32_t jw; std::memcpy(&jw, ramB + 0x0115D204u, 4);
        if (((jw & 0x3FFFFFFu) << 2) != 0x1B5F28u) ++declines; else ++core;
        // the native's branches are not counted (only the generated function's)
        unsigned saved[@NBR@][2]; std::memcpy(saved, g_br, sizeof(saved));
        bool runB = false; try { nat(ramB, &b, &rt); } catch (int) { runB = true; }
        std::memcpy(g_br, saved, sizeof(saved));
        if (runA && runB) { ++runaway; continue; } // both sides never return (a cyclic list): not compared
        std::vector<uint8_t> recB = g_rec;
        calls += callsA;
        ++g_hist[callsA < 11 ? callsA : 11];
        const char *what = nullptr;
        size_t at = 0;
        if (callsA != g_calls || brA != g_breaks || tlA != g_tails) what = "call / break / tail count";
        else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
        else
        {
            g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec;
            if (a.pc != b.pc || a.pc != ra) what = "pc";
            else if (recA != recB) { what = "the end state"; while (recA[at] == recB[at]) ++at; }
            else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
        }
        if (what && ++bad <= 6)
            std::printf("DIFF %s seed %llu: %s (byte %zu, calls %u/%u)\n", name, (unsigned long long)seed, what, at, callsA, g_calls);
    }
    std::printf("%-42s %u cases, %u calls, %u breaks, %u tail jumps, %u differ\n", name, cases, calls, breaksA, tailsA, bad);
    std::printf("cases where both sides ran past 20 000 calls (a cyclic list the random back links made; not compared): %u\n", runaway);
    std::printf("cases by call count:"); for (int i = 0; i < 12; ++i) std::printf(" %d%s:%u", i, i == 11 ? "+" : "", g_hist[i]); std::printf("\n");
    std::printf("the core ran %u of %u cases (%.1f %%), declined %u (the jal at 0x115d204 moved); isysSearchSymbol run: generated side %u, slot declines %u\n",
                core, cases, 100.0 * core / (cases ? cases : 1), declines, g_searches[0], g_searches[1]);
    std::printf("callees (generated side):"); for (int i = 0; i < 16 && g_tgt[i][0]; ++i) std::printf(" %x:%u", g_tgt[i][0], g_tgt[i][1] / 2u); std::printf("\n");
    static const char *const brNames[@NBR@] = {@BRNAMES@};
    unsigned missed = 0;
    std::printf("branches (not taken / taken):");
    for (int i = 0; i < @NBR@; ++i)
    {
        std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
        if (!g_br[i][0] || !g_br[i][1]) ++missed;
    }
    std::printf("\nbranch directions never taken: %u\n", missed);
    std::printf("nb22_sheetcheck: %u differ\n", bad);
    return bad || (missed && !@MUTANT@) ? 1 : 0;
}
'''

MUTANTS = {  # K: a wrong copy of sheet_core.h (text, wrong text)
    1: ('                                WRITE64(fs + 8u, ra);\n', ''),                                       # isysSearchSymbol's ra save
    2: ('v1 = x(w1);', 'v1 = w1;'),                                                                         # v1 zero-extended
    3: ('if (static_cast<int32_t>(a0) > 0)', 'if (static_cast<int32_t>(a0) >= 0)'),                         # blez as bltz
    4: ('                                s7 = x(static_cast<uint32_t>(s7) + 1u);\n', ''),                     # a miss not counted
    5: ('                                sw(v1, s2, 0u);\n', ''),                                             # the undefined mark not stored
    6: ('a0 = v0 - fp;', 'a0 = x(static_cast<uint32_t>(v0 - fp));'),                                          # dsubu on 32 bits
    7: ('ra = x(0x0115D20Cu);', 'ra = x(0x0115D208u);'),                                                       # the inline call's return address
    8: ('sw(s3, v0, 0x48u);', 'sw(s3, v0, 0x44u);'),                                        # the new module head's back link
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
    ap.add_argument('--seed', type=int, default=22)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, nargs='?', const=2000, default=0, help='runs per variant (default 2000)')
    a = ap.parse_args()
    sys.path.insert(0, TOOLS)
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    f = FUNCS[0]
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        # the header's PS2_JUMP_GUEST needs the table's bounds (sotc_decomp.h brings them in the build)
        open(os.path.join(inc, 'sheet_exact.h'), 'w').write('#include "ps2_recompiled_functions.h"\n' + open(os.path.join(WT, 'game/overrides/sheet_exact.h')).read())
        for h in ('sym_core.h', 'sym_exact.h'):
            open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
        hdr = open(os.path.join(WT, 'game/overrides/sheet_core.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'sheet_core.h'), 'w').write(hdr)
        src = open(os.path.join(GEN, f[1] + '.cpp')).read()
        others = ['isysSearchSymbol_0x1b5f28', 'SearchStrHashKey_0x1cbe70']  # run for real (uninstrumented)
        refs = set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
        names = []

        def instrument(m):
            names.append(m.group(3))
            return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
        src = BRANCH.sub(instrument, src)
        open(os.path.join(inc, 'gen_0.cpp'), 'w').write(src)
        incs = '#include "gen_0.cpp"'
        for i, o in enumerate(others):
            osrc = open(os.path.join(GEN, o + '.cpp')).read()
            refs |= set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', osrc))
            open(os.path.join(inc, 'gen_%d.cpp' % (i + 1)), 'w').write(osrc)
            incs += '\n#include "gen_%d.cpp"' % (i + 1)
        defined = {f[1]} | set(others)
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - defined))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | defined))
        drv = DRIVER.replace('@GENS@', fwd + '\n' + incs).replace('@DECLS@', decls)
        drv = drv.replace('@GENFN@', f[1]).replace('@NATFN@', 'sheet_core::' + f[2]).replace('@NAME@', f[1]).replace('@ENTRY@', '0x%xu' % f[3])
        drv = drv.replace('@CODELEN@', '0x%x' % (CODE[1] - CODE[0])).replace('@CODEBASE@', '0x%xu' % CODE[0])
        drv = drv.replace('@NBR@', str(len(names))).replace('@BRNAMES@', ', '.join('"%s"' % n for n in names))
        drv = drv.replace('@MUTANT@', '1' if a.mutant else '0')
        dsrc = os.path.join(tmp, 'drv.cpp')
        open(dsrc, 'w').write(drv)
        with open(os.path.join(tmp, 'code.bin'), 'wb') as fo:
            for x in range(CODE[0], CODE[1], 4):
                v = elf.read32(x)
                fo.write((v or 0).to_bytes(4, 'little'))
        exe = os.path.join(tmp, 'nb22sheet')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2' if a.bench else '-O1', '-w', '-DUSE_SSE2NEON', '-DSHEET_HOST_TEST', '-DSYM_HOST_TEST',
               '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        sys.stdout.flush()
        run = ['nice', '-n', '20', exe, str(a.cases), str(a.seed), os.path.join(tmp, 'code.bin')]
        if a.bench:
            run.append(str(a.bench))
        r = subprocess.run(run)
        if os.environ.get('NB22_KEEP'):
            import shutil
            shutil.copytree(tmp, os.environ['NB22_KEEP'], dirs_exist_ok=True)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
