#!/usr/bin/env python3
"""nb38_hot48b_check.py (round NB38, docs/decomp_nb38.md): game/overrides/frame_init.cpp (graphFrameInit), gsreg_end.cpp
(gsRegEnd), layout_rot.cpp (gamecore_sub_013D8B38) and sprite_param.cpp (SpriteMenuSetSpriteObjectParam), host C++,
against the bodies they replace: decomp_hot48b.cpp at git 54bf5d4c (nb37), as the release runs them (gsRegEnd through its
slot's dispatcher gsRegEndSw with d1native and the hot list on: round D3's core, its fall-back to round 48's body).
bossDeathEffectEnd is not here: its old entry was a one-line forward to bossdeath_exact::run (round NB16's exact body, its
own proof tools/nb16_bdecheck.py); boss_death.cpp registers that same function.

All compiled for the host into one driver with the tree's ps2_runtime_macros.h, d1_native.h, dl_chain.h (sse2neon), -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's. Every case runs the four functions, each on its own world (--fn N: one only).

Callees: a stand-in both sides share. It records what a callee can observe (the target, ra, sp; every general register at
128 bits; f0-f31; hashes of the frame window and the world), then from a generator seeded by that record: v0 by target
(iosDlGetLayerNum a layer count, 64-bit at times; iosDlGetWorkBufId an id; GetLayoutClass the layout object or another;
iosSetPacketPtrPath1 its store of a0 and v0 0x2132d8), the quaternion callees write a quaternion at a0, one time in six a
write into a word the body reads later (the clock, the state pointer and its fields, the object's quaternion pointer, the
angle scale, the sprite record's fields, the blend table, the frames), the caller-saved registers scrambled (half the cases
"quiet": v0 only). decomp_dl's chainTailCore (called directly while iosDlChainTailCurrent's slot holds chainTailSw: 3 cases
in 4) is a stand-in too: declined (nothing written) or done (a store, a hazard write), logged.

Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low
8 KB, the globals / code / table pages) and, every 16th case, all 32 MB; then, by nb_abi (tools/nb32kit/abi_q.py):
  frame_init: everything (GPRs at 128 bits, hi / lo, f0-f31, VU0, ACC, Q, status, fcr31, pc).
  gsreg_end: everything but v0 .. t1 (r2-r9: round D3's chained exit leaves the chain's registers there, round 48's v0;
             OUT less MUST, read by no caller).
  layout_rot: everything but vf11-vf16, ACC and fcr31 (the old body's quaternion blocks and compares; read by no callee or
              caller).
  sprite_param: everything but f0-f2 and fcr31 (the conversions' scratch; read by no callee or caller).

Layouts not generated (the impossible cases, written out): gsRegEnd's state block, GIF / DMA tags or frame outside main RAM
or overlapping one another / the state pointer / iosSetPacketPtrPath1's word (round D3's guards send those to round 48's
body, whose two guest calls the new code makes only when the slot holds another function): the state is one static
record, the tags live in the packet buffers it points into, the frame on the stack.

usage: nb38_hot48b_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb38_hot43a_check as H43  # noqa: E402  (DECOMP_EXTRA, d1_native)

OLD_REV = '54bf5d4c'  # nb37
NEWS = ('frame_init.cpp', 'gsreg_end.cpp', 'layout_rot.cpp', 'sprite_param.cpp')
NAMES = ('frame_init', 'gsreg_end', 'layout_rot', 'sprite_param')
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    # frame_init
    1: ('frame_init.cpp', '        if (on != 0u)', '        if (on > 1u)'),
    2: ('frame_init.cpp', '            gl->frameTime = time;', '            gl->frameTime = gl->clock;'),
    3: ('frame_init.cpp', '            const float clock = fadd(gl->clock, time);', '            const float clock = fsub(gl->clock, time);'),
    4: ('frame_init.cpp', '                const bool more = static_cast<int64_t>(t.get(16)) < static_cast<int64_t>(t.get(2));', '                const bool more = static_cast<int32_t>(t.get(16)) < static_cast<int32_t>(t.get(2));'),
    5: ('frame_init.cpp', '                t.set(4, t.get32(2) * 0xB0u + t.get32(17));', '                t.set(4, t.get32(2) * 0xA0u + t.get32(17));'),
    6: ('frame_init.cpp', '                call(t.jal(kSitePop), 0x0108FC94u);       // iosDlPopLayer', '                call(t.jal(kSitePush), 0x0108FC94u);       // iosDlPopLayer'),
    7: ('frame_init.cpp', '        t.setF(20, fr->f20);', '        t.setF(20, time);'),
    8: ('frame_init.cpp', '            t.set(4, 1u);', '            t.set(4, 0u);'),
    # gsreg_end
    9: ('gsreg_end.cpp', '            if (static_cast<int32_t>(s->nloop) <= 0)', '            if (static_cast<int32_t>(s->nloop) < 0)'),
    10: ('gsreg_end.cpp', '                dword(g, a, dword(g, a) & 0xFFFFBFFFFFFFFFFFull); // PRE 0', '                dword(g, a, dword(g, a) & 0xFFFFFFFFFFFFFFFFull); // PRE 0'),
    11: ('gsreg_end.cpp', '                const uint64_t nloop = sx(s->nloop) & 0x7FFFu;', '                const uint64_t nloop = sx(s->nloop) & 0x3FFFu;'),
    12: ('gsreg_end.cpp', '                g.word(s->gif - 4u, s->count | 0x50000000u); // DIRECT', '                g.word(s->gif - 4u, s->nloop | 0x50000000u); // DIRECT'),
    13: ('gsreg_end.cpp', '            if (static_cast<int32_t>(qwords) < 2)', '            if (static_cast<int32_t>(qwords) < 1)'),
    14: ('gsreg_end.cpp', '                if (!native || !decomp_dl::chainTailCore(d1::Mem{block}, head, o))', '                if (!native)'),
    15: ('gsreg_end.cpp', '                    g.word(kCurrentPacket, ptr); // iosSetPacketPtrPath1', '                    g.word(kCurrentPacket, stSet); // iosSetPacketPtrPath1'),
    16: ('gsreg_end.cpp', '                st()->write = 0u;\n', '                s->write = 0u;\n'),
    17: ('gsreg_end.cpp', '        t.set(16, kState);', '        t.set(16, 0u);'),
    18: ('gsreg_end.cpp', '            s->qwords = ((s->write - s->dma) >> 4) - 1u;', '            s->qwords = ((s->write - s->start) >> 4) - 1u;'),
    19: ('gsreg_end.cpp', '                g.q(s->gif, _mm_setzero_ps());\n', ''),
    # layout_rot
    20: ('layout_rot.cpp', '            f0 = kM170;\n            clamp = lt(deg, f0);', '            f0 = k170;\n            clamp = lt(deg, f0);'),
    21: ('layout_rot.cpp', '            clamp = lt(deg, f0);', '            clamp = lt(f0, deg);'),
    22: ('layout_rot.cpp', '            f1 = lt(deg, f0) ? kM170 : k170;', '            f1 = lt(deg, f0) ? k170 : kM170;'),
    23: ('layout_rot.cpp', '        f0 = fdiv(fmul(deg, k32768), fromBits(0x43340000u)); // 180', '        f0 = fdiv(fmul(deg, k32768), pi); // 180'),
    24: ('layout_rot.cpp', '        return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w & 0xFFFF)));', '        return static_cast<uint32_t>(w & 0xFFFF);'),
    25: ('layout_rot.cpp', '        if (eq(yawIn, 0.0f))', '        if (yawIn == 0.0f && !std::signbit(yawIn))'),
    26: ('layout_rot.cpp', '            g.q(sp + 0x20u, quatMul(g.q(sp + 0x40u), g.q(sp + 0x10u)));', '            g.q(sp + 0x20u, quatMul(g.q(sp + 0x10u), g.q(sp + 0x40u)));'),
    27: ('layout_rot.cpp', '        const uint32_t dst = g.word(t.get32(20) + 0x13Cu);', '        const uint32_t dst = objQuat;'),
    28: ('layout_rot.cpp', '        t.set(6, t.linked(0x013D8C54u, 0x013D8C58u));', '        t.set(6, t.linked(0x013D8C08u, 0x013D8C28u));'),
    29: ('layout_rot.cpp', '        const float scale = g.flt(kAngleScale);', '        const float scale = 1.0f;'),
    30: ('layout_rot.cpp', '            t.setQ(2, q2);\n', ''),
    # sprite_param
    31: ('sprite_param.cpp', '        if (le(k, v))', '        if (lt(k, v))'),
    32: ('sprite_param.cpp', '            const uint32_t res = back != 0u ? g.word(recAt - back) : 0u;', '            const uint32_t res = g.word(recAt - back);'),
    33: ('sprite_param.cpp', '                obj = res == g.word(t.linked(0x0110FDE8u, 0x0110FDECu)) ? 0u : g.word(res + 0x10u);', '                obj = g.word(res + 0x10u);'),
    34: ('sprite_param.cpp', '            const bool known = target >= kBlendCase0 && target <= kBlendCase6 && (target & 7u) == 0u;', '            const bool known = target >= kBlendCase0 && target <= kBlendCase6;'),
    35: ('sprite_param.cpp', '        if (mode < 7u)', '        if (mode < 6u)'),
    36: ('sprite_param.cpp', '        t.set(7, rec->blendB);', '        t.set(7, rec->blendA);'),
    37: ('sprite_param.cpp', '        t.setF(13, rec->sy);', '        t.setF(13, rec->sx);'),
    38: ('sprite_param.cpp', '        t.set64(8, a & 0xFFu);', '        t.set64(8, b & 0xFFu);'),
    39: ('sprite_param.cpp', '        t.call(kSpriteSetBlendMode, static_cast<uint32_t>(fr->ra), sp0);', '        t.call(kSpriteSetBlendMode, static_cast<uint32_t>(fr->ra), sp);'),
    40: ('sprite_param.cpp', '        t.set64(19, fr->s3);', '        t.set64(19, fr->s2);'),
}


def old_body():
    """decomp_hot48b.cpp at nb37 (its decomp_dl declarations are dl_chain.h's now)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot48b.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    a = t.index('namespace decomp_dl\n{\n    struct ChainOut')
    b = t.index('}\n', t.index('void chainTailSw', a)) + 2
    t = t[:a] + t[b:]
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x001E1000u, 0x001E2000u}, {0x00213000u, 0x00214000u}, {0x0108F000u, 0x01090000u}, {0x0118B000u, 0x0118C000u},
                                     {0x013D8000u, 0x013D9000u}, {0x01465000u, 0x01466000u}, {0x0110F000u, 0x01110000u}, {0x01195000u, 0x01196000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; uint32_t alt; };
static Hz g_hazard[64];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench, g_native;
static int g_fn, g_side, g_benchPath = -1;
static uint32_t g_top, g_layoutObj;
static unsigned g_cores;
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
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, val(r, lo, hi)); }
static void hz(uint32_t a, int kind = 0, uint32_t alt = 0u) { if (g_nHazard < 64) g_hazard[g_nHazard++] = {a, kind, alt}; }
static void putLink(uint8_t *ram, uint32_t hi, uint32_t lo, uint32_t a)
{
    const uint32_t l = a & 0xFFFFu, h = (a >> 16) + ((l & 0x8000u) ? 1u : 0u);
    put32(ram, hi, 0x3C020000u | h); put32(ram, lo, 0x8C420000u | l);
}
static void putJal(uint8_t *ram, uint32_t site, uint32_t target) { put32(ram, site, 0x0C000000u | ((target >> 2) & 0x03FFFFFFu)); }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }
static void frameWindow(Rng &r, uint8_t *ram, uint32_t size)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - size - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    for (uint32_t a = entrySp - size; a < entrySp; a += 8) hz(a, 0);
}

