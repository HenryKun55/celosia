#!/usr/bin/env python3
"""nb41_scriptframe_check.py (round NB41, docs/decomp_nb41.md): game/overrides/script_frame.cpp (the script frame end
gamecore_sub_013CF258, scrRun, scrRunM), host C++, against decomp_scriptvm.cpp at git 4a6223c1 (nb40), round 48's exact
bodies. Both compiled for the host into one driver (nb38_hot43a_check.py's build: the tree's ps2_runtime_macros.h,
d1_native.h, host_kit.h, sse2neon; -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math); each job alternates the host's
default float mode and the game thread's. Every case runs the three functions, each on a world of its own.

The world (both sides the same bytes): the object (its type byte: 6..29 mostly, below / above 1 in 8), its character class
(+0xcec byte 0 or not), the script globals' page (the clip mode +0x1ac 0 or not, the interval +0x188 any bits), the type
table at 0x146ac20 (each word one of the seven cases or, 1 in 10, another word), the wait word 0x11e7130, every jal word of
the code page 0x13cf000 a random target (the isysGetThisSubThread sites 0x13cf9b0 / 0x13cf9d8: it 2 in 3), the running
sub-thread's word *0x1e1550; the entry registers random (a0's upper half garbage 1 in 10; scrRunM's n -2..6, or with bits
above 32, or negative 64-bit); sp in a window below 0x1f00000; ra random (its upper half garbage 1 in 8). The frame end's
slot (scrRun's tail): the side's own frame end, another function (a stand-in) or none, by thirds.

Callees: a stand-in both sides share. It records what a callee can read by nb_abi's IN sets (tools/nb32kit/abi_q.py: a0 /
a1 / f12 / sp / ra; FlushRequestViewIntervalClip a0 sp, ViewIntervalClip a0 a1 f12 sp, GetCharacterClass a0 ra, the rest
gp sp): the target, ra, sp, a0 / a1 (64 bits), f12; hashes of the arena, the globals' page and the low 8 KB; then from a
generator seeded by that record: v0 (the class, the object or any bits), one time in three a write the body reads later
(the clip mode, mostly 0 to end the loops, the interval, the class's +0xcec byte, the wait word), the caller-saved registers
scrambled (half the cases "quiet": v0 only). char104::postDone: a record and a result by the world (false / true / by the
record). A tail jump (tailGuest) and the scrRun slot's stand-in are records of their own. A run is stopped at its N-th call
(1..80: the stand-in throws; case 0x438's wait loop never ends).

Compared: the call records in order; at a return (not a stopped run) the callee-saved registers s0..s7, gp, sp, fp, ra (128
bits each), f20..f31 and pc; every byte of the world (the arena, the low 8 KB, the pages, the caller's frame from the entry sp
up) and, every 16th case, all 32 MB but the frame window below the entry sp (the old bodies' saves of s0 / s1 / ra there:
written only for their own epilogue; the sleep saves every register into its own frame below and the wake loads them back).
Not compared: v0 / v1 / s1 / a0 at the calls beyond the IN sets above, v0 / v1 at the return (the callers read none: nb_abi).

Not generated (written out as not proven): round 48's fall-back when scrRun is entered at another pc than its entry (gone:
since round CO1 a sleep is a call that returns, nothing enters at a label; the fall-back named the recompiled function,
gone in round F1); a frame or object outside main RAM.

usage: nb41_scriptframe_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb34_objanim_check as OA  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402  (the build)

OLD_REV = '4a6223c1'  # nb40
F = 'script_frame.cpp'
NEWS = (F,)
TAG = 'scriptframe'

MUTANTS = {  # (file, text, replacement)
    1: (F, '        if (target == kGetThisSubThread)\n            return sx(g.word(kThisSubThread));', '        if (target == kGetThisSubThread)\n            return g.word(kThisSubThread);'),
    2: (F, '        t.call(target, site + 8u, sp);\n        return t.get(2);', '        t.call(target, site + 4u, sp);\n        return t.get(2);'),
    3: (F, '        const uint32_t entrySp = t.get32(29), sp = entrySp - 0x20u;\n        // a call', '        const uint32_t entrySp = t.get32(29), sp = entrySp - 0x10u;\n        // a call'),
    4: (F, '            t.setF(12, g.flt(kClipInterval));', '            t.setF(12, g.flt(kClipInterval + 4u));'),
    5: (F, '            t.set64(5, t.get(2));', '            t.set(5, t.get32(2));'),
    6: (F, '            withObj(o + 0x18u);   // ViewIntervalClip', '            callAt(o + 0x18u);   // ViewIntervalClip'),
    7: (F, '        const auto leave = [&]() { t.leave(ra, sx(entrySp)); };', '        const auto leave = [&]() { t.leave(sx(static_cast<uint32_t>(ra)), sx(entrySp)); };'),  # (a: the sp not sign-extended, equivalent: the entry sp is below 0x80000000; replaced)
    8: (F, '        const uint32_t type = g.byte(static_cast<uint32_t>(obj) + 8u) - 6u;', '        const uint32_t type = g.byte(static_cast<uint32_t>(obj) + 8u) - 5u;'),
    9: (F, '        switch (type < 24u ? g.word(kTable + type * 4u) - kFrameEnd : 0x260u)', '        switch (type < 23u ? g.word(kTable + type * 4u) - kFrameEnd : 0x260u)'),
    10: (F, '            call(kFrameEnd + 0xA48u, 0x40u);', '            call(kFrameEnd + 0xA48u, 0x38u);'),
    11: (F, '                    viewClip(0x70u);\n                    callAt(0x90u);', '                    viewClip(0x70u);\n                    callAt(0x88u);'),
    12: (F, '            if (clipOn())\n                do\n                {\n                    viewClip(0x70u);', '            if (!clipOn())\n                do\n                {\n                    viewClip(0x70u);'),
    13: (F, '            withObj(0xB0u);\n            return tail(t.jal(kFrameEnd + 0xC4u));', '            withObj(0xB0u);\n            return tail(t.jal(kFrameEnd + 0xBCu));'),
    14: (F, '            call(kFrameEnd + 0xBE8u, 0xE0u);', '            call(kFrameEnd + 0xB28u, 0xE0u);'),
    15: (F, '                    withObj(0x100u);\n                    callAt(0x108u);', '                    callAt(0x100u);\n                    callAt(0x108u);'),
    16: (F, '            callAt(0x130u);\n            t.set64(4, obj);', '            callAt(0x130u);'),
    17: (F, '            if (g.sbyte(t.get32(2) + 0xCECu) != 0)', '            if (g.sbyte(t.get32(2) + 0xCEDu) != 0)'),
    18: (F, '                call(kFrameEnd + 0x988u, 0x164u);', '                call(kFrameEnd + 0x988u, 0x16Cu);'),
    19: (F, '            if (!char104::postDone(static_cast<uint32_t>(obj)))', '            if (char104::postDone(static_cast<uint32_t>(obj)))'),
    20: (F, '                    viewClip(0x198u);\n                    callAt(0x1B8u);', '                    viewClip(0x198u);'),
    21: (F, '            return tail(kFrameEnd + 0x288u);', '            return tail(kFrameEnd + 0x280u);'),
    22: (F, '            if (g.word(kCharaWait) != 0u)', '            if (g.word(kCharaWait + 4u) != 0u)'),
    23: (F, '                    withObj(0x1F8u);\n                    callAt(0x200u);', '                    withObj(0x1F8u);\n                    callAt(0x208u);'),
    24: (F, '            withObj(0x210u);\n            callAt(0x218u);', '            withObj(0x210u);\n            callAt(0x210u);'),
    25: (F, '                    withObj(0x238u);\n                    callAt(0x240u);\n                } while (clipOn());', '                    withObj(0x238u);\n                    callAt(0x240u);\n                } while (!clipOn());'),
    26: (F, '            withObj(0x260u);\n            callAt(0x268u);\n            return leave();', '            withObj(0x260u);\n            return leave();'),
    27: (F, '        t.set64(4, thisSubThread(t, Block{block}, kScrRun + 8u, sp - 0x10u));', '        t.set64(4, thisSubThread(t, Block{block}, kScrRun + 8u, sp - 0x20u));'),
    28: (F, '        t.set64(31, ra);\n        t.set(29, sp);', '        t.set(29, sp);'),
    29: (F, '        if (fn)\n            fn(block, c, rt);', ''),  # (a: the direct call dropped, equivalent: fn is frameEnd then; replaced)
    30: (F, '        if (static_cast<int64_t>(n) > 0)', '        if (static_cast<int64_t>(n) >= 0)'),
    31: (F, '            for (uint32_t k = static_cast<uint32_t>(n) - 1u;; --k)', '            for (uint32_t k = static_cast<uint32_t>(n);; --k)'),
    32: (F, '                t.set64(4, self);\n                t.call(kFrameEnd, frameEnd, kScrRun + 0x50u, sp);', '                t.call(kFrameEnd, frameEnd, kScrRun + 0x50u, sp);'),
    33: (F, '        const uint64_t self = thisSubThread(t, Block{block}, kScrRun + 0x30u, sp);', '        const uint64_t self = thisSubThread(t, Block{block}, kScrRun + 0x30u, entrySp);'),
    34: (F, '        t.leave(ra, sx(entrySp));\n    }\n} // namespace', '        t.leave(ra, sx(sp));\n    }\n} // namespace'),
    35: (F, '        const auto clipOn = [&]() { return g.word(kClipMode) != 0u; };', '        const auto clipOn = [&]() { return g.word(kClipInterval) != 0u; };'),
    36: (F, '            call(kFrameEnd + 0xB28u, 0x1E0u);', '            call(kFrameEnd + 0xB28u, 0x1D8u);'),
    37: (F, '        const auto tail = [&](uint32_t target) { sotc_decomp::tailGuest(block, c, rt, target, static_cast<uint32_t>(ra), entrySp); };', '        const auto tail = [&](uint32_t target) { sotc_decomp::tailGuest(block, c, rt, target, static_cast<uint32_t>(ra), sp); };'),
    38: (F, '            t.set64(4, obj);\n            if (!char104::postDone', '            if (!char104::postDone'),
    39: (F, '            withObj(0xD0u);\n            callAt(0xD8u);', '            withObj(0xD0u);\n            callAt(0xD0u);'),
    40: (F, '            call(kCamera, o + 8u);', '            call(kCamera, o + 0x10u);'),
}

DECOMP_EXTRA = r'''
static void tailStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
    inline void tailGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        tailStub(rdram, ctx, target, ra, sp);
    }
}
#define SOTC_DECOMP_COROUTINE(address, name, fn)
'''


def old_body():
    """decomp_scriptvm.cpp at nb40"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_scriptvm.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x10000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x01465000u, 0x01466000u}, {0x0146A000u, 0x0146B000u}, {0x011E7000u, 0x011E8000u},
                                     {0x013CF000u, 0x013D0000u}, {0x001E1000u, 0x001E2000u}};
