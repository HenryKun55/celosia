#!/usr/bin/env python3
"""nb39_col4_check.py (round NB39, docs/decomp_nb39.md): game/overrides/coll_plane.cpp / coll_plane.h (EntryModifiedManager
0x11478b8, manager_sub_01114C70 the vertex fetch 0x1114c70, GetCollisionDBPlane 0x11257a0) against the bodies they replace:
decomp_collision.cpp at git 70097c30 (nb38) through the slots' dispatchers as the release runs them (entryModifiedSw /
verticesIndepSw / collisionPlaneSw -> round D3's adapters entryModifiedD3 / verticesIndepD3 / collisionPlaneD3, d1native on;
their fall-backs to round 39 / 40 / NB11's bodies entryModifiedEntry / verticesIndepEntry / collisionPlane: the fixed surface's
plane made after the guest's vertex fetch, and G's slow paths). The old pieces are cut out of that file by their own text
(old_body()); the build, the driver's head and main are nb39_col1_check.py's (the same compiler flags, both float modes).

The world (both sides the same bytes): objects of every kind 0..31 (their layout class at +0x20 / +0x90, or none: then the
class's words are read from the low 8 KB, where 0x15c / 0x174 / 0x184 hold a class's), the class's part matrices (+0x15c, any
floats: one in eight special: huge, tiny, NaN, infinite, denormal), collision work (+0x24 the parts' caches: the vertex cache
at +0, the planes' at +0x30; the fixed planes' cache at +0x58) and record (+0x184 -> +0x20: the 0x90-byte parts with packed /
float vertices, short / long ids, the faces, the fixed surfaces' plane indices at +0x54). A cache: a modified count 0..40, made
flags 0 / 1 / any byte, the list's index size 1 / 2 / 4 / another (0, 3, -1, any), its list, entries of any bits. Surface ids
skinned or fixed; out / idx (0 one time
in four) 16-aligned or not.

Callees: the fixed surface's vertex fetch (manager_sub_01116108, sotc_decomp::callGuest) is a stand-in both sides share: it
records what a callee can read by the EABI (the target, ra, sp; a0-a3 / t0-t3, s0-s8, gp at 128 bits; a hash of the arena),
then from a generator seeded by that record: its result (three vertex entry addresses at a0, their indices at a1), one time in
three a write into the world the body reads later (a made flag, a count, an entry), v0 any word, the caller-saved registers
and VU0's Q / status scrambled (one case in two "quiet": v0 only).

Compared after the call: the call records in order; every byte of the world (the arena, the stack window, the low 8 KB) and,
every 16th case, all 32 MB; every register (GPRs at 128 bits, hi / lo, f0-f31, fcr31, VU0, ACC, Q, status, pc); whether the
collision caches' epoch moved.

Not generated (written out as not proven): ids, caches, lists, records, classes, out / idx or the stack outside main RAM (the
old adapters sent those to G's slow paths; the new code reads the 32 MB block; they are the game's records and stack), with a
list entry or a flag past it (D3's d3ModifiedOk test: the same); vf0 other than (0, 0, 0, 1) (VU0's constant register: the
old fixed-surface plane read it from the context, D3's used the constant, the new code the constant in both).

usage: nb39_col4_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb39_col1_check as C  # noqa: E402  (the build, the driver's head, main)

NAMES = ('EntryModifiedManager', 'VerticesIndep', 'GetCollisionDBPlane')
H = 'coll_plane.h'
P = 'coll_plane.cpp'

MUTANTS = {
    1: (H, '        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0u, 0x90u};',
        '        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x20u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0u, 0x90u};'),
    2: (H, '        return index < 14u && kOffset[index] != 0u ? object + kOffset[index] : 0u;', '        return index < 15u && kOffset[index] != 0u ? object + kOffset[index] : 0u;'),
    3: (H, '        g.word(cache, n + 1u);', '        g.word(cache, n + 2u);'),
    4: (H, '        if (size == 1)\n            g.byte(list + n, static_cast<uint8_t>(idx));', '        if (size == 1)\n            g.byte(list + n + 1u, static_cast<uint8_t>(idx));'),
    5: (H, '            std::memcpy(g.p<uint8_t>(list + n * 2u), &h, 2);', '            std::memcpy(g.p<uint8_t>(list + n * 2u), &h, 1);'),
    6: (H, '        else if (size == 4)\n            g.word(list + n * 4u, idx);', '        else if (size >= 4)\n            g.word(list + n * 4u, idx);'),
    7: (H, '        g.byte(flags + idx, 1u);\n        return n;', '        g.byte(flags + idx, 2u);\n        return n;'),
    8: (H, '        g.byte(flags + idx, 1u);\n        return n;', '        g.byte(flags + idx, 1u);\n        return n + 1u;'),
    9: (H, '    inline uint32_t partCache(const Block &g, uint32_t cls, uint32_t part) { return g.word(g.word(cls + 0x174u) + 0x24u) + part * 0x60u; }',
        '    inline uint32_t partCache(const Block &g, uint32_t cls, uint32_t part) { return g.word(g.word(cls + 0x174u) + 0x24u) + part * 0x30u; }'),
    10: (H, '        const uint32_t matrix = g.word(cls + 0x15Cu) + part * 0x40u;', '        const uint32_t matrix = g.word(cls + 0x15Cu) + part * 0x30u;'),
    11: (H, '        const bool packed = g.byte(record + 9u) != 0u, shortIds = g.byte(record + 8u) != 0u;', '        const bool packed = g.byte(record + 8u) != 0u, shortIds = g.byte(record + 9u) != 0u;'),
    12: (H, '            const uint32_t id = shortIds ? g.half(faces + surface * 20u + 2u + k * 2u) : g.word(faces + surface * 0x34u + k * 4u);',
         '            const uint32_t id = shortIds ? g.half(faces + surface * 20u + k * 2u) : g.word(faces + surface * 0x34u + k * 4u);'),
    13: (H, '            if (idx != 0u)\n                g.word(idx + k * 4u, id);', '            if (idx != 0u)\n                g.word(idx + k * 4u, k);'),
    14: (H, '            if (g.byte(g.word(cache + 8u) + id) == 0u)\n            {\n                const uint32_t verts', '            if (g.byte(g.word(cache + 8u) + id) != 1u)\n            {\n                const uint32_t verts'),
    15: (H, '                    const V f = pmul(_mm_setr_ps(static_cast<float>(g.shalf(src)), static_cast<float>(g.shalf(src + 2u)), static_cast<float>(g.shalf(src + 4u)), 0.0f),',
         '                    const V f = pmul(_mm_setr_ps(static_cast<float>(g.half(src)), static_cast<float>(g.shalf(src + 2u)), static_cast<float>(g.shalf(src + 4u)), 0.0f),'),
    16: (H, '                    const V sm = pmul(f, ps2VuNormalize(g.q(so + 0x10u)));', '                    const V sm = pmul(f, g.q(so + 0x10u));'),
    17: (H, '                    p = sel<7>(sm, padd(sm, ps2VuNormalize(g.q(so))));', '                    p = sel<7>(sm, padd(sm, ps2VuNormalize(g.q(so + 0x10u))));'),  # (NB39: the first, the sel left out, was equivalent: w is set to 1 after)
    18: (H, '                    l.f0 = 1.0f;\n                    l.f0Set = true;\n', ''),
    19: (H, '                    l.f1 = g.flt(src + 4u);', '                    l.f1 = g.flt(src + 8u);'),
    20: (H, '                    l.f0 = g.flt(src + 8u);', '                    l.f0 = g.flt(src + 4u);'),
    21: (H, '                if (packed || shortIds)\n                    p = sel<8>(p, splat(1.0f));', '                if (packed)\n                    p = sel<8>(p, splat(1.0f));'),
    22: (H, '                const V c = ps2VuNormalize(p);', '                const V c = p;'),
    23: (H, '                V r = pmul(ps2VuNormalize(g.q(matrix)), bc<0>(c));', '                V r = pmul(g.q(matrix), bc<0>(c));'),
    24: (H, '                r = padd(r, pmul(ps2VuNormalize(g.q(matrix + 0x20u)), bc<2>(c)));', '                r = padd(r, pmul(ps2VuNormalize(g.q(matrix + 0x20u)), bc<1>(c)));'),
    25: (H, '                g.q(dst, padd(r, pmul(ps2VuNormalize(g.q(matrix + 0x30u)), bc<3>(c))));', '                g.q(dst, psub(r, pmul(ps2VuNormalize(g.q(matrix + 0x30u)), bc<3>(c))));'),  # (NB39: the first, vadd, was equivalent: both operands VU0 results)
    26: (H, '                entryModified(g, cache, id);\n            }', '            }'),
    27: (H, '        if (g.byte(flags + ids[0]) == 0u || g.byte(flags + ids[1]) == 0u || g.byte(flags + ids[2]) == 0u)',
         '        if (g.byte(flags + ids[0]) == 0u || g.byte(flags + ids[1]) == 0u)'),
    28: (H, '            g.word(out + k * 4u, table + ids[k] * 16u);', '            g.word(out + k * 4u, table + ids[k] * 4u);'),
    29: (H, '            return sel<7>(keep, psub(pmul(yzx(a), zxy(b)), pmul(yzx(b), zxy(a))));', '            return sel<7>(keep, psub(pmul(yzx(a), zxy(b)), pmul(zxy(b), yzx(a))));'),
    30: (H, '            return sel<7>(keep, vsub(vmul(yzx(a), zxy(b)), vmul(yzx(b), zxy(a))));', '            return sel<7>(keep, vsub(vmul(yzx(b), zxy(a)), vmul(yzx(a), zxy(b))));'),  # (NB39: the first, the plain ops there, was equivalent on the world's values)
    31: (H, '        auto mul = [](V a, V b) { return kClamped ? vmul(a, b) : pmul(a, b); };', '        auto mul = [](V a, V b) { return pmul(a, b); };'),
    32: (H, '        auto sub = [](V a, V b) { return kClamped ? vsub(a, b) : psub(a, b); };', '        auto sub = [](V a, V b) { return kClamped ? psub(a, b) : vsub(a, b); };'),
    33: (H, '        n = sel<8>(n, sub(n, n));', '        n = sel<1>(n, sub(n, n));'),  # (NB39: the first, the line left out, was equivalent: w is replaced before the store that counts)
    34: (H, '        const float length2 = lx(bc<3>(add(acc, mul(vf0, bc<2>(sq)))));', '        const float length2 = lx(bc<3>(add(acc, mul(vf0, bc<1>(sq)))));'),
    35: (H, '        q = ps2VuRsqrt(status, 1.0f, length2);', '        uint16_t st = status;\n        q = ps2VuRsqrt(st, 1.0f, length2);'),
    36: (H, '        const V n2 = g.q(slot);', '        const V n2 = g.q(slot + 0x10u);'),  # (NB39: the first, n for the reread, was equivalent: the same bytes)
    37: (H, '        d = sel<1>(d, add(d, bc<1>(d)));', '        d = add(d, bc<1>(d));'),
    38: (H, '        g.q(slot, sel<8>(n2, sub(minus, bc<0>(d))));', '        g.q(slot, sel<8>(n2, sub(minus, bc<1>(d))));'),
    39: (P, '        t.set(2, entryModified(Block{block}, t.get32(4), t.get32(5)));', '        t.set(3, entryModified(Block{block}, t.get32(4), t.get32(5)));'),  # (NB39: the first, set64, was equivalent: counts below 2^31)
    40: (P, '        if (l.f1Set)\n            c->f[1] = l.f1;', '        if (l.f0Set)\n            c->f[1] = l.f1;'),
    41: (P, '        if (g.byte(record + 9u) != 0u || g.byte(record + 8u) != 0u)\n            t.set64(2, 0u);', '        if (g.byte(record + 9u) != 0u)\n            t.set64(2, 0u);'),
    42: (P, '        else\n            t.set(2, out + 8u);', '        else\n            t.set(2, out + 4u);'),
    43: (P, '            const uint32_t cache = partCache(g, cls, part) + 0x30u;', '            const uint32_t cache = partCache(g, cls, part) + 0x48u;'),
    44: (P, '            if (g.byte(g.word(cache + 8u) + surface) == 0u)', '            if (g.byte(g.word(cache + 8u) + surface) == 1u)'),
    45: (P, '                vertices(g, sp, sp + 0x10u, cls, part, surface, l);', '                vertices(g, sp, 0u, cls, part, surface, l);'),
    46: (P, '                plane<false>(g, sp, normal, c->vu0_q, c->vu0_status);', '                plane<true>(g, sp, normal, c->vu0_q, c->vu0_status);'),
    47: (P, '                entryModified(g, cache, surface);\n                putFloats(c, l);', '                putFloats(c, l);'),
    48: (P, '                putFloats(c, l);\n            }\n        }\n        else', '            }\n        }\n        else'),
    49: (P, '            const uint32_t cache = g.word(cls + 0x174u) + 0x58u;', '            const uint32_t cache = g.word(cls + 0x174u) + 0x70u;'),
    50: (P, '            const uint32_t index = g.word(g.word(part * 0x90u + g.word(tables + 8u) + 0x54u) + surface * 4u);', '            const uint32_t index = g.word(g.word(part * 0x90u + g.word(tables + 8u) + 0x54u) + surface * 2u);'),
    51: (P, '            if (g.byte(g.word(cache + 8u) + index) == 0u)', '            if (g.byte(g.word(cache + 8u) + surface) == 0u)'),
    52: (P, 'g.word(tables + 0x14u),\n                                          g.word(tables + 0x18u) + index * 0x40u};', 'g.word(tables + 0x14u),\n                                          g.word(tables + 0x18u) + index * 0x30u};'),
    53: (P, '                const uint32_t args[8] = {sp + 0x20u, sp + 0x30u, work + 0x28u,', '                const uint32_t args[8] = {sp + 0x20u, sp + 0x30u, work + 0x24u,'),
    54: (P, '                for (int r = 0; r < 8; ++r)', '                for (int r = 0; r < 7; ++r)'),
    55: (P, '                t.call(kFixedVertices, kFixedVerticesRet, sp);', '                t.call(kFixedVertices, kFixedVerticesRet, spIn);'),
    56: (P, '                plane<true>(g, sp + 0x20u, normal, c->vu0_q, c->vu0_status);', '                plane<false>(g, sp + 0x20u, normal, c->vu0_q, c->vu0_status);'),
    57: (P, '                entryModified(g, cache, index);\n            }\n        }\n        t.set(31, ra);', '            }\n        }\n        t.set(31, ra);'),
    58: (P, '        t.set(29, spIn);\n        t.set(2, normal);', '        t.set(2, normal);'),
    59: (P, '        t.set(2, normal);\n        c->pc = ra;', '        t.set(2, normal ^ 0x10u);\n        c->pc = ra;'),  # (NB39: the first, set64, was equivalent: addresses below 2^31)
    60: (P, '        const uint32_t surface = w1 & 0x00FFFFFFu, part = (w1 >> 24) & 0x7Fu;', '        const uint32_t surface = w1 & 0x00FFFFFFu, part = (w1 >> 24) & 0xFFu;'),
    61: (P, '    void modifiedEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)\n    {\n        const Thread t{block, c, rt};\n        moved(rt);\n',
         '    void modifiedEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)\n    {\n        const Thread t{block, c, rt};\n'),
    62: (P, '                    t.set(4 + r, args[r]);', '                    t.set64(4 + r, args[r]);'),
}

SOTC_DECOMP = C.SOTC_DECOMP.replace(
    '    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }',
    '    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }\n' + r'''
    namespace vu
    {
        inline __m128 clamp(__m128 v) { return ps2VuNormalize(v); }
        inline __m128 mulN(__m128 a, __m128 b) { return ps2VuResult(_mm_mul_ps(a, b)); }
        inline __m128 addN(__m128 a, __m128 b) { return ps2VuResult(_mm_add_ps(a, b)); }
        inline __m128 subN(__m128 a, __m128 b) { return ps2VuResult(_mm_sub_ps(a, b)); }
        template <int L>
        inline __m128 lane(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
        struct Rows
        {
            __m128 r[4];
        };
        inline Rows clampRows(const __m128 *rows) { return {{clamp(rows[0]), clamp(rows[1]), clamp(rows[2]), clamp(rows[3])}}; }
        inline __m128 apply(const Rows &a, __m128 v, __m128 *acc = nullptr)
        {
            const __m128 c = clamp(v);
            __m128 t = mulN(a.r[0], lane<0>(c));
            t = addN(t, mulN(a.r[1], lane<1>(c)));
            t = addN(t, mulN(a.r[2], lane<2>(c)));
            if (acc)
                *acc = t;
            return addN(t, mulN(a.r[3], lane<3>(c)));
        }
    }
''')


def fn(t, sig):
    """a 4-space-indented function of the old file from its signature line to its closing brace"""
    assert t.count(sig) == 1, sig
    i = t.index(sig)
    i = t.rindex('\n', 0, i) + 1
    j = t.index('\n    }\n', i) + len('\n    }\n')
    return t[i:j]


def line(t, sig):
    assert t.count(sig) == 1, sig
    i = t.index(sig)
    i = t.rindex('\n', 0, i) + 1
    return t[i:t.index('\n', i) + 1]


def old_body():
    t = subprocess.run(['git', '-C', C.WT, 'show', '%s:game/overrides/decomp_collision.cpp' % C.OLD_REV], capture_output=True, text=True, check=True).stdout
    a = C.cut(t, '    uint64_t g_guestRuns = 0, g_guestRunsW = 0;\n', '    // GetLayoutClass (0x10f1a20) as host code (round NB11)')
    parts = ['    namespace vu = sotc_decomp::vu;\n', a,
             fn(t, '    inline uint32_t layoutClassOf(uint32_t object, uint32_t kind)'),
             fn(t, '    inline bool layoutClass(const G g, uint32_t object, uint32_t &out)'),
             line(t, '    constexpr uint32_t kVertices = 0x01116108u;'),
             fn(t, '    void call(const G g, uint32_t target, uint32_t ra, uint32_t sp, std::initializer_list<uint32_t> args)'),
             fn(t, '    void entryModified(const G g, uint32_t m, uint32_t idx, uint32_t, uint32_t)'),
             fn(t, '    void entryModifiedEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)'),
             fn(t, '    void verticesFull(const G g, uint32_t out, uint32_t idx, uint32_t cls, uint32_t index, uint32_t surface, uint32_t sp)'),
             fn(t, '    void verticesIndep(const G g, uint32_t out, uint32_t idx, uint32_t cls, uint32_t index, uint32_t surface, uint32_t ra, uint32_t sp)'),
             fn(t, '    inline __m128 cross(__m128 a, __m128 b, __m128 keep)'),
             line(t, '    inline __m128 setLane0(__m128 v, __m128 r)'),
             line(t, '    inline __m128 setLane3(__m128 v, __m128 r)'),
             line(t, '    inline __m128 setXyz(__m128 v, __m128 r)'),
             fn(t, '    void plane(const G g, uint32_t verts, uint32_t slot)'),
             fn(t, '    void verticesIndepEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)'),
             line(t, '    constexpr uint32_t kCollisionPlane = 0x011257A0u;'),
             fn(t, '    void collisionPlane(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)'),
             line(t, '    inline __m128 d1Xyz()'), line(t, '    inline __m128 d1X()'), line(t, '    inline __m128 d1W()')]
    d0 = C.cut(t, '    // G::plain\'s test (main RAM below 32 MB, the size included).\n', '    PS2_FORCE_INLINE float d2Fb(uint32_t b)\n')
    d0 += C.cut(t, '    // Lane moves (vopmula / vopmsub\'s operand orders): a NEON permute, no arithmetic.\n', '    // dotX(): 0 + m.x')
    d3 = C.cut(t, '    D1_COUNTER(c_d3Modified, "collision.entryModified");\n', '    // GetLayoutClass (0x10f1a20): layoutClassOf (always true, round NB11).\n')
    d3 += fn(t, '    inline bool d3LayoutClass(const d1::Mem &m, uint32_t object, uint32_t &out)')
    d3 += C.cut(t, '    // EntryModifiedManager (entryModified): the index put in the cache\'s modified list', '    // GetCollisionDBAttributeAdr (attributeAddress, computed')
    d3 += fn(t, '    void d3PutRegs(R5900Context *ctx, PS2Runtime *runtime, const D3Regs &r)')
    d3 += fn(t, '    void entryModifiedD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)')
    d3 += line(t, '    void entryModifiedSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { entryModifiedD3')
    d3 += C.cut(t, '    // ---- manager_sub_01114C70 (the vertex fetcher) ----', '    // ---- GetCollisionDBSurfBoundary (0x11193c8)')
    return ('#define COLL_STAT(name) do { } while (0)\n#include <initializer_list>\nnamespace decomp_collision\n{\n    using sotc_decomp::returnTo;\n' + ''.join(parts) + '}\n'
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
static std::vector<uint32_t> g_entries; // vertex entries a callee may answer with
static std::vector<std::pair<uint32_t, uint32_t>> g_flagRuns; // the made flags (the bench clears them)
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
    if (top > kArena + kArenaSize - 0x1000u) std::abort();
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
static void logReg(R5900Context *ctx, int r) { uint64_t a[2]; std::memcpy(a, &ctx->r[r], 16); g_log->push_back(a[0]); g_log->push_back(a[1]); }
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        // (the fetch's answer only: three entries)
        for (uint32_t k = 0; k < 3u; ++k) std::memcpy(rdram + ((GPR_U32(ctx, 4) + 4u * k) & PS2_RAM_MASK), &g_entries[k], 4);
        return;
    }
    g_log->push_back(0xCA11000000000000ull | target);
    g_log->push_back(((uint64_t)ra << 32) | sp);
    for (int r : {4, 5, 6, 7, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21, 22, 23, 28, 30}) logReg(ctx, r);
    g_log->push_back(((uint64_t)fbits(ctx->vu0_q) << 16) | ctx->vu0_status);
    g_log->push_back(hashRange(g_side, kArena, kArena + kArenaSize));
    g_log->push_back(hashRange(g_side, kStackLo, kStackHi));
    uint64_t h = 1469598103934665603ull;
    for (size_t i = g_log->size() > 48 ? g_log->size() - 48 : 0; i < g_log->size(); ++i) h = (h ^ (*g_log)[i]) * 1099511628211ull;
    Rng q{h | 1};
    // the fetch's result: three vertex entry addresses at a0 (0 one time in 16: then the low 8 KB), their indices at a1
    for (uint32_t k = 0; k < 3u; ++k)
    {
        const uint32_t e = g_entries.empty() || q.chance(16) ? 16u * q.small(64) : g_entries[q.small((uint32_t)g_entries.size())];
        std::memcpy(rdram + ((GPR_U32(ctx, 4) + 4u * k) & PS2_RAM_MASK), &e, 4);
        const uint32_t i = q.small(32);
        std::memcpy(rdram + ((GPR_U32(ctx, 5) + 4u * k) & PS2_RAM_MASK), &i, 4);
    }
    if (!g_hazard.empty() && q.chance(3))
    {
        const uint32_t a = g_hazard[q.small((uint32_t)g_hazard.size())];
        const uint32_t v = q.chance(2) ? q.small(2) * 0x01010101u : q.small(24);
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
        ctx->vu0_q = bitsf(q.u32());
        ctx->vu0_status = (uint16_t)q.u32();
        ctx->f[0] = bitsf(q.u32());
        ctx->f[1] = bitsf(q.u32());
    }
    SET_GPR_U64(ctx, 2, q.next());
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const Body kOld[NFN] = {decomp_collision::entryModifiedSw, decomp_collision::verticesIndepSw, decomp_collision::collisionPlaneSw};
static const Body kNew[NFN] = {coll_plane::modifiedEntry, coll_plane::verticesEntry, coll_plane::planeEntry};

static void randCtx(Rng &r, R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 1; i < 32; ++i) { uint64_t v[2] = {r.next(), r.next()}; if (r.chance(2)) v[0] = sxd((uint32_t)v[0]); std::memcpy(&c.r[i], v, 16); }
    for (int i = 0; i < 32; ++i) { c.f[i] = bitsf(r.u32()); c.vu0_vf[i] = _mm_castsi128_ps(_mm_set_epi32(r.u32(), r.u32(), r.u32(), r.u32())); }
    c.vu0_vf[0] = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f); // (VU0's constant register)
    c.hi = r.next(); c.lo = r.next(); c.fcr31 = r.u32() & 0x0183FFFFu; c.vu0_q = bitsf(r.u32()); c.vu0_status = (uint16_t)r.u32();
    c.vu0_acc = _mm_castsi128_ps(_mm_set_epi32(r.u32(), r.u32(), r.u32(), r.u32()));
    c.pc = 0x01000000u + 4u * r.small(0x100000u);
}
static void setReg(R5900Context &c, int r, uint32_t v) { SET_GPR_U32(&c, r, v); }
static uint32_t anyFloat(Rng &r)
{
    if (g_bench) return fbits(rf(r, -20.0, 20.0));
    if (r.chance(8))
    {
        static const uint32_t kSpecial[] = {0x60000000u, 0x7F7FFFFFu, 0x7F800000u, 0x7FC00000u, 0x1F000000u, 0x00400000u, 0x80000001u, 0xE0000000u, 0x5F800000u, 0x20000000u, 0x00000000u, 0x3F800000u};
        return kSpecial[r.small(12)] ^ (r.chance(2) ? 0x80000000u : 0u);
    }
    return r.chance(3) ? val(r, -1e4, 1e4) : val(r, -100.0, 100.0);
}
static void fillAny(Rng &r, uint32_t a, uint32_t n) { for (uint32_t o = 0; o < n; o += 4u) put32(a + o, anyFloat(r)); }
static const uint32_t kN = 6u;   // parts
static const uint32_t kS = 12u;  // surfaces a part
static const uint32_t kV = 32u;  // vertices / entries a cache
// a cache: +0 the modified count, +8 the made flags, +0xc the index size, +0x10 the list, +0x14 the 16-byte entries
static void makeCache(Rng &r, uint32_t &top, uint32_t at, uint32_t n)
{
    const uint32_t flags = alloc(r, top, n + 4u, 4u), entries = alloc(r, top, n * 16u), list = alloc(r, top, 4u * (48u + 8u), 4u);
    const uint32_t count = g_bench ? 0u : r.small(41);
    put32(at, count);
    put32(at + 8u, flags);
    static const int32_t kSizes[] = {1, 2, 4, 1, 2, 4, 0, 3, -1, 8};
    put32(at + 0xCu, g_bench ? 0u : (r.chance(16) ? r.u32() : (uint32_t)kSizes[r.small(10)]));
    put32(at + 0x10u, list + (r.chance(4) && !g_bench ? 1u + r.small(3) : 0u));
    put32(at + 0x14u, r.chance(40) && !g_bench ? 0u : entries); // (now and then 0: entries from address 0)
    g_flagRuns.push_back({flags, n});
    for (uint32_t i = 0; i < n; ++i) g_ram[0][flags + i] = g_bench ? 1u : (r.chance(3) ? 0u : (r.chance(8) ? (uint8_t)r.u32() : 1u));
    fillAny(r, entries, n * 16u);
    fillAny(r, list, 4u * 56u);
    g_hazard.push_back(at);
    for (uint32_t i = 0; i < n; i += 4) if (r.chance(2)) g_hazard.push_back(flags + i);
    for (uint32_t i = 0; i < n; ++i) if (r.chance(6)) g_hazard.push_back(entries + i * 16u + 4u * r.small(4));
    for (uint32_t i = 0; i < n; ++i) if (r.chance(2)) g_entries.push_back(entries + i * 16u + (r.chance(8) ? 4u * r.small(4) : 0u));
}
// an object with its class's matrices, work and record; returns the object
static uint32_t makeObject(Rng &r, uint32_t &top, int fn)
{
    const uint32_t obj = alloc(r, top, 0x300u);
    for (uint32_t o = 0; o < 0x300u; o += 4u) put32(obj + o, r.u32());
    uint32_t kind = 9u + r.small(14);
    if (r.chance(8)) kind = r.small(32);
    if (g_bench) kind = 10u;
    g_ram[0][obj + 8u] = (uint8_t)kind;
    for (uint32_t off : {0x20u, 0x90u, 0u})
    {
        const uint32_t cls = off ? obj + off : 0u; // (0: no class; its words are read from the low 8 KB)
        const uint32_t mats = alloc(r, top, kN * 0x40u + 0x40u);
        for (uint32_t m = 0; m < kN * 0x40u + 0x40u; m += 4u) put32(mats + m, r.chance(3) ? anyFloat(r) : fbits(rf(r, -2.0, 2.0)));
        const uint32_t work = alloc(r, top, 0x90u), partCaches = alloc(r, top, (kN + 1u) * 0x60u);
        fillAny(r, work, 0x90u);
        put32(work + 0x24u, partCaches);
        for (uint32_t p = 0; p < kN; ++p)
        {
            makeCache(r, top, partCaches + p * 0x60u, kV);        // the vertices'
            makeCache(r, top, partCaches + p * 0x60u + 0x30u, kS); // the planes'
        }
        makeCache(r, top, work + 0x58u, kS); // the fixed planes'
        const uint32_t rec = alloc(r, top, 0x30u), tables = alloc(r, top, 0x40u), parts = alloc(r, top, (kN + 1u) * 0x90u);
        fillAny(r, tables, 0x40u);
        put32(rec + 0x20u, tables);
        put32(tables + 8u, parts);
        for (uint32_t p = 0; p < kN; ++p)
        {
            const uint32_t pr = parts + p * 0x90u;
            const int vk = g_bench ? (fn == 1 ? 1 : 2) : (int)r.small(4); // 0 packed short, 1 packed long, 2 floats short, 3 floats long
            const bool packed = vk < 2, shortIds = vk == 0 || vk == 2;
            g_ram[0][pr + 9u] = packed ? (uint8_t)(1u + (r.chance(4) ? r.small(255) : 0u)) : 0u;
            g_ram[0][pr + 8u] = shortIds ? (uint8_t)(1u + (r.chance(4) ? r.small(255) : 0u)) : 0u;
            const uint32_t verts = alloc(r, top, kV * 16u) + (!g_bench && r.chance(6) ? 4u * r.small(4) : 0u);
            for (uint32_t v = 0; v < kV * 16u; v += 2u) put16(verts + v, (uint16_t)r.u32());
            if (!packed) fillAny(r, verts, kV * 16u);
            put32(pr + 4u, verts);
            const uint32_t so = alloc(r, top, 0x20u);
            fillAny(r, so, 0x20u);
            put32(pr + 0xCu, so);
            const uint32_t faces = alloc(r, top, kS * 0x34u + 8u, 4u);
            for (uint32_t s = 0; s < kS; ++s)
            {
                put16(faces + s * 20u, (uint16_t)r.u32());
                for (uint32_t k = 0; k < 3u; ++k)
                {
                    put16(faces + s * 20u + 2u + k * 2u, (uint16_t)r.small(kV));
                    put32(faces + s * 0x34u + k * 4u, r.small(kV));
                }
            }
            put32(pr + 0x14u, faces);
            const uint32_t idxs = alloc(r, top, kS * 4u, 4u);
            for (uint32_t s = 0; s < kS; ++s) put32(idxs + s * 4u, r.small(kS));
            put32(pr + 0x54u, idxs);
        }
        const uint32_t fixedFaces = alloc(r, top, kS * 0x40u);
        fillAny(r, fixedFaces, kS * 0x40u);
        put32(tables + 0x18u, fixedFaces);
        if (off)
        {
            put32(cls + 0x15Cu, mats);
            put32(cls + 0x174u, work);
            put32(cls + 0x184u, rec);
        }
        else
        {
            put32(0x15Cu, mats);
            put32(0x174u, work);
            put32(0x184u, rec);
        }
    }
    return obj;
}

static void makeCase(Rng &r, int fn, R5900Context &c)
{
    g_hazard.clear();
    g_entries.clear();
    g_flagRuns.clear();
    std::memset(g_ram[0] + kArena, 0, kArenaSize);
    std::memset(g_ram[0] + kStackLo, 0, kStackHi - kStackLo);
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(a, r.chance(2) ? 0u : r.small(0x40));
    uint32_t top = kArena + 0x100u;
    randCtx(r, c);
    const uint32_t sp = kStackHi - 0x100u - 16u * r.small(16);
    for (uint32_t a = sp - 0x100u; a < sp + 0x40u; a += 4) put32(a, r.chance(2) ? r.u32() : 0u);
    setReg(c, 29, sp);
    setReg(c, 31, 0x01000000u + 4u * r.small(0x100000u));
    ps2_worker::g_shell = !g_bench && r.chance(8);
    const uint32_t obj = makeObject(r, top, fn);
    uint32_t cls = g_ram[0][obj + 8u] >= 9u && g_ram[0][obj + 8u] < 23u ? obj + (r.chance(2) ? 0x20u : 0x90u) : 0u;
    if (r.chance(10)) cls = 0u;
    if (g_bench) cls = obj + 0x20u;
    uint32_t w; std::memcpy(&w, g_ram[0] + ((cls + 0x174u) & PS2_RAM_MASK), 4);
    uint32_t caches; std::memcpy(&caches, g_ram[0] + w + 0x24u, 4);
    if (fn == 0)
    {
        const uint32_t part = r.small(kN);
        const uint32_t cache = r.chance(5) ? w + 0x58u : caches + part * 0x60u + (r.chance(2) ? 0x30u : 0u);
        setReg(c, 4, cache);
        setReg(c, 5, g_bench ? 3u : r.small(r.chance(2) ? kS : kV));
    }
    else if (fn == 1)
    {
        const uint32_t out = alloc(r, top, 0x20u) + (r.chance(4) && !g_bench ? 4u * r.small(4) : 0u);
        const uint32_t idx = r.chance(4) && !g_bench ? 0u : alloc(r, top, 0x20u) + (r.chance(4) && !g_bench ? 4u * r.small(4) : 0u);
        setReg(c, 4, out); setReg(c, 5, idx); setReg(c, 6, cls); setReg(c, 7, g_bench ? 0u : r.small(kN)); setReg(c, 8, g_bench ? 1u : r.small(kS));
    }
    else
    {
        const uint32_t id = alloc(r, top, 8u, 8u);
        put32(id, r.chance(16) ? makeObject(r, top, fn) : obj);
        const bool skinned = g_bench || r.small(2) == 0;
        const uint32_t part = r.small(kN);
        put32(id + 4u, (skinned ? 0x80000000u : 0u) | (part << 24) | (g_bench ? 1u : r.small(kS)));
        setReg(c, 4, id);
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
    if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status)
    { ok = false; std::printf("DIFF case %d fn %d: Q / status old %08x %04x new %08x %04x\n", cs, fn, fbits(c[0].vu0_q), c[0].vu0_status, fbits(c[1].vu0_q), c[1].vu0_status); }
    if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc old %08x new %08x\n", cs, fn, c[0].pc, c[1].pc); }
    return ok;
}

static void bench(int iters)
{
    g_bench = true;
    // (fn, flags cleared): the made paths restore the arena each round (both sides the same copy, its time included)
    const struct { int fn; bool make; const char *name; } kB[] = {
        {0, false, "EntryModifiedManager (no list)"},
        {1, false, "VerticesIndep, all 3 cached"},
        {1, true, "VerticesIndep, 3 made (packed) + arena restore"},
        {2, false, "GetCollisionDBPlane skinned, cached"},
        {2, true, "GetCollisionDBPlane skinned, made + arena restore"}};
    std::vector<uint8_t> save(kArenaSize);
    for (const auto &b : kB)
    {
        Rng r{0x5EEDULL + (uint64_t)b.fn * 77};
        R5900Context c0;
        makeCase(r, b.fn, c0);
        if (b.make) for (const auto &f : g_flagRuns) std::memset(g_ram[0] + f.first, 0, f.second); // (the made flags clear)
        std::memcpy(save.data(), g_ram[0] + kArena, kArenaSize);
        double ns[2] = {1e30, 1e30};
        R5900Context c = c0;
        const int n = b.make ? iters / 50 : iters;
        for (int rep = 0; rep < 16; ++rep)
            for (int s = 0; s < 2; ++s)
            {
                g_side = s;
                const Body f = s ? kNew[b.fn] : kOld[b.fn];
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < n; ++i)
                {
                    if (b.make) std::memcpy(g_ram[0] + kArena, save.data(), kArenaSize);
                    std::memcpy(&c.r[4], &c0.r[4], 16 * 5);
                    std::memcpy(&c.r[29], &c0.r[29], 16 * 3);
                    f(g_ram[0], &c, nullptr);
                }
                const double d = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n;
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
        for (uint64_t w : logs[0]) calls += (w >> 48) == 0xCA11;
        made += fn == 2 && !logs[0].empty();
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

C.TAG = 'col4'
C.NAMES = NAMES
C.NF = len(NAMES)
C.NEWS = (H, P)
C.MUTANTS = MUTANTS
C.SOTC_DECOMP = SOTC_DECOMP
C.old_body = old_body
C.WORLD = WORLD
C.TAIL = TAIL
C.EXTRA = "%d guest calls (the fixed surface's vertex fetch), %d plane cases that made a fixed plane, %d cases on the worker lane, %d outs not 16-aligned"

if __name__ == '__main__':
    C.main()
