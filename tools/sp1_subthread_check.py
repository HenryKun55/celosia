#!/usr/bin/env python3
"""sp1_subthread_check.py (round SP1): tools/nb53_subthread_check.py with round SP1's flat sleeper table
(decomp_subthread.cpp: host::Sleepers, on unless SOTC_SP1=0) on the new side and NB53's text (c193a1ff, the unordered_map) on
the old one. --off runs the new side with SOTC_SP1=0 (the map path kept for the console A/B). Mutants 1-5 are SP1's (the
table's backward shift, its sweep rule, the entry's record, its count, its stack word); 6-19 are NB53's.

NB53's description follows. The script sub-threads' switch (game/overrides/decomp_subthread.cpp:
isysWakeupSubThread, isysSleepSubThread, isysJumpSubThread's resume) on its named records against the old text (--old, git),
each compiled into one host program (clang -O2, the real host coroutine switch PS2Recomp/.../Kernel/HostCo.cpp), each side over
its own 32 MB RAM and context and its own host coroutine stack, from the same state, release settings (the old side's switches
sw102 / sub139 / pf134 on, SOTC_SUB139_POISON and SOTC_STAT139 unset: the release build's values).

A case: a type table at 0x1e42c0 (the wake's jump table: targets 0x1c9a78 "record at +0x20", 0x1c9a80 "no record", now and
then another word), 1-8 objects (one case in 150: a crowd of 820-1019, past the host frames' sweep at 512, 576 ...), each with a
record and a sub-thread stack, the record at address 0 for the no-record types, a waker stack; random registers. Then 20-60
operations, the same on both sides: isysInitSubThreadExecEnv + isysStartSubThread as the game's code does them (the first frame's
a0 and ra slots, 128 bits each) then the wake; a wake; a restart of a sleeping one; a scribbled record (an object gone); and
the stop paths a caller can reach (an unknown jump-table target, a record or stack outside RAM, a misaligned stack, a sleep or a
jump outside a sub-thread; the stop throws in this program instead of abort).

The sub-thread bodies are host functions behind PS2Runtime::guestFunctionAt (script entries): each logs its whole context at
its entry and after every sleep (all 32 GPRs, 128 bits; f0-f31; hi / lo / hi1 / lo1 / sa; pc), randomises every register but
sp before a sleep (ra its return address), writes RAM, calls nested bodies (deeper host frames copied out and in), sleeps,
restarts itself through isysJumpSubThread (the game's code: record +0 / +4 / +0x10, 0x270bbc / bc4 / bc8, sp, a0, then the
jump to 0x1c9e0c), leaves through a label (pc not 0x1c9e28: the next entry runs), or returns (the sub-thread ends).

Compared after every operation: the stop (and its message), the whole waker context but the registers no caller of the wake
reads (tools/nb_abi.py OUT of 0x1c9a40: v1, a0-a3, hi, lo, sa, hi1, lo1; then set to the same random words on both sides), the
sub-thread logs, the host counters (asleep, starts, wakes, jumps, labels, pc kept), RAM of the world's regions; at the case's
end all 32 MB. Not compared: the waker's dead stack [sp - 0x2d0, sp) (the game's frame of the caller's registers, now host
state) and the words 0x270bb8 / 0x270bc0 (the waker's sp and the end flag: only the switch read them; grep of the runner and
the overrides).

usage: sp1_subthread_check.py [--cases N] [--seed S] [--old REV] [--mutant K] [--bench R] [--off]
"""
import argparse
import os
import shutil
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
FILE = 'game/overrides/decomp_subthread.cpp'
HOSTCO = 'PS2Recomp/ps2xRuntime/src/lib/Kernel/HostCo.cpp'

STOP_FROM = ('std::fprintf(stderr, "[co1] sub-thread: %s (%08x %08x): stop\\n", what, a, b);\n'
             '            std::fflush(stderr);\n            std::abort();')
STOP_TO = 'throw StopEx{what};'

# (old text, new text) in decomp_subthread.cpp's work tree; each must change the result
MUTANTS = {
    1: ('if (((j - h) & mask()) >= ((j - i) & mask()))', 'if (((j - h) & mask()) > ((j - i) & mask()))'),
    2: ('if (!(rec.resume == e.pc && rec.stack == e.sp && rec.ended == 0u))', 'if (!(rec.resume == e.pc && rec.stack == e.sp))'),
    3: ('                        e.record = record;\n', ''),
    4: ('                --count;\n', ''),
    5: ('                e->sp = rec.stack;\n', ''),
    6: ('        copy16<16u>(&ctx->r[30], &w.fp);\n', ''),
    7: ('        SET_GPR_S32(ctx, 3, static_cast<int32_t>(resume));\n', ''),
    8: ('            rec.ended = ended;', '            rec.ended = 0u;'),
    9: ('            putWord(mem, stack + 0x270u, ra);\n', ''),
    10: ('ctx->sa = static_cast<uint32_t>(fr.sa) & 0x7Fu;', 'ctx->sa = static_cast<uint32_t>(fr.sa);'),
    11: ('        copy16<16u>(&ctx->r[4], &fr.r[4]);', '        (void)0;'),
    12: ('        putWord(rdram, kRunning, object);\n', ''),
    13: ('SET_GPR_U64(ctx, 2, host::g_ended ? 1u : 0u);', 'SET_GPR_U64(ctx, 2, 0u);'),
    14: ('        sw.resume = resume;\n', ''),
    15: ('copy16<12u * 4u>(&fr.f[20], &ctx->f[20]);', 'copy16<8u * 4u>(&fr.f[20], &ctx->f[20]);'),
    16: ('        if (rec.ended != 0u)\n', '        if (rec.ended == 1u)\n'),
    17: ('        SET_GPR_U64(ctx, 31, w.ra);\n', ''),
    18: ('            if (target == kHasRecord)\n', '            if (target == kHasRecord || target == 0x001C9A7Cu)\n'),
    19: ('        fr.hi1 = ctx->hi1;\n', ''),
}

