"""gb9c_line.py (round GB9): tools/gb9_check.py's `line`: lineObjectDispImmediate (0x1092f50) against gb9l::lineDisp (game/overrides/gb9_line.h)."""
import gb3_check as C

OBJ = 0x00600000   # the display objects isysCreateObj answers (0x200 apart)
CAM = 0x00610000   # the camera contexts (0x200 apart, the matrix at +0x1a0)
LST = 0x00620000   # the list words (+4 the entry, +8 .. the words)
MAT = 0x00630000   # the matrices a1 names
TBL = 0x01215B70   # the table of list words (a0 * 4)

LINE_SETUP = r'''
// a float the matrices split on: small values, halves, signed zeros, now and then anything or a huge one
static uint32_t pf()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return fbits(((float)(int32_t)small(17) - 8.0f) * 0.5f);
    case 2: return small(2) ? 0x80000000u : 0u;
    case 3: return fbits(bitsf(fnum()) * 1.0e30f);
    default: return fbits(((float)(int32_t)small(81) - 40.0f) * 0.25f);
    }
}
static void matf(uint32_t a) { for (uint32_t i = 0; i < 64u; i += 4u) w32(a + i, pf()); }
static uint64_t objPtr()
{
    const uint32_t k = small(12);
    if (k == 0) return nx();
    const uint32_t a = 0x%(OBJ)xu + 0x200u * small(4u);
    return k == 1 ? (nx() << 32) | a : sx64(a);
}
static uint64_t camPtr() { return small(12) == 0 ? nx() : sx64(0x%(CAM)xu + 0x200u * small(2u)); }
static uint64_t unitMat(R5900Context *ctx) { if (small(4)) matf(GPR_U32(ctx, 4)); return nx(); }
static uint64_t copyMat(R5900Context *ctx)
{
    if (small(4)) { const uint32_t d = GPR_U32(ctx, 4), s = GPR_U32(ctx, 5); for (uint32_t i = 0; i < 64u; i += 4u) w32(d + i, r32(s + i)); }
    return nx();
}
''' % dict(OBJ=OBJ, CAM=CAM)

LINE_EXTRA = r'''
    for (uint32_t a = 0x%(OBJ)xu; a < 0x%(OBJ)xu + 0x800u; a += 4u) w32(a, pf());
    for (uint32_t a = 0x%(CAM)xu; a < 0x%(CAM)xu + 0x400u; a += 4u) w32(a, pf());
    for (uint32_t a = 0x%(MAT)xu; a < 0x%(MAT)xu + 0x100u; a += 4u) w32(a, pf());
    // the list words: +4 the entry (0 .. 3 mostly), +8 .. the words the last chain call takes
    for (uint32_t k = 0; k < 4u; ++k)
    {
        const uint32_t l = 0x%(LST)xu + 0x40u * k;
        w32(l + 4u, small(10) == 0 ? (uint32_t)nx() : small(4));
    }
    for (uint32_t k = 0; k < 16u; ++k) w32(0x%(TBL)xu + 4u * k, small(12) == 0 ? (uint32_t)nx() : 0x%(LST)xu + 0x40u * small(4u));
    setArg(c, 4, small(12) == 0 ? nx() : arg32(small(16)));
    setArg(c, 5, small(12) == 0 ? nx() : arg32(0x%(MAT)xu + 0x40u * small(4u)));
    for (int r = 6; r <= 9; ++r) setArg(c, r, small(3) == 0 ? nx() : arg32((uint32_t)nx()));
    {
        const uint32_t k = small(12);
        uint64_t v;
        switch (k)
        {
        case 0: v = 2u; break;
        case 1: v = 3u; break;
        case 2: v = small(2); break;
        case 3: v = (uint64_t)-(int64_t)(1 + small(3)); break;
        case 4: v = 0x80000000u + small(4); break;                    // below 3 as 64 bits? no: positive, low word negative
        case 5: v = (1ull << 63) | small(5); break;                   // negative, low word >= 0
        case 6: v = (nx() << 32) | small(4); break;                   // 2 / 3 in the low word only
        case 7: v = 4u + small(4); break;
        case 8: v = sx64(0x80000000u + small(4)); break;              // negative, low word negative
        default: v = small(2) ? nx() : (uint64_t)small(6); break;
        }
        setArg(c, 10, v);
    }
    {
        const uint32_t k = small(6);
        setArg(c, 11, k == 0 ? 0u : (k == 1 ? (nx() << 32) : (k == 2 ? 0u : (k == 3 ? 1u : nx()))));
    }
''' % dict(OBJ=OBJ, CAM=CAM, MAT=MAT, LST=LST, TBL=TBL)

LINE_RESULTS = {0x1C7488: 'objPtr()', 0x1B91A0: 'unitMat(ctx)', 0x108F518: 'camPtr()', 0x1C6550: 'nx()', 0x1B9148: 'copyMat(ctx)',
                0x1B91C8: 'nx()', 0x1B92D0: 'nx()', 0x1114B50: 'nx()', 0x1C00C8: 'nx()', 0x1BFE88: 'nx()', 0x1C7548: 'nx()'}
