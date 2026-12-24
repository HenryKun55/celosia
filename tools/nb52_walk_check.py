#!/usr/bin/env python3
"""nb52_walk_check.py (round NB52 fork C): the whole display walk (decomp_walk.cpp's namespace decomp_walk: DispDispObjGroupModel
with its sort lists, group walk, round 95's late particle geodisps, the T3 / T4b host lists and records, the PF6 split, the draw
loop) of the work tree against the old text (--old, git), each namespace cut from its file and compiled into one host program
(clang -O2, sse2neon), each over its own 32 MB RAM copy and context, the release environment (no env file: every kill switch
at its default; the per-case flags below are the run-time conditions a release meets: a declined host list, a record missing,
a hooked slot, the worker busy ...).

Everything outside the namespace is a stub (one recorder): every guest call (sotc_decomp::callGuest, the recompiled walk at its
entry or loop heads, finishGuestCall) logs its target, ra, sp, a0-a3 / t0-t3 (64 bits) and f12-f19 (an unknown callee's
inputs: tools/nb_abi.py's rule for an indirect call), the recompiled walk also s0-s7 / fp / ra and the frame it reads; then
it does what a callee may do, the same on both sides (a per-case random stream): every scratch GPR, f0-f19, hi / lo get random
bits, v0 a random answer, and now and then a record changes (a sort record's keys / level / callbacks, a geometry's flags, an
object's host record released or its flag bytes stored, an object's type). The isys functions (isysObjWaitSema /
SignalSema, isysGroupForFirst / ForNext / ForExit) run their real natives (isys_core.h / isys_delete.h, compiled with
ISYS_CORE_HOST_TEST) behind the call, unlogged unless their slot is "hooked" (then logged first, as a1_record's wrappers
would see them); their GetThreadId is the case's thread (unlogged: s11rt::threadId's answer is the syscall's), WaitSema /
SignalSema are logged. The host mocks (t3view's lists and clip plans, AddSortObj, the T4b table (the real one, rebuilt per
case), w1's host lock, the PF6 journal, the light pass with round 95's mid-pass join, the worker) log what they are handed.

A case: a scene (0-13 objects in the layout display group: layout objects with or without a host record (types 9 / 10 / 11 /
12 / 13 / 0x16), geodisps (some particle ones), others; links being removed, objects requested for delete; billboard /
camera-linked / access flags; the camera object), both sort lists, the class table, the jal words (now and then relocated
elsewhere), the isys lock (owned by the thread or not, its depth), random entry registers and stack. Compared: the call logs,
every RAM byte outside the walk's own frame [sp, sp0) (the whole 32 MB; the frame is compared where the recompiled code reads
it: in the log, at every resume), the exit registers the callers read (v0, s0-s7, gp, sp, fp, ra, pc: 128 bits) and the host
state left (the mock lists, PF6's journal, round 95's held list and mid-pass hook, the batch flag).

usage: nb52_walk_check.py [--cases N] [--seed S] [--old REV] [--mutant K] [--bench R] [--keep DIR]
"""
import argparse
import os
import shutil
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
MAIN = '/Users/flaviohenrique/Documents/workspace/games/sotc'
SSE2NEON = MAIN + '/build/vita/_deps/sse2neon-src'
FILE = 'game/overrides/decomp_walk.cpp'

# (old text, new text) in decomp_walk.cpp's work tree; each must change the result
MUTANTS = {
    1: ('isys_core::savesAt(m, sp - 0x30u, saved, 0x20u, kFirst.at + 8u);', 'isys_core::savesAt(m, sp - 0x30u, saved, 0x20u, kFirst.at + 4u);'),
    2: ('                isys_core::exitCount(m, object);\n', ''),
    3: ('if (const uint32_t depth = m.u32(isys_core::kDepth) - 1u; depth != 0u)', 'if (const uint32_t depth = m.u32(isys_core::kDepth) - 1u; true)'),
    4: ('            m.put32(sp + 0x20u, group);\n', ''),
    5: ('SET_GPR_U32(ctx, 6, group);', 'SET_GPR_U32(ctx, 6, group + 4u);'),
    6: ('if ((m.u8(object + isys_core::kRequestHalf) & 1u) != 0u)', 'if ((m.u8(object + isys_core::kWalkCount) & 1u) != 0u)'),
    7: ('(m.READu64(L.geo1[i] + offsetof(Geometry, flags)) & kGeoHidden) != 0u', '(m.READu64(L.geo1[i] + offsetof(Geometry, flags)) & kGeoShown) != 0u'),
    8: ('SET_GPR_U32(ctx, 6, m.u32(cls + offsetof(SortRecord, lightsArg)));', 'SET_GPR_U32(ctx, 6, m.u32(cls + offsetof(SortRecord, light)));'),
    9: ('m.put32(isys_core::kDepth, m.u32(isys_core::kDepth) + 1u);', 'm.put32(isys_core::kDepth, m.u32(isys_core::kDepth) + 2u);'),
    10: ('m.u32(s0 + offsetof(LayoutClass, position)), mat', 'm.u32(s0 + offsetof(LayoutClass, rotation)), mat'),
    11: ('                    m.WRITEu64(sp - 0x10u, kSignal.at + 8u);\n', ''),
    12: ('uint32_t result = m.u32(current + offsetof(SortNode, toward));', 'uint32_t result = m.u32(current + offsetof(SortNode, back));'),
    13: ('            args(group);\n', ''),
    14: ('// (mutant self-test)', '// (mutant self-test: no change)'),  # the harness's self-test: must NOT differ
    15: ('            if (!late95::g_deferred.empty() && !pending95)\n                sotc_decomp::g_lightMid95 = late95::inLight;\n', ''),
    # round 95's draw95 (a walk not split: W.pf6 false)
    16: ('                if (pending95 && sotc_worker::done())\n                    insert95(s2);', '                if (false)\n                    insert95(s2);'),
    17: ('                ++late95::g_atEnd;\n                insert95(0u);', '                ++late95::g_atEnd;'),
    18: ('                        drawGeo95(x);\n', ''),
    19: ('bool pending95 = !late95::g_deferred.empty() && !split;', 'bool pending95 = false;'),
}

STUB_EXTRA = r'''
PS2Runtime::RecompiledFunction harnessSlot(uint32_t target);
'''


def stub_h():
    import nb49_isys48_check as N49
    h = N49.STUB_H
    h = h.replace('class PS2Runtime\n{\npublic:\n    using RecompiledFunction = void (*)(uint8_t *, R5900Context *, PS2Runtime *);',
                  'class PS2Runtime\n{\npublic:\n    using RecompiledFunction = void (*)(uint8_t *, R5900Context *, PS2Runtime *);\n'
                  '    RecompiledFunction guestFunctionAt(uint32_t target) const;')
    assert 'guestFunctionAt' in h
    return h


