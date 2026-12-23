#!/usr/bin/env python3
"""gb6_check.py (round GB6, docs/decomp_gb6.md): the check of game/overrides/gb6_path.h (the path walker's point test, gb6p::passPoint)
against the generated body it replaces: gamecore_sub_014307E8 (0x14307e8 - 0x14310a8) of build/agent-scratch/x1/runner.

tools/gb2_check.py's driver, stubs, comparison and options, with tools/gb4_check.py's stricter records and end state (every guest
call's record holds the VU0 registers vf1-vf31 and ACC, the 128-bit argument GPRs the callee reads and fcr31 without its condition
bit; the end state compares all of VU0, Q, the status and fcr31 the same way), and here:
  - the whole frame compared at the end (kFrame 0: the saves, every temporary), its temporaries (0x180 bytes) hashed into every
    call's record; the callees scribble on them and on the data regions (the native reads what the MIPS reads after a call there);
  - the path work's fields, the object's quaternion, the layout's position pointer, the area table at 0x12010c8 and the records
    getPointData answers drawn so that every way of every test comes (radii, angles, modes, counts, the table's keys).

usage: gb6_check.py pass|matrix|module|all [--cases N] [--seed S] [--jobs J] [--mutant K | --mutants] [--bench]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gb3_check as C  # noqa: E402  (its spec() helper)
import gb4_check  # noqa: E402,F401  (the stricter records and end state: it patches gb2_check's DRIVER)
import gb2_check as G  # noqa: E402

G.CORE = 'gb6_path.h'

PW = 0x00600000   # the path work (+0x000 .. +0x440 and +0x3c30 .. +0x3c60 filled)
OB = 0x00610000   # the user's object (+0x470 the quaternion)
LAY = 0x00620000  # the user's layout (+0x134 the position pointer)
POS = 0x00630000  # the positions the layout points at
REC = 0x00640000  # the area table entries' records (+0x1c the key) and getPointData's records (+0x1c the id)
AREA = 0x012010C8  # the area table (the generated code's constant lui / addiu pair)

SETUP = r'''
// a float the tests split on: small values and halves (equal values happen), now and then anything
static uint32_t pickf()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return fbits(((float)(int32_t)small(17) - 8.0f) * 0.5f);
    case 2: return small(2) ? 0x80000000u : 0u;
    default: return fbits((float)(int32_t)small(9) - 4.0f);
    }
}
static uint32_t coord() { return small(16) ? fbits(((float)(int32_t)small(9) - 4.0f) * 0.5f) : pickf(); }
static uint32_t radius() { return small(8) ? fbits((float)(1u + small(8)) * 0.5f) : pickf(); }
static uint64_t callRes() { return small(2) ? 0u : (small(3) ? 1u : (small(2) ? nx() : nx() << 32)); }
// iosGetATan2fExact: the angle in f0 (about the angle limit +0xe4)
static uint64_t atan2Res(R5900Context *ctx)
{
    const uint32_t b = small(8) ? fbits(((float)(int32_t)small(13) - 6.0f) * 0.5f) : pickf();
    std::memcpy(&ctx->f[0], &b, 4);
    ++g_paths[10];
    return nx();
}
// a callee that changes the point count now and then (the MIPS reads +0x380 again after its calls; 0..3 keeps the shift loop short)
static void moveCount() { if (small(8) == 0) { w32(0x%(PW)xu + 0x380u, small(4u)); ++g_paths[12]; } }
static uint64_t moved(uint64_t v) { moveCount(); return v; }
// getPointData: a record (its +0x1c the id the callback gets), 0 or anything
static uint64_t pointData() { ++g_paths[11]; return small(4) == 0 ? 0u : (small(8) ? sx64(0x%(REC)xu + 0x40u * small(16u)) : nx()); }
''' % dict(REC=REC, PW=PW)

EXTRA = r'''
    // the path work: the count, the mode and the flags first (each way of each test), then the points
    const uint32_t pw = 0x%(PW)xu;
    const uint32_t nsel = small(16);
    const uint32_t n = nsel == 0 ? 0u : (nsel < 6 ? 1u : (nsel < 10 ? 2u : 3u + small(10u)));
    w32(pw + 0x380u, n);
    const uint32_t ms = small(8);
    w32(pw + 0x3A0u, ms < 3 ? 0u : (ms < 6 ? 1u : (ms < 7 ? 2u : (uint32_t)nx())));
    w32(pw + 0x394u, small(3) == 0 ? 1u : 0u);
    w32(pw + 0x3F4u, small(3) == 0 ? (small(2) ? 0x80000000u : 0u) : pickf());
    w32(pw + 0xE8u, small(2) ? 0u : 1u);
    w32(pw + 0x3CCu, radius());
    w32(pw + 0x3D0u, radius());
    w32(pw + 0xF4u, small(2) ? 0u : (uint32_t)nx() | 1u);
    w32(pw + 0xF0u, (uint32_t)nx());
    w32(pw + 0x3C3Cu, small(4) ? fbits((float)(int32_t)small(5) - 1.0f) : pickf());
    w32(pw + 0x3C40u, small(4) ? (uint32_t)((int32_t)small(5) - 1) : (uint32_t)nx());
    w32(pw + 0x3C50u, small(4u));
    w32(pw + 0xA8u, small(5) == 0 ? 0u : 1u);
    w32(pw + 0xE4u, small(8) == 0 ? 0x40490FDAu : (small(6) ? fbits((float)(1u + small(6)) * 0.5f) : pickf()));
    w32(pw + 0xE0u, small(5) == 0 ? 1u : 0u);
    w32(pw + 0xACu, small(2) ? 0u : 1u);
    w32(pw + 0x3C44u, small(3) ? 0x01500000u + 8u * small(2u) : 0u);
    w32(pw + 0x3C48u, (uint32_t)nx());
    w32(pw + 0x408u, (uint32_t)nx());
    // the user's position, the last one, the points (the halfwords +0x14 / +0x18, the key +0x1c), the direction
    for (uint32_t a : {pw, pw + 0x30u, pw + 0xB0u})
        for (uint32_t i = 0; i < 16u; i += 4u) w32(a + i, coord());
    if (small(4) == 0) for (uint32_t i = 0; i < 16u; i += 4u) w32(pw + 0x30u + i, r32(pw + i)); // standing on the last position
    for (uint32_t k = 0; k < 14u; ++k)
    {
        const uint32_t p = pw + 0x100u + 0x20u * k;
        for (uint32_t i = 0; i < 16u; i += 4u) w32(p + i, coord());
        if (small(6) == 0) for (uint32_t i = 0; i < 12u; i += 4u) w32(p + i, r32(pw + i)); // the point on the user
        w16(p + 0x14u, (uint16_t)(small(4) ? small(8u) : (uint32_t)nx()));
        w16(p + 0x18u, (uint16_t)(small(3) ? 0u : (small(2) ? 1u : (uint32_t)nx())));
        w32(p + 0x1Cu, small(8) ? small(6u) : (uint32_t)nx());
    }
    // now and then huge positions (the squared lengths clamp to the largest float: the legs' order test's other way)
    if (small(12) == 0)
        for (uint32_t a = pw; a < pw + 0x100u + 0x20u * 14u; a += 4u)
            if (a < pw + 0x40u || (a >= pw + 0x100u && ((a - pw) & 0x1Fu) < 12u))
                w32(a, fbits(bitsf(r32(a)) * 1.0e19f));
    // the object's quaternion (unit-ish or anything), the layout's position
    for (uint32_t i = 0; i < 16u; i += 4u) w32(0x%(OB)xu + 0x470u + i, small(8) ? fbits(((float)(int32_t)small(5) - 2.0f) * 0.5f) : pickf());
    const uint32_t posp = 0x%(POS)xu + 16u * small(16u);
    w32(0x%(LAY)xu + 0x134u, posp);
    w32(0x%(OB)xu + 0x134u, posp + 0x100u);
    for (uint32_t i = 0; i < 0x200u; i += 4u) w32(0x%(POS)xu + i, coord());
    if (small(4) == 0) for (uint32_t i = 0; i < 12u; i += 4u) { w32(posp + i, r32(pw + 0x100u + i)); w32(posp + 0x100u + i, r32(pw + 0x100u + i)); }
    // the area table: 4 areas (0x98 apart), +0x90 the count, entries 0x24 apart (+0 a record: +0x1c its key, +4 getPointData's a0)
    for (uint32_t ar = 0; ar < 4u; ++ar)
    {
        const uint32_t a = 0x%(AREA)xu + 0x98u * ar;
        for (uint32_t k = 0; k < 6u; ++k)
        {
            w32(a + 0x24u * k, 0x%(REC)xu + 0x40u * small(16u));
            w32(a + 0x24u * k + 4u, (uint32_t)nx());
        }
        w32(a + 0x90u, small(6) ? small(6u) : (small(2) ? 0xFFFFFFFFu : 0u));
    }
    for (uint32_t k = 0; k < 16u; ++k)
    {
        w32(0x%(REC)xu + 0x40u * k + 0x1Cu, small(8) ? small(6u) : (uint32_t)nx());
        w32(0x%(REC)xu + 0x40u * k + 0x20u, (uint32_t)nx());
    }
    if (small(2)) setArg(c, 6, arg32(0x%(OB)xu)); // the game passes the object twice
''' % dict(PW=PW, OB=OB, LAY=LAY, POS=POS, REC=REC, AREA=AREA)

RESULTS = {0x1BCA40: 'moved(nx())', 0x1431C70: 'moved(nx())', 0x1434CF8: 'nx()', 0x1434AE0: 'moved(callRes())', 0x142FC88: 'moved(callRes())',
           0x142D6B0: 'moved(small(3) ? 1u : (small(2) ? 0u : nx()))', 0x1BE458: 'atan2Res(ctx)', 0x1169D48: 'moved(pointData())',
           0x1500000: 'moved(nx())', 0x1500008: 'nx()'}  # (the last two: the callback +0x3c44)
spec = C.spec(RESULTS, {4: 'arg32(0x%xu)' % PW, 5: 'arg32(0x%xu)' % OB, 6: 'arg32(0x%xu)' % LAY},
              [(PW, 0x380), (PW + 0x384, 0xBC), (PW + 0x3C30, 0x30), (OB + 0x460, 0x20), (LAY + 0x130, 0x10), (POS, 0x200), (REC, 0x400)],
              EXTRA, frame=[(0x1D0, 0x180)], kframe=0)
spec = spec.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)

FUNCS = {}
# each mutant a real change of behaviour (a text must occur once in gb6_path.h)
MUTANTS = {
    1: ('if (static_cast<uint64_t>(sx(n)) < 2u)', 'if (static_cast<uint64_t>(sx(n)) < 3u)'),                         # the legs' test from 3 points
    2: ('m.put32(sp + 0x14u, 0u);', ''),                                                                              # d's height kept
    3: ('FPU_C_OLT_S(f2, f3)', 'FPU_C_OLT_S(f3, f2)'),                                                                # the legs' order
    4: ('m.u32(pw + 0x394u) != 0u', 'm.u32(pw + 0x398u) != 0u'),                                                      # the "past at once" flag
    5: ('FPU_C_EQ_S(m.f(pw + 0x3F4u), 0.0f)', 'FPU_C_OLE_S(m.f(pw + 0x3F4u), 0.0f)'),                                  # mode 0's test
    6: ('setLo(t0r, ob64);', 'setLo(t0r, lay64);'),                                                                   # chkAttainExecOffsetData's t0
    7: ('fl(0x40490FDAu)', 'fl(0x40490FDBu)'),                                                                        # the angle limit's pi
    8: ('m.putq(sp + 0x60u, vf0);', ''),                                                                              # the frame's translation row
    9: ('vf16 = sel(vf16, PS2_VSUB_K(1, 1, acc, PS2_VMUL_K(1, 0, vf10, bc<3>(vf11))), mXyz());', 'vf16 = sel(vf16, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 0, vf10, bc<3>(vf11))), mXyz());'),  # the rotation's sign
    10: ('u.vf4 = sel(m.q(posp), vf0, mW());', 'u.vf4 = m.q(posp);'),                                                  # the position's w
    11: ('m.put32(s3 + 0xCu, 0x3F800000u);', 'm.put32(s3 + 0xCu, 0x3F000000u);'),                                     # the point's w
    12: ('FPU_C_OLE_S(FPU_ABS_S(f2), m.f(pw + 0x3D0u))', 'FPU_C_OLE_S(f2, m.f(pw + 0x3D0u))'),                          # the height's sign
    13: ('ctx->r[a2r] = ctx->r[v1r]; // movn: v1\'s 128 bits', 'setLo(a2r, static_cast<uint64_t>(sx(next)));'),          # a2's upper half
    14: ('m.s32(pw + 0x3C40u) > 0))', 'm.s32(pw + 0x3C40u) >= 0))'),                                                  # the wide test's count
    15: ('const uint64_t from = 0u < a3w ?', 'const uint64_t from = 1u < a3w ?'),                                      # the wide test's first end
    16: ('m.put16(s3 + 0x18u, 1u);', 'm.put16(s3 + 0x18u, 2u);'),                                                      # the last point's mark
    17: ('kAreaTable + idx * 0x98u', 'kAreaTable + idx * 0x90u'),                                                      # the area's size
    18: ('} while (t0 < static_cast<uint64_t>(sx(a3 - 1u)));', '} while (t0 <= static_cast<uint64_t>(sx(a3 - 1u)));'),  # one point more shifted
    19: ('m.put16(a2 - 8u, 0u);', ''),                                                                                 # the shifted point's mark kept
    20: ('if (mode == 0u && m.u32(pw + 0x380u) == 0u)', 'if (m.u32(pw + 0x380u) == 0u)'),                              # the end flag's mode
    21: ('ctx->r[8] = c0;', ''),                                                                                       # t0's 128 bits
    22: ('u.q = ps2VuRsqrt(status, lane3(vf0), lane3(u.vf7));', 'u.q = 1.0f / std::sqrt(lane3(u.vf7));'),               # Q and the status
    23: ('acc = sel(acc, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, u.vf7, bc<1>(v6))), mX());', 'acc = sel(acc, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, u.vf7, bc<3>(v6))), mX());'),  # w for y in the dot
    24: ('u.vf28 = sel(u.vf28, PS2_VSUB(u.vf28, u.vf28), mW());', ''),                                              # vf28.w kept
    25: ('call(kAttain, 0x01430D2Cu);', 'call(kAttain, 0x01430D28u);'),                                                # a return address
    26: ('setLo(a1r, static_cast<uint64_t>(sx(static_cast<uint32_t>(a1))));', 'setLo(a1r, 0u);'),                      # getPointData's a1
}
FUNCS['pass'] = dict(gen='gamecore_sub_014307E8_0x14307e8', native='gb6p::passPoint', entry=0x14307e8, frame=0x1D0, data=[], spec=spec,
                     never={}, mutants=MUTANTS)

# ------------------------------------------------------------------ gb6_more.h: iosGetMatrixFromDirPosi, isysMoveModuleObj
MO = 0x00700000    # the matrix out / the isys object
MS = 0x00710000    # the position / the module
ML = 0x00720000    # the object's group slots (0x10 apart)
MC = 0x00730000    # the waiting chains' nodes (0x10 apart: +4 the owner, +0xc the next)
MW = 0x00740000    # the owners (+4, +0xd)
ME = 0x00750000    # the module's entries (0x10 apart, +0xe in use)
MI = 0x00760000    # the module's id list
MD = 0x00770000    # the object's table (0x10 apart, +4 the entry pointer)

MATRIX_SETUP = r"""
static uint32_t pickq() { return small(8) ? fbits(((float)(int32_t)small(5) - 2.0f) * 0.5f) : fnum(); }
// GetQuaternionFromDir: its quaternion at a0 (the caller's frame: sp)
static uint64_t quatOut() { for (uint32_t i = 0; i < 16u; i += 4u) w32(g_sp0 - 0x30u + i, pickq()); ++g_paths[5]; return nx(); }
"""
MATRIX_EXTRA = r"""
    for (uint32_t i = 0; i < 0x100u; i += 4u) w32(0x%(MS)xu + i, pickq());
    setArg(c, 7, arg32(0x%(MS)xu + 4u * small(16u)));
    if (small(8) == 0) setArg(c, 7, arg32(0x%(MO)xu + 0x30u)); // the position in the matrix's last row
