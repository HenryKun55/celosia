"""gb10c_water.py (round GB10): tools/gb10_check.py's `water`: waterRefractionBegin (0x109c108) against gb10w::waterBegin
(game/overrides/gb10_water.h)."""
import gb3_check as C

COL = 0x011920B0   # the three sprites' colours (quadwords at +0 / +0x10 / +0x20)

WATER_SETUP = r'''
// the screen's size: small ints mostly, now and then negative (the movn's way) or anything
static uint64_t dim()
{
    switch (small(8))
    {
    case 0: return nx();
    case 1: return sx64((uint32_t)-(int32_t)(1 + small(700)));
    case 2: return (nx() << 32) | small(1024);
    default: return sx64(small(1024));
    }
}
'''

WATER_RESULTS = {0x1C2038: 'dim()', 0x1C2048: 'dim()'}
wspec = C.spec(WATER_RESULTS, {}, [(COL, 0x30)], '', frame=[(0xC0, 0x70)], kframe=0)
wspec = wspec.replace('static const int kResultsG[]', WATER_SETUP + 'static const int kResultsG[]', 1)

FUNCS = {'water': dict(gen='waterRefractionBegin_0x109c108', native='gb10w::waterBegin', entry=0x109c108, frame=0xC0, data=[],
                       spec=wspec, never={}, core='gb10_water.h', mutants={
    1: ('set(18, s2);\n', ''),
    2: ('const uint64_t s5 = call(0x0109C150u);\n        set(21, s5);', 'const uint64_t s5 = call(0x0109C150u);'),
    3: ('set(4, 9u);', 'set(4, 8u);'),
    4: ('gs(0x0109C18Cu, 0x3Bu, 0x0000008000400080ull);', 'gs(0x0109C18Cu, 0x3Bu, 0x0000008000400000ull);'),
    5: ('gs(0x0109C19Cu, 0x47u, 0x31001u);', 'gs(0x0109C19Cu, 0x47u, 0x31000u);'),
    6: ('m.put32(sp + 0x28u, s3w << 4);', 'm.put32(sp + 0x28u, s3w << 3);'),
    7: ('m.put64(sp + 0x18u, a0);', ''),
    8: ('m.put32(sp + 0x2Cu, s5w << 4);', 'm.put32(sp + 0x2Cu, s3w << 4);'),
    9: ('gs(0x0109C214u, 0x4Cu, base | 0x40000u);', 'gs(0x0109C214u, 0x4Cu, base | 0x20000u);'),
    10: ('m.put32(sp + 0x20u, static_cast<uint32_t>(s6));', 'm.put32(sp + 0x20u, static_cast<uint32_t>(s7));'),
    11: ('const bool neg = static_cast<int64_t>(s3) < 0;', 'const bool neg = static_cast<int32_t>(s3) < 0;'),
    12: ('>> 6)) << 14) | tex)', '>> 6)) << 13) | tex)'),
    13: ('<< 14) | tex) | 0x0000000664100000ull);', '<< 14) | tex) | 0x0000000664000000ull);'),
    14: ('set(9, x(sp + uv));', 'set(9, x(sp + uv + 4u));'),
    15: ('set(11, 0u);', ''),
    16: ('m.put32(sp + 4u, 0xFFFFFC00u);', ''),
    17: ('call(0x0109C2E0u)) + 0x20u);', 'call(0x0109C2E0u)) + 0x10u);'),
    18: ('gs(0x0109C308u, 0x18u, 0x00007C0000007C00ull);', 'gs(0x0109C308u, 0x18u, 0x00007C0000007800ull);'),
    19: ('            set(4, n);\n            set(17, r1);', '            set(17, r1);'),
    20: ('const uint64_t s0 = (r2 << 26) | 0x100000u, v0 = (r3 << 30) | 0x10000u;\n            set(16, s0);',
         'const uint64_t s0 = (r2 << 25) | 0x100000u, v0 = (r3 << 30) | 0x10000u;\n            set(16, s0);'),
    21: ('gs(0x0109C36Cu, 6u, r1 | s4 | s0 | v0);', 'gs(0x0109C36Cu, 6u, r1 | s0 | v0);'),
    22: ('sprite(0x0109C394u, 0x40u, 0x30u);', 'sprite(0x0109C394u, 0x40u, 0x50u);'),
    23: ('m.put32(sp + 0x6Cu, static_cast<uint32_t>(s2));', ''),
    24: ('x(static_cast<uint32_t>(r1) + 0x400u) | s4 | s0', 'x(static_cast<uint32_t>(r1) + 0x200u) | s4 | s0'),
    25: ('const uint64_t s0 = (r2 << 26) | 0x8000u,', 'const uint64_t s0 = (r2 << 26) | 0x10000u,'),
    26: ('gs(0x0109C498u, 0x47u, 0x51001u);', 'gs(0x0109C498u, 0x47u, 0x31001u);'),
    27: ('            set(20, s4b);\n', ''),
    28: ('& 0x3Fu) << 16));', '& 0x7Fu) << 16));'),
    29: ('static_cast<int32_t>(s5w + (s5w >> 31)) >> 1', 'static_cast<int32_t>(s5w) >> 1'),
    30: ('s5b = x(s5w - 1u) << 48;', 's5b = x(s5w - 1u) << 32;'),
    31: ('gs(0x0109C564u, 8u, 5u);', 'gs(0x0109C564u, 8u, 4u);'),
    32: ('set(kSaved[i], m.u64(sp + 0x70u', 'if (i != 4) set(kSaved[i], m.u64(sp + 0x70u'),
    33: ('const uint64_t v0 = x((0x800u - hv0) << 4), s2b', 'const uint64_t v0 = x((0x800u - hv0) << 5), s2b'),
    34: ('            set(5, s3);\n', ''),
})}