HARNESS = r'''
#include <cstdint>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <chrono>
#include <vector>
#include <algorithm>
#include <atomic>
#include <limits>
#include <utility>
#include "ps2_recompiled_functions.h"
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
#define ISYS_CORE_HOST_TEST 1
#include "isys_delete.h"
#include "t3_display.h"
#include "t3_ps2view.h"
#include "t4_objects.h"
#include "t4b_objects.h"
#include "c2scene.h"
#include "pf6_split.h"
#include "r1sort.h"
#include "typed_a9_core.h"

// the slow guest accesses (an address outside main RAM: wrapped here, as nb49_isys48_check's harness does)
namespace ps2_guest_mem
{
#define SLOWR(T, name) T name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { T v; uint8_t b[sizeof(T)]; for (unsigned i = 0; i < sizeof(T); ++i) b[i] = rdram[(a + i) & PS2_RAM_MASK]; std::memcpy(&v, b, sizeof(T)); return v; }
#define SLOWW(T, name) void name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, T v) { uint8_t b[sizeof(T)]; std::memcpy(b, &v, sizeof(T)); for (unsigned i = 0; i < sizeof(T); ++i) rdram[(a + i) & PS2_RAM_MASK] = b[i]; }
SLOWR(uint8_t, read8) SLOWR(uint16_t, read16) SLOWR(uint32_t, read32) SLOWR(uint64_t, read64) SLOWR(__m128i, read128)
SLOWW(uint8_t, write8) SLOWW(uint16_t, write16) SLOWW(uint32_t, write32) SLOWW(uint64_t, write64) SLOWW(__m128i, write128)
}

// ---- the recorder: one log per side ----
struct Side { std::vector<uint64_t> log; uint64_t rng; uint8_t *ram; bool quiet; };
static Side *g_side;
static uint64_t rnd64() { uint64_t &x = g_side->rng; x ^= x << 13; x ^= x >> 7; x ^= x << 17; return x; }
static uint32_t rnd() { return (uint32_t)(rnd64() >> 11); }
static float rf(float a, float b) { return a + (b - a) * (rnd() & 0xFFFFFF) / 16777216.0f; }
static void L(uint64_t v) { if (!g_side->quiet) g_side->log.push_back(v); }
static void Lmem(uint32_t a, uint32_t n) { const uint8_t *p = g_side->ram + (a & PS2_RAM_MASK); uint64_t h = 1469598103934665603ull; for (uint32_t i = 0; i < n; ++i) h = (h ^ p[i]) * 1099511628211ull; L(h); }
static void put32(uint32_t a, uint32_t v) { std::memcpy(g_side->ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint32_t a) { uint32_t v; std::memcpy(&v, g_side->ram + (a & PS2_RAM_MASK), 4); return v; }
static void put16(uint32_t a, uint16_t v) { std::memcpy(g_side->ram + (a & PS2_RAM_MASK), &v, 2); }
static void put8(uint32_t a, uint8_t v) { g_side->ram[a & PS2_RAM_MASK] = v; }
static void put64(uint32_t a, uint64_t v) { std::memcpy(g_side->ram + (a & PS2_RAM_MASK), &v, 8); }
static void putf(uint32_t a, float v) { uint32_t b; std::memcpy(&b, &v, 4); put32(a, b); }
static float anyf()
{
    switch (rnd() % 64u) { case 0: return NAN; case 1: return INFINITY; case 2: return -0.0f; case 3: return 1e-40f; case 4: return 0.0f; case 5: return 1.0f; case 6: return -1.0f; default: return rf(-4, 4); }
}
static void randBytes(uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; i += 4) putf(a + i, anyf()); }
static uint64_t gpr64(R5900Context *c, int r, int half) { uint64_t v[2]; std::memcpy(v, &c->r[r], 16); return v[half]; }
static void setgpr64(R5900Context *c, int r, int half, uint64_t x) { uint64_t v[2]; std::memcpy(v, &c->r[r], 16); v[half] = x; std::memcpy(&c->r[r], v, 16); }
static uint32_t fbits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }

// ---- the scene (shared by the stubs) ----
enum : uint32_t
{
    kAr = 0x00400000u, kRecs = 0x00410000u, kGeos = 0x00411000u, kQuats = 0x00414000u, kLists = 0x00415000u, kBuckets = 0x00416000u,
    kArEnd = 0x00418000u, kCam = kAr + 0xE000u, kGroup = kLists + 0x200u,
    kClipFn = 0x010F4890u, kDispFn = 0x010F5920u, kLightPassFn = 0x010F4FB8u, kGetLayoutClassFn = 0x010F1A20u, kAddSortFn = 0x0110DC20u,
    kLockObjFn = 0x001C00C8u, kGetThreadIdFn = 0x00106ED0u, kWaitSemaFn = 0x00107020u, kSignalSemaFn = 0x00107000u,
    kObjWait = 0x001C7A18u, kForFirst = 0x001C7110u, kForNext = 0x001C76D0u, kForExit = 0x001C77B8u, kObjSignal = 0x001C7A90u,
};
struct World
{
    int n;
    uint32_t obj[16], rec[16], geo[16], kind[16];
    uint32_t list1, list2, sp0, ra0;
    int32_t tid, s11tid;
    bool hook[5], clipNative, dispNative, lightNative, t3, d1, c2, w1lock, w1host, x3wake, busy, pf6, worker, l1accept, l2accept;
    uint32_t missing, l1cap, l2cap, addDecline, clipOk;
};
static World W;
static void mutate()
{
    if (W.n == 0) return;
    const int i = (int)(rnd() % (uint32_t)W.n);
    switch (rnd() % 12u)
    {
    case 0: putf(W.rec[i] + 0x20, rnd() % 4u ? rf(-1, 3) : anyf()); break;
    case 1: putf(W.rec[i] + 0x30, rnd() % 4u ? rf(-2, 3) : anyf()); break;
    case 2: put64(W.geo[i] + 0x260, (uint64_t)rnd() | ((uint64_t)rnd() << 32)); break;
    case 3: t4b::table().setFlag(W.obj[i], (int)(rnd() % 3u), (uint8_t)(rnd() % 2u), false); break;
    case 4: if (rnd() % 4u == 0) t4b::table().release(W.obj[i]); break;
    case 5: put32(W.rec[i] + 0xDC, rnd() % 4u ? 0u : rnd() % 2u ? kClipFn : 0x01230000u); break;
    case 6: putf(W.obj[i] + 0x20 + 0x20, rf(-1, 3)); putf(W.obj[i] + 0x20 + 0x30, rf(-1, 3)); break;
    case 7: if (rnd() % 8u == 0) put8(W.obj[i] + 8, (uint8_t)(rnd() % 2u ? 0x24 : 10)); break;
    case 8: put32(W.rec[i] + 0xD0, rnd() % 2u ? kDispFn : 0x01231000u); break;
    case 9: put32(W.rec[i] + 0xD4, rnd() % 2u ? 0u : 0x01232000u); break;
    default: break;
    }
}

// ---- the mocks ----
namespace mock
{
    // AddSortObj: the node into its bucket's chain head (its key +4 read), the list's +4 count / +8 scale / +0xc mode
    void addSort(uint32_t list, uint32_t node)
    {
        const int32_t count = (int32_t)get32(list + 4);
        float scale; uint32_t b0 = get32(list + 8); std::memcpy(&scale, &b0, 4);
        float key; uint32_t k0 = get32(node + 4); std::memcpy(&key, &k0, 4);
        float f = key * scale;
        int32_t b = (f == f && f > 0.0f) ? (f < 1e6f ? (int32_t)f : 1000000) : 0;
        if (count <= 0) return;
        if (b >= count) b = count - 1;
        if (get32(list + 12) == 1u) b = count - 1 - b;
        const uint32_t slot = get32(list) + 4u * (uint32_t)b;
        const uint32_t head = get32(slot);
        put32(node + 8, head);
        put32(node + 12, 0u);
        if (head) put32(head + 12, node);
        put32(slot, node);
    }
}
namespace decomp_dl
{
    bool addSortHost(uint8_t *, uint32_t list, uint32_t obj)
    {
        L(0xADD0ull); L(list); L(obj);
        if (list >= PS2_RAM_SIZE - 0x20u || obj >= PS2_RAM_SIZE - 0x20u || (obj & 3u) || ((obj >> 4) % 23u) == W.addDecline) return false;
        mock::addSort(list, obj);
        return true;
    }
}

// the guest calls
static void randomize(R5900Context *ctx)
{
    for (int r : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
        for (int h = 0; h < 2; ++h)
            setgpr64(ctx, r, h, rnd64());
    for (int f = 0; f < 20; ++f) { uint32_t x = rnd(); std::memcpy(&ctx->f[f], &x, 4); }
    ctx->hi = rnd64(); ctx->lo = rnd64();
}
static void logArgs(R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    L(0xCA11000000000000ull | target); L(ra); L(sp);
    for (int r = 4; r < 12; ++r) L(gpr64(ctx, r, 0));
    for (int f = 12; f < 20; ++f) L(fbits(ctx->f[f]));
}
static void callbackStub(uint8_t *ram, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ra, uint32_t sp);
static void isysRun(int k, PS2Runtime::RecompiledFunction fn, uint8_t *ram, R5900Context *ctx, PS2Runtime *rt, uint32_t ra)
{
    if (W.hook[k]) { L(0x15500ull + k); L(gpr64(ctx, 4, 0)); }
    fn(ram, ctx, rt);
    ctx->pc = ra;
}
static void guestCall(uint8_t *ram, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ra, uint32_t sp, bool setRa)
{
    if (setRa) SET_GPR_U32(ctx, 31, ra);
    SET_GPR_U32(ctx, 29, sp);
    ctx->pc = target;
    switch (target)
    {
    case kGetThreadIdFn: setgpr64(ctx, 2, 0, (uint64_t)(int64_t)W.tid); ctx->pc = ra; return; // (s11rt::threadId's answer: unlogged)
    case kWaitSemaFn: case kSignalSemaFn: L(0x5E3A000000000000ull | target); L(gpr64(ctx, 4, 0)); L(ra); setgpr64(ctx, 2, 0, 0); ctx->pc = ra; return;
    case kObjWait: return isysRun(0, &isys_delete::objWaitSema, ram, ctx, rt, ra);
    case kForFirst: return isysRun(1, &isys_core::forFirst, ram, ctx, rt, ra);
    case kForNext: return isysRun(2, &isys_core::forNext, ram, ctx, rt, ra);
    case kForExit: return isysRun(3, &isys_core::forExit, ram, ctx, rt, ra);
    case kObjSignal: return isysRun(4, &isys_delete::objSignalSema, ram, ctx, rt, ra);
    default: break;
    }
    callbackStub(ram, ctx, rt, target, ra, sp);
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa) { guestCall(rdram, ctx, nullptr, target, ra, sp, setRa); }
namespace isys_core
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp) { guestCall(rdram, ctx, runtime, target, ra, sp, true); }
    bool slotHolds(PS2Runtime *, uint32_t, uint32_t) { return true; }
}

namespace sotc_decomp
{
    using LightMid95 = void (*)(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp, std::vector<uint32_t> &nodes);
    inline LightMid95 g_lightMid95 = nullptr;
    inline uint64_t g_gameFrame = 0;
    inline bool m4Old() { return false; }
    struct NativeCount { const char *name; uint32_t calls = 0; constexpr explicit NativeCount(const char *n) : name(n) {} void hit() { ++calls; } };
    inline bool onWorkerLane(const PS2Runtime *) { return W.worker; }
    inline PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *rt, uint32_t target) { return rt->guestFunctionAt(target); }
    inline uint32_t jalTarget(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & PS2_RAM_MASK), 4); return (v & 0x03FFFFFFu) << 2; }
    inline void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp) { guestCall(rdram, ctx, runtime, target, ra, sp, true); }
    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }
    // the recompiled walk (from its entry or a loop head)
    inline void recompStub(uint8_t *ram, R5900Context *ctx, PS2Runtime *)
    {
        const uint32_t sp = GPR_U32(ctx, 29);
        L(0xEC0000000000ull | ctx->pc);
        // the registers it reads there (tools/nb50kit/walk_live.py: 0x10f5348 s3 s4 s6 fp, 0x10f5710 s0 s2 s3 s6; its entry: a0,
        // the callee-saved ones, sp, ra) and its frame
        static const std::vector<int> kAt5348 = {19, 20, 22, 30, 29}, kAt5710 = {16, 18, 19, 22, 29}, kEntry = {4, 16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31};
        const std::vector<int> &live = ctx->pc == 0x010F5348u ? kAt5348 : ctx->pc == 0x010F5710u ? kAt5710 : kEntry;
        for (int r : live) { L(gpr64(ctx, r, 0)); L(gpr64(ctx, r, 1)); }
        Lmem(sp, 0x80);
        randomize(ctx);
        if (ctx->pc == 0x010F52C8u) ctx->pc = GPR_U32(ctx, 31);
        (void)ram;
    }
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { return &recompStub; }
    // run on to the walk's return: its epilogue's reloads from the frame
    inline void finishGuestCall(uint8_t *ram, R5900Context *ctx, PS2Runtime *, uint32_t ra, uint32_t sp)
    {
        const uint32_t f = GPR_U32(ctx, 29);
        L(0xF1F1ull); L(ra); L(sp); L(f);
        static const uint8_t regs[] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        static const uint8_t offs[] = {0x30, 0x38, 0x40, 0x48, 0x50, 0x58, 0x60, 0x68, 0x70, 0x78};
        for (int i = 0; i < 10; ++i) { uint64_t v; std::memcpy(&v, ram + ((f + offs[i]) & PS2_RAM_MASK), 8); setgpr64(ctx, regs[i], 0, v); }
        SET_GPR_U32(ctx, 29, f + 0x80u);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
namespace s11rt { inline int threadId(const uint8_t *, const PS2Runtime *) { return W.s11tid; } }
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
namespace lines67 { enum { kGroup = 0 }; inline void touch(uint32_t) {} inline void pref(uint32_t) {} struct Scope { Scope(int, bool, uint32_t) {} }; }
namespace decomp_prefetch
{
    inline void aheadWalkClip(const uint8_t *, uint32_t) {}
    inline void aheadWalkDisp(const uint8_t *, uint32_t) {}
    struct WalkScope { WalkScope() {} };
}
namespace s8cloth { inline void displayJoin() { L(0x58C1ull); } }
namespace sotc_native { inline void x3WakeFlush() { L(0x3AFEull); } }
namespace pf9
{
    enum : uint32_t { kUpdate = 1, kLoop = 2, kLock = 3, kLights = 4, kDispHead = 5, kOtherDraw = 10, kGeoDraw = 11, kJournal = 12, kWalkOther = 13 };
    inline bool g_oddFrame = false, g_m4Old = false;
    inline int ab() { return 0; }
    struct StepScope { explicit StepScope(uint32_t) {} void set(uint32_t) const {} };
    inline void step(uint32_t) {}
}
namespace sotc_p2
{
    enum { kW1GroupPass, kW1CopyList, kW1LightPass, kW1DrawLoop };
    struct DirectScope { explicit DirectScope(int) {} void close() {} };
}
namespace x3
{
    enum : unsigned { kWakePart = 2u };
    enum { bLights, bDispLayout, bOtherDraw, bGeoDraw, bLockLayout };
    inline bool g_batchWakes = false;
    inline bool part(unsigned) { return W.x3wake; }
    struct Stats { uint64_t otherDraw = 0, geoDraw = 0, lights = 0; };
    inline Stats g_st;
    struct Scope { explicit Scope(int) {} void close() {} };
    inline void report() {}
}
namespace w1
{
    enum : unsigned { kScene = 1u, kLock = 2u };
    inline bool on() { return true; }
    inline bool part(unsigned p) { return p == kLock ? W.w1lock : true; }
    struct Stats { uint64_t lockHost = 0, lockGuest = 0, walks = 0; };
    inline Stats g_st;
    inline void report() {}
}
namespace sotc_worker
{
    enum Site { kSiteWalk };
    inline bool busy() { return W.busy; }
    inline void join(Site) { L(0x701Aull); }
    inline void noteWalk() { L(0x701Bull); }
    inline bool done() { return rnd() % 3u == 0u; }
}
namespace d1 { inline bool on() { return W.d1; } }
namespace c2scene { bool on() { return W.c2; } }
namespace t4b_hooks { inline uint32_t writersMissing(PS2Runtime *) { return W.missing; } }
namespace layout_clip { void clip(uint8_t *b, R5900Context *c, PS2Runtime *rt) { callbackStub(b, c, rt, kClipFn, GPR_U32(c, 31), GPR_U32(c, 29)); } }
namespace layout_disp { void run(uint8_t *b, R5900Context *c, PS2Runtime *rt) { callbackStub(b, c, rt, kDispFn, GPR_U32(c, 31), GPR_U32(c, 29)); } }
namespace decomp_light { void lightPassSw(uint8_t *, R5900Context *, PS2Runtime *) {} }
static void otherFn(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace decomp_isys
{
    bool w1LockHost(uint8_t *, R5900Context *ctx, PS2Runtime *, uint32_t object, uint32_t site, uint32_t spIn)
    {
        L(0x31C0ull); L(object); L(site); L(spIn);
        if (!W.w1host || rnd() % 4u == 0u) return false;
        put32(object + 8, get32(object + 8) + (1u << 17));
        put32(0x002132F0u, get32(0x002132F0u) + 1u);
        setgpr64(ctx, 2, 0, get32(0x002132F0u));
        SET_GPR_U32(ctx, 31, site + 8u); SET_GPR_U32(ctx, 29, spIn); ctx->pc = site + 8u;
        return true;
    }
    bool pf6JournalReady(PS2Runtime *) { return W.pf6; }
    uint32_t pf6Apply(uint8_t *, R5900Context *, PS2Runtime *, uint32_t sp)
    {
        L(0x9F6Aull); L(sp); L(pf6j::g_ops.size());
        for (const pf6j::Op &o : pf6j::g_ops) { L(o.object); L(o.layer); L(o.v0); put32(o.object + 8, get32(o.object + 8) + (1u << 17)); }
        return 0u;
    }
}
PS2Runtime::RecompiledFunction harnessSlot(uint32_t target)
{
    switch (target)
    {
    case kObjWait: return W.hook[0] ? &otherFn : &isys_delete::objWaitSema;
    case kForFirst: return W.hook[1] ? &otherFn : &isys_core::forFirst;
    case kForNext: return W.hook[2] ? &otherFn : &isys_core::forNext;
    case kForExit: return W.hook[3] ? &otherFn : &isys_core::forExit;
    case kObjSignal: return W.hook[4] ? &otherFn : &isys_delete::objSignalSema;
    case kClipFn: return W.clipNative ? &layout_clip::clip : &otherFn;
    case kDispFn: return W.dispNative ? &layout_disp::run : &otherFn;
    case kLightPassFn: return W.lightNative ? &decomp_light::lightPassSw : &otherFn;
    default: return &otherFn;
    }
}
PS2Runtime::RecompiledFunction PS2Runtime::guestFunctionAt(uint32_t target) const { return harnessSlot(target); }

static void callbackStub(uint8_t *ram, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ra, uint32_t sp)
{
    logArgs(ctx, target, ra, sp);
    const uint32_t a0 = (uint32_t)gpr64(ctx, 4, 0), a1 = (uint32_t)gpr64(ctx, 5, 0);
    bool v0set = false;
    uint64_t v0 = 0;
    switch (target)
    {
    case kAddSortFn: mock::addSort(a0, a1); break;
    case kGetLayoutClassFn: v0set = true; v0 = ((a0 >> 12) & 1u) ? a0 + 0x90u : 0u; break;
    case kLockObjFn:
        if (pf6j::g_on) { const uint32_t layer = get32(0x002132F0u); pf6j::g_ops.push_back({a0, layer, layer + 7u}); v0set = true; v0 = layer + 7u; }
        else { put32(a0 + 8, get32(a0 + 8) + (1u << 17)); }
        break;
    case kLightPassFn:
        if (W.lightNative && sotc_decomp::g_lightMid95 && rnd() % 2u)
        {
            const sotc_decomp::LightMid95 mid = sotc_decomp::g_lightMid95;
            sotc_decomp::g_lightMid95 = nullptr;
            std::vector<uint32_t> nodes;
            mid(ram, ctx, rt, sp, nodes);
            L(0x11D5ull); L(nodes.size());
            for (uint32_t x : nodes) L(x);
        }
        break;
    default:
        if (rnd() % 3u == 0) mutate();
        break;
    }
    randomize(ctx);
    if (!v0set) { const uint32_t k = rnd() % 8u; v0 = k < 3 ? 0u : k < 5 ? 1u : rnd64(); }
    setgpr64(ctx, 2, 0, v0);
    ctx->pc = ra;
}

// ---- t3: the host lists, the clip plans, the maths (mocks) ----
namespace t3
{
    static uint32_t g_cap = 4096;
    bool DrawList::begin(int32_t buckets, float scale, int32_t mode) { m_n = 0; m_active = true; m_count = buckets; m_scale = scale; m_mode = mode; return true; }
    bool DrawList::add(uint32_t handle, float key)
    {
        L(0xD1A0ull); L(handle); L(fbits(key));
        if (m_n >= kMax || (uint32_t)m_n >= g_cap) return false;
        m_handle[m_n] = handle; m_key[m_n] = key; m_order[m_n] = keyOrder(key); ++m_n;
        return true;
    }
    int DrawList::order(uint32_t *out, float *keys, int max)
    {
        int idx[kMax]; for (int i = 0; i < m_n; ++i) idx[i] = i;
        std::stable_sort(idx, idx + m_n, [&](int a, int b) { return m_mode == 1 ? m_order[a] > m_order[b] : m_order[a] < m_order[b]; });
        int n = std::min(m_n, max);
        for (int i = 0; i < n; ++i) { out[i] = m_handle[idx[i]]; if (keys) keys[i] = m_key[idx[i]]; }
        return n;
    }
    int DrawList::order(uint32_t *out, int max) { return order(out, nullptr, max); }
    uint32_t DrawList::first() { return 0; }
    uint32_t DrawList::next(uint32_t) { return 0; }
    int DrawList::bucketOf(float) const { return 0; }
    int DrawList::find(uint32_t) const { return -1; }
    Vec4 quatMul(const Vec4 &a, const Vec4 &b)
    {
        return {a.w * b.x + a.x * b.w + a.y * b.z - a.z * b.y, a.w * b.y - a.x * b.z + a.y * b.w + a.z * b.x, a.w * b.z + a.x * b.y - a.y * b.x + a.z * b.w,
                a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z};
    }
    void billboardAxes(const Vec4 &q, Vec4 &z, Vec4 &y) { z = {q.x * 2.0f, q.y - q.z, q.w + 1.0f, 0.0f}; y = {q.y, q.x * q.w, q.z - 1.0f, 0.0f}; }
    Vec4 transform(const Mat4 &m, const Vec4 &v)
    {
        Vec4 r;
        r.x = m.r[0].x * v.x + m.r[1].x * v.y + m.r[2].x * v.z + m.r[3].x * v.w;
        r.y = m.r[0].y * v.x + m.r[1].y * v.y + m.r[2].y * v.z + m.r[3].y * v.w;
        r.z = m.r[0].z * v.x + m.r[1].z * v.y + m.r[2].z * v.z + m.r[3].z * v.w;
        r.w = m.r[0].w * v.x + m.r[1].w * v.y + m.r[2].w * v.z + m.r[3].w * v.w;
        return r;
    }
}
namespace char122::quat
{
    float32x4_t axisDirZYCore(const uint8_t *, float32x4_t dir, float32x4_t v, float &cosOut)
    {
        float a[4], b[4]; vst1q_f32(a, dir); vst1q_f32(b, v);
        L(0xA9DDull); for (int i = 0; i < 4; ++i) { L(fbits(a[i])); L(fbits(b[i])); }
        cosOut = a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
        const float r[4] = {a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0], cosOut};
        return vld1q_f32(r);
    }
}
namespace t3view
{
    Stats g_st;
    bool on() { return W.t3; }
    void announce() {}
    void walkBegin(const uint8_t *) { L(0x7B00ull); }
    void report() {}
    bool layoutClass(const uint8_t *, uint32_t object, uint32_t &cls)
    {
        L(0x7C1Aull); L(object);
        if ((object >> 13) & 1u) return false;
        cls = object + 0x90u;
        return true;
    }
    static int findRec(uint32_t object) { for (int i = 0; i < W.n; ++i) if (W.obj[i] == object) return i; return -1; }
    bool clipPlan(const uint8_t *, uint32_t object, ClipPlan &p)
    {
        L(0x7C11ull); L(object);
        const int i = findRec(object);
        if (i < 0 || ((object >> 12) & 3u) == W.clipOk) return false;
        p.ok = true; p.noGeo = rnd() % 8u == 0; p.rec = W.rec[i]; p.geo = W.geo[i];
        p.out.fadedOut = rnd() % 8u == 0; p.out.levelF = rnd() % 4u ? rf(-1, 3) : anyf(); p.out.recKeys[0] = rnd() % 4u ? rf(-1, 3) : anyf();
        return true;
    }
    void clipPublish(uint8_t *, const ClipPlan &p)
    {
        L(0x7C12ull); L(p.rec);
        putf(p.rec + 0x30, (p.noGeo || p.out.fadedOut) ? -1.0f : p.out.levelF);
        putf(p.rec + 0x20, p.out.recKeys[0]);
    }
    bool listBegin(const uint8_t *, uint32_t list, t3::DrawList &dl)
    {
        L(0x7AB0ull); L(list);
        if (!W.l1accept) return false;
        return dl.begin((int32_t)get32(list + 4), 1.0f, (int32_t)get32(list + 12));
    }
    bool nodeOk(uint32_t node) { return (node & 3u) == 0u && node < PS2_RAM_SIZE - 0x20u; }
    struct L2 { bool host = false; uint32_t list = 0; std::vector<std::pair<uint32_t, float>> e; int32_t idx = 0; };
    static L2 g_l2;
    bool list2Begin(const uint8_t *, uint32_t list)
    {
        L(0x7AB2ull); L(list);
        if (!W.l2accept) return false;
        g_l2.host = true; g_l2.list = list; g_l2.e.clear(); g_l2.idx = 0;
        return true;
    }
    bool list2Host(uint32_t list) { return g_l2.host && g_l2.list == list; }
    void list2Publish(uint8_t *ram)
    {
        L(0x7AB3ull); L(g_l2.host);
        if (!g_l2.host) return;
        g_l2.host = false;
        const uint32_t list = g_l2.list;
        const int32_t count = (int32_t)get32(list + 4);
        for (int32_t i = 0; i < count && i < 0x400; ++i) put32(get32(list) + 4u * (uint32_t)i, 0u);
        for (auto &x : g_l2.e) { putf(x.first + 4, x.second); mock::addSort(list, x.first); }
        put32(list + 16, (uint32_t)g_l2.idx);
        (void)ram;
    }
    bool list2Add(uint8_t *ram, uint32_t node, float key)
    {
        L(0x7AB4ull); L(node); L(fbits(key));
        if (g_l2.e.size() >= W.l2cap) { list2Publish(ram); return false; }
        size_t at = 0;
        while (at < g_l2.e.size() && t3::keyOrder(g_l2.e[at].second) <= t3::keyOrder(key)) ++at;
        g_l2.e.insert(g_l2.e.begin() + (long)at, {node, key});
        return true;
    }
    uint32_t list2First() { g_l2.idx = 0; return g_l2.e.empty() ? 0u : g_l2.e[0].first; }
    uint32_t list2Next(uint32_t cur)
    {
        for (size_t i = 0; i < g_l2.e.size(); ++i)
            if (g_l2.e[i].first == cur) { g_l2.idx = (int32_t)i + 1; return i + 1 < g_l2.e.size() ? g_l2.e[i + 1].first : 0u; }
        return 0u;
    }
    int32_t list2Index() { return g_l2.idx; }
    void list2SetIndex(uint32_t index) { L(0x7AB5ull); L(index); g_l2.idx = (int32_t)index; }
    void list2End() { L(0x7AB6ull); g_l2.host = false; }
}

namespace oldside {
@OLD@
}
namespace newside {
@NEW@
}

// ---- a case ----
static void buildWorld(uint8_t *A, uint64_t seed, R5900Context &ctx)
{
    Side s{{}, seed, A, true}; g_side = &s;
    std::memset(A + kAr, 0, kArEnd - kAr);
    randBytes(kAr, kArEnd - kAr);
    // the switches and run-time conditions
    W.t3 = rnd() % 16u != 0; W.d1 = rnd() % 16u != 0; W.c2 = rnd() % 4u != 0; W.w1lock = rnd() % 4u != 0; W.w1host = rnd() % 2u;
    W.x3wake = rnd() % 2u; W.busy = rnd() % 3u == 0; W.pf6 = rnd() % 3u != 0; /* (false: not split, round 95's draw95) */ W.worker = rnd() % 64u == 0; W.missing = rnd() % 64u == 0 ? 2u : 0u;
    W.clipNative = rnd() % 4u != 0; W.dispNative = rnd() % 4u != 0; W.lightNative = rnd() % 4u != 0;
    W.l1accept = rnd() % 6u != 0; W.l2accept = rnd() % 6u != 0; W.l1cap = rnd() % 8u == 0 ? rnd() % 6u : 4096u; W.l2cap = rnd() % 8u == 0 ? rnd() % 6u : 4096u;
    t3::g_cap = W.l1cap;
    W.addDecline = rnd() % 4u == 0 ? rnd() % 23u : 99u; W.clipOk = rnd() % 4u == 0 ? rnd() % 4u : 9u;
    for (int k = 0; k < 5; ++k) W.hook[k] = rnd() % 16u == 0;
    sotc_decomp::g_gameFrame = rnd();
    // the code words: the class table (types 9..22) and the jal words
    static const uint32_t kTab[14] = {0x010F1A98u, 0x010F1A58u, 0x010F1AA0u, 0x010F1A60u, 0x010F1A98u, 0x010F1A58u, 0x010F1A58u, 0x010F1A58u, 0x010F1A58u,
                                      0x010F1A58u, 0x010F1A58u, 0x010F1A58u, 0x010F1A58u, 0x010F1A98u};
    for (int i = 0; i < 14; ++i) put32(0x01194070u + 4u * i, kTab[i]);
    auto jal = [&](uint32_t site, uint32_t target) { put32(site, 0x0C000000u | ((rnd() % 40u == 0 ? target + 8u : target) >> 2)); };
    jal(0x010F5310u, kObjWait); jal(0x010F532Cu, kForFirst); jal(0x010F5620u, kForNext); jal(0x010F5640u, kForExit); jal(0x010F57ACu, kObjSignal);
    jal(0x010F5728u, kLockObjFn); jal(0x010F577Cu, kLockObjFn);
    // the isys lock
    W.tid = 3 + (int32_t)(rnd() % 4u); W.s11tid = rnd() % 8u == 0 ? -1 : W.tid;
    const uint32_t ownerKind = rnd() % 4u;
    put32(0x001E130Cu, ownerKind == 0 ? 0xFFFFFFFFu : ownerKind == 1 ? (uint32_t)W.tid + 1u : (uint32_t)W.tid);
    put32(0x001E1310u, ownerKind >= 2 ? rnd() % 3u : 0u);
    put32(0x0026D98Cu, 0x40u + rnd() % 8u);
    put32(0x002132F0u, rnd() % 4u);
    // the sort lists
    W.list1 = kLists; W.list2 = kLists + 0x40u;
    for (int l = 0; l < 2; ++l)
    {
        const uint32_t h = l ? W.list2 : W.list1;
        put32(h, kBuckets + 0x400u * l); put32(h + 4, 2u + rnd() % 30u); putf(h + 8, rf(0.5f, 6.0f)); put32(h + 12, rnd() % 3u); put32(h + 16, rnd() % 8u);
        for (uint32_t i = 0; i < 0x100u; ++i) put32(kBuckets + 0x400u * l + 4u * i, rnd() % 4u ? 0u : kRecs + 0x40u * (rnd() % 8u));
    }
    // the display's globals
    put32(0x0118CB20u, kGroup - 0x10u); put32(0x0118CB00u, rnd() % 40u ? 1u : 0u); put32(0x0118CB08u, W.list1); put32(0x0118CB0Cu, W.list2); put32(0x0118CAF8u, rnd());
    // the camera object: its layout class (type 10: + 0x20), the quaternion and matrix
    put8(kCam + 8, rnd() % 16u ? 10 : 11);
    put32(kCam + 0x20 + 0x13C, kQuats + 0x800u); put32(kCam + 0x20 + 0x158, kQuats + 0x900u + (rnd() % 8u == 0 ? 4u : 0u));
    // the objects
    t4b::Table &T = t4b::table();
    W.n = (int)(rnd() % 14u);
    for (int i = 0; i < W.n; ++i)
    {
        const uint32_t o = kAr + 0x1000u * (uint32_t)i;
        W.obj[i] = o; W.rec[i] = kRecs + 0x100u * (uint32_t)i; W.geo[i] = kGeos + 0x300u * (uint32_t)i;
        const uint32_t k = rnd() % 16u;
        uint8_t type;
        if (k < 8) type = (uint8_t)(rnd() % 3u == 0 ? 9 : rnd() % 2u ? 10 : (rnd() % 2u ? 0x16 : 13));
        else if (k < 12) type = 0x24;
        else if (k < 14) type = (uint8_t)(rnd() % 2u ? 11 : 3);
        else type = 12;
        W.kind[i] = type;
        put8(o + 8, type); put8(o + 9, (uint8_t)(rnd() % 4u)); put8(o + 0xA, (uint8_t)(rnd() % 10u == 0)); put8(o + 0xB, 0);
        const uint32_t lc = (type == 9 || type == 13 || type == 0x16) ? o + 0x90u : o + 0x20u;
        // the layout class
        put32(lc + 0x134, kQuats + 0x40u * (uint32_t)i); put32(lc + 0x13C, kQuats + 0x400u + 0x10u * (uint32_t)i);
        put32(lc + 0x140, W.rec[i]); put32(lc + 0x144, W.geo[i]);
        // the sort record / the geodisp's class (+0x20)
        const uint32_t r = W.rec[i];
        for (uint32_t c : {r, o + 0x20u})
        {
            put32(c, o); putf(c + 0x20, rnd() % 4u ? rf(-1, 3) : anyf()); putf(c + 0x30, rnd() % 4u ? rf(-2, 3) : anyf());
            put32(c + 0xD0, rnd() % 3u ? kDispFn : 0x01231000u); put32(c + 0xD4, rnd() % 2u ? 0u : 0x01232000u);
            put32(c + 0xD8, rnd() % 4u ? kClipFn : rnd() % 2u ? 0u : 0x01233000u); put32(c + 0xDC, rnd() % 4u ? 0u : rnd() % 2u ? kClipFn : 0x01234000u);
            put32(c + 0xE0, rnd() % 2u ? 0u : 0x01235000u); put32(c + 0xE4, rnd());
        }
        if (type == 0x24)
            put32(o + 0x20 + 0xD8, rnd() % 2u ? 0x01140000u + 0x10u * (rnd() % 16u) : rnd() % 2u ? 0x01236000u : 0u);
        put64(W.geo[i] + 0x260, (uint64_t)rnd() | ((uint64_t)rnd() << 32));
        if (type == 9 || type == 0x16) put32(o + 0x90 + 0xCC0, rnd() % 2u ? 0x01237000u : 0u);
        // the host record (a layout object; now and then none: the recompiled walk from it)
        if (type != 0x24 && type != 11 && type != 3 && rnd() % 24u != 0)
        {
            const bool sane = rnd() % 32u != 0;
            T.setRec(o, lc, W.rec[i], sane); T.setGeo(o, lc, W.geo[i], true);
            T.setFlag(o, 0, (uint8_t)(rnd() % 4u == 0), true); T.setFlag(o, 1, (uint8_t)(rnd() % 4u == 0), true); T.setFlag(o, 2, (uint8_t)(rnd() % 4u != 0), true);
        }
        // the link
        const uint32_t link = 0x0021B900u + 0x18u * (uint32_t)(i + 1);
        put32(link, o); put32(link + 4, kGroup); put32(link + 8, 0); put8(link + 12, (uint8_t)(rnd() % 10u == 0)); put8(link + 13, 0);
        put16(link + 14, (uint16_t)(i + 1 < W.n ? i + 2 : 0));
    }
    put16(kGroup, (uint16_t)(W.n ? 1 : 0)); put16(kGroup + 2, (uint16_t)W.n);
    // the registers and the stack
    for (int r = 0; r < 32; ++r) for (int h = 0; h < 2; ++h) setgpr64(&ctx, r, h, rnd64());
    setgpr64(&ctx, 0, 0, 0); setgpr64(&ctx, 0, 1, 0);
    for (int f = 0; f < 32; ++f) ctx.f[f] = anyf();
    W.sp0 = 0x01F00000u - 0x10u * (rnd() % 64u);
    W.ra0 = 0x01000000u + 8u * (rnd() % 1024u);
    setgpr64(&ctx, 4, 0, kCam); setgpr64(&ctx, 29, 0, W.sp0); setgpr64(&ctx, 31, 0, W.ra0);
    ctx.pc = 0x010F52C8u;
    randBytes(W.sp0 - 0x400u, 0x410);
}

static bool exitDiffers(R5900Context &a, R5900Context &b, int cs)
{
    for (int r : {2, 16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31})
        for (int h = 0; h < 2; ++h)
            if (gpr64(&a, r, h) != gpr64(&b, r, h)) { fprintf(stderr, "case %d: exit gpr %d (half %d) differs\n", cs, r, h); return true; }
    if (a.pc != b.pc) { fprintf(stderr, "case %d: exit pc differs\n", cs); return true; }
    return false;
}
static void hostState()
{
    L(0x5747Eull); L(t3view::g_l2.host); L(t3view::g_l2.e.size()); for (auto &x : t3view::g_l2.e) { L(x.first); L(fbits(x.second)); }
    L(pf6j::g_on); L(pf6j::g_ops.size()); L(sotc_decomp::g_lightMid95 != nullptr); L(x3::g_batchWakes); L(t4b::nodes().known());
}
static void resetHost()
{
    t3view::g_l2 = t3view::L2{}; pf6j::g_on = false; pf6j::g_ops.clear(); pf6j::g_counts.clear(); sotc_decomp::g_lightMid95 = nullptr; x3::g_batchWakes = false;
    oldside::decomp_walk::late95::g_deferred.clear(); newside::decomp_walk::late95::g_deferred.clear();
}

int main(int argc, char **argv)
{
    const int cases = atoi(argv[1]); const uint64_t seed = (uint64_t)atoll(argv[2]); const int bench = argc > 3 ? atoi(argv[3]) : 0;
    uint8_t *A = (uint8_t *)aligned_alloc(64, PS2_RAM_SIZE + 0x10000), *B = (uint8_t *)aligned_alloc(64, PS2_RAM_SIZE + 0x10000);
    std::memset(A, 0, PS2_RAM_SIZE + 0x10000); std::memset(B, 0, PS2_RAM_SIZE + 0x10000);
    PS2Runtime rt;
    static t4b::Table *empty = new t4b::Table(*new t4b::Table());
    static t4b::Table *snap = new t4b::Table();
    long differ = 0, words = 0, ends[4] = {0}, j95[3] = {0}; double tOld = 0, tNew = 0; int benched = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        const uint64_t cseed = 0x9E3779B97F4A7C15ull ^ (seed * 0x100000001B3ull) ^ ((uint64_t)(cs + 1) * 0xD1B54A32D192ED03ull);
        R5900Context ca{}, cb{};
        t4b::table() = *empty;
        buildWorld(A, cseed, ca);
        *snap = t4b::table();
        const uint32_t sp0 = W.sp0, sp = sp0 - 0x80u;
        std::memcpy(B, A, PS2_RAM_SIZE);
        cb = ca;
        const World keep = W;
        if (bench && benched < 400)
        {
            for (int side = 0; side < 2; ++side)
            {
                const int s = (benched & 1) ? 1 - side : side; // (the order alternated: the cache's warm-up cancels)
                uint8_t *M = s ? B : A;
                Side q{{}, cseed * 3 + 1, M, true}; g_side = &q;
                double best = 1e30;
                for (int k = 0; k < bench; ++k)
                {
                    R5900Context x = ca; W = keep; resetHost(); t4b::table() = *snap;
                    auto t0 = std::chrono::steady_clock::now();
                    if (s == 0) oldside::decomp_walk::dispDispObjGroupModel(M, &x, &rt); else newside::decomp_walk::dispDispObjGroupModel(M, &x, &rt);
                    const double ns = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count();
                    best = std::min(best, ns);
                }
                (s == 0 ? tOld : tNew) += best;
            }
            std::memcpy(B, A, PS2_RAM_SIZE);
            ++benched;
            continue;
        }
        Side sa{{}, cseed * 3 + 1, A, false}, sb{{}, cseed * 3 + 1, B, false};
        resetHost(); W = keep; t4b::table() = *snap;
        g_side = &sa; oldside::decomp_walk::dispDispObjGroupModel(A, &ca, &rt); hostState();
        resetHost(); W = keep; t4b::table() = *snap;
        namespace L95 = newside::decomp_walk::late95;
        const uint64_t inDraw0 = L95::g_inDraw, atEnd0 = L95::g_atEnd, light0 = L95::g_inLight;
        g_side = &sb; newside::decomp_walk::dispDispObjGroupModel(B, &cb, &rt); hostState();
        // (draw95 / join95 reached: the counters' deltas, report() zeroes them every 600 walks)
        auto dl = [](uint64_t now, uint64_t was) { return now >= was ? now - was : now; };
        j95[0] += dl(L95::g_inDraw, inDraw0) - dl(L95::g_atEnd, atEnd0) > 0; j95[1] += dl(L95::g_atEnd, atEnd0) > 0; j95[2] += dl(L95::g_inLight, light0) > 0;
        W = keep;
        words += (long)sa.log.size();
        int end = 0;
        for (size_t i = 0; i < sa.log.size(); ++i) if ((sa.log[i] >> 40) == 0xECull) end = (sa.log[i] & 0xFFFFFFFFu) == 0x010F52C8u ? 1 : 2;
        if (end == 0 && W.n > 0) end = 3;
        ++ends[end];
        bool d = false;
        if (sa.log != sb.log)
        {
            size_t i = 0; while (i < sa.log.size() && i < sb.log.size() && sa.log[i] == sb.log[i]) ++i;
            fprintf(stderr, "case %d: logs differ at word %zu of %zu / %zu (old %llx new %llx; previous %llx)\n", cs, i, sa.log.size(), sb.log.size(),
                    (unsigned long long)(i < sa.log.size() ? sa.log[i] : 0), (unsigned long long)(i < sb.log.size() ? sb.log[i] : 0),
                    (unsigned long long)(i ? sa.log[i - 1] : 0));
            d = true;
        }
        if (!d && exitDiffers(ca, cb, cs)) d = true;
        if (!d)
        {
            if (std::memcmp(A, B, sp) || std::memcmp(A + sp0, B + sp0, PS2_RAM_SIZE - sp0))
            {
                uint32_t i = 0; while (i < PS2_RAM_SIZE && (A[i] == B[i] || (i >= sp && i < sp0))) ++i;
                fprintf(stderr, "case %d: RAM differs at %08x (old %02x new %02x)\n", cs, i, A[i], B[i]);
                d = true;
            }
        }
        if (d && ++differ >= 20) break;
        std::memcpy(B, A, PS2_RAM_SIZE);
    }
    printf("nb52_walk_check: %d cases run, %ld logged words; ended in the walk %ld, recompiled whole %ld, resumed %ld, empty scene %ld\n", cases, words, ends[3], ends[1], ends[2], ends[0]);
    printf("nb52_walk_check: round 95's join: in the draw loop %ld cases, at its end %ld, in the light pass %ld\n", j95[0], j95[1], j95[2]);
    if (bench) printf("bench ns a walk (best of %d): old %.1f new %.1f (%d scenes)\n", bench, tOld / benched, tNew / benched, benched);
    printf("nb52_walk_check: %ld differ\n", differ);
    return differ ? 1 : 0;
}
'''


