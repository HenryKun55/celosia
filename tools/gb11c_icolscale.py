"""gb11c_icolscale.py (round GB11): tools/gb11_check.py's `icolscale`: iosIColScale (0x1b9ff8) against gb11ic::icolScale
(game/overrides/gb11_icolscale.h)."""
import gb3_check as C

OUT = 0x00500000   # the output colours

ICS_SETUP = r'''
static uint32_t pf()
{
    switch (small(10))
    {
    case 0: return fnum();
    case 1: return small(2) ? 0x80000000u : 0u;
    case 2: return fbits(bitsf(fnum()) * 1.0e30f);
    default: return fbits((float)(int32_t)small(41) * 0.0625f - 0.5f);
    }
}
'''

ispec = C.spec({}, {4: 'small(8) == 0 ? (nx() << 32) | (0x%xu + 4u * small(8u)) : sx64(0x%xu + 4u * small(8u))' % (OUT, OUT), 5: 'nx()'},
               [(OUT, 0x40)], '', frame=[(0x30, 0x20)], fregs={12: 'pf()'}, kframe=0, rg=(2, 3, 4, 5))
ispec = ispec.replace('static const int kResultsG[]', ICS_SETUP + 'static const int kResultsG[]', 1)

FUNCS = {'icolscale': dict(gen='iosIColScale_0x1b9ff8', native='gb11ic::icolScale', entry=0x1b9ff8, frame=0x30, data=[], spec=ispec,
                           never={}, core='gb11_icolscale.h', mutants={
    1: ('const float f12 = FPU_MUL_S(ctx->f[12], 4096.0f);', 'const float f12 = FPU_MUL_S(ctx->f[12], 2048.0f);'),
    # (2 was dropping the ctx->f[12] write: equivalent, f12 is caller-saved, iosMulMvec does not read it, not a result; replaced)
    2: ('m.put32(sp + 0x14u, s);', ''),
    3: ('g = (c >> 8) & 0xFFu', 'g = (c >> 8) & 0x7Fu'),
    4: ('a = c >> 24;', 'a = (c >> 24) & 0x7Fu;'),
    5: ('m.put32(sp + 0x18u, s);', ''),
    6: ('set(6, x(sp + 0x10u));', 'set(6, x(sp + 0x14u));'),
    7: ('_mm_srli_epi32(m.qi(sp), 12)', '_mm_srli_epi32(m.qi(sp), 11)'),
    8: ('        ctx->r[2] = v;\n', ''),
    9: ('m.put8(o + 3u, 0xFFu);', 'm.put8(o + 3u, 0xFEu);'),
    10: ('const uint32_t v1 = m.u8(sp), a0 = m.u8(sp + 4u), a1 = m.u8(sp + 8u);', 'const uint32_t v1 = m.u8(sp), a0 = m.u8(sp + 8u), a1 = m.u8(sp + 4u);'),
    11: ('set(2, ~0ull);', 'set(2, 0xFFu);'),
    12: ('m.put32(sp + 0xCu, a);', 'm.put32(sp + 0xCu, 0xFFu);'),
})}