static const uint32_t kCases[] = {0x013CF298u, 0x013CF308u, 0x013CF328u, 0x013CF380u, 0x013CF3A8u, 0x013CF438u, 0x013CF4B8u};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_entrySp;
static bool g_hazardOn, g_quiet, g_bench;
static int g_side, g_fn, g_slot, g_postMode;
static uint32_t g_top, g_limit, g_calls;
static uint32_t g_obj, g_cls;
static std::vector<uint64_t> *g_log;
static PS2Runtime::RecompiledFunction g_frameEnd[2];
namespace sotc_decomp { bool g_sw[4]; }

static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 1469598103934665603ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = (h ^ v) * 1099511628211ULL; }
    return h;
}
static uint32_t jal(uint32_t target) { return 0x0C000000u | ((target >> 2) & 0x03FFFFFFu); }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint32_t clipWord(Rng &r) { return r.chance(2) ? 0u : r.chance(2) ? 1u : r.u32(); }
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 0x100u;
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    for (const auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    randomRegs(r);
    g_entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = g_entrySp - 0x400u;
    g_winHi = g_entrySp + 0x200u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | g_entrySp : sxd(g_entrySp);
    {
        const uint32_t ra = 0x01000000u + 4u * r.small(0x100000u);
        g_entry.r[31][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | ra : sxd(ra);
    }
    g_obj = alloc(r, 0x100u);
    g_cls = alloc(r, 0x1000u);
    ram[g_obj + 8u] = (uint8_t)(r.chance(8) ? (r.chance(2) ? r.small(6) : 30u + r.small(226)) : 6u + r.small(24));
    ram[g_cls + 0xCECu] = (uint8_t)(r.chance(2) ? 0u : r.chance(2) ? 0x80u : 1u + r.small(255));
    put32(ram, 0x014657FCu, clipWord(r));
    put32(ram, 0x014657D8u, r.chance(4) ? oddBits(r) : fbits(rf(r, 0, 100)));
    put32(ram, 0x011E7130u, r.chance(3) ? r.u32() : 0u);
    for (uint32_t i = 0; i < 24; ++i) put32(ram, 0x0146AC20u + 4u * i, r.chance(10) ? (r.chance(2) ? r.u32() : 0x013CF258u + 4u * r.small(0x100u)) : kCases[r.small(7)]);
    for (uint32_t a = 0x013CF000u; a < 0x013D0000u; a += 4) put32(ram, a, jal(0x01200000u + 4u * r.small(0x1000u)));
    for (uint32_t s : {0x013CF9B0u, 0x013CF9D8u}) if (!r.chance(3)) put32(ram, s, jal(0x001CA1B0u));
    put32(ram, 0x001E1550u, r.chance(2) ? g_obj : r.u32());
    if (fn == 0) g_entry.r[4][0] = r.chance(10) ? (r.next() & ~0xFFFFFFFFull) | g_obj : sxd(g_obj);
    if (fn == 2)
    {
        const uint32_t k = r.small(10);
        g_entry.r[4][0] = k < 7 ? (uint64_t)((int64_t)r.small(9) - 2) : k == 7 ? (r.next() & 0x7FFFFFFF00000000ull) | r.small(3) : k == 8 ? r.next() | (1ull << 63) : r.next();
    }
    g_slot = (int)r.small(3);
    g_postMode = (int)r.small(3);
    g_limit = 1u + r.small(r.chance(4) ? 80u : 30u);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    for (const auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees -------------------------------------------------------------------------------------------------------
struct Stop {};
static uint64_t record(uint8_t *ram, R5900Context *c, uint64_t kind, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(kind | target);
    L.push_back(ra); L.push_back(sp);
    for (int r : {4, 5}) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); }
    L.push_back(fbits(c->f[12]));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, kPages[0][0], kPages[0][1]));
    L.push_back(hashMem(ram, 0, kLowHi));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(3))) return;
    switch (r.small(6))
    {
    case 0: case 1: case 2: put32(ram, 0x014657FCu, r.chance(4) ? clipWord(r) : 0u); break;
    case 3: put32(ram, 0x014657D8u, r.u32()); break;
    case 4: ram[g_cls + 0xCECu] = (uint8_t)(r.chance(2) ? 0u : r.u32()); break;
    default: put32(ram, 0x011E7130u, r.chance(2) ? 0u : r.u32()); break;
    }
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0)
{
    hazard(ram, r);
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    if (g_quiet) return;
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void stand(uint8_t *ram, R5900Context *c, uint64_t kind, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (++g_calls > g_limit) throw Stop{};
    if (g_bench)
    {
        SET_GPR_U64(c, 2, g_cls);
        return;
    }
    Rng r{record(ram, c, kind, target, ra, sp) | 1};
    const uint32_t k = r.small(4);
    const uint64_t v0 = k == 0 ? sxd(g_cls) : k == 1 ? sxd(g_obj) : r.next();
    scramble(ram, c, r, v0);
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp) { stand(ram, c, 0xCA11000000000000ULL, target, ra, sp); }
static void tailStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    stand(ram, c, 0x7A11000000000000ULL, target, ra, sp);
    c->pc = ra;
}
// the frame end's slot holding another function (scrRun's tail)
static void otherFrameEnd(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    stand(ram, c, 0x5107000000000000ULL, c->pc, GPR_U32(c, 31), GPR_U32(c, 29));
    c->pc = GPR_U32(c, 31);
}
namespace char104
{
    bool postDone(uint32_t obj)
    {
        g_log->push_back(0x9057000000000000ULL | obj);
        if (g_postMode < 2) return g_postMode == 1;
        return (mix(obj, g_log->size()) >> 40) & 1;
    }
}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        if (a == 0x013CF258u) return g_slot == 0 ? g_frameEnd[g_side] : g_slot == 1 ? &otherFrameEnd : nullptr;
        std::abort();
    }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntry[3] = {0x013CF258u, 0x013CF9A8u, 0x013CF9C8u};