def cut(text):
    i = text.index('namespace decomp_walk\n{')
    j = text.index('#if defined(__vita__)', i)
    return text[i:j]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=52)
    ap.add_argument('--old', default='5f2945fc')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    ap.add_argument('--keep', default='')
    a = ap.parse_args()
    old = subprocess.run(['git', 'show', a.old + ':' + FILE], cwd=WT, capture_output=True, text=True, check=True).stdout
    new = open(os.path.join(WT, FILE)).read()
    if a.mutant:
        f, t = MUTANTS[a.mutant]
        if a.mutant == 14:
            new = new.replace('namespace decomp_walk\n{', 'namespace decomp_walk\n{\n    // (mutant self-test)', 1)
        assert new.count(f) == 1, 'mutant %d: text not found once' % a.mutant
        new = new.replace(f, t)
    src = HARNESS.replace('@OLD@', cut(old)).replace('@NEW@', cut(new))
    d = a.keep or tempfile.mkdtemp(prefix='nb52walk')
    inc = os.path.join(d, 'inc')
    os.makedirs(inc, exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub_h() + STUB_EXTRA)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    for h in ('isys_core.h', 'isys_delete.h', 't3_display.h', 't3_ps2view.h', 't4_objects.h', 't4b_objects.h', 'c2scene.h', 'pf6_split.h', 'r1sort.h',
              'typed_a9_core.h'):
        shutil.copy(os.path.join(WT, 'game/overrides', h), os.path.join(inc, h))
    with open(os.path.join(d, 'h.cpp'), 'w') as fh:
        fh.write(src)
    exe = os.path.join(d, 'h')
    r = subprocess.run(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-DUSE_SSE2NEON', '-DPS2X_GUEST_READ_WATCH=0', '-DPS2X_GUEST_WRITE_TRACE=0',
                        '-I', inc, '-I', SSE2NEON, os.path.join(d, 'h.cpp'), '-o', exe], capture_output=True, text=True)
    if r.returncode:
        sys.exit(r.stderr[-8000:])
    r = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)] + ([str(a.bench)] if a.bench else []), capture_output=True, text=True)
    sys.stdout.write(r.stdout)
    sys.stderr.write(r.stderr[-4000:])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    if not a.keep:
        shutil.rmtree(d, ignore_errors=True)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
