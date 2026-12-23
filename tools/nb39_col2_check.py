#!/usr/bin/env python3
"""nb39_col2_check.py (round NB39, docs/decomp_nb39.md): game/overrides/coll_leaves.cpp (getLayoutClassCollisionIndepSurfBoundary
0x1119248, GetCollisionDBSurfBoundary 0x11193c8, GetCollisionDBAttributeAdr 0x1125b30, CollisionObjectJudgeCallbackExceptPluralObj
0x11288d0, and the attribute lookup PF13's direct call uses) against the bodies it replaces: decomp_collision.cpp at git 70097c30
(nb38) through the slots' dispatchers as the release runs them (indepBoundarySw / surfBoundarySw -> round D3's adapters with d1native
on, attributeAdrSw / exceptPluralSw -> D3's; their fall-backs to round 39 / NB11's bodies: indepSurfBoundary, surfBoundaryEntry,
attributeAdr). The old pieces are cut out of that file by their own text (old_body()); the build, the driver's head and main are
nb39_col1_check.py's (the same compiler flags, both float modes).

The world (both sides the same bytes): objects of every kind 0..31 (their layout class at +0x20 / +0x90 or none: then the
class's words are read from the low 8 KB), the class's collision work (the parts' caches: a boundary cache at +0x48 of each
0x60 bytes, the fixed boundaries' cache at +0x70; made flags 0 / 1, entries of any bits, a radius of any bits: big, tiny, NaN,
infinite), the collision record's tables (the 0x90-byte parts with short / long ids, the faces, the attributes), surface ids
skinned or fixed, the result's address aligned or not (a word), plural lists (count -2..12, the object listed or not).

Callees: the original's code (sotc_decomp::callRecompiled: the boundary record not made yet) is a stand-in both sides share: it
records what a callee can read by the EABI (the target, ra, sp; a0-a3 / t0-t3, s0-s8, gp at 128 bits; a hash of the world),
then from a generator seeded by that record: one time in three a write into the world the body reads later (a made flag, an
entry, a radius), v0 an address in the world or any word, the caller-saved registers scrambled (one case in two "quiet": v0
only). The direct lookup (PF13): coll_leaves::attributeDirect against D3's attributeAdrDirect (v0 and the epoch it counts).

Compared after the call: the call records in order; every byte of the world (the arena, the stack window, the low 8 KB) and,
every 16th case, all 32 MB; every register (GPRs at 128 bits, hi / lo, f0-f31, fcr31, VU0, ACC, Q, status, pc); whether the
collision caches' epoch moved.

Not generated (written out as not proven): ids, results, classes or lists outside main RAM (the old adapters sent those to G's
slow paths; the new code reads the 32 MB block; they are the game's records and stack).

usage: nb39_col2_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb39_col1_check as C  # noqa: E402  (the build, the driver's head, main)

NAMES = ('IndepSurfBoundary', 'SurfBoundary', 'AttributeAdr', 'ExceptPluralObj', 'attributeDirect')

MUTANTS = {
    1: ('coll_leaves.cpp', '        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0u, 0x90u};',
        '        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0x20u, 0x20u, 0u, 0u, 0x90u};'),
    2: ('coll_leaves.cpp', '        return index < 14u && kOffset[index] != 0u ? object + kOffset[index] : 0u;', '        return index < 13u && kOffset[index] != 0u ? object + kOffset[index] : 0u;'),
    3: ('coll_leaves.cpp', '        const uint32_t cache = g.word(g.word(cls + 0x174u) + 0x24u) + part * 0x60u + 0x48u;', '        const uint32_t cache = g.word(g.word(cls + 0x174u) + 0x24u) + part * 0x60u + 0x30u;'),
    4: ('coll_leaves.cpp', '        b = g.word(cache + 0x14u) + surface * 16u;', '        b = g.word(cache + 0x14u) + surface * 8u;'),
    29: ('coll_leaves.cpp', '        if (g.byte(g.word(cache + 8u) + surface) == 0u)\n            return false;', '        if (g.byte(g.word(cache + 8u) + surface) == 1u)\n            return false;'),
    5: ('coll_leaves.cpp', '        return t.get(2);', '        return t.get32(2);'),
    6: ('coll_leaves.cpp', '            if (g.word(list + 4u + static_cast<uint32_t>(i) * 4u) == object)', '            if (g.word(list + 8u + static_cast<uint32_t>(i) * 4u) == object)'),
    7: ('coll_leaves.cpp', '        t.set(2, b);\n        c->pc = ra;', '        t.set64(2, b);\n        c->pc = ra;'),
    8: ('coll_leaves.cpp', '                b = static_cast<uint32_t>(original(t, kBoundary, kSurfBoundary + 0x70u, sp - 0x40u));', '                b = static_cast<uint32_t>(original(t, kBoundary, kSurfBoundary + 0x70u, sp - 0x30u));'),
    9: ('coll_leaves.cpp', '            const float square = made || b == 0u ? fmul(radius, radius) : radius * radius;', '            const float square = fmul(radius, radius);'),
    10: ('coll_leaves.cpp', '            const float square = made || b == 0u ? fmul(radius, radius) : radius * radius;', '            const float square = radius * radius;'),
    11: ('coll_leaves.cpp', '            t.setF(0, square);\n', ''),
    12: ('coll_leaves.cpp', '            v0 = sx(b);', '            v0 = b;'),
    13: ('coll_leaves.cpp', '            const uint32_t cache = g.word(cls + 0x174u) + 0x70u;', '            const uint32_t cache = g.word(cls + 0x174u) + 0x58u;'),
    14: ('coll_leaves.cpp', '            const uint32_t entry = g.word(g.word(part * 0x90u + parts + 0x54u) + surface * 4u);', '            const uint32_t entry = g.word(g.word(part * 0x90u + parts + 0x54u) + surface * 2u);'),
    15: ('coll_leaves.cpp', '        t.set(2, attributeOf(Block{block}, t.get32(4)));\n        c->pc = t.get32(31);', '        t.set(2, attributeOf(Block{block}, t.get32(4)));\n        c->pc = t.get32(31) + 4u;'),
    16: ('coll_leaves.cpp', '                std::memcpy(&v0, &record, 8); // lq v0', '                std::memcpy(&v0, &record, 4); // lq v0'),
    17: ('coll_leaves.cpp', '        t.set64(2, v0);\n        t.set(31, ra);\n        t.set(29, sp);\n        c->pc = ra;\n    }\n\n    using coll_filters::attributeOf', '        t.set64(2, v0);\n        t.set(31, ra);\n        c->pc = ra;\n    }\n\n    using coll_filters::attributeOf'),
    18: ('coll_filters.h', '            index = g.byte(record + 8u) != 0u ? g.half(surface * 0x14u + list) : g.word(surface * 0x34u + list + 0x30u);',
         '            index = g.byte(record + 9u) != 0u ? g.half(surface * 0x14u + list) : g.word(surface * 0x34u + list + 0x30u);'),
    19: ('coll_filters.h', '            index = g.word(g.word(surface * 4u + g.word(record + 0x54u)) * 0x40u + g.word(tables + 0x18u) + 0x3Cu);',
         '            index = g.word(g.word(surface * 4u + g.word(record + 0x54u)) * 0x40u + g.word(tables + 0x18u) + 0x38u);'),
    20: ('coll_filters.h', '        return g.word(tables + 0x34u) + index * 16u;', '        return g.word(tables + 0x30u) + index * 16u;'),
    21: ('coll_leaves.cpp', '        if (count)\n            ++decomp_collision::g_guestRuns;', '        ++decomp_collision::g_guestRuns;'),
    22: ('coll_leaves.cpp', '        for (int32_t i = 0; i < n; ++i)\n            if (g.word(list + 4u', '        for (int32_t i = 1; i < n; ++i)\n            if (g.word(list + 4u'),
    23: ('coll_leaves.cpp', '        uint64_t v0 = 1u;\n        for', '        uint64_t v0 = 2u;\n        for'),
    24: ('coll_leaves.cpp', '        const uint32_t part = (w1 >> 24) & 0x7Fu, surface = w1 & 0x00FFFFFFu;\n        uint64_t v0;', '        const uint32_t part = (w1 >> 24) & 0xFFu, surface = w1 & 0x00FFFFFFu;\n        uint64_t v0;'),
    25: ('coll_leaves.cpp', '            if (made)\n', '            if (b == 1u)\n'),
    26: ('coll_leaves.cpp', '        t.set(2, attributeOf(Block{block}, t.get32(4)));', '        t.set(2, attributeOf(Block{block}, t.get32(5)));'),
    27: ('coll_leaves.cpp', '        const int32_t n = static_cast<int32_t>(g.word(list));', '        const uint32_t n = g.word(list);'),
    30: ('coll_leaves.cpp', '            const float square = made || b == 0u ? fmul(radius, radius) : radius * radius;', '            const float square = made ? fmul(radius, radius) : radius * radius;'),  # (NB39 A3: the cached record at 0)
    28: ('coll_leaves.cpp', '            g.flt(out + 0xCu, square);', '            g.flt(out + 0x8u, square);'),
}

SOTC_DECOMP = C.SOTC_DECOMP.replace(
    '    inline void callRecompiled(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t, uint32_t) { std::abort(); }',
    '    void callRecompiled(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t address, uint32_t ra, uint32_t sp);\n'
    '    inline int lane(const PS2Runtime *rt) { return ps2_worker::isShell(rt) ? 1 : 0; }')


def fn(t, sig):
    """a 4-space-indented function of the old file from its signature line to its closing brace"""
    assert t.count(sig) == 1, sig
    i = t.index(sig)
    i = t.rindex('\n', 0, i) + 1
    j = t.index('\n    }\n', i) + len('\n    }\n')
    return t[i:j]


def old_body():
    t = subprocess.run(['git', '-C', C.WT, 'show', '%s:game/overrides/decomp_collision.cpp' % C.OLD_REV], capture_output=True, text=True, check=True).stdout
    a = C.cut(t, '    uint64_t g_guestRuns = 0, g_guestRunsW = 0;\n', '    // GetLayoutClass (0x10f1a20) as host code (round NB11)')
    parts = [a,
             '    constexpr uint32_t kBoundary = 0x01119248u;\n    constexpr uint32_t kSurfBoundary = 0x011193C8u;\n',
             fn(t, '    inline uint32_t layoutClassOf(uint32_t object, uint32_t kind)'),
             fn(t, '    inline bool layoutClass(const G g, uint32_t object, uint32_t &out)'),
             fn(t, '    uint32_t boundary(const G g, uint32_t cls, uint32_t index, uint32_t surface, uint32_t ra, uint32_t sp)\n    {'),
             fn(t, '    void indepSurfBoundary(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)\n    {'),
             fn(t, '    uint64_t surfBoundary(const G g, uint32_t out, uint32_t id, uint32_t ra, uint32_t spIn)\n    {'),
             fn(t, '    void surfBoundaryEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)\n    {'),
             fn(t, '    bool attributeAddress(const G g, uint32_t id, uint32_t &out)\n    {'),
             fn(t, '    void attributeAdr(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)\n    {'),
             fn(t, '    uint64_t exceptPlural(const G g, uint32_t object, uint32_t list)\n    {'),
             fn(t, '    inline uint32_t d1Bits(float f)\n    {')]
    d0 = C.cut(t, '    // G::plain\'s test (main RAM below 32 MB, the size included).\n', '    PS2_FORCE_INLINE float d2Fb(uint32_t b)\n')
    d3 = C.cut(t, '    D1_COUNTER(c_d3Modified, "collision.entryModified");\n', '    // GetLayoutClass (0x10f1a20): layoutClassOf (always true, round NB11).\n')
    d3 += fn(t, '    inline bool d3LayoutClass(const d1::Mem &m, uint32_t object, uint32_t &out)\n    {')
    d3 += C.cut(t, '    // GetCollisionDBAttributeAdr (attributeAddress, computed: its chain cache holds these words).\n', '    // ---- EntryModifiedManager (0x11478b8) ---')
    i = t.index('    void attributeAdrD3(uint8_t *rdram')
    d3 += C.cut(t[i:], '    void attributeAdrD3(uint8_t *rdram', '    // ---- manager_sub_01114C70 (the vertex fetcher) ----')
    d3 += C.cut(t, '    // boundary(): the cached record\'s address (0: not cached, the guest code makes it).\n', '\n}\n\n// ---- Round D3: clipCollisionKeep (0x111c078)')
    return ('#define COLL_STAT(name) do { } while (0)\nnamespace decomp_collision\n{\n    using sotc_decomp::returnTo;\n' + ''.join(parts) + '}\n'
            'namespace decomp_collision\n{\n' + d0 + d3 + '\n}\n')


WORLD = r'''
#include <csignal>
#include <unistd.h>
#include "lines67.h"
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kStackLo = 0x00700000u, kStackHi = 0x00702000u;
static const uint32_t kLowHi = 0x2000u;
static uint8_t *g_ram[2];
static int g_side;
static bool g_quiet, g_bench, g_slotOurs;
static std::vector<uint32_t> g_hazard; // words a callee may change
namespace ps2_worker { bool g_shell; }
namespace sotc_decomp { bool g_sw[4]; }
namespace sotc_decomp
{
    void finishGuestCall(uint8_t *, R5900Context *ctx, PS2Runtime *, uint32_t ra, uint32_t sp) { std::abort(); }
    void workerCall(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t) { std::abort(); }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t) { std::abort(); }
}
static uint32_t alloc(Rng &r, uint32_t &top, uint32_t size, uint32_t align = 16u)
{
    top = (top + align - 1u) & ~(align - 1u);
    top += 16u * r.small(3);
    const uint32_t a = top;
    top += size;
    if (top > kArena + kArenaSize - 0x1000u) top = kArena + 0x100u;
    return a;
}
static void put32(uint32_t a, uint32_t v) { std::memcpy(g_ram[0] + (a & PS2_RAM_MASK), &v, 4); }
static void put16(uint32_t a, uint16_t v) { std::memcpy(g_ram[0] + (a & PS2_RAM_MASK), &v, 2); }
static uint32_t hashRange(int s, uint32_t lo, uint32_t hi)
{
    uint32_t h = 2166136261u;
    for (uint32_t a = lo; a < hi; a += 4) { uint32_t v; std::memcpy(&v, g_ram[s] + a, 4); h = (h ^ v) * 16777619u; }
    return h;
}
static std::vector<uint64_t> *g_log;
static uint32_t g_anyAddr[64];
static int g_nAny;
static void logReg(R5900Context *ctx, int r) { uint64_t a[2]; std::memcpy(a, &ctx->r[r], 16); g_log->push_back(a[0]); g_log->push_back(a[1]); }
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) return;
    g_log->push_back(0xCA11000000000000ull | target);
    g_log->push_back(((uint64_t)ra << 32) | sp);
    for (int r : {4, 5, 6, 7, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21, 22, 23, 28, 30}) logReg(ctx, r);
    g_log->push_back(hashRange(g_side, kArena, kArena + kArenaSize));
    uint64_t h = 1469598103934665603ull;
    for (size_t i = g_log->size() > 40 ? g_log->size() - 40 : 0; i < g_log->size(); ++i) h = (h ^ (*g_log)[i]) * 1099511628211ull;
    Rng q{h | 1};
    if (!g_hazard.empty() && q.chance(3))
    {
        const uint32_t a = g_hazard[q.small((uint32_t)g_hazard.size())];
        const uint32_t v = q.chance(2) ? q.small(2) * 0x01010101u : q.u32();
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
    const uint64_t v0 = q.chance(4) ? q.next() : (uint64_t)(g_nAny ? g_anyAddr[q.small(g_nAny)] + 16u * q.small(3) : kArena);
    SET_GPR_U64(ctx, 2, v0);
}
namespace sotc_decomp
{
    void callRecompiled(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t address, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = address;
        calleeStub(rdram, ctx, address, ra, sp);
        ctx->pc = ra;
    }
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
// the direct lookup as a body: v0 (SET_GPR_U32) and pc, as PF13's call leaves them
static void oldDirect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
{
    uint32_t v0;
    if (!decomp_collision::attributeAdrDirect(rdram, GPR_U32(ctx, 4), v0, GPR_U32(ctx, 6) & 1u)) std::abort();
    SET_GPR_U32(ctx, 2, v0);
    ctx->pc = GPR_U32(ctx, 31);
}
static void newDirect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
{
    SET_GPR_U32(ctx, 2, coll_leaves::attributeDirect(rdram, GPR_U32(ctx, 4), GPR_U32(ctx, 6) & 1u));
    ctx->pc = GPR_U32(ctx, 31);
}
static const Body kOld[NFN] = {decomp_collision::indepBoundarySw, decomp_collision::surfBoundarySw, decomp_collision::attributeAdrSw, decomp_collision::exceptPluralSw, oldDirect};
static const Body kNew[NFN] = {coll_leaves::indepBoundary, coll_leaves::surfBoundary, coll_leaves::attributeAdr, coll_leaves::exceptPlural, newDirect};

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
static uint32_t anyFloat(Rng &r)
{
    if (g_bench) return fbits(rf(r, 0.5, 20.0));
    if (r.chance(4)) // (squares that overflow / flush: the FPU's multiply and the plain one differ there)
    {
        static const uint32_t kSpecial[] = {0x60000000u, 0x7F7FFFFFu, 0x7F800000u, 0x7FC00000u, 0x1F000000u, 0x00400000u, 0x80000001u, 0xE0000000u, 0x5F800000u, 0x20000000u};
        return kSpecial[r.small(10)] ^ (r.chance(2) ? 0x80000000u : 0u);
    }
    return val(r, -100.0, 100.0);
}
static void fillAny(Rng &r, uint32_t a, uint32_t n) { for (uint32_t o = 0; o < n; o += 4u) put32(a + o, anyFloat(r)); }
// a cache: +8 the made flags (bytes 0 / 1), +0x14 the 16-byte entries
static void makeCache(Rng &r, uint32_t &top, uint32_t at, uint32_t n)
{
    const uint32_t flags = alloc(r, top, n + 4u, 4u), entries = alloc(r, top, n * 16u);
    put32(at + 8u, flags);
    put32(at + 0x14u, r.chance(3) && !g_bench ? 0u : entries); // (now and then 0: a made record at address 0; NB39 A3: 1 in 3)
    for (uint32_t i = 0; i < n; ++i) g_ram[0][flags + i] = g_bench ? 1u : (r.chance(3) ? 0u : (r.chance(8) ? (uint8_t)r.u32() : 1u));
    for (uint32_t i = 0; i < n; i += 4) g_hazard.push_back(flags + i);
    fillAny(r, entries, n * 16u);
    for (uint32_t i = 0; i < n; ++i) if (r.chance(4)) g_hazard.push_back(entries + i * 16u + 0xCu);
    if (g_nAny < 64) g_anyAddr[g_nAny++] = entries;
}
static const uint32_t kN = 16u; // parts, surfaces, entries
// an object with its class's work and record; returns the object
static uint32_t makeObject(Rng &r, uint32_t &top)
{
    const uint32_t obj = alloc(r, top, 0x300u);
    for (uint32_t o = 0; o < 0x300u; o += 4u) put32(obj + o, r.u32());
    uint32_t kind = 9u + r.small(14);
    if (r.chance(8)) kind = r.small(32);
    if (g_bench) kind = 9u;
    g_ram[0][obj + 8u] = (uint8_t)kind;
    for (uint32_t off : {0x20u, 0x90u, 0u})
    {
        const uint32_t cls = off ? obj + off : 0u; // (0: no class; its words are read from the low 8 KB)
        const uint32_t work = alloc(r, top, 0x90u), partCaches = alloc(r, top, kN * 0x60u);
        fillAny(r, work, 0x90u);
        put32(work + 0x24u, partCaches);
        for (uint32_t p = 0; p < kN; ++p) makeCache(r, top, partCaches + p * 0x60u + 0x48u, kN);
        makeCache(r, top, work + 0x70u, kN);
        const uint32_t rec = alloc(r, top, 0x30u), tables = alloc(r, top, 0x40u), parts = alloc(r, top, kN * 0x90u);
        put32(rec + 0x20u, tables);
        put32(tables + 8u, parts);
        const uint32_t faces = alloc(r, top, kN * 0x40u), attrs = alloc(r, top, kN * 16u);
        put32(tables + 0x18u, faces);
        put32(tables + 0x34u, attrs);
        for (uint32_t f = 0; f < kN; ++f) put32(faces + f * 0x40u + 0x3Cu, r.small(kN));
        for (uint32_t p = 0; p < kN; ++p)
        {
            const uint32_t pr = parts + p * 0x90u;
            g_ram[0][pr + 8u] = r.chance(2) ? 1u : 0u;
            const uint32_t list = alloc(r, top, kN * 0x34u + 0x40u), recs = alloc(r, top, kN * 4u);
            put32(pr + 0x14u, list);
            put32(pr + 0x54u, recs);
            for (uint32_t s = 0; s < kN; ++s)
            {
                put16(list + s * 0x14u, (uint16_t)r.small(kN));
                put32(list + s * 0x34u + 0x30u, r.small(kN));
                put32(recs + s * 4u, r.small(kN));
            }
        }
        if (off)
        {
            put32(cls + 0x174u, work);
            put32(cls + 0x184u, rec);
        }
        else
        {
            put32(0x174u, work);
            put32(0x184u, rec);
        }
    }
    return obj;
}

static void makeCase(Rng &r, int fn, R5900Context &c)
{
    g_hazard.clear();
    g_nAny = 0;
    std::memset(g_ram[0] + kArena, 0, kArenaSize);
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(a, r.chance(2) ? 0u : r.u32());
    uint32_t top = kArena + 0x100u;
    randCtx(r, c);
    const uint32_t sp = kStackHi - 0x100u - 16u * r.small(16);
    setReg(c, 29, sp);
    setReg(c, 31, 0x01000000u + 4u * r.small(0x100000u));
    ps2_worker::g_shell = !g_bench && r.chance(8);
    const uint32_t obj = makeObject(r, top);
    const uint32_t id = alloc(r, top, 8u, 8u);
    put32(id, r.chance(16) ? makeObject(r, top) : obj);
    const bool skinned = g_bench ? fn == 1 : r.chance(2);
    put32(id + 4u, (skinned ? 0x80000000u : 0u) | (r.small(kN) << 24) | (r.chance(2) ? 0u : r.small(kN)) | (r.chance(16) ? (r.u32() & 0x7F000000u) : 0u));
    if (fn == 0)
    {
        uint32_t cls = obj + (r.chance(2) ? 0x20u : 0x90u);
        if (r.chance(10)) cls = 0u;
        setReg(c, 4, cls); setReg(c, 5, r.small(kN)); setReg(c, 6, r.small(kN));
    }
    else if (fn == 1)
    {
        const uint32_t out = alloc(r, top, 0x20u) + (r.chance(4) && !g_bench ? 4u * r.small(4) : 0u);
        setReg(c, 4, out); setReg(c, 5, id);
    }
    else if (fn == 2 || fn == 4)
    {
        setReg(c, 4, id);
        setReg(c, 6, r.u32());
    }
    else
    {
        const int32_t n = g_bench ? 6 : (int32_t)r.small(14) - 2;
        const uint32_t list = alloc(r, top, 4u + 4u * 14u, 4u);
        put32(list, (uint32_t)n);
        for (int32_t i = 0; i < 14; ++i) put32(list + 4u + 4u * i, r.chance(3) ? obj + 16u * r.small(3) : r.u32());
        setReg(c, 4, obj); setReg(c, 5, list);
    }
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
        if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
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
    const char *names[NFN] = {"IndepSurfBoundary (made)", "SurfBoundary skinned (made)", "AttributeAdr", "ExceptPluralObj 6 listed", "attributeDirect"};
    for (int fn = 0; fn < NFN; ++fn)
    {
        Rng r{0x5EEDULL + (uint64_t)fn * 77};
        R5900Context c0;
        makeCase(r, fn, c0);
        // (one block and one context for both sides, the sides alternating rep by rep, the least time of each kept)
        double ns[2] = {1e30, 1e30};
        R5900Context c = c0;
        for (int rep = 0; rep < 16; ++rep)
            for (int s = 0; s < 2; ++s)
            {
                g_side = s;
                const Body f = s ? kNew[fn] : kOld[fn];
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i)
                {
                    std::memcpy(&c.r[4], &c0.r[4], 16 * 3);
                    f(g_ram[0], &c, nullptr);
                }
                const double d = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                if (d < ns[s]) ns[s] = d;
            }
        std::printf("  %-52s old %7.1f ns  new %7.1f ns\n", names[fn], ns[0], ns[1]);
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
    sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = sotc_decomp::g_sw[2] = sotc_decomp::g_sw[3] = true; // the release: d1native on
    std::vector<uint64_t> logs[2];
    if (iters > 0)
    {
        g_log = &logs[0];
        bench(iters);
        return 0;
    }
    unsigned done[NFN] = {}, bad[NFN] = {}, calls = 0, made = 0, worker = 0, unaligned = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        const int fn = only >= 0 ? only : cs % NFN;
        R5900Context c[2];
        makeCase(g_rng, fn, c[0]);
        c[1] = c[0];
        g_quiet = g_rng.chance(2);
        if (fn == 4) ps2_worker::g_shell = false; // (PF13's direct calls: the game thread's)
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
            const uint64_t e0 = decomp_collision::g_guestRuns + decomp_collision::g_guestRunsW;
            (s ? kNew[fn] : kOld[fn])(g_ram[s], &c[s], nullptr);
            moved[s] = decomp_collision::g_guestRuns + decomp_collision::g_guestRunsW != e0;
        }
        ++done[fn];
        worker += ps2_worker::g_shell;
        unaligned += fn == 1 && (GPR_U32(&c[0], 4) & 15u) != 0u;
        bool ok = cmpCtx(cs, fn, c);
        if (logs[0] != logs[1])
        {
            ok = false;
            std::printf("DIFF case %d fn %d: call records (%zu / %zu words)\n", cs, fn, logs[0].size(), logs[1].size());
            for (size_t i = 0; i < logs[0].size() && i < logs[1].size(); ++i)
                if (logs[0][i] != logs[1][i]) { std::printf("  word %zu old %016llx new %016llx\n", i, (unsigned long long)logs[0][i], (unsigned long long)logs[1][i]); break; }
        }
        for (uint64_t w : logs[0]) { calls += (w >> 48) == 0xCA11; made += (w >> 48) == 0xCA11 && (uint32_t)w == 0x01119248u; }
        if (moved[0] != moved[1]) { ok = false; std::printf("DIFF case %d fn %d: epoch moved old %d new %d\n", cs, fn, moved[0], moved[1]); }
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
    std::printf(" %u %u %u %u\n", calls, made, worker, unaligned);
    return 0;
}
'''

C.TAG = 'col2'
C.NAMES = NAMES
C.NF = len(NAMES)
C.NEWS = ('coll_filters.h', 'coll_leaves.cpp')  # (NB39 A3: attributeOf moved to coll_filters.h)
C.EXTRA_FILES = {'coll_plane.h': open(os.path.join(C.WT, 'game/overrides/coll_plane.h')).read()}
C.MUTANTS = MUTANTS
C.SOTC_DECOMP = SOTC_DECOMP
C.old_body = old_body
C.WORLD = WORLD
C.TAIL = TAIL
C.EXTRA = "%d calls into the original's code (%d of them 0x1119248's), %d cases on the worker lane, %d results not 16-aligned"

if __name__ == '__main__':
    C.main()