// ---- fn 0: graphFrameInit (the globals, the five jal sites)
static const uint32_t kTLayerNum = 0x011F0000u, kTPush = 0x011F0100u, kTWorkBuf = 0x011F0200u, kTChain = 0x011F0300u, kTPop = 0x011F0400u;
static void worldFrame(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x20u);
    put32(ram, 0x0118B74Cu, g_benchPath >= 0 ? 1u : r.chance(4) ? 0u : r.chance(3) ? r.u32() : 1u);
    put32(ram, 0x0118B8C0u, val(r, -2, 2));
    put32(ram, 0x0118B8F4u, val(r, -1e4, 1e4));
    hz(0x0118B8F4u, 1); hz(0x0118B74Cu, 0); hz(0x0118B8C0u, 1);
    const uint32_t sites[5] = {0x0108FC60u, 0x0108FC68u, 0x0108FC84u, 0x0108FC8Cu, 0x0108FC94u};
    const uint32_t tg[5] = {kTPush, kTWorkBuf, kTChain, kTPop, kTLayerNum};
    for (int i = 0; i < 5; ++i) putJal(ram, sites[i], tg[i] | (r.chance(10) ? 0xF0000000u : 0u));
    g_entry.f[12] = bitsf(val(r, 0, 0.05));
}

