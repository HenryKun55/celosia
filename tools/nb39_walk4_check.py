#!/usr/bin/env python3
"""nb39_walk4_check.py (round NB39, docs/decomp_nb39.md): game/overrides/gl_leaves.h / gl_leaves.cpp (glColor4f 0x108e8b8,
glTexCoord2f 0x108e9c8, glVertex3fv 0x108ebc0 with its entry, iosgluGetViewCoordPosition 0x108f678), host C++, against the
bodies they replace: decomp_walk.cpp at git 70097c30 (nb38): glColor4f, glTexCoord2f, glVertex3fv / glVertex3fvEntry,
viewCoord (round 7), with the G / Ram helpers they use.

All compiled for the host into one driver with the tree's ps2_runtime_macros.h, host_kit.h (sse2neon), -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's. Four functions, `--cases` each (case k runs function k % 4).

The world: the gl block's pages (the colour, ST, the light weights / rows / colour rows, the state doubleword: bits 0, 1, 3
weighted, texturing, the ring index: small, 252..255, any word), the view stack and its index (small, any), the camera (in
the arena, any alignment), the point / out / position pointers (arena, unaligned, out over the point or the rows), the
float arguments (0..1, negative, past 255 / 128 x, odd bits: NaN, infinities, denormals, max), vf0 (VU0's constant, or any
bits: the bodies read it), every register random. glVertex3fv: a position outside main RAM (the scratchpad, the top 16
bytes) one time in eight, and the function table's 0x108d730 slot holding the side's own kick native, another function or
none (the direct call or the table).

Callees: a stand-in both sides share (the kick native of either side, the table's callGuest, the recompiled fall-back); it
records what a callee can observe (the target, ra, sp; every general register at 128 bits; f0-f31; VU0's vf0-vf31, ACC, Q,
status; hashes of the frame window and the world), then scrambles the caller-saved registers.

Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the gl
block's pages, the view stack) and, every 16th case, all 32 MB; then everything: GPRs at 128 bits, hi / lo, f0-f31, VU0,
ACC, Q, status, fcr31, pc.

Dead in the old body, gone: glVertex3fv's lit path ((state & 0xb) == 0xb right after the state's bit 0 is cleared: never) and
the later second clear of bit 0 (the bit is clear; no slot write reaches the state word: the slot writes sit at 0x10..0x3f mod
64 from 0x1186390 + 0x1f0, the state word at 0 mod 64).

Not generated (written out as impossible, not proven): a frame (sp - 0x10) outside main RAM for glVertex3fv's entry (the old
body sent it to the recompiled code; the EE stack is in main RAM).

usage: nb39_walk4_check.py [--cases N] [--seed S] [--jobs J] [--fn K] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb34_rootdyn_check as RD  # noqa: E402
import nb38_hot43a_check as H43  # noqa: E402
import nb39_walk3_check as W3  # noqa: E402  (PRE: the old file's diagnostics stubbed)

OLD_REV = '70097c30'  # nb38
NEWS = ('gl_leaves.h', 'gl_leaves.cpp')
NAMES = ('glColor4f', 'glTexCoord2f', 'glVertex3fv', 'viewCoord')

MUTANTS = {  # (file, text, replacement); round NB39's first 2 (le at 255), 4 (r * 255: the clamps absorb fmul's) and 13 (fadd of -2048) were equivalent: replaced
    1: ('gl_leaves.h', '        gl->colour[3] = fmul(a, 128.0f);', '        gl->colour[3] = fmul(a, 255.0f);'),
    2: ('gl_leaves.h', '            if (lt(255.0f, f0)) // (then', '            if (lt(254.0f, f0)) // (then'),
    3: ('gl_leaves.h', '            else if (lt(f0, 0.0f))', '            else if (le(f0, 0.0f))'),
    4: ('gl_leaves.h', '        gl->colour[3] = fmul(a, 128.0f);', '        gl->colour[3] = a * 128.0f;'),
    5: ('gl_leaves.h', '        t.setF(0, f0);', '        t.setF(0, gl->colour[3]);'),
    6: ('gl_leaves.h', '        gl->st[2] = 1.0f;', '        gl->st[2] = 0.0f;'),
    7: ('gl_leaves.h', '        t.setF(0, 1.0f);', '        t.setF(0, tc);'),
    8: ('gl_leaves.h', '        const uint32_t view = kViewStack + (g.word(kViewIndex) << 6), cam', '        const uint32_t view = kViewStack + (g.word(kViewIndex) << 4), cam'),
    9: ('gl_leaves.h', 'cam = g.word(kGl) + 0x660u;', 'cam = g.word(kGl) + 0x5E0u;'),
    10: ('gl_leaves.h', '        const V vf19 = vadd(acc, vmul(a[3], bc<3>(vf0)));', '        const V vf19 = vadd(acc, vmul(a[3], bc<3>(vf10)));'),
    11: ('gl_leaves.h', '        V vf20 = vadd(acc, vmul(b[3], bc<3>(vf19)));', '        V vf20 = vadd(acc, vmul(b[3], bc<3>(vf0)));'),
    12: ('gl_leaves.h', '        vf20 = sel<8>(vf20, vmul(vf0, splat(q)));', '        vf20 = sel<8>(vf20, splat(q));'),
    13: ('gl_leaves.h', '        const float x = fsub(g.flt(out), 2048.0f)', '        const float x = fsub(g.flt(out), 2047.0f)'),
    14: ('gl_leaves.h', '        t.c->vu0_q = q;\n', ''),
    15: ('gl_leaves.h', '        t.setF(2, 2048.0f);', '        t.setF(2, y);'),
    16: ('gl_leaves.h', '            t.vf(15 + i) = b[i];', '            t.vf(15 + i) = a[i];'),
    17: ('gl_leaves.cpp', '        const uint64_t state = (gl->state & ~9ull) | 8u;', '        const uint64_t state = (gl->state & ~8ull) | 8u;'),
    23: ('gl_leaves.cpp', '        if (gl->texturing != 0u)', '        if (gl->texturing == 1u)'),
    24: ('gl_leaves.cpp', '            t.setF(0, gl->st[1]);', '            t.setF(0, gl->st[0]);'),
    25: ('gl_leaves.cpp', '        g.q(slot + 0x200u, g.q(position));', '        g.q(slot + 0x200u, g.q(position + 4u));'),
    26: ('gl_leaves.cpp', '        t.set(2, slot);', '        t.set(2, slot + 0x1F0u);'),
    27: ('gl_leaves.cpp', '            return t.call(kKick, site + 8u, sp);', '            return t.call(kKick, site, sp);'),
    28: ('gl_leaves.cpp', '        if (position > kRamTop - 0x10u)', '        if (position >= kRamTop)'),
    29: ('gl_leaves.cpp', '        *g.p<uint64_t>(sp - 8u) = t.get(31);', '        *g.p<uint64_t>(sp - 8u) = t.get(30);'),
    30: ('gl_leaves.cpp', '        t.set(29, sp);\n        t.c->pc = kKick;', '        t.c->pc = kKick;'),
    32: ('gl_leaves.cpp', '        g.q(slot + 0x220u, g.q(kGl + 0x90u));', '        g.q(slot + 0x220u, g.q(kGl + 0xA0u));'),
    18: ('gl_leaves.cpp', '        const uint64_t state = (gl->state & ~9ull) | 8u;\n        gl->state = state;', '        gl->state = (gl->state & ~9ull) | 0x10u;'),
    19: ('gl_leaves.cpp', '            g.flt(slot + 0x214u, gl->st[1]);', '            g.flt(slot + 0x214u, gl->st[3]);'),
    20: ('gl_leaves.cpp', '        t.set(4, gl->index);', '        t.set(4, slot);'),
    21: ('gl_leaves.h', '        t.vf(19) = vf19;', '        t.vf(19) = vf20;'),
    22: ('gl_leaves.h', '        acc = vadd(acc, vmul(b[2], bc<2>(vf19)));', '        acc = vadd(acc, vmul(b[2], bc<2>(vf10)));'),
    31: ('gl_leaves.h', '        const float q = ps2VuDivide(t.c->vu0_status, lx(bc<3>(vf0)), lx(bc<3>(vf20)));', '        const float q = ps2VuDivide(t.c->vu0_status, 1.0f, lx(bc<3>(vf20)));'),
    33: ('gl_leaves.cpp', '        *g.p<uint64_t>(sp - 0x10u) = t.get(16);', '        *g.p<uint64_t>(sp - 0x10u) = t.get(17);'),
}


def old_body():
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_walk.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout

    def cut(a, b):
        i = t.index(a)
        return t[i:t.index(b, i)]
    return ''.join([
        cut('namespace decomp_walk\n{\n    using sotc_decomp::returnTo;', "    // Round T3fix: the walk's orientation"),
        '    void glVertexKick(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);\n',
        cut('    constexpr uint32_t kGl = 0x01186390u', '    // vftoi0 / vftoi4 as the generated code has them'),
        cut('    // glVertex3fv (0x108ebc0; a0 the position): as above, the kick native.', '    // ---- Round 117 (SOTC_GLV117'),
        '}\n',
    ])


DECOMP_EXTRA = r'''
static void fallbackStub(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
namespace sotc_decomp
{
    enum { kD1Native = 0 };
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { return fallbackStub; }
    inline bool switchOn(int) { return true; }
    inline bool walk67On() { return true; }
    inline uint64_t g_gameFrame = 0;
}
'''

WORLD = r'''
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kGlA = 0x01186390u;
static const uint32_t kPages[][2] = {{0x01186000u, 0x0118B000u}, {0x01214000u, 0x01216000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
static bool g_quiet, g_bench;
static int g_fn, g_side, g_slotMode;
static std::vector<uint64_t> *g_log;
static PS2Runtime g_rt;
struct Args { float f[4]; uint32_t out, point; };
static Args g_args;

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void putf(uint8_t *ram, uint32_t a, float f) { put32(ram, a, fbits(f)); }
static uint32_t odd(Rng &r, double lo, double hi) { return r.chance(10) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }
static uint32_t arenaPtr(Rng &r, bool aligned)
{
    const uint32_t a = kArena + 0x100u + 16u * r.small((kArenaSize - 0x400u) / 16u);
    return aligned || r.chance(2) ? a : a + r.small(16);
}

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(odd(r, -10, 10));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = odd(r, -10, 10); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    if (r.chance(6)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = odd(r, -3, 3); std::memcpy(&g_entry.vf[0], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static float argF(Rng &r, int fn)
{
    switch (r.small(fn == 0 ? 6 : 4))
    {
    case 0: return bitsf(oddBits(r));
    case 1: return rf(r, -1.5, 0);
    case 2: return rf(r, 0, 1);
    case 3: return rf(r, -100, 100);
    case 4: return rf(r, 1, 2.5);
    default: return r.chance(2) ? 1.0f : 0.0f;
    }
}

static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(2) ? val(r, -50, 50) : r.u32());
    for (auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.chance(2) ? val(r, -3, 3) : r.u32());
    randomRegs(r);
    const uint32_t sp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = sp - 0x400u;
    g_winHi = sp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = withUpper(r, sp);
    g_entry.r[31][0] = withUpper(r, 0x010F4400u + 8u * r.small(64));
    for (int i = 0; i < 4; ++i) g_args.f[i] = argF(r, fn);
    // the gl block
    for (int i = 0; i < 4; ++i) put32(ram, kGlA + 0x90u + 4u * i, odd(r, 0, 300));
    for (int i = 0; i < 4; ++i) put32(ram, kGlA + 0xA0u + 4u * i, odd(r, -2, 2));
    for (int i = 0; i < 4; ++i) put32(ram, kGlA + 0x80u + 4u * i, odd(r, -1, 1));
    for (int i = 0; i < 32; ++i) put32(ram, kGlA + 0x130u + 4u * i, odd(r, -1.5, 1.5));
    { const uint32_t k = r.small(4); put32(ram, kGlA + 0x1B0u, k == 0 ? r.u32() : (r.u32() & ~0xFu) | (r.chance(3) ? 0u : 2u) | (r.chance(2) ? 1u : 0u) | (r.chance(4) ? 0u : 8u)); }
    put32(ram, kGlA + 0x18u, r.chance(2) ? 0u : r.chance(2) ? 1u : r.u32());
    { const uint32_t k = r.small(8); put32(ram, kGlA + 0x41F0u, k < 4 ? r.small(8) : k < 6 ? 252u + r.small(4) : k == 6 ? r.small(256) : r.u32()); }
    // the view stack, the camera
    put32(ram, 0x012156E0u, r.chance(8) ? r.u32() : r.small(30));
    const uint32_t cam = arenaPtr(r, false) & ~0x7FFu;
    put32(ram, kGlA, r.chance(10) ? r.u32() : cam);
    if (r.chance(2)) // (w near 1: x / y near the screen's 2048 centre; else w odd)
        for (int i = 0; i < 16; ++i) putf(ram, cam + 0x660u + 4u * i, i % 5 == 0 ? 1.0f : (i == 12 || i == 13) ? 2048.0f : rf(r, -0.5, 0.5));
    // pointers
    g_args.point = arenaPtr(r, false);
    g_args.out = r.chance(8) ? g_args.point : r.chance(8) ? cam + 0x660u + r.small(64) : arenaPtr(r, false);
    uint32_t position = arenaPtr(r, false);
    if (fn == 2 && r.chance(8)) position = r.chance(2) ? 0x70000000u + r.small(0x4000u) : 0x01FFFFF0u + r.small(16);
    g_entry.r[4][0] = withUpper(r, position);
    g_slotMode = r.small(3);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    for (auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
}

static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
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
    L.push_back(c->fcr31);
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    for (auto &p : kPages) L.push_back(hashMem(ram, p[0], p[1]));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) return;
    Rng r{record(ram, c, target, ra, sp) | 1};
    if (g_quiet) return;
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25}) { uint64_t w[2] = {r.next(), r.next()}; std::memcpy(&c->r[i], w, 16); }
    for (int i = 0; i < 20; ++i) c->f[i] = bitsf(r.u32());
    for (int i = 1; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_vf[i], w, 16); }
}
static void kickStub(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    g_log->push_back(0x4B1C4000ULL | (uint64_t)c->pc);
    calleeStub(ram, c, c->pc, GPR_U32(c, 31), GPR_U32(c, 29));
    c->pc = GPR_U32(c, 31);
}
static void fallbackStub(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    g_log->push_back(0xFA11BAC4ULL);
    calleeStub(ram, c, 0x0108EBC0u, GPR_U32(c, 31), GPR_U32(c, 29));
    c->pc = GPR_U32(c, 31);
}
namespace decomp_walk { void glVertexKick(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { kickStub(rdram, ctx, runtime); } }
namespace gl_kick { void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { kickStub(rdram, ctx, runtime); } }
'''

TAIL = r'''
#include <unistd.h>
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x0108EBC0u;
}
static void callSide(int side, uint8_t *ram, R5900Context *c)
{
    const Args &a = g_args;
    const decomp_walk::Ram m{ram};          // (both sides' handles built here, outside the timed side's branch: the
    const host_kit::Thread t{ram, c, &g_rt}; //  game's callers hold them already)
    if (side == 0)
    {
        switch (g_fn)
        {
        case 0: decomp_walk::glColor4f(c, m, a.f[0], a.f[1], a.f[2], a.f[3]); break;
        case 1: decomp_walk::glTexCoord2f(c, m, a.f[0], a.f[1]); break;
        case 2: decomp_walk::glVertex3fvEntry(ram, c, &g_rt); break;
        default: decomp_walk::viewCoord(c, m, a.out, a.point); break;
        }
    }
    else
    {
        switch (g_fn)
        {
        case 0: gl_leaves::colour(t, a.f[0], a.f[1], a.f[2], a.f[3]); break;
        case 1: gl_leaves::texCoord(t, a.f[0], a.f[1]); break;
        case 2: gl_leaves::vertexEntry(ram, c, &g_rt); break;
        default: gl_leaves::viewCoord(t, a.out, a.point); break;
        }
    }
}
static void runSide(int side, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    PS2Runtime::g_slot = g_slotMode == 0 ? nullptr : g_slotMode == 2 ? (PS2Runtime::RecompiledFunction)fallbackStub
                                                                     : (side ? (PS2Runtime::RecompiledFunction)gl_kick::run : (PS2Runtime::RecompiledFunction)decomp_walk::glVertexKick);
    callSide(side, g_ram[side], &c);
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, int cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(1150);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_bench = true;
        g_quiet = true;
        std::vector<uint64_t> log;
        R5900Context c;
        const char *names[5] = {"glColor4f", "glTexCoord2f", "glVertex3fv lit + ST (direct kick)", "viewCoord", "glVertex3fv plain"};
        for (int p = 0; p < 5; ++p)
        {
            g_fn = p == 4 ? 2 : p;
            Rng r{0x5EEDULL + (uint64_t)p * 1001};
            makeWorld(r, g_fn);
            g_slotMode = 1;
            g_entry.r[4][0] = 0x00810000u;
            put32(g_ram[0], kGlA + 0x41F0u, 5u);
            put32(g_ram[0], kGlA + 0x18u, p == 2 ? 1u : 0u);
            put32(g_ram[0], kGlA + 0x1B0u, p == 2 ? 0xBu : 0u);
            for (int i = 0; i < 4; ++i) g_args.f[i] = 0.25f * (i + 1);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 8; ++rep) // (best of 8; the sides' order swapped each rep: no first-runner bias)
                for (int k = 0; k < 2; ++k)
                {
                    const int side = (rep & 1) ? 1 - k : k;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i)
                    {
                        log.clear();
                        runSide(side, c, log);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 8, sides alternating first)\n", names[p], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, per[4] = {0, 0, 0, 0};
    for (int cs = 0; cs < cases * 4; ++cs)
    {
        g_fn = only >= 0 ? only : cs % 4;
        g_quiet = g_rng.chance(2);
        makeWorld(g_rng, g_fn);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, c[0], log[0]);
        runSide(1, c[1], log[1]);
        ++done;
        ++per[g_fn];
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d fn %d: call records differ at word %zu (old %zu words, new %zu)\n", cs, g_fn, i, log[0].size(), log[1].size());
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], "globals", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: r%d\n", cs, g_fn, r); }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f = 0; f < 32; ++f)
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, g_fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v = 0; v < 32; ++v)
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, g_fn, v); }
        if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: ACC / fcr31\n", cs, g_fn); }
        if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: Q / status\n", cs, g_fn); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc %08x %08x\n", cs, g_fn, c[0].pc, c[1].pc); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
    std::printf("PER %u %u %u %u\n", per[0], per[1], per[2], per[3]);
    std::printf("RESULT %u %u %u %u\n", done, bad, calls, 0u);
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
    head = head.replace('#include "d1_native.h"\n', '#include "d1_native.h"\n#include <limits>\n#include <utility>\n')
    open(dsrc, 'w').write(head + W3.PRE + WORLD + '#include "old_body.inc"\n#include "gl_leaves.cpp"\n' + TAIL)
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
            for f in NEWS:
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'walk4-' + f + '.cov.txt'), 'w').write(show)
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
    per = [0] * 4
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('PER'):
                per = [x + int(y) for x, y in zip(per, line.split()[1:])]
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases' % (n, per[k]))
    print('%d guest calls' % tot[2])
    print('nb39_walk4_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
