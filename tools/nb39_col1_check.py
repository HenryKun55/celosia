#!/usr/bin/env python3
"""nb39_col1_check.py (round NB39, docs/decomp_nb39.md): game/overrides/coll_flush.cpp (FlushModifiedManager 0x1147798,
FlushCollisionWorkByWorkStruct 0x1124410, FlushCollisionWork 0x10f1d60), host C++, against the bodies it replaces:
decomp_collision.cpp at git 70097c30 (nb38) run through their slots' dispatchers as the release runs them (flushModifiedSw ->
round D2's flushModifiedD1, flushWorkSw -> flushWorkD1, flushCollisionWorkSw -> round D3's flushCollisionWorkD3, with their
fall-backs to rounds 11 / 42's bodies). The old pieces are cut out of that file by their own text (old_body()): the runs
count and G (the guest memory with its slow paths), GetLayoutClass's table, the guest call helper, the three old bodies, D2's
list core / adapters and D3's FlushCollisionWork. All compiled for the host into one driver with the tree's
ps2_runtime_macros.h, d1_native.h, host_kit.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each
job alternates the host's default float mode and the game thread's (no float math here: the same either way).

The world (both sides the same bytes): modified lists (count 0 / negative / 1..40, index size 1 / 2 / 4 or another, the
indices, the flag bytes' base; one list in eight has its flag bytes on its own header or indices), collision works (their
0x60-byte parts' four lists and the work's four), objects of every kind 0..31 with their layout class, collision record and
counts. The switches as the release can meet them: the game thread or the guest worker's lane (1 in 8), the slots holding
the side's own functions or a wrapper (1 in 8: a profiler / the char104 gates; a call then goes through the table to the
wrapper, which runs the side's function), walk67 on / off.

Callees: a stand-in both sides share. iosJumpRecoverPoint (the bad index size's report) records what a callee can read by the
EABI (the target, ra, sp; a0-a3 / t0-t3, s0-s8, gp at 128 bits; hashes of the world), then from a generator seeded by that
record: one time in three a write into a list the body reads later (a count, an index size, an index word), the caller-saved
registers scrambled (at, v0, v1, a0-a3, t0-t9, hi / lo; one case in two "quiet": v0 only). Calls through the table to the
flushes (the wrapper, the worker's hooks) are recorded the same way and run the side's function. finishGuestCall is recorded.

Compared after the call: the call records in order; every byte of the world (the 256 KB arena, the stack window, the low
8 KB) and, every 16th case, all 32 MB; every register (the GPRs at 128 bits, hi / lo, f0-f31, fcr31, VU0, ACC, Q, status,
pc); the host state: cw1::flushed's works in order, whether cw1::flushedAll ran, whether the collision caches' epoch moved
(an epoch is a "changed or not" count: the old adapters bumped it once more on their fall-backs).

Not generated (written out as not proven): lists, flag bytes, works or objects outside main RAM (the old adapters sent those to
G's slow paths, the new code reads the 32 MB block; they are heap records), a collision work at address 0 with a list the old
D2 core refused (old: one more cw1::flushedAll from the fall-back's FlushModifiedManager entry; a work is a heap record).

usage: nb39_col1_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb34_objanim_check as OA  # noqa: E402  (the stubs and the build's helpers)
import nb34_rootdyn_check as RD  # noqa: E402  (the driver's head)
import nb38_hot43a_check as H43  # noqa: E402  (d1_native.h for the host)

OLD_REV = '70097c30'  # nb38
NEWS = ('coll_flush.cpp',)
NAMES = ('FlushModifiedManager', 'FlushCollisionWorkByWorkStruct', 'FlushCollisionWork')
NF = len(NAMES)
# (round NB39's other collision checkers reuse this one's build and main with their own pieces set here)
TAG = 'col1'
EXTRA = '%d guest calls (%d error reports), %d cases on the worker lane, %d with a wrapper in the slots'

MUTANTS = {  # (file, text, replacement)
    1: ('coll_flush.cpp', '        if (count == 0)\n        {\n            v0 = 2u;', '        if (count <= 0)\n        {\n            v0 = 2u;'),
    2: ('coll_flush.cpp', '        if (size != 1u && size != 2u && size != 4u)', '        if (size != 1u && size != 2u && size != 4u && size != 3u)'),
    3: ('coll_flush.cpp', '            t.call(kRecover, kModified + 0x108u, sp - 0x10u);', '            t.call(kRecover, kModified + 0x108u, sp - 0x20u);'),
    4: ('coll_flush.cpp', '            g.word(list, 0u);\n            t.set(31, ra);', '            t.set(31, ra);'),
    5: ('coll_flush.cpp', '        uint64_t r = size == 4u ? 4u : 1u;', '        uint64_t r = size == 4u ? 4u : 2u;'),
    6: ('coll_flush.cpp', '            r = size == 4u ? sx(index) : index;', '            r = index;'),
    7: ('coll_flush.cpp', '            const uint32_t flag = base + index;', '            const uint32_t flag = base + index + 1u;'),
    31: ('coll_flush.cpp', '            if (reach && ((flag - list - 8u) & kMask) < 4u)', '            if (reach && ((flag - list - 8u) & kMask) < 1u)'),
    33: ('coll_flush.cpp', '        const bool reach = size == 4u ||', '        const bool reach = size == 4u && false &&'),
    34: ('coll_flush.cpp', '        const bool reach = size == 4u ||', '        const bool reach = size == 1u ||'),
    32: ('coll_flush.cpp', '                base = g.word(list + 8u);\n', '                base = g.word(list + 0xCu);\n'),
    8: ('coll_flush.cpp', '        if (g_flushingWork == 0u)\n            cw1::flushedAll();', '        cw1::flushedAll();'),
    9: ('coll_flush.cpp', '        if (flushList(t, Block{block}, t.get32(4), t.get32(29), v0))\n            t.set64(2, v0);', '        flushList(t, Block{block}, t.get32(4), t.get32(29), v0);\n        t.set64(2, v0);'),
    10: ('coll_flush.cpp', '{0u, 0x30u, 0x48u, 0x18u}', '{0u, 0x18u, 0x48u, 0x30u}'),
    11: ('coll_flush.cpp', 'kPartSite[4] = {0x44u, 0x4Cu, 0x54u, 0x5Cu}', 'kPartSite[4] = {0x44u, 0x4Cu, 0x5Cu, 0x54u}'),
    12: ('coll_flush.cpp', '                site = k == 0u ? 0x74u : 0x7Cu;', '                site = k == 0u ? 0x7Cu : 0x74u;'),
    13: ('coll_flush.cpp', '            list = work + (k == 0u ? 0x58u : 0x70u);', '            list = work + (k == 0u ? 0x70u : 0x58u);'),
    14: ('coll_flush.cpp', '        const Lists l{w, g.word(w + 0x24u), parts > 0 ? static_cast<uint32_t>(parts) : 0u, withA != 0u, withB != 0u};',
         '        const Lists l{w, g.word(w + 0x24u), parts > 0 ? static_cast<uint32_t>(parts) : 0u, withB != 0u, withA != 0u};'),
    15: ('coll_flush.cpp', '        g_flushingWork = onWorker(rt) ? 0u : w;', '        g_flushingWork = w;'),
    16: ('coll_flush.cpp', '            t.set(4, list);\n            if (direct)', '            if (direct)'),
    17: ('coll_flush.cpp', '        g.word(w + 0x1Cu, 0u);\n        g_flushingWork = 0u;', '        g_flushingWork = 0u;'),
    18: ('coll_flush.cpp', '        const bool direct = !onWorker(rt) && sotc_decomp::guestFunction(rt, kModified) == &modified;', '        const bool direct = sotc_decomp::guestFunction(rt, kModified) == &modified;'),
    19: ('coll_flush.cpp', '        if (kind == 11u)\n            t.set64(5, 0xBu);', '        if (kind == 13u)\n            t.set64(5, 0xBu);'),
    20: ('coll_flush.cpp', '        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0u, 0x90u};',
         '        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0x20u, 0x90u};'),
    21: ('coll_flush.cpp', '        if (static_cast<int32_t>(part) < 0)', '        if ((part & 0x40000000u) != 0u)'),  # (NB39: <= 0 was equivalent: a work at 0 is not generated)
    22: ('coll_flush.cpp', '        t.set(7, g.word(counts + 0xCu));\n        t.set(5, g.word(counts + 4u));', '        t.set(7, g.word(counts + 0x10u));\n        t.set(5, g.word(counts + 4u));'),
    23: ('coll_flush.cpp', '        if (!onWorker(rt) && sotc_decomp::guestFunction(rt, kWork) == &work)\n            return work(block, c, rt);',
         '        if (sotc_decomp::guestFunction(rt, kWork) == &work)\n            return work(block, c, rt);'),
    24: ('coll_flush.cpp', '            t.set(4, layout);\n            c->pc = ra;', '            c->pc = ra;'),
    25: ('coll_flush.cpp', '        t.set(3, record);', '        t.set(3, layout);'),
    26: ('coll_flush.cpp', '        cw1::flushed(w);', '        cw1::flushed(w + 4u);'),
    27: ('coll_flush.cpp', '            k -= withA ? 2u : 0u;', '            k -= 2u;'),
    28: ('coll_flush.cpp', '            const uint32_t index = size == 1u ? g.byte(at) : (size == 2u ? g.half(at) : g.word(at));',
         '            const uint32_t index = size == 1u ? g.byte(at) : (size == 2u ? g.half(at) & 0x7FFFu : g.word(at));'),  # (NB39: word & 0xffff was equivalent)
    29: ('coll_flush.cpp', '        t.set64(2, 1u);\n        c->pc = ra0;', '        t.set64(2, 0u);\n        c->pc = ra0;'),
    30: ('coll_flush.cpp', '        moved(rt);\n        const uint32_t obj = t.get32(4)', '        const uint32_t obj = t.get32(4)'),
}

SOTC_DECOMP = r'''#pragma once
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include <cstring>
namespace ps2_worker { extern bool g_shell; inline bool isShell(const PS2Runtime *) { return g_shell; } }
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kHotList48 = 2, kWalk67 = 3 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool walk67On() { return g_sw[kWalk67]; }
    inline bool fastNativeOn() { return true; }
    inline bool onWorkerLane(const PS2Runtime *rt) { return ps2_worker::isShell(rt); }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp);
    void finishGuestCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ra, uint32_t sp);
    inline void callRecompiled(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t, uint32_t) { std::abort(); }
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
    void workerCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra);
    // sotc_decomp.h's callNative
    inline void callNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, PS2Runtime::RecompiledFunction known, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        if (ps2_worker::isShell(runtime))
        {
            workerCall(rdram, ctx, runtime, target, ra);
            return;
        }
        const PS2Runtime::RecompiledFunction fn = guestFunction(runtime, target);
        if (fn != known)
            return callGuest(rdram, ctx, runtime, target, ra, sp);
        known(rdram, ctx, runtime);
        if (ctx->pc != ra || GPR_U32(ctx, 29) != sp)
            finishGuestCall(rdram, ctx, runtime, ra, sp);
    }
    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4); return v; }
    inline uint32_t relocated(const uint8_t *rdram, uint32_t hi, uint32_t lo)
    {
        return (codeWord(rdram, hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(rdram, lo) & 0xFFFFu)));
    }
    inline uint32_t jalTarget(const uint8_t *rdram, uint32_t at) { return (codeWord(rdram, at) & 0x03FFFFFFu) << 2; }
}
#define SOTC_DECOMP_FUNCTION(address, name, fn)
'''

OTHER_STUBS = {
    'cw1_coll.h': '#pragma once\n#include <cstdint>\nnamespace cw1 { void flushed(uint32_t work); void flushedAll(); }\n',
    'lines67.h': '#pragma once\n#include <cstdint>\nnamespace lines67 { enum { kColl = 0 }; inline void touchAs(int, uint32_t, uint32_t) {} inline void prefAs(int, uint32_t) {} }\n',
    'coll115.h': '#pragma once\nnamespace coll115 { struct Params { bool log = false; }; inline const Params &params() { static const Params p; return p; } }\n',
}


EXTRA_FILES = {}


def cut(t, a, b, with_b=False):
    i = t.index(a)
    j = t.index(b, i)
    return t[i:j + (len(b) if with_b else 0)]


def old_body():
    """the flush pieces of decomp_collision.cpp at nb38 (and what they use), by their own text"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_collision.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    a = cut(t, '    uint64_t g_guestRuns = 0, g_guestRunsW = 0;\n', '    // GetLayoutClass (0x10f1a20) as host code (round NB11)')
    lc = cut(t, '    inline uint32_t layoutClassOf(uint32_t object, uint32_t kind)\n', '    }\n', True)
    b = cut(t, '    // A guest call with a0-a3 and t0-t3 (registers 4-11) set.\n', '    // EntryModifiedManager (0x11478b8, round 39)')
    c = cut(t, '    // (Round CW1: the work FlushCollisionWorkByWorkStruct is flushing on the game thread', '\n}\n\n\n// Round D1\'s dispatchers')
    d0 = cut(t, '    // G::plain\'s test (main RAM below 32 MB, the size included).\n', '    PS2_FORCE_INLINE float d2Fb(uint32_t b)\n')
    d = cut(t, '    // FlushModifiedManager\'s list (+0 the count, +8 the flags base,', '    // ---- manager_sub_01117EA0, the water surface under a segment')
    e = cut(t, '    PS2_FORCE_INLINE uint8_t d3U8(const d1::Mem &m, uint32_t a)', '\n', True)
    f = cut(t, '// ---- Round D3: FlushCollisionWork (0x10f1d60) ----', '// Round Z1 (SOTC_Z1=1; docs/decomp_z1.md)')
    return ('namespace decomp_collision\n{\n    using sotc_decomp::returnTo;\n' + a + lc + b + c + '\n}\n'
            'namespace decomp_collision\n{\n    D1_COUNTER(c_d2Flush, "collision.flushModified");\n    D1_COUNTER(c_d2FlushWork, "collision.flushWork");\n'
            + d0 + d + e + '}\n' + f)