""" % dict(MS=MS, MO=MO)
mspec = C.spec({0x11358C0: 'quatOut()'}, {4: 'arg32(0x%xu + 16u * small(4u))' % MO, 5: 'nx()', 6: 'nx()', 8: 'nx()'},
               [(MO, 0x100), (MS, 0x100)], MATRIX_EXTRA, frame=[(0x30, 0x10)], kframe=0, rg=(2,), rf=(0,))
mspec = mspec.replace('static const int kResultsG[]', MATRIX_SETUP + 'static const int kResultsG[]', 1)
FUNCS['matrix'] = dict(gen='iosGetMatrixFromDirPosi_0x1133888', native='gb6m::matrixFromDirPosi', entry=0x1133888, frame=0x30, data=[],
                       spec=mspec, never={}, core='gb6_more.h', mutants={
    1: ('m.put32(out + 0x3Cu, 0x3F800000u);', ''),                                                    # the position's w
    2: ('SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8));', ''),                                                 # t0 not passed on
    3: ('m.putq(out + 0x30u, vf0);\n        m.putqi(out + 0x30u, m.qi(pos));', 'm.putqi(out + 0x30u, m.qi(pos));\n        m.putq(out + 0x30u, vf0);'),  # the order
    4: ('ctx->f[0] = 1.0f;', ''),                                                                     # f0
    5: ('gb6p::quatRows(m, u, vf0, m.q(sp), out);', 'gb6p::quatRows(m, u, vf0, m.q(sp + 0x10u), out);'),  # the quaternion's place
})

MODULE_EXTRA = r"""
    const uint32_t o = 0x%(MO)xu, md = 0x%(MS)xu;
    w32(0x1E0ED4u, (uint32_t)nx());
    w32(o, (uint32_t)nx());
    w32(o + 0x2Cu, (uint32_t)nx());
    w32(o + 0x24u, small(5) == 0 ? 0u : 0x%(ML)xu + 0x10u * small(4u));
    w32(o + 0x28u, 0x%(MD)xu + 0x10u * small(4u));
    w8(md + 0xCu, (uint8_t)(small(3) == 0 ? 0u : small(4u)));
    const uint32_t first = r32(md + 0xCu) & 0xFFu, skip = first ? first + 1u : 2u;
    w32(md + 0x24u, small(6) == 0 ? skip : skip + 1u + small(6u)); // (fewer than skip: the slot loop runs 2^32 times, the generated code too)
    w32(md + 0x28u, 0x%(ME)xu + 0x10u * small(4u));
    w32(md + 0x1Cu, small(6) == 0 ? 0u : small(7u));
    w32(md + 0x20u, 0x%(MI)xu + 4u * small(4u));
    w32(md + 0x10u, (uint32_t)nx());
    for (uint32_t k = 0; k < 32u; ++k)
    {
        w16(0x%(ME)xu + 0x10u * k + 0xEu, (uint16_t)(small(3) == 0 ? 0u : (uint32_t)nx()));
        w32(0x%(ML)xu + 0x10u * k + 8u, small(4) == 0 ? 0u : (uint32_t)nx());
        w32(0x%(ML)xu + 0x10u * k + 4u, small(3) == 0 ? 0u : 0x%(MC)xu + 0x10u * small(32u));
        w32(0x%(MC)xu + 0x10u * k + 4u, 0x%(MW)xu + 0x10u * small(32u) + (small(8) == 0 ? small(16u) : 0u));
        w32(0x%(MC)xu + 0x10u * k + 0xCu, small(3) == 0 ? 0u : 0x%(MC)xu + 0x10u * small(32u));
        w32(0x%(MI)xu + 4u * k, small(8) ? small(32u) : (uint32_t)nx());
    }
