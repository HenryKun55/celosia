#!/usr/bin/env python3
"""nb44_motion_check.py (round NB44, docs/decomp_nb44.md): game/overrides/motion_core.h (the motion loops: GetMotionIntFrame,
manager_sub_010B81F8, GetMotionFloatFrameNoCaribration, GetMotionRootFloatFrame, manager_sub_010BC4F0,
getMotionFloatFrameWithLimitCaribration, GetMotionFloatFrame, GetMotionRootIntFrame, GetMotionRootInfo) against the same
header at git a527f743 (nb43), both compiled for the host into one driver (the old one's namespace renamed motion_core_old;
curve_core.h is the tree's on both sides). Harness: tools/nb42_kit.py.

Compared: everything the kit compares (every GPR, FPR, VU0, ACC, fcr31, hi / lo, pc, the call records, the regions, all
32 MB every 16th case) except a0, a1 and a2 at the return (kSkipGpr): the new floatFrame no longer sets a0-a2 before its
direct calls of manager_sub_010B81F8 (keys sets them before every guest call it makes) and the new optionNodes drops two
a0 writes that no call reads; the call records prove no callee sees a difference, tools/nb44kit/postcall.py that no
caller reads a0-a2 after these functions return.

The world (after tools/nb24_motioncheck.py's): GAMECORE's motion code words at the sites the bodies read (the relocated
lui / addiu pairs of the empty-table cell, the plain and blend table types; 1 in 12 cases one site's pair names a random
address; the recover jal words), the curve jump table (0x1193230, the real targets), a handle / table / element / motion /
header chain (empty, missing, other-type and blend tables, missing motions: the recover call), the header's formats
(realistic 3-6 / 12 / 0, or 2 / 13 / >= 15 / any byte; 0 in 1 of 5 the object animation), channels with realistic or edge
words and their key / record tables, counts -3..12, 4095-4097 (formats only), 64-bit values; frames integer, quarters, any
float, NaN / Inf. optionNodes: the character (+0x358 list, +0x1c0 current, +0x2ec / +0x2f0 / +0x2fc arrays, +0x52e,
+0xd90, +0xd20, +0x734), callees that rewrite those fields (hazards: the live reads). Callees: random results at their
pointer arguments, v0 by target, the caller-saved registers scrambled (the kit).

usage: nb44_motion_check.py [--cases N] [--seed S] [--jobs J] [--fn K] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OV = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'game/overrides')
OLD_REV = 'a527f743'  # nb43
OLD_FILE = ('curve_core.h', 'motion_core.h')  # (NB44 close: fork A rewrote curve_core.h; the old motion body runs on its own old curve_core)
F = 'motion_core.h'
NEWS = (F,)
TAG = 'motioncore'
FNS = ('intFrame', 'motionKeys', 'floatFrame', 'rootFloatFrame', 'optionNodes', 'limitFrame', 'motionFloatFrame', 'rootIntFrame', 'rootInfo')
TABLE = ('static const Body kOld[] = {' + ', '.join('motion_core_old::' + f for f in FNS) + '};\n'
         'static const Body kNew[] = {' + ', '.join('motion_core::' + f for f in FNS) + '};')


def OLD_EDIT(old):
    for a, b in (('curve_core', 'curve_core_old'), ('motion_core', 'motion_core_old')):
        old = re.sub(r'\b%s\b' % a, b, old)
    return old


EXTRA_HEADERS = {h: open(os.path.join(OV, h)).read() for h in ('curve_core.h', 'chara_types.h')}

MUTANTS = {
    1: (F, '        return Walk{word, raw, table, m.at<const MotionTable>(table)->type};', '        return Walk{word, raw, table, m.at<const MotionTable>(raw)->type};'),
    2: (F, '        return t->elements + chara::handleIndex(w.word) * m.at<const TableType>(t->type)->stride;',
        '        return t->elements + chara::handleIndex(w.word) * m.at<const TableType>(t->type)->w08;'),
    3: (F, '            mo = e->motion;\n', ''),
    4: (F, '                const uint32_t fm = v.formats(), chs = v.channels();', '                const uint32_t fm = v.fmts, chs = v.channels();'),
    5: (F, '            m.arg64(a3, n);\n', ''),
    6: (F, '            if (__builtin_expect((out & 0xFu) == 0u, 1))', '            if (__builtin_expect((out & 0x3u) == 0u, 1))'),
    7: (F, '        const uint32_t cnt = *m.at<const chara::u32>(rec + 4u);', '        const uint32_t cnt = *m.at<const chara::u32>(rec + 8u);'),
    8: (F, '            wrapped = FPU_CVT_S_W(H->frames - 1);', '            wrapped = FPU_CVT_S_W(n - 1);'),
    9: (F, '                if (C->hitKind == 2u && (C->hitNode != 0u || FPU_C_OLT_S(C->hitScale, 1.0f)))',
        '                if (C->hitKind == 2u && (C->hitNode != 0u || FPU_C_OLE_S(C->hitScale, 1.0f)))'),
    10: (F, '            fl[1] = 0u;\n', ''),
    11: (F, '            m.farg(13, C->time2);', '            m.farg(13, C->time);'),
    12: (F, '            mo = C->options;\n            chara::u8', '            chara::u8'),
    13: (F, '        const int32_t n = m.at<const MotionHeader>(m.reg(a1))->frames;', '        const int32_t n = m.at<const MotionHeader>(m.reg(a1))->h06;'),
    14: (F, '            c = n <= (PS2_RAM_SIZE >> 2) && curve_core::inRam(chs, n << 2) ? m.at<const chara::u32>(chs) : nullptr;',
         '            c = m.at<const chara::u32>(chs);'),
    15: (F, '            m.putq(out, _mm_and_ps(r, xyz));', '            m.putq(out, r);'),
}

WORLD = r'''
#include "curve_core.h"
#include "chara_types.h"
static const uint32_t kSkipGpr = (1u << 4) | (1u << 5) | (1u << 6), kSkipFpr = 0u;
static Rng *g_r;
static uint64_t nx() { return g_r->next(); }
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static double unif() { return (double)(nx() >> 11) * (1.0 / 9007199254740992.0); }
static uint32_t rfloat(double lo, double hi) { return fbits((float)(lo + (hi - lo) * unif())); }
static uint32_t odd()
{
    const uint32_t s = small(2) << 31;
    switch (small(9))
    {
    case 0: return s;
    case 1: return s | (1u + small((1u << 23) - 1u));
    case 2: return s | 0x7F800000u;
    case 3: return s | 0x7F800000u | (1u + small((1u << 23) - 1u));
    case 4: return s | ((250u + small(5)) << 23) | small(1u << 23);
    case 5: return s | ((1u + small(3)) << 23) | small(1u << 23);
    case 6: return s | 0x7F7FFFFFu;
    case 7: return s | ((100u + small(60)) << 23) | small(1u << 23);
    default: return (uint32_t)nx();
    }
}
static uint32_t fnum()
{
    const uint32_t k = small(10);
    if (k == 0) return odd();
    if (k == 1) return (uint32_t)nx();
    return rfloat(-2.0, 2.0);
}
static bool g_inWorld; // (the world is written on both sides: the kit copies only its regions)
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); if (g_inWorld) std::memcpy(g_ram[1] + (a & PS2_RAM_MASK), &v, 4); }
static void w8(uint8_t *ram, uint32_t a, uint8_t v) { ram[a & PS2_RAM_MASK] = v; if (g_inWorld) g_ram[1][a & PS2_RAM_MASK] = v; }
static void w16(uint8_t *ram, uint32_t a, uint16_t v) { w8(ram, a, (uint8_t)v); w8(ram, a + 1u, (uint8_t)(v >> 8)); }
static uint32_t r32(const uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static bool g_realistic;
static uint32_t g_plain, g_blend, g_emptyAt;
static float frameF()
{
    const unsigned k = (unsigned)(nx() % 40u);
    switch (nx() % 10u)
    {
    case 0: case 1: return (float)k;
    case 2: return (float)k + 0.25f;
    case 3: return (float)k + 0.5f;
    case 4: return (float)k + 0.75f;
    case 5: return bitsf(odd());
    case 6: return bitsf((uint32_t)nx());
    case 7: return (float)(nx() % 5000u) / 7.0f;
    case 8: return -(float)(nx() % 300u) / 3.0f;
    default: return (float)k + (float)unif();
    }
}
static uint64_t count(bool big)
{
    switch (nx() % (big ? 13u : 11u))
    {
    case 0: case 1: case 2: return (uint64_t)(int64_t)((int32_t)(nx() % 16u) - 3);
    case 3: return (uint64_t)(int64_t)((int32_t)(nx() % 6u));
    case 4: return 20u + nx() % 40u;
    case 5: return 0xFFFFFFFF00000000ULL | (nx() % 6u);
    case 6: return 0xFFFFFFFF80000000ULL | (uint32_t)nx();
    case 7: return (nx() % 6u) | ((uint64_t)(nx() & 1u) << 63);
    case 11: return 4095u + nx() % 3u;
    case 12: return 5000u;
    default: return (uint64_t)(int64_t)((int32_t)(nx() % 12u));
    }
}
static const uint32_t kTab[15] = {0x010AD028u, 0x010AC710u, 0x010ACF58u, 0x010AC978u, 0x010ACAB0u, 0x010ACBE8u, 0x010ACD20u, 0x010AC700u,
                                  0x010AC700u, 0x010AC700u, 0x010AC798u, 0x010AC800u, 0x010AC8A8u, 0x010ACFA0u, 0x010ACE58u};
static void channel(uint8_t *ram, uint32_t ch, bool realistic)
{
    const bool bad = !realistic && small(4) == 0, unit = realistic || small(2) == 0;
    for (int i = 0; i < 16; ++i)
    {
        uint32_t v = unit ? ((i & 1) ? rfloat(0.05, 0.55) : rfloat(-0.02, 0.02)) : ((i & 1) ? rfloat(0.05, 3.0) : rfloat(-2.0, 2.0));
        if (small(3) == 0) v ^= 0x80000000u;
        if (bad && small(5) == 0) v = odd();
        w32(ram, ch + 4u * i, v);
    }
    const uint32_t keys = 0x00740000u + 0x100u * small(0x200u), recs = 0x007A0000u + 0x100u * small(0x200u);
    w32(ram, ch + 0x20u, keys); w32(ram, ch + 0x18u, recs);
    w32(ram, ch + 0x14u, small(2) ? recs : keys); w32(ram, ch + 0xCu, small(2) ? recs : keys);
    if (!realistic && small(10) == 0) w32(ram, ch + 0xCu, rfloat(-1, 1));
}
static uint8_t format(bool realistic)
{
    const uint32_t k = small(20);
    if (realistic) return k < 13 ? (uint8_t)(3u + small(4)) : (k < 16 ? 12u : (k < 19 ? 0u : (uint8_t)(15u + small(200))));
    if (k < 8) return (uint8_t)(3u + small(4));
    if (k < 10) return 12u;
    if (k < 11) return 0u;
    if (k < 13) return small(2) ? 2u : 13u;
    if (k < 18) return (uint8_t)small(15);
    return (uint8_t)nx();
}
static uint32_t pick32()
{
    switch (nx() % 6u) { case 0: return 0u; case 1: return (uint32_t)nx(); default: return 0x00600000u + ((uint32_t)(nx() % 0x80000u) & ~3u); }
}
static bool g_obj;
// A motion header at r (+4 frames, +8 formats, +0x10 channels, +0x14 count) and its arrays / channels.
static void header(uint8_t *ram, uint32_t r, bool realistic)
{
    const unsigned nk = (unsigned)(nx() % 6u);
    w16(ram, r + 4u, nk < 2 ? 1u : (nk < 5 ? (uint16_t)(2u + nx() % 200u) : (uint16_t)nx()));
    const uint32_t fm = 0x00730000u + 0x100u * (uint32_t)(nx() % 64u), chs = 0x00738000u + 0x100u * (uint32_t)(nx() % 64u);
    g_obj = !realistic && nx() % 5u == 0u;
    w32(ram, r + 8u, g_obj ? 0u : (!realistic && nx() % 40u == 0u ? 0x01FFFFF8u : fm)); // (1 in 40: the arrays past the block's end)
    w32(ram, r + 0x10u, !realistic && nx() % 40u == 0u ? 0x01FFFFF0u : chs);
    w32(ram, r + 0x14u, realistic ? 40u : (uint32_t)((int32_t)(nx() % 14u) - 2));
    const bool same = small(3) == 0;
    const uint8_t f0 = format(realistic);
    for (int i = 0; i < 64; ++i)
    {
        w8(ram, fm + i, same ? f0 : format(realistic));
        const uint32_t ch = 0x00780000u + 0x40u * (uint32_t)small(0x800u);
        if (!realistic && small(10) == 0) w32(ram, chs + 4u * i, small(2) ? (uint32_t)nx() : ch + 4u * small(4));
        else { w32(ram, chs + 4u * i, ch); channel(ram, ch, realistic); }
    }
    if (!realistic && small(8) == 0) // the header over a key's out (a key lands on it)
        w32(ram, chs, r & ~0xFu);
}
struct World { uint32_t h, t, e, m, r; };
static World world(uint8_t *ram, bool realistic)
{
    World w{};
    const uint32_t base = 0x00610000u + 0x100u * (uint32_t)(nx() % 16u);
    w.h = base + 0x40u;
    uint32_t off = (!realistic && nx() % 10u == 0u) ? 0u : 4u * (uint32_t)(1u + nx() % 15u);
    const uint32_t index = (uint32_t)(nx() % 6u);
    w32(ram, w.h, off | (index << 18) | ((uint32_t)(nx() % 4u) << 30));
    w.t = 0x00640000u + 0x100u * (uint32_t)(nx() % 64u);
    const unsigned tk = realistic ? 0u : (unsigned)(nx() % 10u);
    const uint32_t empty = r32(ram, g_emptyAt);
    w32(ram, w.h - off, tk < 7 ? w.t : (tk == 7 ? 0u : (tk == 8 ? empty : pick32())));
    if (!realistic && nx() % 12u == 0u) w32(ram, g_emptyAt, w.t);
    const unsigned ty = realistic ? 0u : (unsigned)(nx() % 10u);
    w32(ram, w.t + 8u, ty < 6 ? g_plain : (ty < 9 ? g_blend : pick32()));
    const uint32_t stride = 16u * (uint32_t)(1u + nx() % 3u);
    w32(ram, g_plain + 0xCu, stride);
    w32(ram, g_blend + 0xCu, 16u * (uint32_t)(1u + nx() % 3u));
    const uint32_t e0 = 0x00680000u + 0x1000u * (uint32_t)(nx() % 16u);
    w32(ram, w.t + 0x10u, e0);
    w.e = e0 + index * stride;
    w32(ram, w.e, (uint32_t)nx());
    w.m = 0x006C0000u + 0x100u * (uint32_t)(nx() % 64u);
    w32(ram, w.e + 0xCu, (!realistic && nx() % 8u == 0u) ? 0u : w.m);
    w.r = 0x00700000u + 0x200u * (uint32_t)(nx() % 32u);
    w32(ram, w.m + 0x20u, w.r);
    header(ram, w.r, realistic);
    return w;
}
// the code words: a relocated lui / addiu pair naming a, a jal to t
static void pairAt(uint8_t *ram, uint32_t hi, uint32_t lo, uint32_t a)
{
    if (!g_realistic && small(12) == 0) a = small(2) ? (uint32_t)nx() : pick32();
    w32(ram, hi, 0x3C020000u | (((a + 0x8000u) >> 16) & 0xFFFFu));
    w32(ram, lo, 0x24420000u | (a & 0xFFFFu));
}
static void code(uint8_t *ram)
{
    static const uint32_t kEmpty[][2] = {{0x10B3EF0u, 0x10B3EF4u}, {0x10B3F40u, 0x10B3F44u}, {0x10B44C0u, 0x10B44C4u}, {0x10B4608u, 0x10B460Cu},
                                         {0x10B4508u, 0x10B450Cu}, {0x10B5028u, 0x10B502Cu}, {0x10B5188u, 0x10B518Cu}, {0x10B51D8u, 0x10B51DCu},
                                         {0x10B5070u, 0x10B5074u}, {0x10B40E0u, 0x10B40E4u}, {0x10B41C0u, 0x10B41C4u}, {0x10B4128u, 0x10B412Cu}};
    static const uint32_t kPlain[][2] = {{0x10B3F04u, 0x10B3F0Cu}, {0x10B44D4u, 0x10B44DCu}, {0x10B503Cu, 0x10B5044u}, {0x10B40F4u, 0x10B40FCu}};
    static const uint32_t kBlend[][2] = {{0x10B461Cu, 0x10B4624u}, {0x10B519Cu, 0x10B51A4u}, {0x10B41D4u, 0x10B41DCu}};
    g_emptyAt = 0x00660000u + 0x10u * small(4);
    g_plain = 0x001B7B00u;
    g_blend = small(2) ? 0x001B7C10u : g_plain;
    w32(ram, g_plain + 8u, (uint32_t)nx()); w32(ram, g_blend + 8u, (uint32_t)nx());
    for (const auto &s : kEmpty) pairAt(ram, s[0], s[1], g_emptyAt);
    for (const auto &s : kPlain) pairAt(ram, s[0], s[1], g_plain);
    for (const auto &s : kBlend) pairAt(ram, s[0], s[1], g_blend);
    for (uint32_t site : {0x10B3F88u, 0x10B4550u, 0x10B50B8u, 0x10B4170u}) w32(ram, site, 0x0C000000u | ((small(8) ? 0x001B3410u : 0x001B3420u) >> 2));
    for (int i = 0; i < 15; ++i) w32(ram, 0x01193230u + 4u * i, kTab[i]);
    w32(ram, g_emptyAt, (!g_realistic && nx() % 3u == 0u) ? 0u : 0x00660100u);
    for (uint32_t i = 0; i < 0x100u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM (a null table / element is read)
    if (!g_realistic && small(5) == 0) w32(ram, 8u, g_plain);
}
static uint32_t g_chara;
static void makeWorld(Rng &r, int fn)
{
    g_r = &r;
    uint8_t *ram = g_ram[0];
    g_inWorld = true;
    g_realistic = small(3) == 0;
    const bool realistic = g_realistic;
    code(ram);
    const uint32_t out = 0x00500000u + ((uint32_t)(nx() % 0x1000u) & ~(small(6) ? 15u : 3u));
    for (int i = 0; i < 64; ++i) w32(ram, out + 4u * i, fnum());
    region(r, 0x00500000u, 0x00501400u, true);
    g_entry.f[12] = realistic ? (float)(nx() % 40u) + (float)unif() : frameF();
    g_entry.f[13] = realistic ? (float)(nx() % 40u) + (float)unif() : frameF();
    g_entry.f[14] = bitsf(fnum());
    auto hiRand = [&](int reg, uint32_t lo32) { uint64_t v = sxd(lo32); if (!realistic && nx() % 4u == 0u) v = (v & 0xFFFFFFFFu) | (nx() << 32); g_entry.r[reg][0] = v; };
    switch (fn)
    {
    case 0: case 1: // intFrame (a1 the handle) / motionKeys (a1 the header): a0 out, a2 the frame, a3 the count
    {
        const World w = world(ram, realistic);
        g_entry.r[4][0] = sxd(out); g_entry.r[5][0] = sxd(fn == 0 ? w.h : w.r); hiRand(6, (uint32_t)(nx() % 50u));
        g_entry.r[7][0] = realistic ? 40u : count(!g_obj);
        break;
    }
    case 2: // floatFrame: a0 out, a1 the header, a2 the count, f12
    {
        const World w = world(ram, realistic);
        g_entry.r[4][0] = sxd(out); g_entry.r[5][0] = sxd(w.r); g_entry.r[6][0] = realistic ? 40u : count(false);
        break;
    }
    case 3: case 7: // rootFloatFrame (a0 out, a1 the handle, f12) / rootIntFrame (a0 out, a1 the handle, a2 the frame)
    {
        const World w = world(ram, realistic);
        g_entry.r[4][0] = sxd(out); g_entry.r[5][0] = sxd(w.h); hiRand(6, (uint32_t)(nx() % 50u));
        break;
    }
    case 4: // optionNodes: a0 the character
    {
        const uint32_t ch = 0x00800000u + 0x1000u * (uint32_t)(nx() % 15u), mo = 0x00880000u + 0x100u * (uint32_t)(nx() % 16u);
        g_chara = ch;
        for (uint32_t i = 0; i < 0xE00u; i += 4) w32(ram, ch + i, fnum());
        const uint32_t recs = 0x00890000u, cur = 0x008A0000u + 0x100u * (uint32_t)(nx() % 8u);
        for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, recs + i, fnum());
        w32(ram, ch + 0x358u, (!realistic && nx() % 8u == 0u) ? 0u : mo);
        w32(ram, mo + 0x20u, realistic ? 8u : (uint32_t)((int32_t)(nx() % 12u) - 1));
        w32(ram, mo + 0x24u, recs);
        w32(ram, mo, (uint32_t)((int32_t)(nx() % 4u) - 1));
        w32(ram, mo + 0x100u + 0x20u, (uint32_t)(nx() % 12u)); w32(ram, mo + 0x100u + 0x24u, recs + 0x40u); w32(ram, mo + 0x100u, (uint32_t)((int32_t)(nx() % 4u) - 1));
        w32(ram, ch + 0x2F0u, 0x008B0000u + (small(6) ? 0u : 4u)); w32(ram, ch + 0x2ECu, 0x008B1000u); w32(ram, ch + 0x2FCu, 0x008B2000u + small(4));
        w32(ram, ch + 0x1C0u, (!realistic && nx() % 4u == 0u) ? 0u : ((!realistic && nx() % 8u == 0u) ? 0xFFFFFFB0u : cur));
        w8(ram, ch + 0x52Eu, (uint8_t)(nx() % 3u == 0u ? 0u : nx()));
        w8(ram, ch + 0xD90u, (uint8_t)(nx() % 2u ? 2u : nx()));
        w32(ram, ch + 0xD20u, nx() % 2u ? 0u : (uint32_t)nx());
        { const float f = nx() % 4u == 0u ? 1.0f : (float)(nx() % 300u) / 100.0f; w32(ram, ch + 0x734u, fbits(f)); }
        region(r, 0x00880000u, 0x00881000u, true);
        region(r, 0x00890000u, 0x00890400u, true);
        region(r, 0x008B0000u, 0x008B3000u, true);
        g_entry.r[4][0] = sxd(ch);
        break;
    }
    case 5: // limitFrame: a1 the header, a2 the count, f12
    {
        const uint32_t hd = 0x00700000u + 0x200u * (uint32_t)(nx() % 32u);
        header(ram, hd, realistic);
        if (small(3) == 0) g_entry.f[12] = (float)(int16_t)r32(ram, hd + 4u) + (float)((int)small(3) - 1);
        g_entry.r[4][0] = sxd(out); g_entry.r[5][0] = sxd(hd); g_entry.r[6][0] = count(false);
        break;
    }
    case 6: // motionFloatFrame: a0 out, a1 the handle, a2 the record (+4 the count), f12
    {
        const World w = world(ram, realistic);
        const uint32_t rec = 0x00720000u + 0x10u * small(64);
        w32(ram, rec + 4u, (uint32_t)count(false)); w32(ram, rec + 8u, (uint32_t)nx());
        const int32_t n = (int16_t)r32(ram, w.r + 4u);
        if (small(3) == 0) g_entry.f[12] = (float)((int32_t)small(6) * (n > 1 ? n - 1 : 1));
        hiRand(4, out); hiRand(5, w.h); hiRand(6, rec);
        break;
    }
    default: // rootInfo: a0 the key, a1 out, a2 the handle, f12 / f13 / f14
    {
        const World w = world(ram, realistic);
        const uint32_t key = 0x00501000u + 0x10u * small(16);
        g_entry.r[4][0] = sxd(key); g_entry.r[5][0] = sxd(out); hiRand(6, w.h);
        break;
    }
    }
    region(r, 0x00600000u, 0x00610000u + 0x1100u, true);
    g_entryPc = 0x010B0000u + 4u * (uint32_t)fn;
    g_inWorld = false;
}
static bool arena(uint32_t a) { return a >= 0x00400000u && a < 0x01FF0000u; }
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r)
{
    g_r = &r;
    const uint32_t a0 = GPR_U32(c, 4);
    uint64_t v0 = nx();
    unsigned keys = 1;
    if (target == 0x10B1458u) keys = 3;
    if (target == 0x10B2790u) v0 = (nx() & 1u) ? 0x00610000u + 0x100u * (uint32_t)(nx() % 16u) + 0x40u : (uint32_t)nx();
    if (target == 0x10C6710u || target == 0x10B3810u) v0 = (uint64_t)(int64_t)((int32_t)(nx() % 6u) - 2);
    if (target == 0x10B39B0u) v0 = (uint64_t)(int64_t)((int32_t)(nx() % 9u) - 1);
    if (target == 0x10B63D8u) v0 = nx() % 4u ? nx() % 60u : nx();
    if ((target == 0x10C6710u || target == 0x10B3810u || target == 0x10B39B0u) && nx() % 8u == 0u) v0 = (v0 & 0xFFFFFFFFu) | (nx() << 32);
    if (target == 0x1B3410u || target == 0x1B3420u) // iosJumpRecoverPoint: the motion loaded (or not)
    {
        const uint32_t e = GPR_U32(c, 5) & 0x00FFFFF0u;
        (void)e;
    }
    else if (target != 0x10B2790u && target != 0x10B39B0u && target != 0x10C6710u && target != 0x10B3810u && target != 0x10B63D8u)
    {
        if (arena(a0)) for (unsigned i = 0; i < 4 * keys; ++i) w32(ram, a0 + 4u * i, fnum());
        if (target == 0x10B59C0u || target == 0x10B6650u)
            for (int g = 5; g <= 8; ++g) { const uint32_t p = GPR_U32(c, g); if (arena(p)) for (int i = 0; i < 4; ++i) w32(ram, p + 4u * i, fnum()); }
    }
    SET_GPR_U64(c, 2, v0);
}
// the live reads: a callee rewrites what the caller reads after it
static void calleeHazard(uint8_t *ram, uint32_t target, Rng &r)
{
    g_r = &r;
    if (target == 0x1B3410u || target == 0x1B3420u) // the recover point fills elements' motions
    {
        for (uint32_t e = 0x00680000u; e < 0x00690000u; e += 0x10u) if (r32(ram, e + 0xCu) == 0u && small(2)) w32(ram, e + 0xCu, 0x006C0000u + 0x100u * small(64));
        return;
    }
    const uint32_t ch = g_chara;
    switch (small(6))
    {
    case 0: w32(ram, ch + 0x358u, small(2) ? 0x00880100u : r32(ram, ch + 0x358u)); break;
    case 1: w32(ram, ch + 0x1C0u, small(3) ? 0u : 0x008A0000u + 0x100u * small(8)); break;
    case 2: w8(ram, ch + 0xD90u, (uint8_t)(small(2) ? 2u : 1u)); w32(ram, ch + 0xD20u, small(2) ? 0u : 1u); break;
    case 3: w32(ram, ch + 0x734u, fbits(small(2) ? 0.5f : 1.5f)); break;
    case 4: w32(ram, ch + 0x1C8u, fnum()); w32(ram, ch + 0x1CCu, fnum()); break;
    default: w32(ram, 0x00700000u + 0x200u * small(32) + 8u, 0x00730000u + 0x100u * small(64)); break; // a header's formats
    }
}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