HEADERS = {
    'ps2_runtime.h': r'''#pragma once
#include <cstdint>
#include <cstring>
#include <cstdlib>
struct alignas(16) Q128 { uint64_t lo, hi; };
struct alignas(16) R5900Context {
    Q128 r[32]; uint32_t pc; uint64_t hi, lo, hi1, lo1; uint32_t sa; float f[32];
};
constexpr uint32_t PS2_RAM_SIZE = 32u * 1024u * 1024u;
constexpr uint32_t PS2_RAM_MASK = PS2_RAM_SIZE - 1u;
class PS2Runtime
{
public:
    using RecompiledFunction = void (*)(uint8_t *, R5900Context *, PS2Runtime *);
    uintptr_t m_hostStackFloor = 0;
    void setHostStackFloor(uintptr_t f) noexcept { m_hostStackFloor = f; }
    RecompiledFunction guestFunctionAt(uint32_t pc) const noexcept;
    RecompiledFunction lookupFunction(uint32_t pc);
};
''',
    'ps2_runtime_macros.h': r'''#pragma once
#include "ps2_runtime.h"
static inline uint32_t Ps2GprU32(const R5900Context *c, int r) { return (uint32_t)c->r[r].lo; }
static inline uint64_t Ps2GprU64(const R5900Context *c, int r) { return c->r[r].lo; }
static inline void Ps2SetGpr64(R5900Context *c, int r, uint64_t v) { if (r != 0) c->r[r].lo = v; }
#define GPR_U32(ctx_ptr, reg_idx) ((reg_idx == 0) ? 0U : Ps2GprU32((ctx_ptr), (reg_idx)))
#define GPR_U64(ctx_ptr, reg_idx) ((reg_idx == 0) ? 0ULL : Ps2GprU64((ctx_ptr), (reg_idx)))
#define SET_GPR_U32(ctx_ptr, reg_idx, val) Ps2SetGpr64((ctx_ptr), (reg_idx), static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(val))))
#define SET_GPR_S32(ctx_ptr, reg_idx, val) Ps2SetGpr64((ctx_ptr), (reg_idx), static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(val))))
#define SET_GPR_U64(ctx_ptr, reg_idx, val) Ps2SetGpr64((ctx_ptr), (reg_idx), static_cast<uint64_t>(val))
''',
    'sotc_decomp.h': r'''#pragma once
#include "ps2_runtime_macros.h"
namespace sotc_decomp
{
    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }
    inline bool sw102On() { return true; }
    inline bool sub139On() { return true; }
    inline bool pf134On() { return true; }
}
''',
    'runtime/ps2_diag.h': '#pragma once\nnamespace ps2_diag { inline const char *env(const char *) { return nullptr; } }\n',
    'runtime/ps2_memory.h': '#pragma once\n#include <cstdint>\nstatic inline bool Ps2IsSpecialAddress(uint32_t a) { return a >= 0x02000000u; }\n',
    'runtime/ps2_stats.h': '#pragma once\n#include <cstddef>\nnamespace stat139 { inline bool on() { return false; } inline int (*extra)(char *, size_t) = nullptr; }\n',
}

