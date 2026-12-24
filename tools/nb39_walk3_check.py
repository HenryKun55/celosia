#!/usr/bin/env python3
"""nb39_walk3_check.py (round NB39, docs/decomp_nb39.md): game/overrides/gl_kick.cpp (0108D730, glVertex's kick), host C++,
against the bodies it replaces: decomp_walk.cpp at git 70097c30 (nb38), as the release runs them (the slot's dispatcher
glVertexKickSw with d1native on: glVertexKickD1, which sends a vertex with no camera, an untransformed one, UV texturing,
the ring's wrap to round 7's glVertexKick; walk67 on; SOTC_GLV116_LOG and SOTC_PF9_CHECK unset; SOTC_PF9_LAZYKICK on).

All compiled for the host into one driver with the tree's ps2_runtime_macros.h, d1_native.h, host_kit.h (sse2neon), -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's.

The world: the gl block (its camera or none, the packet pointer, the primitive and the code's primitive table (its seven
words drawn from the five targets), texturing, the ST / UV mode (0, 1, other), perspective, fog, the state word (the
transform bit, the strip-run bit), the XYZ3 count (-2..3), the ring index (weighted to 0..3 and the wrap at 252..255), the Z
scale (small, large: the 2^31 branch, odd bits), the ring slot (position, ST, colour; odd bits), the ADC bytes), the camera's
clip / screen matrices, the view stack and its index, a0 (the ring index, or another slot), the lazy CLIP history (this
thread's or another's, pending / tracking, the recorded judgements, their count), round PF9's switch state (g_m4Old), the
CLIP register, the relocated jals' code words.

Callees: a stand-in both sides share. It records what a callee can observe (the target, ra, sp; every general register at
128 bits; f0-f31; VU0's vf10-vf27 and ACC, Q, status, the CLIP register; hashes of the frame window and the world), then
from a generator seeded by that record: v0, the UV call's two words at a0, one time in six a write into a word the body
reads later (the ring index, the layer, the packet pointer, the XYZ3 count, the state word, texturing, the mode, the
primitive, fog, the Z scale, perspective, the frame's index / XYZQ / RGBA / ST words), the caller-saved registers and VU0
scrambled (half the cases "quiet": v0 only). The lazy CLIP join (clipNeeded's g_clipJoin) is a stand-in too, logged: it
puts a generated register in the context and ends the pending state.

Compared after the call: the call records in order; the lazy CLIP state (pending, tracking, the judgements, their count)
and round PF9's kick counts; every byte of the world (a 256 KB arena, the frame window, the gl block's pages, the tables,
the view stack, the code pages) and, every 16th case, all 32 MB; then everything: GPRs at 128 bits, hi / lo, f0-f31, VU0,
ACC, Q, status, the CLIP flags, fcr31, pc.

Not generated (written out as impossible, not proven): a frame or camera outside main RAM, a0 at or past 0x100 (the ring
holds 256 vertices: glVertex's callers pass the ring's own index, which the wrap resets), a primitive table word that is not
one of the code's five (the table is code data; the old body sent one to the recompiled code), vf0 other than (0, 0, 0, 1)
(VU0's constant register).

usage: nb39_walk3_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
NEWS = ('gl_kick.cpp',)
NAMES = ('gl_kick',)

MUTANTS = {  # (file, text, replacement)
    1: ('gl_kick.cpp', '        static V mul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }', '        static V mul(V a, V b) { return vmul(a, b); }'),
    2: ('gl_kick.cpp', '            return vreinterpretq_f32_s32(vcvtq_s32_f32(vmulq_f32(v, vdupq_n_f32(scale))));', '            return vreinterpretq_f32_s32(vcvtnq_s32_f32(vmulq_f32(v, vdupq_n_f32(scale))));'),
    3: ('gl_kick.cpp', '        static float zMul(float a, float b) { return a * b; }', '        static float zMul(float a, float b) { return fmul(a, b); }'),
    4: ('gl_kick.cpp', '        static float zSub(float a, float b) { return fsub(a, b); }', '        static float zSub(float a, float b) { return a - b; }'),
    46: ('gl_kick.cpp', '            ps2FpuAlignOperands(a, b);\n            return a - b;', '            return a - b;'),
    5: ('gl_kick.cpp', '        acc = M::add(acc, M::mul(c[2], bc<2>(v)));', '        acc = M::add(acc, M::mul(c[2], bc<1>(v)));'),
    6: ('gl_kick.cpp', '        const V vf26 = apply<Lean>(clipM, vf10, acc);', '        const V vf26 = apply<Lean>(clipM, vf23, acc);'),
    7: ('gl_kick.cpp', '        const uint32_t view = kViewStack + (g.word(kViewIndex) << 6);', '        const uint32_t view = kViewStack + (g.word(kViewIndex) << 4);'),
    8: ('gl_kick.cpp', '        const float q = ps2VuDivide(status, 1.0f, _mm_cvtss_f32(bc<3>(vf27)));', '        const float q = ps2VuDivide(status, 1.0f, _mm_cvtss_f32(bc<2>(vf27)));'),
    9: ('gl_kick.cpp', '        c->vu0_status = status;\n', ''),
    10: ('gl_kick.cpp', '        const uint32_t flags = (((lazy ? sotc_decomp::g_lazyClip.known : c->vu0_clip_flags) << 6) | judgement) & 0xFFFFFFu;', '        const uint32_t flags = ((c->vu0_clip_flags << 6) | judgement) & 0xFFFFFFu;'),
    11: ('gl_kick.cpp', '            sotc_decomp::clipShift(c, judgement); // (the register stays pending)', '            sotc_decomp::clipShift(c, flags);'),
    12: ('gl_kick.cpp', '        vf27 = sel<8>(vf27, M::mul(vf0, qv));', '        vf27 = sel<8>(vf27, qv);'),
    13: ('gl_kick.cpp', '        if (perspective)\n            vf24 = sel<7>(vf24, M::mul(vf24, qv));', '        if (perspective)\n            vf24 = sel<3>(vf24, M::mul(vf24, qv));'),
    14: ('gl_kick.cpp', '        vf27 = sel<7>(vf27, M::ftoi(vf27, 16.0f));', '        vf27 = sel<7>(vf27, M::ftoi(vf27, 8.0f));'),
    15: ('gl_kick.cpp', '            vf[15 + i] = clipM[i];', '            vf[15 + i] = screenM[i];'),
    16: ('gl_kick.cpp', '        if (!lazy)\n            c->vu0_clip_flags = flags;', '        c->vu0_clip_flags = flags;'),
    17: ('gl_kick.cpp', '            std::memcpy(fr->xyzq, &vf27, 16);\n            t.set(16, s0);', '            t.set(16, s0);'),
    18: ('gl_kick.cpp', '            t.set(20, sp);\n        }', '            t.set(20, sp + 0x10u);\n        }'),
    19: ('gl_kick.cpp', '            gl->out = at + 8u;', '            gl->out = at + 16u;'),
    20: ('gl_kick.cpp', '                emit(static_cast<uint64_t>(w[0]) | (static_cast<uint64_t>(w[1]) << 32), 2u); // ST', '                emit(static_cast<uint64_t>(w[0]) | (static_cast<uint64_t>(w[1]) << 16), 2u);'),
    21: ('gl_kick.cpp', '                    emit(static_cast<uint64_t>(fr->st[0]) | (static_cast<uint64_t>(fr->st[1]) << 16), 3u);', '                    emit(static_cast<uint64_t>(st[0]) | (static_cast<uint64_t>(st[1]) << 16), 3u);'),
    22: ('gl_kick.cpp', '            std::memcpy(xyzq, fr->xyzq, 16);\n', ''),
    23: ('gl_kick.cpp', '            const uint64_t q32 = perspective ? (sxw(xyzq[3]) << 32) : 0x3F80000000000000ull;', '            const uint64_t q32 = gl->perspective ? (sxw(xyzq[3]) << 32) : 0x3F80000000000000ull;'),
    24: ('gl_kick.cpp', '        const int32_t count = Lean ? static_cast<int32_t>(index) : fr->index;', '        const int32_t count = static_cast<int32_t>(index);'),
    25: ('gl_kick.cpp', '                    s5 = ((s0 & 0x820u) ^ 0x820u) != 0u ? 1u : 0u;', '                    s5 = ((s0 & 0x820u) ^ 0x800u) != 0u ? 1u : 0u;'),
    26: ('gl_kick.cpp', '        case kLineStrip:\n            if (count > 0', '        case kLineStrip:\n            if (count >= 0'),
    27: ('gl_kick.cpp', '            if (count == 0 && (s0 & 0x3Fu) != 0u)', '            if (count == 0 && (s0 & 0x1Fu) != 0u)'),
    28: ('gl_kick.cpp', '                s5 = (anyPair(two) || (s0 & 0x820u) == 0x820u) ? (run ? 0u : 1u) : 1u;', '                s5 = anyPair(two) ? (run ? 0u : 1u) : 1u;'),
    29: ('gl_kick.cpp', '            if (!(count < 2) && (s0 & 0x3FFFFu) != 0u)', '            if (!(count < 1) && (s0 & 0x3FFFFu) != 0u)'),
    30: ('gl_kick.cpp', '        s2 |= (0 < pending) ? 1u : 0u;', '        s2 |= (0 <= pending) ? 1u : 0u;'),
    31: ('gl_kick.cpp', '            z = sxw(toWord(f0)) | 0xFFFFFFFF80000000ull;', '            z = sxw(toWord(f0));'),
    32: ('gl_kick.cpp', '        emit((sxw(xyzq[0]) | (static_cast<uint64_t>(gl->fog) << 56)) | ((z << 32) | (sxw(xyzq[1]) << 16)), reg);', '        emit((sxw(xyzq[0]) | (static_cast<uint64_t>(gl->fog) << 48)) | ((z << 32) | (sxw(xyzq[1]) << 16)), reg);'),
    33: ('gl_kick.cpp', '        const bool lazy = camera != 0u && transformedBit && lazyOk(c, index) && pf9::live(pf9::lazyKick());', '        const bool lazy = camera != 0u && lazyOk(c, index) && pf9::live(pf9::lazyKick());'),
    34: ('gl_kick.cpp', '        fr->index = static_cast<int32_t>(index);', '        fr->index = static_cast<int32_t>(gl->index);'),
    35: ('gl_kick.cpp', '            t.set(2, sp);\n            t.call(kUntransformed', '            t.call(kUntransformed'),
    36: ('gl_kick.cpp', '            t.set(5, t.get32(2));', '            t.set(5, layer);'),
    37: ('gl_kick.cpp', '            const uint32_t layer = gl->layer;', '            const uint32_t layer = gl->prim;'),
    38: ('gl_kick.cpp', '            t.set(29, sp0);\n            c->pc', '            t.set(29, t.get32(29));\n            c->pc'),
    39: ('gl_kick.cpp', '        if (camera == 0u || !transformedBit || (gl->texturing != 0u && gl->uvMode == 1u) || static_cast<int32_t>(gl->index + 1u) >= 0x100)', '        if (camera == 0u || !transformedBit || gl->uvMode == 1u || static_cast<int32_t>(gl->index + 1u) >= 0x100)'),
    40: ('gl_kick.cpp', '        return lc.ctx == c && (lc.pending || lc.tracking) && lc.shifts >= (index < 2u ? index : 2u);', '        return lc.ctx == c && (lc.pending || lc.tracking) && lc.shifts >= index;'),
    41: ('gl_kick.cpp', '        pf9::g_kicks[pf9::g_oddFrame][lazy ? 1 : 0] += 1u;', '        pf9::g_kicks[0][lazy ? 1 : 0] += 1u;'),
    42: ('gl_kick.cpp', '            t.set(21, s5);', '            t.set(21, s2);'),
    43: ('gl_kick.cpp', '        gl->adc[index] = static_cast<uint8_t>(s5);', '        gl->adc[index] = static_cast<uint8_t>(s2);'),
    44: ('gl_kick.cpp', '                gl->pending = pending - 1;', '                gl->pending = 0;'),
    45: ('gl_kick.cpp', '        const V vf23 = g.q(slotAt + 0x10u);', '        const V vf23 = slot.st;'),
}


def old_body():
    """decomp_walk.cpp at nb38: glVertexKick (round 7), glVertexKickCore / glVertexKickD1 (round D1) and their dispatcher, with
    the helpers they use"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_walk.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout

    def cut(a, b):
        i = t.index(a)
        return t[i:t.index(b, i)]
    parts = [
        cut('namespace decomp_walk\n{\n    using sotc_decomp::returnTo;', "    // Round T3fix: the walk's orientation"),
        cut('    inline void ask(const Ram m, uint32_t a)', "    // GetLayoutClass's plain cases without a call"),
        cut('    constexpr uint32_t kGl = 0x01186390u', '    // glColor4f (0x108e8b8)'),
        cut('    // vftoi0 / vftoi4 as the generated code has them', '    // glVertex3fv (0x108ebc0; a0 the position)'),
        '}\n',
        'namespace decomp_walk\n{\n    namespace\n    {\n        D1_COUNTER(c_d1Kick, "glVertexKick_0108D730");\n',
        cut('        // Typed guest memory for the D1 cores', "        // lodByDistance (above) on the LOD record's host bytes"),
        '    }\n',
        cut("    // ---- 0108D730's transformed path ----", '    // ---- 010F3A08 (partial D1)'),
        '}\n',
    ]
    return ''.join(parts)


DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kD1Native = 0 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool walk67On() { return true; }
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
    struct LazyClip
    {
        R5900Context *ctx = nullptr;
        bool pending = false, tracking = false;
        uint32_t known = 0, shifts = 0;
    };
    inline LazyClip g_lazyClip;
    inline uint64_t g_gameFrame = 0;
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
#include <string>
#include <unordered_map>
namespace lines67 { enum { kClip = 1, kDisp = 2 }; struct Scope { Scope(int, bool, uint32_t = 0) {} }; inline void touch(uint32_t) {} inline void pref(uint32_t) {} inline void base(uint32_t) {} }
namespace pf6a { struct Scope { Scope(char, uint32_t, uint32_t) {} }; }
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
namespace a9sweep { inline bool on() { return false; } }
namespace a9cmp { inline uint32x4_t posOverflowQ(float32x4_t) { std::abort(); } }
#define A9S_VAL(on, name, T, expr) (expr)
#define A9S_HOIST(T, name, expr)
'''

PF9H = r'''#pragma once
#include <cstdint>
#include <cstdlib>
namespace pf9
{
    inline bool g_oddFrame = false;
    inline bool g_m4Old = false;
    inline bool check() { return false; }    // SOTC_PF9_CHECK unset
    inline bool lazyKick() { return true; }  // SOTC_PF9_LAZYKICK on
    inline bool live(bool sw) { return sw && !g_m4Old; }
    enum { kChkKick = 0 };
    template <class Say>
    inline void checkNote(int, bool, Say &&) { std::abort(); }
    inline uint64_t g_kicks[2][2] = {};
}
'''

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kGlA = 0x01186390u;
static const uint32_t kPages[][2] = {{0x01186000u, 0x0118B000u}, {0x01191000u, 0x01192000u}, {0x01214000u, 0x01216000u}, {0x0108D000u, 0x0108F000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench;
static int g_side, g_benchPath = -1;
static uint32_t g_top;
static std::vector<uint64_t> *g_log;
namespace sotc_decomp { bool g_sw[4]; }
// the lazy CLIP history at the entry (each side starts from it)
static bool g_lzMine, g_lzPending, g_lzTracking, g_m4;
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
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 64) g_hazard[g_nHazard++] = {a, kind}; }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t clip; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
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
static uint32_t odd(Rng &r, double lo, double hi) { return r.chance(12) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static void putRows(Rng &r, uint8_t *ram, uint32_t a, double s, int n = 16)
{
    for (int i = 0; i < n; ++i) put32(ram, a + 4u * i, r.chance(40) ? oddBits(r) : fbits(rf(r, -s, s)));
}
static uint32_t ringIndex(Rng &r)
{
    const uint32_t k = r.small(8);
    return k < 3 ? r.small(4) : k < 5 ? 252u + r.small(4) : r.small(256);
}
static const uint32_t kTargets[5] = {0x0108DAE0u, 0x0108DAF8u, 0x0108DB58u, 0x0108DB78u, 0x0108DC48u};

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32());
    for (auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.chance(3) ? val(r, -3, 3) : r.u32());
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x90u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    const bool bench = g_benchPath >= 0;
    // the relocated jals (01BE700: UV; 01C0198: the layer)
    put32(ram, 0x0108D9B0u, 0x0C000000u | (0x001BE700u >> 2));
    put32(ram, 0x0108DE4Cu, 0x0C000000u | (0x001C0198u >> 2));
    for (int i = 0; i < 7; ++i) put32(ram, 0x01191730u + 4u * i, kTargets[r.chance(2) ? r.small(5) : r.chance(2) ? 3 : 1]); // (strips weighted: their run bit)
    // the camera
    const uint32_t camera = (!bench && r.chance(12)) ? 0u : alloc(r, 0x6A0u);
    if (camera)
    {
        putRows(r, ram, camera + 0x5E0u, 2);
        if (r.chance(2)) // (inside the clip volume: x, y, z small against w)
        {
            for (int i = 0; i < 16; ++i) putf(ram, camera + 0x5E0u + 4u * i, (i % 5) == 0 ? (i == 15 ? 1.0f : rf(r, 0, 0.004)) : 0.0f);
            putf(ram, camera + 0x5ECu, 0.0f);
            if (r.chance(2)) putf(ram, camera + 0x618u, -5.0f); // (behind the near plane only: the -z judgement alone)
        }
        putRows(r, ram, camera + 0x660u, 2);
        if (r.chance(3)) { putf(ram, camera + 0x66Cu, 0.0f); putf(ram, camera + 0x67Cu, 0.0f); putf(ram, camera + 0x68Cu, r.chance(2) ? 0.0f : 0.01f); putf(ram, camera + 0x69Cu, rf(r, 0.5, 30)); }
        if (r.chance(3)) for (int i = 0; i < 4; ++i) putf(ram, camera + 0x660u + 16u * i, rf(r, -400, 400));
    }
    // the view stack
    put32(ram, 0x012156E0u, r.small(30));
    // the gl block
    put32(ram, kGlA, camera);
    const uint32_t out = alloc(r, 0x80u);
    put32(ram, kGlA + 4u, out);
    put32(ram, kGlA + 0xCu, r.u32());
    put32(ram, kGlA + 0x10u, r.small(10));
    put32(ram, kGlA + 0x18u, r.chance(2) ? 0u : 1u + r.small(3));
    { const uint32_t k = r.small(6); put32(ram, kGlA + 0x2Cu, k < 3 ? 0u : k < 5 ? 1u : 2u + r.small(5)); }
    put32(ram, kGlA + 0x5Cu, r.chance(2) ? 0u : 1u);
    put32(ram, kGlA + 0x60u, r.u32());
    put32(ram, kGlA + 0x1B0u, (r.u32() & ~0x18u) | (r.chance(8) ? 0u : 8u) | (r.chance(2) ? 0x10u : 0u));
    put32(ram, kGlA + 0x1B4u, (uint32_t)((int32_t)r.small(6) - 2));
    put32(ram, kGlA + 0x41F0u, ringIndex(r));
    { const uint32_t k = r.small(5); put32(ram, kGlA + 0x41F4u, k == 0 ? odd(r, -1, 1) : k == 1 ? fbits(rf(r, 1e3, 1e6)) : k == 2 ? fbits(rf(r, 1e9, 1e16)) : fbits(rf(r, 0, 2))); }
    const uint32_t index = r.chance(6) ? 0u : r.chance(4) ? r.small(256) : get32(ram, kGlA + 0x41F0u); // (a primitive's first vertex weighted)
    const uint32_t slot = kGlA + 0x1F0u + (index << 6);
    for (int i = 0; i < 3; ++i) putf(ram, slot + 0x10u + 4u * i, rf(r, -60, 60));
    putf(ram, slot + 0x1Cu, r.chance(6) ? rf(r, -2, 2) : 1.0f);
    for (int i = 0; i < 4; ++i) put32(ram, slot + 0x20u + 4u * i, odd(r, -2, 2));
    for (int i = 0; i < 4; ++i) put32(ram, slot + 0x30u + 4u * i, r.chance(16) ? oddBits(r) : fbits(rf(r, -20, 300)));
    if (bench)
    {
        // bench: 0 the lean kick (ST texturing), 1 the UV call, 2 an untransformed vertex
        put32(ram, kGlA + 0x18u, 1u);
        put32(ram, kGlA + 0x2Cu, g_benchPath == 1 ? 1u : 0u);
        put32(ram, kGlA + 0x1B0u, g_benchPath == 2 ? 0u : 8u);
        put32(ram, kGlA + 0x41F0u, 5u);
        put32(ram, kGlA + 0x1B4u, 0u);
        put32(ram, kGlA + 0x10u, 4u);
    }
    hz(kGlA + 0x41F0u, 1);
    hz(kGlA + 0xCu);
    hz(kGlA + 4u, 2);
    hz(kGlA + 0x1B4u, 3);
    hz(kGlA + 0x1B0u, 4);
    hz(kGlA + 0x18u, 5);
    hz(kGlA + 0x2Cu, 5);
    hz(kGlA + 0x10u, 6);
    hz(kGlA + 0x60u);
    hz(kGlA + 0x41F4u, 7);
    hz(kGlA + 0x5Cu, 5);
    for (uint32_t o = 0x20u; o < 0x50u; o += 4u) hz(entrySp - 0x90u + o, o < 0x40u ? 8 : 0);
    hz(entrySp - 0x90u, 1);
    // the lazy CLIP history
    g_lzMine = !r.chance(4);
    g_lzPending = r.chance(2);
    g_lzTracking = r.chance(3);
    g_lzKnown = r.chance(2) ? 0u : r.u32() & 0xFFFFFFu;
    if (r.chance(2)) g_entry.clip = r.chance(3) ? 0u : r.chance(2) ? (r.u32() & 0xFC0FC0u) : (r.small(64) << 6);
    g_lzShifts = r.small(4);
    g_joinFlags = r.chance(2) ? 0u : r.u32() & 0xFFFFFFu;
    g_m4 = r.chance(5);
    if (bench) g_lzPending = g_lzTracking = false;
    g_entry.r[4][0] = withUpper(r, index);
    g_entry.r[29][0] = withUpper(r, entrySp);
    g_entry.r[31][0] = withUpper(r, 0x0108EC18u);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    for (auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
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
    for (int v = 10; v < 28; ++v) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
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
    if (!(g_hazardOn && r.chance(6) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 1: put32(ram, h.a, ringIndex(r)); break;                                   // a ring index
    case 2: put32(ram, h.a, kArena + 0x100u + 16u * r.small(0x3000)); break;        // the packet pointer
    case 3: put32(ram, h.a, (uint32_t)((int32_t)r.small(6) - 2)); break;            // the XYZ3 count
    case 4: put32(ram, h.a, r.u32()); break;                                        // the state word
    case 5: put32(ram, h.a, r.small(3)); break;                                     // a flag / mode
    case 6: put32(ram, h.a, r.small(10)); break;                                    // the primitive
    case 7: put32(ram, h.a, odd(r, 0, 1e5)); break;                                 // the Z scale
    case 8: put32(ram, h.a, r.chance(2) ? r.u32() : (r.small(0x10000) << 4)); break;  // a frame word (XYZQ)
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
    if (target == 0x001BE700u) // UV: two words at a0
    {
        const uint32_t a0 = GPR_U32(c, 4);
        put32(ram, a0, r.u32());
        put32(ram, a0 + 4u, r.u32());
        if (g_hazardOn) // (more often here: the words the body reads after this call)
        {
            const uint32_t sp0 = GPR_U32(c, 29);
            switch (r.small(4))
            {
            case 0: put32(ram, kGlA + 0x5Cu, get32(ram, kGlA + 0x5Cu) ? 0u : 1u); break; // perspective
            case 1: put32(ram, sp0, ringIndex(r)); break;                             // the frame's index
            case 2: put32(ram, sp0 + 0x20u + 4u * r.small(4), r.small(0x100000) << 4); break; // XYZQ
            default: put32(ram, sp0 + 0x30u + 4u * r.small(4), r.u32()); break;        // RGBA
            }
        }
    }
    scramble(ram, c, r, r.next());
}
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
    c.pc = 0x0108D730u;
}
static PS2Runtime g_rt;
static R5900Context g_other;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    sotc_decomp::LazyClip &lc = sotc_decomp::g_lazyClip;
    lc.ctx = g_lzMine ? &c : &g_other;
    lc.pending = g_lzPending; lc.tracking = g_lzTracking; lc.known = g_lzKnown; lc.shifts = g_lzShifts;
    pf9::g_m4Old = g_m4;
    pf9::g_oddFrame = (g_lzKnown & 1u) != 0u;
    std::memset(pf9::g_kicks, 0, sizeof pf9::g_kicks);
    try { fn(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log.push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
    log.push_back(0x1A2700000000ULL | (lc.pending ? 1u : 0u) | (lc.tracking ? 2u : 0u) | ((uint64_t)lc.shifts << 4));
    log.push_back(lc.known);
    for (int i = 0; i < 4; ++i) log.push_back(pf9::g_kicks[i >> 1][i & 1]);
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
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[0] = true; // the release: d1native on
    const Body oldB = decomp_walk::glVertexKickSw, newB = gl_kick::run;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        const char *names[3] = {"lean kick (ST)", "UV call (slow)", "untransformed (slow)"};
        for (int p = 0; p < 3; ++p)
        {
            g_benchPath = p;
            Rng r{0x5EEDULL + (uint64_t)p * 1001};
            makeWorld(r);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            const uint32_t benchOut = get32(g_ram[0], kGlA + 4u); // (reset each call: the packet would run through memory)
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body f = side ? newB : oldB;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i)
                    {
                        log.clear();
                        std::memcpy(g_ram[side] + kGlA + 0x41F0u, "\5\0\0\0", 4);
                        put32(g_ram[side], kGlA + 4u, benchOut);
                        runSide(side, f, c, log);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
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
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], "globals", cs);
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
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(sd + DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    open(os.path.join(inc, 'pf9_draw.h'), 'w').write(PF9H)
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
    head = head.replace('#include "d1_native.h"\n', '#include "d1_native.h"\n#include "pf9_draw.h"\n#include <limits>\n#include <utility>\n')
    open(dsrc, 'w').write(head + PRE + WORLD + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'walk3-' + f + '.cov.txt'), 'w').write(show)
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
    print('nb39_walk3_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