// ---- fn 1: gsRegEnd (the state pointer, the state, the packet)
static uint32_t g_altState;
static void putState(Rng &r, uint8_t *ram, uint32_t st, uint32_t buf)
{
    // +0 the DMA tag, +4 the packet start, +8 the GIF tag, +0xc the write pointer, +0x10..+0x18 counts, +0x1c the mode
    const uint32_t dma = buf + (r.chance(6) ? 8u * r.small(2) : 0u);
    const uint32_t gif = buf + 0x10u * (1u + r.small(3)) + (r.chance(8) ? 4u * r.small(4) : 0u);
    const int n = g_benchPath >= 0 ? 6 : r.chance(10) ? (int)r.small(40) : (int)r.small(8) - 2;
    uint32_t write = gif + 0x10u * (uint32_t)n + (r.chance(8) ? r.small(16) : 0u);
    if (r.chance(30)) write = r.u32();
    put32(ram, st + 0x0u, dma); put32(ram, st + 0x4u, r.chance(2) ? buf : r.u32()); put32(ram, st + 0x8u, gif); put32(ram, st + 0xCu, write);
    for (uint32_t o = 0x10u; o < 0x1Cu; o += 4) put32(ram, st + o, r.u32());
    put32(ram, st + 0x1Cu, g_benchPath >= 0 ? 0u : r.chance(5) ? (r.chance(2) ? 1u : r.u32()) : 0u);
    for (uint32_t o = 0; o < 0x20u; o += 4) hz(st + o, 2, o == 0xCu ? gif + 0x10u * r.small(8) : o == 0x8u ? buf + 0x20u : o == 0x1Cu ? 0u : buf);
}
static void worldGs(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x10u);
    const uint32_t st = alloc(r, 0x20u), buf = alloc(r, 0x200u);
    g_altState = alloc(r, 0x20u);
    const uint32_t buf2 = alloc(r, 0x200u);
    for (uint32_t a = buf; a < buf + 0x200u; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = buf2; a < buf2 + 0x200u; a += 4) put32(ram, a, r.u32());
    putState(r, ram, st, buf);
    putState(r, ram, g_altState, buf2);
    put32(ram, 0x001E11A4u, st);
    put32(ram, 0x002132E8u, r.u32());
    hz(0x001E11A4u, 2, g_altState);
    g_native = g_benchPath >= 0 || !r.chance(4);
}