HARNESS = r'''
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <chrono>
#include <cstddef>
#define SP1_COUNT(c) ((void)0)
#define SP1_ADD(c, n) ((void)0)
#include <exception>
#include <string>
#include <vector>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/host_co.h"
#include "runtime/ps2_memory.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_stats.h"
#include "sotc_decomp.h"
#include <unordered_map>
#include <cstddef>
#if defined(__ARM_NEON) || defined(__ARM_NEON__)
#include <arm_neon.h>
#endif
struct StopEx { const char *what; };

namespace oldside {
@OLD@
}
namespace newside {
@NEW@
}

enum : uint32_t {
    kTypes = 0x001E42C0u, kHas = 0x001C9A78u, kNone = 0x001C9A80u, kEndRa = 0x001C9E28u, kSw = 0x00270BB8u,
    OBJ = 0x00400000u, STK = 0x00800000u, STKSZ = 0x2000u, SHARED = 0x00600000u, ENTRY = 0x01000000u, LABEL = 0x01002000u,
    WAKER_LO = 0x01E00000u, WAKER_HI = 0x01F00000u
};

struct Side
{
    uint8_t *ram;
    uint64_t rng;
    std::vector<uint64_t> log;
    bool old, bench;
    void (*wake)(uint8_t *, R5900Context *, PS2Runtime *);
    void (*sleep)(uint8_t *, R5900Context *, PS2Runtime *);
    void (*jump)(uint8_t *, R5900Context *, PS2Runtime *);
    uint32_t record; // the record of the sub-thread the driver woke
    int enterDepth; // the next body's call depth (0: called by the sub-thread's entry loop)
};
static Side *g_side;
static uint64_t rnd64() { uint64_t &x = g_side->rng; x ^= x << 13; x ^= x >> 7; x ^= x << 17; return x; }
static uint32_t rnd() { return (uint32_t)(rnd64() >> 17); }
static uint32_t get32(uint32_t a) { uint32_t v; std::memcpy(&v, g_side->ram + (a & PS2_RAM_MASK), 4); return v; }
static void put32(uint32_t a, uint32_t v) { std::memcpy(g_side->ram + (a & PS2_RAM_MASK), &v, 4); }
static void L(uint64_t v) { g_side->log.push_back(v); }
static void logCtx(const R5900Context *c, uint64_t tag)
{
    L(tag); L(c->pc);
    for (int r = 0; r < 32; ++r) { L(c->r[r].lo); L(c->r[r].hi); }
    uint32_t f[32]; std::memcpy(f, c->f, sizeof(f));
    for (int k = 0; k < 32; k += 2) L((uint64_t)f[k] << 32 | f[k + 1]);
    L(c->hi); L(c->lo); L(c->hi1); L(c->lo1); L(c->sa);
}
static void randomRegs(R5900Context *c, bool keepSp)
{
    const uint64_t sp = c->r[29].lo, sph = c->r[29].hi;
    for (int r = 1; r < 32; ++r) { c->r[r].lo = rnd64(); c->r[r].hi = rnd64(); }
    if (keepSp) { c->r[29].lo = sp; c->r[29].hi = sph; }
    for (int k = 0; k < 32; ++k) { uint32_t w = (uint32_t)rnd64(); std::memcpy(&c->f[k], &w, 4); }
    c->hi = rnd64(); c->lo = rnd64(); c->hi1 = rnd64(); c->lo1 = rnd64();
    c->sa = rnd() % 4u ? (uint32_t)rnd64() : rnd() % 128u;
}

// coverage
static long cov_bodies, cov_sleeps, cov_nested, cov_jumpsIssued, cov_labelsIssued, cov_returns, cov_sharedWrites;

PS2Runtime g_rt;
static void scriptBody(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt);
static void benchBody(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt);
static bool g_benchMode = false;
PS2Runtime::RecompiledFunction PS2Runtime::guestFunctionAt(uint32_t pc) const noexcept
{
    if (pc - ENTRY < 0x1000u || pc - LABEL < 0x4000u)
        return g_benchMode ? benchBody : scriptBody;
    return nullptr;
}
PS2Runtime::RecompiledFunction PS2Runtime::lookupFunction(uint32_t pc)
{
    std::fprintf(stderr, "lookupFunction %08x: no body\n", pc);
    std::abort();
}

static void benchBody(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt)
{
    const uint32_t sp = GPR_U32(ctx, 29) - 0x40u;
    for (;;)
    {
        SET_GPR_U32(ctx, 29, sp);
        SET_GPR_U32(ctx, 31, LABEL + 0x10u);
        ctx->r[16].lo += 1u;
        g_side->sleep(rdram, ctx, rt);
    }
}

static void scriptBody(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt)
{
    Side &s = *g_side;
    const bool cov = s.old;
    cov_bodies += cov;
    logCtx(ctx, 0xB0D1u);
    const int depth = s.enterDepth;
    s.enterDepth = 0;
    const Q128 myRa = ctx->r[31];
    const uint32_t mySp = GPR_U32(ctx, 29);
    const uint32_t sp = mySp - 0x40u;
    const int steps = (int)(rnd() % 7u);
    for (int k = 0; k < steps; ++k)
    {
        const uint32_t what = rnd() % 32u;
        if (what < 16u)
        {
            randomRegs(ctx, false);
            SET_GPR_U32(ctx, 29, sp);
            ctx->r[29].hi = rnd64();
            const uint32_t back = LABEL + 4u * (rnd() % 0x1000u);
            SET_GPR_U32(ctx, 31, back);
            for (int n = (int)(rnd() % 3u); n > 0; --n) { put32(SHARED + 4u * (rnd() % 0x400u), (uint32_t)rnd64()); cov_sharedWrites += cov; }
            if (rnd() % 8u == 0u) put32(sp + 4u * (rnd() % 16u), (uint32_t)rnd64()); // its own frame
            s.sleep(rdram, ctx, rt);
            cov_sleeps += cov;
            logCtx(ctx, 0x5EE9u);
        }
        else if (what < 20u && depth < 3)
        {
            cov_nested += cov;
            const uint32_t back = LABEL + 4u * (rnd() % 0x1000u);
            SET_GPR_U32(ctx, 31, back);
            SET_GPR_U32(ctx, 29, sp);
            ctx->pc = ENTRY + 0x100u * (rnd() % 8u);
            s.enterDepth = depth + 1;
            // now and then a native's frame on the way: it sets pc to its return address when it is left, by an exception too
            struct PcOnLeave { R5900Context *c; uint32_t pc; bool on; ~PcOnLeave() { if (on && std::uncaught_exceptions()) c->pc = pc; } } leaveGuard{ctx, back, rnd() % 2u == 0u};
            scriptBody(rdram, ctx, rt);
            L(0xCA11u); L(ctx->pc == back);
        }
        else if (what == 20u && rnd() % 3u == 0u)
        {
            // isysJumpSubThread(entry, arg): the record starts again at entry on a fresh stack
            cov_jumpsIssued += cov;
            const uint32_t rec = s.record, entry = ENTRY + 0x100u * (rnd() % 8u), arg = (uint32_t)rnd64();
            put32(rec + 4u, entry);
            put32(rec + 0u, entry);
            put32(rec + 0x10u, get32(rec + 0xCu) + get32(rec + 0x14u));
            put32(kSw + 0xCu, arg);
            put32(kSw + 4u, get32(rec + 0x10u));
            put32(kSw + 0x10u, get32(rec + 4u));
            SET_GPR_S32(ctx, 29, (int32_t)get32(kSw + 4u));
            SET_GPR_S32(ctx, 4, (int32_t)get32(kSw + 0xCu));
            s.jump(rdram, ctx, rt); // throws
            std::fprintf(stderr, "jump returned\n");
            std::abort();
        }
        else if (what == 21u && depth == 0)
        {
            // a guest jump out of the call: the next function runs at pc, returning to 0x1c9e28
            cov_labelsIssued += cov;
            SET_GPR_U32(ctx, 31, kEndRa);
            SET_GPR_U32(ctx, 29, mySp);
            ctx->pc = LABEL + 4u * (rnd() % 0x1000u);
            L(0x1AB1u);
            return;
        }
        else
        {
            for (int n = (int)(rnd() % 4u); n > 0; --n) { put32(SHARED + 4u * (rnd() % 0x400u), (uint32_t)rnd64()); cov_sharedWrites += cov; }
            ctx->r[1 + rnd() % 28u].lo = rnd64();
        }
    }
    cov_returns += cov;
    ctx->r[31] = myRa;
    SET_GPR_U32(ctx, 29, mySp);
    ctx->pc = (uint32_t)myRa.lo;
}

// ---- the world ----
struct Obj { uint32_t a, rec, base; bool started; };
struct World { int n; Obj o[1024]; uint32_t sp0; bool crowd; };
static World W;
static uint8_t *A, *B;
static R5900Context ca, cb;
static Side sa, sb;

static long cov_typeHas, cov_typeNone, cov_typeOut, cov_typeBad, cov_ended, cov_endedWake, cov_fresh, cov_resume, cov_restartSleeping,
    cov_ends, cov_sweeps, cov_sweepDrops, cov_stops[8], cov_wakes, cov_rec0Run;
static const char *stopNames[8] = {"unknown target", "record outside", "stack misaligned", "stack outside", "sleep outside", "jump outside", "type outside", "?"};

static void bothPut32(uint32_t a, uint32_t v) { std::memcpy(A + a, &v, 4); std::memcpy(B + a, &v, 4); }
static uint32_t drv32(uint64_t &r) { r ^= r << 13; r ^= r >> 7; r ^= r << 17; return (uint32_t)(r >> 17); }

static void buildWorld(uint64_t &r)
{
    std::memset(A, 0, PS2_RAM_SIZE);
    for (uint32_t i = 0; i < 0x40000u; i += 4) { uint32_t v = drv32(r); std::memcpy(A + STK + i * 8u % 0x500000u, &v, 4); }
    for (uint32_t i = 0; i < 0x1000u; i += 4) { uint32_t v = drv32(r); std::memcpy(A + 0x270000u + i, &v, 4); std::memcpy(A + SHARED + i, &v, 4); }
    for (uint32_t i = 0; i < 0x2000u; i += 4) { uint32_t v = drv32(r); std::memcpy(A + W.sp0 - 0x1000u + i, &v, 4); }
    for (uint32_t k = 0; k < 28u; ++k)
    {
        const uint32_t x = drv32(r) % 100u;
        const uint32_t t = x < 65u ? kHas : x < 92u ? kNone : 0x001C9A70u + 4u * (drv32(r) % 8u);
        std::memcpy(A + kTypes + 4u * k, &t, 4);
    }
    // the no-record types' record at address 0
    { uint32_t rec0[8]; for (auto &w : rec0) w = drv32(r);
      rec0[4] = STK + 1023u * STKSZ + STKSZ - 0x2C0u; rec0[7] = drv32(r) % 3u == 0u ? 0u : (drv32(r) % 2u ? 1u : drv32(r));
      rec0[3] = STK + 1023u * STKSZ; rec0[5] = STKSZ; rec0[0] = rec0[1] = ENTRY + 0x100u * (drv32(r) % 8u); std::memcpy(A, rec0, 32); }
    for (int i = 0; i < W.n; ++i)
    {
        Obj &o = W.o[i];
        o.a = OBJ + 0x40u * (uint32_t)i;
        o.base = STK + STKSZ * (uint32_t)i;
        o.started = false;
        // a type: mostly one with a record
        uint32_t type = 0;
        for (int tries = 0; tries < 64; ++tries)
        {
            type = drv32(r) % 40u;
            uint32_t idx = type - 6u, t = idx < 28u ? 0 : 1;
            if (idx < 28u) std::memcpy(&t, A + kTypes + 4u * idx, 4);
            const uint32_t want = drv32(r) % 100u;
            if (want < 80u ? t == kHas : want < 90u ? t == kNone : want < 97u ? idx >= 28u : true)
                break;
        }
        A[o.a + 8u] = (uint8_t)type;
        const uint32_t idx = type - 6u;
        uint32_t t = 0; if (idx < 28u) std::memcpy(&t, A + kTypes + 4u * idx, 4);
        o.rec = idx < 28u && t == kHas ? o.a + 0x20u : 0u;
        if (o.rec)
        {
            uint32_t rec[8] = {ENTRY, ENTRY, drv32(r), o.base, o.base + STKSZ - 0x2C0u, STKSZ, drv32(r), 1u};
            std::memcpy(A + o.rec, rec, 32);
        }
    }
    std::memcpy(B, A, PS2_RAM_SIZE);
}

static bool ctxDiffers(const R5900Context &x, const R5900Context &y, std::string &why)
{
    char b[160];
    if (x.pc != y.pc) { std::snprintf(b, sizeof b, "pc %08x %08x", x.pc, y.pc); why = b; return true; }
    for (int r = 0; r < 32; ++r)
    {
        if (r == 3 || (r >= 4 && r <= 7)) continue; // v1, a0-a3: no caller of the wake reads them
        if (x.r[r].lo != y.r[r].lo || x.r[r].hi != y.r[r].hi)
        { std::snprintf(b, sizeof b, "r%d %016llx:%016llx %016llx:%016llx", r, (unsigned long long)x.r[r].hi, (unsigned long long)x.r[r].lo, (unsigned long long)y.r[r].hi, (unsigned long long)y.r[r].lo); why = b; return true; }
    }
    if (std::memcmp(x.f, y.f, sizeof x.f)) { why = "f"; return true; }
    return false; // hi / lo / sa / hi1 / lo1: no caller of the wake reads them
}
static void syncDead(uint64_t &r)
{
    for (int k : {3, 4, 5, 6, 7}) { uint64_t a = drv32(r) * 0x9E3779B97F4A7C15ull, h = drv32(r) * 0xC2B2AE3D27D4EB4Full; ca.r[k] = cb.r[k] = Q128{a, h}; }
    ca.hi = cb.hi = drv32(r); ca.lo = cb.lo = drv32(r); ca.hi1 = cb.hi1 = drv32(r); ca.lo1 = cb.lo1 = (uint64_t)drv32(r) << 20; ca.sa = cb.sa = drv32(r);
}
static bool ramDiffers(uint32_t lo, uint32_t hi, uint32_t &at)
{
    for (uint32_t a = lo; a < hi; a += 4)
    {
        if ((a & 0xFFFFu) == 0u && hi - a >= 0x10000u && !std::memcmp(A + a, B + a, 0x10000u)) { a += 0x10000u - 4u; continue; }
        if (a == kSw || a == kSw + 8u) continue;                  // the waker's sp, the end flag: only the switch read them
        if (a >= W.sp0 - 0x2D0u && a < W.sp0) continue;           // the waker's dead stack: its registers' frame
        if (std::memcmp(A + a, B + a, 4)) { at = a; return true; }
    }
    return false;
}

template <class H>
static void hostCounters(std::vector<uint64_t> &v)
{
    v = {H::asleep(), H::g_starts, H::g_wakes, H::g_jumps, H::g_labels, H::g_jumpsLost, H::g_running, H::g_ended, H::g_record};
}
struct OldH { static size_t asleep() { return oldside::decomp_subthread::host::g_sleeping.size(); }
    static inline auto &g_sleeping = oldside::decomp_subthread::host::g_sleeping; static inline auto &g_starts = oldside::decomp_subthread::host::g_starts;
    static inline auto &g_wakes = oldside::decomp_subthread::host::g_wakes; static inline auto &g_jumps = oldside::decomp_subthread::host::g_jumps;
    static inline auto &g_labels = oldside::decomp_subthread::host::g_labels; static inline auto &g_jumpsLost = oldside::decomp_subthread::host::g_jumpsLost;
    static inline auto &g_running = oldside::decomp_subthread::host::g_running; static inline auto &g_ended = oldside::decomp_subthread::host::g_ended;
    static inline auto &g_record = oldside::decomp_subthread::host::g_record; };
struct NewH { static size_t asleep() { return newside::decomp_subthread::host::asleep(); }
    static inline auto &g_sleeping = newside::decomp_subthread::host::g_sleeping; static inline auto &g_starts = newside::decomp_subthread::host::g_starts;
    static inline auto &g_wakes = newside::decomp_subthread::host::g_wakes; static inline auto &g_jumps = newside::decomp_subthread::host::g_jumps;
    static inline auto &g_labels = newside::decomp_subthread::host::g_labels; static inline auto &g_jumpsLost = newside::decomp_subthread::host::g_jumpsLost;
    static inline auto &g_running = newside::decomp_subthread::host::g_running; static inline auto &g_ended = newside::decomp_subthread::host::g_ended;
    static inline auto &g_record = newside::decomp_subthread::host::g_record; };

// one call on one side; returns the stop's message or null
static const char *callSide(Side &s, R5900Context &c, int kind)
{
    g_side = &s;
    try
    {
        if (kind == 0) s.wake(s.ram, &c, &g_rt);
        else if (kind == 1) s.sleep(s.ram, &c, &g_rt);
        else s.jump(s.ram, &c, &g_rt);
    }
    catch (const StopEx &e) { return e.what; }
    return nullptr;
}

static uint32_t cov_flatBits = 0;
static long cov_endFlagSet = 0;
// SP1: the flat table alone against a std::unordered_map: records from a small pool (many share a home slot), adds, finds,
// erases (the backward shift) and growth, every entry's fields and inline / heap bytes compared after each step.
static long tableCheck(uint64_t seed, long &steps, long &moves)
{
    using newside::decomp_subthread::host::Sleepers;
    using newside::decomp_subthread::host::Sleeper;
    struct Ref { uint32_t pc, sp, size; uint8_t fill; };
    long bad = 0;
    uint64_t r = seed * 0x9E3779B97F4A7C15ull | 1u;
    auto rnd = [&]() { r ^= r << 13; r ^= r >> 7; r ^= r << 17; return (uint32_t)(r >> 11); };
    for (int t = 0; t < 200 && bad < 20; ++t)
    {
        Sleepers T;
        std::unordered_map<uint32_t, Ref> M;
        const uint32_t pool = 4u + rnd() % 600u;
        const int n = 200 + (int)(rnd() % 1800u);
        for (int k = 0; k < n && bad < 20; ++k)
        {
            ++steps;
            const uint32_t rec = 0x00800000u + 0x40u * (rnd() % pool);
            const uint32_t what = rnd() % 10u;
            Sleeper *e = T.find(rec);
            const auto it = M.find(rec);
            if ((e == nullptr) != (it == M.end())) { ++bad; std::fprintf(stderr, "table %d step %d: found %d / %d\n", t, k, e != nullptr, it != M.end()); continue; }
            if (what < 5u)
            {
                if (!e) e = T.add(rec);
                Ref f{rnd(), rnd(), rnd() % 4u == 0u ? 641u + rnd() % 1200u : 16u * (1u + rnd() % 40u), (uint8_t)rnd()};
                e->pc = f.pc; e->sp = f.sp; e->resize(f.size); std::memset(e->data(), f.fill, f.size);
                M[rec] = f;
            }
            else if (what < 8u)
            {
                const uint32_t before = T.count;
                T.erase(rec);
                M.erase(rec);
                if (before != T.count) ++moves;
            }
            if (T.count != M.size()) { ++bad; std::fprintf(stderr, "table %d step %d: count %u / %zu\n", t, k, T.count, M.size()); continue; }
            if (k % 64 == 0 || (what >= 5u && what < 8u))
                for (const auto &kv : M)
                {
                    Sleeper *x = T.find(kv.first);
                    bool ok = x && x->pc == kv.second.pc && x->sp == kv.second.sp && x->size == kv.second.size;
                    for (uint32_t b = 0; ok && b < x->size; ++b) ok = x->data()[b] == kv.second.fill;
                    if (!ok) { ++bad; std::fprintf(stderr, "table %d step %d: record %08x lost or wrong\n", t, k, kv.first); break; }
                }
        }
        const uint32_t sz = T.slot ? 1u << T.bits : 0u;
        for (uint32_t i = 0; i < sz; ++i) if (T.slot[i].used) std::free(T.slot[i].heap);
        std::free(T.slot);
    }
    return bad;
}
int main(int argc, char **argv)
{
    const int cases = argc > 1 ? std::atoi(argv[1]) : 1000;
    const uint64_t seed = argc > 2 ? std::strtoull(argv[2], nullptr, 0) : 53;
    const int bench = argc > 3 ? std::atoi(argv[3]) : 0;
    A = (uint8_t *)std::aligned_alloc(4096, PS2_RAM_SIZE);
    B = (uint8_t *)std::aligned_alloc(4096, PS2_RAM_SIZE);
    sa.ram = A; sa.old = true; sa.wake = oldside::decomp_subthread::wake; sa.sleep = oldside::decomp_subthread::sleep; sa.jump = oldside::decomp_subthread::jump;
    sb.ram = B; sb.old = false; sb.wake = newside::decomp_subthread::wake; sb.sleep = newside::decomp_subthread::sleep; sb.jump = newside::decomp_subthread::jump;
    long differ = 0, ops = 0;
    if (bench)
    {
        // wake + sleep round trips: one object whose body sleeps forever; one side a process (argv[4]: 0 old, 1 new), so that both
        // run in the same surroundings (in one process the side whose host stack was allocated first ran ~40% faster, either side)
        g_benchMode = true;
        const int side = argc > 4 ? std::atoi(argv[4]) : 0;
        uint64_t r = seed * 0x9E3779B97F4A7C15ull | 1u;
        sa.rng = sb.rng = seed | 1u;
        W.n = 1; W.crowd = false; W.sp0 = WAKER_HI - 0x100u;
        buildWorld(r);
        uint32_t idx = 0; for (; idx < 28u; ++idx) { uint32_t t; std::memcpy(&t, A + kTypes + 4u * idx, 4); if (t == kHas) break; }
        if (idx == 28u) { bothPut32(kTypes, kHas); idx = 0; }
        A[OBJ + 8u] = (uint8_t)(idx + 6u);
        uint32_t rec[8] = {ENTRY, ENTRY, 0, STK, STK + STKSZ - 0x2C0u, STKSZ, 0, 0};
        std::memcpy(A + OBJ + 0x20u, rec, 32);
        Side &s = side ? sb : sa;
        s.ram = A;
        { Side tmp{}; tmp.rng = r | 1u; g_side = &tmp; randomRegs(&ca, false); }
        g_side = &s;
        double best = 1e30, sum = 0;
        for (int round = -1; round < 5; ++round)
        {
            const int n = round < 0 ? 1000 : bench;
            const auto t0 = std::chrono::steady_clock::now();
            for (int k = 0; k < n; ++k)
            {
                SET_GPR_U32(&ca, 4, OBJ);
                SET_GPR_U32(&ca, 29, W.sp0);
                SET_GPR_U32(&ca, 31, 0x00123450u);
                s.wake(A, &ca, &g_rt);
            }
            const double ns = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n;
            if (round >= 0) { sum += ns; best = ns < best ? ns : best; }
        }
        std::printf("side %s: %.1f ns a wake + sleep round trip (mean of 5 x %d, best %.1f), host frames %u bytes\n", side ? "new" : "old", sum / 5, bench, best,
                    (unsigned)(side ? newside::decomp_subthread::host::g_bytesMax : oldside::decomp_subthread::host::g_bytesMax));
        return 0;
    }
    uint64_t dr = seed * 0x9E3779B97F4A7C15ull + 1u;
    std::vector<uint64_t> ha, hb;
    for (int cs = 0; cs < cases && differ < 20; ++cs)
    {
        // a case: fresh host state on both sides (the sleeping frames of the last case's records are stale: swept by the restart rule)
        W.crowd = drv32(dr) % 150u == 0u;
        W.n = W.crowd ? 820 + (int)(drv32(dr) % 200u) : 1 + (int)(drv32(dr) % 8u);
        W.sp0 = WAKER_LO + 0x10000u + 16u * (drv32(dr) % 0x8000u);
        buildWorld(dr);
        sa.rng = sb.rng = dr ^ (uint64_t)cs << 32 | 1u;
        { uint64_t r2 = dr * 3 + 7; Side tmp{}; tmp.rng = r2 | 1u; g_side = &tmp; randomRegs(&ca, false); cb = ca; }
        const int nops = W.crowd ? W.n * 3 : 20 + (int)(drv32(dr) % 41u);
        bool caseDiff = false;
        for (int op = 0; op < nops && !caseDiff; ++op)
        {
            ++ops;
            const uint32_t pick = W.crowd && op < W.n ? (uint32_t)op : drv32(dr) % (uint32_t)W.n;
            Obj &o = W.o[pick];
            const uint32_t what = drv32(dr) % 100u;
            int kind = 0;
            uint32_t a0 = o.a, sp0 = W.sp0;
            int stopKind = -1;
            // the old side's view, for the coverage counters
            const uint32_t recAddr = o.rec;
            uint32_t typeIdx = (uint32_t)A[o.a + 8u] - 6u, target = 0;
            if (typeIdx < 28u) std::memcpy(&target, A + kTypes + 4u * typeIdx, 4);
            if (what < 3u)
            {
                kind = 1; stopKind = 4; // a sleep outside a sub-thread
                SET_GPR_U32(&ca, 29, sp0); cb.r[29] = ca.r[29];
            }
            else if (what < 5u)
            {
                kind = 2; stopKind = 5; // a jump outside a sub-thread
            }
            else if (what < 8u)
            {
                // a bad object: outside RAM, its record outside, its stack misaligned / outside RAM
                const uint32_t bad = drv32(dr) % 4u;
                if (bad == 0u) { a0 = 0x02000000u + 16u * (drv32(dr) % 64u); stopKind = 6; }
                else if (bad == 1u)
                {
                    // the type byte inside RAM, the record past its end
                    a0 = PS2_RAM_SIZE - 0x10u;
                    uint32_t idx = 0; for (; idx < 28u; ++idx) { uint32_t t; std::memcpy(&t, A + kTypes + 4u * idx, 4); if (t == kHas) break; }
                    if (idx == 28u) { idx = 0; bothPut32(kTypes, kHas); }
                    A[a0 + 8u] = B[a0 + 8u] = (uint8_t)(idx + 6u);
                    stopKind = 1;
                }
                else if (o.rec && !o.started)
                {
                    bothPut32(o.rec + 0x10u, bad == 2u ? o.base + 0x104u : PS2_RAM_SIZE - 0x100u);
                    bothPut32(o.rec + 0x1Cu, drv32(dr) % 2u);
                    stopKind = bad == 2u ? 2 : 3;
                }
            }
            else if (what < 10u)
            {
                // an object gone: its record scribbled (the host frames' sweep drops such ones)
                Obj &v = W.o[drv32(dr) % (uint32_t)W.n];
                if (drv32(dr) % 3u == 0u)
                {
                    // (SP1) or only its end flag set by the game's code (a sleeping one's resume and stack kept: the sweep's third test)
                    if (v.rec) bothPut32(v.rec + 0x1Cu, 1u + drv32(dr) % 3u);
                    ++cov_endFlagSet;
                }
                else if (v.rec) for (int k = 0; k < 8; ++k) bothPut32(v.rec + 4u * k, drv32(dr));
                v.started = false;
                continue;
            }
            if (kind == 0 && stopKind < 0 && (!o.started || drv32(dr) % 12u == 0u))
            {
                // isysInitSubThreadExecEnv + isysStartSubThread (the game's code): the record's stack at its top, the first frame
                // below it with the argument (a1) in its a0 slot and the entry in its ra slot, 128 bits each; the end flag 0
                const uint32_t rec = o.rec, entry = ENTRY + 0x100u * (drv32(dr) % 8u);
                if (rec != 0u || drv32(dr) % 4u == 0u)
                {
                    bothPut32(rec + 0u, entry); bothPut32(rec + 4u, entry); bothPut32(rec + 0xCu, rec ? o.base : STK + 1023u * STKSZ); bothPut32(rec + 0x14u, STKSZ);
                    const uint32_t top = (rec ? o.base : STK + 1023u * STKSZ) + STKSZ, frame = top - 0x2C0u;
                    bothPut32(rec + 0x10u, frame);
                    const uint64_t argHi = (uint64_t)drv32(dr) << 32 | drv32(dr), raHi = (uint64_t)drv32(dr) << 20 | drv32(dr);
                    const uint64_t arg = drv32(dr);
                    std::memcpy(A + frame + 0xC0u, &arg, 8); std::memcpy(A + frame + 0xC8u, &argHi, 8);
                    std::memcpy(B + frame + 0xC0u, &arg, 8); std::memcpy(B + frame + 0xC8u, &argHi, 8);
                    const uint64_t e64 = entry;
                    std::memcpy(A + frame + 0x270u, &e64, 8); std::memcpy(A + frame + 0x278u, &raHi, 8);
                    std::memcpy(B + frame + 0x270u, &e64, 8); std::memcpy(B + frame + 0x278u, &raHi, 8);
                    bothPut32(rec + 0x1Cu, 0u);
                    if (rec != 0u && OldH::g_sleeping.count(rec)) ++cov_restartSleeping;
                    o.started = true;
                }
            }
            // the call
            uint32_t endedBefore = 0;
            if (stopKind < 0) std::memcpy(&endedBefore, A + recAddr + 0x1Cu, 4);
            if (kind != 1)
            {
                SET_GPR_U32(&ca, 4, a0); SET_GPR_U32(&ca, 29, sp0); SET_GPR_U32(&ca, 31, 0x00100000u + 8u * (drv32(dr) % 0x1000u));
                cb.r[4] = ca.r[4]; cb.r[29] = ca.r[29]; cb.r[31] = ca.r[31];
            }
            const size_t sleepBefore = OldH::g_sleeping.size();
            hostCounters<OldH>(ha); const uint64_t startsBefore = ha[1];
            const bool sweepDue = sleepBefore >= 512u && (sleepBefore & 63u) == 0u && !OldH::g_sleeping.count(recAddr);
            sa.record = sb.record = recAddr; sa.enterDepth = sb.enterDepth = 0;
            sa.log.clear(); sb.log.clear();
            const uint32_t raIn = GPR_U32(&ca, 31);
            const char *ea = callSide(sa, ca, kind);
            const char *eb = callSide(sb, cb, kind);
            std::string why;
            if ((ea == nullptr) != (eb == nullptr) || (ea && std::strcmp(ea, eb)))
            { std::fprintf(stderr, "case %d op %d: stops differ (%s / %s)\n", cs, op, ea ? ea : "-", eb ? eb : "-"); caseDiff = true; }
            else if (ea)
            {
                if (stopKind < 0) stopKind = 0;
                ++cov_stops[stopKind];
                if (stopKind == 0 || (stopKind != 4 && stopKind != 5 && typeIdx < 28u && target != kHas && target != kNone)) ++cov_typeBad;
            }
            else if (kind == 0)
            {
                ++cov_wakes;
                if (typeIdx >= 28u) ++cov_typeOut; else if (target == kHas) ++cov_typeHas; else ++cov_typeNone;
                hostCounters<OldH>(ha);
                if (endedBefore != 0u) ++cov_endedWake;
                else
                {
                    if (ha[1] != startsBefore) ++cov_fresh; else ++cov_resume;
                    if (ha[7]) ++cov_ends;
                    if (recAddr == 0u) ++cov_rec0Run;
                }
                if (sweepDue && endedBefore == 0u && OldH::g_sleeping.count(recAddr)) { ++cov_sweeps; if (OldH::g_sleeping.size() <= sleepBefore) ++cov_sweepDrops; }
                if (ca.pc != raIn) { std::fprintf(stderr, "case %d op %d: pc %08x, not the caller's ra %08x\n", cs, op, ca.pc, raIn); caseDiff = true; }
            }
            if (!caseDiff && ctxDiffers(ca, cb, why)) { std::fprintf(stderr, "case %d op %d: waker context differs: %s\n", cs, op, why.c_str()); caseDiff = true; }
            if (!caseDiff && sa.log != sb.log)
            {
                size_t i = 0; while (i < sa.log.size() && i < sb.log.size() && sa.log[i] == sb.log[i]) ++i;
                std::fprintf(stderr, "case %d op %d: sub-thread logs differ at word %zu of %zu / %zu (old %llx new %llx)\n", cs, op, i, sa.log.size(), sb.log.size(),
                             (unsigned long long)(i < sa.log.size() ? sa.log[i] : 0), (unsigned long long)(i < sb.log.size() ? sb.log[i] : 0));
                caseDiff = true;
            }
            if (!caseDiff)
            {
                hostCounters<OldH>(ha); hostCounters<NewH>(hb);
                if (ha != hb) { std::fprintf(stderr, "case %d op %d: host counters differ (asleep %llu / %llu)\n", cs, op, (unsigned long long)ha[0], (unsigned long long)hb[0]); caseDiff = true; }
            }
            if (!caseDiff)
            {
                uint32_t at = 0;
                const uint32_t stkHi = STK + STKSZ * 1024u;
                if (ramDiffers(0, 0x40, at) || ramDiffers(0x1E0000u, 0x1E8000u, at) || ramDiffers(0x270000u, 0x271000u, at) || ramDiffers(OBJ, OBJ + 0x40u * 1024u, at) ||
                    ramDiffers(STK, stkHi, at) || ramDiffers(SHARED, SHARED + 0x1000u, at) || ramDiffers(W.sp0 - 0x1000u, W.sp0 + 0x1000u, at))
                { std::fprintf(stderr, "case %d op %d: RAM differs at %08x\n", cs, op, at); caseDiff = true; }
            }
            syncDead(dr);
            // the waker's own work until its next call: the same random registers on both sides
            if (drv32(dr) % 2u) { Side tmp{}; tmp.rng = dr | 1u; g_side = &tmp; for (int n = (int)(drv32(dr) % 6u); n > 0; --n) { const int r = 1 + (int)(drv32(dr) % 31u); ca.r[r].lo = cb.r[r].lo = rnd64(); } }
        }
        if (!caseDiff)
        {
            uint32_t at = 0;
            if (ramDiffers(0, PS2_RAM_SIZE, at)) { std::fprintf(stderr, "case %d: RAM differs at %08x (whole RAM)\n", cs, at); caseDiff = true; }
        }
        if (caseDiff) ++differ;
        // the next case: new records, so every sleeping host frame of this one is stale; forget them on both sides alike
        oldside::decomp_subthread::host::g_sleeping.clear();
        newside::decomp_subthread::host::g_sleeping.clear();
        {
            auto &F = newside::decomp_subthread::host::g_flat;
            const uint32_t n = F.slot ? 1u << F.bits : 0u;
            for (uint32_t k = 0; k < n; ++k)
                if (F.slot[k].used) { std::free(F.slot[k].heap); F.slot[k].heap = nullptr; F.slot[k].used = 0u; }
            F.count = 0;
            if (F.bits > cov_flatBits) cov_flatBits = F.bits;
        }
    }
    std::printf("sp1_subthread_check: %d cases, %ld operations\n", cases, ops);
    std::printf("paths: wakes %ld (type table: record %ld, no record %ld, type past the table %ld), fresh starts %ld, resumes %ld, restarts of a sleeping one %ld,\n"
                "       wakes of an ended one %ld, ends (returned) %ld, no-record sub-threads run %ld, host frame sweeps %ld (that dropped stale frames %ld)\n",
                cov_wakes, cov_typeHas, cov_typeNone, cov_typeOut, cov_fresh, cov_resume, cov_restartSleeping, cov_endedWake, cov_ends, cov_rec0Run, cov_sweeps, cov_sweepDrops);
    std::printf("       sub-thread bodies %ld, sleeps %ld, nested calls %ld, jumps (isysJumpSubThread) %ld, label exits %ld, returns %ld, shared writes %ld\n",
                cov_bodies, cov_sleeps, cov_nested, cov_jumpsIssued, cov_labelsIssued, cov_returns, cov_sharedWrites);
    std::printf("       host counters (old side): starts %llu wakes %llu jumps %llu (pc kept %llu) labels %llu\n", (unsigned long long)OldH::g_starts, (unsigned long long)OldH::g_wakes,
                (unsigned long long)OldH::g_jumps, (unsigned long long)OldH::g_jumpsLost, (unsigned long long)OldH::g_labels);
    std::printf("stops:");
    for (int k = 0; k < 7; ++k) std::printf(" %s %ld,", stopNames[k], cov_stops[k]);
    std::printf(" (an unknown jump-table target among them %ld)\n", cov_typeBad);
    long tSteps = 0, tErases = 0;
    const long tBad = tableCheck(seed, tSteps, tErases);
    differ += tBad;
    std::printf("       end flags set by the game's code %ld; the flat table alone vs std::unordered_map: %ld steps, %ld erases, %ld differ\n", cov_endFlagSet, tSteps, tErases, tBad);
    std::printf("       new side: the flat table %s, its largest size 2^%u entries, host frames largest %u bytes (inline up to %u)\n",
                newside::decomp_subthread::host::g_sp1 > 0 ? "on" : "off (SOTC_SP1=0)", cov_flatBits, (unsigned)newside::decomp_subthread::host::g_bytesMax,
                (unsigned)newside::decomp_subthread::host::kInline);
    std::printf("sp1_subthread_check: %ld differ\n", differ);
    return differ ? 1 : 0;
}
'''


