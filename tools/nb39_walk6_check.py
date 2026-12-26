#!/usr/bin/env python3
"""nb39_walk6_check.py (round NB39, docs/decomp_nb39.md): game/overrides/haze_strips.cpp (the heat haze strips 010F3EB8 with
rounds 117 / 128's quads), host C++, against the bodies it replaces: decomp_walk.cpp at git 70097c30 (nb38): strips,
quad117BodyA9 / quad117Body / quad117Flat / quad117 / quadRun117, begin128 / imm128 / prim128, with the G / Ram helpers and
the leaves they call there (glColor4f, glTexCoord2f, glVertex3fv, viewCoord: the new side calls gl_leaves.h's, proven by
nb39_walk4_check.py), as the release runs them: glv117, imm128, quad140, clip134 on; a9cmp on or off (the old side's two
ftoi forms, drawn per case: the new side has the integer compare only); SOTC_GLV116_LOG, SOTC_STRIPS_DEBUG, SOTC_IMM128_LOG
unset; no profiler zones.

All compiled for the host into one driver with the tree's ps2_runtime_macros.h, host_kit.h, gl_leaves.h / .cpp (sse2neon),
-O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's.

The world: the three arguments (the camera's layout class: +0x16c the view matrix; the character: +0x1140 the segment
handle; the layout class: +0x90 the scale, +0x15c / +0x168 the matrix and bone tables), the handle's word (no record, the
record word 0, the sentinel (the relocated lui / addiu pair at 010F3F40), a record: count 0..3, its stride word, the index
bits), the segments (radii from tiny to large: the 0.001 skips; bone indices 0..7; points near the bones; the width: odd
bits, 0), the bone and matrix tables (near identity, any), the draw screen's width / height (even, odd, negative, 0), the
gl block (its camera or none or near the top of RAM, the packet pointer (0: glBegin's test), the primitive, the three
tables glBegin reads at index 5 (the four known words, others; GS primitives past 7), the kick's table (the five targets,
others), texturing, the ST / UV mode (0, 1, other) and the UV jal (01BE700 or not), perspective, fog, the state, the
XYZ3 count, the ring index (0, small, 252..), the Z scale (small, 2^31 branch), the colour / ST words), the camera's
clip / screen matrices (inside the clip volume, x / y near the screen's centre, exactly on its right / bottom edge, any), the view stack and its index (past
31), the lazy CLIP history (this thread's or another's, pending / tracking), the native renderer on / off, the push / pop
layer jals, every register random, vf0 (0, 0, 0, 1).

Callees: a stand-in both sides share (callGuest: glBegin, glEnd, the enables, glLoadMatrixf, the layer push / pop, the
screen copy, glZOffset, 0108CD80, the kick 0108D730 through glVertex3fv). It records what a callee can observe (the target,
ra, sp; every general register at 128 bits; f0-f31; VU0's vf0-vf31 and ACC, Q, status, the CLIP register; hashes of the
frame window, the arena and the globals' pages), then from a generator seeded by that record: v0, glBegin's packet
pointer / glEnd's 0, one time in five a write into a word the body reads later (the gl block's words, the view index, the
frame's ST / UV words and vertex positions, a segment's words, a table word, the draw screen's size), the caller-saved
registers and VU0 scrambled (half the cases "quiet": v0 only). sotc_native::immFeed128 is a stand-in that logs its pairs,
count, layer and haze flag; the lazy CLIP join (clipNeeded) is a stand-in too, logged.

Compared after the call: the call records in order; the lazy CLIP state; every byte of the world (a 256 KB arena, the frame
window, the globals' pages) and, every 16th case, all 32 MB; then everything: GPRs at 128 bits, hi / lo, f0-f31, VU0, ACC,
Q, status, the CLIP flags, fcr31, pc.

Not generated (written out as impossible, not proven): the frame, the three arguments, the segment handle / record / its
stride word, a segment, the bone / matrix / view tables outside main RAM (the old body sent those to the recompiled code:
the EE stack and the game's objects are in main RAM); the vertices' positions outside main RAM (the frame's own quadwords);
vf0 other than (0, 0, 0, 1) (VU0's constant register).

usage: nb39_walk6_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb34_objanim_check as OA  # noqa: E402  (the shared stubs and the build's helpers)
import nb34_rootdyn_check as RD  # noqa: E402  (the driver's head)
import nb38_hot43a_check as H43  # noqa: E402  (d1_native)

OLD_REV = '70097c30'  # nb38
NEWS = ('haze_strips.cpp',)
NAMES = ('hazeStrips',)

MUTANTS = {  # (file, text, replacement)
    1: ('haze_strips.cpp', 'index0 + 4u >= 0x100u', 'index0 + 3u >= 0x100u'),
    2: ('haze_strips.cpp', 'if (mode > 1u || (mode == 1u && t.jal(kUvSite) != kUvRoutine))', 'if (mode > 1u)'),
    3: ('haze_strips.cpp', 'const uint32_t mode = texturing(gl) != 0u ? uvMode(gl) : 0u;', 'const uint32_t mode = uvMode(gl);'),
    4: ('haze_strips.cpp', 'gl->prim < 7u ? g.word(kKickTable', 'gl->prim < 8u ? g.word(kKickTable'),
    5: ('haze_strips.cpp', 'const bool lazy = index0 == 0u && lc.ctx == c', 'const bool lazy = lc.ctx == c'),
    6: ('haze_strips.cpp', '        if (!lazy)\n            sotc_decomp::clipNeeded(c);\n        V *vf', '        V *vf'),
    7: ('haze_strips.cpp', 'acc = vaddK<1, 1>(acc, vmulK<1, 1>(c[2], bc<2>(vn)));', 'acc = vaddK<1, 1>(acc, vmulK<1, 1>(c[2], bc<1>(vn)));'),
    8: ('haze_strips.cpp', 'vf26 = applyN(clipN, vf10, acc);', 'vf26 = applyN(clipN, vf23, acc);'),
    9: ('haze_strips.cpp', 'lx(bc<3>(vf0)), lx(bc<3>(vf27)));', 'lx(bc<3>(vf0)), lx(bc<2>(vf27)));'),
    10: ('haze_strips.cpp', 'vf25 = ftoi(vf25, 1.0f);', 'vf25 = ftoi(vf25, 2.0f);'),
    11: ('haze_strips.cpp', 'vreinterpretq_m128i_u32(a9cmp::posOverflowQ(vreinterpretq_f32_m128(src)))', '_mm_setzero_si128()'),
    12: ('haze_strips.cpp', 'const uint32_t s0 = ((c->vu0_clip_flags << 6) | judgement) & 0xFFFFFFu;', 'const uint32_t s0 = ((c->vu0_clip_flags << 6) | judgement) & 0xFFFFFu;'),
    13: ('haze_strips.cpp', 'sotc_decomp::clipShift(c, judgement & 0x3Fu);', 'sotc_decomp::clipShift(c, (judgement & 0x3Fu) ^ 1u);'),
    14: ('haze_strips.cpp', 'vf27 = sel<7>(vf27, ftoi(vf27, 16.0f));', 'vf27 = sel<7>(vf27, ftoi(vf27, 8.0f));'),
    15: ('haze_strips.cpp', 'slot.clipOut = vf26;', 'slot.clipOut = vf27;'),
    16: ('haze_strips.cpp', '(static_cast<uint64_t>(w24[1]) << 32), 2u);', '(static_cast<uint64_t>(w24[1]) << 16), 2u);'),
    17: ('haze_strips.cpp', '(static_cast<uint64_t>(uv[1]) << 16), 3u);', '(static_cast<uint64_t>(uv[1]) << 32), 3u);'),
    18: ('haze_strips.cpp', 'vf5 = slot.st;', 'vf5 = slot.colour;'),
    19: ('haze_strips.cpp', 'perspective ? (sx(w27[3]) << 32)', 'perspective ? (sx(w27[2]) << 32)'),
    20: ('haze_strips.cpp', '                if (s0 & 0x3Fu)\n', '                if (s0 & 0x1Fu)\n'),
    21: ('haze_strips.cpp', '((s0 & 0x820u) ^ 0x820u)', '((s0 & 0x820u) ^ 0x800u)'),
    22: ('haze_strips.cpp', 'case kLineStrip:\n                if (count > 0', 'case kLineStrip:\n                if (count >= 0'),
    23: ('haze_strips.cpp', 'gl->state |= 0x10u;', 'gl->state |= 0x20u;'),
    24: ('haze_strips.cpp', 's5 = (anyPair(two) || (s0 & 0x820u) == 0x820u) ? (run ? 0u : 1u) : 1u;', 's5 = anyPair(two) ? (run ? 0u : 1u) : 1u;'),
    25: ('haze_strips.cpp', 'if (count >= 2 && (s0 & 0x3FFFFu) != 0u)', 'if (count >= 1 && (s0 & 0x3FFFFu) != 0u)'),
    26: ('haze_strips.cpp', '((s0 & 0x20820u) ^ 0x20820u)', '((s0 & 0x20820u) ^ 0x20800u)'),
    27: ('haze_strips.cpp', 'if (s2 != 0u || pending > 0)', 'if (s2 != 0u || pending >= 0)'),
    28: ('haze_strips.cpp', 'gl->pending = pending - 1;', 'gl->pending = 0;'),
    29: ('haze_strips.cpp', 'static_cast<int32_t>(w27[2]) >> 4), f1);', 'static_cast<int32_t>(w27[2]) >> 3), f1);'),
    30: ('haze_strips.cpp', 'z = sx(static_cast<uint32_t>(toWord(f0))) | 0xFFFFFFFF80000000ull;', 'z = sx(static_cast<uint32_t>(toWord(f0)));'),
    31: ('haze_strips.cpp', '(static_cast<uint64_t>(gl->fog) << 56))', '(static_cast<uint64_t>(gl->fog) << 48))'),
    32: ('haze_strips.cpp', 'gl->adc[index] = static_cast<uint8_t>(s5);', 'gl->adc[index] = static_cast<uint8_t>(s2);'),
    33: ('haze_strips.cpp', '        t.set(2, last);\n', '        t.set(2, last + 1u);\n'),  # (NB39 close: was t.set(31, vs[3].site + 8u) -> site: equivalent, every path after a quad sets ra again (the next t.call or the exit's ra0) before anything reads it)
    34: ('haze_strips.cpp', 't.set(4, last - 1u);', 't.set(4, last);'),
    35: ('haze_strips.cpp', 'vf[15 + i] = clipM[i];', 'vf[15 + i] = clipN[i];'),
    36: ('haze_strips.cpp', 's4 = gl->primWord[4]; break; // +0x24', 's4 = gl->primWord[3]; break; // +0x24'),
    37: ('haze_strips.cpp', 'if (gsPrim >= 8u)', 'if (gsPrim > 8u)'),
    38: ('haze_strips.cpp', 'gl->state &= ~0x10u;\n        pairs[0]', 'gl->state &= ~0x20u;\n        pairs[0]'),
    39: ('haze_strips.cpp', '(gl->testWord != 0 ? 0x1164A : 0x11001)', '(gl->testWord != 0 ? 0x11001 : 0x1164A)'),
    40: ('haze_strips.cpp', 'pairs, count + 2u, layer, true);', 'pairs, count + 1u, layer, true);'),
    41: ('haze_strips.cpp', 'if (gl->adc[0] | gl->adc[1] | gl->adc[2] | gl->adc[3])', 'if (gl->adc[0] | gl->adc[1] | gl->adc[2])'),
    42: ('haze_strips.cpp', 't.call(kSoftClip, 0x0108D130u, sp);', 't.call(kSoftClip, 0x0108D128u, sp);'),
    43: ('haze_strips.cpp', 'if (sotc_native::nativeDraws() && immediate(t, sp, vs, prim))', 'if (immediate(t, sp, vs, prim))'),
    44: ('haze_strips.cpp', 'gl_leaves::vertex(t, vs[i].pos, vs[i].site, sp);', 'gl_leaves::vertex(t, vs[i].pos, vs[i].site + 8u, sp);'),
    45: ('haze_strips.cpp', 'g.flt(sp + 0x1A0u + static_cast<uint32_t>(i) * 8u, fin[i]);', 'g.flt(sp + 0x1A0u + static_cast<uint32_t>(i) * 4u, fin[i]);'),
    46: ('haze_strips.cpp', 'const uint32_t record = back ? g.word(handle - back) : 0u;', 'const uint32_t record = g.word(handle - back);'),
    47: ('haze_strips.cpp', '(hword >> 18) & 0xFFFu', '(hword >> 17) & 0xFFFu'),
    48: ('haze_strips.cpp', 'const bool any = record != 0u && record != sentinel;', 'const bool any = record != 0u;'),
    49: ('haze_strips.cpp', 'cap(kGlDisable, 2u, 0x010F3FD0u);', 'cap(kGlEnable, 2u, 0x010F3FD0u);'),
    50: ('haze_strips.cpp', 't.setF(12, fromBits(0x3F866666u));', 't.setF(12, fromBits(0x3F800000u));'),
    51: ('haze_strips.cpp', 't4 = _mm_unpacklo_epi32(t0, t1)', 't4 = _mm_unpacklo_epi32(t1, t0)'),
    52: ('haze_strips.cpp', 'r1 = _mm_castsi128_ps(_mm_unpackhi_epi64(t4, t6))', 'r1 = _mm_castsi128_ps(_mm_unpacklo_epi64(t6, t4))'),
    53: ('haze_strips.cpp', 'vf[29] = vf29;', 'vf[29] = r2;'),
    54: ('haze_strips.cpp', 'vf7 = sel<1>(vf7, vadd(vf7, bc<2>(vf7)));', 'vf7 = sel<1>(vf7, vadd(vf7, bc<3>(vf7)));'),
    55: ('haze_strips.cpp', '                t.setQ(2, vf7);\n', ''),
    56: ('haze_strips.cpp', '|| le(256.0f, x) ||', '|| lt(256.0f, x) ||'),
    57: ('haze_strips.cpp', 'const V vf8 = sel<8>(vf[8], vsub(vf0, vf7));', 'const V vf8 = sel<8>(vf[8], vf7);'),
    58: ('haze_strips.cpp', 'const V acc = sel<7>(c->vu0_acc, vmul(vf5, vf7));', 'const V acc = sel<7>(vf5, vmul(vf5, vf7));'),
    59: ('haze_strips.cpp', 'f21 = 256.0f;', 'f21 = 255.0f;'),
    60: ('haze_strips.cpp', 't.set(8, bits(f22));', 't.set(8, bits(f21));'),
    61: ('haze_strips.cpp', 'f20 = le(fa, f25) ? fa : 1.0f;', 'f20 = le(fa, f25) ? fa : 0.5f;'),
    62: ('haze_strips.cpp', '{fmul(f20, f28), ua2', '{f20, ua2'),
    63: ('haze_strips.cpp', 'g.word(sp + 0x140u, counter);', 'g.word(sp + 0x144u, counter);'),
    64: ('haze_strips.cpp', 't.call(kGlZOffset, 0x010F480Cu, sp);', 't.call(kGlZOffset, 0x010F4804u, sp);'),
}


def old_body():
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_walk.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout

    def cut(a, b):
        i = t.index(a)
        return t[i:t.index(b, i)]
    return ''.join([
        cut('namespace decomp_walk\n{\n    using sotc_decomp::returnTo;', "    // Round T3fix: the walk's orientation"),
        '    void glVertexKick(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);\n',
        '    void glv116Note(uint32_t) { std::abort(); }\n',
        cut('    inline float bitsf(uint32_t b)', '    // ---- clipByMinMaxCube'),
        cut('    constexpr uint32_t kGl = 0x01186390u', '    // vftoi0 / vftoi4 as the generated code has them'),
        cut('    // vftoi0 / vftoi4 as the generated code has them', '    // ---- 0108D730 (glVertex'),
        cut('    // glVertex3fv (0x108ebc0; a0 the position): as above, the kick native.', '    // ---- Round 117 (SOTC_GLV117'),
        cut('    // ---- Round 117 (SOTC_GLV117', '    // ---- DispLayoutObjModel (0x10f5920; a0 the camera object'),
        '}\n',
    ])


def a9cmp_h():
    t = open(os.path.join(WT, 'game/overrides/a9cmp.h')).read()
    i = t.index('    inline __attribute__((always_inline)) uint32x4_t posOverflowQ(float32x4_t src)')
    j = t.index('    }\n', i) + 6
    return ('#pragma once\n#include <arm_neon.h>\nnamespace a9cmp\n{\n    inline bool g_on = true;\n    inline bool on() { return g_on; }\n' + t[i:j] + '}\n')


DECOMP_EXTRA = r'''
static void fallbackStub(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
namespace sotc_decomp
{
    enum { kD1Native = 0 };
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { return fallbackStub; }
    inline bool switchOn(int) { return true; }
    inline bool walk67On() { return true; }
    inline bool glv117On() { return true; }
    inline bool imm128On() { return true; }
    inline bool quad140On() { return true; }
    inline bool clip134On() { return true; }
    inline uint64_t g_gameFrame = 0;
    struct LazyClip
    {
        R5900Context *ctx = nullptr;
        bool pending = false, tracking = false;
        uint32_t known = 0, shifts = 0;
    };
    inline LazyClip g_lazyClip;
    void joinStub(R5900Context *ctx);
    inline void clipNeeded(const R5900Context *ctx)
    {
        if ((g_lazyClip.pending || g_lazyClip.tracking) && g_lazyClip.ctx == ctx)
            joinStub(const_cast<R5900Context *>(ctx));
    }
    void shiftLog(uint32_t judgement);
    inline void clipShift(const R5900Context *ctx, uint32_t judgement)
    {
        if ((g_lazyClip.pending || g_lazyClip.tracking) && g_lazyClip.ctx == ctx)
        {
            g_lazyClip.known = ((g_lazyClip.known << 6) | judgement) & 0xFFFFFFu;
            ++g_lazyClip.shifts;
            shiftLog(judgement);
        }
    }
}
'''

PRE = r'''
#include <algorithm>
#include <atomic>
#include <string>
#include <unordered_map>
namespace lines67 { enum { kClip = 1, kDisp = 2 }; struct Scope { Scope(int, bool, uint32_t = 0) {} }; inline void touch(uint32_t) {} inline void pref(uint32_t) {} inline void base(uint32_t) {} }
namespace pf6a { struct Scope { Scope(char, uint32_t, uint32_t) {} }; }
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
namespace a9sweep { inline bool on() { return false; } }
namespace ps2_load { struct GameZone { explicit GameZone(uint32_t) {} }; inline bool zonesWanted() { return false; } enum { kGame = 1 }; inline thread_local int t_slot = 0; inline std::atomic<uint32_t> gameZone; }
#define A9S_VAL(on, name, T, expr) (expr)
#define A9S_HOIST(T, name, expr)
#define A9_MEMEQ(a, b, n) (std::memcmp(a, b, n) == 0)
static std::vector<uint64_t> *g_log;
static bool g_native;
namespace haze_core { struct In; }
namespace sotc_native
{
    bool nativeDraws() { g_log->push_back(0x4A7140000ULL | (g_native ? 1u : 0u)); return g_native; }
    void immFeed128(uint8_t *, const uint64_t *pairs, uint32_t count, uint32_t layer, bool haze)
    {
        g_log->push_back(0x1FEED0000000000ULL | ((uint64_t)count << 32) | layer);
        g_log->push_back(haze);
        for (uint32_t i = 0; i < 2u * count && i < 64u; ++i) g_log->push_back(pairs[i]);
    }
    // round DX1 (docs/dx1.md): the strips made here, as SOTC_DX1=0
    int hazeMode(uint8_t *) { return 0; }
    bool hazeDraws(const uint64_t *) { std::abort(); }
    haze_core::In *hazeTake() { std::abort(); }
    void hazePush(uint32_t, const uint64_t *) { std::abort(); }
    bool hazeDeclined(int, uint32_t) { std::abort(); }
    bool hazeChecking() { return false; }
    void hazeCheckBegin() {}
    void hazeCheckEnd() {}
}
'''

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kGlA = 0x01186390u;
static const uint32_t kPages[][2] = {{0x01186000u, 0x0118B000u}, {0x01191000u, 0x01192000u}, {0x01214000u, 0x01216000u}, {0x0108D000u, 0x0108F000u},
                                     {0x010F3000u, 0x010F5000u}, {0x00213000u, 0x00214000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench, g_a9;
static int g_side, g_benchPath = -1;
static uint32_t g_top;
static bool g_lzMine, g_lzPending, g_lzTracking;
static uint32_t g_lzKnown, g_lzShifts, g_joinFlags;
namespace sotc_decomp
{
    void joinStub(R5900Context *ctx)
    {
        g_log->push_back(0x701A000000000000ULL | ctx->vu0_clip_flags);
        ctx->vu0_clip_flags = g_joinFlags;
        g_lazyClip.pending = g_lazyClip.tracking = false;
    }
    void shiftLog(uint32_t j) { g_log->push_back(0xC5000000000000ULL | j); }
}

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
static void putf(uint8_t *ram, uint32_t a, float f) { put32(ram, a, fbits(f)); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t clip; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static uint32_t odd(Rng &r, double lo, double hi) { return r.chance(12) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.clip = r.u32() & 0xFFFFFFu; g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }
// a matrix: near identity (scale s on the diagonal, translation t), or any
static void putMatrix(Rng &r, uint8_t *ram, uint32_t a, double s, double tr)
{
    if (r.chance(5)) { for (int i = 0; i < 16; ++i) put32(ram, a + 4u * i, r.chance(30) ? oddBits(r) : fbits(rf(r, -2, 2))); return; }
    for (int i = 0; i < 16; ++i) putf(ram, a + 4u * i, i % 5 == 0 ? (i == 15 ? 1.0f : rf(r, s * 0.8, s * 1.2)) : i >= 12 ? rf(r, -tr, tr) : rf(r, -0.2, 0.2));
}
static uint32_t ringIndex(Rng &r)
{
    const uint32_t k = r.small(8);
    return k < 4 ? 0u : k < 6 ? r.small(8) : k == 6 ? 248u + r.small(8) : r.small(256);
}
static const uint32_t kTargets[5] = {0x0108DAE0u, 0x0108DAF8u, 0x0108DB58u, 0x0108DB78u, 0x0108DC48u};
static const uint32_t kBeginWords[4] = {0x0108BB98u, 0x0108BBA4u, 0x0108BBA8u, 0x0108BBB0u};
static uint32_t g_packet;

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    const bool bench = g_benchPath >= 0;
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(2) ? val(r, -3, 3) : r.u32());
    for (auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.chance(3) ? val(r, -3, 3) : r.u32());
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64), sp = entrySp - 0x1F0u;
    g_winLo = sp - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    // the code words: the sentinel's lui / addiu, the matrix's lui / addiu, the jals (push / pop layer, UV)
    const uint32_t sentinelAt = alloc(r, 16);
    put32(ram, 0x010F3F40u, 0x3C020000u | ((sentinelAt + 0x8000u) >> 16));
    put32(ram, 0x010F3F44u, 0x24420000u | (sentinelAt & 0xFFFFu));
    const uint32_t loadAt = alloc(r, 64);
    put32(ram, 0x010F3FE8u, 0x3C040000u | ((loadAt + 0x8000u) >> 16));
    put32(ram, 0x010F3FF0u, 0x24840000u | (loadAt & 0xFFFFu));
    put32(ram, 0x010F3FFCu, 0x0C000000u | (0x001C0198u >> 2));
    put32(ram, 0x010F4834u, 0x0C000000u | (0x001C01F0u >> 2));
    put32(ram, 0x0108D9B0u, r.chance(8) ? 0x0C000000u | (0x001BE800u >> 2) : 0x0C000000u | (0x001BE700u >> 2));
    // the tables at index 5 (glBegin's) and the kick's
    put32(ram, 0x011916E0u + 20u, r.chance(10) ? r.u32() : kBeginWords[r.small(4)]);
    put32(ram, 0x011916C0u + 20u, r.chance(10) ? 8u + r.small(4) : r.small(8));
    for (int i = 0; i < 8; ++i) put32(ram, 0x011916A0u + 4u * i, r.small(5));
    for (int i = 0; i < 7; ++i) put32(ram, 0x01191730u + 4u * i, r.chance(16) ? 0x0108DC00u : r.chance(3) ? kTargets[0] : r.chance(2) ? kTargets[3] : kTargets[r.small(5)]); // (strips and points weighted: the run bit, the -z judgement alone)
    // the gl camera
    const uint32_t k0 = r.small(3);
    const uint32_t camera = (!bench && r.chance(10)) ? (k0 == 0 ? 0u : k0 == 1 ? 0x01FFFA00u + 16u * r.small(16) : 0x70000000u + 16u * r.small(16)) : alloc(r, 0x6A0u);
    {
        for (int i = 0; i < 16; ++i) put32(ram, camera + 0x5E0u + 4u * i, odd(r, -2, 2));
        if (r.chance(2)) // (inside the clip volume)
        {
            for (int i = 0; i < 16; ++i) putf(ram, camera + 0x5E0u + 4u * i, (i % 5) == 0 ? (i == 15 ? 1.0f : rf(r, 0, 0.004)) : 0.0f);
            if (r.chance(2)) putf(ram, camera + 0x618u, -5.0f); // (behind the near plane only: the -z judgement alone)
        }
        if (r.chance(3)) for (int i = 0; i < 16; ++i) put32(ram, camera + 0x660u + 4u * i, odd(r, -2, 2));
        else for (int i = 0; i < 16; ++i) putf(ram, camera + 0x660u + 4u * i, i % 5 == 0 ? (i == 15 ? 1.0f : rf(r, 0.5, 1.5)) : (i == 12 || i == 13) ? rf(r, 2000, 2100) : rf(r, -0.05, 0.05));
        if (r.chance(8)) // (every point on the screen copy's right edge: x 256 exactly with a 640 wide screen)
        {
            for (int i : {0, 4, 8, 3, 7, 11}) putf(ram, camera + 0x660u + 4u * i, 0.0f);
            putf(ram, camera + 0x660u + 48u, 2368.0f);
            putf(ram, camera + 0x660u + 60u, 1.0f);
        }
    }
    // the view stack
    const uint32_t vi = r.chance(10) ? 32u + r.small(8) : r.small(30);
    put32(ram, 0x012156E0u, vi);
    putMatrix(r, ram, 0x01214EE0u + ((vi & 31u) << 6), 1.0, 2);
    // the draw screen
    { const uint32_t k = r.small(8); put32(ram, 0x00213818u, k == 0 ? 0u : k == 1 ? (uint32_t)-(int32_t)(1 + r.small(640)) : k == 2 ? 1u + 2u * r.small(400) : 640u); }
    { const uint32_t k = r.small(8); put32(ram, 0x0021381Cu, k == 0 ? 0u : k == 1 ? (uint32_t)-(int32_t)(1 + r.small(448)) : k == 2 ? 1u + 2u * r.small(300) : 448u); }
    put32(ram, 0x002132F4u, r.u32());
    // the gl block
    put32(ram, kGlA, camera);
    g_packet = alloc(r, 0x400u);
    put32(ram, kGlA + 4u, r.chance(2) ? 0u : g_packet);
    put32(ram, kGlA + 0x10u, r.small(10));
    for (uint32_t o = 0x14u; o < 0x3Cu; o += 4u) put32(ram, kGlA + o, r.chance(3) ? r.u32() : r.small(3));
    put32(ram, kGlA + 0x18u, r.chance(3) ? 0u : 1u + r.small(2));
    { const uint32_t k = r.small(6); put32(ram, kGlA + 0x2Cu, k < 3 ? 0u : k < 5 ? 1u : 2u + r.small(5)); }
    put32(ram, kGlA + 0x5Cu, r.chance(2) ? 0u : 1u);
    put32(ram, kGlA + 0x60u, r.u32());
    put32(ram, kGlA + 0x1B0u, r.u32());
    put32(ram, kGlA + 0x1B4u, (uint32_t)((int32_t)r.small(8) - 2));
    put32(ram, kGlA + 0x41F0u, ringIndex(r));
    { const uint32_t k = r.small(5); put32(ram, kGlA + 0x41F4u, k == 0 ? odd(r, -1, 1) : k == 1 ? fbits(rf(r, 1e3, 1e6)) : k == 2 ? fbits(rf(r, 1e9, 1e16)) : fbits(rf(r, 0, 2))); }
    // the arguments
    const uint32_t cameraClass = alloc(r, 0x170u), chara = alloc(r, 0x1150u), lc = alloc(r, 0x170u);
    const uint32_t view = alloc(r, 0x40u);
    put32(ram, cameraClass + 0x16Cu, view);
    putMatrix(r, ram, view, 1.0, 3);
    for (int i = 0; i < 3; ++i) putf(ram, lc + 0x90u + 4u * i, r.chance(4) ? rf(r, -2, 2) : 1.0f);
    put32(ram, lc + 0x9Cu, odd(r, -2, 2));
    const uint32_t bones = alloc(r, 8u * 0x40u), mats = alloc(r, 8u * 0x40u);
    put32(ram, lc + 0x168u, bones);
    put32(ram, lc + 0x15Cu, mats);
    for (int i = 0; i < 8; ++i) { putMatrix(r, ram, bones + 0x40u * i, 1.0, 20); putMatrix(r, ram, mats + 0x40u * i, 1.0, 20); }
    // the segments
    if (!bench && r.chance(6)) // (all identity, scale 1: the two points coincide, the distance 0)
    {
        for (int i = 0; i < 8; ++i) for (int j = 0; j < 16; ++j) { putf(ram, bones + 0x40u * i + 4u * j, j % 5 == 0 ? 1.0f : 0.0f); putf(ram, mats + 0x40u * i + 4u * j, j % 5 == 0 ? 1.0f : 0.0f); }
        for (int j = 0; j < 16; ++j) putf(ram, view + 4u * j, j % 5 == 0 ? 1.0f : 0.0f);
        for (int i = 0; i < 3; ++i) putf(ram, lc + 0x90u + 4u * i, 1.0f);
    }
    const uint32_t count = bench ? 2u : r.chance(8) ? 0u : 1u + r.small(r.chance(3) ? 3 : 2);
    const uint32_t stride = r.chance(8) ? 0x34u * r.small(3) : 0x34u;
    const uint32_t index = r.small(4);
    const uint32_t segs = alloc(r, 0x34u * (4u + index * 3u) + 0x40u);
    const uint32_t record = alloc(r, 0x20u), strideRec = alloc(r, 0x10u);
    put32(ram, record + 8u, strideRec);
    put32(ram, strideRec + 0xCu, stride);
    put32(ram, record + 0xCu, count);
    put32(ram, record + 0x10u, segs);
    const uint32_t s1 = segs + index * stride;
    for (uint32_t k = 0; k < count + 1u; ++k)
    {
        const uint32_t s = s1 + 0x34u * k;
        auto radius = [&]() { const uint32_t j = r.small(6); return j == 0 ? rf(r, 0, 0.01) : j == 1 ? 0.0f : j == 2 ? bitsf(oddBits(r)) : rf(r, 0.5, 30); };
        putf(ram, s, radius());
        put32(ram, s + 8u, (get32(ram, s + 8u) & 0xFFFF0000u) | r.small(8));
        for (int i = 0; i < 3; ++i) putf(ram, s + 0xCu + 4u * i, rf(r, -3, 3));
        putf(ram, s + 0x18u, radius());
        put32(ram, s + 0x20u, (get32(ram, s + 0x20u) & 0xFFFF0000u) | r.small(8));
        for (int i = 0; i < 3; ++i) putf(ram, s + 0x24u + 4u * i, rf(r, -3, 3));
        { const uint32_t j = r.small(6); put32(ram, s + 0x30u, j == 0 ? 0u : j == 1 ? oddBits(r) : fbits(rf(r, 0.05, 4))); }
        hz(s, 1); hz(s + 0x18u, 1); hz(s + 0xCu, 1); hz(s + 0x28u, 1); hz(s + 0x30u, 1); hz(s + 8u, 2);
    }
    const uint32_t handle = alloc(r, 0x20u);
    put32(ram, chara + 0x1140u, handle);
    const uint32_t back = 0x10u + 16u * (1u + r.small(8));
    const uint32_t holder = handle + 0x10u - back;
    put32(ram, handle + 0x10u, (r.u32() & 0xC0000000u) | (index << 18) | back);
    put32(ram, sentinelAt, r.chance(2) ? 0x01234560u : record + 0x40u);
    { const uint32_t k = r.small(16); put32(ram, holder, k == 0 ? 0u : k == 1 ? get32(ram, sentinelAt) : record);
      if (k == 2) put32(ram, handle + 0x10u, (index << 18)); /* (no record: back 0) */ }
    if (bench)
    {
        put32(ram, holder, record);
        put32(ram, handle + 0x10u, (index << 18) | back);
        put32(ram, 0x00213818u, 640u); put32(ram, 0x0021381Cu, 448u);
        put32(ram, kGlA + 4u, 0u); put32(ram, kGlA + 0x41F0u, 0u); put32(ram, kGlA + 0x18u, 1u); put32(ram, kGlA + 0x2Cu, 0u);
        put32(ram, 0x011916E0u + 20u, kBeginWords[0]); put32(ram, 0x011916C0u + 20u, 4u); put32(ram, 0x01191730u + 16u, kTargets[3]);
        for (uint32_t k = 0; k < 2; ++k) { putf(ram, s1 + 0x34u * k, 5.0f); putf(ram, s1 + 0x34u * k + 0x18u, 5.0f); putf(ram, s1 + 0x34u * k + 0x30u, 1.0f);
            for (int i = 0; i < 3; ++i) { putf(ram, s1 + 0x34u * k + 0xCu + 4u * i, 0.5f); putf(ram, s1 + 0x34u * k + 0x24u + 4u * i, -0.5f); } }
        for (int i = 0; i < 8; ++i) for (int j = 0; j < 16; ++j) { putf(ram, bones + 0x40u * i + 4u * j, j % 5 == 0 ? 1.0f : 0.0f); putf(ram, mats + 0x40u * i + 4u * j, j % 5 == 0 ? 1.0f : 0.0f); }
        for (int j = 0; j < 16; ++j) putf(ram, view + 4u * j, j % 5 == 0 ? 1.0f : 0.0f);
        for (int j = 0; j < 16; ++j) putf(ram, 0x01214EE0u + ((vi & 31u) << 6) + 4u * j, j % 5 == 0 ? 1.0f : 0.0f);
        for (int j = 0; j < 16; ++j) putf(ram, camera + 0x660u + 4u * j, j % 5 == 0 ? 1.0f : (j == 12 || j == 13) ? 2048.0f : 0.0f);
    }
    else if (r.chance(8))
    {
        // (NB39 close) the screen's edge: the camera's screen matrix a translation only, 640 x 448, so viewCoord's x lands on
        // 2048 + 320 (the screen copy's x exactly 256, y inside) or its y on 2048 + 224 (y exactly 256, x inside)
        put32(ram, 0x00213818u, 640u); put32(ram, 0x0021381Cu, 448u);
        const bool ex = r.chance(2);
        for (int j = 0; j < 16; ++j) putf(ram, camera + 0x660u + 4u * j, j == 15 ? 1.0f : j == 12 ? (ex ? 2368.0f : 2100.0f) : j == 13 ? (ex ? 2100.0f : 2272.0f) : 0.0f);
    }
    // the hazards: words read after a guest call
    hz(kGlA + 4u, 3); hz(kGlA + 0x41F0u, 4); hz(kGlA + 0x1B0u); hz(kGlA + 0x1B4u, 5); hz(kGlA + 0x18u, 6); hz(kGlA + 0x2Cu, 6); hz(kGlA + 0x10u, 7);
    hz(kGlA + 0x5Cu, 6); hz(kGlA + 0x60u); hz(kGlA + 0x41F4u, 1); hz(kGlA + 0x34u); hz(kGlA + 0x38u, 6); hz(kGlA + 0x20u); hz(kGlA + 0x28u, 6); hz(kGlA, 8);
    hz(0x012156E0u, 9); hz(0x00213818u, 10); hz(0x0021381Cu, 10); hz(0x011916E0u + 20u, 11); hz(0x01191730u + 20u, 12); hz(0x011916C0u + 20u, 13);
    hz(sp + 0xE0u, 1); hz(sp + 0xE4u, 1); hz(sp + 0xF0u, 1); hz(sp + 0xF4u, 1);
    for (uint32_t o = 0xA0u; o < 0x140u; o += 4u) hz(sp + o, 1);
    hz(bones + 0x40u * r.small(8) + 4u * r.small(16), 1); hz(mats + 0x40u * r.small(8) + 4u * r.small(16), 1); hz(view + 4u * r.small(16), 1);
    hz(camera + 0x5E0u + 4u * r.small(16), 1); hz(camera + 0x660u + 4u * r.small(16), 1);
    // the lazy CLIP history
    g_lzMine = !r.chance(4);
    g_lzPending = r.chance(2);
    g_lzTracking = r.chance(3);
    g_lzKnown = r.chance(2) ? 0u : r.u32() & 0xFFFFFFu;
    g_lzShifts = r.small(4);
    g_joinFlags = r.chance(2) ? 0u : r.u32() & 0xFFFFFFu;
    if (r.chance(2)) g_entry.clip = r.chance(3) ? 0u : r.u32() & 0xFC0FC0u;
    g_native = bench ? g_benchPath == 0 : !r.chance(3);
    g_a9 = r.chance(2);
    if (bench) g_lzPending = g_lzTracking = false;
    g_entry.r[4][0] = withUpper(r, cameraClass);
    g_entry.r[5][0] = withUpper(r, chara);
    g_entry.r[6][0] = withUpper(r, lc);
    g_entry.r[29][0] = withUpper(r, entrySp);
    g_entry.r[31][0] = withUpper(r, 0x010F59B4u);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    for (auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
    std::memcpy(g_ram[1] + 0x01FFF000u, ram + 0x01FFF000u, 0x1000u);
    std::memcpy(g_ram[1], ram, 0x1000u); // (a camera near the top of RAM: its matrices wrap to the bottom)
}

// ---- the callees' stand-ins -------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
struct Runaway {};
static unsigned g_runaway;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 0; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int v = 0; v < 32; ++v) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
    { uint64_t w[2]; std::memcpy(w, &c->vu0_acc, 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(fbits(c->vu0_q) | ((uint64_t)c->vu0_status << 32));
    L.push_back(c->vu0_clip_flags);
    L.push_back(c->fcr31);
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    for (auto &p : kPages) L.push_back(hashMem(ram, p[0], p[1]));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(5) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 1: put32(ram, h.a, odd(r, -3, 3)); break;                                    // a float
    case 2: put32(ram, h.a, (get32(ram, h.a) & 0xFFFF0000u) | r.small(8)); break;      // a bone index
    case 3: put32(ram, h.a, r.chance(2) ? 0u : g_packet + 16u * r.small(16)); break;   // the packet pointer
    case 4: put32(ram, h.a, ringIndex(r)); break;                                     // the ring index
    case 5: put32(ram, h.a, (uint32_t)((int32_t)r.small(8) - 2)); break;              // the XYZ3 count
    case 6: put32(ram, h.a, r.small(3)); break;                                       // a flag / mode
    case 7: put32(ram, h.a, r.small(10)); break;                                      // the primitive
    case 8: break;                                                                    // (the camera: kept)
    case 9: put32(ram, h.a, r.chance(4) ? 40u : r.small(30)); break;                  // the view index
    case 10: put32(ram, h.a, r.chance(3) ? 0u : 1u + r.small(700)); break;            // the draw screen's size
    case 11: put32(ram, h.a, kBeginWords[r.small(4)]); break;
    case 12: put32(ram, h.a, kTargets[r.small(5)]); break;
    case 13: put32(ram, h.a, r.small(9)); break;
    default: put32(ram, h.a, r.u32()); break;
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
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->vu0_clip_flags = r.u32() & 0xFFFFFFu; c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) return;
    if (g_log->size() > 400000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    if (target == 0x0108E530u && r.chance(4) != 0) put32(ram, kGlA + 4u, g_packet + 16u * r.small(16)); // glBegin: the packet
    if (target == 0x0108D060u && r.chance(2)) put32(ram, kGlA + 4u, 0u);                              // glEnd
    if (target == 0x0108E530u && r.chance(3)) put32(ram, kGlA + 0x41F0u, r.chance(2) ? 0u : ringIndex(r));
    scramble(ram, c, r, r.next());
}
static void kickStub(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    g_log->push_back(0x4B1C4000ULL | (uint64_t)c->pc);
    calleeStub(ram, c, c->pc, GPR_U32(c, 31), GPR_U32(c, 29));
    c->pc = GPR_U32(c, 31);
}
static void fallbackStub(uint8_t *ram, R5900Context *c, PS2Runtime *) { std::abort(); }
namespace decomp_walk { void glVertexKick(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { kickStub(rdram, ctx, runtime); } }
namespace gl_kick { void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { kickStub(rdram, ctx, runtime); } }
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.vu0_clip_flags = g_entry.clip; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x010F3EB8u;
}
static PS2Runtime g_rt;
static R5900Context g_other;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    a9cmp::g_on = g_a9;
    sotc_decomp::LazyClip &lc = sotc_decomp::g_lazyClip;
    lc.ctx = g_lzMine ? &c : &g_other;
    lc.pending = g_lzPending; lc.tracking = g_lzTracking; lc.known = g_lzKnown; lc.shifts = g_lzShifts;
    try { fn(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log.push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
    log.push_back(0x1A2700000000ULL | (lc.pending ? 1u : 0u) | (lc.tracking ? 2u : 0u) | ((uint64_t)lc.shifts << 4));
    log.push_back(lc.known);
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, int cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    setvbuf(stdout, nullptr, _IONBF, 0);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    PS2Runtime::g_slot = nullptr;
    const Body oldB = decomp_walk::strips, newB = haze_strips::run;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        const char *names[2] = {"2 segments, native renderer (no packet)", "2 segments, the calls (packet)"};
        for (int p = 0; p < 2; ++p)
        {
            g_benchPath = p;
            Rng r{0x5EEDULL + (uint64_t)p * 1001};
            makeWorld(r);
            g_a9 = true;
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            std::vector<uint8_t> gl0(g_ram[0] + 0x01186000u, g_ram[0] + 0x0118B000u);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body f = side ? newB : oldB;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 16; ++i)
                    {
                        log.clear();
                        std::memcpy(g_ram[side] + kGlA + 0x41F0u, "\0\0\0\0", 4);
                        put32(g_ram[side], kGlA + 4u, p == 0 ? 0u : g_packet);
                        runSide(side, f, c, log);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 16));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", names[p], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        hazardN += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, oldB, c[0], log[0]);
        runSide(1, newB, c[1], log[1]);
        ++done;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            { size_t k = i; while (k > 0 && (log[0][k] >> 48) != 0xCA11) --k; std::printf("DIFF   (in the record of %08llx at word %zu: offset %zu; %zu records before)\n", (unsigned long long)(log[0][k] & 0xFFFFFFFFu), k, i - k,
                (size_t)std::count_if(log[0].begin(), log[0].begin() + k, [](uint64_t w) { return (w >> 48) == 0xCA11; })); }
            { size_t k = i; while (k > 0 && (log[0][k] >> 48) != 0xCA11) --k; std::printf("DIFF   offsets:"); for (size_t j = k; j < k + 170 && j < log[0].size() && j < log[1].size(); ++j) if (log[0][j] != log[1][j]) std::printf(" %zu", j - k); std::printf("\n"); }
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], "globals", cs);
        ok &= cmpRegion(0x01FFF000u, 0x02000000u, "top", cs);
        ok &= cmpRegion(0, 0x1000u, "bottom", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f = 0; f < 32; ++f)
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v = 0; v < 32; ++v)
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d: vf%d\n", cs, v); }
        if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d: ACC / fcr31\n", cs); }
        if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status || c[0].vu0_clip_flags != c[1].vu0_clip_flags) { ok = false; std::printf("DIFF case %d: Q / status / clip\n", cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc %08x %08x\n", cs, c[0].pc, c[1].pc); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped at 400 000 record words\n", g_runaway);
    std::printf("RESULT %u %u %u %u\n", done, bad, calls, hazardN);
    return 0;
}
'''


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    stub = OA.STUB_H.replace('uint16_t vu0_status;', 'uint16_t vu0_status; uint32_t vu0_clip_flags;')
    stub = stub.replace('    bool eeCheckpointDue() { return false; }',
                        '    bool eeCheckpointDue() { return false; }\n'
                        '    static inline RecompiledFunction g_slot = nullptr;\n'
                        '    RecompiledFunction guestFunctionAt(uint32_t) const { return g_slot; }\n'
                        '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }')
    assert 'vu0_clip_flags' in stub and 'guestFunctionAt' in stub
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    sd = OA.SOTC_DECOMP_STUB.replace('#define SOTC_DECOMP_FUNCTION(address, name, fn)', '#define SOTC_DECOMP_FUNCTION(address, name, fn)\n#define SOTC_DECOMP_AB_FUNCTION(address, name, fn)\n#define SOTC_DECOMP_FLOAT_FUNCTION(address, name, fn)')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(sd + DECOMP_EXTRA + '\n#define SOTC_REMADE(address, name, fn)\n')
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    open(os.path.join(inc, 'a9cmp.h'), 'w').write(a9cmp_h())
    open(os.path.join(inc, 'runtime/native_renderer.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/runtime/native_renderer.h')).read())
    for n in ('host_kit.h', 'gl_leaves.h', 'gl_leaves.cpp', 'haze_core.h'):
        open(os.path.join(inc, n), 'w').write(open(os.path.join(WT, 'game/overrides', n)).read())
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
    head = head.replace('#include "d1_native.h"\n', '#include "d1_native.h"\n#include "a9cmp.h"\n#include <limits>\n#include <utility>\n')
    open(dsrc, 'w').write(head + PRE + WORLD + '#include "old_body.inc"\n#include "gl_leaves.cpp"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'walk6-' + f + '.cov.txt'), 'w').write(show)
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
                for l in unrun[:160]:
                    print('  ' + l.rstrip())
    tot = [0] * 4
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % (NAMES[0], tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb39_walk6_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
