#!/usr/bin/env python3
"""nb41_texrec_check.py (round NB41, docs/decomp_nb41.md): game/overrides/tex_records.cpp (texTransResolve's records with work),
host C++, against the bodies it replaces: decomp_hot46f.cpp and decomp_hot47h.cpp at git 4a6223c1 (nb40), called as the walk
(decomp_textrans.cpp) called them: `if (!decomp_hot46f::record(...)) decomp_hot47h::clutRecord(...)` against `tex_records::run`.
Both old files (their includes dropped) and the new one compiled for the host into one driver (nb38_hot43a_check.py's build);
each job alternates the host's default float mode and the game thread's. --cases N: N cases (one record each).

The world (both sides the same bytes): the frame (sp, the window sp - 0x500 .. + 0x400), the descriptor block D (s2, 0x100
bytes, its old bytes random); one record with work: type 1 (the VRAM reset, 1 in 5), else type 0 with a texture and / or a CLUT
request (about a third each), its +4 / +8 (bit 1: forget the placement, 1 in 3) / +0x18 (an 8-aligned destination); the texture
and the request each a header H (random words; the format word: the game's PSMs 0 / 1 / 2 / 0xa / 0x13 / 0x14 / 0x1b / 0x24 /
0x2c mostly, any 6 bits 1 in 8; levels 0..7, 0..15 1 in 8; log2 sizes 0..10; the TEX1 / TEST fields small or any) and its VRAM
block (the STROW halves, the CLUT's pixels, the two contexts' packets: none, one or both, each a 0xd0-byte packet of random
words; the texture's / CLUT's VRAM records (+0xe the base) or 0; the reference count 1 mostly, 2..5, 0 1 in 12); the texture
and the request share their header or their block 1 in 8. The globals: the two VRAM managers (0x118b8d0), the PSM table
(0x118c190: the shifts 0..3, any 1 in 16), 1.0f at 0x118c180 (any float 1 in 10). The jal words at the packet sites name
iosAllocPacketPtrPath1 (0x1bfc08) or (1 in 10) another target (the stand-in answers both alike).

Callees: a stand-in both sides share. It records the target, ra, sp and what the callee reads (nb_abi, tools/nb32kit/abi_q.py:
vramAlloc a0-a3 / t0, vramFree a0, iosAllocPacketPtrPath1 a0 / ra, manager_sub_010AB618 ra, vramReset none; the GPRs' low 64
bits), a hash of the arena and of the globals' pages, then from a generator seeded by that record: vramAlloc a VRAM record (a new
one, +0xe random) or 0 (1 in 5; 1 in 12 a v0 whose low word is 0 and high word not), iosAllocPacketPtrPath1 a fresh 16-aligned
packet (a bump pointer), v0's high word random 1 in 8; one time in five a write into the world (a header's field, a block's
field or its +0xc pointing at another block, a VRAM record's base, the managers), and the caller-saved registers, f0-f19, VU0
and HI / LO scrambled.

Compared after the call: the call records in order; the arena, the frame window except the record's scratch (sp + 0..0x8f,
below; sp + 0x30 / 0x34, the walk's, compared), the low page, the globals' pages and, every 16th case, all 32 MB (but the scratch);
pc; r0, s2, k0 / k1, gp, sp; f2-f31, fcr31; VU0 (vf, ACC, Q, status).

Not compared (dead, the reasons): the walk (decomp_textrans.cpp) after a record reads sp + 0x30 and the record's +0x1c, sets
a2 / t0-t2 / v0 (the loop head) or t1 / t2 / v0 (the next list; a0 / a1 / v1 / v0 at its head), calls isysObjSignalSema (IN: gp,
sp) and reloads s0-s7, fp and ra from sp + 0x90..0xd8 (records never write there); texTransResolve's callers read none of its
registers (abi_q.py 10a54f0: "reads" empty). So: at, v0, v1, a0-a3, t0-t9 (the records' callees read only the arguments the
stand-in records), s0 / s1 / s3-s7 / fp / ra, HI / LO (no callee reads them: their IN sets), f0 / f1 (TEX1's K: no callee
reads an FP register); the frame's sp + 0..0x2c, 0x38..0x8f (the states, the STROW words, the slots' block / destination /
level / bytes, &D->H: no callee takes a pointer into the frame).

Not generated (written out as not proven): addresses outside main RAM (the scratchpad: host_kit's Block masks to 32 MB as every
host file; the records, headers, blocks, packets and D are heap / packet-buffer memory); a packet or a VRAM record that overlaps
D, a header or a block (the allocators hand out fresh memory); callee writes into D or the frame (D is this function's block;
the callees get no pointer to it). Overlaps inside D are generated: up to 15 mip levels write TBP / TBW past +0x50 (D2's
fields, D's +0xe0..0xfc), as the game would.

usage: nb41_texrec_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb38_hot43a_check as H  # noqa: E402  (the build)

OLD_REV = '4a6223c1'  # nb40
F = 'tex_records.cpp'
NEWS = (F,)
NAMES = ('texRecord',)
TAG = 'texrec'

MUTANTS = {  # (file, text, replacement)
    1: (F, 'logW = g.half(h + Hdr::kLogW) & 0xFu, logH', 'logW = g.half(h + Hdr::kLogW) & 0x7u, logH'),
    2: (F, '        g.word(dd + Desc::kPixels, h + g.word(h + Hdr::kPixels));', '        g.word(dd + Desc::kPixels, g.word(h + Hdr::kPixels));'),
    3: (F, '        g.word(dd + Desc::kCpsm, (format >> 6) & 0x3Fu);', '        g.word(dd + Desc::kCpsm, (format >> 6) & 0x1Fu);'),
    4: (F, '        g.word(dd + Desc::kHeight, 1u << logH);', '        g.word(dd + Desc::kHeight, 1u << logW);'),
    5: (F, '        case 0x13u: bits = 8u; cw = ch = 16u; break;', '        case 0x13u: bits = 7u; cw = ch = 16u; break;'),
    6: (F, '        case 0x14u: bits = 9u; cw = 8u; ch = 2u; break;', '        case 0x14u: bits = 9u; cw = 2u; ch = 8u; break;'),
    7: (F, '        case 0x24u: case 0x2Cu: cw = 8u; ch = 2u; break;', '        case 0x24u: cw = 8u; ch = 2u; break;'),
    8: (F, '        r.t.set(8, levels);', '        r.t.set(8, levels + 1u);'),
    9: (F, '        const uint32_t forget = g.word(r.d + Desc::kFlags) & 2u;', '        const uint32_t forget = g.word(r.d + Desc::kFlags) & 1u;'),
    10: (F, '            g.word(b + Blk::kPacket + 4u, 0u);\n            g.word(b + Blk::kPacket, 0u);', '            g.word(b + Blk::kPacket, 0u);'),
    11: (F, '            return g.word(b + (context << 2) + Blk::kPacket) != 0u ? 2u : 1u;', '            return g.word(b + (context << 2) + Blk::kPacket) != 0u ? 2u : 2u;'),
    12: (F, '            const uint64_t clut = vramAlloc(r, g.word(kVramManager + 4u)', '            const uint64_t clut = vramAlloc(r, g.word(kVramManager)'),
    13: (F, '            if (clut == 0u)\n                return 3u;', '            if (static_cast<uint32_t>(clut) == 0u)\n                return 3u;'),
    14: (F, 'g.word(dd + Desc::kLevels), clutPsm(psm) ? s.alloc[1] : s.alloc[2]);', 'g.word(dd + Desc::kLevels), clutPsm(psm) ? s.alloc[2] : s.alloc[1]);'),
    15: (F, '        call(r, kVramUnbind, site + 8u);', '        call(r, kVramUnbind, site + 4u);'),
    16: (F, '        dword(g, at + 0x20u, (tbp << 32) | (dbw << 48) | (dpsm << 56));', '        dword(g, at + 0x20u, (tbp << 32) | (dbw << 48) | (dpsm << 54));'),
    17: (F, '        dword(g, at + 0x40u, w | (h << 32));', '        dword(g, at + 0x40u, h | (w << 32));'),
    18: (F, '        dword(g, at + 0x80u, qwc | kDmaRef | (src << 32));', '        dword(g, at + 0x80u, qwc | kDmaRef | (src << 31));'),  # (src as uint32 x 2^32 was equivalent: << 32 drops the high half)
    19: (F, '            r.t.set(4, (((format >> 12) & 0xFu) + extra) * 144u + 0x100u);', '            r.t.set(4, (((format >> 12) & 0xFu) + extra) * 144u + 0xF0u);'),
    20: (F, "            const uint32_t extra = ((format & 0x3Fu) - 0x13u) < 2u ? 1u : 0u;", "            const uint32_t extra = ((format & 0x3Fu) - 0x13u) < 1u ? 1u : 0u;"),
    21: (F, '            putUpload(g, at, cbp, sra32(cw, 6), sx(cpsm), cw, ch, quadwords(mul32(cw, ch), g.word(kPsmTable + cpsm * 12u)), src);', '            putUpload(g, at, cbp, sra32(cw, 6), sx(cpsm), cw, ch, quadwords(mul32(cw, ch), g.word(kPsmTable + cpsm * 8u)), src);'),
    22: (F, '        uint64_t tbp = g.half(g.word(b + Blk::kTexVram) + Blk::kVramBase) & 0x7FFFu;', '        uint64_t tbp = g.half(g.word(b + Blk::kTexVram) + Blk::kVramBase) & 0xFFFFu;'),
    23: (F, '                const uint32_t asWords = (static_cast<uint32_t>(g.byte(h + Hdr::kAsWords)) >> (level & 31u)) & 1u;', '                const uint32_t asWords = (static_cast<uint32_t>(g.byte(h + Hdr::kAsWords)) >> ((level + 1u) & 31u)) & 1u;'),
    24: (F, '                const uint32_t bytes = static_cast<uint32_t>(sll32(srl32(count, g.word(dd + Desc::kBits) - 6u), 2));', '                const uint32_t bytes = static_cast<uint32_t>(sll32(srl32(count, g.word(dd + Desc::kBits) - 5u), 2));'),  # (sra32 for srl32 was equivalent: w x h <= 2^30, never negative)
    25: (F, '                    putUpload(g, at, tbp, sra32(halfW, 6), 0u, halfW, halfH, quadwords(mul32(halfW, halfH), g.word(kPsmTable)), src);', '                    putUpload(g, at, tbp, sra32(halfW, 6), 0u, halfW, halfH, quadwords(mul32(halfW, hgt), g.word(kPsmTable)), src);'),
    26: (F, '                    const uint64_t quarterH = srl32(hgt, 2);', '                    const uint64_t quarterH = srl32(hgt, 1);'),
    27: (F, '                else if (asWords && psm == 0x14u)', '                else if (psm == 0x14u)'),
    28: (F, '                g.word(slot, tbw != 0u ? static_cast<uint32_t>(tbw) : 1u);', '                g.word(slot, static_cast<uint32_t>(tbw));'),
    29: (F, '                src = sx(static_cast<uint32_t>(src) + bytes);', '                src = sx(static_cast<uint32_t>(src) + bytes + 16u);'),
    30: (F, '                if (asWords && psm == 0x13u)', '                if (asWords && psm == 0x1Bu)'),  # (dropping the loop's PSM re-read was equivalent: no TBP / TBW slot reaches D + 8)
    31: (F, 'static_cast<uint32_t>(static_cast<int64_t>(blocks) < 1 ? 1u : blocks));', 'static_cast<uint32_t>(blocks));'),
    32: (F, '                if (!(level < g.word(dd + Desc::kLevels)))', '                if (!(level <= g.word(dd + Desc::kLevels)))'),
    33: (F, '        const uint32_t t = g.word(g.word(h + Hdr::kBlock) + ctxSlot);', '        const uint32_t t = g.word(x.block + ctxSlot);'),
    34: (F, '        g.word(t + 0x24u, x.row[3]);', '        g.word(t + 0x24u, x.row[2]);'),
    35: (F, '(lwu(dd + Desc::kLogH) << 30) | kTex0Tcc | (lwu(h + Hdr::kTfx) << 35);', '(lwu(dd + Desc::kLogH) << 30) | kTex0Tcc | (lwu(h + Hdr::kTfx) << 36);'),
    36: (F, '        if (psm == 0x00u || psm == 0x01u || psm == 0x02u || psm == 0x0Au)', '        if (psm == 0x00u || psm == 0x01u || psm == 0x02u)'),
    37: (F, '            dword(g, t + 0xB8u, tex0 | cbp | kTex0Cld);', '            dword(g, t + 0xB8u, tex0 | cbp);'),
    38: (F, '            const int32_t k = toWord(fmul(toFloat(static_cast<int32_t>(g.word(h + Hdr::kK))), g.flt(kOne)));', '            const int32_t k = toWord(toFloat(static_cast<int32_t>(g.word(h + Hdr::kK))));'),
    39: (F, '            const uint64_t lcm = sx(g.word(h + Hdr::kLcm)) << 5, mmag', '            const uint64_t lcm = sx(g.word(h + Hdr::kLcm)) << 4, mmag'),  # (K zero-extended was equivalent: << 32 drops the high half)
    40: (F, '        if (g.word(dd + Desc::kLevels) < 2u)', '        if (g.word(dd + Desc::kLevels) < 3u)'),
    41: (F, '(lwu(dd + 0x5Cu) << 54));', '(lwu(dd + 0x5Cu) << 52));'),
    42: (F, '        if (g.word(dd + Desc::kLevels) < 5u)', '        if (g.word(dd + Desc::kLevels) < 4u)'),
    43: (F, '(g.word(h + Hdr::kZtst) != 0u ? 0x20000u : 0x40000u));', '(g.word(h + Hdr::kZtst) != 0u ? 0x40000u : 0x20000u));'),
    44: (F, '        const uint32_t from = g.word(x.block + (two ? Blk::kPacket : Blk::kPacket + 4u));', '        const uint32_t from = g.word(x.block + (two ? Blk::kPacket + 4u : Blk::kPacket));'),
    45: (F, '        for (uint32_t o = 0; o < 0xD0u; o += 8u)', '        for (uint32_t o = 0; o < 0xC0u; o += 8u)'),
    46: (F, '        dword(g, n + 0x98u, two ? 0x48u : 0x47u);', '        dword(g, n + 0x98u, two ? 0x47u : 0x48u);'),
    47: (F, '        g.word(x.block + (context << 2) + Blk::kPacket, n);', '        g.word(x.block + Blk::kPacket, n);'),
    48: (F, '            dword(r.g, x.dest, (static_cast<uint64_t>(r.g.word(x.block + (context << 2) + Blk::kPacket)) << 32) | x.tag);', '            dword(r.g, x.dest, (static_cast<uint64_t>(r.g.word(x.block + Blk::kPacket)) << 32) | x.tag);'),
    49: (F, '        if (g.word(b + Blk::kRefs) != 0u)\n            return;', '        if (g.word(b + Blk::kRefs) == 1u)\n            return;'),
    50: (F, '            const uint32_t at = b + (k ? Blk::kTexVram : Blk::kClutVram);', '            const uint32_t at = b + (k ? Blk::kClutVram : Blk::kTexVram);'),
    51: (F, '            g.word(at, 0u);\n', ''),
    52: (F, '        g.word(g.word(kVramManager) + 0x4Cu, g.word(e + Record::kManager4c));', '        g.word(g.word(kVramManager + 4u) + 0x4Cu, g.word(e + Record::kManager4c));'),
    53: (F, '        g.word(dest + 0x1Cu, 0u);\n', ''),
    54: (F, '        const uint32_t from = context ? Record::kClut : Record::kTexture;', '        const uint32_t from = Record::kTexture;'),
    55: (F, '        g.word(d + Desc::kHdr2, 0u);\n        g.word(d + Desc::kHdr, h);', '        g.word(d + Desc::kHdr, h);'),
    56: (F, '        while ((state = place(r, d, d + Desc::kHdr, d + Desc::kContext, s)) == 3u)', '        while ((state = place(r, d, d + Desc::kHdr, d + Desc::kFlags, s)) == 3u)'),
    57: (F, '        x.row[1] = g.half(b + Blk::kRow1);', '        x.row[1] = g.half(b + Blk::kRow0);'),
    58: (F, '        dropRef(g, x.block);\n        freeIfUnused(r, d + Desc::kHdr, s);', '        freeIfUnused(r, d + Desc::kHdr, s);'),
    59: (F, '        g.word(d + Desc::kContext2, 1u);', '        g.word(d + Desc::kContext2, 0u);'),
    60: (F, '            if (s1 != 3u && (s2 = place(r, d2, d + Desc::kHdr2, d + Desc::kContext2, kBoth2)) != 3u)', '            if (s1 != 3u && (s2 = place(r, d2, d + Desc::kHdr2, d + Desc::kContext2, kBoth1)) != 3u)'),
    61: (F, '            row[2] = g.half(b2 + Blk::kRow0);', '            row[2] = g.half(b1 + Blk::kRow0);'),
    62: (F, '            Target x = target(g, h, g.word(d + Desc::kDest), kDmaCall);', '            Target x = target(g, h, g.word(d + Desc::kDest), kDmaNext);'),
    63: (F, '            const uint32_t dest = g.word(d + Desc::kDest) + 0x10u;', '            const uint32_t dest = g.word(d + Desc::kDest) + 0x8u;'),
    64: (F, '            emit(r, s2, d2, h, context, x, kBoth2);', '            emit(r, s2, d, h, context, x, kBoth2);'),
    65: (F, '        freeIfUnused(r, d + Desc::kHdr2, kBoth2);', '        freeIfUnused(r, d + Desc::kHdr2, kBoth1);'),
    66: (F, '        else if (g.word(e + Record::kTexture) == 0u)\n            single(r, e, 1u, kClutOnly);', '        else if (g.word(e + Record::kTexture) == 0u)\n            single(r, e, 1u, kTextureOnly);'),
    67: (F, 'constexpr Sites kClutOnly{{0x010A8178u, 0x010A819Cu, 0x010A81C8u}, 0x010A8210u,', 'constexpr Sites kClutOnly{{0x010A8178u, 0x010A819Cu, 0x010A81C8u}, 0x010A8218u,'),
    68: (F, '        g.word(t + 0xA4u, two ? 0x6C0203F6u : 0x6C0203F4u);', '        g.word(t + 0xA4u, 0x6C0203F4u);'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
}
'''


def old_body():
    """decomp_hot46f.cpp and decomp_hot47h.cpp at nb40"""
    out = []
    for f in ('decomp_hot46f.cpp', 'decomp_hot47h.cpp'):
        t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/%s' % (OLD_REV, f)], capture_output=True, text=True, check=True).stdout
        out.append('\n'.join(l for l in t.split('\n') if not l.startswith('#include')))
    return '\n'.join(out)


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x80000u, kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x0118B000u, 0x0118D000u}, {0x01192000u, 0x01193000u}, {0x010A5000u, 0x010A9000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_top, g_sp, g_d, g_e, g_pkt;
static bool g_quiet, g_bench;
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static uint32_t g_hz[48], g_blocks[4], g_vrecs[64];
static int g_nHz, g_nBlocks, g_nVrecs;

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static void putF(uint8_t *ram, uint32_t a, float f) { put32(ram, a, fbits(f)); }
static void putCode(uint32_t a, uint32_t w) { for (int s = 0; s < 2; ++s) put32(g_ram[s], a, w); }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567;
    for (uint32_t a = lo; a + 8 <= hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = mix(h, v); }
    return h;
}
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize / 2u) std::abort();
    return a;
}
static void fillRandom(Rng &r, uint8_t *ram, uint32_t a, uint32_t n) { for (uint32_t k = 0; k < n; k += 4) put32(ram, a + k, r.u32()); }
static uint32_t vrec(Rng &r, uint8_t *ram)
{
    const uint32_t v = alloc(r, 0x10u);
    fillRandom(r, ram, v, 0x10u);
    if (g_nVrecs < 64) g_vrecs[g_nVrecs++] = v;
    return v;
}
static uint32_t smallOr(Rng &r, uint32_t n) { return r.chance(8) ? r.u32() : r.small(n); }
static uint32_t makeBlock(Rng &r, uint8_t *ram)
{
    const uint32_t b = alloc(r, 0x30u);
    fillRandom(r, ram, b, 0x30u);
    const uint32_t pix = alloc(r, 0x40u);
    put32(ram, b + 0x0Cu, pix);
    // the contexts' packets: none (mostly), one, both
    const uint32_t k = r.small(4);
    for (int c = 0; c < 2; ++c)
    {
        uint32_t p = 0u;
        if (k == 1u + (uint32_t)c || k == 3u) { p = alloc(r, 0xD0u); fillRandom(r, ram, p, 0xD0u); }
        put32(ram, b + 0x10u + 4u * c, p);
    }
    put32(ram, b + 0x18u, r.chance(3) ? 0u : vrec(r, ram));
    put32(ram, b + 0x1Cu, r.chance(3) ? 0u : vrec(r, ram));
    put32(ram, b + 0x24u, r.chance(12) ? 0u : r.chance(4) ? 2u + r.small(4) : 1u);
    if (g_nBlocks < 4) g_blocks[g_nBlocks++] = b;
    if (g_nHz < 44) { g_hz[g_nHz++] = b + 0x10u; g_hz[g_nHz++] = b + 0x18u + 4u * r.small(2); g_hz[g_nHz++] = b + 0x24u; g_hz[g_nHz++] = b + 4u * r.small(2); }
    return b;
}
static uint32_t makeHeader(Rng &r, uint8_t *ram, uint32_t block)
{
    const uint32_t h = alloc(r, 0xA0u);
    fillRandom(r, ram, h, 0xA0u);
    put32(ram, h + 0x0Cu, block);
    put32(ram, h + 0x14u, r.chance(10) ? r.u32() : 0x40u + 16u * r.small(64));
    static const uint32_t psms[] = {0x00u, 0x01u, 0x02u, 0x0Au, 0x13u, 0x14u, 0x1Bu, 0x24u, 0x2Cu};
    const uint32_t psm = r.chance(8) ? r.small(64) : psms[r.small(9)];
    const uint32_t cpsm = r.chance(8) ? r.small(64) : (r.chance(2) ? 0u : 2u);
    const uint32_t levels = r.chance(8) ? r.small(16) : r.small(8);
    const uint32_t lw = r.chance(12) ? r.small(16) : r.small(11), lh = r.chance(12) ? r.small(16) : r.small(11);
    put32(ram, h + 0x1Cu, psm | (cpsm << 6) | (levels << 12) | (lw << 16) | (lh << 20) | (r.u32() & 0xFF000000u));
    for (uint32_t o = 0x74u; o <= 0x94u; o += 4u) put32(ram, h + o, smallOr(r, 4));
    if (r.chance(3)) put32(ram, h + 0x90u, (uint32_t)((int32_t)r.small(200) - 100));
    if (g_nHz < 44) { g_hz[g_nHz++] = h + 0x1Cu; g_hz[g_nHz++] = h + 0x74u + 4u * r.small(9); g_hz[g_nHz++] = h + 0x0Cu; }
    return h;
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 16u * r.small(256);
    g_nHz = g_nBlocks = g_nVrecs = 0;
    for (uint32_t a = kArena; a < kArena + 0x4000u; a += 4) put32(ram, a, r.u32());
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    g_sp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = g_sp - 0x500u; g_winHi = g_sp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = g_sp;
    g_entry.r[31][0] = sxd(0x010A5560u);
    // D (s2)
    g_d = alloc(r, 0x100u);
    fillRandom(r, ram, g_d, 0x100u);
    g_entry.r[18][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | g_d : sxd(g_d);
    // the globals: the managers, the PSM table, 1.0f
    const uint32_t m0 = alloc(r, 0x60u), m1 = alloc(r, 0x60u);
    fillRandom(r, ram, m0, 0x60u); fillRandom(r, ram, m1, 0x60u);
    put32(ram, 0x0118B8D0u, m0); put32(ram, 0x0118B8D4u, m1);
    for (uint32_t p = 0; p < 64; ++p) put32(ram, 0x0118C190u + 12u * p, r.chance(16) ? r.u32() : r.small(4));
    putF(ram, 0x0118C180u, r.chance(10) ? bitsf(val(r, -3, 3)) : 1.0f);
    g_hz[g_nHz++] = m0 + 0x4Cu;
    g_hz[g_nHz++] = 0x0118C190u + 12u * r.small(64);
    // the packet sites' jal words
    static const uint32_t sites[] = {0x010A7518u, 0x010A7E70u, 0x010A82D0u, 0x010A8C48u, 0x010A5B98u, 0x010A6508u, 0x010A66D0u, 0x010A7048u};
    for (uint32_t s : sites) putCode(s, 0x0C000000u | ((r.chance(10) ? 0x00200000u + 4u * r.small(0x1000u) : 0x001BFC08u) >> 2));
    // the record
    g_e = alloc(r, 0x20u);
    fillRandom(r, ram, g_e, 0x20u);
    const uint32_t kind = r.small(16);
    const uint32_t type = kind < 3 ? 1u : 0u;
    put32(ram, g_e, type);
    put32(ram, g_e + 8u, r.chance(3) ? r.u32() | 2u : r.u32() & ~2u);
    uint32_t dest = alloc(r, 0x40u) + 8u * r.small(2);
    fillRandom(r, ram, dest - (dest & 8u), 0x40u);
    put32(ram, g_e + 0x18u, dest);
    if (type == 0u)
    {
        const bool tex = kind < 11, clut = kind >= 7;
        uint32_t texObj = 0u, req = 0u;
        uint32_t b1 = 0u, h1 = 0u;
        if (tex) { texObj = alloc(r, 0x30u); fillRandom(r, ram, texObj, 0x30u); b1 = makeBlock(r, ram); h1 = makeHeader(r, ram, b1); put32(ram, texObj + 0x20u, h1); }
        if (clut)
        {
            req = alloc(r, 0x30u); fillRandom(r, ram, req, 0x30u);
            uint32_t h2;
            if (tex && r.chance(8)) h2 = h1;
            else h2 = makeHeader(r, ram, (tex && r.chance(8)) ? b1 : makeBlock(r, ram));
            put32(ram, req + 0x20u, h2);
        }
        put32(ram, g_e + 0x10u, texObj);
        put32(ram, g_e + 0x14u, req);
        if (!tex && !clut) std::abort();
    }
    else
    {
        put32(ram, g_e + 0x10u, r.u32());
        put32(ram, g_e + 0x14u, r.u32());
    }
    g_pkt = kArena + kArenaSize / 2u + 16u * r.small(64);
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, 0u);
    std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
}

// ---- the callees ------------------------------------------------------------------------------------------------------
static std::vector<uint64_t> *g_log;
static uint32_t g_pktSide[2];
static int g_side;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    auto lo64 = [&](int r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); };
    if (target == 0x010ABD38u) for (int r : {4, 5, 6, 7, 8}) lo64(r);
    else if (target == 0x010ABEE0u) lo64(4);
    else if (target != 0x010ABF20u && target != 0x010AB618u) lo64(4);
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    for (auto &p : kPages) L.push_back(hashMem(ram, p[0], p[1]));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void scramble(R5900Context *c, Rng &r)
{
    if (g_quiet) return;
    for (int i : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (r.chance(3)) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
struct Runaway {};
static uint32_t g_benchVrec, g_benchPkt;
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        uint64_t v0 = 0;
        if (target == 0x010ABD38u) v0 = g_benchVrec;
        else if (target != 0x010ABF20u && target != 0x010AB618u && target != 0x010ABEE0u) v0 = g_benchPkt;
        SET_GPR_U64(c, 2, v0);
        return;
    }
    if (g_log->size() > 4000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.next();
    if (target == 0x010ABD38u) // vramAlloc
    {
        if (r.chance(5)) v0 = 0u;
        else if (r.chance(12)) v0 = r.next() & ~0xFFFFFFFFull;
        else
        {
            // a new VRAM record (both sides get the same address: the bump pointer of this side's allocations)
            const uint32_t v = g_pktSide[g_side];
            g_pktSide[g_side] += 0x10u;
            for (uint32_t k = 0; k < 0x10u; k += 4) put32(ram, v + k, r.u32());
            v0 = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | v : sxd(v);
        }
    }
    else if (target == 0x010ABF20u || target == 0x010AB618u || target == 0x010ABEE0u) { }
    else // iosAllocPacketPtrPath1 (or the other target a jal word names)
    {
        const uint32_t p = (g_pktSide[g_side] + 15u) & ~15u;
        g_pktSide[g_side] = p + ((GPR_U32(c, 4) + 15u) & 0xFFF0u);
        v0 = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | p : sxd(p);
    }
    if (r.chance(5) && g_nHz)
    {
        const uint32_t a = g_hz[r.small(g_nHz)];
        const uint32_t k = r.small(4);
        uint32_t v = k == 0 ? r.u32() : k == 1 ? r.small(4) : k == 2 && g_nBlocks ? g_blocks[r.small(g_nBlocks)] : (g_nVrecs ? g_vrecs[r.small(g_nVrecs)] : 0u);
        put32(ram, a, v);
    }
    if (r.chance(6) && g_nVrecs) put16(ram, g_vrecs[r.small(g_nVrecs)] + 0xEu, (uint16_t)r.u32());
    scramble(c, r);
    SET_GPR_U64(c, 2, v0);
}
static void aliasFn(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace sotc_decomp
{
    bool g_sw[4];
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t) { return &aliasFn; }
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
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x010A5560u;
}
static PS2Runtime g_rt;
static unsigned g_runaway;
static void oldRun(uint8_t *ram, R5900Context *c, uint32_t sp, uint32_t e)
{
    if (!decomp_hot46f::record(ram, c, &g_rt, sp, e))
        decomp_hot47h::clutRecord(ram, c, &g_rt, sp, e);
}
static void newRun(uint8_t *ram, R5900Context *c, uint32_t sp, uint32_t e) { tex_records::run(host_kit::Thread{ram, c, &g_rt}, sp, e); }
typedef void (*Run)(uint8_t *, R5900Context *, uint32_t, uint32_t);
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
// the record's frame scratch (sp + 0..0x8f but the walk's +0x30 / +0x34): made equal before the compare
static void eraseScratch()
{
    for (int s = 0; s < 2; ++s)
    {
        std::memset(g_ram[s] + g_sp, 0, 0x30u);
        std::memset(g_ram[s] + g_sp + 0x38u, 0, 0x58u);
    }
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
    if (iters > 0)
    {
        g_bench = true;
        std::vector<uint64_t> log;
        g_log = &log;
        const char *names[3] = {"a texture-only upload (PSMT8 + CLUT, the levels)", "a texture + CLUT request upload (both)", "resident, the packet built (the tag only)"};
        for (int k = 0; k < 3; ++k)
        {
            // a world on the path named (built here, outside the timed loop, for both sides): the forget flag set and the
            // reference counts high keep every call on the same path
            for (uint64_t seed = 1;; ++seed)
            {
                Rng r{0x5EEDULL + seed * 1001 + (uint64_t)k * 77};
                makeWorld(r);
                uint8_t *ram = g_ram[0];
                const uint32_t tex = get32(ram, g_e + 0x10u), req = get32(ram, g_e + 0x14u);
                if (get32(ram, g_e) != 0u) continue;
                if (k == 0 && !(tex && !req)) continue;
                if (k == 1 && !(tex && req)) continue;
                if (k == 2 && !(tex && !req)) continue;
                const uint32_t h1 = get32(ram, tex + 0x20u), h2 = req ? get32(ram, req + 0x20u) : 0u;
                if (h2 == h1) continue;
                for (uint32_t h : {h1, h2})
                {
                    if (!h) continue;
                    const uint32_t f = get32(ram, h + 0x1Cu) & ~0xFFFFFu;
                    put32(ram, h + 0x1Cu, f | (h == h1 ? 0x13u : 0x00u) | (2u << 6) | (4u << 12) | (7u << 16) | (6u << 20));
                    const uint32_t b = get32(ram, h + 0x0Cu);
                    put32(ram, b + 0x24u, 0x40000000u);
                    if (k == 2) { put32(ram, b + 0x10u, alloc(r, 0xD0u)); put32(ram, b + 0x14u, alloc(r, 0xD0u)); }
                    if (!get32(ram, b + 0x1Cu)) put32(ram, b + 0x1Cu, vrec(r, ram));
                    if (!get32(ram, b + 0x18u)) put32(ram, b + 0x18u, vrec(r, ram));
                }
                if (h2 && get32(ram, h1 + 0x0Cu) == get32(ram, h2 + 0x0Cu)) continue;
                put32(ram, g_e + 8u, k == 2 ? 0u : 2u);
                g_benchVrec = vrec(r, ram);
                g_benchPkt = alloc(r, 0x800u);
                for (uint32_t s : {0x010A7518u, 0x010A7E70u, 0x010A5B98u, 0x010A6508u, 0x010A66D0u, 0x010A7048u}) putCode(s, 0x0C000000u | (0x001BFC08u >> 2));
                std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
                break;
            }
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    R5900Context c;
                    setup(c);
                    Run f = side ? newRun : oldRun;
                    uint8_t *ram = g_ram[side];
                    const uint32_t sp = g_sp, e = g_e;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i)
                        f(ram, &c, sp, e);
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            std::printf("BENCH %s old %.1f new %.1f ns a record (instant callees; the same world every call; best of 7)\n", names[k], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, resets = 0, singles = 0, boths = 0, uploads = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_quiet = g_rng.chance(2);
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        const uint32_t pkt0 = g_pkt;
        for (int side = 0; side < 2; ++side)
        {
            setup(c[side]);
            g_log = &log[side];
            g_side = side;
            g_pktSide[side] = pkt0;
            try { (side ? newRun : oldRun)(g_ram[side], &c[side], g_sp, g_e); } catch (const Runaway &) { log[side].push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
        }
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
        {
            const uint32_t type = get32(g_ram[0], g_e);
            unsigned ups = 0;
            for (size_t i = 0; i < log[0].size(); ++i)
                if ((log[0][i] >> 48) == 0xCA11)
                {
                    ++calls;
                    const uint32_t t = (uint32_t)log[0][i];
                    ups += t != 0x010ABD38u && t != 0x010ABF20u && t != 0x010AB618u && t != 0x010ABEE0u;
                }
            uploads += ups > 0;
            if (type == 1u) ++resets;
            else if (get32(g_ram[0], g_e + 0x10u) && get32(g_ram[0], g_e + 0x14u)) ++boths;
            else ++singles;
        }
        eraseScratch();
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "frame", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], "globals", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r : {0, 18, 26, 27, 28, 29})
        {
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        }
        for (int f = 2; f < 32; ++f)
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d\n", cs, f); }
        if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d: fcr31\n", cs); }
        for (int v = 0; v < 32; ++v)
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d: vf%d\n", cs, v); }
        if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d: ACC\n", cs); }
        if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d: Q / status\n", cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc %08x %08x\n", cs, c[0].pc, c[1].pc); }
        if (!ok) { ++bad; if (bad > 40) break; }
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
    }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped\n", g_runaway);
    std::printf("RESULT %u %u %u %u %u %u %u\n", done, bad, calls, resets, singles, boths, uploads);
    return 0;
}
'''

EXTRA = '%d guest calls; VRAM resets: %d; one placement: %d; both: %d; records with an upload or copy packet: %d'


def main():
    for k, v in (('NEWS', NEWS), ('MUTANTS', MUTANTS), ('DECOMP_EXTRA', DECOMP_EXTRA), ('old_body', old_body), ('WORLD', WORLD), ('TAIL', TAIL)):
        setattr(H, k, v)
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=41)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = H.build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = H.build(tmp, a.mutant, '-O1', a.cov)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], TAG + '-' + f + '.cov.txt'), 'w').write(show)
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
    tot = [0] * 7
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % (NAMES[0], tot[0], tot[1]))
    print(EXTRA % tuple(tot[2:7]))
    print('nb41_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