def body(text):
    out = []
    for l in text.splitlines():
        if l.startswith('#include') or l.startswith('SOTC_DECOMP_'):
            continue
        out.append(l)
    t = '\n'.join(out)
    assert t.count(STOP_FROM) == 1, 'stop() text not found once'
    return t.replace(STOP_FROM, STOP_TO)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=53)
    ap.add_argument('--old', default='c193a1ff')
    ap.add_argument('--off', action='store_true')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    ap.add_argument('--keep', default='')
    a = ap.parse_args()
    old = subprocess.run(['git', 'show', a.old + ':' + FILE], cwd=WT, capture_output=True, text=True, check=True).stdout
    new = open(os.path.join(WT, FILE)).read()
    if a.mutant:
        f, t = MUTANTS[a.mutant]
        assert new.count(f) == 1, 'mutant %d: text not found once' % a.mutant
        new = new.replace(f, t)
    src = HARNESS.replace('@OLD@', body(old)).replace('@NEW@', body(new))
    d = a.keep or tempfile.mkdtemp(prefix='sp1sub')
    inc = os.path.join(d, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    for n, t in HEADERS.items():
        open(os.path.join(inc, n), 'w').write(t)
    shutil.copy(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/runtime/host_co.h'), os.path.join(inc, 'runtime/host_co.h'))
    with open(os.path.join(d, 'h.cpp'), 'w') as fh:
        fh.write(src)
    exe = os.path.join(d, 'h')
    r = subprocess.run(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-I', inc, os.path.join(d, 'h.cpp'), os.path.join(WT, HOSTCO), '-o', exe],
                       capture_output=True, text=True)
    if r.returncode:
        sys.exit(r.stderr[-6000:])
    if a.bench:
        # old, new, new, old: each side in a process of its own
        t = {'old': [], 'new': []}
        for side in (0, 1, 1, 0):
            r = subprocess.run(['nice', '-n', '20', exe, '0', str(a.seed), str(a.bench), str(side)], capture_output=True, text=True)
            sys.stdout.write(r.stdout)
            w = r.stdout.split()
            t[w[1].rstrip(':')].append(float(w[2]))
        print('bench ns a wake + sleep round trip: old %.1f new %.1f (2 processes a side, old new new old)' % (sum(t['old']) / 2, sum(t['new']) / 2))
    else:
        env = dict(os.environ)
        if a.off:
            env['SOTC_SP1'] = '0'
        r = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)], capture_output=True, text=True, env=env)
        sys.stdout.write(r.stdout)
    sys.stderr.write(r.stderr[-4000:])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    if not a.keep:
        shutil.rmtree(d, ignore_errors=True)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
