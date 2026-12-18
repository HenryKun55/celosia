#!/usr/bin/env python3
"""nb44_curve_check.py (round NB44, docs/decomp_nb44.md): game/overrides/curve_core.h + decomp_curve.cpp (curveEval 0x10ac6c8
as host C++ on the channel and the out qword) and motion_core.h's curveKey (motionKeys 0x10b81f8, the inline decode) against
curve_core.h / motion_core.h / decomp_curve.cpp at a527f743 (nb43: the register-file body, its fast path, exactOn).
Harness: tools/nb42_kit.py with NB_SCRATCH_VU (VU0, ACC, fcr31: the body's scratch), NB_DEAD_STACK (the frame's saves below
the entry sp: dead at the return), v0 in its low 64 bits; at, v1, a0 - a3, f0 - f6, f12 not compared (scratch; no caller reads
them: tools/nb44kit/postcall.py, docs/decomp_nb44.md). Compared: v0 (64), s0 - s8, gp, sp, ra, every other register, pc, the
call records (iosGetSinCosf's / the slot's: a0 - a3, s0 - s7, f12 - f15, every region's hash), all memory.

The world: the jump table at 0x1193230 (the game's 15 words 3 in 4, else words of the known set shuffled), the two
iosGetSinCosf jal words; the channel (offset / scale words in range, 1 in 6 an odd word: inf / nan / denormal / max, so the
exact path; key tables at +0x20 (u32), +0x18 (s16 / 11-10-10), +0xc (float angles), +0x14 (s16 angles); records of formats
1 / 10 / 11 at the channel), the index 0..7 (random upper bits), the format 0..14 (1 in 12 >= 15, 64-bit), the out qword
(aligned 4 in 5, else +4 / +8 / +0xc), 1 in 8 the out qword over the channel's words or its key record. motionKeys: a header
(+8 the format bytes, +0x10 the channel words, +0x14 the count; +8 = 0 1 in 20), 1..12 channels of mixed formats, the count
-1..14 (random upper bits 1 in 10), out 16-aligned, 1 in 10 over the header or a channel. Callees: iosGetSinCosf writes a sin / cos pair at the
frame (sp + 0 and sp + 0x10), the slot (motionKeys's formats 2 / 13) nothing; hazards: a word of the channel or out.

usage: nb44_curve_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_REV = 'a527f743'  # nb43
OLD_FILE = ('curve_core.h', 'motion_core.h', 'decomp_curve.cpp')
F = 'curve_core.h'
NEWS = ('curve_core.h', 'motion_core.h', 'decomp_curve.cpp')
TAG = 'curve'
FNS = ('curveEval', 'motionKeys')
# (NB44 close: motion_core.h now includes chara_types.h, fork B's struct reads)
EXTRA_HEADERS = {'chara_types.h': open(os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'game/overrides/chara_types.h')).read()}

TABLE = ('static const Body kOld[] = {decomp_curve_o::curveEval, motion_core_o::motionKeys}, '
         'kNew[] = {decomp_curve::curveEval, motion_core::motionKeys};')


def OLD_EDIT(old):
    for a, b in (('curve_core', 'curve_core_o'), ('motion_core', 'motion_core_o'), ('decomp_curve', 'decomp_curve_o')):
        old = re.sub(r'\b%s\b' % a, b, old)
    return old


MUTANTS = {
    1: (F, 'float f2 = lane<P>(static_cast<int32_t>(*key << S0) >> 23, chan->scale0, k, chan->off0);',
        'float f2 = lane<P>(static_cast<int32_t>(*key << S0) >> 23, chan->scale0, k, chan->off1);'),
    2: (F, '                if (lt(1.0f, s))', '                if (lt(s, 1.0f))'),
    3: (F, '            wSqrt(f1, (*ram.p<const Half>(rec) & 1) != 0);\n        }\n\n        // Formats 3-6 / 12 when',
        '            wSqrt(f1, (*ram.p<const Half>(rec + 2u) & 1) != 0);\n        }\n\n        // Formats 3-6 / 12 when'),
    4: (F, '            const bool c = lt(rest, 0.0f);', '            const bool c = lt(0.0f, rest);'),  # (NB44: was the f1sign >= 0 drop, equivalent: minus is never -1)
    5: (F, '            v = _mm_move_ss(v, PS2_VADD_K(1, 1, v, z));', '            v = _mm_move_ss(v, PS2_VADD_K(1, 1, v, v));'),
    6: (F, '            case Kind::Pack5:\n                packed<true, 0, 9, 23, 19, 0, 1, 3, 2, 13>(index);',
        '            case Kind::Pack5:\n                packed<true, 0, 9, 23, 19, 0, 1, 3, 2, 12>(index);'),
    7: (F, '                const Word *key = ram.p<const Word>(chan->off3 + (index << 2));', '                const Word *key = ram.p<const Word>(chan->off3 + (index << 1));'),
    # (NB44 close: evalCall, decomp_curve.cpp)
    8: ('decomp_curve.cpp', '            slot = fsp + 0x10u;', '            slot = fsp;'),
    9: ('decomp_curve.cpp', '        SET_GPR_U32(ctx, sp, sp0);', '        SET_GPR_U32(ctx, sp, fsp);'),
    10: ('decomp_curve.cpp', '            ctx->f[12] = m.f32(m.u32(ch + 0xCu) + (index << 2));', '            ctx->f[12] = m.f32(m.u32(ch + 0xCu) + (index << 1));'),
}

PRE = r'''
// (NB44 close: evalCall's iosGetSinCosf call no longer sets a1 / s0 / s1 nor writes the frame's saves; the callee, the leaf
// iosGetSinCosf_0x1bddb0, reads none of them: its registers are f12 / a0 / at / v0 / a3 / t0 / f0-f5 / VU0, no $sp, no $s*)
#define NB_CALL_SKIP_GPR ((1u << 5) | (1u << 16) | (1u << 17))
#define NB_CALL_DEAD_FRAME 0x40u
'''

WORLD = r'''
#define NB_SCRATCH_VU 1
#define NB_DEAD_STACK 1
#define NB_LOW64_GPR (1u << 2) // v0
static const uint32_t kSkipGpr = (1u << 1) | (1u << 3) | (0xFu << 4), kSkipFpr = 0x7Fu | (1u << 12);
static const uint32_t kTab = 0x01193230u, kSite2 = 0x010ACF70u, kSite13 = 0x010ACFE4u;
static const uint32_t kReal[15] = {0x010AD028u, 0x010AC710u, 0x010ACF58u, 0x010AC978u, 0x010ACAB0u, 0x010ACBE8u, 0x010ACD20u,
                                   0x010AC700u, 0x010AC700u, 0x010AC700u, 0x010AC798u, 0x010AC800u, 0x010AC8A8u, 0x010ACFA0u, 0x010ACE58u};
static uint8_t *g_w;
static uint32_t g_chans[16], g_nch, g_outLo, g_outHi;
static void w32(uint32_t a, uint32_t v) { put32(g_w, a, v); }
static void w16(uint32_t a, uint16_t v) { std::memcpy(g_w + (a & PS2_RAM_MASK), &v, 2); }
static uint32_t fword(Rng &r, double lo, double hi, bool odd) { return odd && r.chance(4) ? oddBits(r) : fbits(rf(r, lo, hi)); }
// a channel for format fmt (table word kind), keys for indexes 0..15
static uint32_t channel(Rng &r, uint32_t target)
{
    const bool odd = !g_bench && r.chance(6);
    const uint32_t ch = alloc(r, 0x24u + 16u * 16u);
    for (int i = 0; i < 8; ++i) w32(ch + 4u * i, (i & 1) ? fword(r, -2, 2, odd) : fword(r, -1, 1, odd));
    const uint32_t keys = alloc(r, 4u * 16u), s16 = alloc(r, 6u * 16u), angs = alloc(r, 4u * 16u), hang = alloc(r, 2u * 16u);
    for (uint32_t i = 0; i < 16; ++i)
    {
        w32(keys + 4u * i, r.u32());
        for (int k = 0; k < 3; ++k) w16(s16 + 6u * i + 2u * k, (uint16_t)r.u32());
        w32(angs + 4u * i, fword(r, -7, 7, !g_bench));
        w16(hang + 2u * i, (uint16_t)r.u32());
    }
    w32(ch + 0x20u, keys);
    if (target == 0x010AC8A8u || target == 0x010ACE58u) w32(ch + 0x18u, s16);
    if (target == 0x010ACF58u) w32(ch + 0xCu, angs);
    if (target == 0x010ACFA0u) w32(ch + 0x14u, hang);
    if (target == 0x010AC710u || target == 0x010AC798u || target == 0x010AC800u)
        for (uint32_t a = ch; a < ch + 0x24u + 16u * 16u; a += 4)
            w32(a, r.chance(3) ? r.u32() : fword(r, -1.2, 1.2, !g_bench));
    return ch;
}
static void makeWorld(Rng &r, int fn)
{
    g_w = g_ram[0];
    // the jump table, the two jal words
    const bool real = g_bench || r.small(4) != 0;
    for (uint32_t i = 0; i < 15; ++i) w32(kTab + 4u * i, real ? kReal[i] : kReal[r.small(15)]);
    region(r, kTab, kTab + 0x40u, true);
    region(r, kSite2 & ~15u, kSite13 + 0x10u);
    w32(kSite2, 0x0C000000u | (0x0011D0C0u >> 2));
    w32(kSite13, 0x0C000000u | (0x0011D0C0u >> 2));
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    if (fn == 0)
    {
        const uint32_t fs = r.small(100);
        uint64_t fmt = g_bench ? 4u : fs < 92 ? r.small(15) : fs < 96 ? 15u + r.small(100) : r.next();
        const uint32_t target = fmt < 15u ? get32(g_w, kTab + 4u * (uint32_t)fmt) : 0u;
        const uint32_t ch = channel(r, target);
        const uint32_t index = g_bench ? 3u : r.small(8);
        uint32_t out = alloc(r, 32);
        if (!g_bench && r.chance(5)) out += 4u * (1u + r.small(3));
        if (!g_bench && r.chance(8))
        {
            switch (r.small(3))
            {
            case 0: out = ch + 4u * r.small(9); break;                                // over the channel's words
            case 1: out = get32(g_w, ch + 0x20u) + 4u * index - 4u * r.small(4); break; // over the key
            default: out = ch + 0x24u + 4u * r.small(24); break;                       // over the records
            }
            if (out < kArena || out > kArena + kArenaSize - 0x20u) out = alloc(r, 32); // (a key word that is no pointer: not a game address)
        }
        g_outLo = out & ~15u; g_outHi = g_outLo + 32u;
        g_chans[0] = ch; g_nch = 1;
        g_entry.r[4][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | out : sxd(out);
        g_entry.r[5][0] = fmt;
        g_entry.r[6][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | ch : sxd(ch);
        g_entry.r[7][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | index : index;
        g_entryPc = 0x010AC6C8u;
        return;
    }
    // motionKeys: the header, the format bytes, the channel words
    const uint32_t n = g_bench ? 12u : 1u + r.small(12);
    const uint32_t hdr = alloc(r, 0x30), fmts = alloc(r, 16), chs = alloc(r, 4u * n + 4u);
    const bool objAnim = !g_bench && r.chance(20);
    w32(hdr + 8u, objAnim ? 0u : fmts);
    w32(hdr + 0x10u, chs);
    w32(hdr + 0x14u, r.chance(10) ? r.small(16) : n);
    g_nch = n;
    for (uint32_t i = 0; i < n; ++i)
    {
        const uint32_t f = g_bench ? 3u + (i & 3u) : r.chance(10) ? r.small(256) : r.small(15);
        put8(g_w, fmts + i, (uint8_t)f);
        const uint32_t ch = channel(r, f < 15u ? get32(g_w, kTab + 4u * f) : 0u);
        w32(chs + 4u * i, ch);
        g_chans[i] = ch;
    }
    uint32_t out = alloc(r, 16u * n + 16u);
    if (!g_bench && r.chance(10)) out = r.chance(2) ? (hdr & ~15u) : (g_chans[0] & ~15u);
    g_outLo = out; g_outHi = out + 16u * n;
    const uint32_t cs = r.small(100);
    const uint64_t cnt = g_bench ? 12u : cs < 80 ? r.small(15) : cs < 90 || objAnim ? (uint64_t)-1 - r.small(3) : (r.next() & ~0xFFFFFFFFull) | r.small(15); // (the object animation loops while i < the 64-bit count)
    g_entry.r[4][0] = sxd(out);
    g_entry.r[5][0] = sxd(hdr);
    g_entry.r[6][0] = g_bench ? 3u : r.chance(8) ? r.next() : r.small(8);
    g_entry.r[7][0] = cnt;
    g_entryPc = 0x010B81F8u;
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r)
{
    if (target != 0x0011D0C0u) return;
    const uint32_t sp = GPR_U32(c, 29);
    for (uint32_t o : {0u, 0x10u})
    {
        const float a = rf(r, -7, 7);
        put32(ram, sp + o, r.chance(10) ? oddBits(r) : fbits(std::sin(a)));
        put32(ram, sp + o + 4u, r.chance(10) ? oddBits(r) : fbits(std::cos(a)));
    }
}
static void calleeHazard(uint8_t *ram, uint32_t target, Rng &r)
{
    if (r.chance(2)) put32(ram, g_chans[r.small(g_nch)] + 4u * r.small(9), r.u32());
    else put32(ram, g_outLo + 4u * r.small(4), r.u32());
}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