lspec = C.spec(LINE_RESULTS, {},
               [(OBJ, 0x800), (CAM, 0x400), (LST, 0x100), (MAT, 0x100), (TBL, 0x40)],
               LINE_EXTRA, frame=[(0xB0, 0x40)], fregs={12: 'pf()', 13: 'pf()', 14: 'pf()'}, kframe=0)
lspec = lspec.replace('static const int kResultsG[]', LINE_SETUP + 'static const int kResultsG[]', 1)

FUNCS = {'line': dict(gen='lineObjectDispImmediate_0x1092f50', native='gb9l::lineDisp', entry=0x1092f50, frame=0xB0, data=[], spec=lspec,
                      never={}, core='gb9_line.h', mutants={
    1: ('set(5, 0x1Bu);', 'set(5, 0x1Cu);'),
    2: ('set(6, 0x1A0u);', 'set(6, 0x1B0u);'),
    3: ('set(8, 0x010965C8u);', 'set(8, 0x010965CCu);'),
    4: ('        set(22, s6);\n', ''),
    5: ('(static_cast<uint32_t>(a0) << 2)', '(static_cast<uint32_t>(a0) << 3)'),
    6: ('m.put32(pk + 0x8u, 0x10000000u);', ''),
    7: ('((a3 & 0xFFFFFFFFull) << 8)', '((a3 & 0xFFFFFFFFull) << 9)'),
    8: ('((t1 & 0xFFFFFFFFull) << 24)', '(t1 << 24)'),
    9: ('(a2 & 0xFFFFFFFFull) | 0x3F8', '(a2 & 0xFFFFFFFull) | 0x3F8'),
    10: ('set(4, mat);\n        set(5, 0x50000004u);', 'set(4, x(o + 0x150u));\n        set(5, 0x50000004u);'),
    11: ('if (t3 == 0u)', 'if (static_cast<uint32_t>(t3) == 0u)'),
    12: ('m.put32(pk + 0xCu, 0u);', ''),
    13: ('if (t2 == 2u)', 'if (static_cast<uint32_t>(t2) == 2u)'),
    14: ('else if (static_cast<int64_t>(t2) < 3)', 'else if (static_cast<int32_t>(t2) < 3)'),
    15: ('if (static_cast<int32_t>(t2) >= 0)', 'if (static_cast<int64_t>(t2) >= 0)'),
    16: ('else if (t2 == 3u)', 'else if (static_cast<uint32_t>(t2) == 3u)'),
    17: ('m.put64(pk + 0x50u, 0x8000000044ull);', 'm.put64(pk + 0x50u, 0x8000000042ull);'),
    18: ('set(7, 0u);\n        set(16, kMask);', 'set(7, 1u);\n        set(16, kMask);'),
    19: ('set(19, 0x14000000u);', 'set(19, 0x14000010u);'),
    20: ('set(18, 1u - i);', 'set(18, 1u);'),
    21: ('matRows(m, ctx, cam, o + 0x140u, s0 + 0x70u);', 'matRows(m, ctx, cam, o + 0x140u, s0 + 0x60u);'),
    22: ('m.put32(s0 + 0xB0u, 0x14000010u);', 'm.put32(s0 + 0xB0u, 0x14000000u);'),
    23: ('acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<2>(v)));', 'acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<1>(v)));'),
    24: ('ctx->vu0_acc = acc;', ''),
    25: ('ctx->vu0_vf[17] = r3;', ''),
    26: ('| 0x100000000ull) & kMask', '| 0x200000000ull) & kMask'),
    27: ('set(5, 0x01215BD8u);', 'set(5, 0x01215BDCu);'),
    28: ('set(17, pk64);\n        call(0x01093244u);', 'call(0x01093244u);'),
    29: ('m.put32(o + 0x184u, bits(f21));', 'm.put32(o + 0x184u, bits(f22));'),
    30: ('(static_cast<uint64_t>(m.u32(sp0) & 1u) << 33)', '(static_cast<uint64_t>(m.u32(sp0) & 1u) << 32)'),
    31: ('set(4, x(sp));', 'set(4, x(sp + 0x10u));'),
    32: ('if ((m.u64(o + 0x190u) >> 33) & 1u)', 'if ((m.u64(o + 0x190u) >> 32) & 1u)'),
    33: ('+ 4u) * 96u; };', '+ 4u) * 64u; };'),
    34: ('set(6, x(o + 0x180u));\n            set(4, a);', 'set(6, x(o + 0x184u));\n            set(4, a);'),
    35: ('matRows(m, ctx, sp, k, k);', 'matRows(m, ctx, sp, o + 0x140u, k);'),
    36: ('set(4, x(kth() + 0x60u));', 'set(4, x(kth() + 0x70u));'),
    37: ('(m.u32(l + 4u) << 2) + 8u)', '(m.u32(l + 4u) << 2) + 0xCu)'),
    38: ('set(4, 0xBu);', 'set(4, 0xAu);'),
    39: ('ctx->f[21] = gb6p::fl(m.u32(sp + 0x98u));', 'ctx->f[21] = f21;'),
    40: ('            set(kSaved[i], m.u64(sp + 0x40u', '            if (i) set(kSaved[i], m.u64(sp + 0x40u'),
    41: ('        set(30, a1);\n', ''),
    42: ('m.put64(pk + 0x58u, 0x42u);', ''),
})}
