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
    # (round NB48: the text of the record rewrite; gb9_call.h's Saved / Caller / SaveFrame are run by every case)
    1: ('0x1Bu, LineObject::kSize', '0x1Cu, LineObject::kSize'),
    2: ('kSize = 0x1A0u', 'kSize = 0x1B0u'),
    3: ('kCallback = 0x010965C8u', 'kCallback = 0x010965CCu'),
    4: ('(static_cast<uint32_t>(a0) << 2)', '(static_cast<uint32_t>(a0) << 3)'),
    5: ('{0x08u, false, 0x10000000u}', '{0x08u, false, 0x10000001u}'),
    6: ('((a3 & 0xFFFFFFFFull) << 8)', '((a3 & 0xFFFFFFFFull) << 9)'),
    7: ('((t1 & 0xFFFFFFFFull) << 24)', '(t1 << 24)'),
    8: ('t3 == 0u ? 0x30000u : 0x50000u', 'static_cast<uint32_t>(t3) == 0u ? 0x30000u : 0x50000u'),
    9: ('{0x0Cu, false, 0u}', '{0x0Cu, false, 1u}'),
    10: ('if (t2 == 2u || t2 == 3u ||', 'if (static_cast<uint32_t>(t2) == 2u || t2 == 3u ||'),
    11: ('static_cast<int64_t>(t2) < 3 && static_cast<int32_t>(t2) >= 0', 'static_cast<int32_t>(t2) < 3 && static_cast<int32_t>(t2) >= 0'),
    12: (': 0x8000000044ull));', ': 0x8000000042ull));'),
    13: ('{pk64, mat, pk64, 0x14000000u,', '{pk64, mat, pk64, 0x14000010u,'),
    14: ('sv.s[2] = 1u - i;', 'sv.s[2] = 1u;'),
    15: ('matRows(m, cam, o + LineObject::kMatrix, mp + MatrixPacket::kMatrix);', 'matRows(m, cam, o + LineObject::kMatrix, mp);'),
    16: ('m.put32(mp + MatrixPacket::kEnd, MatrixPacket::kEndTag);', 'm.put32(mp + MatrixPacket::kEnd, MatrixPacket::kGs);'),
    17: ('acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r[2], bc<2>(v)));', 'acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r[2], bc<1>(v)));'),
    18: ('m.ctx->vu0_acc = acc;', ''),
    19: ('m.ctx->vu0_vf[14 + j] = r[j];', 'm.ctx->vu0_vf[14 + j] = o[j];'),
    20: ('| LineObject::kFlag) & kMask', '| LineObject::kPath) & kMask'),
    21: ('kGroup = 0x01215BD8u', 'kGroup = 0x01215BDCu'),
    22: ('        sv.s[1] = pk64;\n', ''),
    23: ('m.put32(o + LineObject::kScale + 4u, bits(scale[1]));', 'm.put32(o + LineObject::kScale + 4u, bits(scale[2]));'),
    24: ('(m.u32(sp0) & 1u) << 33)', '(m.u32(sp0) & 1u) << 32)'),
    25: ('call(0x0109327Cu, {x(sp), x(cam)});', 'call(0x0109327Cu, {x(sp + 0x10u), x(cam)});'),
    26: ('if (m.READu64(o + LineObject::kList) & LineObject::kPath)', 'if (m.READu64(o + LineObject::kList) & LineObject::kFlag)'),
    27: ('+ 4u) * MatrixPacket::kSize; };', '+ 4u) * 64u; };'),
    28: ('call(0x01093360u, {a, a, scl});', 'call(0x01093360u, {a, a, mat});'),
    29: ('matRows(m, sp, k, k);', 'matRows(m, sp, o + LineObject::kMatrix, k);'),
    30: ('call(0x01093450u, {x(kth())});', 'call(0x01093450u, {x(kth() + 0x10u)});'),
    31: ('(m.u32(l + 4u) << 2) + 8u)', '(m.u32(l + 4u) << 2) + 0xCu)'),
    32: ('call(0x01093420u, {0xBu});', 'call(0x01093420u, {0xAu});'),
    33: ('ctx->f[20 + i] = scale[i] = ctx->f[12 + i];', 'scale[i] = ctx->f[12 + i];'),
    34: ('        sv.s[7] = MatrixPacket::kTag;\n', ''),
    35: ('m.WRITEu64(pk + 0x58u, 0x42u);', ''),
    36: ('{t0 << 32, a2 << 32, a3 << 32, t1, a0, t3, sv.s[6], t2, a1}', '{t0 << 32, a2 << 32, a3 << 32, t1, a0, t3, sv.s[6], t2, a0}'),
})}
