#!/usr/bin/env python3
"""nb49_isys48_check.py (round NB49): the check of game/overrides/isys_delete.h (the seven functions of isys48_exact.h as host
C++ on the records), tools/nb21_isys48check.py's world and stubs, with what NB49 drops masked (tools/nb_abi.py):
  - at a guest call (a jal / jalr) and at a tail jump to a known callee: v0, v1, hi, lo are not compared (no callee's IN holds
    them: the syscall stubs read a0-a3 / t0-t3, kernel_sub_001C6408 a0 / ra, iosFree a0, an indirect call the argument
    registers); at a tail jump to another address (the letter tables' other words) every register is compared;
  - at the return: v1, a0, a1, hi, lo are not compared, v0 neither for isysObjWaitSema / isysLetterObjDiscardLetterAll (no
    caller reads them: nb_abi OUT); everything else, every call's record, pc and all 32 MB as before.
--bench: the old header (isys48_exact.h at --old, default eec9c0c3), the new one and the generated function timed on the same
cases (the touched regions restored before each run, a light callee stub), ns per call.
--- the NB21 text: ---
nb21_isys48check.py (round NB21): the check of game/overrides/isys48_exact.h, five isys lock / delete functions exact
(isysObjWaitSema 0x1c7a18, isysObjSignalSema 0x1c7a90, isysGroupForFirstForce 0x1c7260, isysRequestDeleteObj 0x1c7548,
isysDeleteObjManager 0x1c5e60) and the two letter functions (discard_all_letter_in_post 0x1c8888, isysLetterObjDiscardLetterAll
0x1c82d8: a post's letters by +4, distinct, no cycle; the object's type 6..22 or any, the two jump tables' words: the known
labels or another address), against the recompiled functions they replaced (the generated code the runner compiled,
build/agent-scratch/x1/runner). Each generated function and the header are compiled for the host into one driver with the
tree's own ps2_runtime_macros.h (the generated code's guest calls, jalr and tail jumps through a stub PS2Runtime that runs the
same callee stub as the native's callGuest / PS2_JUMP_GUEST), as tools/nb20_forcheck.py does, and run from the same state:
  - memory: the isys lock (owner *0x1e130c: the case's thread id or not, depth *0x1e1310: 0 / 1 / 2 / any, semaphore
    *0x26d98c); the link table at 0x21b900 and objects (a group's first link, the links' objects and walk counts); the
    delete lists (*0x26d984: links by +0x16, distinct, no cycle; *0x26d988: objects by +0x10, distinct, each with its links
    by +0xc / +0x12, flags with or without the delete lock / request bits, a destructor or none); random words around them,
    low RAM and the frame;
  - registers: every GPR (128 bits; a0 an address, 0 or with a high half), hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the VU
    status, random.
The callee stub (GetThreadId, WaitSema, SignalSema, kernel_sub_001C6408, iosFree, the callbacks / destructors through
jalr; a jal sets ra, a j does not), seeded by the case and the call's number, records the call (target, ra, every register
above, the frame's 0x60 bytes), answers v0 (GetThreadId: the case's thread value, sign-extended or with a high half; the
others any value) and overwrites the caller-saved GPRs (128 bits), hi / lo, f0-f19, vf1-vf31 and ACC. Compared bit for bit:
every call's record, the registers at the end, pc and all 32 MB of memory. The generated function's conditional branches
are counted both ways (each must be reached both ways).

usage: nb21_isys48check.py [--func wait|signal|force|request|manager|post|letters|all] [--cases N] [--seed S] [--mutant K]
  (exit 1 on any difference)  --mutant K: the check's own test, a deliberately wrong copy of the header; expects differences.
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

FUNCS = {  # id: (generated name, native, entry, setup kind)
    'wait': ('isysObjWaitSema_0x1c7a18', 'objWaitSema', 0x1C7A18, 0),
    'signal': ('isysObjSignalSema_0x1c7a90', 'objSignalSema', 0x1C7A90, 1),
    'force': ('isysGroupForFirstForce_0x1c7260', 'groupForFirstForce', 0x1C7260, 2),
    'request': ('isysRequestDeleteObj_0x1c7548', 'requestDeleteObj', 0x1C7548, 3),
    'manager': ('isysDeleteObjManager_0x1c5e60', 'deleteObjManager', 0x1C5E60, 4),
    'post': ('discard_all_letter_in_post_0x1c8888', 'discardAllLetterInPost', 0x1C8888, 5),
    'letters': ('isysLetterObjDiscardLetterAll_0x1c82d8', 'discardLetterAll', 0x1C82D8, 6),
}
# branch ways that cannot happen (name: 0 not taken / 1 taken): the letters' second type test (0x1c8328) sees the type
# that passed the first one (a1 unchanged): its beql is never taken.
IMPOSSIBLE = {'1c8328': 1}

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
    static void tailGuestKnown(RecompiledFunction, RecompiledFunction, uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target)
    {
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), false);
        ctx->pc = ra;
    }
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
#include <chrono>
static unsigned g_br[@NBR@][2]; // the generated function's branches: [not taken, taken]
static const int kImpossible[] = {@IMPOSSIBLE@}; // per branch: the way that cannot happen (0 / 1), 2 none
static inline void cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; }
#include "isys_delete.h"
@OLDINC@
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
static void w16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls, g_tails;
static unsigned g_hist[16];
static unsigned g_tgt[32][3]; // the callees reached (target, calls, tail jumps) on the generated side
static unsigned g_otherTargets; // jalr targets (callbacks / destructors) on the generated side
static uint64_t g_thread;      // the case's GetThreadId value
static bool g_gen;
// what is not compared (NB49, tools/nb_abi.py): at a call / a known tail jump v0 v1 hi lo; at the return v1 a0 a1 hi lo (and v0)
enum : unsigned { kMaskCall = 1, kMaskEnd = 2, kMaskV0 = 4 };
static unsigned g_endMask = kMaskEnd | @ENDV0@;
static bool g_light; // the bench's stub: v0 only, no record
static void putState(const R5900Context *c0, unsigned mask = 0)
{
    alignas(16) R5900Context cm = *c0;
    const R5900Context *c = &cm;
    if (mask & (kMaskCall | kMaskEnd)) { std::memset(&cm.r[3], 0, 16); cm.hi = 0; cm.lo = 0; }
    if (mask & kMaskCall) std::memset(&cm.r[2], 0, 16);
    if (mask & kMaskEnd) { std::memset(&cm.r[4], 0, 16); std::memset(&cm.r[5], 0, 16); }
    if (mask & kMaskV0) std::memset(&cm.r[2], 0, 16);
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
constexpr uint32_t kTable = 0x0021B900u, kOwner = 0x001E130Cu, kDepth = 0x001E1310u, kSema = 0x0026D98Cu;
constexpr uint32_t kRemoving = 0x0026D984u, kDeleting = 0x0026D988u;
constexpr uint32_t kObjs = 0x00600000u, kGroups = 0x00610000u, kDel = 0x00620000u, kLinks = 120u;
static uint64_t hi32(uint32_t lo) { return (nx() % 3u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
static bool isKnown(uint32_t t) { return t == 0x106ED0u || t == 0x107020u || t == 0x107000u || t == 0x1C6408u || t == 0x1B0328u || t == 0x1C8510u || t == 0x1C8900u || t == 0x1C8888u || t == 0x1C8938u; }
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa)
{
    if (setRa) SET_GPR_U32(ctx, 31, ra);
    if (g_light) { SET_GPR_U64(ctx, 2, target == 0x106ED0u ? g_thread : 0u); return; }
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    const uint8_t kind = setRa ? 1 : 2;
    g_rec.push_back(kind);
    putState(ctx, setRa || isKnown(target) ? kMaskCall : 0u);
    for (uint32_t i = 0; i < 0x60u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (!setRa) ++g_tails;
    if (g_gen)
    {
        if (!isKnown(target)) ++g_otherTargets;
        else
            for (int i = 0; i < 32; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][setRa ? 1 : 2]; break; }
    }
    uint64_t v0 = nx();
    if (target == 0x106ED0u) v0 = g_thread; // GetThreadId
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
namespace isys_core
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp, true);
    ctx->pc = ra;
}
}
@OLDCALL@
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t linkAt(uint32_t i) { return kTable + 0x18u * i; }
// a pointer argument: an address, 0, or a zero low word under a high half (the 64-bit tests)
static uint64_t ptrArg(uint32_t a)
{
    switch (nx() % 12u) { case 0: return 0u; case 1: return nx() << 32; case 2: return (uint64_t)a | (nx() << 32); default: return a; }
}
// a code-like word for a callback / destructor (or 0)
static uint32_t fnWord() { return nx() % 2u ? 0u : 0x00100000u + 4u * small(0x40000u); }
// distinct random picks from [lo, lo + n)
static void pick(uint32_t *out, uint32_t k, uint32_t lo, uint32_t n)
{
    for (uint32_t i = 0; i < k; ++i)
        for (;;)
        {
            const uint32_t v = lo + small(n);
            bool dup = false;
            for (uint32_t j = 0; j < i; ++j) dup |= out[j] == v;
            if (!dup) { out[i] = v; break; }
        }
}
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed, int kind)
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
    for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM (a null pointer is read and written)
    // the lock: the thread (sign-extended or with a high half), the owner (it or not), the depth, the semaphore
    g_thread = hi32(1u + small(40u));
    w32(ram, kOwner, nx() % 2u ? (uint32_t)g_thread : (nx() % 2u ? 0xFFFFFFFFu : 1u + small(40u)));
    switch (nx() % 4u) { case 0: w32(ram, kDepth, kind == 1 ? 1u : 0u); break; case 1: w32(ram, kDepth, 1u); break; case 2: w32(ram, kDepth, 2u); break; default: w32(ram, kDepth, (uint32_t)nx()); }
    w32(ram, kSema, (uint32_t)nx());
    // objects (random words: +9 walk counts, +0xa flags), the link table (random words)
    for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, kObjs + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 16u; ++i) if (nx() % 2u) ram[kObjs + 0x40u * i + 9u] = 0u;
    for (uint32_t i = 0; i < 0x18u * (kLinks + 2u); i += 4) w32(ram, kTable + i, (uint32_t)nx());
    for (uint32_t i = 1; i <= kLinks; ++i)
        w32(ram, linkAt(i), nx() % 16u == 0u ? (uint32_t)nx() & 0x01FFFFF0u : kObjs + 0x40u * small(16u));
    w32(ram, kRemoving, (uint32_t)nx());
    w32(ram, kDeleting, (uint32_t)nx());
    if (kind == 2) // a group: its first link or 0
    {
        const uint32_t group = kGroups + 0x10u * small(16u);
        for (uint32_t i = 0; i < 0x100u; i += 4) w32(ram, kGroups + i, (uint32_t)nx());
        w16(ram, group, (uint16_t)(nx() % 6u == 0u ? 0u : 1u + small(kLinks)));
        SET_GPR_U64(&c, 4, ptrArg(group));
    }
    else if (kind == 3) // an object: a callback or none
    {
        for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, kDel + i, (uint32_t)nx());
        const uint32_t object = kDel + 0x40u * small(16u);
        w32(ram, object + 0x18u, fnWord());
        SET_GPR_U64(&c, 4, ptrArg(object));
    }
    else if (kind == 5 || kind == 6) // a post: distinct letters by +4 (or none); the object's type and the jump tables
    {
        for (uint32_t i = 0; i < 0x800u; i += 4) w32(ram, kDel + i, (uint32_t)nx());
        uint32_t l[8];
        const uint32_t k = small(8u);
        pick(l, k, 0u, 16u);
        const uint32_t post = kDel + 0x400u + 0x20u * small(16u);
        w32(ram, post + 4u, k ? kDel + 0x40u * l[0] : 0u);
        for (uint32_t i = 0; i < k; ++i) w32(ram, kDel + 0x40u * l[i] + 4u, i + 1u < k ? kDel + 0x40u * l[i + 1u] : 0u);
        if (kind == 5)
            SET_GPR_U64(&c, 4, ptrArg(post));
        else
        {
            for (uint32_t i = 0; i < 17u; ++i)
            {
                const uint32_t u = small(16u);
                w32(ram, 0x001E4060u + 4u * i, u == 0u ? 0x00100000u + 4u * small(0x40000u) : (u & 1u) ? 0x001C8310u : 0x001C8318u);
                const uint32_t v = small(16u);
                w32(ram, 0x001E40B0u + 4u * i, v == 0u ? 0x00100000u + 4u * small(0x40000u) : (v & 1u) ? 0x001C8348u : 0x001C834Cu);
            }
            for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, 0x00630000u + i, (uint32_t)nx());
            const uint32_t object = 0x00630000u + 0x40u * small(16u);
            ram[object + 8u] = (uint8_t)(nx() % 5u == 0u ? nx() : 6u + small(17u));
            w32(ram, object + 0x1Cu, post);
            w32(ram, 0x1Cu, post); // the base 0's post
            SET_GPR_U64(&c, 4, ptrArg(object));
        }
    }
    else if (kind == 4) // the two delete lists
    {
        // the links being removed: distinct links 1..60 by +0x16
        uint32_t l[10];
        const uint32_t k = small(10u);
        pick(l, k, 1u, 60u);
        w32(ram, kRemoving, k ? linkAt(l[0]) : 0u);
        for (uint32_t i = 0; i < k; ++i) w16(ram, linkAt(l[i]) + 0x16u, (uint16_t)(i + 1u < k ? l[i + 1u] : 0u));
        // the objects to delete: distinct objects by +0x10, each with links 61..120 by +0xc / +0x12 (no link shared)
        for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, kDel + i, (uint32_t)nx());
        uint32_t o[8], links[60];
        const uint32_t m = small(8u);
        pick(o, m, 0u, 16u);
        pick(links, 60u, 61u, 60u);
        uint32_t used = 0;
        w32(ram, kDeleting, m ? kDel + 0x40u * o[0] : 0u);
        for (uint32_t i = 0; i < m; ++i)
        {
            const uint32_t a = kDel + 0x40u * o[i];
            w32(ram, a + 0x10u, i + 1u < m ? kDel + 0x40u * o[i + 1u] : 0u);
            uint32_t flags = (uint32_t)nx();
            if (nx() % 2u) flags &= 0x000100FFu; // deleted (no lock count, no request)
            else if (nx() % 2u) flags = (flags & 0x000100FFu) | (1u << (8u + small(24u))); // one lock / request bit
            if ((flags & 0xFFFEFF00u) == 0u && nx() % 2u) flags |= 0x00010000u;
            w32(ram, a + 8u, flags);
            const uint32_t n = small(4u) < 1u ? 0u : small(5u);
            w16(ram, a + 0xCu, (uint16_t)(n && used < 60u ? links[used] : 0u));
            for (uint32_t j = 0; j < n && used < 60u; ++j, ++used)
                w16(ram, linkAt(links[used]) + 0x12u, (uint16_t)(j + 1u < n && used + 1u < 60u ? links[used + 1u] : 0u));
            w32(ram, a + 0x14u, fnWord());
        }
    }
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen = @GENFN@;
    const Fn nat = @NATFN@;
    const char *name = "@NAME@";
    const uint32_t entry = @ENTRY@;
    const int kind = @KIND@;
    unsigned nested = 0, waited = 0, signalled = 0, bad = 0, calls = 0, tails = 0;
    PS2Runtime rt;
    if (argc > 3) // the bench: argv[3] runs of each case a side (generated, old, new, and the restore alone)
    {
        const int reps = std::atoi(argv[3]);
        const Fn fns[3] = {gen, @OLDFN@, nat};
        double ns[4] = {0, 0, 0, 0};
        static const uint32_t kRegions[][2] = {{0u, 0x2000u}, {0x1E1300u, 0x20u}, {0x1E4060u, 0xA0u}, {kTable, 0x18u * 122u}, {0x26D980u, 0x10u},
                                               {kObjs, 0x400u}, {kGroups, 0x100u}, {kDel, 0x800u}, {0x630000u, 0x400u}};
        static uint8_t snap[16][0x2000];
        g_light = true;
        for (unsigned n = 0; n < cases; ++n)
        {
            alignas(16) R5900Context c0, c;
            setup(ramA, c0, seed0 * 1000003u + n, kind);
            const uint32_t sp = (uint32_t)_mm_cvtsi128_si32(c0.r[29]) - 0x100u;
            for (int i = 0; i < 9; ++i) std::memcpy(snap[i], ramA + kRegions[i][0], kRegions[i][1]);
            std::memcpy(snap[9], ramA + sp, 0x200u);
            auto restore = [&]() { for (int i = 0; i < 9; ++i) std::memcpy(ramA + kRegions[i][0], snap[i], kRegions[i][1]); std::memcpy(ramA + sp, snap[9], 0x200u); c = c0; c.pc = entry; };
            for (int k = 0; k < 4; ++k)
            {
                const int w = (int)((n + k) & 3u);
                const auto t0 = std::chrono::steady_clock::now();
                for (int r = 0; r < reps; ++r) { restore(); if (w < 3) fns[w](ramA, &c, &rt); }
                ns[w] += std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count();
            }
        }
        const double per = (double)cases * reps;
        std::printf("bench %s: %u cases x %d: restore alone %.1f ns; generated %.1f, old %.1f, new %.1f ns a call (restore taken off)\n", name, cases, reps,
                    ns[3] / per, (ns[0] - ns[3]) / per, (ns[1] - ns[3]) / per, (ns[2] - ns[3]) / per);
        return 0;
    }
    const size_t recSize = 4 + 1 + 512 + 8 + 8 + 128 + 4 + 512 + 16 + 4 + 4 + 0x60;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setup(ramA, a, seed, kind);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0; g_gen = true;
        a.pc = entry;
        gen(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls, tailsA = g_tails;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0; g_gen = false;
        b.pc = entry;
        unsigned saved[@NBR@][2]; std::memcpy(saved, g_br, sizeof(saved));
        nat(ramB, &b, &rt);
        std::memcpy(g_br, saved, sizeof(saved));
        std::vector<uint8_t> recB = g_rec;
        calls += callsA; tails += tailsA;
        ++g_hist[callsA < 15 ? callsA : 15];
        {
            bool w = false, s = false;
            for (size_t i = 0; i + 4 <= recA.size(); i += recSize)
            {
                uint32_t t; std::memcpy(&t, recA.data() + i, 4);
                w |= t == 0x107020u; s |= t == 0x107000u;
            }
            ++(w ? waited : nested);
            signalled += s;
        }
        const char *what = nullptr;
        size_t at = 0;
        if (callsA != g_calls || tailsA != g_tails) what = "call / tail count";
        else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
        else
        {
            g_rec.clear(); putState(&a, g_endMask); recA = g_rec; g_rec.clear(); putState(&b, g_endMask); recB = g_rec;
            if (a.pc != b.pc) what = "pc";
            else if (recA != recB) { what = "the end state"; while (recA[at] == recB[at]) ++at; }
            else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
        }
        if (what && ++bad <= 6) std::printf("DIFF %s seed %llu: %s (byte %zu, calls %u/%u)\n", name, (unsigned long long)seed, what, at, callsA, g_calls);
    }
    std::printf("%-34s %u cases, %u calls (%u tail jumps), %u differ\n", name, cases, calls, tails, bad);
    std::printf("cases by call count:"); for (int i = 0; i < 16; ++i) if (g_hist[i]) std::printf(" %d:%u", i, g_hist[i]); std::printf("\n");
    std::printf("callees (generated side, calls/tails):"); for (int i = 0; i < 32 && g_tgt[i][0]; ++i) std::printf(" %x:%u/%u", g_tgt[i][0], g_tgt[i][1], g_tgt[i][2]);
    std::printf("; other targets (the jalr callbacks / destructors, the jump tables' other words): %u\n", g_otherTargets);
    std::printf("lock: nested %u, WaitSema %u; SignalSema %u\n", nested, waited, signalled);
    static const char *const brNames[@NBR@] = {@BRNAMES@};
    unsigned missed = 0;
    std::printf("branches (not taken / taken):");
    for (int i = 0; i < @NBR@; ++i)
    {
        std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
        if ((!g_br[i][0] && kImpossible[i] != 0) || (!g_br[i][1] && kImpossible[i] != 1)) ++missed;
        if (kImpossible[i] != 2) std::printf("(%s: impossible)", kImpossible[i] ? "taken" : "not taken");
    }
    // (isysObjWaitSema never signals, isysObjSignalSema never waits)
    if (kind <= 4)
        missed += (nested == 0u) + (kind != 1 && waited == 0u) + (kind != 0 && signalled == 0u);
    missed += (kind == 3 || kind == 4 || kind == 6) && g_otherTargets == 0u; // the jalr callbacks / the tables' other targets
    std::printf("\nbranch directions / paths never reached: %u\n", missed);
    std::printf("nb49_isys48_check: %u differ\n", bad);
    return bad || (missed && !@MUTANT@) ? 1 : 0;
}
'''

MUTANTS = {  # K: (function, text in isys_delete.h, replacement)
    1: ('wait', '0x001C7A30u, 0x001C7A68u', '0x001C7A30u, 0x001C7A60u'),                                     # WaitSema's ra
    2: ('wait', 'm.put32(kDepth, m.u32(kDepth) + 1u);', 'm.put32(kDepth, m.u32(kDepth) + 2u);'),             # nested depth +2
    3: ('signal', 'm.WRITEgpr(a1, sx(0x001E0000u));\n        tailSignal', 'tailSignal'),                     # a1 not set at the tail jump
    4: ('signal', 'm.WRITEgpr(v0, sx(depth));\n            ctx->pc = static_cast<uint32_t>(caller);',
        'm.WRITEgpr(v0, sx(depth + 1u));\n            ctx->pc = static_cast<uint32_t>(caller);'),        # the returned depth
    5: ('force', 'm.u8(object + kWalkCount) + 1u);', 'm.u8(object + kWalkCount) + 0u);'),                  # the walk count not up
    6: ('force', 'm.WRITEgpr(s0, sx(link));\n            m.callGuestAt(kSignalSema', 'm.callGuestAt(kSignalSema'),  # s0 stale at SignalSema
    7: ('force', 'm.WRITEgpr(v0, sx(link));', 'm.WRITEgpr(v0, sx(link + 0x18u));'),                       # the result
    8: ('request', 'm.put32(o + offsetof(Object, requester), static_cast<uint32_t>(caller));',
        'm.put32(o + offsetof(Object, requester), o);'),                                                     # the requester
    9: ('request', 'm.WRITEgpr(a1, sx(kDepth));', 'm.WRITEgpr(a1, sx(kOwner));'),                           # a1 at the tail jump
    10: ('request', 'm.WRITEgpr(s2, sx(kOwner));\n', ''),                                                     # s2 at WaitSema
    11: ('manager', '>> 3) * static_cast<uint32_t>(kMagic)', '>> 2) * static_cast<uint32_t>(kMagic)'),      # the index
    12: ('manager', 'if ((flags & kHeld) != 0u)', 'if ((flags & 0xFFFFFF00u) != 0u)'),                       # the request bit holds
    13: ('manager', 'm.WRITEgpr(s5, sx(gone));', ''),                                                                  # s5 stale at the calls
    14: ('manager', 'm.u32(o + offsetof(Object, block))', 'm.u32(o + offsetof(Object, requester))'),          # iosFree's block
    15: ('manager', 'm.WRITEgpr(s4, sx(0x00270000u));', ''),                                                           # s4 stale at the calls
    16: ('manager', '        m.WRITEgpr(s1, sx(gone));\n', ''),                                                     # s1 stale at the first destructor
    17: ('post', 'm.put32(p + offsetof(Post, open), 0u);', 'm.put32(p + 0x14u, 0u);'),                       # the wrong word cleared
    18: ('post', 'm.WRITEgpr(s1, sx(next));\n            m.WRITEgpr(a0, sx(letter));', 'm.WRITEgpr(a0, sx(letter));'),                                                          # s1 stale at iosFree
    19: ('letters', 'if (row < 17u)', 'if (row < 16u)'),                                                       # the type range
    20: ('letters', 'if (w == 0x001C8348u)', 'if (w == 0x001C834Cu)'),                                         # the base's ways swapped
    21: ('letters', 'm.WRITEgpr(v1, sx(to));\n', ''),                                                         # v1 at a jump into another address
}

# the unconditional `b` (its test RC_U64(0) == RC_U64(0)) is not a branch to cover
BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def run(which, a):
    f = FUNCS[which]
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/isys_delete.h')).read()
        if a.mutant:
            _, x, y = MUTANTS[a.mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % a.mutant
            hdr = hdr.replace(x, y, 1)
        # the headers' PS2_JUMP_GUEST needs the table's bounds (sotc_decomp.h brings them in the build)
        open(os.path.join(inc, 'isys_delete.h'), 'w').write('#include "ps2_recompiled_functions.h"\n' + hdr)
        open(os.path.join(inc, 'isys_core.h'), 'w').write('#include "ps2_recompiled_functions.h"\n' + open(os.path.join(WT, 'game/overrides/isys_core.h')).read())
        oldinc = oldcall = ''
        oldfn = 'nullptr'
        if a.bench:
            old = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/isys48_exact.h' % a.old], capture_output=True, text=True, check=True).stdout
            open(os.path.join(inc, 'isys48_exact.h'), 'w').write('#define ISYS48_HOST_TEST 1\n#include "ps2_recompiled_functions.h"\n' + old)
            oldinc = '#include "isys48_exact.h"'
            oldcall = ('namespace isys48_exact { void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ra, uint32_t sp)'
                       ' { isys_core::callGuest(rdram, ctx, rt, target, ra, sp); } }')
            oldfn = 'isys48_exact::' + f[1]
        src = open(os.path.join(GEN, f[0] + '.cpp')).read()
        refs = set(r for r in re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src) if not r[0].isdigit())
        names = []

        def instrument(m):
            names.append(m.group(3))
            return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
        src = BRANCH.sub(instrument, src)
        open(os.path.join(inc, 'gen_0.cpp'), 'w').write(src)
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - {f[0]}))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | {f[0]}))
        drv = DRIVER.replace('@GENS@', fwd + '\n#include "gen_0.cpp"').replace('@DECLS@', decls)
        drv = drv.replace('@OLDINC@', oldinc).replace('@OLDCALL@', oldcall).replace('@OLDFN@', oldfn)
        drv = drv.replace('@ENDV0@', 'kMaskV0' if which in ('wait', 'letters') else '0')
        drv = drv.replace('@GENFN@', f[0]).replace('@NATFN@', 'isys_delete::' + f[1]).replace('@NAME@', f[0]).replace('@ENTRY@', '0x%xu' % f[2])
        drv = drv.replace('@KIND@', str(f[3]))
        drv = drv.replace('@NBR@', str(len(names))).replace('@BRNAMES@', ', '.join('"%s"' % n for n in names))
        drv = drv.replace('@MUTANT@', '1' if a.mutant else '0')
        drv = drv.replace('@IMPOSSIBLE@', ', '.join(str(IMPOSSIBLE.get(n, 2)) for n in names) or '2')
        dsrc = os.path.join(tmp, 'drv.cpp')
        open(dsrc, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2' if a.bench else '-O1', '-w', '-DUSE_SSE2NEON', '-DISYS_CORE_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
        subprocess.check_call(cmd)
        sys.stdout.flush()
        return subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)] + ([str(a.bench)] if a.bench else [])).returncode


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--func', choices=tuple(FUNCS) + ('all',), default='all')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=21)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0, help='runs of each case a side (the bench; no check)')
    ap.add_argument('--old', default='eec9c0c3', help="the bench's old isys48_exact.h")
    a = ap.parse_args()
    funcs = tuple(FUNCS) if a.func == 'all' else (a.func,)
    if a.mutant and a.func == 'all':
        funcs = (MUTANTS[a.mutant][0],)
    rc = 0
    for which in funcs:
        rc |= run(which, a)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(rc)


if __name__ == '__main__':
    main()