// ---- fn 2: gamecore_sub_013D8B38 (the sub-thread's layout object, its quaternion, the angles)
static const uint32_t kTSub = 0x013A0000u, kTLayout = 0x013A0100u, kTQuat = 0x013A0200u, kTYaw = 0x013D3C68u;
static void worldLayout(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0xA0u);
    putJal(ram, 0x013D8B6Cu, kTSub); putJal(ram, 0x013D8B74u, kTLayout);
    for (uint32_t s : {0x013D8C44u, 0x013D8C78u, 0x013D8D04u}) putJal(ram, s, kTQuat);
    for (auto s : {std::make_pair(0x013D8C08u, 0x013D8C28u), std::make_pair(0x013D8C54u, 0x013D8C58u), std::make_pair(0x013D8CE0u, 0x013D8CE8u)})
    {
        const uint32_t axis = alloc(r, 0x10u);
        putVec(ram, r, axis, -1, 1);
        putLink(ram, s.first, s.second, axis);
    }
    g_layoutObj = alloc(r, 0x140u);
    const uint32_t q = alloc(r, 0x10u), q2 = alloc(r, 0x10u);
    putVec(ram, r, q, -1, 1); putVec(ram, r, q2, -1, 1);
    put32(ram, g_layoutObj + 0x13Cu, q + (r.chance(8) ? 4u * r.small(4) : 0u));
    hz(g_layoutObj + 0x13Cu, 2, q2);
    put32(ram, 0x014657E0u, r.chance(3) ? fbits(1.0f) : val(r, -3, 3));
    hz(0x014657E0u, 1);
    const int pick = (int)r.small(6);
    g_entry.f[12] = bitsf(pick == 0 ? val(r, -10, 10) : pick == 1 ? fbits(r.chance(2) ? 170.0f / 90.0f : -170.0f / 90.0f) : val(r, -2.5, 2.5));
    g_entry.f[13] = bitsf(g_benchPath == 0 || r.chance(3) ? (r.chance(4) ? 0x80000000u : 0u) : val(r, -7, 7));
    g_entry.f[14] = bitsf(val(r, -7, 7));
    if (r.chance(8)) g_entry.f[12 + r.small(3)] = bitsf(oddBits(r));
}