static void setup(R5900Context &c, int fn)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntry[fn];
}
static PS2Runtime g_rt;
static bool runSide(int side, int fn, Body f, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c, fn);
    g_log = &log;
    g_side = side;
    g_calls = 0;
    try { f(g_ram[side], &c, &g_rt); log.push_back(0xE0DE0DE0ULL); return true; } catch (const Stop &) { return false; }
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static bool cmpRegs(const R5900Context &a, const R5900Context &b, int cs, int fn)
{
    for (int i : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31})
        if (std::memcmp(&a.r[i], &b.r[i], 16)) { std::printf("DIFF case %d fn %d: register %d\n", cs, fn, i); return false; }
    for (int i = 20; i < 32; ++i)
        if (fbits(a.f[i]) != fbits(b.f[i])) { std::printf("DIFF case %d fn %d: f%d\n", cs, fn, i); return false; }
    if (a.pc != b.pc) { std::printf("DIFF case %d fn %d: pc old %08x new %08x\n", cs, fn, a.pc, b.pc); return false; }
    return true;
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
    g_frameEnd[0] = decomp_scriptvm::frameEnd;
    g_frameEnd[1] = script_frame::frameEnd;
    const Body fns[3][2] = {{decomp_scriptvm::frameEnd, script_frame::frameEnd}, {decomp_scriptvm::scrRun, script_frame::scrRun}, {decomp_scriptvm::scrRunM, script_frame::scrRunM}};
    static const char *names[3] = {"frameEnd", "scrRun", "scrRunM"};
    if (iters > 0)
    {
        // worlds on the paths named, built outside the timed loops for both sides: the frame end of each of the seven cases
        // (clip mode off, the wait word 0, the class byte set, the slot the side's own), scrRun of a type-0x4b8 object, scrRunM(3)
        g_hazardOn = false;
        g_bench = true;
        g_quiet = true;
        g_limit = 1000000u;
        std::vector<uint64_t> log;
        Rng r{0x5EEDULL};
        double tot[3][2] = {};
        for (int fn = 0; fn < 3; ++fn)
            for (int k = 0; k < (fn == 0 ? 7 : 1); ++k)
            {
                makeWorld(r, fn);
                put32(g_ram[0], 0x014657FCu, 0u);
                put32(g_ram[0], 0x011E7130u, 0u);
                for (uint32_t i = 0; i < 24; ++i) put32(g_ram[0], 0x0146AC20u + 4u * i, kCases[fn == 0 ? k : 6]);
                g_ram[0][g_obj + 8u] = 10u;
                g_ram[0][g_cls + 0xCECu] = 1u;
                g_entry.r[4][0] = fn == 2 ? 3u : sxd(g_obj);
                g_slot = 0; g_postMode = 0;
                std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
                double ns[2] = {1e30, 1e30};
                for (int rep = 0; rep < 7; ++rep)
                    for (int side = 0; side < 2; ++side)
                    {
                        R5900Context c;
                        const int n = iters / 20 + 1;
                        const auto t0 = std::chrono::steady_clock::now();
                        for (int i = 0; i < n; ++i) { log.clear(); runSide(side, fn, fns[fn][side], c, log); }
                        ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n);
                    }
                tot[fn][0] += ns[0]; tot[fn][1] += ns[1];
            }
        std::printf("BENCH frameEnd (the 7 cases summed, instant callees) old %.1f new %.1f ns; scrRun old %.1f new %.1f ns; scrRunM(3) old %.1f new %.1f ns (best of 7)\n",
                    tot[0][0], tot[0][1], tot[1][0], tot[1][1], tot[2][0], tot[2][1]);
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazardN = 0, stopped = 0, tails = 0;
    unsigned per[3] = {}, perBad[3] = {};
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 3; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_hazardOn = g_rng.chance(2);
            g_quiet = g_rng.chance(2);
            hazardN += g_hazardOn;
            makeWorld(g_rng, fn);
            std::vector<uint64_t> log[2];
            R5900Context c[2];
            const bool ret0 = runSide(0, fn, fns[fn][0], c[0], log[0]);
            const bool ret1 = runSide(1, fn, fns[fn][1], c[1], log[1]);
            stopped += !ret0;
            ++done; ++per[fn];
            bool ok = true;
            if (log[0] != log[1])
            {
                ok = false;
                size_t i = 0;
                while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
                std::printf("DIFF case %d fn %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, fn, i, log[0].size(), log[1].size(),
                            (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            }
            for (size_t i = 0; i < log[0].size(); ++i) { calls += (log[0][i] >> 48) == 0xCA11; tails += (log[0][i] >> 48) == 0x7A11; }
            if (ok && ret0 && ret1) ok &= cmpRegs(c[0], c[1], cs, fn);
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            ok &= cmpRegion(g_entrySp, g_winHi, "caller frame", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            for (const auto &p : kPages) ok &= cmpRegion(p[0], p[1], "page", cs);
            if ((cs & 15) == 0) { ok &= cmpRegion(0, g_winLo, "all", cs); ok &= cmpRegion(g_entrySp, PS2_RAM_SIZE, "all", cs); }
            if (!ok) { ++bad; ++perBad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) goto out; }
            else std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
        }
out:
    for (int fn = 0; fn < 3; ++fn) std::printf("FN %d %u %u\n", fn, per[fn], perBad[fn]);
    std::printf("RESULT %u %u %u %u %u %u 0\n", done, bad, calls, hazardN, stopped, tails);
    return 0;
}
'''


def main():
    for k, v in (('NEWS', NEWS), ('MUTANTS', MUTANTS), ('DECOMP_EXTRA', DECOMP_EXTRA), ('old_body', old_body), ('WORLD', WORLD), ('TAIL', TAIL)):
        setattr(H, k, v)
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=41)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = H.build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = H.build(tmp, a.mutant, '-O1', a.cov)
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
                for l in unrun[:200]:
                    print('  ' + l.rstrip())
    tot = [0] * 7
    per = [[0, 0] for _ in range(3)]
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('FN'):
                _, fn, n, b = line.split()
                per[int(fn)][0] += int(n)
                per[int(fn)][1] += int(b)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for i, nm in enumerate(('frameEnd', 'scrRun', 'scrRunM')):
        print('  %-28s %6d cases, %d differ' % (nm, per[i][0], per[i][1]))
    print('%d guest calls, %d cases with callee hazard writes, %d runs stopped at their call limit, %d tail jumps' % tuple(tot[2:6]))
    print('nb41_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