WORLD = r'''
#include <csignal>
#include <unistd.h>
#include <cfenv>
#include "cw1_coll.h"
#include "lines67.h"
#include "coll115.h"
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kStackLo = 0x00700000u, kStackHi = 0x00702000u;
static const uint32_t kLowHi = 0x2000u;
static uint8_t *g_ram[2];
static int g_side;
static bool g_quiet, g_bench, g_slotOurs;
static std::vector<uint32_t> g_hazard; // words a callee may change
static std::vector<uint32_t> g_flushedW[2];
static int g_flushedAll[2];
static uint32_t g_finish[2];
namespace ps2_worker { bool g_shell; }
namespace sotc_decomp { bool g_sw[4]; }
namespace cw1
{
    void flushed(uint32_t work) { if (!g_bench) g_flushedW[g_side].push_back(work); }
    void flushedAll() { ++g_flushedAll[g_side]; }
}
namespace sotc_decomp
{
    void finishGuestCall(uint8_t *, R5900Context *ctx, PS2Runtime *, uint32_t ra, uint32_t sp)
    {
        ++g_finish[g_side];
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = ra;
    }
}
static uint32_t alloc(Rng &r, uint32_t &top, uint32_t size, uint32_t align = 16u)
{
    top = (top + align - 1u) & ~(align - 1u);
    top += 4u * r.small(4);
    const uint32_t a = top;
    top += size;
    if (top > kArena + kArenaSize - 0x1000u) top = kArena + 0x100u;
    return a;
}
static void put32(uint32_t a, uint32_t v) { std::memcpy(g_ram[0] + (a & PS2_RAM_MASK), &v, 4); }
static void put16(uint32_t a, uint16_t v) { std::memcpy(g_ram[0] + (a & PS2_RAM_MASK), &v, 2); }
// a modified list at `list` (0x14 bytes of header)
static void makeList(Rng &r, uint32_t &top, uint32_t list)
{
    int32_t count;
    const uint32_t k = r.small(12);
    if (k == 0) count = 0;
    else if (k == 1) count = -(int32_t)(1 + r.small(5));
    else if (k == 2) count = 1 + (int32_t)r.small(40);
    else count = 1 + (int32_t)r.small(8);
    if (g_bench) count = 4;
    uint32_t size = 1u << r.small(3);
    if (r.chance(14)) { const uint32_t bad[] = {0u, 3u, 8u, 0xFFFFFFFFu, 5u}; size = bad[r.small(5)]; }
    if (g_bench) size = 2u;
    const uint32_t n = count > 0 ? (uint32_t)count : 0u;
    const uint32_t idx = alloc(r, top, n * (size <= 4u ? size : 4u) + 8u, size == 4u ? 4u : (size == 2u ? 2u : 4u));
    const uint32_t span = size == 1u ? 256u : (size == 2u ? 2048u : 4096u);
    const uint32_t base = alloc(r, top, span + 16u, 1u);
    put32(list, (uint32_t)count);
    put32(list + 4u, r.u32());
    put32(list + 8u, base);
    put32(list + 0xCu, size);
    put32(list + 0x10u, idx);
    g_hazard.push_back(list);
    g_hazard.push_back(list + 0xCu);
    if (n) g_hazard.push_back(idx & ~3u);
    const bool onSelf = r.chance(8) && n > 0;
    for (uint32_t i = 0; i < n; ++i)
    {
        uint32_t v = r.small(span);
        if (size == 4u && r.chance(10)) v = (uint32_t)-(int32_t)(1u + r.small(8)); // flag bytes below the base
        if (size == 1u) g_ram[0][idx + i] = (uint8_t)v;
        else if (size == 2u) put16(idx + 2u * i, (uint16_t)v);
        else put32(idx + 4u * i, v);
        if (size != 1u && size != 2u && size != 4u) put32(idx + 4u * i, r.u32());
    }
    if (onSelf && (size == 1u || size == 2u || size == 4u))
    {
        // the flag bytes on the list's own header / indices: base = target - the first index
        const uint32_t first = size == 1u ? g_ram[0][idx] : (size == 2u ? (uint32_t)(g_ram[0][idx] | g_ram[0][idx + 1] << 8) : 0u);
        uint32_t v4; std::memcpy(&v4, g_ram[0] + idx, 4);
        const uint32_t tgt = r.chance(2) ? list + r.small(0x14u) : idx + r.small(n * size);
        put32(list + 8u, tgt - (size == 4u ? v4 : first));
    }
}
// a collision work: parts x 0x60 at +0x24, the work's own lists at +0x28 .. +0x70
static uint32_t makeWork(Rng &r, uint32_t &top, uint32_t &nParts)
{
    const uint32_t w = alloc(r, top, 0x90u);
    for (uint32_t o = 0; o < 0x90u; o += 4u) put32(w + o, r.u32());
    nParts = r.small(6);
    if (g_bench) nParts = 3;
    const uint32_t parts = alloc(r, top, nParts * 0x60u + 0x60u);
    put32(w + 0x24u, parts);
    for (uint32_t p = 0; p < nParts; ++p)
        for (uint32_t o : {0x0u, 0x18u, 0x30u, 0x48u})
            makeList(r, top, parts + p * 0x60u + o);
    for (uint32_t o : {0x28u, 0x40u, 0x58u, 0x70u})
        makeList(r, top, w + o);
    return w;
}
static uint32_t hashRange(int s, uint32_t lo, uint32_t hi)
{
    uint32_t h = 2166136261u;
    for (uint32_t a = lo; a < hi; a += 4) { uint32_t v; std::memcpy(&v, g_ram[s] + a, 4); h = (h ^ v) * 16777619u; }
    return h;
}
static std::vector<uint64_t> *g_log;
static void logReg(R5900Context *ctx, int r) { uint64_t a[2]; std::memcpy(a, &ctx->r[r], 16); g_log->push_back(a[0]); g_log->push_back(a[1]); }
static void sideFnCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t target);
// the callee stand-in (sotc_decomp::callGuest's callee)
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) return;
    g_log->push_back(0xCA11000000000000ull | target);
    g_log->push_back(((uint64_t)ra << 32) | sp);
    for (int r : {4, 5, 6, 7, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21, 22, 23, 28, 30}) logReg(ctx, r);
    g_log->push_back(hashRange(g_side, kArena, kArena + kArenaSize));
    if (target == 0x01147798u || target == 0x01124410u)
        return sideFnCall(rdram, ctx, nullptr, target); // the slot's wrapper: the side's function
    uint64_t h = 1469598103934665603ull;
    for (size_t i = g_log->size() > 40 ? g_log->size() - 40 : 0; i < g_log->size(); ++i) h = (h ^ (*g_log)[i]) * 1099511628211ull;
    Rng q{h | 1};
    if (!g_hazard.empty() && q.chance(3))
    {
        const uint32_t a = g_hazard[q.small((uint32_t)g_hazard.size())];
        const uint32_t v = q.chance(2) ? q.small(6) : q.small(64); // (a count, a size or an index: small, the loops bounded)
        std::memcpy(rdram + a, &v, 4);
        g_log->push_back(0x4A2A000000000000ull | a);
    }
    if (!g_quiet)
    {
        for (int r : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
        {
            uint64_t v[2] = {q.next(), q.next()};
            std::memcpy(&ctx->r[r], v, 16);
        }
        ctx->hi = q.next();
        ctx->lo = q.next();
    }
    else
        SET_GPR_U64(ctx, 2, q.next());
}
namespace sotc_decomp
{
    void workerCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra)
    {
        // the worker's hooks: the table's function on the worker lane
        g_log->push_back(0x3033000000000000ull | target);
        const uint32_t sp = GPR_U32(ctx, 29);
        callGuest(rdram, ctx, runtime, target, ra, sp);
    }
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const Body kOld[3] = {decomp_collision::flushModifiedSw, decomp_collision::flushWorkSw, decomp_collision::flushCollisionWorkSw};
static const Body kNew[3] = {coll_flush::modified, coll_flush::work, coll_flush::collisionWork};
static const uint32_t kAddr[3] = {0x01147798u, 0x01124410u, 0x010F1D60u};
static void wrapper(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        if (!g_slotOurs) return &wrapper;
        for (int i = 0; i < 3; ++i)
            if (kAddr[i] == a) return g_side ? kNew[i] : kOld[i];
        return &wrapper;
    }
}
static void sideFnCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t target)
{
    for (int i = 0; i < 3; ++i)
        if (kAddr[i] == target)
        {
            (g_side ? kNew[i] : kOld[i])(rdram, ctx, rt);
            return;
        }
    std::abort();
}

static void randCtx(Rng &r, R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 1; i < 32; ++i) { uint64_t v[2] = {r.next(), r.next()}; if (r.chance(2)) v[0] = sxd((uint32_t)v[0]); std::memcpy(&c.r[i], v, 16); }
    for (int i = 0; i < 32; ++i) { c.f[i] = bitsf(r.u32()); c.vu0_vf[i] = _mm_castsi128_ps(_mm_set_epi32(r.u32(), r.u32(), r.u32(), r.u32())); }
    c.hi = r.next(); c.lo = r.next(); c.fcr31 = r.u32() & 0x0183FFFFu; c.vu0_q = bitsf(r.u32()); c.vu0_status = (uint16_t)r.u32();
    c.vu0_acc = _mm_castsi128_ps(_mm_set_epi32(r.u32(), r.u32(), r.u32(), r.u32()));
    c.pc = 0x01000000u + 4u * r.small(0x100000u);
}
static void setReg(R5900Context &c, int r, uint32_t v) { SET_GPR_U32(&c, r, v); }

// one case of function fn: world in g_ram[0] (copied to g_ram[1]), a0.. in c
static void makeCase(Rng &r, int fn, R5900Context &c)
{
    g_hazard.clear();
    std::memset(g_ram[0] + kArena, 0, kArenaSize);
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(a, r.chance(2) ? 0u : r.u32());
    uint32_t top = kArena + 0x100u;
    randCtx(r, c);
    const uint32_t sp = kStackHi - 0x100u - 16u * r.small(16);
    setReg(c, 29, sp);
    setReg(c, 31, 0x01000000u + 4u * r.small(0x100000u));
    g_slotOurs = !r.chance(8);
    ps2_worker::g_shell = r.chance(8);
    sotc_decomp::g_sw[3] = r.chance(4) != 0;
    if (g_bench) { g_slotOurs = true; ps2_worker::g_shell = false; sotc_decomp::g_sw[3] = true; }
    if (fn == 0)
    {
        const uint32_t list = alloc(r, top, 0x18u, 4u);
        makeList(r, top, list);
        setReg(c, 4, list);
        return;
    }
    uint32_t nParts;
    const uint32_t w = makeWork(r, top, nParts);
    int32_t a1 = (int32_t)nParts;
    if (r.chance(6)) a1 = r.chance(2) ? -(int32_t)(1 + r.small(3)) : (int32_t)r.small(nParts + 1);
    const uint32_t a2 = r.chance(3) ? 0u : (r.chance(2) ? 1u : r.u32()), a3 = r.chance(3) ? 0u : (r.chance(2) ? 1u : r.u32());
    if (fn == 1)
    {
        setReg(c, 4, w); setReg(c, 5, (uint32_t)a1); setReg(c, 6, g_bench ? 1u : a2); setReg(c, 7, g_bench ? 1u : a3);
        return;
    }
    // FlushCollisionWork: an object of some kind, its layout class, the collision record and its counts
    const uint32_t obj = alloc(r, top, 0x300u);
    for (uint32_t o = 0; o < 0x300u; o += 4u) put32(obj + o, r.u32());
    uint32_t kind = 9u + r.small(14);
    if (r.chance(6)) kind = r.small(32);
    if (g_bench) kind = 9u;
    g_ram[0][obj + 8u] = (uint8_t)kind;
    for (uint32_t off : {0x20u, 0x90u, 0u})
    {
        const uint32_t lay = off ? obj + off : 0u; // (0: a kind with no layout class reads the low words 0x174 / 0x184)
        const uint32_t rec = alloc(r, top, 0x30u), counts = alloc(r, top, 0x20u);
        for (uint32_t o = 0; o < 0x30u; o += 4u) put32(rec + o, r.u32());
        for (uint32_t o = 0; o < 0x20u; o += 4u) put32(counts + o, r.u32());
        put32(lay + 0x184u, r.chance(6) && !g_bench ? 0u : rec);
        put32(lay + 0x174u, r.chance(8) && !g_bench ? (0x80000000u | r.u32()) : w);
        put32(rec + 0x20u, counts);
        put32(counts + 4u, (uint32_t)a1);
        put32(counts + 0xCu, g_bench ? 1u : a3);
        put32(counts + 0x10u, g_bench ? 1u : a2);
    }
    setReg(c, 4, obj);
}

static bool cmpCtx(int cs, int fn, R5900Context *c)
{
    bool ok = true;
    for (int r = 0; r < 32; ++r)
        if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
        {
            ok = false;
            uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
            std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
        }
    if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
    for (int f = 0; f < 32; ++f)
        if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d\n", cs, fn, f); }
    for (int v = 0; v < 32; ++v)
        if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
    if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: ACC\n", cs, fn); }
    if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31\n", cs, fn); }
    if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: Q / status\n", cs, fn); }
    if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc old %08x new %08x\n", cs, fn, c[0].pc, c[1].pc); }
    return ok;
}

static void bench(int iters)
{
    g_bench = true;
    struct B { int fn; const char *name; };
    const B bs[] = {{0, "FlushModifiedManager 4 indices"}, {1, "FlushCollisionWorkByWorkStruct 3 parts + 4 lists"}, {2, "FlushCollisionWork (the same work)"}};
    for (const B &b : bs)
    {
        Rng r{0x5EEDULL + (uint64_t)b.fn * 77};
        R5900Context c0;
        makeCase(r, b.fn, c0);
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        // the list counts to put back before each call (the flush zeroes them)
        std::vector<std::pair<uint32_t, uint32_t>> counts;
        for (uint32_t a : g_hazard) { uint32_t v; std::memcpy(&v, g_ram[0] + a, 4); counts.push_back({a, v}); }
        // (the sides alternate rep by rep, the least time of each kept: both meet the same cores and clocks)
        double ns[2] = {1e30, 1e30};
        R5900Context cs[1] = {c0}; // (one block and one context for both sides: the same addresses, the same cache sets)
        for (int rep = 0; rep < 16; ++rep)
            for (int s = 0; s < 2; ++s)
            {
                g_side = s;
                const Body f = s ? kNew[b.fn] : kOld[b.fn];
                R5900Context &c = cs[0];
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i)
                {
                    for (auto &p : counts) std::memcpy(g_ram[0] + p.first, &p.second, 4);
                    std::memcpy(&c.r[4], &c0.r[4], 16 * 4);
                    f(g_ram[0], &c, nullptr);
                }
                const double d = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                if (d < ns[s]) ns[s] = d;
            }
        std::printf("  %-52s old %7.1f ns  new %7.1f ns\n", b.name, ns[0], ns[1]);
    }
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = sotc_decomp::g_sw[2] = true; // the release: the hot lists and d1native on
    std::vector<uint64_t> logs[2];
    if (iters > 0)
    {
        g_log = &logs[0];
        bench(iters);
        return 0;
    }
    unsigned done[NFN] = {}, bad[NFN] = {}, calls = 0, errs = 0, worker = 0, wrapped = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        const int fn = only >= 0 ? only : cs % NFN;
        R5900Context c[2];
        makeCase(g_rng, fn, c[0]);
        c[1] = c[0];
        g_quiet = g_rng.chance(2);
        const bool full = (cs % 16) == 0;
        if (full) std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        else
        {
            std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize);
            std::memcpy(g_ram[1] + kStackLo, g_ram[0] + kStackLo, kStackHi - kStackLo);
            std::memcpy(g_ram[1], g_ram[0], kLowHi);
        }
        bool moved[2];
        for (int s = 0; s < 2; ++s)
        {
            g_side = s;
            logs[s].clear();
            g_log = &logs[s];
            g_flushedW[s].clear();
            g_flushedAll[s] = 0;
            g_finish[s] = 0;
            const uint64_t e0 = decomp_collision::g_guestRuns + decomp_collision::g_guestRunsW;
            (s ? kNew[fn] : kOld[fn])(g_ram[s], &c[s], nullptr);
            moved[s] = decomp_collision::g_guestRuns + decomp_collision::g_guestRunsW != e0;
        }
        ++done[fn];
        worker += ps2_worker::g_shell;
        wrapped += !g_slotOurs;
        bool ok = cmpCtx(cs, fn, c);
        if (logs[0] != logs[1])
        {
            ok = false;
            std::printf("DIFF case %d fn %d: call records (%zu / %zu words)\n", cs, fn, logs[0].size(), logs[1].size());
            for (size_t i = 0; i < logs[0].size() && i < logs[1].size(); ++i)
                if (logs[0][i] != logs[1][i]) { std::printf("  word %zu old %016llx new %016llx\n", i, (unsigned long long)logs[0][i], (unsigned long long)logs[1][i]); break; }
        }
        for (uint64_t w : logs[0]) { calls += (w >> 48) == 0xCA11; errs += w == (0xCA11000000000000ull | 0x001B3410u); }
        if (g_flushedW[0] != g_flushedW[1]) { ok = false; std::printf("DIFF case %d fn %d: cw1::flushed works\n", cs, fn); }
        if ((g_flushedAll[0] > 0) != (g_flushedAll[1] > 0)) { ok = false; std::printf("DIFF case %d fn %d: cw1::flushedAll old %d new %d\n", cs, fn, g_flushedAll[0], g_flushedAll[1]); }
        if (moved[0] != moved[1]) { ok = false; std::printf("DIFF case %d fn %d: epoch moved old %d new %d\n", cs, fn, moved[0], moved[1]); }
        if (g_finish[0] != g_finish[1]) { ok = false; std::printf("DIFF case %d fn %d: finishGuestCall old %u new %u\n", cs, fn, g_finish[0], g_finish[1]); }
        const bool memOk = full ? std::memcmp(g_ram[0], g_ram[1], PS2_RAM_SIZE) == 0
                                : std::memcmp(g_ram[0] + kArena, g_ram[1] + kArena, kArenaSize) == 0 &&
                                      std::memcmp(g_ram[0] + kStackLo, g_ram[1] + kStackLo, kStackHi - kStackLo) == 0 && std::memcmp(g_ram[0], g_ram[1], kLowHi) == 0;
        if (!memOk)
        {
            ok = false;
            for (uint32_t a = 0; a < PS2_RAM_SIZE; ++a)
                if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d fn %d: memory at %08x old %02x new %02x\n", cs, fn, a, g_ram[0][a], g_ram[1][a]); break; }
        }
        if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) break; }
    }
    std::printf("RESULT");
    for (int f = 0; f < NFN; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u %u %u\n", calls, errs, worker, wrapped);
    return 0;
}
'''


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(SOTC_DECOMP)
    for h, txt in EXTRA_FILES.items():
        open(os.path.join(inc, h), 'w').write(txt)
    for h, txt in OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '').replace('static std::vector<uint64_t> *g_log;\n', '')
    head = head.replace('#include "d1_native.h"\n', '#include "d1_native.h"\n#include <utility>\n')
    open(dsrc, 'w').write('#define NFN %d\n' % NF + head + WORLD + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=39)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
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
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in NEWS + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], TAG + '-' + f + '.cov.txt'), 'w').write(show)
                zero, unrun = [], []
                for l in show.split('\n'):
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:120]:
                    print('  ' + l.rstrip())
    tot = [0] * (2 * NF + 4)
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('  word'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-34s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    print(EXTRA % tuple(tot[2 * NF:2 * NF + 4]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb39_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