""" % dict(MO=MO, MS=MS, ML=ML, MC=MC, MW=MW, ME=ME, MI=MI, MD=MD)
dspec = C.spec({0x1B44D8: 'nx()'}, {4: 'arg32(0x%xu)' % MO, 5: 'arg32(0x%xu)' % MS},
               [(MO, 0x40), (MS, 0xC), (MS + 0x10, 0x4), (MS + 0x20, 0x4), (ML, 0x200), (MC, 0x200), (MW, 0x210), (ME, 0x200), (MI, 0x80), (MD, 0x200), (0x1E0ED0, 0x10)],
               MODULE_EXTRA, frame=[], kframe=0, rg=(2,))
FUNCS['module'] = dict(gen='isysMoveModuleObj_0x1b4c20', native='gb6m::moveModuleObj', entry=0x1b4c20, frame=0x20, data=[], spec=dspec,
                       never={}, core='gb6_more.h', mutants={
    1: ('m.u32(obj + 0x2Cu) & 0xDFFFFFFFu', 'm.u32(obj + 0x2Cu) & 0xFFFFFFFFu'),                    # the flag kept
    2: ('const uint32_t skip = first != 0u ? first + 1u : 2u;', 'const uint32_t skip = first + 1u;'),  # index 0's skip
    3: ('m.put8(owner + 0xDu, 1u);', 'm.put8(owner + 0xDu, 2u);'),                                    # the owner's wake
    4: ('m.put32(node + 0xCu, 0u);', ''),                                                             # the node's link kept
    5: ('                        slot += 0x10u;\n', ''),                                              # the slot not advanced
    6: ('v0 = table + (m.u32(ids) << 4);', 'v0 = table + (m.u32(ids) << 3);'),                         # the entry stride
    7: ('SET_GPR_U64(ctx, 11, 0u);', ''),                                                             # t3
    8: ('uint32_t n = m.u32(mod + 0x1Cu) - 1u;', 'uint32_t n = m.u32(mod + 0x1Cu) - 2u;'),              # one id less
    9: ('m.put32(owner + 4u, m.u32(kWaitTag));', 'm.put32(owner + 4u, 0u);'),                          # the owner's tag
})

G.FUNCS = FUNCS

# every gb6_*.h in the driver's include directory (gb6_more.h includes gb6_path.h); FUNCS[fn]['core'] the header under test
_build = G.build


def _gb6_build(tmp, name, mutant, opt):
    import glob
    import shutil
    inc = os.path.join(tmp, 'inc')
    os.makedirs(inc, exist_ok=True)
    G.CORE = FUNCS[name].get('core', 'gb6_path.h')
    for h in glob.glob(os.path.join(G.WT, 'game/overrides/gb6_*.h')):
        shutil.copy(h, inc)
    return _build(tmp, name, mutant, opt)


G.build = _gb6_build

if __name__ == '__main__':
    G.main()
