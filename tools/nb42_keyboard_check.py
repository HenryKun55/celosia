#!/usr/bin/env python3
"""nb42_keyboard_check.py (round NB42, docs/decomp_nb42.md): game/overrides/keyboard_status.cpp (kbGetStatus 0x1147bd0,
usbdevFrameInit 0x114b880), host C++, against decomp_keyboard.cpp at git decdc987 (nb41): kbGetStatus (round 41's loop or
round 54's one-pass form by the fastnative2 switch) and usbdevFrameInitSw (round D3's core or round 41's body by the D1
switch), the switches random. The driver: tools/nb42_base.py.

The world (both sides the same bytes): the key state 0x1217b00 (every word random: the raw / buffer bits, the counts), the
selector 0 / 1 (1 in 10 2..3: the current buffer past the two); kbGetStatus's out / count words: the game's 0x121b0b0 /
0x121b0ac, 1 in 4 an arena place (1 in 3 of those overlapping each other, unaligned 1 in 8) or inside the key state;
usbdevFrameInit passes the game's. The entry registers random, sp in a window below 0x1f00000.

Callees (mouseGetStatus: the old body runs it through runtime->lookupFunction, the new one as a guest call): a stand-in both
sides share. It records the target, ra, sp, a0..t6, f12..f15 and the key state's hash; then one time in three a write to a
key word or the selector (0 / 1); v0 / f0 any, the caller-saved registers scrambled (half the cases quiet).

Compared: the base's set (every GPR, f0..f31, vf, hi / lo, pc, the key state / arena, the stack window but the old body's
s0 / ra saves at sp - 0x10; every 16th case all memory).
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb34_objanim_check as OA  # noqa: E402
import nb42_base as B  # noqa: E402

OA.STUB_H = OA.STUB_H.replace('    using RecompiledFunction = void (*)(uint8_t *, R5900Context *, PS2Runtime *);',
                              '    using RecompiledFunction = void (*)(uint8_t *, R5900Context *, PS2Runtime *);\n'
                              '    RecompiledFunction lookupFunction(uint32_t);\n    bool hasFunction(uint32_t);', 1)


class S:
    TAG = 'keyboard'
    F = 'keyboard_status.cpp'
    NEWS = (F,)
    OLD_REV = 'decdc987'
    OLD_FILE = 'game/overrides/decomp_keyboard.cpp'
    FNS = ('kbGetStatus', 'usbdevFrameInit')
    EXTRA = r'''
namespace sotc_decomp { inline bool fastNative2On() { return g_sw[kSw6]; } }
'''
    MUTANTS = {
        1: (F, '    inline bool apart(uint32_t a, uint32_t n) { return (a & 3u) == 0u && a <= kRam - n && (a + n <= kBase || a >= kEnd); }', '    inline bool apart(uint32_t a, uint32_t n) { return (a & 3u) == 0u && a <= kRam - n && (a + n <= kBase || a >= kEnd - 0x1000u); }'),
        2: (F, '        if (sel <= 1u && apart(out, 256u * 12u) && apart(countAt, 4u))', '        if (sel <= 1u && apart(out, 256u * 12u))'),
        3: (F, '            *g.p<uint32_t>(countAt) = ks->count;', '            *g.p<uint32_t>(countAt) = ks->copied;'),
        4: (F, '                o[k].state = (o[k].state & ~7u) | c | ((p ? 0u : c) << 1) | ((c ? 0u : p) << 2);', '                o[k].state = (o[k].state & ~7u) | c | ((p ? 0u : c) << 1) | ((c ? 0u : p) << 3);'),
        5: (F, '            ks->selector = sel ^ 1u;', '            ks->selector = sel;'),
        6: (F, '                next[k].state = (next[k].state & ~1u) | (ks->raw[k].state & 1u);', '                next[k].state = (next[k].state & ~1u) | (ks->raw[k].pad[0] & 1u);'),
        7: (F, '            const auto other = [&](uint32_t t0) { return kBase + 4u + (g.word(kSelect) != 0u ? t0 + 0xC00u : t0 + 0x1800u); };', '            const auto other = [&](uint32_t t0) { return kBase + 4u + (g.word(kSelect) == 1u ? t0 + 0xC00u : t0 + 0x1800u); };'),
        8: (F, '                const uint32_t pressed = (g.word(o) & 1u) ? 0u : (g.word(c) & 1u);', '                const uint32_t pressed = (g.word(c) & 1u);'),
        9: (F, '                g.word(out, (g.word(out) & ~4u) | (released << 2));', '                g.word(out, (g.word(out) & ~7u) | (released << 2));'),
        10: (F, '            g.word(kSelect, g.word(kSelect) ^ 1u);', '            g.word(kSelect, g.word(kSelect) ^ 3u);'),
        11: (F, '                const uint32_t at = current(t0), raw = g.word(kBase + t0) & 1u;', '                const uint32_t at = current(t0), raw = g.word(kBase + t0 + 4u) & 1u;'),
        12: (F, '        t.set(3, kBase);', '        t.set(3, kBase + 4u);'),
        13: (F, '        t.call(kMouseGetStatus, kAfterJal, static_cast<uint32_t>(sp) - 0x10u);', '        t.call(kMouseGetStatus, kAfterJal, static_cast<uint32_t>(sp));'),
        14: (F, '        t.set(4, kState + 0x5Cu);', '        t.set(4, kState + 0x58u);'),
        15: (F, '        t.set64(31, ra);', '        t.set(31, static_cast<uint32_t>(ra));'),
        16: (F, '        const uint32_t v0 = ks->copied;', '        const uint32_t v0 = ks->count;'),
        17: (F, '                const uint32_t released = (g.word(c2) & 1u) ? 0u : (g.word(other(t0)) & 1u);', '                const uint32_t released = (g.word(c2) & 1u) ? 0u : (g.word(other(t0)) & 1u) ^ 1u;'),
        18: (F, '            const Key *const cur = ks->buf[sel], *const oth = ks->buf[sel ^ 1u];', '            const Key *const cur = ks->buf[sel ^ 1u], *const oth = ks->buf[sel];'),
    }
    WORLD = r'''
#define ENTRY_PC 0x01147BD0u
#define NFN 2
#define OLD_FN(k) ((k) == 0 ? (Body)kbGetStatus : (Body)usbdevFrameInitSw)
#define NEW_FN(k) ((k) == 0 ? (Body)keyboard_status::kbGetStatus : (Body)keyboard_status::usbdevFrameInit)
#define SAVE 0x10u
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x4000u;
static const uint32_t kRegions[][2] = {{kArena, kArena + kArenaSize}, {0x01217000u, 0x0121C000u}};
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (const auto &p : kRegions) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    put32(ram, 0x01219F08u, r.chance(10) ? 2u + r.small(2) : r.small(2));
    randomRegs(r);
    uint32_t out = 0x0121B0B0u, count = 0x0121B0ACu;
    if (r.chance(4))
    {
        const uint32_t k = r.small(3);
        out = k == 0 ? 0x01217B00u + 4u * r.small(0x900u) : kArena + 4u * r.small(0x100u);
        count = r.chance(3) ? out + 4u * r.small(0x300u) : kArena + 0x3000u + 4u * r.small(0x100u);
        if (r.chance(8)) out += 1u + r.small(3);
        if (r.chance(8)) count += 1u + r.small(3);
    }
    g_entry.r[4][0] = sxd(out);
    g_entry.r[5][0] = sxd(count);
    randomStack(r, 0x100u, 0x100u);
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    ++g_calls;
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    recordBase(L, ram, c, target, ra, sp);
    L.push_back(hashMem(ram, 0x01217000u, 0x0121C000u));
    Rng r{seedOf(L, start) | 1};
    if (g_hazardOn && r.chance(3))
    {
        if (r.chance(4)) put32(ram, 0x01219F08u, r.small(2));
        else put32(ram, 0x01217B00u + 4u * r.small(0x900u), r.u32());
    }
    scramble(c, r, r.next(), bitsf(r.u32()));
}
static void mouseStub(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    calleeStub(ram, c, c->pc, GPR_U32(c, 31), GPR_U32(c, 29));
    c->pc = GPR_U32(c, 31);
}
PS2Runtime::RecompiledFunction PS2Runtime::lookupFunction(uint32_t) { return &mouseStub; }
bool PS2Runtime::hasFunction(uint32_t) { return false; }
'''


if __name__ == '__main__':
    B.run(S)
