#!/usr/bin/env python3
"""nb42_hot47b_check.py (round NB42, docs/decomp_nb42.md): game/overrides/life_bar_layout.cpp (gamecore_sub_013F8B58, the
player's life bar's per-frame layout), host C++, against decomp_hot47b.cpp at git decdc987 (nb41): round 47's body. The
driver: tools/nb42_base.py.

The world (both sides the same bytes): the bar (a0) in an arena, +4 its descriptors (0x1c each, +0 a sprite record with
scale / u / v / width / height floats, +0x10 the fade), +0xc its scale; the layout table 0x146b670 (11 records: sprite 0..10,
kind 0..6, a draw callback, the draw word, the pulse flag 0 / 1), the stretched / cut numbers (0x146b7a8 / 0x146b7b8: 0..10),
the kinds' jump table 0x146b7c0 (the five kind addresses; 1 in 10 a garbage entry), the gauge 0x1466b70 (target / previous /
shown / speed: [0, 1], 1 in 4 target == previous, 1 in 4 shown == target), the phase 0x11f8624, the draw scale 0x11f85c4,
the module's jal sites random targets and the pool's lui / addiu words random; f12 the step; the entry registers random.

Callees: a stand-in both sides share. It records the target, ra, sp, a0..t6, v1, f12..f15, the rectangle the frame holds at
sp + 0x140 (the draw callbacks read it) and the arena's hash; then: iosMallocAlign's v0 the work area, getPlayerMaxHp's f0 a
max HP (50..400, odd bits 1 in 30), iosGetSinf's f0 [-1, 1], getDrawScreenHeight's v0 448 / 512 / any; one time in three a
write to the gauge, a sprite record, a descriptor's fade or the layout table; the caller-saved registers scrambled (half the
cases quiet).

Compared: every GPR (128 bits), f7..f31 (f0..f6: the old body's scratch, read by no caller: nb_abi), vf, hi / lo, pc, the
data pages and the arena; the stack window but the frame (sp - 0x200 .. sp: the old body's layout copy, value pair and saves;
what a callee reads there, the rectangle, is in each call's record). Not compared: fcr31 (the condition bit and the divide
flags; no code reads them: cfc1scan).
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_base as B  # noqa: E402


class S:
    TAG = 'hot47b'
    F = 'life_bar_layout.cpp'
    NEWS = (F,)
    OLD_REV = 'decdc987'
    OLD_FILE = 'game/overrides/decomp_hot47b.cpp'
    FNS = ('lifeBarLayout',)
    MUTANTS = {
        1: (F, '        const float width = g.p<SpriteRecord>(descriptor(7)->tex)->w;', '        const float width = g.p<SpriteRecord>(descriptor(6)->tex)->w;'),
        2: (F, '        t.set(5, 0x370u);', '        t.set(5, 0x360u);'),
        3: (F, '            t.setF(12, g.p<Descriptor>(desc)->fade);', '            t.setF(12, g.p<Descriptor>(desc)->fade + 0.0f * 2.0f + 1.0f);'),
        4: (F, '        float stretch = fdiv(t.f(0), 100.0f);', '        float stretch = fdiv(t.f(0), 99.0f);'),
        5: (F, '        const float extra = toFloat(toWord(fmul(width, fsub(stretch, one))));', '        const float extra = fmul(width, fsub(stretch, one));'),
        6: (F, '        if (!le(lowness, 0.0f))', '        if (!lt(lowness, 0.0f))'),
        7: (F, 'fadd(fmul(fsub(one, lowness), 10.0f), fmul(lowness, 3.0f)));', 'fadd(fmul(fsub(one, lowness), 10.0f), fmul(lowness, 2.0f)));'),
        8: (F, '            g.flt(kPhase, phase);\n', ''),
        9: (F, '            pulse = fadd(fmul(fmul(fadd(t.f(0), one), half), 5.0f), one);', '            pulse = fadd(fmul(fmul(fadd(t.f(0), one), half), 4.0f), one);'),
        10: (F, '        g.word(bar + 0x30u, 0u);', '        g.word(bar + 0x2Cu, 0u);'),
        11: (F, '            spr->flags = (spr->flags & kClear49 & kClear51) | 0x0010000000000000ull;', '            spr->flags = (spr->flags & kClear49) | 0x0010000000000000ull;'),
        12: (F, '            t.setF(14, fmul(tex->w, stretch));', '            t.setF(14, tex->w);'),
        13: (F, '        const float cut[2] = {gauge->shown, gauge->target};', '        const float cut[2] = {gauge->target, gauge->shown};'),
        14: (F, '            t.setF(14, fsub(w, gone));', '            t.setF(14, fadd(w, gone));'),
        15: (F, '            t.setF(12, fadd(tex->u, gone));', '            t.setF(12, tex->u);'),
        16: (F, '                    if (kind != kKindCentred)\n                        x0 = fsub(x0, extra);', '                    if (kind == kKindLeft)\n                        x0 = fsub(x0, extra);'),
        17: (F, '                    if (kind == kKindBoth)\n                        x1 = fsub(x1, extra);', '                    if (kind != kKindCentred)\n                        x1 = fsub(x1, extra);'),
        18: (F, '                    const float value = kind == kKindShown ? gauge->shown : gauge->target;', '                    const float value = kind == kKindTarget ? gauge->shown : gauge->target;'),
        19: (F, '                    g.flt(rect, fadd(fsub(spr->x, extra), fsub(length, fmul(length, value))));', '                    g.flt(rect, fadd(spr->x, fsub(length, fmul(length, value))));'),
        20: (F, '                    g.flt(rect + 8u, fadd(spr->x, fmul(tex->w, tex->scaleX)));', '                    g.flt(rect + 8u, fadd(spr->x, fmul(tex->w, tex->scaleY)));'),
        21: (F, '                    yHalf = fmul(fmul(tex->h, half), tex->scaleY);', '                    yHalf = fmul(tex->h, half);'),
        22: (F, '            g.flt(rect + 4u, fsub(g.flt(rect + 4u), toFloat(static_cast<int32_t>(0x1C0u - t.get32(2)) >> 1)));', '            g.flt(rect + 4u, fsub(g.flt(rect + 4u), toFloat(static_cast<int32_t>(0x1C0u - t.get32(2)) >> 2)));'),
        23: (F, '            spr->flags = (((spr->flags & kClear49) | (static_cast<uint64_t>(r.drawWord & 3u) << 49)) & kClear51) | 0x0008000000000000ull;', '            spr->flags = (((spr->flags & kClear49) | (static_cast<uint64_t>(r.drawWord & 3u) << 50)) & kClear51) | 0x0008000000000000ull;'),
        24: (F, '            t.setF(12, r.pulse == 0u ? one : pulse);', '            t.setF(12, pulse);'),
        25: (F, '            t.setF(13, fmul(g.flt(bar + 0xCu), g.flt(kDrawScale)));', '            t.setF(13, g.flt(bar + 0xCu));'),
        26: (F, '            t.set(3, r.draw); // (jalr v1)\n', ''),
        27: (F, '        const float shown = fadd(gauge->shown, fmul(fmul(fmul(fsub(gauge->target, gauge->previous), gauge->speed), dt), 30.0f));', '        const float shown = fadd(gauge->shown, fmul(fmul(fsub(gauge->target, gauge->previous), gauge->speed), 30.0f));'),
        28: (F, '        const float side = lt(ahead, 0.0f) ? -1.0f : lt(0.0f, ahead) ? 1.0f : 0.0f; // where the target still is', '        const float side = lt(ahead, 0.0f) ? -1.0f : 1.0f; // where the target still is'),
        29: (F, '        const float went = lt(moved, 0.0f) ? -1.0f : lt(0.0f, moved) ? 1.0f : 0.0f; // where the target went', '        const float went = lt(moved, 0.0f) ? -1.0f : 1.0f; // where the target went'),
        30: (F, '            gauge->previous = target;\n', ''),
        31: (F, '        t.set(2, kGauge);', '        t.set(2, kGauge + 8u);'),
        32: (F, '                    kind = kByNumber[r.kind];', '                    kind = kKindCentred;'),
        33: (F, '                g.flt(rect + 12u, fadd(spr->y, yHalf));', '                g.flt(rect + 12u, fsub(spr->y, yHalf));'),
    }
    WORLD = r'''
#define ENTRY_PC 0x013F8B58u
#define OLD_FN(k) decomp_hot47b::lifeBarLayout
#define NEW_FN(k) life_bar_layout::entry
#define SAVE 0x200u
#define FMASK 0xFFFFFF80u
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x8000u, kWork = kArena + 0x6000u;
static const uint32_t kRegions[][2] = {{kArena, kArena + kArenaSize}, {0x01466000u, 0x01467000u}, {0x0146B000u, 0x0146C000u}, {0x011F8000u, 0x011F9000u}, {0x013F8000u, 0x013FA000u}};
static uint32_t g_bar, g_descs;
static uint32_t fv(Rng &r, double lo, double hi) { return r.chance(30) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (const auto &p : kRegions) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    g_bar = kArena + 16u * r.small(16);
    g_descs = kArena + 0x400u + 4u * r.small(64);
    put32(ram, g_bar + 4u, g_descs);
    put32(ram, g_bar + 0xCu, fv(r, 0, 2));
    for (uint32_t n = 0; n < 12; ++n)
    {
        const uint32_t tex = kArena + 0x1000u + 0x40u * r.small(64) + 4u * r.small(4);
        put32(ram, g_descs + n * 0x1Cu, tex);
        put32(ram, g_descs + n * 0x1Cu + 0x10u, fv(r, 0, 1));
        for (uint32_t k = 0x24u; k < 0x3Cu; k += 4) put32(ram, tex + k, fv(r, -50, 300));
    }
    for (uint32_t i = 0; i < 11; ++i)
    {
        const uint32_t rec = 0x0146B670u + i * 0x1Cu;
        put32(ram, rec, r.small(11));
        put32(ram, rec + 8u, r.small(7));
        put32(ram, rec + 0xCu, 0x01200000u + 4u * r.small(0x1000u));
        put32(ram, rec + 0x18u, r.small(2));
    }
    for (uint32_t i = 0; i < 3; ++i) put32(ram, 0x0146B7A8u + 4u * i, r.small(11));
    for (uint32_t i = 0; i < 2; ++i) put32(ram, 0x0146B7B8u + 4u * i, r.small(11));
    static const uint32_t kinds[5] = {0x013F9008u, 0x013F9058u, 0x013F90A8u, 0x013F9100u, 0x013F9118u};
    for (uint32_t i = 0; i < 5; ++i) put32(ram, 0x0146B7C0u + 4u * i, r.chance(10) ? (r.chance(2) ? kinds[r.small(5)] : r.u32()) : kinds[i]);
    const uint32_t target = fv(r, 0, 1);
    put32(ram, 0x01466B70u, target);
    put32(ram, 0x01466B74u, r.chance(4) ? target : fv(r, 0, 1));
    put32(ram, 0x01466B78u, r.chance(4) ? target : fv(r, 0, 1));
    put32(ram, 0x01466B7Cu, fv(r, 0, 1));
    put32(ram, 0x011F8624u, fv(r, -10, 10));
    put32(ram, 0x011F85C4u, fv(r, 0, 2));
    static const uint32_t sites[] = {0x013F8C9Cu, 0x013F8CD8u, 0x013F8CF8u, 0x013F8DDCu, 0x013F8EC0u, 0x013F8F80u, 0x013F919Cu, 0x013F91BCu, 0x013F92B0u};
    for (uint32_t s : sites) put32(ram, s, jalWord(0x01200000u + 4u * r.small(0x1000u)));
    put32(ram, 0x013F8C84u, 0x3C040000u | r.small(0x200u));
    put32(ram, 0x013F8C88u, 0x24840000u | (r.u32() & 0xFFFFu));
    randomRegs(r);
    g_entry.r[4][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | g_bar : sxd(g_bar);
    g_entry.f[12] = r.chance(20) ? bitsf(oddBits(r)) : rf(r, 0, 2);
    randomStack(r, 0x300u, 0x100u);
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    ++g_calls;
    if (g_bench) { SET_GPR_U64(c, 2, ra == 0x013F8CA4u ? kWork : 448u); c->f[0] = 200.0f; return; }
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    recordBase(L, ram, c, target, ra, sp);
    { uint64_t w[2]; std::memcpy(w, &c->r[3], 16); L.push_back(w[0]); }
    L.push_back(hashMem(ram, sp + 0x140u, sp + 0x150u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    Rng r{seedOf(L, start) | 1};
    if (g_hazardOn && r.chance(3))
    {
        switch (r.small(4))
        {
        case 0: put32(ram, 0x01466B70u + 4u * r.small(4), fv(r, 0, 1)); break;
        case 1: put32(ram, get32(ram, g_descs + r.small(11) * 0x1Cu) + 0x24u + 4u * r.small(6), fv(r, -50, 300)); break;
        case 2: put32(ram, g_descs + r.small(11) * 0x1Cu + 0x10u, fv(r, 0, 1)); break;
        default: put32(ram, 0x0146B670u + 4u * r.small(77), r.small(11)); break;
        }
    }
    uint64_t v0 = r.next();
    float f0 = r.chance(20) ? bitsf(oddBits(r)) : rf(r, -1, 1);
    if (ra == 0x013F8CA4u) v0 = kWork + 16u * r.small(8);
    else if (ra == 0x013F8D14u) f0 = r.chance(30) ? bitsf(oddBits(r)) : rf(r, 50, 400);
    else if (ra == 0x013F91A4u || ra == 0x013F91C4u) v0 = r.chance(3) ? 448u : r.chance(2) ? 512u : r.next();
    scramble(c, r, v0, f0);
}
'''


if __name__ == '__main__':
    B.run(S)
