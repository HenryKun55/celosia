#!/usr/bin/env python3
"""nb43_leaves_check.py (round NB43, docs/decomp_nb43.md): game/overrides/display_leaves.cpp's spriteNoTexFast, floorf and
gamecore_sub_014274A8 (the camera parameter copy) against decomp_leaves.cpp at git d13a2e4a (nb42) as the release runs them
(sprite; floorSw -> round D3's floorD3; camParamCopySw -> camParamCopyD3 and its fall-back to the round NB13 body). The old
text's namespace is renamed (old_leaves) so both compile into one driver; the delegating leaves (camera context, layer
stack, strcmp, ftoi4) are unchanged and not run (their headers stubbed). Harness: tools/nb42_kit.py; HI1 / LO1 (not in the
stub's context) stored by a wrapper into a compared record.

The worlds:
  sprite  the writer struct (*0x1e11a4) in the arena, its write pointer into an arena buffer (1 in 8 on the struct itself),
          the drop word zero 3 in 4; the mode word 0 / not; x, y, w, h random (w mostly below 0x4000: up to 16 columns, 1 in
          40 up to 0x40000), the colour record in the arena.
  floor   f12: whole numbers, fractions, |x| < 1, negatives, large, the exponent-255 patterns, odd bits, the denormal / normal
          and +-1 / +-0 boundary patterns (added after mutant 5 survived).
  copy    to / from in the arena, apart or overlapping (1 in 4), 1 in 6 one of them near the end of main RAM (the code's own
          runs and the slow paths past it).

usage: nb43_leaves_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OA = K.OA
OA.STUB_H = OA.STUB_H.replace('uint16_t vu0_status;', 'uint16_t vu0_status; uint64_t hi1, lo1;')
assert 'lo1' in OA.STUB_H

WT = K.WT
OLD_REV = 'd13a2e4a'
OLD_FILE = 'decomp_leaves.cpp'
F = 'display_leaves.cpp'
NEWS = (F,)
TAG = 'leaves'
FNS = ('sprite', 'floorf', 'paramCopy')


def OLD_EDIT(t):
    return t.replace('decomp_leaves', 'old_leaves')


TABLE = r'''
template <PS2Runtime::RecompiledFunction B>
static void wrap(uint8_t *ram, R5900Context *c, PS2Runtime *rt)
{
    B(ram, c, rt);
    std::memcpy(ram + kOut, &c->hi1, 8); std::memcpy(ram + kOut + 8u, &c->lo1, 8);
}
static const Body kOld[] = {wrap<old_leaves::sprite>, wrap<old_leaves::floorSw>, wrap<old_leaves::camParamCopySw>};
static const Body kNew[] = {wrap<decomp_leaves::sprite>, wrap<decomp_leaves::floorF>, wrap<decomp_leaves::cameraParamCopy>};
'''

MUTANTS = {
    1: (F, '            hr::wr<uint32_t>(mem, c, rt, pointer, at + 8u);', '            hr::wr<uint32_t>(mem, c, rt, pointer, at + 4u);'),
    2: (F, '        const int32_t partial = widthPx % 64 != 0 ? 1 : 0;', '        const int32_t partial = widthPx % 32 != 0 ? 1 : 0;'),
    3: (F, '            c->lo1 = static_cast<uint64_t>(sx(static_cast<uint32_t>(right)));', '            c->lo1 = static_cast<uint64_t>(sx(static_cast<uint32_t>(left)));'),
    4: (F, '                dl.v0 = end;', '                dl.v0 = end + 1u;'),
    5: (F, '                        v0 = magnitude > 0x7FFFFFu ? 1 : 0;', '                        v0 = magnitude >= 0x7FFFFFu ? 1 : 0;'),
    6: (F, '                    result = ix + static_cast<uint32_t>(0x800000 >> j0);', '                    result = ix + static_cast<uint32_t>(0x400000 >> j0);'),
    7: (F, '                c->f[1] = 0.0f;\n', ''),
    8: (F, '        if (j0 < 23) // else', '        if (j0 < 22) // else'),
    9: (F, '            std::memcpy(&last, b + from + 0x650u, 4);', '            std::memcpy(&last, b + to + 0x64Cu, 4);'),
    10: (F, '(to < from + kBytes && from < to + kBytes)', '(to < from + kBytes && from < to)'),
    11: (F, '        if (dl.w32(kSpriteMode) == 0u)', '        if (dl.w32(kSpriteMode) <= 1u)'),
    12: (F, '        bool dropped() const { return w32(dl + 0x1Cu) != 0u; }', '        bool dropped() const { return w32(dl + 0x18u) != 0u; }'),
    13: (F, '        const uint64_t yMax = static_cast<uint64_t>(sx(static_cast<uint32_t>(heightPx - 1))) << 48;',
         '        const uint64_t yMax = static_cast<uint64_t>(static_cast<uint32_t>(heightPx - 1)) << 48;'),
}

STUB_HEADERS = {
    'a9cmp.h': '#pragma once\nnamespace a9cmp { inline bool on() { return true; } }\n',
    's9rt.h': '#pragma once\n#include <cstring>\nnamespace s9rt { enum { kCopy = 4u }; inline bool on(uint32_t) { return true; }\n'
              'struct Stats { uint64_t copies = 0, copiesOff = 0; }; inline Stats g_st;\n'
              'inline void copyBytes(uint8_t *to, const uint8_t *from, uint32_t n) { for (uint32_t i = 0; i < n; ++i) to[i] = from[i]; } }\n',
    'leaves_exact.h': '#pragma once\nnamespace leaves_exact { inline void curCameraContext(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }\n'
                      'inline void gluCameraContext(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }\n'
                      'inline void ftoi4(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); } }\n',
    'leaves_core.h': '#pragma once\nnamespace leaves_core { inline void pushLayer(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }\n'
                     'inline void popLayer(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }\n'
                     'inline void strCmp(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }\n'
                     'inline void ftoi4(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); } }\n',
}
EXTRA_HEADERS = dict(STUB_HEADERS)
EXTRA_HEADERS['host_regs.h'] = open(os.path.join(WT, 'game/overrides/host_regs.h')).read()
# the old text's includes are dropped by the kit: its headers come in through the new file's (the same stubs)

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    inline bool leavesOn() { return true; }
}
#define SOTC_DECOMP_FLOAT_FUNCTION(address, name, fn)
'''

WORLD = r'''
#include "a9cmp.h"
#include "s9rt.h"
#include "struct_copy.h"
#include "leaves_exact.h"
#include "leaves_core.h"
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static const uint32_t kOut = 0x00700000u;
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    region(r, kOut, kOut + 0x10u);
    if (fn == 0)
    {
        g_entryPc = 0x001C5110u;
        region(r, 0x001E1180u, 0x001E11C0u);
        const uint32_t st = alloc(r, 0x40u), buf = alloc(r, 0x2000u), col = alloc(r, 0x10u);
        put32(ram, 0x001E11A4u, st);
        put32(ram, 0x001E11A8u, r.chance(2) ? 0u : r.chance(2) ? 1u : r.u32());
        put32(ram, st + 0xCu, r.chance(8) ? st + 4u * r.small(8) : buf + 8u * r.small(16));
        put32(ram, st + 0x1Cu, r.chance(4) ? r.u32() : 0u);
        uint32_t w = r.chance(40) ? r.small(0x40000u) : r.small(0x4000u);
        if (r.chance(10)) w = 0x400u * r.small(8);
        const uint32_t v[7] = {r.chance(4) ? r.u32() : r.small(0x2000u), r.chance(4) ? r.u32() : r.small(0x2000u), w,
                               r.chance(10) ? r.u32() : r.small(0x2000u), r.u32(), col, r.small(8)};
        for (int i = 0; i < 7; ++i) g_entry.r[4 + i][0] = r.chance(6) ? (r.next() & ~0xFFFFFFFFull) | v[i] : sxd(v[i]);
        if (r.chance(6)) g_entry.r[8][0] = r.next();
    }
    else if (fn == 1)
    {
        g_entryPc = 0x001E0010u;
        float x;
        switch (r.small(8))
        {
        case 7: { static const uint32_t kEdge[] = {0x807FFFFFu, 0x007FFFFFu, 0x80800000u, 0x00800000u, 0x80000001u, 0x3F800000u, 0xBF800000u, 0x80000000u};
                  x = bitsf(kEdge[r.small(8)]); break; } // (mutant 5: the denormal / normal boundary)
        case 0: x = (float)((int32_t)r.small(2000) - 1000); break;
        case 1: x = rf(r, -1, 1); break;
        case 2: x = rf(r, -1000, 1000); break;
        case 3: x = rf(r, -1e8, 1e8); break;
        case 4: x = bitsf(oddBits(r)); break;
        case 5: x = bitsf(r.u32()); break;
        default: x = (float)((int32_t)r.small(64) - 32) + (float)r.small(4) * 0.25f; break;
        }
        g_entry.f[12] = x;
    }
    else
    {
        g_entryPc = 0x014274A8u;
        uint32_t from = alloc(r, 0x700u), to = r.chance(4) ? from + (r.small(0x40u) - 0x20u) * 4u + r.small(4) : alloc(r, 0x700u);
        from += r.small(4) * (r.chance(2) ? 1u : 0u);
        if (r.chance(6))
        {
            region(r, 0x01FFF000u, 0x02000000u);
            const uint32_t nearEnd = 0x02000000u - 0x654u + r.small(0x700u) - 0x380u;
            if (r.chance(2)) to = nearEnd; else from = nearEnd;
        }
        g_entry.r[4][0] = r.chance(6) ? (r.next() & ~0xFFFFFFFFull) | to : sxd(to);
        g_entry.r[5][0] = r.chance(6) ? (r.next() & ~0xFFFFFFFFull) | from : sxd(from);
    }
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) {}
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
