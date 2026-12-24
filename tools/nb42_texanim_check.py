#!/usr/bin/env python3
"""nb42_texanim_check.py (round NB42, docs/decomp_nb42.md): game/overrides/tex_anim.cpp (texAnim, 0x10a9ea8), host C++,
against decomp_texanim.cpp at git decdc987 (nb41): round 48's exact body (texAnimExact, the original's statements in order).
Round 49's fast copy (the release's, with its fall-back to the exact one) is not the reference: it differs from the original
in two places, shown with NB42_FAST=1 (about 1 case in 140 of this world):
  - it copies the palette entries past the range before the rotated ones; a CSM1 palette (formats 0x13 / 0x1b) whose
    swizzled rotated entry lands past the range keeps the copied entry there, where the original (and tex_anim.cpp) end
    with the rotated one;
  - its time chain leaves out the FPU clamps when the operands are finite (FPU_ADD_SF / MUL_SF), so on the host's
    round-to-nearest mode a sum that overflows gives Inf, not +-FLT_MAX (not on the game thread, which rounds toward zero).
The driver: tools/nb42_base.py. On the game thread (the offload
thread's t_offThread / t_trig / t_bail path is decomp_tex64.cpp's, not generated).

The world (both sides the same bytes): the texture (a0) in an arena with +0x20 its record; the record (0xa0) and its state
(0x60) at random arena places (1 in 12 the state overlapping the record); the source / destination palettes (dst for buffer
id *0x2132f0: 0..3, 1 in 20 4..7), 1 in 6 the destination overlapping the source, the record (past its format word: a format of 60..63 reads the swizzle's
bytes as a size and loops for billions of entries) or the state; the size table
0x1192280 (64 words: 0, 16, 256, small, 1 024, 1 in 30 any) and the CSM1 swizzle (0x1192370: bytes); the jal words of the six
trig sites random targets (0x1be020 iosGetCosf / 0x1bdf00 iosGetSinf mostly) and the one at 0x10aa2ac (iosDlGetWorkBufId 1 in
20 another); the record's fields: format (0x13 / 0x1b 1 in 3), phase / speed / time (odd bits 1 in 30), the scroll speeds,
wave amplitudes / wobbles / periods (each 0 half the time), the range (0..size + 2), perStep 0..8, step 0..4, blend 0 / 1; the
state's rotation (any 16 bits 1 in 4) and counter; f12 the step (0 1 in 8, odd bits 1 in 20); the entry registers random.

Callees (the trig functions): a stand-in both sides share. It records the target, ra, sp, a0..t6, f12..f15, fcr31 and the
hash of the arena; then one time in three a write to a record / state / palette word; f0 a sine-like value or odd bits,
fcr31 any flags 1 in 4, the caller-saved registers scrambled (half the cases quiet).

Compared: the base's set (every GPR, f0..f31, vf, hi / lo, pc, the arena and tables, the stack window; every 16th case all
memory) and fcr31.
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_base as B  # noqa: E402


class S:
    TAG = 'texanim'
    F = 'tex_anim.cpp'
    NEWS = (F,)
    OLD_REV = 'decdc987'
    OLD_FILE = 'game/overrides/decomp_texanim.cpp'
    FNS = ('texAnim',)
    EXTRA = r'''
inline bool Ps2IsSpecialAddress(uint32_t a) { return a >= 0x2000000u; }
namespace sotc_decomp
{
    struct NativeCount { const char *name; uint32_t calls = 0; explicit NativeCount(const char *n) : name(n) {} void hit() { ++calls; } };
    // the reference is round 48's exact body (the original's order); round 49's fast copy differs from it in two places (the
    // docstring), so NB42_FAST=1 runs it to show them
    inline bool fastNativeOn() { return getenv("NB42_FAST") != nullptr; }
}
'''
    MUTANTS = {
        1: (F, '            t.setF(6, zero);', '            t.setF(7, zero);'),
        2: (F, '        f0 = fmul(stepF, thirty);', '        f0 = fmul(stepF, pi);'),
        3: (F, '        const uint32_t frames = static_cast<uint32_t>(toWord(f0)) - before;', '        const uint32_t frames = static_cast<uint32_t>(toWord(f1)) - before;'),
        4: (F, '        const float f22 = fmul(f1, f3);', '        const float f22 = fmul(f0, f3);'),
        5: (F, '        const float f21 = fmul(f0, pi);', '        const float f21 = fmul(f22, pi);'),
        6: (F, '            uint32_t amp = g.half(s3 + 0x30u + 4u * k);', '            uint32_t amp = g.half(s3 + 0x32u + 4u * k);'),
        7: (F, '                    amp = (amp + word(f0)) & 0xFFFFu;', '                    amp = (amp + word(f0)) & 0xFFFu;'),
        8: (F, '            const bool still = cond(eq(f0, zero));', '            const bool still = eq(f0, zero);'),
        9: (F, '                    f20 = fadd(f20, f1);', '                    f20 = fsub(f20, f1);'),
        10: (F, '            f12 = ps2FpuDivide(fcr31, f21, f20);', '            f12 = ps2FpuDivide(fcr31, f22, f20);'),
        11: (F, '            f0 = fadd(f0, f1);\n            return word(f0) & 0xFFFu;', '            return word(f0) & 0xFFFu;'),
        12: (F, '        static constexpr uint32_t kSinSites[3] = {0x010AA0B8u, 0x010AA144u, 0x010AA164u};', '        static constexpr uint32_t kSinSites[3] = {0x010AA0B8u, 0x010AA164u, 0x010AA144u};'),
        13: (F, '            if (!cond(le(two31, v)))', '            if (!cond(lt(two31, v)))'),
        14: (F, '            *off = static_cast<uint16_t>((was + w) & 0xFFFu);', '            *off = static_cast<uint16_t>((was + w) & 0xFFFFu);'),
        15: (F, '            (k ? S->vPart : S->uPart) = static_cast<uint16_t>(w);', '            (k ? S->uPart : S->vPart) = static_cast<uint16_t>(w);'),
        16: (F, '            return finish(kSizes + (R->format & 0x3Fu) * 4u);', '            return finish(kSizes);'),
        17: (F, '        if (step == 0u || frames == 0u)', '        if (step == 0u)'),
        18: (F, '            R->range[0] = a1 = sizeOf() - 1u;', '            a1 = sizeOf() - 1u;'),
        19: (F, '        if (perStep == 0 || perStep < counter16)', '        if (perStep == 0 || perStep <= counter16)'),
        20: (F, '            S->rot = static_cast<uint16_t>(S->rot + g.half(s3 + 0x6Cu));', '            S->rot = static_cast<uint16_t>(S->rot + g.half(s3 + 0x68u));'),
        21: (F, '            f1 = ps2FpuDivide(fcr31, f1, f0);', '            f1 = ps2FpuDivide(fcr31, f0, f1);'),
        22: (F, '            return static_cast<uint8_t>(a + static_cast<uint32_t>(toWord(f0)));', '            return static_cast<uint8_t>(b + static_cast<uint32_t>(toWord(f0)));'),
        23: (F, '        const bool csm = format == 0x13u || format == 0x1Bu;', '        const bool csm = format == 0x13u;'),
        24: (F, '                           !overlap(dst, palBytes, src, palBytes) &&', '                           '),
        25: (F, '                const bool stepTo = static_cast<int64_t>(static_cast<int32_t>(t0)) + (hi - lo) <= INT32_MAX;', '                const bool stepTo = true;'),
        26: (F, '                    to = to == hi ? lo : to + 1;', '                    to = to == hi ? lo + 1 : to + 1;'),
        27: (F, '                std::memcpy(D, P, 4u * static_cast<uint32_t>(lo));', '                std::memcpy(D, P, 4u * static_cast<uint32_t>(lo - 1));'),
        28: (F, '                    std::memcpy(D + 4u * (csm ? swz[i] : i), P + 4u * (csm ? swz[from] : from), 4u);', '                    std::memcpy(D + 4u * (csm ? swz[i] : i), P + 4u * (csm ? swz[i] : from), 4u);'),
        29: (F, 'while (hi < x)\n                    x -= span;', 'while (hi <= x)\n                    x -= span;'),
        30: (F, '                    g.word(dst + 4u * i, g.word(src + 4u * i));', '                    g.word(dst + 4u * i, g.word(src + 4u * i + 4u));'),
        31: (F, '                const int32_t rot = static_cast<int16_t>(S->rot);\n                const int32_t from = wrap(i + rot);', '                const int32_t rot = static_cast<uint16_t>(S->rot);\n                const int32_t from = wrap(i + rot);'),
        32: (F, '            while (static_cast<int32_t>(rot << 16) < 0);', '            while (static_cast<int32_t>(rot << 17) < 0);'),
        33: (F, '        if (!(static_cast<int16_t>(rot) < span))', '        if (!(static_cast<int16_t>(rot) <= span))'),
        34: (F, '        S->palette = dst;', '        S->palette = src;'),
        35: (F, '            t.set(29, sp0);', '            t.set(29, frame);'),
        36: (F, '            c->fcr31 = fcr31;\n            return t.f(0);', '            return t.f(0);'),
        37: (F, '            t.call(target, site + 8u, frame);', '            t.call(target, site + 4u, frame);'),
    }
    WORLD = r'''
#define ENTRY_PC 0x010A9EA8u
#define OLD_FN(k) decomp_texanim::texAnim
#define NEW_FN(k) tex_anim::entry
#define CMP_EXTRA(a, b) ((a).fcr31 == (b).fcr31)
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x8000u;
static const uint32_t kRegions[][2] = {{kArena, kArena + kArenaSize}, {0x01192000u, 0x01192800u}, {0x00213000u, 0x00213400u}, {0x010A9000u, 0x010AB000u}};
static uint32_t g_recAt, g_stAt, g_palA, g_palB;
static uint32_t place(Rng &r, uint32_t size) { return kArena + 0x100u + 4u * r.small((kArenaSize - 0x200u - size) / 4u); }
static uint32_t fw(Rng &r, double lo, double hi, int zeroIn) { return zeroIn && r.chance(zeroIn) ? 0u : r.chance(30) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (const auto &p : kRegions) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    // the tables
    for (uint32_t i = 0; i < 60; ++i)
    {
        const uint32_t k = r.small(8);
        put32(ram, 0x01192280u + 4u * i, k == 0 ? 0u : k < 3 ? 16u : k < 5 ? 256u : k == 5 ? 1u + r.small(40) : k == 6 ? 1024u : r.chance(4) ? r.small(1500) : 8u);
    }
    for (uint32_t i = 0; i < 0x400u; ++i) ram[0x01192370u + i] = (uint8_t)r.u32();
    put32(ram, 0x002132F0u, r.chance(20) ? 4u + r.small(4) : r.small(4));
    static const uint32_t sites[6] = {0x010A9F70u, 0x010A9FFCu, 0x010AA01Cu, 0x010AA0B8u, 0x010AA144u, 0x010AA164u};
    for (int i = 0; i < 6; ++i) put32(ram, sites[i], jalWord(r.chance(8) ? 0x01200000u + 4u * r.small(0x100u) : i < 3 ? 0x001BE020u : 0x001BDF00u));
    put32(ram, 0x010AA2ACu, jalWord(r.chance(20) ? 0x001C0100u : 0x001C0138u));
    // the texture, the record, the state, the palettes
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(3) ? 0u : r.u32());
    const uint32_t tex = kArena + 16u * r.small(8);
    g_recAt = place(r, 0xA0u);
    g_stAt = r.chance(12) ? g_recAt + 4u * r.small(40) - 0x40u : place(r, 0x60u);
    g_palA = kArena + 0x1000u + 4u * r.small(0x400u);
    g_palB = r.chance(6) ? (r.chance(2) ? g_palA + 4u * r.small(0x100u) - 0x200u : r.chance(2) ? g_recAt + 0x20u + 4u * r.small(0x20u) : g_stAt - 4u * r.small(0x20u)) : kArena + 0x3000u + 4u * r.small(0x800u);
    put32(ram, tex + 0x20u, g_recAt);
    const uint32_t R = g_recAt;
    put32(ram, R + 0xCu, g_stAt);
    const uint32_t fmt = r.chance(3) ? (r.chance(2) ? 0x13u : 0x1Bu) : r.small(60); // (60..63: the size table's words there are the swizzle's bytes; no PSM is above 0x3b)
    put32(ram, R + 0x1Cu, (r.u32() & ~0x3Fu) | fmt);
    put32(ram, R + 0x20u, fw(r, -5, 5, 0));
    put32(ram, R + 0x24u, fw(r, -3, 3, 0));
    for (uint32_t k = 0; k < 2; ++k)
    {
        put32(ram, R + 0x28u + 4u * k, r.chance(2) ? 0u : r.chance(8) ? r.u32() : (uint32_t)(int32_t)(r.small(4000) - 2000));
        put32(ram, R + 0x30u + 4u * k, r.chance(2) ? 0u : r.chance(4) ? r.u32() : r.small(0x800u));
        put32(ram, R + 0x38u + 4u * k, r.chance(2) ? 0u : r.chance(8) ? r.u32() : (uint32_t)(int32_t)(r.small(200) - 100));
        put32(ram, R + 0x40u + 4u * k, fw(r, -100, 100, 3));
        put32(ram, R + 0x48u + 4u * k, fw(r, -100, 100, 6));
        put32(ram, R + 0x50u + 4u * k, fw(r, -50, 50, 2));
        put32(ram, R + 0x58u + 4u * k, fw(r, -100, 100, 3));
    }
    const uint32_t size = get32(ram, 0x01192280u + 4u * fmt);
    const uint32_t lim = size < 2000u ? size + 3u : 300u;
    put32(ram, R + 0x60u, r.chance(10) ? r.u32() : r.small(lim));
    put32(ram, R + 0x64u, r.chance(10) ? r.u32() : r.small(lim));
    put32(ram, R + 0x68u, r.chance(10) ? r.u32() : r.small(9));
    put32(ram, R + 0x6Cu, r.chance(10) ? r.small(300) : r.small(5));
    put32(ram, R + 0x70u, r.small(2) ? (r.chance(4) ? r.u32() : 1u) : 0u);
    put32(ram, R + 0x9Cu, r.chance(3) ? fbits((float)r.small(1000)) : fw(r, 0, 100000, 0));
    const uint32_t St = g_stAt;
    put16(ram, St + 8u, (uint16_t)(r.chance(4) ? r.u32() : r.small(lim)));
    put16(ram, St + 0xAu, (uint16_t)(r.chance(4) ? r.u32() : r.small(10)));
    put32(ram, St + 0x40u, g_palA);
    for (uint32_t i = 0; i < 8; ++i) put32(ram, St + 0x44u + 4u * i, r.chance(30) ? g_palA : g_palB); // (ids 4..7 read past the four: a palette too, not a wild word that could land on the size table)
    randomRegs(r);
    g_entry.r[4][0] = sxd(tex);
    g_entry.f[12] = r.chance(8) ? 0.0f : r.chance(20) ? bitsf(oddBits(r)) : rf(r, 0, 3);
    randomStack(r, 0x200u, 0x100u);
    if (getenv("NB42_TRACE")) std::fprintf(stderr, "world fmt %x size %u range %x %x perStep %x step %x blend %x rot %x st %x rec %x palA %x palB %x\n", fmt, size,
                                           get32(ram, R + 0x60u), get32(ram, R + 0x64u), get32(ram, R + 0x68u), get32(ram, R + 0x6Cu), get32(ram, R + 0x70u), get32(ram, St + 8u) & 0xFFFFu, St, R, g_palA, g_palB);
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    ++g_calls;
    if (g_bench) { c->f[0] = 0.5f; return; }
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    recordBase(L, ram, c, target, ra, sp);
    L.push_back(c->fcr31);
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    Rng r{seedOf(L, start) | 1};
    if (g_hazardOn && r.chance(3))
    {
        switch (r.small(3))
        {
        case 0: { uint32_t w = r.small(40); if (w == 0x6Cu / 4u || w == 0x1Cu / 4u) w = 0; put32(ram, g_recAt + 4u * w, r.chance(2) ? r.small(8) : r.u32()); break; } // (not the step: a huge one loops the wraps for minutes; not the format)
        case 1: put32(ram, g_stAt + 4u * r.small(24), r.chance(2) ? r.small(8) : r.u32()); break;
        default: put32(ram, g_palA + 4u * r.small(256), r.u32()); break;
        }
    }
    if (r.chance(4)) c->fcr31 = r.u32();
    scramble(c, r, r.next(), r.chance(12) ? bitsf(oddBits(r)) : rf(r, -1, 1));
}
static void benchWorld()
{
    // a palette texture without waves: 256 entries, CSM1, blended, the range 16..239, one step a call
    uint8_t *ram = g_ram[0];
    const uint32_t R = g_recAt = kArena + 0x6000u; // (apart from the palettes and the state)
    for (uint32_t a = R; a < R + 0xA0u; a += 4) put32(ram, a, 0u);
    put32(ram, (uint32_t)g_entry.r[4][0] + 0x20u, R);
    put32(ram, R + 0x1Cu, 0x13u);
    put32(ram, 0x01192280u + 4u * 0x13u, 256u);
    for (uint32_t k = 0; k < 2; ++k) { put32(ram, R + 0x30u + 4u * k, 0u); put32(ram, R + 0x28u + 4u * k, 100u); }
    put32(ram, R + 0x20u, fbits(0.0f)); put32(ram, R + 0x24u, fbits(1.0f)); put32(ram, R + 0x9Cu, fbits(10.0f));
    put32(ram, R + 0x60u, 16u); put32(ram, R + 0x64u, 239u); put32(ram, R + 0x68u, 4u); put32(ram, R + 0x6Cu, 1u); put32(ram, R + 0x70u, 1u);
    g_stAt = kArena + 0x7000u; put32(ram, R + 0xCu, g_stAt);
    put32(ram, g_stAt + 0x40u, kArena + 0x1000u);
    for (uint32_t i = 0; i < 4; ++i) put32(ram, g_stAt + 0x44u + 4u * i, kArena + 0x5000u);
    put32(ram, 0x002132F0u, 0u);
    put32(ram, 0x010AA2ACu, jalWord(0x001C0138u));
    g_entry.f[12] = 1.0f;
}
#define BENCH_NAME "texAnim (256-entry CSM1 palette, blended, range 16..239, no waves)"
'''


if __name__ == '__main__':
    B.run(S)
