#!/usr/bin/env python3
"""nb50_isys_check.py (round NB50): the check of game/overrides/isys_lock.h (decomp_isys.cpp's iosDlLockObj, its NoWait entry
and round W1's host lock as C++ on the records) against the generated functions the runner compiled
(build/agent-scratch/x1/runner), in tools/nb49_isys48_check.py's harness (its stub PS2Runtime / context header; every guest
call through one callee stub that records the call and overwrites the caller-saved registers, seeded by the case):

  lock    isys_lock::lockObj vs iosDlLockObj_0x1c00c8. Its jal to isysObjDeleteLock runs the generated isysObjDeleteLock
          (the native inlines it), its jal to isysAddGroupWithLinkParamNoWait the generated NoWait, whose tail jump to
          isysAddGroupWithLinkParam is the recorded call (the native calls the add itself, with NoWait's frame word written).
          At the add: every register but v0 / v1 / a2 (nb_abi: the add's IN is a0 a1 a3 gp sp) and its 0x60-byte frame; at
          the return every register but v1 / a0..a3 / hi / lo (iosDlLockObj's OUT holds none of them; v0 compared), pc, 32 MB.
  nowait  isys_lock::addGroupNoWait vs isysAddGroupWithLinkParamNoWait_0x1c7668 (the tail jump recorded), everything.
  walk    isys_lock::walkLock (round W1, the walk holding the lock) vs the generated chain iosDlLockObj -> isysObjDeleteLock,
          NoWait -> isysAddGroupWithLinkParam -> GetThreadId (the case's thread, nothing else touched), kernel_sub_001C6180
          (WaitSema / SignalSema / iosJumpRecoverPoint recorded: a case that reaches one must be one walkLock declines).
          Declined (false): the native side must have written nothing. Taken: v0, s0-s7, gp, sp, fp, ra, pc, every FPR / VU0
          register and all 32 MB but the dead stack below the lock's frame (sp - 0x80 .. sp - 0x20: the add's and the insert's
          frames, NoWait's word, which walkLock does not write) compared.
The world: the display list's layer (0 / 1 mostly, up to 0x100, beyond for the declines), its groups and counts, the link
table (a free list, the group's last link and its next, the object's last link: distinct, or 0), the object's flags (the
delete request bit 16 either way), the lock (the thread the owner or not, the depth 0 / 1 / 2 / any).

usage: nb50_isys_check.py [--func lock|nowait|walk|all] [--cases N] [--seed S] [--mutant K] [--bench R]
  --bench R: R runs of each case a side: generated, the old body (decomp_isys.cpp at --old: lockObjD3 / the old w1LockHost's
  core), the new one; ns a call (restore taken off). --mutant K: a deliberately wrong isys_lock.h; expects differences.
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
import nb49_isys48_check as N49  # noqa: E402  (STUB_H, sse2neon_dir)

GEN = N49.GEN if os.path.isdir(N49.GEN) else os.path.join(WT, 'build/agent-scratch/x1/runner')  # (a worktree outside .claude/worktrees: its build/ links)
GENS = ['iosDlLockObj_0x1c00c8', 'isysObjDeleteLock_0x1c7680', 'isysAddGroupWithLinkParamNoWait_0x1c7668',
        'isysAddGroupWithLinkParam_0x1c6550', 'kernel_sub_001C6180_0x1c6180']
FUNCS = {  # id: (generated entry name, entry, kind, the generated files whose branches are counted)
    'lock': ('iosDlLockObj_0x1c00c8', 0x1C00C8, 0, []),
    'nowait': ('isysAddGroupWithLinkParamNoWait_0x1c7668', 0x1C7668, 1, []),
    'walk': ('iosDlLockObj_0x1c00c8', 0x1C00C8, 2, ['isysAddGroupWithLinkParam_0x1c6550', 'kernel_sub_001C6180_0x1c6180']),
}

MUTANTS = {  # K: (function, text in isys_lock.h, replacement)
    1: ('lock', 'kDeleteLockOne = 1u << 17;', 'kDeleteLockOne = 1u << 16;'),                         # the lock count's bit
    2: ('lock', '        m.WRITEgpr(a3, 0u);\n', ''),                                                     # a3 stale at the add
    3: ('lock', 'm.WRITEgpr(s0, sx(kDisplayList));', 'm.WRITEgpr(s0, sx(kDisplayList + 4u));'),         # s0 at the add
    4: ('lock', 'm.WRITEu64(frame - 0x10u, kAddReturn);', 'm.WRITEu64(frame - 0x8u, kAddReturn);'),    # NoWait's word
    5: ('lock', 'return kDisplayList + 0x28u + (layer << 2);', 'return kDisplayList + 0x2Cu + (layer << 2);'),  # the counter
    6: ('lock', '        m.WRITEgpr(s1, saved1);\n', ''),                                                 # s1 not restored
    7: ('nowait', 'm.WRITEu64(static_cast<uint32_t>(m.get(sp)) - 0x10u, m.get(ra));', 'm.WRITEu64(static_cast<uint32_t>(m.get(sp)) - 0x8u, m.get(ra));'),
    8: ('walk', 'm.WRITEu16(link + offsetof(Link, objectPrev), last);', 'm.WRITEu16(link + offsetof(Link, objectPrev), 0u);'),
    9: ('walk', '            m.WRITEu16(prev + offsetof(Link, groupNext), self);\n', ''),               # prev's next not set
    10: ('walk', 'm.put32(kFree, linkAt(m.u16(link + offsetof(Link, groupNext))));', 'm.put32(kFree, linkAt(m.u16(link + offsetof(Link, groupPrev))));'),
    11: ('walk', 'm.WRITEu64(frame + 0x10u, ret);', 'm.WRITEu64(frame + 0x10u, ret + 8u);'),            # the frame's ra
    12: ('walk', 'm.WRITEu16(linkAt(next) + offsetof(Link, groupPrev), self);', 'm.WRITEu16(linkAt(next) + offsetof(Link, groupNext), self);'),
    13: ('walk', 'm.WRITEu16(group + offsetof(Group, first), self);', 'm.WRITEu16(group + offsetof(Group, first), 0u);'),
    15: ('lock', 'm.u32(object + offsetof(Object, flags)) + kDeleteLockOne);',
         '(m.u32(object + offsetof(Object, flags)) & 0xFFFFu) + ((m.u32(object + offsetof(Object, flags)) >> 17) + 1u << 17));'),  # the old natives' mask
    14: ('walk', 'm.put32(link + offsetof(Link, param), param);', 'm.put32(link + offsetof(Link, param), 1u);'),
}

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <chrono>
#include <vector>
static unsigned g_br[@NBR@ + 1][2];
static inline void cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; }
#include "isys_lock.h"
@GENFWD@
@GENINC@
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
static uint64_t nx() { g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27; return g_x * 0x2545F4914F6CDD1DULL; }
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
static uint64_t g_seed, g_thread;
static uint32_t g_site; // the walk's jal
static unsigned g_calls, g_tails, g_bad;
static bool g_gen, g_light;
static const int g_kind = @KIND@;
static PS2Runtime g_rt;
// masks: at a call (kCall: v0 v1 a2), at the end (kEnd: v1 a0..a3 hi lo; kWalk: every scratch GPR, hi lo)
enum : unsigned { kCall = 1, kEnd = 2, kWalk = 4 };
static void putState(const R5900Context *c0, unsigned mask)
{
    alignas(16) R5900Context cm = *c0;
    auto z = [&](int r) { std::memset(&cm.r[r], 0, 16); };
    if (mask & kCall) { z(2); z(3); z(6); }
    if (mask & kEnd) { z(3); z(4); z(5); z(6); z(7); cm.hi = 0; cm.lo = 0; }
    if (mask & kWalk) { for (int r : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25}) z(r); cm.hi = 0; cm.lo = 0; }
    const R5900Context *c = &cm;
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
// the generated callees run for real on the generated side (the native inlines them)
static Fn realFor(uint32_t t)
{
    if (!g_gen) return nullptr;
    if (t == 0x1C7680u) return isysObjDeleteLock_0x1c7680;
    if (t == 0x1C7668u) return isysAddGroupWithLinkParamNoWait_0x1c7668;
    if (g_kind == 2 && t == 0x1C6550u) return isysAddGroupWithLinkParam_0x1c6550;
    if (g_kind == 2 && t == 0x1C6180u) return kernel_sub_001C6180_0x1c6180;
    return nullptr;
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa)
{
    if (setRa) SET_GPR_U32(ctx, 31, ra);
    if (Fn f = realFor(target))
    {
        ctx->pc = target;
        f(rdram, ctx, &g_rt);
        ctx->pc = ra;
        return;
    }
    if (g_kind == 2 && target == 0x106ED0u) { SET_GPR_U64(ctx, 2, g_thread); return; } // GetThreadId: v0 only
    if (g_light) { SET_GPR_U64(ctx, 2, nx()); return; }
    if (g_kind == 2) ++g_bad; // the walk: WaitSema / SignalSema / iosJumpRecoverPoint reached
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    g_rec.push_back(target == 0x1C6550u ? 1 : (setRa ? 1 : 2)); // NoWait's tail jump to the add = the native's call
    putState(ctx, kCall);
    for (uint32_t i = 0; i < 0x60u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (!setRa && target != 0x1C6550u) ++g_tails;
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25}) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&ctx->r[g], lh, 16); }
    ctx->hi = nx(); ctx->lo = nx();
    for (int i = 0; i < 20; ++i) { const uint32_t b = fnum(); std::memcpy(&ctx->f[i], &b, 4); }
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_vf[i], q, 16); }
    SET_GPR_U64(ctx, 2, nx());
}
namespace isys_core
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp, true);
    ctx->pc = ra;
}
bool slotHolds(PS2Runtime *, uint32_t, uint32_t) { return false; }
}
@OLDSRC@
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
constexpr uint32_t kTable = 0x0021B900u, kOwner = 0x001E130Cu, kDepth = 0x001E1310u, kFree = 0x0026D980u, kDl = 0x002132D8u;
constexpr uint32_t kObjs = 0x00600000u, kLinks = 120u;
static uint32_t linkAt(uint32_t i) { return i ? kTable + 0x18u * i : 0u; }
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed)
{
    g_x = seed * 0x9E3779B97F4A7C15ULL + 1u;
    std::memset(&c, 0, sizeof(c));
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.r[i], lh, 16); }
    c.hi = nx(); c.lo = nx();
    for (int i = 0; i < 32; ++i) { const uint32_t b = fnum(); std::memcpy(&c.f[i], &b, 4); }
    c.fcr31 = (uint32_t)nx();
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_vf[i], q, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_acc, q, 16); }
    c.vu0_status = (uint16_t)nx();
    const uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    SET_GPR_U32(&c, 29, sp);
    for (uint32_t i = 0; i < 0x200u; i += 4) w32(ram, sp - 0x100u + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, i, (uint32_t)nx());
    // the lock
    g_thread = (uint64_t)(int64_t)(int32_t)(1u + small(40u));
    const unsigned owner = (unsigned)(nx() % 8u);
    w32(ram, kOwner, owner < 6u ? (uint32_t)g_thread : (owner == 6u ? 0xFFFFFFFFu : 41u + small(40u)));
    switch (nx() % 8u) { case 0: w32(ram, kDepth, 0u); break; case 1: w32(ram, kDepth, (uint32_t)nx()); break; case 2: case 3: w32(ram, kDepth, 2u + small(3u)); break; default: w32(ram, kDepth, 1u); }
    w32(ram, 0x0026D98Cu, (uint32_t)nx());
    // the link table, the objects (random words), the display list's layer / groups / counts
    for (uint32_t i = 0; i < 0x18u * (kLinks + 2u); i += 4) w32(ram, kTable + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, kObjs + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x440u; i += 4) w32(ram, kDl + i, (uint32_t)nx());
    const unsigned lk = (unsigned)(nx() % 16u);
    const uint32_t layer = lk < 10u ? 0u : lk < 14u ? 1u : lk == 14u ? small(0x101u) : 0x101u + small(4u);
    w32(ram, kDl + 0x18u, layer);
    const uint32_t group = kDl + 0x20u + (layer << 2);
    // distinct links: the free head f, its next n, the group's last g and its next gn, the object's last o
    uint32_t pick[5];
    for (int i = 0; i < 5; ++i)
        for (;;) { const uint32_t v = 1u + small(kLinks); bool d = false; for (int j = 0; j < i; ++j) d |= pick[j] == v; if (!d) { pick[i] = v; break; } }
    const uint32_t f = pick[0], n = nx() % 3u ? pick[1] : 0u, g = nx() % 3u ? pick[2] : 0u, gn = nx() % 4u == 0u ? pick[3] : 0u;
    const uint32_t o = nx() % 3u ? pick[4] : 0u;
    const unsigned fk = (unsigned)(nx() % 24u);
    w32(ram, kFree, fk == 0u ? 0u : fk == 1u ? (uint32_t)nx() : linkAt(f));
    w16(ram, linkAt(f) + 0xEu, (uint16_t)n);
    w16(ram, group + 2u, (uint16_t)g);
    if (layer <= 0x100u) w16(ram, group, (uint16_t)(g ? 1u + small(kLinks) : (nx() % 2u ? 0u : (uint16_t)nx())));
    if (g)
    {
        w16(ram, linkAt(g) + 0xEu, (uint16_t)gn);
        w32(ram, linkAt(g) + 4u, nx() % 8u ? group : (nx() % 2u ? 0x00610000u + 4u * small(64u) : (uint32_t)nx()));
    }
    const uint32_t object = kObjs + 0x40u * small(16u);
    w16(ram, object + 0xCu, (uint16_t)(o ? 1u + small(kLinks) : 0u));
    w16(ram, object + 0xEu, (uint16_t)(o ? o : (nx() % 2u ? 0u : (uint16_t)nx())));
    if (nx() % 2u) ram[object + 0xAu] |= 1u; else ram[object + 0xAu] &= ~1u; // bit 16 of the flags: the delete request
    const unsigned ok = (unsigned)(nx() % 40u);
    SET_GPR_U64(&c, 4, ok == 0u ? 0u : ok == 1u ? (uint64_t)0x01FFFFF8u : (uint64_t)object);
    g_site = 0x010F5728u + 0x54u * small(2u);
    SET_GPR_U32(&c, 31, g_site + 8u); // (the jal's ra: the walk's call)
}
@WALKWRAP@
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen = @GENFN@;
    const Fn nat = @NATFN@;
    const char *name = "@NAME@";
    const uint32_t entry = @ENTRY@;
    if (argc > 3)
    {
        const int reps = std::atoi(argv[3]);
        const Fn fns[3] = {gen, @OLDFN@, nat};
        double ns[4] = {0, 0, 0, 0};
        static const uint32_t kRegions[][2] = {{0u, 0x2000u}, {0x1E1300u, 0x20u}, {kTable, 0x18u * 122u}, {0x26D980u, 0x10u}, {kObjs, 0x400u}, {kDl, 0x440u}};
        static uint8_t snap[8][0x2000];
        g_light = true;
        for (unsigned n = 0; n < cases; ++n)
        {
            alignas(16) R5900Context c0, c;
            setup(ramA, c0, seed0 * 1000003u + n);
            if ((uint32_t)_mm_cvtsi128_si32(c0.r[4]) >= PS2_RAM_SIZE - 0x10u) continue; // (the old lock's fallback: the recompiled body)
            const uint32_t sp = (uint32_t)_mm_cvtsi128_si32(c0.r[29]) - 0x100u;
            for (int i = 0; i < 6; ++i) std::memcpy(snap[i], ramA + kRegions[i][0], kRegions[i][1]);
            std::memcpy(snap[6], ramA + sp, 0x200u);
            auto restore = [&]() { for (int i = 0; i < 6; ++i) std::memcpy(ramA + kRegions[i][0], snap[i], kRegions[i][1]); std::memcpy(ramA + sp, snap[6], 0x200u); c = c0; c.pc = entry; };
            g_gen = true;
            for (int k = 0; k < 4; ++k)
            {
                const int w = (int)((n + k) & 3u);
                const auto t0 = std::chrono::steady_clock::now();
                for (int r = 0; r < reps; ++r) { restore(); if (w < 3) fns[w](ramA, &c, &g_rt); }
                ns[w] += std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count();
            }
        }
        const double per = (double)cases * reps;
        std::printf("bench %s: %u cases x %d: restore alone %.1f ns; generated %.1f, old %.1f, new %.1f ns a call (restore taken off)\n", name, cases, reps,
                    ns[3] / per, (ns[0] - ns[3]) / per, (ns[1] - ns[3]) / per, (ns[2] - ns[3]) / per);
        return 0;
    }
    unsigned bad = 0, calls = 0, declined = 0, taken = 0, reqBit = 0;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setup(ramA, a, seed);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t sp0 = (uint32_t)_mm_cvtsi128_si32(a.r[29]);
        { uint32_t ob = (uint32_t)_mm_cvtsi128_si32(a.r[4]); if (ob < PS2_RAM_SIZE - 0x10u && (ramA[ob + 0xAu] & 1u)) ++reqBit; }
        const char *what = nullptr;
        size_t at = 0;
        // the native first (the walk: a decline is checked against the state before)
        g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0; g_gen = false; g_bad = 0;
        b.pc = entry;
        bool took = true;
        if (g_kind == 2) took = walkNative(ramB, &b);
        else nat(ramB, &b, &g_rt);
        std::vector<uint8_t> recB = g_rec; const unsigned callsB = g_calls, tailsB = g_tails;
        if (!took)
        {
            ++declined;
            alignas(16) R5900Context b0 = a; b0.pc = entry;
            g_rec.clear(); putState(&b, 0); std::vector<uint8_t> x = g_rec; g_rec.clear(); putState(&b0, 0);
            if (x != g_rec || b.pc != b0.pc) what = "a decline changed the context";
            else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "a decline wrote memory"; while (ramA[at] == ramB[at]) ++at; }
        }
        else
        {
            ++taken;
            g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0; g_gen = true; g_bad = 0;
            a.pc = entry;
            gen(ramA, &a, &g_rt);
            std::vector<uint8_t> recA = g_rec;
            calls += g_calls;
            if (g_kind == 2 && g_bad) what = "the generated chain made a call walkLock takes as declined";
            else if (g_calls != callsB || g_tails != tailsB) what = "call / tail count";
            else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
            else
            {
                const unsigned m = g_kind == 0 ? kEnd : g_kind == 2 ? kWalk : 0u;
                g_rec.clear(); putState(&a, m); recA = g_rec; g_rec.clear(); putState(&b, m); recB = g_rec;
                if (g_kind == 2) { std::memset(ramA + sp0 - 0x80u, 0, 0x60u); std::memset(ramB + sp0 - 0x80u, 0, 0x60u); }
                if (a.pc != b.pc) what = "pc";
                else if (recA != recB) { what = "the end state"; while (recA[at] == recB[at]) ++at; }
                else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
            }
        }
        if (what && ++bad <= 6) std::printf("DIFF %s seed %llu: %s (byte %zu)\n", name, (unsigned long long)seed, what, at);
    }
    std::printf("%-44s %u cases (%u taken, %u declined; %u with the delete request bit), %u calls, %u differ\n", name, cases, taken, declined, reqBit, calls, bad);
    static const char *const brNames[@NBR@ + 1] = {@BRNAMES@};
    std::printf("generated branches (not taken / taken):");
    unsigned oneWay = 0;
    for (int i = 0; i < @NBR@; ++i) { std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]); oneWay += !g_br[i][0] || !g_br[i][1]; }
    std::printf("\nbranches reached one way only: %u\n", oneWay);
    std::printf("nb50_isys_check: %u differ\n", bad);
    return bad ? 1 : 0;
}
'''

WALKWRAP_NEW = r'''
static bool walkNative(uint8_t *rdram, R5900Context *ctx)
{
    const isys_core::Mem m{rdram, ctx, &g_rt};
    return isys_lock::walkLock(m, (uint32_t)_mm_cvtsi128_si32(ctx->r[4]), g_site + 8u, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]),
                               [&]() -> int32_t { return (int32_t)g_thread; });
}
static void walkNew(uint8_t *rdram, R5900Context *ctx, PS2Runtime *) { walkNative(rdram, ctx); }
static void lockNew(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { isys_lock::lockObj(isys_core::Mem{rdram, ctx, rt}); }
'''

# the old bodies (decomp_isys.cpp at --old) for the bench: lockObjD3 with its d1::Mem cores and lockObj (its fallback), the old
# w1LockHost without its table test, its GetThreadId the case's thread; d1::Mem / sotc_decomp / D1_COUNTER as shims
OLD_SHIM = r'''
namespace d1 { struct Mem { uint8_t *rdram;
    template <class T> T get(uint32_t a) const { T v; std::memcpy(&v, rdram + (a & PS2_RAM_MASK), sizeof(T)); return v; }
    template <class T> void set(uint32_t a, T v) const { std::memcpy(rdram + (a & PS2_RAM_MASK), &v, sizeof(T)); }
    uint32_t u32(uint32_t a) const { return get<uint32_t>(a); } }; }
#define D1_COUNTER(var, nm) static struct { uint64_t n; } var
namespace sotc_decomp {
    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }
    inline void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t t, uint32_t ra, uint32_t sp) { isys_core::callGuest(rdram, ctx, rt, t, ra, sp); }
    inline Fn recompiled(uint32_t) { std::abort(); }
    inline void getThreadId139(uint8_t *, R5900Context *, PS2Runtime *) {}
}
namespace s11rt { inline int threadId(const uint8_t *, const PS2Runtime *) { return (int)g_thread; } }
'''


def old_source(rev):
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_isys.cpp' % rev], capture_output=True, text=True, check=True).stdout
    t = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    t = re.sub(r'//[^\n]*', '', t)
    keep = []
    # the pieces: the first namespace up to the registrations, the D2 cores, the D3 lock, w1LockHost
    a = t.index('namespace decomp_isys')
    b = t.index('SOTC_DECOMP_FUNCTION(kAdd,')
    first = t[a:b]
    first = re.sub(r'    void addGroupNoWait\(.*?\n    }\n', '', first, flags=re.S)
    keep.append(first + '}\n')
    c = t.index('namespace decomp_isys', b)
    d = t.index('namespace decomp_isys', c + 10)
    keep.append(t[c:d])
    e = t.index('namespace decomp_isys', d + 10)
    part = t[d:e]
    part = part[:part.index('    constexpr uint32_t kPf6Layer')] + '}\n'
    keep.append(part)
    w = t[e:]
    w = w[:w.index('    uint32_t pf6Apply')] + '}\n'
    w = re.sub(r'        if \(sotc_decomp::guestFunction\(runtime, kLockObj\).*?\n            return false;\n', '', w, flags=re.S)
    keep.append(w)
    src = '\n'.join(keep).replace('namespace decomp_isys', 'namespace old_isys')
    src += ('\nstatic void walkOld(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { old_isys::w1LockHost(rdram, ctx, rt, '
            '(uint32_t)_mm_cvtsi128_si32(ctx->r[4]), g_site, (uint32_t)_mm_cvtsi128_si32(ctx->r[29])); }\n')
    return OLD_SHIM + src


def run(which, a):
    f = FUNCS[which]
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(N49.STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/isys_lock.h')).read()
        if a.mutant:
            _, x, y = MUTANTS[a.mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'isys_lock.h'), 'w').write(hdr)
        for h in ('isys_core.h', 'isys_delete.h'):
            open(os.path.join(inc, h), 'w').write('#include "ps2_recompiled_functions.h"\n' + open(os.path.join(WT, 'game/overrides', h)).read())
        refs, names, incs = set(), [], []
        for gname in GENS:
            src = open(os.path.join(GEN, gname + '.cpp')).read()
            refs |= set(r for r in re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src) if not r[0].isdigit())
            if gname in f[3]:
                def instrument(m):
                    names.append('%s:%s' % (gname.split('_0x')[1], m.group(3)))
                    return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
                src = N49.BRANCH.sub(instrument, src)
            p = os.path.join(inc, gname + '.cpp')
            open(p, 'w').write(src)
            incs.append('#include "%s.cpp"' % gname)
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | set(GENS)))
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - set(GENS)))
        drv = DRIVER.replace('@GENFWD@', fwd).replace('@GENINC@', '\n'.join(incs)).replace('@DECLS@', decls)
        old = old_source(a.old) if a.bench else ''
        drv = drv.replace('@OLDSRC@', old).replace('@WALKWRAP@', WALKWRAP_NEW)
        nat = {'lock': 'lockNew', 'nowait': 'isys_lock::addGroupNoWait', 'walk': 'walkNew'}[which]
        oldfn = {'lock': 'old_isys::lockObjD3', 'nowait': 'nullptr', 'walk': 'walkOld'}[which] if a.bench else 'nullptr'
        drv = drv.replace('@GENFN@', f[0]).replace('@NATFN@', nat).replace('@OLDFN@', oldfn).replace('@NAME@', which + ' ' + f[0])
        drv = drv.replace('@ENTRY@', '0x%xu' % f[1]).replace('@KIND@', str(f[2]))
        drv = drv.replace('@NBR@', str(len(names))).replace('@BRNAMES@', ', '.join('"%s"' % n for n in names) + (', ' if names else '') + '""')
        dsrc = os.path.join(tmp, 'drv.cpp')
        open(dsrc, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        # the bench as the Vita build compiles the accesses: no read watch, no store trace (ps2_runtime_macros.h's __vita__ defaults)
        vita = ['-DPS2X_GUEST_READ_WATCH=0', '-DPS2X_GUEST_WRITE_TRACE=0'] if a.bench else []
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2' if a.bench else '-O1', '-w', '-DUSE_SSE2NEON', '-DISYS_CORE_HOST_TEST'] + vita + [
            '-I', inc, '-I', N49.sse2neon_dir(), dsrc, '-o', exe]
        subprocess.check_call(cmd)
        sys.stdout.flush()
        return subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)] + ([str(a.bench)] if a.bench else [])).returncode


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--func', choices=tuple(FUNCS) + ('all',), default='all')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=50)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    ap.add_argument('--old', default='25b48255', help="the bench's old decomp_isys.cpp")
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