// ---- fn 3: SpriteMenuSetSpriteObjectParam (the item, the record, its resource, the blend table)
static void worldSprite(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x30u);
    const uint32_t item = alloc(r, 0x20u), slots = alloc(r, 0x40u), rec = alloc(r, 0x60u);
    for (uint32_t a = rec; a < rec + 0x60u; a += 4) put32(ram, a, val(r, -300, 300));
    const int colours = (int)r.small(4);
    for (uint32_t o : {0x3Cu, 0x40u, 0x44u})
    {
        const float v = colours == 0 ? rf(r, 0, 255) : colours == 1 ? rf(r, 2.0e9, 4.4e9) : colours == 2 ? (r.chance(2) ? 2147483648.0f : 2147483520.0f) : rf(r, -300, 5e9);
        put32(ram, rec + o, r.chance(10) ? oddBits(r) : fbits(v));
    }
    put32(ram, item + 0x0u, rec);
    put32(ram, item + 0x8u, r.chance(2) ? 0u : r.u32());
    put32(ram, item + 0x10u, val(r, 0, 1));
    put32(ram, item + 0x14u, colours == 1 ? fbits(rf(r, 2e9, 4.4e9)) : val(r, 0, 255));
    // the resource: rec +0 a handle back to a slot holding the resource; +0x10 the object, its +0xc the texture
    const uint32_t res = alloc(r, 0x20u), obj = alloc(r, 0x10u), none = alloc(r, 0x10u), noneWord = alloc(r, 0x10u);
    put32(ram, res + 0x10u, r.chance(10) ? 0u : obj);
    put32(ram, obj + 0xCu, r.u32());
    put32(ram, noneWord, none);
    putLink(ram, 0x0110FDE8u, 0x0110FDECu, noneWord);
    const uint32_t slot = slots + 4u * r.small(16);
    const int hk = (int)r.small(5);
    put32(ram, rec, hk == 0 ? (r.chance(2) ? kArena : r.u32() & ~0x3FFFFu) : ((rec - slot) | (r.u32() & ~0x3FFFFu)));
    put32(ram, kArena + 0x10u, obj); // (a handle with no owner: the old body reads no slot; reading one would find this)
    put32(ram, slot, hk == 1 ? 0u : hk == 2 ? none : res);
    // the jump table: case 0 + 8 k (k any of 0..6), now and then something else
    for (uint32_t k = 0; k < 7; ++k) put32(ram, 0x01195300u + 4u * k, r.chance(5) ? (r.chance(3) ? r.u32() : 0x0110FF60u + 4u * r.small(24)) : 0x0110FF70u + 8u * (r.chance(4) ? r.small(7) : k));
    put32(ram, rec + 0x50u, r.chance(6) ? r.u32() : r.small(9));
    for (uint32_t o : {0x1Cu, 0x24u, 0x2Cu, 0x3Cu, 0x4Cu, 0x50u, 0x54u}) hz(rec + o, 1);
    hz(item + 0x14u, 1); hz(0x01195300u + 4u * r.small(7), 0);
    g_entry.r[4][0] = withUpper(r, alloc(r, 0x10u));
    g_entry.r[5][0] = withUpper(r, item);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    for (auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    if (g_fn == 0) worldFrame(r, ram);
    else if (g_fn == 1) worldGs(r, ram);
    else if (g_fn == 2) worldLayout(r, ram);
    else worldSprite(r, ram);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x01340000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    for (auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
}

// ---- the callees' stand-in ------------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
struct Runaway {};
static unsigned g_runaway;
static uint64_t hashPages(const uint8_t *ram) { uint64_t h = 7; for (auto &p : kPages) h = mix(h, hashMem(ram, p[0], p[1])); return h; }
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    // (sprite_param: f0-f2 the conversions' scratch, in no setter's IN set)
    for (int f = 0; f < 32; f += 2) L.push_back(g_fn == 3 && f <= 2 ? (f == 2 ? (uint64_t)fbits(c->f[3]) << 32 : 0u) : fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashPages(ram));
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
    case 1: put32(ram, h.a, val(r, -400, 400)); break;
    case 2: put32(ram, h.a, r.chance(4) ? r.u32() : h.alt); break;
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
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    const uint32_t a0 = GPR_U32(c, 4);
    if (g_bench)
    {
        uint64_t v0 = 0;
        if (target == kTLayerNum) v0 = 3u;
        else if (target == kTLayout) v0 = g_layoutObj;
        else if (target == 0x001BFBF0u) { put32(ram, 0x002132E8u, a0); v0 = 0x002132D8u; }
        SET_GPR_U64(c, 2, v0);
        return;
    }
    if (g_log->size() > 400000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.next();
    const uint32_t t = target & 0x0FFFFFFFu;
    if (t == kTLayerNum) v0 = r.chance(10) ? (r.chance(2) ? r.next() : (uint64_t)(int64_t)-(int64_t)r.small(3)) : r.small(4);
    else if (t == kTWorkBuf) v0 = r.chance(6) ? r.next() : r.small(4);
    else if (target == kTLayout) v0 = r.chance(8) ? sxd(g_layoutObj + 0x10u) : sxd(g_layoutObj);
    else if (target == kTQuat || target == kTYaw) for (int k = 0; k < 4; ++k) put32(ram, (a0 & ~15u) + 4u * k, val(r, -1, 1));
    else if (target == 0x001BFBF0u) { put32(ram, 0x002132E8u, a0); v0 = 0x002132D8u; }
    scramble(ram, c, r, v0);
}
static void chainFn(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace decomp_dl
{
    void chainTailSw(uint8_t *, R5900Context *, PS2Runtime *) {}
    bool chainTailCore(const d1::Mem m, uint32_t tagHi, ChainOut &o)
    {
        if (g_bench) { o = {1, 2, 3, 4, 5}; return true; }
        g_cores += g_side == 0;
        std::vector<uint64_t> &L = *g_log;
        const size_t start = L.size();
        L.push_back(0xD3C0000000000000ULL | tagHi);
        L.push_back(hashMem(m.base, kArena, kArena + kArenaSize));
        L.push_back(hashPages(m.base));
        uint64_t seed = mix(0x77, start);
        for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
        Rng r{seed | 1};
        if (r.chance(4)) return false;
        put32(m.base, (tagHi & ~3u) + 4u, r.u32());
        hazard(m.base, r);
        o = {r.next(), r.next(), r.u32(), r.u32(), r.u32()};
        return true;
    }
}
namespace bossdeath_exact { void run(uint8_t *, R5900Context *, PS2Runtime *) {} }
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a) { return a == 0x001BFE88u && g_native ? &decomp_dl::chainTailSw : &chainFn; }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntryPc[4] = {0x0108FBE8u, 0x001C3AD0u, 0x013D8B38u, 0x0110FD90u};
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntryPc[g_fn];
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    try { fn(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log.push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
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
    const Body oldB[4] = {decomp_hot48b::graphFrameInit, decomp_hot48b::gsRegEndSw, decomp_hot48b::layoutRotation, decomp_hot48b::spriteMenuParam};
    const Body newB[4] = {frame_init::run, gsreg_end::run, layout_rot::run, sprite_param::run};
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        struct B { int fn, path; const char *name; };
        const B bs[] = {{0, 0, "graphFrameInit 3 layers"}, {1, 0, "gsRegEnd 6 qwords, chained"}, {2, 0, "layoutRotation f13 0"}, {2, 1, "layoutRotation"}, {3, 0, "spriteMenuParam"}};
        for (const B &b : bs)
        {
            g_fn = b.fn;
            g_benchPath = b.path;
            Rng r{0x5EEDULL + (uint64_t)b.path * 1001 + (uint64_t)b.fn * 77};
            makeWorld(r);
            if (b.fn == 2) g_entry.f[13] = b.path == 0 ? 0.0f : 0.5f;
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body f = side ? newB[b.fn] : oldB[b.fn];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i) { log.clear(); runSide(side, f, c, log); }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", b.name, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[4] = {0}, done[4] = {0}, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 4; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            g_hazardOn = g_rng.chance(3);
            g_quiet = g_rng.chance(2);
            hazardN += g_hazardOn;
            makeWorld(g_rng);
            std::vector<uint64_t> log[2];
            R5900Context c[2];
            runSide(0, oldB[fn], c[0], log[0]);
            runSide(1, newB[fn], c[1], log[1]);
            ++done[fn];
            bool ok = true;
            if (log[0] != log[1])
            {
                ok = false;
                size_t i = 0;
                while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
                size_t k = std::min(i, log[0].size()); while (k > 0 && (k >= log[0].size() || ((log[0][k] >> 48) != 0xCA11 && (log[0][k] >> 52) != 0xD3C))) --k;
                std::printf("DIFF case %d fn %d: call records differ at word %zu (record at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", cs, fn, i, k,
                            (unsigned long long)(k < log[0].size() ? log[0][k] : 0), i - k, log[0].size(), log[1].size(),
                            (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            }
            for (size_t i = 0; i < log[0].size(); ++i) calls += (log[0][i] >> 48) == 0xCA11;
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], "page", cs);
            if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
            for (int r = 1; r < 32; ++r)
            {
                if (fn == 1 && r >= 2 && r <= 9) continue;
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f = 0; f < 32; ++f)
            {
                if (fn == 3 && f <= 2) continue;
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
            }
            for (int v = 0; v < 32; ++v)
            {
                if (fn == 2 && v >= 11 && v <= 16) continue;
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
            }
            if (fn != 2 && std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: ACC\n", cs, fn); }
            if (fn < 2 && c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31 old %08x new %08x\n", cs, fn, c[0].fcr31, c[1].fcr31); }
            if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: Q / status\n", cs, fn); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc\n", cs, fn); }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) { cs = cases; break; } }
        }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped at 400 000 record words\n", g_runaway);
    std::printf("RESULT");
    for (int f = 0; f < 4; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u %u\n", calls, hazardN, g_cores);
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
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + H43.DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    for h in ('host_kit.h', 'dl_chain.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    head = head.replace('#include "d1_native.h"\n', '#include "d1_native.h"\n#include "dl_chain.h"\n#include <utility>\n')
    open(dsrc, 'w').write(head + WORLD + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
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
    ap.add_argument('--seed', type=int, default=38)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'h48b-' + f + '.cov.txt'), 'w').write(show)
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
    tot = [0] * (2 * NF + 3)
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    print('%d guest calls (%d cases with callee hazard writes), %d chainTailCore calls' % tuple(tot[2 * NF:2 * NF + 3]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb38_hot48b_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
