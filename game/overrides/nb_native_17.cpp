// nb_native_17.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// resetExpressionLocalHeightDiff (0x10e2170)
void resetExpressionLocalHeightDiff(gptr<S4235> p1)
{
    const gptr<S9680> p2 = p1->p_0358;
    const gptr<S9679> p3 = p1->p_033c;
    const int32_t n1 = p2 == 0 ? int32_t(0) : int32_t(p2->i32_0020);
    if (n1 - 1 == -1)
        return;
    int32_t n2 = n1 - 1;
    int32_t n3 = p3;
    for (;;)
    {
        at<int32_t>(n3) = 0;
        if (n2 - 1 == -1)
            return;
        n2 -= 1;
        n3 += 4;
    }
}

// SetCharacterObjForceNoExpressionInterp (0x10e22d0)
uint32_t SetCharacterObjForceNoExpressionInterp(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10e22e0u);
    at<int8_t>(p1 + 1320) = 1;
    return p1;
}

// manager_sub_010E22F8 (0x10e22f8)
void manager_sub_010E22F8(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, gptr<S1623> p3, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 464;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    gptr<S1518> p20{};
    at<int32_t>(fr + 320) = n1;
    at<int32_t>(fr + 324) = n2;
    at<int32_t>(fr + 328) = n3;
    at<int32_t>(fr + 332) = n5;
    tick(8);
    n6 = GetCollisionEdgePointerHVPlane(0, 0, 0, 0, (uint32_t)p3 + 192, fr, xd);
    at<int32_t>(fr + 336) = n6;
    tick(8);
    charrootdyn_getNoLimitMode(fr + 64, p3);
    slot::GetGeometryPointerPosition(fr + 48, (uint32_t)p3 + 192, fr, x4, nd, 0x10e239cu);
    tick(8);
    GetCollisionEdgePointerVertexPoint(fr + 80, (uint32_t)p3 + 192, x4, fr);
    p4 = at<int32_t>(fr + 84);
    p5 = at<int32_t>(fr + 80);
    x5 = at<float>(p4 + 4);
    x6 = at<float>(p4 + 8);
    x7 = at<float>(p4 + 12);
    x8 = at<float>(p5 + 4);
    x9 = at<float>(p5 + 8);
    at<float>(fr + 32) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
    at<float>(fr + 36) = vusub(fin(x5), fin(x8));
    at<float>(fr + 40) = vusub(fin(x6), fin(x9));
    at<float>(fr + 44) = x7;
    tick(8);
    n7 = GetGeometryPointerSurfacePlane((uint32_t)p3 + 192, fr);
    x10 = vu.get(31);
    x11 = vu.get(35);
    x12 = vu.get(41);
    x13 = vu.get(42);
    x14 = vu.get(43);
    q1 = at<q128>(n7);
    at<q128>(fr + 16) = q1;
    if (n4 != 0)
    {
        vu.hset(3, q1.hi);
        tick(8);
        n8 = GetCollisionEdgePointerOtherSideDBData(fr + 96, (uint32_t)p3 + 192, fr);
        if (n8 != 0)
        {
            n9 = slot::GetCollisionDBPlane(fr + 96, fr, xd, nd, 0x10e23f8u);
            x15 = fin(vu.get(31));
            x16 = fin(at<float>(fr + 16));
            x17 = fin(at<float>(fr + 20));
            x18 = fin(at<float>(fr + 24));
            x19 = fin(at<float>(n9));
            x20 = fin(at<float>(n9 + 4));
            x21 = fin(at<float>(n9 + 8));
            x22 = vusub(x15, x15);
            at<float>(fr + 112) = vusub(vumul(x17, x21), vumul(x20, x18));
            at<float>(fr + 116) = vusub(vumul(x18, x19), vumul(x21, x16));
            at<float>(fr + 120) = vusub(vumul(x16, x20), vumul(x19, x17));
            at<float>(fr + 124) = x22;
            vu.set(31, x22);
            tick(8);
            SetQuaternionByAxisRotateV(fr + 128, 16384, fr + 112, fr, xd);
            x10 = vu.get(31);
            x23 = fin(at<float>(n9));
            x24 = fin(at<float>(n9 + 4));
            x25 = fin(at<float>(n9 + 8));
            x11 = at<float>(n9 + 12);
            x26 = fin(x11);
            x27 = vuadd(0.0f, 1.0f);
            x28 = vuadd(0.0f, 1.0f);
            x29 = vuadd(0.0f, 1.0f);
            x30 = fin(at<float>(fr + 140));
            x31 = vumul(fin(at<float>(fr + 132)), x29);
            x32 = vumul(fin(at<float>(fr + 136)), x27);
            x33 = vumul(fin(at<float>(fr + 128)), x28);
            x34 = vuadd(x31, vumul(0.0f, 0.0f));
            x35 = vuadd(x32, vumul(0.0f, 0.0f));
            x36 = vuadd(x33, vumul(0.0f, 0.0f));
            x37 = vuadd(x31, vumul(x34, x27));
            x38 = vuadd(x32, vumul(x35, x28));
            x39 = vuadd(x33, vumul(x36, x29));
            x40 = vumul(x34, x37);
            x41 = vumul(x35, x38);
            x42 = vumul(x36, x39);
            x43 = vumul(x35, x39);
            x44 = vumul(x36, x37);
            x45 = vumul(x34, x38);
            x12 = vuadd(vuadd(vuadd(vumul(vusub(x44, vumul(x38, x30)), x23), vumul(vusub(x28, vuadd(vumul(x42, x27), vumul(x41, x28))), x24)), vumul(vuadd(vumul(vuadd(x45, vumul(x39, x30)), x27), vumul(0.0f, 0.0f)), x25)), vumul(0.0f, x26));
            x13 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x43, vumul(x37, x30)), x28), vumul(0.0f, 0.0f)), x23), vumul(vusub(x45, vumul(x39, x30)), x24)), vumul(vusub(x29, vuadd(vumul(x40, x28), vumul(x42, x29))), x25)), vumul(0.0f, x26));
            x14 = vuadd(vuadd(vuadd(vumul(0.0f, x23), vumul(0.0f, x24)), vumul(0.0f, x25)), vumul(1.0f, x26));
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x27, vuadd(vumul(x41, x29), vumul(x40, x27))), x23), vumul(vuadd(vumul(vuadd(x44, vumul(x38, x30)), x29), vumul(0.0f, 0.0f)), x24)), vumul(vusub(x43, vumul(x37, x30)), x25)), vumul(0.0f, x26));
            at<float>(fr + 20) = x12;
            at<float>(fr + 24) = x13;
            at<float>(fr + 28) = x14;
            n10 = fr + 32;
            goto L_10e24c4;
        }
    }
    n10 = fr + 32;
L_10e24c4:;
    x46 = fin(x10);
    x47 = fin(at<float>(n10));
    x48 = fin(at<float>(n10 + 4));
    x49 = fin(at<float>(n10 + 8));
    p6 = fr + 16;
    x50 = fin(at<float>(p6));
    x51 = fin(at<float>(p6 + 4));
    x52 = fin(at<float>(p6 + 8));
    p7 = fr;
    at<float>(p7) = vusub(vumul(x48, x52), vumul(x51, x49));
    at<float>(p7 + 4) = vusub(vumul(x49, x50), vumul(x52, x47));
    at<float>(p7 + 8) = vusub(vumul(x47, x51), vumul(x50, x48));
    at<float>(p7 + 12) = vusub(x46, x46);
    p8 = fr;
    x53 = fin(at<float>(p8));
    x54 = fin(at<float>(p8 + 4));
    x55 = fin(at<float>(p8 + 8));
    x56 = at<float>(p8 + 12);
    x57 = vuadd(vuadd(vumul(1.0f, vumul(x53, x53)), vumul(1.0f, vumul(x54, x54))), vumul(1.0f, vumul(x55, x55)));
    x58 = vursqrt(1.0f, x57);
    p9 = fr;
    at<float>(p9) = vumul(x53, x58);
    at<float>(p9 + 4) = vumul(x54, x58);
    at<float>(p9 + 8) = vumul(x55, x58);
    at<float>(p9 + 12) = x56;
    vu.hset(3, q1.hi);
    vu.set(31, x57);
    vu.set(35, x11);
    vu.set(41, x12);
    vu.set(42, x13);
    vu.set(43, x14);
    slot::GetQuaternionByAxisDirZY(fr + 96, fr, fr + 16, fr, xd, nd, 0x10e2514u);
    tick(8);
    charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X(fr + 96, at<int32_t>(fr + 320), at<int32_t>(fr + 324), (uint32_t)p3 + 192, (uint32_t)p3 + 3616, fr + 96, x1, x2, x3, fr);
    x59 = vu.get(39);
    w1 = vu.hget(8);
    p10 = fr + 96;
    x60 = fin(at<float>(p10));
    x61 = fin(at<float>(p10 + 4));
    x62 = fin(at<float>(p10 + 8));
    x63 = fin(at<float>(p10 + 12));
    x64 = vumul(x60, x63);
    x65 = vuadd(1.0f, 1.0f);
    p11 = fr + 16;
    at<float>(p11) = vumul(vuadd(vumul(x61, x60), vumul(x63, x62)), x65);
    at<float>(p11 + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x60, x60)), vumul(x62, x62)), x65), 1.0f);
    at<float>(p11 + 8) = vumul(vusub(vuadd(0.0f, vumul(x62, x61)), x64), x65);
    at<float>(p11 + 12) = vusub(1.0f, 1.0f);
    if (n4 == 0)
    {
        x66 = fin(p3->f32_06d8);
        n11 = x66 < 0.0f ? -1 : 1;
        if (n11 <= 0)
        {
            x67 = fin(p3->f32_06d4);
            p12 = fr + 96;
            x68 = fin(at<float>(p12));
            x69 = fin(at<float>(p12 + 4));
            x70 = fin(at<float>(p12 + 8));
            x71 = fin(at<float>(p12 + 12));
            x72 = vumul(x69, x71);
            x73 = vuadd(1.0f, 1.0f);
            at<float>(fr + 112) = vuadd(vumul(vusub(vusub(0.0f, vumul(x69, x69)), vumul(x70, x70)), x73), 1.0f);
            at<float>(fr + 116) = vumul(vuadd(0.0f, vusub(vumul(x69, x68), vumul(x71, x70))), x73);
            at<float>(fr + 120) = vumul(vuadd(vumul(x68, x70), x72), x73);
            at<float>(fr + 124) = vusub(1.0f, 1.0f);
            vu.set(31, vumul(x68, x71));
            vu.set(35, x72);
            tick(8);
            n12 = charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB(fr + 144, fr + 48, fr + 96, 4, (uint32_t)p3 + 3616, (float)n11 * fsqrt(x67 * x67 + x66 * x66), 2.3561943f, fr);
            x74 = vu.get(31);
            x75 = fin(x74);
            x59 = vu.get(39);
            w1 = vu.hget(8);
            if (n12 != 0)
            {
                p13 = fr + 48;
                x76 = at<float>(p13 + 4);
                x77 = at<float>(p13 + 8);
                x78 = at<float>(p13 + 12);
                x79 = at<float>(fr + 212);
                x80 = at<float>(fr + 216);
                p14 = fr;
                at<float>(p14) = vusub(fin(at<float>(p13)), fin(at<float>(fr + 208)));
                at<float>(p14 + 4) = vusub(fin(x76), fin(x79));
                at<float>(p14 + 8) = vusub(fin(x77), fin(x80));
                at<float>(p14 + 12) = x78;
                p15 = fr;
                x81 = fin(at<float>(p15));
                x82 = fin(at<float>(p15 + 4));
                x83 = fin(at<float>(p15 + 8));
                x84 = fin(at<float>(fr + 112));
                x85 = fin(at<float>(fr + 116));
                x86 = fin(at<float>(fr + 120));
                x74 = vusub(x75, x75);
                p16 = fr + 16;
                at<float>(p16) = vusub(vumul(x82, x86), vumul(x85, x83));
                at<float>(p16 + 4) = vusub(vumul(x83, x84), vumul(x86, x81));
                at<float>(p16 + 8) = vusub(vumul(x81, x85), vumul(x84, x82));
                at<float>(p16 + 12) = x74;
            }
            x87 = fin(x74);
            x88 = at<float>(fr + 20);
            if (at<int32_t>(fr + 328) == 0 && fin(x88) < 0.0f)
            {
                x89 = fin(g::f32_001e0fb0);
                x90 = fin(g::f32_001e0fb4);
                x91 = fin(g::f32_001e0fb8);
                x92 = fin(at<float>(fr + 112));
                x93 = fin(at<float>(fr + 116));
                x94 = fin(at<float>(fr + 120));
                p17 = fr + 16;
                at<float>(p17) = vusub(vumul(x90, x94), vumul(x93, x91));
                at<float>(p17 + 4) = vusub(vumul(x91, x92), vumul(x94, x89));
                at<float>(p17 + 8) = vusub(vumul(x89, x93), vumul(x92, x90));
                at<float>(p17 + 12) = vusub(x87, x87);
            }
            p18 = fr + 16;
            x95 = fin(at<float>(p18));
            x96 = fin(at<float>(p18 + 4));
            x97 = fin(at<float>(p18 + 8));
            x98 = at<float>(p18 + 12);
            x64 = vuadd(vuadd(vumul(1.0f, vumul(x95, x95)), vumul(1.0f, vumul(x96, x96))), vumul(1.0f, vumul(x97, x97)));
            x99 = vursqrt(1.0f, x64);
            p19 = fr + 16;
            at<float>(p19) = vumul(x95, x99);
            at<float>(p19 + 4) = vumul(x96, x99);
            at<float>(p19 + 8) = vumul(x97, x99);
            at<float>(p19 + 12) = x98;
        }
    }
    q2 = at<q128>(fr + 16);
    if (p2 != 0)
    {
        p2->q_0000 = q2;
        vu.hset(2, q2.hi);
        tick(8);
        CompletePlaneD(p2, fr + 48);
    }
    n13 = at<int32_t>(fr + 336);
    if (at<int32_t>(fr + 336) <= 0)
    {
        if (n13 >= 0)
        {
            p20 = p3->p_013c;
            q3 = p20->q_0000;
            at<q128>(fr + 128) = q3;
            w2 = q3.hi;
            goto L_10e289c;
        }
        vu.hset(2, q2.hi);
        vu.set(31, x64);
        tick(8);
        iosGetStabXZVector(fr + 176, fr + 16);
        x64 = vu.get(31);
        w2 = vu.hget(2);
        tick(8);
        GetYRotQuaternionFromDir(fr + 128, fr + 176, xd);
        slot::iosGetASinfExact(at<float>(fr + 20), fr, x100, nd, 0x10e27f8u);
        n14 = 0 - (16384 - toint(fdiv(fin(x100) * 32768.0f, 3.1415925f)) << 16) >> 16;
    }
    else
    {
        p21 = fr + 16;
        x101 = at<float>(p21 + 4);
        x102 = at<float>(p21 + 8);
        x103 = at<float>(p21 + 12);
        at<float>(fr + 160) = vumul(fin(at<float>(p21)), -1.0f);
        at<float>(fr + 164) = vumul(fin(x101), -1.0f);
        at<float>(fr + 168) = vumul(fin(x102), -1.0f);
        at<float>(fr + 172) = x103;
        vu.hset(2, q2.hi);
        vu.set(31, x64);
        tick(8);
        iosGetStabXZVector(fr + 144, fr + 160);
        x64 = vu.get(31);
        w2 = vu.hget(2);
        tick(8);
        GetYRotQuaternionFromDir(fr + 128, fr + 144, xd);
        slot::iosGetASinfExact(at<float>(fr + 20), fr, x104, nd, 0x10e273cu);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 176, 0 - (toint(fdiv(fin(x104) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x10e2780u);
        x105 = fin(at<float>(fr + 128));
        x106 = fin(at<float>(fr + 132));
        x107 = fin(at<float>(fr + 136));
        x108 = fin(at<float>(fr + 140));
        x109 = fin(at<float>(fr + 176));
        x110 = fin(at<float>(fr + 180));
        x111 = fin(at<float>(fr + 184));
        x112 = fin(at<float>(fr + 188));
        at<float>(fr + 128) = vuadd(vuadd(vumul(x109, x108), vumul(x105, x112)), vusub(vumul(x110, x107), vumul(x106, x111)));
        at<float>(fr + 132) = vuadd(vuadd(vumul(x110, x108), vumul(x106, x112)), vusub(vumul(x111, x105), vumul(x107, x109)));
        at<float>(fr + 136) = vuadd(vuadd(vumul(x111, x108), vumul(x107, x112)), vusub(vumul(x109, x106), vumul(x105, x110)));
        at<float>(fr + 140) = vusub(vumul(x108, x112), vuadd(vuadd(vumul(x105, x109), vumul(x106, x110)), vumul(x107, x111)));
        n14 = 16384;
    }
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 192, n14, g::a_001e0fa0, fr, xd, nd, 0x10e284cu);
    p22 = fr + 128;
    x113 = fin(at<float>(p22));
    x114 = fin(at<float>(p22 + 4));
    x115 = fin(at<float>(p22 + 8));
    x116 = fin(at<float>(p22 + 12));
    x117 = fin(at<float>(fr + 192));
    x118 = fin(at<float>(fr + 196));
    x119 = fin(at<float>(fr + 200));
    x120 = fin(at<float>(fr + 204));
    p23 = fr + 128;
    at<float>(p23) = vuadd(vuadd(vumul(x117, x116), vumul(x113, x120)), vusub(vumul(x118, x115), vumul(x114, x119)));
    at<float>(p23 + 4) = vuadd(vuadd(vumul(x118, x116), vumul(x114, x120)), vusub(vumul(x119, x113), vumul(x115, x117)));
    at<float>(p23 + 8) = vuadd(vuadd(vumul(x119, x116), vumul(x115, x120)), vusub(vumul(x117, x114), vumul(x113, x118)));
    at<float>(p23 + 12) = vusub(vumul(x116, x120), vuadd(vuadd(vumul(x113, x117), vumul(x114, x118)), vumul(x115, x119)));
L_10e289c:;
    x121 = fin(x64);
    p24 = fr + 32;
    x122 = fin(at<float>(p24));
    x123 = fin(at<float>(p24 + 4));
    x124 = fin(at<float>(p24 + 8));
    p25 = fr + 16;
    x125 = fin(at<float>(p25));
    x126 = fin(at<float>(p25 + 4));
    x127 = fin(at<float>(p25 + 8));
    p26 = fr;
    at<float>(p26) = vusub(vumul(x123, x127), vumul(x126, x124));
    at<float>(p26 + 4) = vusub(vumul(x124, x125), vumul(x127, x122));
    at<float>(p26 + 8) = vusub(vumul(x122, x126), vumul(x125, x123));
    at<float>(p26 + 12) = vusub(x121, x121);
    p27 = fr;
    x128 = fin(at<float>(p27));
    x129 = fin(at<float>(p27 + 4));
    x130 = fin(at<float>(p27 + 8));
    x131 = at<float>(p27 + 12);
    x132 = vuadd(vuadd(vumul(1.0f, vumul(x128, x128)), vumul(1.0f, vumul(x129, x129))), vumul(1.0f, vumul(x130, x130)));
    x133 = vursqrt(1.0f, x132);
    p28 = fr;
    at<float>(p28) = vumul(x128, x133);
    at<float>(p28 + 4) = vumul(x129, x133);
    at<float>(p28 + 8) = vumul(x130, x133);
    at<float>(p28 + 12) = x131;
    vu.hset(2, w2);
    vu.set(31, x132);
    slot::GetQuaternionByAxisDirZY(fr + 112, fr, fr + 16, fr, xd, nd, 0x10e28ecu);
    x134 = vu.get(31);
    x135 = vu.get(35);
    q4 = at<q128>(fr + 112);
    if (at<int32_t>(fr + 332) != 0)
    {
        w3 = q4.lo;
        w4 = q4.hi;
    }
    else
    {
        x136 = at<float>(fr + 4);
        x137 = fin(x136);
        at<int32_t>(fr + 160) = 0;
        at<float>(fr + 168) = x136;
        at<float>(fr + 164) = fsqrt(1.0f - x137 * x137);
        at<int32_t>(fr + 172) = 0;
        w5 = at<uint64_t>(fr + 168);
        at<uint64_t>(fr + 144) = at<uint64_t>(fr + 160);
        at<uint64_t>(fr + 152) = w5;
        vu.hset(2, q4.hi);
        x138 = fin(GetPlaneSlopeDegree(fr + 144, fr));
        q5 = at<q128>(fr + 128);
        if (x138 < 45.0f)
        {
            at<q128>(fr + 160) = q5;
            x139 = 1.0f - fdiv(x138, 45.0f);
            x140 = vumul(fin(at<float>(fr + 116)), fin(at<float>(fr + 164)));
            x141 = vumul(fin(at<float>(fr + 120)), fin(at<float>(fr + 168)));
            x142 = vumul(fin(at<float>(fr + 124)), fin(at<float>(fr + 172)));
            at<float>(fr + 340) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 112)), fin(at<float>(fr + 160))), x140), x141), x142)) | 0));
            if (at<int32_t>(fr + 340) < 0)
            {
                x143 = at<float>(fr + 164);
                x144 = at<float>(fr + 168);
                x145 = at<float>(fr + 172);
                at<float>(fr + 160) = vumul(fin(at<float>(fr + 160)), -1.0f);
                at<float>(fr + 164) = vumul(fin(x143), -1.0f);
                at<float>(fr + 168) = vumul(fin(x144), -1.0f);
                at<float>(fr + 172) = vumul(fin(x145), -1.0f);
            }
            p29 = fr + 112;
            x146 = at<float>(p29 + 4);
            x147 = at<float>(p29 + 8);
            p30 = fr + 160;
            x148 = at<float>(p30 + 4);
            x149 = at<float>(p30 + 8);
            x135 = vusub(1.0f, x139);
            x59 = vuadd(vumul(fin(at<float>(p29 + 12)), x139), vumul(fin(at<float>(p30 + 12)), x135));
            p1->f32_0000 = vuadd(vumul(fin(at<float>(p29)), x139), vumul(fin(at<float>(p30)), x135));
            p1->f32_0004 = vuadd(vumul(fin(x146), x139), vumul(fin(x148), x135));
            p1->f32_0008 = vuadd(vumul(fin(x147), x139), vumul(fin(x149), x135));
            p1->f32_000c = x59;
            x150 = fin(p1->f32_0000);
            x151 = fin(p1->f32_0004);
            x152 = fin(p1->f32_0008);
            x153 = fin(p1->f32_000c);
            x154 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x150, x150), vumul(x151, x151)), vumul(x152, x152)), vumul(x153, x153)));
            p1->f32_0000 = vumul(x150, x154);
            p1->f32_0004 = vumul(x151, x154);
            p1->f32_0008 = vumul(x152, x154);
            p1->f32_000c = vumul(x153, x154);
            x134 = asfloat((uint32_t)(w1 >> 32));
            w4 = (uint64_t)(uint32_t)asint(x141) | sx64(asint(x142)) << 32;
            goto L_10e2a10;
        }
        w3 = q5.lo;
        w4 = q5.hi;
    }
    p1->q_0000 = q128{w3, w4};
L_10e2a10:;
    vu.set(31, x134);
    vu.set(35, x135);
    vu.set(39, x59);
    vu.hset(2, w4);
}

// manager_sub_010E2A48 (0x10e2a48)
int32_t manager_sub_010E2A48(gptr<S1623> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 400;
    gptr<S9642> p3{};
    uint32_t n1{}, p4{}, nd{}, n6{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{};
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    q128 q1{}, q2{};
    p3 = p1->p_01c0;
    n1 = p3->i32_000c;
    n2 = n1 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 12 - n2));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n3 = 0;
    x2 = p1->p_1140->f32_00c4;
    if (n3 == 0)
    {
        if ((uint32_t)p1->p_00f0 != 4)
        {
            n4 = 0;
            goto L_10e2ccc;
        }
        if (p2 != 0)
        {
            n5 = slot::GetCollisionDBPlane((uint32_t)p1 + 192, fr, xd, nd, 0x10e2c90u);
            q1 = at<q128>(n5);
            p2->q_0000 = q1;
            w1 = q1.hi;
        }
        vu.hset(3, w1);
        tick(8);
        manager_sub_010E22F8(fr, p2, fr + 16, fr + 176, p1, 1, 0, 0, x2, x2, -x2, fr);
        w1 = vu.hget(3);
    }
    else
    {
        n6 = at<int32_t>(n3);
        n7 = p1->p_00f0;
        at<int32_t>(fr + 288) = n6 >> 3 & 1;
        if (n7 != 4)
        {
            n4 = 0;
            goto L_10e2ccc;
        }
        if (p2 != 0)
        {
            n8 = slot::GetCollisionDBPlane((uint32_t)p1 + 192, fr, x3, nd, 0x10e2b54u);
            x1 = vu.get(31);
            q2 = at<q128>(n8);
            p2->q_0000 = q2;
            w1 = q2.hi;
        }
        x4 = fin(x1);
        if ((n6 >> 2 & 1) == 0)
        {
            vu.hset(3, w1);
            tick(8);
            manager_sub_010E22F8(fr, p2, fr + 16, fr + 176, p1, n6 >> 1 & 1, n6 & 1, n6 >> 4 & 1, x2, x2, -x2, fr);
            w1 = vu.hget(3);
            n9 = at<int32_t>(fr + 288);
        }
        else
        {
            vu.hset(3, w1);
            tick(8);
            GetCollisionEdgePointerVertexPoint(fr + 224, (uint32_t)p1 + 192, x3, fr);
            p5 = at<int32_t>(fr + 228);
            p6 = at<int32_t>(fr + 224);
            x5 = at<float>(p5 + 4);
            x6 = at<float>(p5 + 8);
            x7 = at<float>(p5 + 12);
            x8 = at<float>(p6 + 4);
            x9 = at<float>(p6 + 8);
            at<float>(fr + 208) = vusub(fin(at<float>(p5)), fin(at<float>(p6)));
            at<float>(fr + 212) = vusub(fin(x5), fin(x8));
            at<float>(fr + 216) = vusub(fin(x6), fin(x9));
            at<float>(fr + 220) = x7;
            x10 = fin(at<float>(fr + 208));
            x11 = fin(at<float>(fr + 212));
            x12 = fin(at<float>(fr + 216));
            x13 = fin(g::f32_001e0fb0);
            x14 = fin(g::f32_001e0fb4);
            x15 = fin(g::f32_001e0fb8);
            p7 = fr + 192;
            at<float>(p7) = vusub(vumul(x11, x15), vumul(x14, x12));
            at<float>(p7 + 4) = vusub(vumul(x12, x13), vumul(x15, x10));
            at<float>(p7 + 8) = vusub(vumul(x10, x14), vumul(x13, x11));
            at<float>(p7 + 12) = vusub(x4, x4);
            p8 = fr + 192;
            x16 = fin(at<float>(p8));
            x17 = fin(at<float>(p8 + 4));
            x18 = fin(at<float>(p8 + 8));
            x19 = at<float>(p8 + 12);
            x20 = vuadd(vuadd(vumul(1.0f, vumul(x16, x16)), vumul(1.0f, vumul(x17, x17))), vumul(1.0f, vumul(x18, x18)));
            x21 = vursqrt(1.0f, x20);
            p9 = fr + 192;
            at<float>(p9) = vumul(x16, x21);
            at<float>(p9 + 4) = vumul(x17, x21);
            at<float>(p9 + 8) = vumul(x18, x21);
            at<float>(p9 + 12) = x19;
            vu.set(31, x20);
            slot::GetQuaternionByAxisDirZY(fr, fr + 192, g::a_001e0fb0, fr, xd, nd, 0x10e2bd8u);
            n9 = at<int32_t>(fr + 288);
        }
        if (n9 != 0)
        {
            vu.hset(3, w1);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 192, -32768, g::a_001e0fb0, fr, xd, nd, 0x10e2c2cu);
            p10 = fr;
            x22 = fin(at<float>(p10));
            x23 = fin(at<float>(p10 + 4));
            x24 = fin(at<float>(p10 + 8));
            x25 = fin(at<float>(p10 + 12));
            p11 = fr + 192;
            x26 = fin(at<float>(p11));
            x27 = fin(at<float>(p11 + 4));
            x28 = fin(at<float>(p11 + 8));
            x29 = fin(at<float>(p11 + 12));
            p12 = fr;
            at<float>(p12) = vuadd(vuadd(vumul(x26, x25), vumul(x22, x29)), vusub(vumul(x27, x24), vumul(x23, x28)));
            at<float>(p12 + 4) = vuadd(vuadd(vumul(x27, x25), vumul(x23, x29)), vusub(vumul(x28, x22), vumul(x24, x26)));
            at<float>(p12 + 8) = vuadd(vuadd(vumul(x28, x25), vumul(x24, x29)), vusub(vumul(x26, x23), vumul(x22, x27)));
            at<float>(p12 + 12) = vusub(vumul(x25, x29), vuadd(vuadd(vumul(x22, x26), vumul(x23, x27)), vumul(x24, x28)));
            n4 = 1;
            goto L_10e2ccc;
        }
    }
    n4 = 1;
L_10e2ccc:;
    if (n4 == 0)
    {
        n10 = 0;
        vu.hset(3, w1);
        return n10;
    }
    vu.hset(3, w1);
    tick(8);
    SetLayoutClassRootQuaternion(p1, fr, fr);
    w1 = vu.hget(3);
    n10 = 1;
    vu.hset(3, w1);
    return n10;
}

// edgepoint (0x10e2d28)
int32_t edgepoint(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 320;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p6{}, p7{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    gptr<S5143> p5{};
    at<int32_t>(fr + 196) = n2;
    at<int32_t>(fr + 192) = n1;
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10e2d74u);
    p2 = at<int32_t>(p1 + 308);
    p3 = at<int32_t>(p1 + 316);
    x3 = at<float>(p1 + 3636);
    n3 = at<int32_t>(p1 + 448);
    p4 = at<int32_t>(p1 + 312);
    slot::charrootdyn_getRegularColFinderPosition(p1 + 1216, p1, p3, p2, fr, xd, nd, 0x10e2da8u);
    slot::charrootdyn_getCollisionDB(p1 + 3616, at<int32_t>(p1 + 3640) + (at<int16_t>(p1 + 880) << 2), at<int32_t>(fr + 192), p1 + 1216, p1 + 1232, n3, x3, fr, xd, nd, 0x10e2dd4u);
    tick(8);
    charrootdyn_getInterpVector(p1 + 1744, at<int32_t>(fr + 196), p1 + 1744, x1);
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, p1 + 1744, fr, xd, nd, 0x10e2e04u);
    x4 = fin(at<float>(p1 + 3584));
    x5 = fin(at<float>(p1 + 3588));
    x6 = fin(at<float>(p1 + 3592));
    x7 = at<float>(p1 + 3596);
    x8 = fin(x7);
    x9 = vuadd(0.0f, 1.0f);
    x10 = vuadd(0.0f, 1.0f);
    x11 = vuadd(0.0f, 1.0f);
    x12 = fin(at<float>(p3 + 12));
    x13 = vumul(fin(at<float>(p3 + 4)), x11);
    x14 = vumul(fin(at<float>(p3 + 8)), x9);
    x15 = vumul(fin(at<float>(p3)), x10);
    x16 = vuadd(x13, vumul(0.0f, 0.0f));
    x17 = vuadd(x14, vumul(0.0f, 0.0f));
    x18 = vuadd(x15, vumul(0.0f, 0.0f));
    x19 = vuadd(x13, vumul(x16, x9));
    x20 = vuadd(x14, vumul(x17, x10));
    x21 = vuadd(x15, vumul(x18, x11));
    x22 = vumul(x16, x19);
    x23 = vumul(x17, x20);
    x24 = vumul(x18, x21);
    x25 = vumul(x17, x21);
    x26 = vumul(x18, x19);
    x27 = vumul(x16, x20);
    x28 = vuadd(vuadd(vuadd(vumul(vusub(x26, vumul(x20, x12)), x4), vumul(vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10))), x5)), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f)), x6)), vumul(0.0f, x8));
    x29 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f)), x4), vumul(vusub(x27, vumul(x21, x12)), x5)), vumul(vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11))), x6)), vumul(0.0f, x8));
    x30 = vuadd(vuadd(vuadd(vumul(0.0f, x4), vumul(0.0f, x5)), vumul(0.0f, x6)), vumul(1.0f, x8));
    at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9))), x4), vumul(vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f)), x5)), vumul(vusub(x25, vumul(x19, x12)), x6)), vumul(0.0f, x8));
    at<float>(fr + 180) = x28;
    at<float>(fr + 184) = x29;
    at<float>(fr + 188) = x30;
    x31 = at<float>(p4 + 4);
    x32 = at<float>(p4 + 8);
    x33 = at<float>(p4 + 12);
    x34 = at<float>(fr + 180);
    x35 = at<float>(fr + 184);
    at<float>(fr + 144) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 176)));
    at<float>(fr + 148) = vuadd(fin(x31), fin(x34));
    at<float>(fr + 152) = vuadd(fin(x32), fin(x35));
    at<float>(fr + 156) = x33;
    x36 = at<float>(p2 + 4);
    x37 = at<float>(p2 + 8);
    x38 = at<float>(p2 + 12);
    x39 = at<float>(fr + 180);
    x40 = at<float>(fr + 184);
    at<float>(fr + 160) = vuadd(fin(at<float>(p2)), fin(at<float>(fr + 176)));
    at<float>(fr + 164) = vuadd(fin(x36), fin(x39));
    at<float>(fr + 168) = vuadd(fin(x37), fin(x40));
    at<float>(fr + 172) = x38;
    x41 = at<float>(p1 + 3596);
    vu.set(35, x7);
    vu.set(41, x28);
    vu.set(42, x29);
    vu.set(43, x30);
    n4 = slot::charrootdyn_slidecollision(fr, fr + 144, fr + 160, g::a_001e0f90, p1 + 3616, 0, n3, x41, 0.01f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e2ee0u);
    if (n4 == 0)
        n5 = at<int32_t>(p1 + 316);
    else
    {
        slot::charrootdyn_setkeepcolhitstatus(p1, fr + 32, fr, fr + 48, fr + 64, at<float>(p1 + 996), fr, xd, nd, 0x10e2f00u);
        x42 = at<float>(fr + 20);
        x43 = at<float>(fr + 24);
        x44 = at<float>(fr + 28);
        x45 = at<float>(fr + 180);
        x46 = at<float>(fr + 184);
        at<float>(p4) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr + 176)));
        at<float>(p4 + 4) = vusub(fin(x42), fin(x45));
        at<float>(p4 + 8) = vusub(fin(x43), fin(x46));
        at<float>(p4 + 12) = x44;
        x47 = at<float>(fr + 4);
        x48 = at<float>(fr + 8);
        x49 = at<float>(fr + 12);
        x50 = at<float>(fr + 180);
        x51 = at<float>(fr + 184);
        at<float>(p2) = vusub(fin(at<float>(fr)), fin(at<float>(fr + 176)));
        at<float>(p2 + 4) = vusub(fin(x47), fin(x50));
        at<float>(p2 + 8) = vusub(fin(x48), fin(x51));
        at<float>(p2 + 12) = x49;
        if (at<int32_t>(p1 + 292) == 0)
            n5 = at<int32_t>(p1 + 316);
        else
        {
            tick(8);
            p5 = GetGeometryPointerCollisionDB(p1 + 192);
            p6 = slot::GetLayoutClass(p5->i32_0000, fr, xd, nd, 0x10e2f40u);
            if (at<int32_t>(at<int32_t>(p6 + 372) + 32) < at<int32_t>(fr + 128))
            {
                slot::ForceUnparentLayoutObj(at<int32_t>(fr + 192), fr, xd, nd, 0x10e2f60u);
                goto L_10e30f4;
            }
            n5 = at<int32_t>(p1 + 316);
        }
    }
    tick(8);
    charrootdyn_getLocalOffsetFromParentGP(p1 + 1744, n5, at<int32_t>(p1 + 308), p1 + 192, fr, xd);
    if (at<int32_t>(p1 + 292) != 0)
    {
        tick(8);
        n6 = manager_sub_010E2A48(p1, fr, fr);
        if (n6 == 0)
            goto L_10e30f8;
        tick(8);
        charrootdyn_getGPPlaneInfoWithVPlane(p1, p1 + 192, fr, fr);
        slot::GetGeometryPointerPosition(fr + 16, p1 + 192, fr, xd, nd, 0x10e2fbcu);
        tick(8);
        n7 = charrootdyn_detectCharClimbableWall(p1 + 1520, p1 + 192, 1, fr + 16, p2, p1 + 3616, 1e+02f, x3, 0.5f, 0.0f, fr);
        if (n7 != 0 && at<int32_t>(p1 + 1648) != 0)
        {
            n8 = slot::GetCollisionDBPlane(p1 + 1652, fr, xd, nd, 0x10e3010u);
            p7 = fr;
            x52 = at<float>(p7);
            x53 = at<float>(n8);
            x54 = vuadd(0.0f, 1.0f);
            x55 = vumul(fin(at<float>(p7 + 4)), fin(at<float>(n8 + 4)));
            x56 = vumul(fin(at<float>(p7 + 8)), fin(at<float>(n8 + 8)));
            vu.hset(2, (uint64_t)(uint32_t)asint(x56) | sx64(asint(at<float>(n8 + 12))) << 32);
            slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x52), fin(x53))), vumul(x54, x55)), vumul(x54, x56))) | 0)), fr, x57, nd, 0x10e3040u);
            at<float>(p1 + 1660) = fin(x57) * 57.295776f;
            n9 = slot::GetCollisionDBAttributeAdr(p1 + 1652, fr, xd, nd, 0x10e305cu);
            at<uint64_t>(p1 + 1664) = at<uint64_t>(n9);
            tick(8);
            n10 = GetGeometryPointerCollisionDB(p1 + 192);
            slot::GetCollisionDBSurfBoundary(fr + 32, n10, fr, xd, nd, 0x10e307cu);
            tick(8);
            GetPlaneFittingPoint(fr + 32, fr, fr + 32);
            tick(8);
            x58 = GetPointDistanceFromPlane(n8, fr + 32);
            if (0.0f > fin(x58))
                x59 = at<float>(p1 + 1660);
            else
            {
                at<float>(p1 + 1660) = psub(6.283185f, fin(at<float>(p1 + 1660)));
                x59 = at<float>(p1 + 1660);
            }
            at<float>(p1 + 1660) = -psub(fin(x59), 9e+01f);
        }
        tick(8);
        charrootdyn_getParentedEdgeInfo(p1, fr, fr);
        goto L_10e30fc;
    }
L_10e30f4:;
    at<int8_t>(p1 + 1329) = 1;
L_10e30f8:;
    at<int8_t>(p1 + 863) = 1;
L_10e30fc:;
    tick(8);
    n11 = charrootdyn_checkZplane(fr, p1, 0.0f, fr);
    if (n11 != 0)
    {
        tick(8);
        charrootdyn_setHColFindStatus(p1, fr, 0.0f, fr);
    }
    n12 = slot::charrootdyn_getLandingSurface(fr, p1 + 3616, p4, p2, 0, 0, psub(fin(-at<float>(at<int32_t>(fr + 196) + 8)), fin(at<float>(p1 + 996))), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e314cu);
    if (n12 != 0)
    {
        tick(8);
        charrootdyn_setHColFindStatus(p1, fr, 0.0f, fr);
    }
    if ((at<uint8_t>(at<int32_t>(p1 + 448) + 107) & 1) != 0)
        slot::charrootdyn_getWaterStatus(p1, fr, p1 + 3616, p2, n13, n14, n15, -at<float>(p1 + 988), fr, xd, nd, 0x10e319cu);
    tick(8);
    n16 = charrootdyn_getvelocity(p1 + 48, p2, p4, x2);
    return n16;
}

// charrootdyn_edgepointstab (0x10e31f0)
int32_t charrootdyn_edgepointstab(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, gptr<S1623> p3, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x4 = vu.get(31);
    const uint32_t fr = sp - 160;
    int32_t n6{};
    if ((uint32_t)p3->p_00f0 != 4)
    {
        n6 = 0;
        vu.hset(3, w1);
        return n6;
    }
    uint32_t nd{};
    float x5{};
    if (p2 != 0)
    {
        const int32_t n7 = slot::GetCollisionDBPlane((uint32_t)p3 + 192, fr, x5, nd, 0x10e3278u);
        x4 = vu.get(31);
        q128 q1 = at<q128>(n7);
        p2->q_0000 = q1;
        w1 = q1.hi;
    }
    const float x6 = fin(x4);
    int32_t n9{};
    float xd{};
    if (n5 == 0)
    {
        const int32_t n8 = at<int32_t>(sp + 8);
        vu.hset(3, w1);
        tick(8);
        manager_sub_010E22F8(p1, p2, n1, n2, p3, n3, n4, n8, x1, x2, x3, fr);
        w1 = vu.hget(3);
        n9 = at<int32_t>(sp);
    }
    else
    {
        vu.hset(3, w1);
        tick(8);
        GetCollisionEdgePointerVertexPoint(fr + 32, (uint32_t)p3 + 192, x5, fr);
        const uint32_t p4 = at<int32_t>(fr + 36);
        const uint32_t p5 = at<int32_t>(fr + 32);
        const float x7 = at<float>(p4 + 4);
        const float x8 = at<float>(p4 + 8);
        const float x9 = at<float>(p4 + 12);
        const float x10 = at<float>(p5 + 4);
        const float x11 = at<float>(p5 + 8);
        at<float>(fr + 16) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
        at<float>(fr + 20) = vusub(fin(x7), fin(x10));
        at<float>(fr + 24) = vusub(fin(x8), fin(x11));
        at<float>(fr + 28) = x9;
        const float x12 = fin(at<float>(fr + 16));
        const float x13 = fin(at<float>(fr + 20));
        const float x14 = fin(at<float>(fr + 24));
        const float x15 = fin(g::f32_001e0fb0);
        const float x16 = fin(g::f32_001e0fb4);
        const float x17 = fin(g::f32_001e0fb8);
        const uint32_t p6 = fr;
        at<float>(p6) = vusub(vumul(x13, x17), vumul(x16, x14));
        at<float>(p6 + 4) = vusub(vumul(x14, x15), vumul(x17, x12));
        at<float>(p6 + 8) = vusub(vumul(x12, x16), vumul(x15, x13));
        at<float>(p6 + 12) = vusub(x6, x6);
        const uint32_t p7 = fr;
        const float x18 = fin(at<float>(p7));
        const float x19 = fin(at<float>(p7 + 4));
        const float x20 = fin(at<float>(p7 + 8));
        const float x21 = at<float>(p7 + 12);
        const float x22 = vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20)));
        const float x23 = vursqrt(1.0f, x22);
        const uint32_t p8 = fr;
        at<float>(p8) = vumul(x18, x23);
        at<float>(p8 + 4) = vumul(x19, x23);
        at<float>(p8 + 8) = vumul(x20, x23);
        at<float>(p8 + 12) = x21;
        vu.set(31, x22);
        slot::GetQuaternionByAxisDirZY(p1, fr, g::a_001e0fb0, fr, xd, nd, 0x10e32fcu);
        n9 = at<int32_t>(sp);
    }
    if (n9 != 0)
    {
        vu.hset(3, w1);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, -32768, g::a_001e0fb0, fr, xd, nd, 0x10e3354u);
        const float x24 = fin(p1->f32_0000);
        const float x25 = fin(p1->f32_0004);
        const float x26 = fin(p1->f32_0008);
        const float x27 = fin(p1->f32_000c);
        const uint32_t p9 = fr;
        const float x28 = fin(at<float>(p9));
        const float x29 = fin(at<float>(p9 + 4));
        const float x30 = fin(at<float>(p9 + 8));
        const float x31 = fin(at<float>(p9 + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x28, x27), vumul(x24, x31)), vusub(vumul(x29, x26), vumul(x25, x30)));
        p1->f32_0004 = vuadd(vuadd(vumul(x29, x27), vumul(x25, x31)), vusub(vumul(x30, x24), vumul(x26, x28)));
        p1->f32_0008 = vuadd(vuadd(vumul(x30, x27), vumul(x26, x31)), vusub(vumul(x28, x25), vumul(x24, x29)));
        p1->f32_000c = vusub(vumul(x27, x31), vuadd(vuadd(vumul(x24, x28), vumul(x25, x29)), vumul(x26, x30)));
    }
    n6 = 1;
    vu.hset(3, w1);
    return n6;
}

// motrootdyn_startedgepoint_from_pendulum_with_edge (0x10e33c8)
int32_t motrootdyn_startedgepoint_from_pendulum_with_edge(int32_t n1, gptr<S1623> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S1518> p2 = p1->p_013c;
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 3088, fr, xd, nd, 0x10e3404u);
    tick(8);
    const int32_t n2 = charrootdyn_isParentToEdge(p1);
    if (n2 == 0)
        return slot::ForceUnparentLayoutObj(n1, sp, xd, nd, 0x0u);
    if (p1->i8_0c2a != 0)
    {
        tick(8);
        ExchangeGeometryPointerCollisionEdgeOtherSideInfo((uint32_t)p1 + 192, (uint32_t)p1 + 192, fr);
        tick(8);
        SetLayoutClassRootQuaternion(p1, p1->p_013c, fr);
    }
    tick(8);
    const int32_t n3 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
    tick(8);
    charrootdyn_getCompleteFittingYQFromYDir(p2, n3, p2, fr);
    tick(8);
    manager_sub_010E2A48(p1, 0, fr);
    const gptr<S1105> p3 = p1->p_0134;
    return charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p2, p3, (uint32_t)p1 + 192, fr + 48, xd);
}

// motrootdyn_setupedgepoint (0x10e34a8)
int32_t motrootdyn_setupedgepoint(gptr<S1623> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    manager_sub_010E2A48(p1, 0, fr);
    float x1{};
    const int32_t n1 = charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, sp, x1);
    r_f0 = x1;
    return n1;
}

// motrootdyn_startedgepoint (0x10e34e0)
gptr<S9638> motrootdyn_startedgepoint(int32_t n1, gptr<S1623> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{};
    uint32_t nd{};
    float xd{};
    gptr<S9638> p2{};
    if (p1->i32_0f3c == 0)
        n2 = p1->i32_0610;
    else
    {
        if (p1->i32_0e70 != 0)
        {
            slot::ParentLayoutObj(n1, (uint32_t)p1 + 3728, fr, xd, nd, 0x10e3510u);
            tick(8);
            manager_sub_010E2A48(p1, 0, fr);
            tick(8);
            charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, xd);
            if (p1->i32_0ed0 == 0)
            {
                p1->i32_0670 = 0;
                goto L_10e359c;
            }
            p1->i32_0670 = 1;
            p1->i32_0674 = p1->i32_0ed4;
            p1->i32_0678 = p1->i32_0ed8;
            goto L_10e359c;
        }
        n2 = p1->i32_0610;
    }
    if (n2 != 0)
    {
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 1584, fr, xd, nd, 0x10e357cu);
        tick(8);
        manager_sub_010E2A48(p1, 0, fr);
        tick(8);
        charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, xd);
    }
L_10e359c:;
    p2 = p1->p_019c;
    p2->i8_008d = 0;
    p2->i8_008e = 0;
    return p2;
}

// manager_sub_010E35B8 (0x10e35b8)
int32_t manager_sub_010E35B8(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 592;
    uint32_t nd{}, p1{}, p2{}, n3{}, p3{}, p4{}, p5{}, n12{}, p6{}, n15{}, p8{}, p9{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n16{}, n17{}, n18{};
    gptr<S5143> p7{};
    q128 q1{};
    at<int32_t>(fr + 484) = n2;
    at<int32_t>(fr + 480) = n1;
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10e35f8u);
    p2 = at<int32_t>(p1 + 448);
    at<int32_t>(fr + 488) = p1 + 192;
    at<int32_t>(fr + 492) = at<int32_t>(p1 + 316);
    n3 = at<int32_t>(p2 + 12);
    n4 = n3 & 0x3ffffu;
    n5 = at<int32_t>(p1 + 308);
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 12 - n4));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    p4 = p1 + 1744;
    x1 = fin(at<float>(p4));
    x2 = fin(at<float>(p4 + 4));
    x3 = fin(at<float>(p4 + 8));
    x4 = fin(at<float>(p4 + 12));
    p5 = at<int32_t>(fr + 492);
    x5 = vuadd(0.0f, 1.0f);
    x6 = vuadd(0.0f, 1.0f);
    x7 = vuadd(0.0f, 1.0f);
    x8 = fin(at<float>(p5 + 12));
    x9 = vumul(fin(at<float>(p5 + 4)), x7);
    x10 = vumul(fin(at<float>(p5 + 8)), x5);
    x11 = vumul(fin(at<float>(p5)), x6);
    x12 = vuadd(x9, vumul(0.0f, 0.0f));
    x13 = vuadd(x10, vumul(0.0f, 0.0f));
    x14 = vuadd(x11, vumul(0.0f, 0.0f));
    x15 = vuadd(x9, vumul(x12, x5));
    x16 = vuadd(x10, vumul(x13, x6));
    x17 = vuadd(x11, vumul(x14, x7));
    x18 = vumul(x12, x15);
    x19 = vumul(x13, x16);
    x20 = vumul(x14, x17);
    x21 = vumul(x13, x17);
    x22 = vumul(x14, x15);
    x23 = vumul(x12, x16);
    at<float>(fr + 240) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(fr + 244) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(fr + 248) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(fr + 252) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    x24 = at<float>(n5 + 4);
    x25 = at<float>(n5 + 8);
    x26 = at<float>(n5 + 12);
    x27 = at<float>(fr + 244);
    x28 = at<float>(fr + 248);
    at<float>(fr + 16) = vusub(fin(at<float>(n5)), fin(at<float>(fr + 240)));
    at<float>(fr + 20) = vusub(fin(x24), fin(x27));
    at<float>(fr + 24) = vusub(fin(x25), fin(x28));
    at<float>(fr + 28) = x26;
    x29 = at<float>(at<int32_t>(p1 + 4416) + 196);
    n7 = n6 == 0 ? int32_t(1) : int32_t((uint32_t)at<int32_t>(n6) >> 1 & 1);
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 8) = 0;
    tick(8);
    n8 = charrootdyn_edgepointstab(fr + 32, fr + 224, fr + 48, fr + 208, p1, n7, 0, 0, x29, x29, -0.29999998f, fr);
    if (n8 == 0)
        return n8;
    x30 = at<float>(p1 + 1040);
    x31 = fin(at<float>(fr + 32));
    x32 = fin(at<float>(fr + 36));
    x33 = fin(at<float>(fr + 40));
    x34 = fin(at<float>(fr + 44));
    x35 = vumul(x31, x34);
    x36 = vuadd(1.0f, 1.0f);
    at<float>(fr + 432) = vumul(vuadd(vumul(x32, x31), vumul(x34, x33)), x36);
    at<float>(fr + 436) = vuadd(vumul(vusub(vusub(0.0f, vumul(x31, x31)), vumul(x33, x33)), x36), 1.0f);
    at<float>(fr + 440) = vumul(vusub(vuadd(0.0f, vumul(x33, x32)), x35), x36);
    at<float>(fr + 444) = vusub(1.0f, 1.0f);
    x37 = at<float>(fr + 436);
    x38 = at<float>(fr + 440);
    x39 = at<float>(fr + 444);
    at<float>(fr + 432) = vumul(fin(at<float>(fr + 432)), -1.0f);
    at<float>(fr + 436) = vumul(fin(x37), -1.0f);
    at<float>(fr + 440) = vumul(fin(x38), -1.0f);
    at<float>(fr + 444) = x39;
    if (at<int32_t>(fr + 208) == 0)
        n9 = 0;
    else
    {
        vu.set(31, x35);
        n10 = slot::GetCollisionDBPlane(fr + 48, fr, xd, nd, 0x10e37f4u);
        tick(8);
        GetPlaneTopDir(fr + 416, n10, fr);
        x40 = at<float>(fr + 420);
        x41 = at<float>(fr + 424);
        x42 = at<float>(fr + 428);
        at<float>(fr + 416) = vumul(fin(at<float>(fr + 416)), 0.29999998f);
        at<float>(fr + 420) = vumul(fin(x40), 0.29999998f);
        at<float>(fr + 424) = vumul(fin(x41), 0.29999998f);
        at<float>(fr + 428) = x42;
        x43 = at<float>(fr + 116);
        x44 = at<float>(fr + 120);
        x45 = at<float>(fr + 124);
        x46 = at<float>(fr + 420);
        x47 = at<float>(fr + 424);
        at<float>(fr + 448) = vuadd(fin(at<float>(fr + 112)), fin(at<float>(fr + 416)));
        at<float>(fr + 452) = vuadd(fin(x43), fin(x46));
        at<float>(fr + 456) = vuadd(fin(x44), fin(x47));
        at<float>(fr + 460) = x45;
        tick(8);
        n11 = charrootdyn_detectCharClimbableWall(fr + 256, fr + 48, 1, fr + 448, n5, p1 + 3616, x30, x30, 0.5f, fin(-at<float>(at<int32_t>(p1 + 4416) + 196)) * 0.5f, fr);
        at<int8_t>(p1 + 2708) = n11;
        tick(8);
        n12 = charrootdyn_detectCharClimbableWall(p1 + 1520, fr + 48, 1, fr + 16, n5, p1 + 3616, x30, x30, 0.5f, 0.0f, fr);
        x35 = vu.get(31);
        n9 = (int32_t)(n12 != 0);
    }
    if (at<int32_t>(fr + 212) != 0)
    {
        vu.set(31, x35);
        n13 = slot::GetCollisionDBPlane(fr + 128, fr, xd, nd, 0x10e38d0u);
        tick(8);
        GetPlaneTopDir(fr + 416, n13, fr);
        x48 = at<float>(fr + 420);
        x49 = at<float>(fr + 424);
        x50 = at<float>(fr + 428);
        at<float>(fr + 416) = vumul(fin(at<float>(fr + 416)), 0.29999998f);
        at<float>(fr + 420) = vumul(fin(x48), 0.29999998f);
        at<float>(fr + 424) = vumul(fin(x49), 0.29999998f);
        at<float>(fr + 428) = x50;
        x51 = at<float>(fr + 196);
        x52 = at<float>(fr + 200);
        x53 = at<float>(fr + 204);
        x54 = at<float>(fr + 420);
        x55 = at<float>(fr + 424);
        p6 = fr + 448;
        at<float>(p6) = vuadd(fin(at<float>(fr + 192)), fin(at<float>(fr + 416)));
        at<float>(p6 + 4) = vuadd(fin(x51), fin(x54));
        at<float>(p6 + 8) = vuadd(fin(x52), fin(x55));
        at<float>(p6 + 12) = x53;
        tick(8);
        n14 = charrootdyn_detectCharClimbableWall(fr + 256, fr + 128, 1, fr + 448, n5, p1 + 3616, x30, x30, 0.5f, fin(-at<float>(at<int32_t>(p1 + 4416) + 196)) * 0.5f, fr);
        at<int8_t>(p1 + 2709) = n14;
        if (n9 == 0)
        {
            tick(8);
            n15 = charrootdyn_detectCharClimbableWall(p1 + 1520, fr + 128, 1, fr + 16, n5, p1 + 3616, x30, x30, 0.5f, 0.0f, fr);
            x35 = vu.get(31);
            n9 = (int32_t)(n15 != 0);
        }
        else
        {
            tick(8);
            charrootdyn_detectCharClimbableWallContinue(p1 + 1520, fr + 128, 1, fr + 16, n5, p1 + 3616, 0.5f, 0.0f, fr);
            x35 = vu.get(31);
        }
    }
    if (n9 != 0)
        n16 = at<int32_t>(fr + 480);
    else
    {
        tick(8);
        p7 = GetGeometryPointerCollisionDB(at<int32_t>(fr + 488));
        vu.set(31, x35);
        tick(8);
        n17 = charrootdyn_detectCharClimbableWall(p1 + 1520, p7, 1, fr + 16, n5, p1 + 3616, x30, x30, 0.5f, 0.0f, fr);
        x35 = vu.get(31);
        if (n17 == 0)
            goto L_10e3a2c;
        n16 = at<int32_t>(fr + 480);
    }
    vu.set(31, x35);
    slot::ParentLayoutObj(n16, p1 + 1584, fr, xd, nd, 0x10e3a08u);
    tick(8);
    charrootdyn_updateParentPointGPInfo(p1, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
    tick(8);
    charrootdyn_getUpperEdgeEffectiveHeight(p1 + 1520);
L_10e3a2c:;
    tick(8);
    SetLayoutClassRootQuaternion(p1, fr + 32, fr);
    q1 = at<q128>(at<int32_t>(fr + 484));
    at<q128>(p1 + 1744) = q1;
    p8 = p1 + 1744;
    x56 = fin(at<float>(p8));
    x57 = fin(at<float>(p8 + 4));
    x58 = fin(at<float>(p8 + 8));
    x59 = fin(at<float>(p8 + 12));
    p9 = at<int32_t>(fr + 492);
    x60 = vuadd(0.0f, 1.0f);
    x61 = vuadd(0.0f, 1.0f);
    x62 = vuadd(0.0f, 1.0f);
    x63 = fin(at<float>(p9 + 12));
    x64 = vumul(fin(at<float>(p9 + 4)), x62);
    x65 = vumul(fin(at<float>(p9 + 8)), x60);
    x66 = vumul(fin(at<float>(p9)), x61);
    x67 = vuadd(x64, vumul(0.0f, 0.0f));
    x68 = vuadd(x65, vumul(0.0f, 0.0f));
    x69 = vuadd(x66, vumul(0.0f, 0.0f));
    x70 = vuadd(x64, vumul(x67, x60));
    x71 = vuadd(x65, vumul(x68, x61));
    x72 = vuadd(x66, vumul(x69, x62));
    x73 = vumul(x67, x70);
    x74 = vumul(x68, x71);
    x75 = vumul(x69, x72);
    x76 = vumul(x68, x72);
    x77 = vumul(x69, x70);
    x78 = vumul(x67, x71);
    p10 = fr + 448;
    at<float>(p10) = vuadd(vuadd(vuadd(vumul(vusub(x60, vuadd(vumul(x74, x62), vumul(x73, x60))), x56), vumul(vuadd(vumul(vuadd(x77, vumul(x71, x63)), x62), vumul(0.0f, 0.0f)), x57)), vumul(vusub(x76, vumul(x70, x63)), x58)), vumul(0.0f, x59));
    at<float>(p10 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x77, vumul(x71, x63)), x56), vumul(vusub(x61, vuadd(vumul(x75, x60), vumul(x74, x61))), x57)), vumul(vuadd(vumul(vuadd(x78, vumul(x72, x63)), x60), vumul(0.0f, 0.0f)), x58)), vumul(0.0f, x59));
    at<float>(p10 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x76, vumul(x70, x63)), x61), vumul(0.0f, 0.0f)), x56), vumul(vusub(x78, vumul(x72, x63)), x57)), vumul(vusub(x62, vuadd(vumul(x73, x61), vumul(x75, x62))), x58)), vumul(0.0f, x59));
    at<float>(p10 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x56), vumul(0.0f, x57)), vumul(0.0f, x58)), vumul(1.0f, x59));
    n18 = at<int32_t>(fr + 488);
    vu.hset(2, q1.hi);
    slot::GetGeometryPointerPosition(fr + 464, n18, fr, xd, nd, 0x10e3ad8u);
    x79 = at<float>(fr + 468);
    x80 = at<float>(fr + 472);
    x81 = at<float>(fr + 476);
    x82 = at<float>(fr + 452);
    x83 = at<float>(fr + 456);
    at<float>(n5) = vuadd(fin(at<float>(fr + 464)), fin(at<float>(fr + 448)));
    at<float>(n5 + 4) = vuadd(fin(x79), fin(x82));
    at<float>(n5 + 8) = vuadd(fin(x80), fin(x83));
    at<float>(n5 + 12) = x81;
    return 1;
}

// edgexz (0x10e3b28)
int32_t edgexz(int32_t n1, gptr<S4240> p1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 352;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x89{}, x87{}, x91{}, x88{}, x86{}, x90{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p8{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n5{}, n11{}, n12{}, n10{}, n13{};
    q128 q1{}, q2{}, q3{};
    gptr<S5143> p7{};
    x4 = fin(x2);
    at<int32_t>(fr + 224) = n2;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x10e3b80u);
    n3 = at<int32_t>(p2 + 292);
    p3 = at<int32_t>(p2 + 308);
    p4 = at<int32_t>(p2 + 316);
    x5 = at<float>(p2 + 3636);
    at<int32_t>(fr + 228) = at<int32_t>(p2 + 448);
    n4 = at<int32_t>(p2 + 312);
    if (n3 != 0)
    {
        slot::charrootdyn_updateCharacterClassParentGeometry(p2, g::a_001e0fd0, p2 + 1744, fr, xd, nd, 0x10e3bc4u);
        q1 = p1->q_0000;
        at<q128>(fr + 16) = q1;
        at<int32_t>(fr + 16) = 0;
        vu.hset(3, q1.hi);
        tick(8);
        charrootdyn_getInterpVector(fr, fr + 16, p2 + 1744, x1);
        slot::charrootdyn_getRegularColFinderPosition(p2 + 1216, p2, p4, p3, fr, xd, nd, 0x10e3bfcu);
        slot::charrootdyn_getCollisionDB(p2 + 3616, at<int32_t>(p2 + 3640) + (at<int16_t>(p2 + 880) << 2), n1, p2 + 1216, p2 + 1232, at<int32_t>(fr + 228), x5, fr, xd, nd, 0x10e3c28u);
        q2 = g::q_001e0f90;
        x6 = at<float>(at<int32_t>(fr + 224));
        at<q128>(fr + 48) = q2;
        at<float>(fr + 48) = x6;
        q3 = at<q128>(fr + 48);
        at<q128>(p2 + 1776) = q3;
        x7 = fin(at<float>(p2 + 1776));
        x8 = fin(at<float>(p2 + 1780));
        x9 = fin(at<float>(p2 + 1784));
        x10 = fin(at<float>(p2 + 1788));
        x11 = vuadd(0.0f, 1.0f);
        x12 = vuadd(0.0f, 1.0f);
        x13 = vuadd(0.0f, 1.0f);
        x14 = fin(at<float>(p4 + 12));
        x15 = vumul(fin(at<float>(p4 + 4)), x13);
        x16 = vumul(fin(at<float>(p4 + 8)), x11);
        x17 = vumul(fin(at<float>(p4)), x12);
        x18 = vuadd(x15, vumul(0.0f, 0.0f));
        x19 = vuadd(x16, vumul(0.0f, 0.0f));
        x20 = vuadd(x17, vumul(0.0f, 0.0f));
        x21 = vuadd(x15, vumul(x18, x11));
        x22 = vuadd(x16, vumul(x19, x12));
        x23 = vuadd(x17, vumul(x20, x13));
        x24 = vumul(x18, x21);
        x25 = vumul(x19, x22);
        x26 = vumul(x20, x23);
        x27 = vumul(x19, x23);
        x28 = vumul(x20, x21);
        x29 = vumul(x18, x22);
        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11))), x7), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f)), x8)), vumul(vusub(x27, vumul(x21, x14)), x9)), vumul(0.0f, x10));
        at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x28, vumul(x22, x14)), x7), vumul(vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12))), x8)), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f)), x9)), vumul(0.0f, x10));
        at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f)), x7), vumul(vusub(x29, vumul(x23, x14)), x8)), vumul(vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13))), x9)), vumul(0.0f, x10));
        at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x7), vumul(0.0f, x8)), vumul(0.0f, x9)), vumul(1.0f, x10));
        x30 = at<float>(fr + 36);
        x31 = at<float>(fr + 40);
        x32 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x4);
        at<float>(fr + 36) = vumul(fin(x30), x4);
        at<float>(fr + 40) = vumul(fin(x31), x4);
        at<float>(fr + 44) = vumul(fin(x32), x4);
        x33 = at<float>(p3 + 4);
        x34 = at<float>(p3 + 8);
        x35 = at<float>(p3 + 12);
        x36 = at<float>(fr + 36);
        x37 = at<float>(fr + 40);
        at<float>(p3) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 32)));
        at<float>(p3 + 4) = vuadd(fin(x33), fin(x36));
        at<float>(p3 + 8) = vuadd(fin(x34), fin(x37));
        at<float>(p3 + 12) = x35;
        vu.hset(2, q3.hi);
        vu.hset(3, q2.hi);
        tick(8);
        n6 = manager_sub_010E35B8(n1, fr, fr);
        if (n6 == 0)
            at<int8_t>(p2 + 863) = 1;
        x38 = fin(at<float>(p2 + 3584));
        x39 = fin(at<float>(p2 + 3588));
        x40 = fin(at<float>(p2 + 3592));
        x41 = at<float>(p2 + 3596);
        x42 = fin(x41);
        x43 = vuadd(0.0f, 1.0f);
        x44 = vuadd(0.0f, 1.0f);
        x45 = vuadd(0.0f, 1.0f);
        x46 = fin(at<float>(p4 + 12));
        x47 = vumul(fin(at<float>(p4 + 4)), x45);
        x48 = vumul(fin(at<float>(p4 + 8)), x43);
        x49 = vumul(fin(at<float>(p4)), x44);
        x50 = vuadd(x47, vumul(0.0f, 0.0f));
        x51 = vuadd(x48, vumul(0.0f, 0.0f));
        x52 = vuadd(x49, vumul(0.0f, 0.0f));
        x53 = vuadd(x47, vumul(x50, x43));
        x54 = vuadd(x48, vumul(x51, x44));
        x55 = vuadd(x49, vumul(x52, x45));
        x56 = vumul(x50, x53);
        x57 = vumul(x51, x54);
        x58 = vumul(x52, x55);
        x59 = vumul(x51, x55);
        x60 = vumul(x52, x53);
        x61 = vumul(x50, x54);
        x62 = vuadd(vuadd(vuadd(vumul(vusub(x60, vumul(x54, x46)), x38), vumul(vusub(x44, vuadd(vumul(x58, x43), vumul(x57, x44))), x39)), vumul(vuadd(vumul(vuadd(x61, vumul(x55, x46)), x43), vumul(0.0f, 0.0f)), x40)), vumul(0.0f, x42));
        x63 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x59, vumul(x53, x46)), x44), vumul(0.0f, 0.0f)), x38), vumul(vusub(x61, vumul(x55, x46)), x39)), vumul(vusub(x45, vuadd(vumul(x56, x44), vumul(x58, x45))), x40)), vumul(0.0f, x42));
        x64 = vuadd(vuadd(vuadd(vumul(0.0f, x38), vumul(0.0f, x39)), vumul(0.0f, x40)), vumul(1.0f, x42));
        p5 = fr + 208;
        at<float>(p5) = vuadd(vuadd(vuadd(vumul(vusub(x43, vuadd(vumul(x57, x45), vumul(x56, x43))), x38), vumul(vuadd(vumul(vuadd(x60, vumul(x54, x46)), x45), vumul(0.0f, 0.0f)), x39)), vumul(vusub(x59, vumul(x53, x46)), x40)), vumul(0.0f, x42));
        at<float>(p5 + 4) = x62;
        at<float>(p5 + 8) = x63;
        at<float>(p5 + 12) = x64;
        x65 = at<float>(n4 + 4);
        x66 = at<float>(n4 + 8);
        x67 = at<float>(n4 + 12);
        x68 = at<float>(fr + 212);
        x69 = at<float>(fr + 216);
        p6 = fr + 32;
        at<float>(p6) = vuadd(fin(at<float>(n4)), fin(at<float>(fr + 208)));
        at<float>(p6 + 4) = vuadd(fin(x65), fin(x68));
        at<float>(p6 + 8) = vuadd(fin(x66), fin(x69));
        at<float>(p6 + 12) = x67;
        x70 = at<float>(p3 + 4);
        x71 = at<float>(p3 + 8);
        x72 = at<float>(p3 + 12);
        x73 = at<float>(fr + 212);
        x74 = at<float>(fr + 216);
        at<float>(fr + 48) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 208)));
        at<float>(fr + 52) = vuadd(fin(x70), fin(x73));
        at<float>(fr + 56) = vuadd(fin(x71), fin(x74));
        at<float>(fr + 60) = x72;
        x75 = at<float>(p2 + 3596);
        n7 = at<int32_t>(fr + 228);
        vu.set(35, x41);
        vu.set(41, x62);
        vu.set(42, x63);
        vu.set(43, x64);
        n8 = slot::charrootdyn_slidecollision(fr + 64, fr + 32, fr + 48, g::a_001e0f90, p2 + 3616, 0, n7, x75, 0.01f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e3decu);
        if (n8 == 0)
            n9 = at<int32_t>(p2 + 316);
        else
        {
            slot::charrootdyn_setkeepcolhitstatus(p2, fr + 96, fr + 64, fr + 112, fr + 128, at<float>(p2 + 996), fr, xd, nd, 0x10e3e0cu);
            x76 = at<float>(fr + 84);
            x77 = at<float>(fr + 88);
            x78 = at<float>(fr + 92);
            x79 = at<float>(fr + 212);
            x80 = at<float>(fr + 216);
            at<float>(n4) = vusub(fin(at<float>(fr + 80)), fin(at<float>(fr + 208)));
            at<float>(n4 + 4) = vusub(fin(x76), fin(x79));
            at<float>(n4 + 8) = vusub(fin(x77), fin(x80));
            at<float>(n4 + 12) = x78;
            x81 = at<float>(fr + 68);
            x82 = at<float>(fr + 72);
            x83 = at<float>(fr + 76);
            x84 = at<float>(fr + 212);
            x85 = at<float>(fr + 216);
            at<float>(p3) = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr + 208)));
            at<float>(p3 + 4) = vusub(fin(x81), fin(x84));
            at<float>(p3 + 8) = vusub(fin(x82), fin(x85));
            at<float>(p3 + 12) = x83;
            tick(8);
            p7 = GetGeometryPointerCollisionDB(p2 + 192);
            p8 = slot::GetLayoutClass(p7->i32_0000, fr, xd, nd, 0x10e3e44u);
            if (at<int32_t>(at<int32_t>(p8 + 372) + 32) < at<int32_t>(fr + 192))
            {
                slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x10e3e64u);
                n5 = fr + 64;
                goto L_10e3e98;
            }
            n9 = at<int32_t>(p2 + 316);
        }
        tick(8);
        charrootdyn_getLocalOffsetFromParentGP(p2 + 1744, n9, at<int32_t>(p2 + 308), p2 + 192, fr, xd);
        n5 = fr + 64;
        goto L_10e3ea0;
    }
    n5 = fr + 64;
L_10e3e98:;
    at<int8_t>(p2 + 1329) = 1;
    at<int8_t>(p2 + 863) = 1;
L_10e3ea0:;
    tick(8);
    n12 = charrootdyn_checkIYplane4D(n5, p2, n10, n11, 0.0f, 0.0f, x86, x87, x88, x89, x90, x91, fr, xd);
    if (n12 != 0)
    {
        tick(8);
        charrootdyn_setHColFindStatus(p2, n5, 0.0f, fr);
    }
    if ((at<uint8_t>(at<int32_t>(p2 + 448) + 107) & 1) != 0)
        slot::charrootdyn_getWaterStatus(p2, n5, p2 + 3616, p3, 0, 0, 0, -at<float>(p2 + 988), fr, xd, nd, 0x10e3f08u);
    tick(8);
    n13 = charrootdyn_getvelocity(p2 + 48, p3, n4, x3);
    return n13;
}

// GetPleneFittingPointWithNormal (0x10e3f60)
uint64_t GetPleneFittingPointWithNormal(gptr<S4241> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S4242> p4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    const float x1 = p4->f32_000c;
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vumul(fin(p2->f32_0004), fin(p4->f32_0004));
    const float x4 = vumul(fin(p2->f32_0008), fin(p4->f32_0008));
    const float x5 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p4->f32_0000))), vumul(x2, x3)), vumul(x2, x4))) | 0)));
    uint64_t w1{}, w2{};
    float x7{};
    if (x5 != 0.0f)
    {
        vu.hset(2, (uint64_t)(uint32_t)asint(x4) | sx64(asint(x1)) << 32);
        const float x6 = GetPointDistanceFromPlane(p2, p3);
        w1 = vu.hget(2);
        x7 = fdiv(fin(-x6), x5);
        const float x8 = p4->f32_0004;
        const float x9 = p4->f32_0008;
        const float x10 = p4->f32_000c;
        at<float>(fr) = vumul(fin(p4->f32_0000), x7);
        at<float>(fr + 4) = vumul(fin(x8), x7);
        at<float>(fr + 8) = vumul(fin(x9), x7);
        at<float>(fr + 12) = x10;
        const float x11 = p3->f32_0004;
        const float x12 = p3->f32_0008;
        const float x13 = p3->f32_000c;
        const float x14 = at<float>(fr + 4);
        const float x15 = at<float>(fr + 8);
        p1->f32_0000 = vuadd(fin(p3->f32_0000), fin(at<float>(fr)));
        p1->f32_0004 = vuadd(fin(x11), fin(x14));
        p1->f32_0008 = vuadd(fin(x12), fin(x15));
        p1->f32_000c = x13;
        w2 = sx64(asint(x7));
        vu.hset(2, w1);
        r_f0 = x7;
        return w2;
    }
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    w1 = q1.hi;
    w2 = q1.lo;
    x7 = 0.0f;
    vu.hset(2, w1);
    r_f0 = x7;
    return w2;
}

// motrootdyn_startparentpointxzfit_from_pendulum (0x10e4c28)
int32_t motrootdyn_startparentpointxzfit_from_pendulum(gptr<S1623> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S1518> p2 = p1->p_013c;
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 3088, fr, xd, nd, 0x10e4c64u);
    tick(8);
    const int32_t n2 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
    tick(8);
    charrootdyn_getCompleteFittingYQFromYDir(p2, n2, p2, fr);
    const int32_t n3 = p1->p_01c0;
    return slot::charrootdyn_parentpointxzfitstab(p1, n3, n1, sp, xd, nd, 0x0u);
}

// motrootdyn_startparentpointxzfit (0x10e4ca8)
void motrootdyn_startparentpointxzfit(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010E4590(n1, n2, 0, sp, xd, nd, 0x0u);
}

// motrootdyn_startparentpointxzfit_from_falldown (0x10e4cc8)
int32_t motrootdyn_startparentpointxzfit_from_falldown(int32_t n1, gptr<S1623> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    motrootdyn_parent_from_falldown(p1, fr);
    gptr<S1105> p2{};
    uint32_t nd{};
    float xd{};
    if (p1->i32_0fbc == 0)
    {
        if (p1->p_0124 != 0)
            p2 = p1->p_0134;
        else if (p1->i32_0f3c == 0)
            p2 = p1->p_0134;
        else
        {
            slot::ParentLayoutObj(n1, (uint32_t)p1 + 3824, fr, xd, nd, 0x10e4d3cu);
            p2 = p1->p_0134;
        }
    }
    else
    {
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 3952, fr, xd, nd, 0x10e4d0cu);
        p2 = p1->p_0134;
    }
    tick(8);
    charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p2, (uint32_t)p1 + 192, fr, xd);
    float x1{};
    const int32_t n3 = slot::manager_sub_010E4590(n1, n2, 0, fr + 48, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startparentpointxzfit_from_xzfit (0x10e4d78)
int32_t motrootdyn_startparentpointxzfit_from_xzfit(int32_t n1, gptr<S4259> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::manager_sub_010E4590(n1, n2, p1->i32_0b0c != 0 ? (uint32_t)p1 + 2752 : (uint32_t)0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startparentpointxzfit_from_xz (0x10e4da8)
int32_t motrootdyn_startparentpointxzfit_from_xz(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(n2, g::a_001e0fd0, n2 + 1744, fr, xd, nd, 0x10e4dd4u);
    tick(8);
    motrootdyn_changehcol_from_xz(n1, fr);
    float x1{};
    const int32_t n4 = slot::manager_sub_010E4590(n1, n3, 0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// manager_sub_010E4E00 (0x10e4e00)
int32_t manager_sub_010E4E00(gptr<S4262> p1, gptr<S4251> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const uint32_t p3 = p1->i32_01c0;
    const uint32_t n1 = at<int32_t>(p3 + 12);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 12 - n2));
    int32_t n3{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n3 = 0;
    const uint32_t p5 = n3 == 0 ? uint32_t(p1->p_0408) : uint32_t(n3);
    float x1 = p2->f32_0004;
    const float x2 = at<float>(p5 + 8);
    if (fin(x2) >= fin(x1))
        x1 = x2;
    const gptr<S9683> p6 = p1->p_013c;
    const float x3 = fin(p6->f32_0000);
    const float x4 = fin(p6->f32_0004);
    const float x5 = fin(p6->f32_0008);
    const float x6 = fin(p6->f32_000c);
    const float x7 = vuadd(1.0f, 1.0f);
    p1->f32_0ba0 = vumul(vuadd(vumul(x4, x3), vumul(x6, x5)), x7);
    p1->f32_0ba4 = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x5, x5)), x7), 1.0f);
    p1->f32_0ba8 = vumul(vusub(vuadd(0.0f, vumul(x5, x4)), vumul(x3, x6)), x7);
    p1->f32_0bac = vusub(1.0f, 1.0f);
    const uint32_t p7 = (uint32_t)p1 + 48;
    const float x8 = fin(at<float>(p7));
    const float x9 = fin(at<float>(p7 + 4));
    const float x10 = fin(at<float>(p7 + 8));
    const float x11 = vumul(x9, x9);
    const float x12 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x8, x8), x11), vumul(x10, x10))) | 0));
    uint64_t w1{}, w2{};
    if (1.0f >= fin(x12))
    {
        q128 q1 = at<q128>((uint32_t)p1 + 48);
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        const float x13 = fdiv(1.0f, fsqrt(x12));
        const uint32_t p8 = (uint32_t)p1 + 48;
        const float x14 = at<float>(p8 + 4);
        const float x15 = at<float>(p8 + 8);
        const float x16 = at<float>(p8 + 12);
        const uint32_t p9 = (uint32_t)p1 + 48;
        at<float>(p9) = vumul(fin(at<float>(p8)), x13);
        at<float>(p9 + 4) = vumul(fin(x14), x13);
        at<float>(p9 + 8) = vumul(fin(x15), x13);
        at<float>(p9 + 12) = x16;
        q128 q2 = at<q128>((uint32_t)p1 + 48);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>((uint32_t)p1 + 2896) = q128{w1, w2};
    q128 q3 = p1->p_0138->q_0000;
    at<q128>((uint32_t)p1 + 2880) = q3;
    vu.hset(2, q3.hi);
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr, (uint32_t)p1 + 192, fr, xd, nd, 0x10e4f6cu);
    at<q128>((uint32_t)p1 + 2944) = at<q128>((uint32_t)p1 + 48);
    q128 q4 = at<q128>((uint32_t)p1 + 2880);
    at<q128>((uint32_t)p1 + 2912) = q4;
    q128 q5 = at<q128>((uint32_t)p1 + 48);
    at<q128>((uint32_t)p1 + 2944 + 16) = q5;
    const uint32_t p10 = fr;
    const float x17 = at<float>(p10 + 4);
    const float x18 = at<float>(p10 + 8);
    const float x19 = at<float>(p10 + 12);
    const uint32_t p11 = (uint32_t)p1 + 2880;
    const float x20 = at<float>(p11 + 4);
    const float x21 = at<float>(p11 + 8);
    const float x22 = vusub(1.0f, 0.5f);
    at<float>((uint32_t)p1 + 2912 + 16) = vuadd(vumul(fin(at<float>(p10)), 0.5f), vumul(fin(at<float>(p11)), x22));
    at<float>((uint32_t)p1 + 2912 + 20) = vuadd(vumul(fin(x17), 0.5f), vumul(fin(x20), x22));
    at<float>((uint32_t)p1 + 2912 + 24) = vuadd(vumul(fin(x18), 0.5f), vumul(fin(x21), x22));
    at<float>((uint32_t)p1 + 2912 + 28) = x19;
    p1->f32_0c20 = x1;
    p1->i8_0c28 = 1;
    p1->i32_0c00 = 0;
    p1->i32_0c24 = 0;
    vu.hset(2, q4.hi);
    vu.hset(3, q5.hi);
    r_f0 = 0.5f;
    return 1;
}

// motrootdyn_startpendulum_nochange_parent (0x10e6988)
int32_t motrootdyn_startpendulum_nochange_parent(gptr<S4262> p1, gptr<S4251> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float x1{};
    const int32_t n1 = manager_sub_010E4E00(p1, p2, fr, x1);
    p1->i32_06d0 = 0;
    r_f0 = x1;
    return n1;
}

// motrootdyn_startpendulum (0x10e69b0)
int32_t motrootdyn_startpendulum(int32_t n1, int32_t n2, gptr<S4251> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    motrootdyn_startparentpointxzfit(n1, p1, fr);
    float x1{};
    const int32_t n3 = manager_sub_010E4E00(n2, p1, sp, x1);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startchainhang (0x10e69f8)
int32_t motrootdyn_startchainhang(int32_t n1, gptr<S4269> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    if (p1->i32_0dec != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 3488, fr, xd, nd, 0x10e6a2cu);
        p1->q_06d0 = q128{0, 0};
    }
    float x1{};
    const int32_t n3 = manager_sub_010E4E00(p1, n2, fr + 32, x1);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startpendulum_with_VCOL (0x10e6a58)
int32_t motrootdyn_startpendulum_with_VCOL(int32_t n1, gptr<S4262> p1, gptr<S4251> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    if (p1->i32_0f3c == 0)
    {
        tick(8);
        motrootdyn_startparentpointxzfit(n1, p2, fr);
        float x1{};
        const int32_t n2 = manager_sub_010E4E00(p1, p2, sp, x1);
        r_f0 = x1;
        return n2;
    }
    uint32_t nd{};
    float xd{};
    slot::ParentLayoutObj(n1, (uint32_t)p1 + 3824, fr, xd, nd, 0x10e6a88u);
    tick(8);
    float x2{};
    const int32_t n3 = manager_sub_010E4E00(p1, p2, fr, x2);
    p1->i32_06d0 = 0;
    r_f0 = x2;
    return n3;
}

// swim (0x10e6ae8)
int32_t swim(int32_t n1, int32_t n2, gptr<S4270> p1, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 400;
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    q128 q1{};
    x3 = fin(x1);
    at<int32_t>(fr + 260) = n2;
    at<int32_t>(fr + 256) = n1;
    at<int32_t>(fr + 264) = n3;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x10e6b40u);
    p3 = at<int32_t>(p2 + 308);
    n5 = at<int32_t>(p2 + 312);
    p4 = at<int32_t>(p2 + 316);
    at<int32_t>(fr + 268) = 0;
    n6 = at<int32_t>(p2 + 448);
    at<int32_t>(fr + 272) = 0;
    x4 = at<float>(p2 + 3636);
    slot::charrootdyn_updateCharacterClassParentGeometry(p2, g::a_001e0fd0, p2 + 1744, fr, xd, nd, 0x10e6b7cu);
    n7 = at<int32_t>(p2 + 316);
    at<int32_t>(fr + 276) = 0;
    slot::StabilizeToYRotQuaternion(n7, fr, xd, nd, 0x10e6b88u);
    q1 = p1->q_0000;
    at<q128>(p2 + 1776) = q1;
    x5 = fin(at<float>(p2 + 1776));
    x6 = fin(at<float>(p2 + 1780));
    x7 = fin(at<float>(p2 + 1784));
    x8 = fin(at<float>(p2 + 1788));
    x9 = vuadd(0.0f, 1.0f);
    x10 = vuadd(0.0f, 1.0f);
    x11 = vuadd(0.0f, 1.0f);
    x12 = fin(at<float>(p4 + 12));
    x13 = vumul(fin(at<float>(p4 + 4)), x11);
    x14 = vumul(fin(at<float>(p4 + 8)), x9);
    x15 = vumul(fin(at<float>(p4)), x10);
    x16 = vuadd(x13, vumul(0.0f, 0.0f));
    x17 = vuadd(x14, vumul(0.0f, 0.0f));
    x18 = vuadd(x15, vumul(0.0f, 0.0f));
    x19 = vuadd(x13, vumul(x16, x9));
    x20 = vuadd(x14, vumul(x17, x10));
    x21 = vuadd(x15, vumul(x18, x11));
    x22 = vumul(x16, x19);
    x23 = vumul(x17, x20);
    x24 = vumul(x18, x21);
    x25 = vumul(x17, x21);
    x26 = vumul(x18, x19);
    x27 = vumul(x16, x20);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9))), x5), vumul(vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f)), x6)), vumul(vusub(x25, vumul(x19, x12)), x7)), vumul(0.0f, x8));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x26, vumul(x20, x12)), x5), vumul(vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10))), x6)), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f)), x7)), vumul(0.0f, x8));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f)), x5), vumul(vusub(x27, vumul(x21, x12)), x6)), vumul(vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11))), x7)), vumul(0.0f, x8));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x5), vumul(0.0f, x6)), vumul(0.0f, x7)), vumul(1.0f, x8));
    x28 = at<float>(fr + 20);
    x29 = at<float>(fr + 24);
    x30 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x3);
    at<float>(fr + 20) = vumul(fin(x28), x3);
    at<float>(fr + 24) = vumul(fin(x29), x3);
    at<float>(fr + 28) = vumul(fin(x30), x3);
    x31 = at<float>(p3 + 4);
    x32 = at<float>(p3 + 8);
    x33 = at<float>(p3 + 12);
    x34 = at<float>(fr + 20);
    x35 = at<float>(fr + 24);
    at<float>(p3) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 16)));
    at<float>(p3 + 4) = vuadd(fin(x31), fin(x34));
    at<float>(p3 + 8) = vuadd(fin(x32), fin(x35));
    at<float>(p3 + 12) = x33;
    if (n4 != 0)
    {
        x36 = at<float>(p2 + 1004);
        vu.hset(3, q1.hi);
        n8 = slot::charrootdyn_addWindDynamicsToRoot(p2, x36, x1, fr, xd, nd, 0x10e6c4cu);
        at<int32_t>(fr + 268) = n8;
    }
    vu.hset(3, q1.hi);
    slot::charrootdyn_getRegularColFinderPosition(p2 + 1216, p2, p4, p3, fr, xd, nd, 0x10e6c64u);
    slot::charrootdyn_getCollisionDB(p2 + 3616, at<int32_t>(p2 + 3640) + (at<int16_t>(p2 + 880) << 2), at<int32_t>(fr + 256), p2 + 1216, p2 + 1232, n6, x4, fr, xd, nd, 0x10e6c94u);
    n9 = slot::charrootdyn_getWaterStatus(p2, fr + 32, p2 + 3616, p3, slot::reg(9), slot::reg(10), slot::reg(11), -at<float>(p2 + 988), fr, xd, nd, 0x10e6cc0u);
    if (n9 == 0)
    {
        x37 = -14.699999f;
        x38 = at<float>(p2 + 2864);
    }
    else
    {
        p5 = at<int32_t>(fr + 260);
        x39 = at<float>(p3 + 4);
        x40 = at<float>(p3 + 8);
        x41 = at<float>(p3 + 12);
        x42 = at<float>(p5 + 4);
        x43 = at<float>(p5 + 8);
        at<float>(fr + 48) = vusub(fin(at<float>(p3)), fin(at<float>(p5)));
        at<float>(fr + 52) = vusub(fin(x39), fin(x42));
        at<float>(fr + 56) = vusub(fin(x40), fin(x43));
        at<float>(fr + 60) = x41;
        x44 = psub(fin(at<float>(fr + 52)), fin(at<float>(fr + 36)));
        if (0.0f >= x44)
        {
            if (x44 < -0.14999999f)
            {
                x45 = at<float>(p2 + 2864);
                x37 = 1e+01f;
            }
            else
            {
                x45 = at<float>(p2 + 2864);
                x37 = -x44 * 1e+01f * 6.666667f;
            }
            at<float>(p2 + 2864) = fin(x45) * 0.79999995f;
        }
        else if (1.5f < x44)
            x37 = -14.699999f;
        else
        {
            at<float>(p2 + 2864) = fin(at<float>(p2 + 2864)) * 0.79999995f;
            x37 = x44 * -14.699999f * 0.6666666f;
        }
        if (x44 >= 0.0f)
        {
            x38 = at<float>(p2 + 2864);
            if (x44 >= 0.01f)
                goto L_10e6e68;
        }
        else
        {
            x38 = at<float>(p2 + 2864);
            if (-0.01f >= x44)
            {
                x46 = x37 * x3;
                goto L_10e6e6c;
            }
        }
        x47 = fin(x38);
        if (x47 >= 0.0f)
        {
            if (x47 >= 0.01f)
            {
                x46 = x37 * x3;
                goto L_10e6e6c;
            }
        }
        else if (-0.01f >= x47)
        {
            x46 = x37 * x3;
            goto L_10e6e6c;
        }
        at<int32_t>(fr + 276) = 1;
    }
L_10e6e68:;
    x46 = x37 * x3;
L_10e6e6c:;
    x48 = padd(fin(x38), x46);
    at<float>(p2 + 2864) = x48;
    at<float>(p3 + 4) = padd(fin(at<float>(p3 + 4)), x48 * x3);
    x49 = fin(at<float>(p2 + 3584));
    x50 = fin(at<float>(p2 + 3588));
    x51 = fin(at<float>(p2 + 3592));
    x52 = at<float>(p2 + 3596);
    x53 = fin(x52);
    x54 = vuadd(0.0f, 1.0f);
    x55 = vuadd(0.0f, 1.0f);
    x56 = vuadd(0.0f, 1.0f);
    x57 = fin(at<float>(p4 + 12));
    x58 = vumul(fin(at<float>(p4 + 4)), x56);
    x59 = vumul(fin(at<float>(p4 + 8)), x54);
    x60 = vumul(fin(at<float>(p4)), x55);
    x61 = vuadd(x58, vumul(0.0f, 0.0f));
    x62 = vuadd(x59, vumul(0.0f, 0.0f));
    x63 = vuadd(x60, vumul(0.0f, 0.0f));
    x64 = vuadd(x58, vumul(x61, x54));
    x65 = vuadd(x59, vumul(x62, x55));
    x66 = vuadd(x60, vumul(x63, x56));
    x67 = vumul(x61, x64);
    x68 = vumul(x62, x65);
    x69 = vumul(x63, x66);
    x70 = vumul(x62, x66);
    x71 = vumul(x63, x64);
    x72 = vumul(x61, x65);
    x73 = vuadd(vuadd(vuadd(vumul(vusub(x71, vumul(x65, x57)), x49), vumul(vusub(x55, vuadd(vumul(x69, x54), vumul(x68, x55))), x50)), vumul(vuadd(vumul(vuadd(x72, vumul(x66, x57)), x54), vumul(0.0f, 0.0f)), x51)), vumul(0.0f, x53));
    x74 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x70, vumul(x64, x57)), x55), vumul(0.0f, 0.0f)), x49), vumul(vusub(x72, vumul(x66, x57)), x50)), vumul(vusub(x56, vuadd(vumul(x67, x55), vumul(x69, x56))), x51)), vumul(0.0f, x53));
    x75 = vuadd(vuadd(vuadd(vumul(0.0f, x49), vumul(0.0f, x50)), vumul(0.0f, x51)), vumul(1.0f, x53));
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(vusub(x54, vuadd(vumul(x68, x56), vumul(x67, x54))), x49), vumul(vuadd(vumul(vuadd(x71, vumul(x65, x57)), x56), vumul(0.0f, 0.0f)), x50)), vumul(vusub(x70, vumul(x64, x57)), x51)), vumul(0.0f, x53));
    at<float>(fr + 100) = x73;
    at<float>(fr + 104) = x74;
    at<float>(fr + 108) = x75;
    x76 = at<float>(n5 + 4);
    x77 = at<float>(n5 + 8);
    x78 = at<float>(n5 + 12);
    x79 = at<float>(fr + 100);
    x80 = at<float>(fr + 104);
    at<float>(fr + 64) = vuadd(fin(at<float>(n5)), fin(at<float>(fr + 96)));
    at<float>(fr + 68) = vuadd(fin(x76), fin(x79));
    at<float>(fr + 72) = vuadd(fin(x77), fin(x80));
    at<float>(fr + 76) = x78;
    x81 = at<float>(p3 + 4);
    x82 = at<float>(p3 + 8);
    x83 = at<float>(p3 + 12);
    x84 = at<float>(fr + 100);
    x85 = at<float>(fr + 104);
    at<float>(fr + 80) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 96)));
    at<float>(fr + 84) = vuadd(fin(x81), fin(x84));
    at<float>(fr + 88) = vuadd(fin(x82), fin(x85));
    at<float>(fr + 92) = x83;
    x86 = at<float>(p2 + 3596);
    at<int32_t>(fr) = 0;
    vu.set(35, x52);
    vu.set(41, x73);
    vu.set(42, x74);
    vu.set(43, x75);
    n10 = slot::charrootdyn_HslidecollisionCB(fr + 112, fr + 64, fr + 80, g::a_001e0f90, p2 + 3616, g::a_010e70c0, 0, 0, x86, 0.01f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e6f6cu);
    if (n10 != 0)
    {
        slot::charrootdyn_setkeepcolhitstatus(p2, fr + 144, fr + 112, fr + 160, fr + 176, at<float>(p2 + 996), fr, xd, nd, 0x10e6f8cu);
        x87 = at<float>(fr + 132);
        x88 = at<float>(fr + 136);
        x89 = at<float>(fr + 140);
        x90 = at<float>(fr + 100);
        x91 = at<float>(fr + 104);
        at<float>(n5) = vusub(fin(at<float>(fr + 128)), fin(at<float>(fr + 96)));
        at<float>(n5 + 4) = vusub(fin(x87), fin(x90));
        at<float>(n5 + 8) = vusub(fin(x88), fin(x91));
        at<float>(n5 + 12) = x89;
        x92 = at<float>(fr + 116);
        x93 = at<float>(fr + 120);
        x94 = at<float>(fr + 124);
        x95 = at<float>(fr + 100);
        x96 = at<float>(fr + 104);
        at<float>(p3) = vusub(fin(at<float>(fr + 112)), fin(at<float>(fr + 96)));
        at<float>(p3 + 4) = vusub(fin(x92), fin(x95));
        at<float>(p3 + 8) = vusub(fin(x93), fin(x96));
        at<float>(p3 + 12) = x94;
        at<int32_t>(fr + 272) = 1;
    }
    slot::charrootdyn_restoreposition(p3, at<int32_t>(fr + 256), p4, p3, at<int32_t>(fr + 260), at<int32_t>(fr + 272) == 0 ? (at<int32_t>(fr + 268) != 0 ? 0 : at<int32_t>(fr + 276)) : 0, fr, xd, nd, 0x10e6fecu);
    n11 = slot::charrootdyn_getLandingSurface(fr + 112, p2 + 3616, n5, p3, slot::reg(10), slot::reg(11), -at<float>(p2 + 988), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e7008u);
    if (n11 != 0)
    {
        tick(8);
        charrootdyn_setHColFindStatus(p2, fr + 112, 0.0f, fr);
    }
    slot::charrootdyn_getChainStatus(at<int32_t>(fr + 256), fr, xd, nd, 0x10e7024u);
    tick(8);
    charrootdyn_getvelocity(p2 + 48, p3, n5, x2);
    n12 = at<int32_t>(fr + 264);
    if (n12 == 0)
        return n12;
    n12 = slot::GetCharaVCollisionStatus(p2, fr, xd, nd, 0x10e704cu);
    return n12;
}

// motrootdyn_startswim (0x10e7088)
int32_t motrootdyn_startswim(int32_t n1, uint32_t p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x10e709cu);
    const float x1 = fin(at<float>(p1 + 52)) * 0.5f;
    at<float>(p1 + 2864) = x1;
    r_f0 = x1;
    return n2;
}

// manager_sub_010E70C0 (0x10e70c0)
int32_t manager_sub_010E70C0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10e70d0u);
    const uint64_t w1 = at<uint64_t>(n2);
    if ((w1 & 0x7c00ull) == 0x3c00ull)
        return 0;
    return (int32_t)(0ull < (w1 & 0x7c000000ull ^ 0x14000000ull));
}

// manager_sub_010E7108 (0x10e7108)
int32_t manager_sub_010E7108(gptr<S4277> p1, gptr<S4278> p2, int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 976;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr + 192, (uint32_t)p2 + 192, fr, xd, nd, 0x10e716cu);
    const gptr<S9685> p3 = p2->p_013c;
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(p3->f32_000c);
    const float x9 = vumul(fin(p3->f32_0004), x7);
    const float x10 = vumul(fin(p3->f32_0008), x5);
    const float x11 = vumul(fin(p3->f32_0000), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    at<float>(fr + 144) = vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5)));
    at<float>(fr + 148) = vusub(x22, vumul(x16, x8));
    at<float>(fr + 152) = vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 164) = vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6)));
    at<float>(fr + 168) = vusub(x23, vumul(x17, x8));
    at<float>(fr + 172) = 0.0f;
    at<float>(fr + 176) = vusub(x21, vumul(x15, x8));
    at<float>(fr + 180) = vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 184) = vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7)));
    at<float>(fr + 188) = 0.0f;
    const float x24 = at<float>(fr + 196);
    const float x25 = at<float>(fr + 200);
    at<float>(fr + 192) = at<float>(fr + 192);
    at<float>(fr + 196) = x24;
    at<float>(fr + 200) = x25;
    at<float>(fr + 204) = 1.0f;
    const float x26 = g::f32_0119397c;
    at<float>(fr + 300) = 1.0f;
    at<float>(fr + 296) = x26;
    at<float>(fr + 288) = x1;
    at<float>(fr + 292) = x3;
    const float x27 = fin(at<float>(fr + 288));
    const float x28 = fin(at<float>(fr + 292));
    const float x29 = fin(at<float>(fr + 296));
    const float x30 = fin(at<float>(fr + 300));
    const float x31 = at<float>(fr + 148);
    const float x32 = at<float>(fr + 152);
    const float x33 = at<float>(fr + 156);
    const float x34 = at<float>(fr + 164);
    const float x35 = at<float>(fr + 168);
    const float x36 = at<float>(fr + 172);
    const float x37 = at<float>(fr + 180);
    const float x38 = at<float>(fr + 184);
    const float x39 = at<float>(fr + 188);
    const float x40 = at<float>(fr + 196);
    const float x41 = at<float>(fr + 200);
    const float x42 = at<float>(fr + 204);
    at<float>(fr + 304) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x27), vumul(fin(at<float>(fr + 160)), x28)), vumul(fin(at<float>(fr + 176)), x29)), vumul(fin(at<float>(fr + 192)), x30));
    at<float>(fr + 308) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x34), x28)), vumul(fin(x37), x29)), vumul(fin(x40), x30));
    at<float>(fr + 312) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x35), x28)), vumul(fin(x38), x29)), vumul(fin(x41), x30));
    at<float>(fr + 316) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x36), x28)), vumul(fin(x39), x29)), vumul(fin(x42), x30));
    at<float>(fr + 292) = x4;
    const float x43 = fin(at<float>(fr + 288));
    const float x44 = fin(at<float>(fr + 292));
    const float x45 = fin(at<float>(fr + 296));
    const float x46 = at<float>(fr + 300);
    const float x47 = fin(x46);
    const float x48 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 148)), x43), vumul(fin(at<float>(fr + 164)), x44)), vumul(fin(at<float>(fr + 180)), x45)), vumul(fin(at<float>(fr + 196)), x47));
    const float x49 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 152)), x43), vumul(fin(at<float>(fr + 168)), x44)), vumul(fin(at<float>(fr + 184)), x45)), vumul(fin(at<float>(fr + 200)), x47));
    const float x50 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 156)), x43), vumul(fin(at<float>(fr + 172)), x44)), vumul(fin(at<float>(fr + 188)), x45)), vumul(fin(at<float>(fr + 204)), x47));
    at<float>(fr + 320) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x43), vumul(fin(at<float>(fr + 160)), x44)), vumul(fin(at<float>(fr + 176)), x45)), vumul(fin(at<float>(fr + 192)), x47));
    at<float>(fr + 324) = x48;
    at<float>(fr + 328) = x49;
    at<float>(fr + 332) = x50;
    vu.set(35, x46);
    vu.set(41, x48);
    vu.set(42, x49);
    vu.set(43, x50);
    const int32_t n2 = slot::ClipCollisionFinder(fr + 336, fr + 304, fr + 320, n1, fr, xd, nd, 0x10e727cu);
    q128 q1 = at<q128>(fr + 400);
    int32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        at<q128>(fr) = q1;
        n3 = 1;
    }
    const float x51 = g::f32_0119397c;
    at<int32_t>(fr + 128) = n3;
    at<float>(fr + 440) = x51;
    at<float>(fr + 432) = -x1;
    at<float>(fr + 444) = 1.0f;
    at<float>(fr + 436) = x3;
    const float x52 = fin(at<float>(fr + 432));
    const float x53 = fin(at<float>(fr + 436));
    const float x54 = fin(at<float>(fr + 440));
    const float x55 = fin(at<float>(fr + 444));
    const uint32_t p4 = fr + 144;
    const float x56 = at<float>(p4 + 4);
    const float x57 = at<float>(p4 + 8);
    const float x58 = at<float>(p4 + 12);
    const float x59 = at<float>(fr + 164);
    const float x60 = at<float>(fr + 168);
    const float x61 = at<float>(fr + 172);
    const float x62 = at<float>(fr + 180);
    const float x63 = at<float>(fr + 184);
    const float x64 = at<float>(fr + 188);
    const float x65 = at<float>(fr + 196);
    const float x66 = at<float>(fr + 200);
    const float x67 = at<float>(fr + 204);
    at<float>(fr + 448) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x52), vumul(fin(at<float>(fr + 160)), x53)), vumul(fin(at<float>(fr + 176)), x54)), vumul(fin(at<float>(fr + 192)), x55));
    at<float>(fr + 452) = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
    at<float>(fr + 456) = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
    at<float>(fr + 460) = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
    at<float>(fr + 436) = x4;
    const float x68 = fin(at<float>(fr + 432));
    const float x69 = fin(at<float>(fr + 436));
    const float x70 = fin(at<float>(fr + 440));
    const float x71 = at<float>(fr + 444);
    const float x72 = fin(x71);
    const uint32_t p5 = fr + 144;
    const float x73 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x68), vumul(fin(at<float>(fr + 164)), x69)), vumul(fin(at<float>(fr + 180)), x70)), vumul(fin(at<float>(fr + 196)), x72));
    const float x74 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x68), vumul(fin(at<float>(fr + 168)), x69)), vumul(fin(at<float>(fr + 184)), x70)), vumul(fin(at<float>(fr + 200)), x72));
    const float x75 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x68), vumul(fin(at<float>(fr + 172)), x69)), vumul(fin(at<float>(fr + 188)), x70)), vumul(fin(at<float>(fr + 204)), x72));
    at<float>(fr + 464) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x68), vumul(fin(at<float>(fr + 160)), x69)), vumul(fin(at<float>(fr + 176)), x70)), vumul(fin(at<float>(fr + 192)), x72));
    at<float>(fr + 468) = x73;
    at<float>(fr + 472) = x74;
    at<float>(fr + 476) = x75;
    vu.hset(2, q1.hi);
    vu.set(35, x71);
    vu.set(41, x73);
    vu.set(42, x74);
    vu.set(43, x75);
    const int32_t n4 = slot::ClipCollisionFinder(fr + 480, fr + 448, fr + 464, n1, fr, xd, nd, 0x10e7324u);
    q128 q2 = at<q128>(fr + 544);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        at<q128>(fr + 16) = q2;
        n5 = 1;
    }
    at<int32_t>(fr + 132) = n5;
    at<float>(fr + 588) = 1.0f;
    at<int32_t>(fr + 576) = 0;
    at<float>(fr + 584) = x2;
    at<float>(fr + 580) = x3;
    const float x76 = fin(at<float>(fr + 576));
    const float x77 = fin(at<float>(fr + 580));
    const float x78 = fin(at<float>(fr + 584));
    const float x79 = fin(at<float>(fr + 588));
    const uint32_t p6 = fr + 144;
    const float x80 = at<float>(p6 + 4);
    const float x81 = at<float>(p6 + 8);
    const float x82 = at<float>(p6 + 12);
    const float x83 = at<float>(fr + 164);
    const float x84 = at<float>(fr + 168);
    const float x85 = at<float>(fr + 172);
    const float x86 = at<float>(fr + 180);
    const float x87 = at<float>(fr + 184);
    const float x88 = at<float>(fr + 188);
    const float x89 = at<float>(fr + 196);
    const float x90 = at<float>(fr + 200);
    const float x91 = at<float>(fr + 204);
    at<float>(fr + 592) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x76), vumul(fin(at<float>(fr + 160)), x77)), vumul(fin(at<float>(fr + 176)), x78)), vumul(fin(at<float>(fr + 192)), x79));
    at<float>(fr + 596) = vuadd(vuadd(vuadd(vumul(fin(x80), x76), vumul(fin(x83), x77)), vumul(fin(x86), x78)), vumul(fin(x89), x79));
    at<float>(fr + 600) = vuadd(vuadd(vuadd(vumul(fin(x81), x76), vumul(fin(x84), x77)), vumul(fin(x87), x78)), vumul(fin(x90), x79));
    at<float>(fr + 604) = vuadd(vuadd(vuadd(vumul(fin(x82), x76), vumul(fin(x85), x77)), vumul(fin(x88), x78)), vumul(fin(x91), x79));
    at<float>(fr + 580) = x4;
    const float x92 = fin(at<float>(fr + 576));
    const float x93 = fin(at<float>(fr + 580));
    const float x94 = fin(at<float>(fr + 584));
    const float x95 = at<float>(fr + 588);
    const float x96 = fin(x95);
    const uint32_t p7 = fr + 144;
    const float x97 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 4)), x92), vumul(fin(at<float>(fr + 164)), x93)), vumul(fin(at<float>(fr + 180)), x94)), vumul(fin(at<float>(fr + 196)), x96));
    const float x98 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 8)), x92), vumul(fin(at<float>(fr + 168)), x93)), vumul(fin(at<float>(fr + 184)), x94)), vumul(fin(at<float>(fr + 200)), x96));
    const float x99 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 12)), x92), vumul(fin(at<float>(fr + 172)), x93)), vumul(fin(at<float>(fr + 188)), x94)), vumul(fin(at<float>(fr + 204)), x96));
    at<float>(fr + 608) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7)), x92), vumul(fin(at<float>(fr + 160)), x93)), vumul(fin(at<float>(fr + 176)), x94)), vumul(fin(at<float>(fr + 192)), x96));
    at<float>(fr + 612) = x97;
    at<float>(fr + 616) = x98;
    at<float>(fr + 620) = x99;
    vu.hset(2, q2.hi);
    vu.set(35, x95);
    vu.set(41, x97);
    vu.set(42, x98);
    vu.set(43, x99);
    const int32_t n6 = slot::ClipCollisionFinder(fr + 624, fr + 592, fr + 608, n1, fr, xd, nd, 0x10e73c4u);
    q128 q3 = at<q128>(fr + 688);
    int32_t n7{};
    if (n6 == 0)
        n7 = 0;
    else
    {
        at<q128>(fr + 32) = q3;
        n7 = 1;
    }
    at<int32_t>(fr + 136) = n7;
    at<float>(fr + 732) = 1.0f;
    at<float>(fr + 724) = x3;
    at<float>(fr + 728) = -x2;
    at<int32_t>(fr + 720) = 0;
    const float x100 = fin(at<float>(fr + 720));
    const float x101 = fin(at<float>(fr + 724));
    const float x102 = fin(at<float>(fr + 728));
    const float x103 = fin(at<float>(fr + 732));
    const uint32_t p8 = fr + 144;
    const float x104 = at<float>(p8 + 4);
    const float x105 = at<float>(p8 + 8);
    const float x106 = at<float>(p8 + 12);
    const float x107 = at<float>(fr + 164);
    const float x108 = at<float>(fr + 168);
    const float x109 = at<float>(fr + 172);
    const float x110 = at<float>(fr + 180);
    const float x111 = at<float>(fr + 184);
    const float x112 = at<float>(fr + 188);
    const float x113 = at<float>(fr + 196);
    const float x114 = at<float>(fr + 200);
    const float x115 = at<float>(fr + 204);
    at<float>(fr + 736) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x100), vumul(fin(at<float>(fr + 160)), x101)), vumul(fin(at<float>(fr + 176)), x102)), vumul(fin(at<float>(fr + 192)), x103));
    at<float>(fr + 740) = vuadd(vuadd(vuadd(vumul(fin(x104), x100), vumul(fin(x107), x101)), vumul(fin(x110), x102)), vumul(fin(x113), x103));
    at<float>(fr + 744) = vuadd(vuadd(vuadd(vumul(fin(x105), x100), vumul(fin(x108), x101)), vumul(fin(x111), x102)), vumul(fin(x114), x103));
    at<float>(fr + 748) = vuadd(vuadd(vuadd(vumul(fin(x106), x100), vumul(fin(x109), x101)), vumul(fin(x112), x102)), vumul(fin(x115), x103));
    at<float>(fr + 724) = x4;
    const float x116 = fin(at<float>(fr + 720));
    const float x117 = fin(at<float>(fr + 724));
    const float x118 = fin(at<float>(fr + 728));
    const float x119 = at<float>(fr + 732);
    const float x120 = fin(x119);
    const uint32_t p9 = fr + 144;
    const float x121 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 4)), x116), vumul(fin(at<float>(fr + 164)), x117)), vumul(fin(at<float>(fr + 180)), x118)), vumul(fin(at<float>(fr + 196)), x120));
    const float x122 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 8)), x116), vumul(fin(at<float>(fr + 168)), x117)), vumul(fin(at<float>(fr + 184)), x118)), vumul(fin(at<float>(fr + 200)), x120));
    const float x123 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 12)), x116), vumul(fin(at<float>(fr + 172)), x117)), vumul(fin(at<float>(fr + 188)), x118)), vumul(fin(at<float>(fr + 204)), x120));
    at<float>(fr + 752) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x116), vumul(fin(at<float>(fr + 160)), x117)), vumul(fin(at<float>(fr + 176)), x118)), vumul(fin(at<float>(fr + 192)), x120));
    at<float>(fr + 756) = x121;
    at<float>(fr + 760) = x122;
    at<float>(fr + 764) = x123;
    vu.hset(2, q3.hi);
    vu.set(35, x119);
    vu.set(41, x121);
    vu.set(42, x122);
    vu.set(43, x123);
    const int32_t n8 = slot::ClipCollisionFinder(fr + 768, fr + 736, fr + 752, n1, fr, xd, nd, 0x10e7468u);
    const float x124 = fin(vu.get(31));
    uint64_t w1 = vu.hget(3);
    q128 q4 = at<q128>(fr + 832);
    int32_t n9{};
    if (n8 == 0)
        n9 = 0;
    else
    {
        at<q128>(fr + 48) = q4;
        n9 = 1;
    }
    const int32_t n10 = at<int32_t>(fr + 128);
    at<int32_t>(fr + 140) = n9;
    int32_t n12{};
    if ((n10 == 0 && at<int32_t>(fr + 132) == 0) || (at<int32_t>(fr + 136) == 0 && n9 == 0))
    {
        vu.hset(2, q4.hi);
        tick(8);
        const int32_t n11 = GetGeometryPointerSurfacePlane((uint32_t)p2 + 192, fr);
        q128 q5 = at<q128>(n11);
        p1->q_0000 = q5;
        w1 = q5.hi;
        n12 = 0;
    }
    else
    {
        const int32_t n13 = at<int32_t>(fr + 132);
        int32_t n14{};
        if (n10 == 0)
        {
            const uint32_t p10 = fr + 192;
            const float x125 = at<float>(p10 + 4);
            const float x126 = at<float>(p10 + 8);
            const float x127 = at<float>(p10 + 12);
            const float x128 = at<float>(fr + 20);
            const float x129 = at<float>(fr + 24);
            at<float>(fr + 240) = vusub(fin(at<float>(p10)), fin(at<float>(fr + 16)));
            at<float>(fr + 244) = vusub(fin(x125), fin(x128));
            at<float>(fr + 248) = vusub(fin(x126), fin(x129));
            at<float>(fr + 252) = x127;
            n14 = at<int32_t>(fr + 136);
        }
        else if (n13 == 0)
        {
            const uint32_t p11 = fr;
            const float x130 = at<float>(p11 + 4);
            const float x131 = at<float>(p11 + 8);
            const float x132 = at<float>(p11 + 12);
            const uint32_t p12 = fr + 192;
            const float x133 = at<float>(p12 + 4);
            const float x134 = at<float>(p12 + 8);
            at<float>(fr + 240) = vusub(fin(at<float>(p11)), fin(at<float>(p12)));
            at<float>(fr + 244) = vusub(fin(x130), fin(x133));
            at<float>(fr + 248) = vusub(fin(x131), fin(x134));
            at<float>(fr + 252) = x132;
            n14 = at<int32_t>(fr + 136);
        }
        else
        {
            const uint32_t p13 = fr;
            const float x135 = at<float>(p13 + 4);
            const float x136 = at<float>(p13 + 8);
            const float x137 = at<float>(p13 + 12);
            const float x138 = at<float>(fr + 20);
            const float x139 = at<float>(fr + 24);
            at<float>(fr + 240) = vusub(fin(at<float>(p13)), fin(at<float>(fr + 16)));
            at<float>(fr + 244) = vusub(fin(x135), fin(x138));
            at<float>(fr + 248) = vusub(fin(x136), fin(x139));
            at<float>(fr + 252) = x137;
            n14 = at<int32_t>(fr + 136);
        }
        const int32_t n15 = at<int32_t>(fr + 140);
        if (n14 == 0)
        {
            const uint32_t p14 = fr + 192;
            const float x140 = at<float>(p14 + 4);
            const float x141 = at<float>(p14 + 8);
            const float x142 = at<float>(p14 + 12);
            const float x143 = at<float>(fr + 52);
            const float x144 = at<float>(fr + 56);
            at<float>(fr + 256) = vusub(fin(at<float>(p14)), fin(at<float>(fr + 48)));
            at<float>(fr + 260) = vusub(fin(x140), fin(x143));
            at<float>(fr + 264) = vusub(fin(x141), fin(x144));
            at<float>(fr + 268) = x142;
        }
        else if (n15 == 0)
        {
            const float x145 = at<float>(fr + 36);
            const float x146 = at<float>(fr + 40);
            const float x147 = at<float>(fr + 44);
            const uint32_t p15 = fr + 192;
            const float x148 = at<float>(p15 + 4);
            const float x149 = at<float>(p15 + 8);
            at<float>(fr + 256) = vusub(fin(at<float>(fr + 32)), fin(at<float>(p15)));
            at<float>(fr + 260) = vusub(fin(x145), fin(x148));
            at<float>(fr + 264) = vusub(fin(x146), fin(x149));
            at<float>(fr + 268) = x147;
        }
        else
        {
            const float x150 = at<float>(fr + 36);
            const float x151 = at<float>(fr + 40);
            const float x152 = at<float>(fr + 44);
            const float x153 = at<float>(fr + 52);
            const float x154 = at<float>(fr + 56);
            at<float>(fr + 256) = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
            at<float>(fr + 260) = vusub(fin(x150), fin(x153));
            at<float>(fr + 264) = vusub(fin(x151), fin(x154));
            at<float>(fr + 268) = x152;
        }
        const uint32_t p16 = fr + 256;
        const float x155 = fin(at<float>(p16));
        const float x156 = fin(at<float>(p16 + 4));
        const float x157 = fin(at<float>(p16 + 8));
        const uint32_t p17 = fr + 240;
        const float x158 = fin(at<float>(p17));
        const float x159 = fin(at<float>(p17 + 4));
        const float x160 = fin(at<float>(p17 + 8));
        p1->f32_0000 = vusub(vumul(x156, x160), vumul(x159, x157));
        p1->f32_0004 = vusub(vumul(x157, x158), vumul(x160, x155));
        p1->f32_0008 = vusub(vumul(x155, x159), vumul(x158, x156));
        p1->f32_000c = vusub(x124, x124);
        const float x161 = fin(p1->f32_0000);
        const float x162 = fin(p1->f32_0004);
        const float x163 = fin(p1->f32_0008);
        const float x164 = p1->f32_000c;
        const float x165 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x161, x161)), vumul(1.0f, vumul(x162, x162))), vumul(1.0f, vumul(x163, x163))));
        p1->f32_0000 = vumul(x161, x165);
        p1->f32_0004 = vumul(x162, x165);
        p1->f32_0008 = vumul(x163, x165);
        p1->f32_000c = x164;
        n12 = 1;
    }
    vu.hset(2, q4.hi);
    vu.hset(3, w1);
    return n12;
}

// motrootdyn_startxz_from_pendulum (0x10e8108)
int32_t motrootdyn_startxz_from_pendulum(int32_t n1, gptr<S1623> p1, gptr<S4280> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 3088, fr, xd, nd, 0x10e813cu);
    const gptr<S1518> p3 = p1->p_013c;
    tick(8);
    charrootdyn_getCompleteFittingYQFromYDir(p3, g::a_001e0fb0, p3, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, fr);
    const int32_t n2 = p1->p_0134;
    const int32_t n3 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n2, n2, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e8180u);
    float x1{};
    if (n3 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e81b8u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e8194u);
        tick(8);
        charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    vu.hset(3, q1.hi);
    r_f0 = x1;
    return g::a_001e0f90;
}

// motrootdyn_startxz_from_edgepoint (0x10e81e8)
int32_t motrootdyn_startxz_from_edgepoint(int32_t n1, gptr<S1623> p1, gptr<S4281> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 1744, fr, xd, nd, 0x10e8224u);
    const gptr<S1518> p3 = p1->p_013c;
    tick(8);
    charrootdyn_getCompleteFittingYQFromYDir(p3, g::a_001e0fb0, p3, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, fr);
    const int32_t n2 = p1->p_0134;
    const int32_t n3 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n2, n2, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e8268u);
    float x1{};
    if (n3 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e82a0u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e827cu);
        tick(8);
        charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    vu.hset(3, q1.hi);
    r_f0 = x1;
    return g::a_001e0f90;
}

// motrootdyn_startxz_from_parentpoint (0x10e82d0)
int32_t motrootdyn_startxz_from_parentpoint(int32_t n1, gptr<S1623> p1, gptr<S4282> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_parentpointxzfitstab(p1, p1->p_01c4, 0, fr, xd, nd, 0x10e8300u);
    const gptr<S1518> p3 = p1->p_013c;
    tick(8);
    charrootdyn_getCompleteFittingYQFromYDir(p3, g::a_001e0fb0, p3, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, fr);
    const int32_t n2 = p1->p_0134;
    const int32_t n3 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n2, n2, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e8344u);
    float x1{};
    if (n3 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e8380u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e8358u);
        tick(8);
        charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    vu.hset(3, q1.hi);
    r_f0 = x1;
    return g::a_001e0f90;
}

// motrootdyn_startxz_from_xzfit (0x10e83b0)
int32_t motrootdyn_startxz_from_xzfit(int32_t n1, gptr<S1623> p1, gptr<S4283> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 1744, fr, xd, nd, 0x10e83ecu);
    const gptr<S1518> p3 = p1->p_013c;
    tick(8);
    charrootdyn_getCompleteFittingYQFromYDir(p3, g::a_001e0fb0, p3, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, fr);
    const int32_t n2 = p1->p_0134;
    const int32_t n3 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n2, n2, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10e8430u);
    float x1{};
    if (n3 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e8468u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e8444u);
        tick(8);
        charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    vu.hset(3, q1.hi);
    r_f0 = x1;
    return g::a_001e0f90;
}

// motrootdyn_startxz (0x10e8498)
int32_t motrootdyn_startxz(int32_t n1, gptr<S4284> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    int32_t n2{};
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    gptr<S9686> p2{};
    q128 q1{};
    if (p1->i32_0fbc == 0)
    {
        if (p1->i32_0124 == 0)
        {
            n2 = p1->i32_0f3c;
            if (n2 != 0)
            {
                slot::ParentLayoutObj(n1, (uint32_t)p1 + 3824, fr, xd, nd, 0x10e8528u);
                goto L_10e853c;
            }
            slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x10e8538u);
        }
        else
        {
            p1->i32_06d0 = 0;
            p1->i32_06d8 = 0;
        }
    }
    else
    {
        slot::GetGeometryPointerPosition(fr, (uint32_t)p1 + 3952, fr, xd, nd, 0x10e84ccu);
        p2 = p1->p_0134;
        x1 = p2->f32_0004;
        x2 = p2->f32_0008;
        x3 = p2->f32_000c;
        x4 = at<float>(fr + 4);
        x5 = at<float>(fr + 8);
        x6 = at<float>(fr + 12);
        p1->f32_06d0 = vusub(fin(p2->f32_0000), fin(at<float>(fr)));
        p1->f32_06d4 = vusub(fin(x1), fin(x4));
        p1->f32_06d8 = vusub(fin(x2), fin(x5));
        p1->f32_06dc = vusub(fin(x3), fin(x6));
        p1->i32_06d0 = 0;
        p1->i32_06d8 = 0;
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 3952, fr, xd, nd, 0x10e84f8u);
    }
L_10e853c:;
    q1 = g::q_001e0f90;
    p1->q_0ab0 = q1;
    vu.hset(3, q1.hi);
    return g::a_001e0f90;
}

// motrootdyn_startxzfit (0x10e8738)
int32_t motrootdyn_startxzfit(int32_t n1, gptr<S1623> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 256;
    gptr<S1518> p2{}, p6{};
    uint32_t nd{}, p7{}, n6{}, p9{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{};
    gptr<S1105> p3{}, p4{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{};
    uint64_t w1{}, w2{};
    gptr<S9642> p8{};
    q128 q1{}, q2{};
    p2 = p1->p_013c;
    if (p1->i32_0fbc == 0)
    {
        if (p1->p_0124 == 0)
        {
            if (p1->i32_0f3c != 0)
            {
                slot::GetGeometryPointerPosition(fr + 64, (uint32_t)p1 + 3824, fr, xd, nd, 0x10e8904u);
                p3 = p1->p_0134;
                x1 = p3->f32_0004;
                x2 = p3->f32_0008;
                x3 = p3->f32_000c;
                x4 = at<float>(fr + 68);
                x5 = at<float>(fr + 72);
                x6 = at<float>(fr + 76);
                at<float>(fr + 80) = vusub(fin(p3->f32_0000), fin(at<float>(fr + 64)));
                at<float>(fr + 84) = vusub(fin(x1), fin(x4));
                at<float>(fr + 88) = vusub(fin(x2), fin(x5));
                at<float>(fr + 92) = vusub(fin(x3), fin(x6));
                tick(8);
                n2 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 3824, fr);
                tick(8);
                charrootdyn_getCompleteFittingYQFromYDir(p2, n2, p2, fr);
                x7 = p2->f32_0004;
                x8 = p2->f32_0008;
                x9 = p2->f32_000c;
                x10 = vusub(0.0f, 1.0f);
                at<float>(fr + 96) = vumul(fin(p2->f32_0000), x10);
                at<float>(fr + 100) = vumul(fin(x7), x10);
                at<float>(fr + 104) = vumul(fin(x8), x10);
                at<float>(fr + 108) = x9;
                x11 = fin(at<float>(fr + 80));
                x12 = fin(at<float>(fr + 84));
                x13 = fin(at<float>(fr + 88));
                x14 = fin(at<float>(fr + 92));
                x15 = vuadd(0.0f, 1.0f);
                x16 = vuadd(0.0f, 1.0f);
                x17 = vuadd(0.0f, 1.0f);
                x18 = fin(at<float>(fr + 108));
                x19 = vumul(fin(at<float>(fr + 100)), x17);
                x20 = vumul(fin(at<float>(fr + 104)), x15);
                x21 = vumul(fin(at<float>(fr + 96)), x16);
                x22 = vuadd(x19, vumul(0.0f, 0.0f));
                x23 = vuadd(x20, vumul(0.0f, 0.0f));
                x24 = vuadd(x21, vumul(0.0f, 0.0f));
                x25 = vuadd(x19, vumul(x22, x15));
                x26 = vuadd(x20, vumul(x23, x16));
                x27 = vuadd(x21, vumul(x24, x17));
                x28 = vumul(x22, x25);
                x29 = vumul(x23, x26);
                x30 = vumul(x24, x27);
                x31 = vumul(x23, x27);
                x32 = vumul(x24, x25);
                x33 = vumul(x22, x26);
                p1->f32_06d0 = vuadd(vuadd(vuadd(vumul(vusub(x15, vuadd(vumul(x29, x17), vumul(x28, x15))), x11), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x18)), x17), vumul(0.0f, 0.0f)), x12)), vumul(vusub(x31, vumul(x25, x18)), x13)), vumul(0.0f, x14));
                p1->f32_06d4 = vuadd(vuadd(vuadd(vumul(vusub(x32, vumul(x26, x18)), x11), vumul(vusub(x16, vuadd(vumul(x30, x15), vumul(x29, x16))), x12)), vumul(vuadd(vumul(vuadd(x33, vumul(x27, x18)), x15), vumul(0.0f, 0.0f)), x13)), vumul(0.0f, x14));
                p1->f32_06d8 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x31, vumul(x25, x18)), x16), vumul(0.0f, 0.0f)), x11), vumul(vusub(x33, vumul(x27, x18)), x12)), vumul(vusub(x17, vuadd(vumul(x28, x16), vumul(x30, x17))), x13)), vumul(0.0f, x14));
                p1->f32_06dc = vuadd(vuadd(vuadd(vumul(0.0f, x11), vumul(0.0f, x12)), vumul(0.0f, x13)), vumul(1.0f, x14));
                x34 = p1->f32_06d4;
                p1->i32_06dc = 0;
                if (0.099999994f >= fin(x34))
                    x34 = 0.099999994f;
                at<float>((uint32_t)p1 + 1744 + 4) = x34;
                slot::ParentLayoutObj(n1, (uint32_t)p1 + 3824, fr, xd, nd, 0x10e89f4u);
                w1 = vu.hget(2);
                goto L_10e8a50;
            }
            slot::charrootdyn_getRegularColFinderPosition((uint32_t)p1 + 1216, p1, p2, p1->p_0134, fr, xd, nd, 0x10e8a14u);
            slot::charrootdyn_getCollisionDB((uint32_t)p1 + 3616, p1->i32_0e38 + (p1->i16_0370 << 2), n1, (uint32_t)p1 + 1216, (uint32_t)p1 + 1232, p1->p_01c0, p1->f32_0e34, fr, xd, nd, 0x10e8a40u);
            slot::manager_sub_010E8560(n1, p1, fr, xd, nd, 0x10e8a4cu);
            w1 = vu.hget(2);
        }
        else
        {
            slot::GetGeometryPointerPosition(fr + 48, (uint32_t)p1 + 192, fr, xd, nd, 0x10e882cu);
            p4 = p1->p_0134;
            x35 = at<float>(fr + 52);
            x36 = at<float>(fr + 56);
            x37 = at<float>(fr + 60);
            x38 = p1->f32_06d4;
            x39 = p1->f32_06d8;
            p4->f32_0000 = vuadd(fin(at<float>(fr + 48)), fin(p1->f32_06d0));
            p4->f32_0004 = vuadd(fin(x35), fin(x38));
            p4->f32_0008 = vuadd(fin(x36), fin(x39));
            p4->f32_000c = x37;
            tick(8);
            n3 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
            tick(8);
            x40 = GetPointDistanceFromPlane(n3, p1->p_0134);
            p1->f32_06d4 = x40;
            p1->f32_06d8 = 0.0f;
            p1->f32_06d0 = 0.0f;
            x41 = fin(p2->f32_0000);
            x42 = fin(p2->f32_0004);
            x43 = fin(p2->f32_0008);
            x44 = fin(p2->f32_000c);
            x45 = vuadd(1.0f, 1.0f);
            at<float>(fr + 80) = vumul(vuadd(vumul(x42, x41), vumul(x44, x43)), x45);
            at<float>(fr + 84) = vuadd(vumul(vusub(vusub(0.0f, vumul(x41, x41)), vumul(x43, x43)), x45), 1.0f);
            at<float>(fr + 88) = vumul(vusub(vuadd(0.0f, vumul(x43, x42)), vumul(x41, x44)), x45);
            at<float>(fr + 92) = vusub(1.0f, 1.0f);
            p5 = p1->p_0134;
            x46 = p5->f32_0004;
            x47 = p5->f32_0008;
            x48 = p5->f32_000c;
            x49 = at<float>(fr + 84);
            x50 = at<float>(fr + 88);
            at<float>(fr + 64) = vusub(fin(p5->f32_0000), fin(at<float>(fr + 80)));
            at<float>(fr + 68) = vusub(fin(x46), fin(x49));
            at<float>(fr + 72) = vusub(fin(x47), fin(x50));
            at<float>(fr + 76) = x48;
            tick(8);
            n4 = charrootdyn_clipNoStopCollisionFinder(fr + 96, p1->p_0134, fr + 64, (uint32_t)p1 + 3616, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd);
            w1 = vu.hget(2);
            if (n4 != 0)
            {
                slot::CopyGeometryPointer((uint32_t)p1 + 192, fr + 96, xd, nd, 0x10e88dcu);
                goto L_10e8a50;
            }
        }
    }
    else
    {
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 3952, fr, xd, nd, 0x10e8788u);
        tick(8);
        n5 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
        tick(8);
        charrootdyn_getCompleteFittingYQFromYDir(p2, n5, p2, fr);
        x51 = p1->f32_040c;
        tick(8);
        charrootdyn_getNoLimitMode(fr + 32, p1);
        tick(8);
        charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit(fr, fr + 16, (uint32_t)p1 + 192, (uint32_t)p1 + 3616, p2, fr + 32, x51, x51, fr);
        tick(8);
        charrootdyn_getCompleteFittingYQFromYDir(p2, fr, p2, fr);
        tick(8);
        SetCharacterClassRootQuaternion(p1, p2, fr);
        tick(8);
        charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p2, p1->p_0134, (uint32_t)p1 + 192, fr, xd);
        w1 = vu.hget(2);
    }
L_10e8a50:;
    p6 = p1->p_013c;
    x52 = fin(p6->f32_0000);
    x53 = fin(p6->f32_0004);
    x54 = fin(p6->f32_0008);
    x55 = fin(p6->f32_000c);
    x56 = fin(p1->f32_0490);
    x57 = fin(p1->f32_0494);
    x58 = fin(p1->f32_0498);
    x59 = fin(p1->f32_049c);
    p7 = (uint32_t)p1 + 1136;
    at<float>(p7) = vuadd(vuadd(vumul(x56, x55), vumul(x52, x59)), vusub(vumul(x57, x54), vumul(x53, x58)));
    at<float>(p7 + 4) = vuadd(vuadd(vumul(x57, x55), vumul(x53, x59)), vusub(vumul(x58, x52), vumul(x54, x56)));
    at<float>(p7 + 8) = vuadd(vuadd(vumul(x58, x55), vumul(x54, x59)), vusub(vumul(x56, x53), vumul(x52, x57)));
    at<float>(p7 + 12) = vusub(vumul(x55, x59), vuadd(vuadd(vumul(x52, x56), vumul(x53, x57)), vumul(x54, x58)));
    p8 = p1->p_01c0;
    q1 = g::q_001e0f90;
    p1->q_0ab0 = q1;
    n6 = p8->i32_000c;
    n7 = n6 & 0x3ffffu;
    p9 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p8 + 12 - n7));
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        p10 = at<int32_t>(p9 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        p10 = 0;
    if (p10 == 0 || ((uint32_t)at<int32_t>(p10 + 20) >> 1 & 1) == 0)
        at<q128>((uint32_t)p1 + 2880) = q128{0, 0};
    else
    {
        at<float>(fr + 112) = at<float>(p10 + 24);
        at<float>(fr + 116) = at<float>(p10 + 28);
        w2 = at<uint64_t>(fr + 112);
        at<float>(fr + 120) = at<float>(p10 + 32);
        x60 = at<float>(p10 + 36);
        at<uint64_t>(fr + 96) = w2;
        at<float>(fr + 124) = x60;
        at<uint64_t>(fr + 104) = at<uint64_t>(fr + 120);
        q2 = at<q128>(fr + 96);
        p1->q_0b40 = q2;
        w1 = q2.hi;
    }
    p1->i32_0b50 = 0;
    vu.hset(2, w1);
    vu.hset(4, q1.hi);
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 2752, fr, x61, nd, 0x10e8b70u);
    p1->q_0b30 = q128{0, 0};
    r_f0 = x61;
    return (uint32_t)p1 + 2864;
}

// motrootdyn_parent_from_falldown (0x10e8ba8)
void motrootdyn_parent_from_falldown(gptr<S1623> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    int32_t n2{};
    if (p1->i32_0fbc == 0)
    {
        if (p1->p_0124 == 0)
        {
            const int32_t n1 = p1->i32_0f3c;
            n2 = n1 != 0 ? (uint32_t)p1 + 3824 : (uint32_t)0;
        }
        else
            n2 = (uint32_t)p1 + 192;
    }
    else
        n2 = (uint32_t)p1 + 3952;
    if (n2 == 0)
        return;
    uint32_t nd{};
    float xd{};
    slot::UpdateLayoutClassParentGeometry(p1, 0, 0, fr, xd, nd, 0x10e8c10u);
    slot::GetGeometryPointerQuatPos(fr + 64, n2, fr, xd, nd, 0x10e8c20u);
    slot::GetMatrixFromQuatPos(fr, fr + 64, xd, nd, 0x10e8c2cu);
    at<float>(fr + 96) = p1->f32_0a80;
    const gptr<S1105> p2 = p1->p_0134;
    at<float>(fr + 100) = p1->f32_0a84;
    const float x1 = p1->f32_0a88;
    at<float>(fr + 108) = 1.0f;
    at<float>(fr + 104) = x1;
    const float x2 = fin(at<float>(fr + 96));
    const float x3 = fin(at<float>(fr + 100));
    const float x4 = fin(at<float>(fr + 104));
    const float x5 = fin(at<float>(fr + 108));
    const uint32_t p3 = fr;
    const float x6 = at<float>(p3 + 4);
    const float x7 = at<float>(p3 + 8);
    const float x8 = at<float>(p3 + 12);
    const float x9 = at<float>(fr + 20);
    const float x10 = at<float>(fr + 24);
    const float x11 = at<float>(fr + 28);
    const float x12 = at<float>(fr + 36);
    const float x13 = at<float>(fr + 40);
    const float x14 = at<float>(fr + 44);
    const float x15 = at<float>(fr + 52);
    const float x16 = at<float>(fr + 56);
    const float x17 = at<float>(fr + 60);
    p2->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3)), x2), vumul(fin(at<float>(fr + 16)), x3)), vumul(fin(at<float>(fr + 32)), x4)), vumul(fin(at<float>(fr + 48)), x5));
    p2->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x6), x2), vumul(fin(x9), x3)), vumul(fin(x12), x4)), vumul(fin(x15), x5));
    p2->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x7), x2), vumul(fin(x10), x3)), vumul(fin(x13), x4)), vumul(fin(x16), x5));
    p2->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x8), x2), vumul(fin(x11), x3)), vumul(fin(x14), x4)), vumul(fin(x17), x5));
    const int32_t n3 = GetGeometryPointerSurfacePlane(n2, fr);
    const gptr<S1518> p4 = p1->p_013c;
    const float x18 = fin(p4->f32_0000);
    const float x19 = fin(p4->f32_0004);
    const float x20 = fin(p4->f32_0008);
    const float x21 = fin(p4->f32_000c);
    const float x22 = vumul(x18, x21);
    const float x23 = vuadd(1.0f, 1.0f);
    at<float>(fr + 112) = vuadd(vumul(vusub(vusub(0.0f, vumul(x19, x19)), vumul(x20, x20)), x23), 1.0f);
    at<float>(fr + 116) = vumul(vuadd(0.0f, vusub(vumul(x19, x18), vumul(x21, x20))), x23);
    at<float>(fr + 120) = vumul(vuadd(vumul(x18, x20), vumul(x19, x21)), x23);
    at<float>(fr + 124) = vusub(1.0f, 1.0f);
    const float x24 = fin(at<float>(fr + 112));
    const float x25 = fin(at<float>(fr + 116));
    const float x26 = fin(at<float>(fr + 120));
    const float x27 = fin(at<float>(n3));
    const float x28 = fin(at<float>(n3 + 4));
    const float x29 = fin(at<float>(n3 + 8));
    at<float>(fr + 96) = vusub(vumul(x25, x29), vumul(x28, x26));
    at<float>(fr + 100) = vusub(vumul(x26, x27), vumul(x29, x24));
    at<float>(fr + 104) = vusub(vumul(x24, x28), vumul(x27, x25));
    at<float>(fr + 108) = vusub(x22, x22);
    const float x30 = fin(at<float>(fr + 96));
    const float x31 = fin(at<float>(fr + 100));
    const float x32 = fin(at<float>(fr + 104));
    const float x33 = at<float>(fr + 108);
    const float x34 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x30, x30)), vumul(1.0f, vumul(x31, x31))), vumul(1.0f, vumul(x32, x32))));
    at<float>(fr + 96) = vumul(x30, x34);
    at<float>(fr + 100) = vumul(x31, x34);
    at<float>(fr + 104) = vumul(x32, x34);
    at<float>(fr + 108) = x33;
    const gptr<S1518> p5 = p1->p_013c;
    const float x35 = fin(p5->f32_0000);
    const float x36 = fin(p5->f32_0004);
    const float x37 = fin(p5->f32_0008);
    const float x38 = fin(p5->f32_000c);
    const float x39 = vumul(x35, x38);
    const float x40 = vuadd(1.0f, 1.0f);
    at<float>(fr + 144) = vumul(vusub(vumul(x37, x35), vumul(x38, x36)), x40);
    at<float>(fr + 148) = vumul(vuadd(vumul(x37, x36), x39), x40);
    at<float>(fr + 152) = vuadd(vumul(vusub(vusub(0.0f, vumul(x35, x35)), vumul(x36, x36)), x40), 1.0f);
    at<float>(fr + 156) = vusub(1.0f, 1.0f);
    vu.set(31, x39);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 128, fr + 96, fr + 144, fr + 112, fr, xd, nd, 0x10e8d6cu);
    const gptr<S1518> p6 = p1->p_013c;
    const float x41 = fin(at<float>(fr + 128));
    const float x42 = fin(at<float>(fr + 132));
    const float x43 = fin(at<float>(fr + 136));
    const float x44 = fin(at<float>(fr + 140));
    const float x45 = fin(p6->f32_0000);
    const float x46 = fin(p6->f32_0004);
    const float x47 = fin(p6->f32_0008);
    const float x48 = fin(p6->f32_000c);
    at<float>(fr + 128) = vuadd(vuadd(vumul(x45, x44), vumul(x41, x48)), vusub(vumul(x46, x43), vumul(x42, x47)));
    at<float>(fr + 132) = vuadd(vuadd(vumul(x46, x44), vumul(x42, x48)), vusub(vumul(x47, x41), vumul(x43, x45)));
    at<float>(fr + 136) = vuadd(vuadd(vumul(x47, x44), vumul(x43, x48)), vusub(vumul(x45, x42), vumul(x41, x46)));
    at<float>(fr + 140) = vusub(vumul(x44, x48), vuadd(vuadd(vumul(x41, x45), vumul(x42, x46)), vumul(x43, x47)));
    const float x49 = fin(at<float>(fr + 128));
    const float x50 = fin(at<float>(fr + 132));
    const float x51 = fin(at<float>(fr + 136));
    const float x52 = fin(at<float>(fr + 140));
    const float x53 = vuadd(1.0f, 1.0f);
    at<float>(fr + 160) = vumul(vuadd(vumul(x50, x49), vumul(x52, x51)), x53);
    at<float>(fr + 164) = vuadd(vumul(vusub(vusub(0.0f, vumul(x49, x49)), vumul(x51, x51)), x53), 1.0f);
    at<float>(fr + 168) = vumul(vusub(vuadd(0.0f, vumul(x51, x50)), vumul(x49, x52)), x53);
    at<float>(fr + 172) = vusub(1.0f, 1.0f);
    const float x54 = vuadd(0.0f, 1.0f);
    const float x55 = vumul(fin(at<float>(fr + 164)), fin(at<float>(n3 + 4)));
    const float x56 = vumul(fin(at<float>(fr + 168)), fin(at<float>(n3 + 8)));
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x56) | sx64(asint(at<float>(n3 + 12))) << 32;
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 160)), fin(at<float>(n3)))), vumul(x54, x55)), vumul(x54, x56))) | 0))) < 0.0f)
    {
        vu.hset(2, w1);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 176, -32768, g::a_001e0fa0, fr, xd, nd, 0x10e8e30u);
        const float x57 = fin(at<float>(fr + 128));
        const float x58 = fin(at<float>(fr + 132));
        const float x59 = fin(at<float>(fr + 136));
        const float x60 = fin(at<float>(fr + 140));
        const float x61 = fin(at<float>(fr + 176));
        const float x62 = fin(at<float>(fr + 180));
        const float x63 = fin(at<float>(fr + 184));
        const float x64 = fin(at<float>(fr + 188));
        at<float>(fr + 128) = vuadd(vuadd(vumul(x61, x60), vumul(x57, x64)), vusub(vumul(x62, x59), vumul(x58, x63)));
        at<float>(fr + 132) = vuadd(vuadd(vumul(x62, x60), vumul(x58, x64)), vusub(vumul(x63, x57), vumul(x59, x61)));
        at<float>(fr + 136) = vuadd(vuadd(vumul(x63, x60), vumul(x59, x64)), vusub(vumul(x61, x58), vumul(x57, x62)));
        at<float>(fr + 140) = vusub(vumul(x60, x64), vuadd(vuadd(vumul(x57, x61), vumul(x58, x62)), vumul(x59, x63)));
    }
    vu.hset(2, w1);
    SetLayoutClassRootQuaternion(p1, fr + 128, fr);
}

// manager_sub_010E9578 (0x10e9578)
void manager_sub_010E9578(gptr<S1105> p1, int32_t n1, gptr<S4287> p2, gptr<S4288> p3, gptr<S4289> p4, int32_t n2, gptr<S4291> p5, gptr<S3878> p6, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 368;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, xd{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{}, w3{};
    uint32_t nd{}, p7{}, p8{}, p9{};
    x3 = fin(x1);
    n3 = at<int32_t>(sp);
    q1 = p4->q_0000;
    at<int32_t>(fr + 256) = n2;
    at<q128>(fr + 32) = q1;
    at<float>(fr + 44) = 1.0f;
    x4 = fin(at<float>(fr + 32));
    x5 = fin(at<float>(fr + 36));
    x6 = fin(at<float>(fr + 40));
    x7 = fin(at<float>(fr + 44));
    x8 = p3->f32_0004;
    x9 = p3->f32_0008;
    x10 = vuadd(0.0f, 1.0f);
    x11 = vuadd(0.0f, 1.0f);
    x12 = vuadd(0.0f, 1.0f);
    x13 = fin(at<float>(n1 + 12));
    x14 = vumul(fin(at<float>(n1 + 4)), x12);
    x15 = vumul(fin(at<float>(n1 + 8)), x10);
    x16 = vumul(fin(at<float>(n1)), x11);
    x17 = vuadd(x14, vumul(0.0f, 0.0f));
    x18 = vuadd(x15, vumul(0.0f, 0.0f));
    x19 = vuadd(x16, vumul(0.0f, 0.0f));
    x20 = vuadd(x14, vumul(x17, x10));
    x21 = vuadd(x15, vumul(x18, x11));
    x22 = vuadd(x16, vumul(x19, x12));
    x23 = vumul(x17, x20);
    x24 = vumul(x18, x21);
    x25 = vumul(x19, x22);
    x26 = vumul(x18, x22);
    x27 = vumul(x19, x20);
    x28 = vumul(x17, x21);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x10, vuadd(vumul(x24, x12), vumul(x23, x10))), x4), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x13)), x12), vumul(0.0f, 0.0f)), x5)), vumul(vusub(x26, vumul(x20, x13)), x6)), vumul(fin(p3->f32_0000), x7));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x27, vumul(x21, x13)), x4), vumul(vusub(x11, vuadd(vumul(x25, x10), vumul(x24, x11))), x5)), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x13)), x10), vumul(0.0f, 0.0f)), x6)), vumul(fin(x8), x7));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x26, vumul(x20, x13)), x11), vumul(0.0f, 0.0f)), x4), vumul(vusub(x28, vumul(x22, x13)), x5)), vumul(vusub(x12, vuadd(vumul(x23, x11), vumul(x25, x12))), x6)), vumul(fin(x9), x7));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x4), vumul(0.0f, x5)), vumul(0.0f, x6)), vumul(1.0f, x7));
    x29 = fin(at<float>(fr + 32));
    x30 = fin(at<float>(fr + 36));
    x31 = fin(at<float>(fr + 40));
    x32 = at<float>(fr + 44);
    x33 = fin(x32);
    x34 = vuadd(0.0f, 1.0f);
    x35 = vuadd(0.0f, 1.0f);
    x36 = vuadd(0.0f, 1.0f);
    x37 = fin(at<float>(n1 + 12));
    x38 = vumul(fin(at<float>(n1 + 4)), x36);
    x39 = vumul(fin(at<float>(n1 + 8)), x34);
    x40 = vumul(fin(at<float>(n1)), x35);
    x41 = vuadd(x38, vumul(0.0f, 0.0f));
    x42 = vuadd(x39, vumul(0.0f, 0.0f));
    x43 = vuadd(x40, vumul(0.0f, 0.0f));
    x44 = vuadd(x38, vumul(x41, x34));
    x45 = vuadd(x39, vumul(x42, x35));
    x46 = vuadd(x40, vumul(x43, x36));
    x47 = vumul(x41, x44);
    x48 = vumul(x42, x45);
    x49 = vumul(x43, x46);
    x50 = vumul(x42, x46);
    x51 = vumul(x43, x44);
    x52 = vumul(x41, x45);
    x53 = vuadd(vuadd(vuadd(vumul(vusub(x51, vumul(x45, x37)), x29), vumul(vusub(x35, vuadd(vumul(x49, x34), vumul(x48, x35))), x30)), vumul(vuadd(vumul(vuadd(x52, vumul(x46, x37)), x34), vumul(0.0f, 0.0f)), x31)), vumul(0.0f, x33));
    x54 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x50, vumul(x44, x37)), x35), vumul(0.0f, 0.0f)), x29), vumul(vusub(x52, vumul(x46, x37)), x30)), vumul(vusub(x36, vuadd(vumul(x47, x35), vumul(x49, x36))), x31)), vumul(0.0f, x33));
    x55 = vuadd(vuadd(vuadd(vumul(0.0f, x29), vumul(0.0f, x30)), vumul(0.0f, x31)), vumul(1.0f, x33));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(vusub(x34, vuadd(vumul(x48, x36), vumul(x47, x34))), x29), vumul(vuadd(vumul(vuadd(x51, vumul(x45, x37)), x36), vumul(0.0f, 0.0f)), x30)), vumul(vusub(x50, vumul(x44, x37)), x31)), vumul(0.0f, x33));
    at<float>(fr + 52) = x53;
    at<float>(fr + 56) = x54;
    at<float>(fr + 60) = x55;
    x56 = p2->f32_0004;
    x57 = p2->f32_0008;
    x58 = p2->f32_000c;
    x59 = at<float>(fr + 52);
    x60 = at<float>(fr + 56);
    at<float>(fr) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 48)));
    at<float>(fr + 4) = vuadd(fin(x56), fin(x59));
    at<float>(fr + 8) = vuadd(fin(x57), fin(x60));
    at<float>(fr + 12) = x58;
    x61 = p4->f32_000c;
    vu.hset(2, q1.hi);
    vu.set(35, x32);
    vu.set(41, x53);
    vu.set(42, x54);
    vu.set(43, x55);
    vu.set(73, x8);
    vu.set(74, x9);
    vu.set(75, 1.0f);
    tick(8);
    n4 = ClipCollisionFinderWithKeep_VWallOnly(fr + 64, fr + 16, fr, n3, x61, fr);
    x62 = vu.get(31);
    x63 = vu.get(39);
    w1 = vu.hget(2);
    w2 = vu.hget(8);
    if (n4 == 0)
    {
        q2 = p2->q_0000;
        p1->q_0000 = q2;
        n5 = at<int32_t>(sp + 16);
        w1 = q2.hi;
    }
    else
    {
        x64 = at<float>(fr + 68);
        x65 = at<float>(fr + 72);
        x66 = at<float>(fr + 76);
        x67 = at<float>(fr + 52);
        x68 = at<float>(fr + 56);
        p1->f32_0000 = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr + 48)));
        p1->f32_0004 = vusub(fin(x64), fin(x67));
        p1->f32_0008 = vusub(fin(x65), fin(x68));
        p1->f32_000c = x66;
        n5 = at<int32_t>(sp + 16);
    }
    if (n5 != 0)
    {
        x69 = fin(at<float>(n1));
        x70 = fin(at<float>(n1 + 4));
        x71 = fin(at<float>(n1 + 8));
        x72 = fin(at<float>(n1 + 12));
        x73 = vumul(x69, x72);
        x74 = vuadd(1.0f, 1.0f);
        at<float>(fr + 192) = vumul(vuadd(vumul(x70, x69), vumul(x72, x71)), x74);
        at<float>(fr + 196) = vuadd(vumul(vusub(vusub(0.0f, vumul(x69, x69)), vumul(x71, x71)), x74), 1.0f);
        at<float>(fr + 200) = vumul(vusub(vuadd(0.0f, vumul(x71, x70)), x73), x74);
        at<float>(fr + 204) = vusub(1.0f, 1.0f);
        x75 = at<float>(fr + 196);
        x76 = at<float>(fr + 200);
        x77 = at<float>(fr + 204);
        at<float>(fr + 192) = vumul(fin(at<float>(fr + 192)), x3);
        at<float>(fr + 196) = vumul(fin(x75), x3);
        at<float>(fr + 200) = vumul(fin(x76), x3);
        at<float>(fr + 204) = x77;
        x78 = p1->f32_0004;
        x79 = p1->f32_0008;
        x80 = p1->f32_000c;
        x81 = at<float>(fr + 196);
        x82 = at<float>(fr + 200);
        at<float>(fr + 208) = vusub(fin(p1->f32_0000), fin(at<float>(fr + 192)));
        at<float>(fr + 212) = vusub(fin(x78), fin(x81));
        at<float>(fr + 216) = vusub(fin(x79), fin(x82));
        at<float>(fr + 220) = x80;
        x83 = at<float>(fr + 40);
        n6 = at<int32_t>(sp + 8);
        vu.hset(2, w1);
        vu.set(31, x73);
        tick(8);
        n7 = charrootdyn_getCyclicCollisionDetectZY(fr + 112, fr + 208, n1, 4, n6, x83, fr, xd);
        x62 = vu.get(31);
        x63 = vu.get(39);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        n8 = at<int32_t>(sp + 16);
        if (n7 == 0)
            n9 = 0;
        else
        {
            n10 = slot::dyn(n8, fr + 112, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10e97e0u);
            w1 = vu.hget(2);
            w2 = vu.hget(8);
            x62 = vu.get(31);
            x63 = vu.get(39);
            if (n10 == 0)
                n9 = 0;
            else
            {
                slot::UnlinkSecureParentInfo(p6, fr, xd, nd, 0x10e97f0u);
                slot::LinkSecureParentInfoByGP(p6, fr + 112, fr, xd, nd, 0x10e97fcu);
                n9 = 1;
            }
        }
        if (n9 != 0)
        {
            n11 = at<int32_t>(fr + 256);
            goto L_10e9988;
        }
        if (p6->i32_004c != 0)
        {
            x84 = p4->f32_0008;
            at<float>(fr + 36) = x1;
            at<float>(fr + 44) = 0.0f;
            at<float>(fr + 32) = 0.0f;
            at<float>(fr + 40) = -x84;
            p7 = fr + 32;
            x85 = fin(at<float>(p7));
            x86 = fin(at<float>(p7 + 4));
            x87 = fin(at<float>(p7 + 8));
            x88 = fin(at<float>(p7 + 12));
            x89 = vuadd(0.0f, 1.0f);
            x90 = vuadd(0.0f, 1.0f);
            x91 = vuadd(0.0f, 1.0f);
            x92 = fin(at<float>(n1 + 12));
            x93 = vumul(fin(at<float>(n1 + 4)), x91);
            x94 = vumul(fin(at<float>(n1 + 8)), x89);
            x95 = vumul(fin(at<float>(n1)), x90);
            x96 = vuadd(x93, vumul(0.0f, 0.0f));
            x97 = vuadd(x94, vumul(0.0f, 0.0f));
            x98 = vuadd(x95, vumul(0.0f, 0.0f));
            x99 = vuadd(x93, vumul(x96, x89));
            x100 = vuadd(x94, vumul(x97, x90));
            x101 = vuadd(x95, vumul(x98, x91));
            x102 = vumul(x96, x99);
            x103 = vumul(x97, x100);
            x104 = vumul(x98, x101);
            x105 = vumul(x97, x101);
            x106 = vumul(x98, x99);
            x107 = vumul(x96, x100);
            p8 = fr + 48;
            at<float>(p8) = vuadd(vuadd(vuadd(vumul(vusub(x89, vuadd(vumul(x103, x91), vumul(x102, x89))), x85), vumul(vuadd(vumul(vuadd(x106, vumul(x100, x92)), x91), vumul(0.0f, 0.0f)), x86)), vumul(vusub(x105, vumul(x99, x92)), x87)), vumul(0.0f, x88));
            at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x106, vumul(x100, x92)), x85), vumul(vusub(x90, vuadd(vumul(x104, x89), vumul(x103, x90))), x86)), vumul(vuadd(vumul(vuadd(x107, vumul(x101, x92)), x89), vumul(0.0f, 0.0f)), x87)), vumul(0.0f, x88));
            at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x105, vumul(x99, x92)), x90), vumul(0.0f, 0.0f)), x85), vumul(vusub(x107, vumul(x101, x92)), x86)), vumul(vusub(x91, vuadd(vumul(x102, x90), vumul(x104, x91))), x87)), vumul(0.0f, x88));
            at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x85), vumul(0.0f, x86)), vumul(0.0f, x87)), vumul(1.0f, x88));
            slot::GetGeometryPointerPosition(fr + 224, p6, fr, xd, nd, 0x10e98b4u);
            x63 = vu.get(39);
            w2 = vu.hget(8);
            x108 = at<float>(fr + 228);
            x109 = at<float>(fr + 232);
            x110 = at<float>(fr + 236);
            x111 = at<float>(fr + 52);
            x112 = at<float>(fr + 56);
            at<float>(fr + 224) = vuadd(fin(at<float>(fr + 224)), fin(at<float>(fr + 48)));
            at<float>(fr + 228) = vuadd(fin(x108), fin(x111));
            at<float>(fr + 232) = vuadd(fin(x109), fin(x112));
            at<float>(fr + 236) = x110;
            x113 = fin(at<float>(n1));
            x114 = fin(at<float>(n1 + 4));
            x115 = fin(at<float>(n1 + 8));
            x116 = fin(at<float>(n1 + 12));
            x117 = vuadd(1.0f, 1.0f);
            at<float>(fr + 240) = vuadd(vumul(vusub(vusub(0.0f, vumul(x114, x114)), vumul(x115, x115)), x117), 1.0f);
            at<float>(fr + 244) = vumul(vuadd(0.0f, vusub(vumul(x114, x113), vumul(x116, x115))), x117);
            at<float>(fr + 248) = vumul(vuadd(vumul(x113, x115), vumul(x114, x116)), x117);
            at<float>(fr + 252) = vusub(1.0f, 1.0f);
            tick(8);
            CompletePlaneD(fr + 240, fr + 224);
            tick(8);
            GetPlaneFittingPoint(p1, fr + 240, p1);
            x118 = fin(at<float>(n1));
            x119 = fin(at<float>(n1 + 4));
            x120 = fin(at<float>(n1 + 8));
            x121 = fin(at<float>(n1 + 12));
            x62 = vumul(x118, x121);
            x122 = vuadd(1.0f, 1.0f);
            at<float>(fr + 240) = vumul(vusub(vumul(x120, x118), vumul(x121, x119)), x122);
            at<float>(fr + 244) = vumul(vuadd(vumul(x120, x119), x62), x122);
            at<float>(fr + 248) = vuadd(vumul(vusub(vusub(0.0f, vumul(x118, x118)), vumul(x119, x119)), x122), 1.0f);
            at<float>(fr + 252) = vusub(1.0f, 1.0f);
            tick(8);
            CompletePlaneD(fr + 240, fr + 224);
            tick(8);
            GetPlaneFittingPoint(p1, fr + 240, p1);
            w1 = vu.hget(2);
        }
    }
    n11 = at<int32_t>(fr + 256);
L_10e9988:;
    x123 = fin(at<float>(n11));
    if (x123 < 1.0f)
    {
        x124 = padd(x123, fin(x2));
        p9 = at<int32_t>(fr + 256);
        if (x124 > 1.0f)
            at<float>(p9) = 1.0f;
        else
            at<float>(n11) = x124;
        x125 = p5->f32_001c;
        x126 = p5->f32_0024;
        x127 = p5->f32_0020;
        at<float>(fr + 240) = p5->f32_0018;
        at<float>(fr + 244) = x125;
        at<float>(fr + 248) = x127;
        at<float>(fr + 252) = x126;
        w3 = at<uint64_t>(fr + 248);
        at<uint64_t>(fr + 224) = at<uint64_t>(fr + 240);
        at<uint64_t>(fr + 232) = w3;
        x128 = fin(at<float>(at<int32_t>(fr + 256)));
        x129 = at<float>(fr + 228);
        x130 = at<float>(fr + 232);
        x131 = p4->f32_0004;
        x132 = p4->f32_0008;
        x133 = vusub(1.0f, x128);
        x63 = vuadd(vumul(fin(at<float>(fr + 236)), x128), vumul(fin(p4->f32_000c), x133));
        p4->f32_0000 = vuadd(vumul(fin(at<float>(fr + 224)), x128), vumul(fin(p4->f32_0000), x133));
        p4->f32_0004 = vuadd(vumul(fin(x129), x128), vumul(fin(x131), x133));
        p4->f32_0008 = vuadd(vumul(fin(x130), x128), vumul(fin(x132), x133));
        p4->f32_000c = x63;
        x62 = asfloat((uint32_t)(w2 >> 32));
    }
    vu.set(31, x62);
    vu.set(39, x63);
    vu.hset(2, w1);
}

// motrootdyn_changehcol_from_xz (0x10eb438)
void motrootdyn_changehcol_from_xz(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10eb454u);
    if (at<int32_t>(p1 + 4028) == 0)
    {
        vu.hset(2, w1);
        return;
    }
    const int32_t n2 = GetGeometryPointerSurfacePlane(p1 + 192, fr);
    const int32_t n3 = GetGeometryPointerSurfacePlane(p1 + 3952, fr);
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vumul(fin(at<float>(n2 + 4)), fin(at<float>(n3 + 4)));
    float x6{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(n2)), fin(at<float>(n3)))), vumul(x1, x2)), vumul(x1, vumul(fin(at<float>(n2 + 8)), fin(at<float>(n3 + 8)))))) | 0))) - 1.0f >= 0.0f)
    {
        const float x3 = vuadd(0.0f, 1.0f);
        const float x4 = vumul(fin(at<float>(n2 + 4)), fin(at<float>(n3 + 4)));
        const float x5 = vumul(fin(at<float>(n2 + 8)), fin(at<float>(n3 + 8)));
        x6 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(n2)), fin(at<float>(n3)))), vumul(x3, x4)), vumul(x3, x5))) | 0))) - 1.0f;
        w1 = (uint64_t)(uint32_t)asint(x5) | sx64(asint(at<float>(n3 + 12))) << 32;
    }
    else
    {
        const float x7 = vuadd(0.0f, 1.0f);
        const float x8 = vumul(fin(at<float>(n2 + 4)), fin(at<float>(n3 + 4)));
        const float x9 = vumul(fin(at<float>(n2 + 8)), fin(at<float>(n3 + 8)));
        x6 = -(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(n2)), fin(at<float>(n3)))), vumul(x7, x8)), vumul(x7, x9))) | 0))) - 1.0f);
        w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(at<float>(n3 + 12))) << 32;
    }
    if (x6 >= 0.0009999999f)
    {
        vu.hset(2, w1);
        return;
    }
    vu.hset(2, w1);
    slot::ParentLayoutObj(n1, p1 + 3952, fr + 32, xd, nd, 0x0u);
}

// motrootdyn_startxzfit_common (0x10eb568)
int32_t motrootdyn_startxzfit_common(gptr<S4294> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    const gptr<S9687> p2 = p1->p_013c;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = fin(p1->f32_0490);
    const float x6 = fin(p1->f32_0494);
    const float x7 = fin(p1->f32_0498);
    const float x8 = fin(p1->f32_049c);
    p1->f32_0470 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p1->f32_0474 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    p1->f32_0478 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    p1->f32_047c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    const uint32_t p3 = p1->i32_01c0;
    q128 q1 = g::q_001e0f90;
    p1->q_0ab0 = q1;
    const uint32_t n1 = at<int32_t>(p3 + 12);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 12 - n2));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (p5 == 0 || ((uint32_t)at<int32_t>(p5 + 20) >> 1 & 1) == 0)
        at<q128>((uint32_t)p1 + 2880) = q128{0, 0};
    else
    {
        at<float>(fr + 16) = at<float>(p5 + 24);
        at<float>(fr + 20) = at<float>(p5 + 28);
        const uint64_t w2 = at<uint64_t>(fr + 16);
        at<float>(fr + 24) = at<float>(p5 + 32);
        const float x9 = at<float>(p5 + 36);
        at<uint64_t>(fr) = w2;
        at<float>(fr + 28) = x9;
        at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
        q128 q2 = at<q128>(fr);
        p1->q_0b40 = q2;
        w1 = q2.hi;
    }
    p1->i32_0b50 = 0;
    vu.hset(2, w1);
    vu.hset(4, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 2752, fr, xd, nd, 0x10eb698u);
    p1->q_0b30 = q128{0, 0};
    return (uint32_t)p1 + 2864;
}

// motrootdyn_startxzfit_from_falldown (0x10eb6b0)
int32_t motrootdyn_startxzfit_from_falldown(int32_t n1, gptr<S1623> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    motrootdyn_parent_from_falldown(p1, fr);
    float x1{};
    const int32_t n2 = motrootdyn_startxzfit(n1, p1, sp, x1);
    r_f0 = x1;
    return n2;
}

// motrootdyn_startxzfit_from_edgepoint (0x10eb6f8)
int32_t motrootdyn_startxzfit_from_edgepoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float xd{};
    uint32_t nd{};
    slot::CopyGeometryPointer(fr, n2 + 192, xd, nd, 0x10eb724u);
    slot::charrootdyn_updateCharacterClassParentGeometry(n2, g::a_001e0fd0, n2 + 1744, fr, xd, nd, 0x10eb738u);
    float x1{};
    const int32_t n3 = slot::manager_sub_010E9260(n1, n2, fr, fr, x1, nd, 0x10eb74cu);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startxzfit_from_pendulum (0x10eb7e8)
int32_t motrootdyn_startxzfit_from_pendulum(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float xd{};
    uint32_t nd{};
    slot::CopyGeometryPointer(fr, n2 + 192, xd, nd, 0x10eb814u);
    slot::charrootdyn_updateCharacterClassParentGeometry(n2, g::a_001e0fd0, n2 + 3088, fr, xd, nd, 0x10eb828u);
    float x1{};
    const int32_t n3 = slot::manager_sub_010E9260(n1, n2, fr, fr, x1, nd, 0x10eb83cu);
    r_f0 = x1;
    return n3;
}

// xzfit (0x10eb858)
int32_t xzfit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::GetAnimationClass(n1, fr, xd, nd, 0x10eb8acu);
    float x4{};
    const int32_t n6 = slot::manager_sub_010EA718(n1, n2, n3, n4, n5, x1, x2, x3, sp, x4, nd, 0x0u);
    r_f0 = x4;
    return n6;
}

// GetChildGroupManagerClass (0x10eb918)
int32_t GetChildGroupManagerClass(gptr<S1105> p1)
{
    const int32_t n1 = p1->u8_0008;
    int32_t n3{};
    if (n1 == 13)
    {
        const int32_t n2 = GetScriptAnimationClass(p1);
        n3 = n2 + 800;
    }
    else
    {
        if (n1 != 22)
            return 0;
        const int32_t n4 = GetScrLwsOriClass(p1);
        n3 = n4 + 4592;
    }
    return n3;
}

// InitChildGroupManagerObj (0x10eb968)
void InitChildGroupManagerObj(gptr<S1105> p1)
{
    int32_t n1{}, n2{}, n3{}, n4{};
    n1 = p1->u8_0008;
    if (n1 == 13)
    {
        n2 = GetScriptAnimationClass(p1);
        n3 = n2 + 800;
    }
    else
    {
        if (n1 != 22)
        {
            n3 = 0;
            goto L_10eb9b0;
        }
        n4 = GetScrLwsOriClass(p1);
        n3 = n4 + 4592;
    }
L_10eb9b0:;
    at<int8_t>(n3) = 0;
    isysInitGroup(n3 + 2);
}

// FlushChildGroupManagerObj (0x10eba40)
float FlushChildGroupManagerObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->u8_0008;
    int32_t n3{};
    if (n1 == 13)
    {
        tick(8);
        const int32_t n2 = GetScriptAnimationClass(p1);
        n3 = n2 + 800;
    }
    else if (n1 == 22)
    {
        tick(8);
        const int32_t n4 = GetScrLwsOriClass(p1);
        n3 = n4 + 4592;
    }
    else
        n3 = 0;
    int32_t n11{}, n6{}, n10{}, n7{}, n5{}, n9{}, n8{};
    uint32_t nd{};
    float x1{};
    slot::isysDeleteGroupAllObj(n3 + 2, n5, n6, n7, n8, n9, n10, n11, fr, x1, nd, 0x10eba94u);
    at<int8_t>(n3) = 0;
    return x1;
}

// ExecChildGroupManagerObj (0x10ebaa8)
float ExecChildGroupManagerObj(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{}, n6{}, n5{}, n11{}, n12{}, n10{}, n7{}, n13{}, n9{}, n8{}, n14{}, n15{};
    float x1{}, xd{};
    uint32_t nd{};
    n2 = p1->u8_0008;
    if (n2 == 13)
    {
        tick(8);
        n3 = GetScriptAnimationClass(p1);
        n4 = n3 + 800;
    }
    else
    {
        if (n2 != 22)
        {
            n6 = at<int8_t>(0x0u);
            n4 = 0;
            goto L_10ebb08;
        }
        tick(8);
        n5 = GetScrLwsOriClass(p1);
        n4 = n5 + 4592;
    }
    n6 = at<int8_t>(n4);
L_10ebb08:;
    if (n6 == 0)
        return x1;
    n13 = slot::isysGroupForFirst(n4 + 2, 0, n7, n8, n9, n10, n11, n12, fr, xd, nd, 0x10ebb20u);
    if (n13 == 0)
        n14 = 0;
    else
    {
        n14 = at<int32_t>(n13);
        for (;;)
        {
            tick(32);
            slot::dyn(n1, n14, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10ebb38u);
            n15 = slot::isysGroupForNext(n13, xd, nd, 0x10ebb44u);
            if (n15 == 0)
                break;
            n14 = at<int32_t>(n15);
            n13 = n15;
        }
    }
    if (n14 != 0)
        slot::isysGroupForExit(n14, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ebb64u);
    slot::isysDeleteGroupAllObj(n4 + 2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10ebb6cu);
    at<int8_t>(n4) = 0;
    return x1;
}

// GetDemoOrientNext (0x10ebb90)
int32_t GetDemoOrientNext(gptr<S4301> p1)
{
    const gptr<S9688> p2 = p1->p_0010;
    const int32_t n1 = p2->i32_0000 & 0x3ffffu;
    const int32_t n2 = p1->i32_0014;
    const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t n4 = p2->i32_0000;
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n5));
    int32_t n6{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    if ((n2 - n6 >> 2) * -1431655765 >= n3 - 1)
        return 0;
    p1->i32_0014 = n2 + 12;
    return n2 + 12;
}

// SetDemoMotionOrientInfo (0x10ebc80)
gptr<S9689> SetDemoMotionOrientInfo(gptr<S4309> p1, gptr<S3730> p2, gptr<S1105> p3)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    if (p2 == 0)
    {
        p1->i32_0010 = 0;
        p1->p_0014 = 0;
        q128 q1 = g::q_001e0fd0;
        p1->q_0000 = q1;
        w1 = q1.hi;
        vu.hset(2, w1);
        return 0;
    }
    p1->i32_0010 = p2;
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    int32_t n3{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n3 = 0;
    p1->p_0014 = n3;
    const uint32_t n4 = p2->i32_0000;
    const int32_t n5 = n4 & 0x3ffffu;
    const int32_t n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n5));
    if (n6 == 0)
    {
        vu.hset(2, w1);
        return 0;
    }
    const int32_t n7 = n4 & 0x3ffffu;
    const int32_t n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n7));
    if (n8 == g::i32_001e0ed4)
    {
        vu.hset(2, w1);
        return 0;
    }
    const gptr<S9689> p5 = p1->p_0014;
    const int32_t n9 = p5->i32_0000 & 0x3ffffu;
    const int32_t n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p5 - n9));
    if (n10 == g::i32_001e0ed4)
    {
        vu.hset(2, w1);
        return 0;
    }
    q128 q2 = p3->q_0000;
    p1->q_0000 = q2;
    vu.hset(3, q2.hi);
    return p5;
}

// manager_sub_010EBDB0 (0x10ebdb0)
void manager_sub_010EBDB0(gptr<S4310> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 208;
    uint64_t w1{}, w2{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    gptr<S9690> p2{};
    uint32_t p3{}, n5{}, p4{}, p5{}, p6{}, p7{}, p8{};
    bool b1{};
    lib::memset(fr, 0, 144);
    w1 = vu.hget(2);
    if (n1 <= 0)
    {
        x5 = 0.0f;
        n3 = 0;
    }
    else
    {
        p2 = p1->p_00a4;
        x6 = p2->f32_0070;
        x5 = xadd(x6, 0.0f);
        p2->f32_0074 = x6;
        if (xle(1.0f, x5))
        {
            n3 = 1;
            goto L_10ebe60;
        }
        n4 = 0;
        for (;;)
        {
            if (n4 + 1 >= n1)
            {
                n3 = n4 + 1;
                goto L_10ebe58;
            }
            p3 = at<int32_t>((n4 + 1 << 2) + (uint32_t)p1 + 164);
            x7 = xmul(at<float>(p3 + 112), xsub(1.0f, x5));
            x5 = xadd(x5, x7);
            at<float>(p3 + 116) = x7;
            if (xle(1.0f, x5))
                break;
            n4 += 1;
        }
        n3 = n4 + 2;
    }
L_10ebe58:;
L_10ebe60:;
    if (xlt(x5, 1.0f))
    {
        at<int32_t>((n3 << 2) + (uint32_t)p1 + 164) = p1;
        p1->f32_0074 = xsub(1.0f, x5);
        n3 += 1;
    }
    if (n3 > 0)
    {
        n5 = 160;
        for (;;)
        {
            x8 = at<float>(fr + 88);
            p4 = at<int32_t>((uint32_t)p1 + 4 + n5);
            x9 = at<float>(fr + 92);
            x10 = at<float>(p4 + 116);
            at<int32_t>(fr + 68) = at<int32_t>(p4 + 68);
            x11 = at<float>(fr + 100);
            x12 = at<float>(fr + 104);
            at<int32_t>(fr + 124) = at<int32_t>(p4 + 124);
            x13 = at<float>(fr + 108);
            x14 = at<float>(fr + 96);
            at<int32_t>(fr + 120) = at<int32_t>(p4 + 120);
            at<float>(fr + 88) = xadd(x8, xmul(at<float>(p4 + 88), x10));
            at<float>(fr + 92) = xadd(x9, xmul(at<float>(p4 + 92), x10));
            at<float>(fr + 100) = xadd(x11, xmul(at<float>(p4 + 100), x10));
            at<float>(fr + 104) = xadd(x12, xmul(at<float>(p4 + 104), x10));
            at<float>(fr + 108) = xadd(x13, xmul(at<float>(p4 + 108), x10));
            at<float>(fr + 96) = xadd(x14, xmul(at<float>(p4 + 96), x10));
            if ((at<int32_t>(p4 + 64) & 0xcu) == 0)
                at<q128>(fr + 144) = q128{0, 0};
            else
            {
                w2 = g::u64_01193988;
                at<uint64_t>(fr + 160) = at<uint64_t>(g::a_01193980);
                at<uint64_t>(fr + 168) = w2;
                p5 = fr + 160;
                x15 = at<float>(p5);
                x16 = at<float>(p5 + 4);
                x17 = at<float>(p5 + 8);
                x1 = at<float>(p5 + 12);
                x18 = vx::add(0.0f, 1.0f);
                x19 = vx::add(0.0f, 1.0f);
                x20 = vx::add(0.0f, 1.0f);
                x21 = at<float>(p4 + 28);
                x22 = vx::mul(at<float>(p4 + 20), x20);
                x23 = vx::mul(at<float>(p4 + 24), x18);
                x24 = vx::mul(at<float>(p4 + 16), x19);
                x25 = vx::add(x22, vx::mul(0.0f, 0.0f));
                x26 = vx::add(x23, vx::mul(0.0f, 0.0f));
                x27 = vx::add(x24, vx::mul(0.0f, 0.0f));
                x28 = vx::add(x22, vx::mul(x25, x18));
                x29 = vx::add(x23, vx::mul(x26, x19));
                x30 = vx::add(x24, vx::mul(x27, x20));
                x31 = vx::mul(x25, x28);
                x32 = vx::mul(x26, x29);
                x33 = vx::mul(x27, x30);
                x34 = vx::mul(x26, x30);
                x35 = vx::mul(x27, x28);
                x36 = vx::mul(x25, x29);
                x2 = vx::add(vx::add(vx::add(vx::mul(vx::sub(x35, vx::mul(x29, x21)), x15), vx::mul(vx::sub(x19, vx::add(vx::mul(x33, x18), vx::mul(x32, x19))), x16)), vx::mul(vx::add(vx::mul(vx::add(x36, vx::mul(x30, x21)), x18), vx::mul(0.0f, 0.0f)), x17)), vx::mul(0.0f, x1));
                x3 = vx::add(vx::add(vx::add(vx::mul(vx::add(vx::mul(vx::add(x34, vx::mul(x28, x21)), x19), vx::mul(0.0f, 0.0f)), x15), vx::mul(vx::sub(x36, vx::mul(x30, x21)), x16)), vx::mul(vx::sub(x20, vx::add(vx::mul(x31, x19), vx::mul(x33, x20))), x17)), vx::mul(0.0f, x1));
                x4 = vx::add(vx::add(vx::add(vx::mul(0.0f, x15), vx::mul(0.0f, x16)), vx::mul(0.0f, x17)), vx::mul(1.0f, x1));
                p6 = fr + 160;
                at<float>(p6) = vx::add(vx::add(vx::add(vx::mul(vx::sub(x18, vx::add(vx::mul(x32, x20), vx::mul(x31, x18))), x15), vx::mul(vx::add(vx::mul(vx::add(x35, vx::mul(x29, x21)), x20), vx::mul(0.0f, 0.0f)), x16)), vx::mul(vx::sub(x34, vx::mul(x28, x21)), x17)), vx::mul(0.0f, x1));
                at<float>(p6 + 4) = x2;
                at<float>(p6 + 8) = x3;
                at<float>(p6 + 12) = x4;
                p7 = fr + 160;
                x37 = at<float>(p7 + 12);
                x38 = vx::add(0.0f, 1.0f);
                x39 = vx::mul(at<float>(n2 + 4), at<float>(p7 + 4));
                x40 = vx::mul(at<float>(n2 + 8), at<float>(p7 + 8));
                x41 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(n2), at<float>(p7))), vx::mul(x38, x39)), vx::mul(x38, x40))) | 0));
                b1 = xlt(x41, 0.0f);
                if (!b1)
                {
                    x42 = xmul(xmul(x10, xsub(1.0f, x41)), 0.5f);
                    x10 = xadd(xmul(xmul(x10, x41), 0.5f), 0.5f);
                }
                else
                {
                    if (b1)
                        x41 = -x41;
                    x42 = xadd(xmul(xmul(x10, x41), 0.5f), 0.5f);
                    x10 = xmul(xmul(x10, xsub(1.0f, x41)), 0.5f);
                }
                at<float>(fr + 144) = xmul((float)at<uint8_t>(p4 + 81), x42);
                at<float>(fr + 148) = xmul((float)at<uint8_t>(p4 + 82), x42);
                at<float>(fr + 152) = xmul((float)at<uint8_t>(p4 + 83), x42);
                w1 = (uint64_t)(uint32_t)asint(x40) | sx64(asint(x37)) << 32;
            }
            x43 = xadd(at<float>(fr + 144), xadd(xmul((float)at<uint8_t>(p4 + 78), x10), (float)at<uint8_t>(fr + 78)));
            at<float>(fr + 144) = x43;
            if (xlt(255.0f, x43))
                at<float>(fr + 144) = 255.0f;
            x44 = xadd(at<float>(fr + 148), xadd(xmul((float)at<uint8_t>(p4 + 79), x10), (float)at<uint8_t>(fr + 79)));
            at<float>(fr + 148) = x44;
            if (xlt(255.0f, x44))
                at<float>(fr + 148) = 255.0f;
            x45 = xadd(at<float>(fr + 152), xadd(xmul((float)at<uint8_t>(p4 + 80), x10), (float)at<uint8_t>(fr + 80)));
            at<float>(fr + 152) = x45;
            if (xlt(255.0f, x45))
                at<float>(fr + 152) = 255.0f;
            x46 = at<float>(fr + 144);
            if (!xle(2.1474836e+09f, x46))
            {
                n6 = toint(x46);
                x47 = at<float>(fr + 148);
            }
            else
            {
                n6 = toint(xsub(x46, 2.1474836e+09f)) | 0x80000000u;
                x47 = at<float>(fr + 148);
            }
            at<int8_t>(fr + 78) = n6;
            if (!xle(2.1474836e+09f, x47))
            {
                n7 = toint(x47);
                x48 = at<float>(fr + 152);
            }
            else
            {
                n7 = toint(xsub(x47, 2.1474836e+09f)) | 0x80000000u;
                x48 = at<float>(fr + 152);
            }
            at<int8_t>(fr + 79) = n7;
            n8 = !xle(2.1474836e+09f, x48) ? int32_t(toint(x48)) : int32_t(toint(xsub(x48, 2.1474836e+09f)) | 0x80000000u);
            at<int8_t>(fr + 80) = n8;
            if (n3 - 1 == 0)
                break;
            n5 += 4;
            n3 -= 1;
        }
    }
    vu.hset(2, w1);
    n9 = getFogNearDist();
    at<float>(n9) = at<float>(fr + 88);
    n10 = getFogFarDist();
    at<float>(n10) = at<float>(fr + 92);
    n11 = getFogNearRate();
    at<float>(n11) = at<float>(fr + 100);
    n12 = getFogFarRate();
    at<float>(n12) = at<float>(fr + 104);
    n13 = getFogOffset();
    at<float>(n13) = asfloat((uint32_t)toint(at<float>(fr + 96)));
    n14 = getFogColorR();
    at<int32_t>(n14) = at<uint8_t>(fr + 78);
    n15 = getFogColorG();
    at<int32_t>(n15) = at<uint8_t>(fr + 79);
    n16 = getFogColorB();
    n17 = linked<0x10ec268u, 0x10ec26cu>();
    at<int32_t>(n16) = at<uint8_t>(fr + 80);
    p8 = g::i32_001e0ed4 != n17 ? n17 : 0;
    if ((at<int32_t>(fr + 124) & 2) != 0)
    {
        n18 = getFogUnderWater();
        at<int32_t>(n18) = 1;
    }
    if (p8 != 0)
    {
        n19 = at<int32_t>(p8 + 16);
        n20 = at<int32_t>(fr + 120);
        if (n19 != 0)
        {
            if (n20 == -1)
                goto L_10ec2d4;
            fsEffectSetParam(n19 + n20 * 96);
        }
    }
L_10ec2d4:;
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.hset(2, w1);
}

// ExecFogColMan (0x10ec2e8)
uint64_t ExecFogColMan(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 192;
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n22{}, n24{}, n25{}, n26{}, n23{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n39{}, n40{};
    uint32_t n3{}, nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, n18{}, p7{}, p8{}, p9{}, n27{}, p10{}, n38{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    q128 q1{}, q2{};
    tick(8);
    n2 = getFogUnderWater();
    at<int32_t>(n2) = 0;
    n3 = g::i32_01215f10;
    if ((n3 & 3) != 0)
    {
        if ((n3 & 2) != 0)
        {
            n4 = slot::isysGroupForFirst(18964256, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ec354u);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n4 == 0)
                n5 = 0;
            else
            {
                p1 = at<int32_t>(n4);
                for (;;)
                {
                    tick(32);
                    p2 = at<uint8_t>(p1 + 8) == 24 ? p1 + 32 : (uint32_t)0;
                    if ((at<int32_t>(p2 + 64) & 0x2000u) != 0)
                    {
                        at<int32_t>(p2 + 64) = 0;
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        slot::isysAddGroupWithLinkParam(p1, 18964248, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ec3a4u);
                        tick(8);
                        _isysDeleteGroup(p1, 18964256, 0, fr, xd);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                    }
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    n6 = slot::isysGroupForNext(n4, xd, nd, 0x10ec3c0u);
                    if (n6 == 0)
                    {
                        n5 = p1;
                        break;
                    }
                    p1 = at<int32_t>(n6);
                    n4 = n6;
                }
            }
            if (n5 != 0)
            {
                slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ec3dcu);
                goto L_10ec3f0;
            }
        }
L_10ec3f0:;
        g::i32_01215f14 = 0;
        n7 = slot::isysGroupForFirst(18964256, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ec3fcu);
        w3 = vu.hget(2);
        w4 = vu.hget(3);
        if (n7 == 0)
        {
            n8 = 0;
            n9 = 0;
        }
        else
        {
            n10 = 0;
            for (;;)
            {
                tick(32);
                n8 = at<int32_t>(n7);
                vu.hset(2, w3);
                vu.hset(3, w4);
                n11 = slot::isysGroupForNext(n7, xd, nd, 0x10ec418u);
                if (n11 == 0)
                {
                    n9 = n10 + 1;
                    break;
                }
                n7 = n11;
                n10 += 1;
            }
        }
        if (n8 != 0)
            slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ec430u);
        g::i32_01215f14 = n9;
    }
    n12 = slot::get_camera_position(n1, xd, nd, 0x10ec440u);
    q1 = at<q128>(n12);
    at<q128>(fr) = q1;
    vu.hset(3, q1.hi);
    n13 = slot::get_camera_direction(n1, xd, nd, 0x10ec458u);
    q2 = at<q128>(n13);
    at<q128>(fr + 16) = q2;
    vu.hset(3, q2.hi);
    n14 = slot::isysGroupForFirst(18964256, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ec46cu);
    w5 = vu.hget(2);
    w6 = vu.hget(3);
    if (n14 == 0)
    {
        n15 = 0;
        n16 = 0;
    }
    else
    {
        p3 = at<int32_t>(n14);
        n17 = 18964260;
        n16 = 0;
        for (;;)
        {
            tick(32);
            p4 = at<uint8_t>(p3 + 8) == 24 ? p3 + 32 : (uint32_t)0;
            if (p4 != 0 && at<int32_t>(p4 + 128) != 0)
            {
                p5 = p4;
                p6 = fr;
                x2 = vusub(fin(at<float>(p5)), fin(at<float>(p6)));
                x3 = vusub(fin(at<float>(p5 + 4)), fin(at<float>(p6 + 4)));
                x4 = vusub(fin(at<float>(p5 + 8)), fin(at<float>(p6 + 8)));
                x1 = vusub(fin(at<float>(p5 + 12)), fin(at<float>(p6 + 12)));
                x5 = vumul(x3, x3);
                x6 = vumul(x4, x4);
                w5 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(x1)) << 32;
                x7 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x2, x2), x5), x6)) | 0));
                x8 = at<float>(p4 + 72);
                at<float>(p4 + 84) = x7;
                if (fin(x7) < fin(x8))
                {
                    vu.hset(2, w5);
                    vu.hset(3, w6);
                    slot::GetInverseMatrixFromQuaternionPos(fr + 32, p4 + 16, p4, fr, xd, nd, 0x10ec4f4u);
                    n18 = at<int32_t>(p4 + 64);
                    if ((n18 & 1) == 0)
                    {
                        if ((n18 & 2) == 0)
                        {
                            n19 = 0;
                            goto L_10ec548;
                        }
                        slot::GetRateInOutCubeVolumeWithInverseMatrix(fr + 32, fr, p4 + 32, p4 + 48, fr, x9, nd, 0x10ec538u);
                    }
                    else
                    {
                        vu.set(31, x1);
                        slot::GetRateInOutEllipticalSphereVolumeWithInverseMatrix(fr + 32, fr, p4 + 32, p4 + 48, fr, x9, nd, 0x10ec514u);
                        x1 = vu.get(31);
                        w5 = vu.hget(2);
                    }
                    at<float>(p4 + 112) = x9;
                    n19 = 0.0f > fin(x9) ? 0 : 1;
L_10ec548:;
                    if (n19 == 0)
                        goto L_10ec560;
                    at<int32_t>(n17) = p4;
                    n17 += 4;
                    n16 += 1;
                }
            }
L_10ec560:;
            vu.hset(2, w5);
            vu.hset(3, w6);
            n20 = slot::isysGroupForNext(n14, xd, nd, 0x10ec568u);
            if (n20 == 0)
            {
                n15 = p3;
                break;
            }
            p3 = at<int32_t>(n20);
            n14 = n20;
        }
    }
    if (n15 != 0)
    {
        vu.hset(2, w5);
        slot::isysGroupForExit(n15, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ec584u);
        w5 = vu.hget(2);
    }
    if (n16 != 0)
    {
        if (n16 != 1)
        {
            if (1 >= n16)
                goto L_10ec758;
            n21 = 1;
            n22 = 18964264;
            for (;;)
            {
                tick(32);
                p7 = at<int32_t>(n22);
                if (n21 - 1 >= 0)
                {
                    n24 = n21 - 1 << 2;
                    if (!(fin(at<float>(p7 + 72)) < fin(at<float>(at<int32_t>(n24 + 18964100 + 160) + 72))))
                        goto L_10ec740;
                    p8 = n24 + 18964100;
                    n25 = n21 - 1;
                    p9 = p8 + 164;
                    n26 = at<int32_t>(p8 + 160);
                    for (;;)
                    {
                        tick(32);
                        at<int32_t>(p9) = n26;
                        if (n25 - 1 < 0)
                        {
                            n23 = n25 - 1;
                            goto L_10ec738;
                        }
                        if (!(fin(at<float>(p7 + 72)) < fin(at<float>(at<int32_t>(n24 - 4 + 18964100 + 160) + 72))))
                            break;
                        n24 -= 4;
                        n25 -= 1;
                        n26 = at<int32_t>(p9 - 8);
                        p9 -= 4;
                    }
                    n24 -= 4;
                    goto L_10ec740;
                }
                n23 = n21 - 1;
L_10ec738:;
                n24 = n23 << 2;
L_10ec740:;
                at<int32_t>(n24 + 18964100 + 164) = p7;
                if (n21 + 1 >= n16)
                    break;
                n21 += 1;
                n22 += 4;
            }
        }
L_10ec758:;
        vu.hset(2, w5);
        tick(8);
        manager_sub_010EBDB0(18964096, n16, fr + 16, fr);
        w5 = vu.hget(2);
        g::i32_01215f10 = g::i32_01215f10 & 0xffffffdfu;
        n27 = g::i32_01215f10;
    }
    else
    {
        if ((g::i32_01215f10 & 0x20u) == 0)
        {
            vu.hset(2, w5);
            tick(8);
            n28 = getFogNearDist();
            at<float>(n28) = g::f32_01215ed8;
            tick(8);
            n29 = getFogFarDist();
            at<float>(n29) = g::f32_01215edc;
            tick(8);
            n30 = getFogNearRate();
            at<float>(n30) = g::f32_01215ee4;
            tick(8);
            n31 = getFogFarRate();
            at<float>(n31) = g::f32_01215ee8;
            tick(8);
            n32 = getFogOffset();
            at<float>(n32) = asfloat((uint32_t)toint(g::f32_01215ee0));
            tick(8);
            n33 = getFogColorR();
            at<int32_t>(n33) = g::u8_01215ece;
            tick(8);
            n34 = getFogColorG();
            at<int32_t>(n34) = g::u8_01215ecf;
            tick(8);
            n35 = getFogColorB();
            at<int32_t>(n35) = g::u8_01215ed0;
            n36 = linked<0x10ec608u, 0x10ec610u>();
            p10 = g::i32_001e0ed4 != n36 ? n36 : 0;
            if ((g::i32_01215efc & 2) != 0)
            {
                tick(8);
                n37 = getFogUnderWater();
                at<int32_t>(n37) = 1;
            }
            if (p10 == 0)
                n38 = g::i32_01215f10;
            else
            {
                n39 = at<int32_t>(p10 + 16);
                if (n39 != 0)
                {
                    n40 = g::i32_01215ef8;
                    if (n40 == -1)
                    {
                        n38 = g::i32_01215f10;
                        goto L_10ec674;
                    }
                    tick(8);
                    fsEffectSetParam(n39 + n40 * 96);
                }
                n38 = g::i32_01215f10;
            }
L_10ec674:;
            g::i32_01215f10 = n38 | 0x20u;
        }
        vu.hset(2, w5);
        tick(8);
        fsEffectDefault();
        n27 = g::i32_01215f10;
    }
    g::i32_01215f10 = n27 & 0xfffffffcu;
    vu.hset(2, w5);
    tick(8);
    w7 = foginterp(x10);
    vu.set(31, x1);
    r_f0 = x10;
    return w7;
}

// NewCreateFogColClass (0x10ec7c0)
int32_t NewCreateFogColClass(gptr<S4311> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::isysGroupForFirst((uint32_t)p1 + 152, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x10ec80cu);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    int32_t n9{}, n10{};
    uint32_t p2{};
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
        p2 = 0;
    }
    else
    {
        const uint32_t p3 = at<int32_t>(n8);
        const int32_t n11 = at<uint8_t>(p3 + 8);
        float xd{};
        slot::isysAddGroupWithLinkParam(p3, (uint32_t)p1 + 160, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ec838u);
        tick(8);
        _isysDeleteGroup(p3, (uint32_t)p1 + 152, 0, fr, x1);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        p1->i32_0090 = p1->i32_0090 | 1;
        n9 = p3;
        p2 = n11 == 24 ? p3 + 32 : (uint32_t)0;
    }
    if (n9 != 0)
    {
        int32_t n16{}, n12{}, n13{}, n14{}, n15{};
        slot::isysGroupForExit(n9, 0, n12, n10, n13, n14, n15, n16, fr, x1, nd, 0x10ec864u);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    int32_t n17{};
    if (p2 == 0)
        n17 = 0;
    else
    {
        const uint64_t w3 = g::u64_01193990;
        at<uint64_t>(fr + 8) = g::u64_01193998;
        at<uint64_t>(fr) = w3;
        at<int32_t>(p2 + 64) = n1 | 0x2401u;
        tick(8);
        gluGetLookAtPosition(fr + 16, 8.0f);
        at<q128>(p2) = at<q128>(fr + 16);
        at<q128>(p2 + 16) = g::q_001e0f40;
        q128 q1 = at<q128>(fr);
        at<q128>(p2 + 32) = q1;
        const float x2 = at<float>(p2 + 36);
        const float x3 = at<float>(p2 + 40);
        const float x4 = at<float>(p2 + 44);
        at<float>(p2 + 48) = vumul(fin(at<float>(p2 + 32)), 1.3f);
        at<float>(p2 + 52) = vumul(fin(x2), 1.3f);
        at<float>(p2 + 56) = vumul(fin(x3), 1.3f);
        at<float>(p2 + 60) = vumul(fin(x4), 1.3f);
        at<float>(p2 + 100) = 255.0f;
        at<int8_t>(p2 + 83) = -1;
        at<float>(p2 + 88) = 35.0f;
        at<float>(p2 + 92) = 6.5e+04f;
        at<float>(p2 + 104) = 62.0f;
        at<float>(p2 + 108) = 0.5f;
        at<int8_t>(p2 + 78) = -1;
        at<int8_t>(p2 + 79) = 0;
        at<int8_t>(p2 + 80) = 0;
        at<int8_t>(p2 + 81) = 0;
        at<int8_t>(p2 + 82) = 0;
        at<int32_t>(p2 + 96) = 0;
        at<int32_t>(p2 + 84) = 0;
        const float x5 = at<float>(p2 + 52);
        float x6 = at<float>(p2 + 48);
        if (fin(x6) < fin(x5))
            x6 = x5;
        const float x7 = at<float>(p2 + 56);
        if (fin(x6) < fin(x7))
            x6 = x7;
        at<float>(fr + 40) = x6;
        at<float>(fr + 32) = x6;
        at<float>(fr + 36) = x6;
        const float x8 = fin(at<float>(fr + 32));
        const float x9 = fin(at<float>(fr + 36));
        const float x10 = fin(at<float>(fr + 40));
        const float x11 = at<float>(fr + 44);
        const float x12 = vumul(x9, x9);
        const float x13 = vumul(x10, x10);
        x1 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x8, x8), x12), x13)) | 0));
        at<int32_t>(p2 + 68) = n2;
        at<float>(p2 + 72) = x1;
        n17 = 1;
        w1 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(x11)) << 32;
        w2 = q1.hi;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return n17;
}

// manager_sub_010EC9C8 (0x10ec9c8)
int32_t manager_sub_010EC9C8(gptr<S4312> p1, gptr<S3590> p2, gptr<S4313> p3)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(5));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(27);
    int32_t n1{}, n2{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t n3{}, n4{}, p4{};
    q128 q1{}, q2{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    n1 = p2->i32_0000;
    if ((uint32_t)(n1 - 15) >= 18u)
        n2 = 0;
    else
    {
        switch (n1 - 15)
        {
        case 0: case 1:
        {
            n3 = p1->i32_0040;
            if ((n3 & 0x10u) == 0)
                goto L_10eca24;
            n2 = 0;
            goto L_10ecd70;
        }
        case 2:
        {
            n4 = p1->i32_0040;
            if ((n4 & 0x40u) != 0)
            {
                n2 = 0;
                goto L_10ecd6c;
            }
            p1->i32_0040 = n4 | 0x40u;
            q1 = p3->q_0010;
            p1->q_0000 = q1;
            q2 = p3->q_0020;
            p1->q_0010 = q2;
            x1 = vumul(fin(p3->f32_0034), 0.5f);
            x2 = vumul(fin(p3->f32_0038), 0.5f);
            x3 = vumul(fin(p3->f32_003c), 0.5f);
            p1->f32_0020 = vumul(fin(p3->f32_0030), 0.5f);
            p1->f32_0024 = x1;
            p1->f32_0028 = x2;
            p1->f32_002c = x3;
            w1 = q1.hi;
            w2 = q2.hi;
            x4 = asfloat((uint32_t)(w3 >> 32));
            goto L_10ecd48;
        }
        case 3: case 4: case 5: case 6:
        {
            n3 = p1->i32_0040;
            goto L_10eca24;
        }
        case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16:
        {
            n2 = 0;
            goto L_10ecd68;
        }
        case 17:
        {
            p1->i32_0040 = p1->i32_0040 | 0x80u;
            x1 = vumul(fin(p3->f32_0034), 0.5f);
            x2 = vumul(fin(p3->f32_0038), 0.5f);
            x3 = vumul(fin(p3->f32_003c), 0.5f);
            p1->f32_0030 = vumul(fin(p3->f32_0030), 0.5f);
            p1->f32_0034 = x1;
            p1->f32_0038 = x2;
            p1->f32_003c = x3;
            n5 = p2->i32_0008;
            x4 = asfloat((uint32_t)(w1 >> 32));
            goto L_10ecd4c;
        }
        default: __builtin_unreachable();
        }
L_10eca24:;
        if ((uint32_t)(n1 - 15) >= 7u)
            p4 = 0;
        else
        {
            switch (n1 - 15)
            {
            case 0:
            {
                n6 = n3 | 0x11u;
                goto L_10ecb28;
            }
            case 1:
            {
                n6 = n3 | 0x12u;
                goto L_10ecb28;
            }
            case 2:
            {
                p4 = 0;
                goto L_10ecb30;
            }
            case 3:
            {
                if ((n3 & 0x10u) != 0)
                {
                    if ((n3 & 9) == 0)
                    {
                        n2 = 0;
                        goto L_10ecd6c;
                    }
                    n7 = n3 | 0x20u;
                    p1->i32_0040 = n7;
                    n3 = n7;
                }
                n6 = n3 | 0x15u;
                goto L_10ecb28;
            }
            case 4:
            {
                if ((n3 & 0x10u) != 0)
                {
                    if ((n3 & 0xau) == 0)
                    {
                        n2 = 0;
                        goto L_10ecd6c;
                    }
                    n8 = n3 | 0x20u;
                    p1->i32_0040 = n8;
                    n3 = n8;
                }
                n6 = n3 | 0x16u;
                goto L_10ecb28;
            }
            case 5:
            {
                if ((n3 & 0x10u) != 0)
                {
                    if ((n3 & 5) == 0)
                    {
                        n2 = 0;
                        goto L_10ecd6c;
                    }
                    n9 = n3 | 0x20u;
                    p1->i32_0040 = n9;
                    n3 = n9;
                }
                n6 = n3 | 0x19u;
                goto L_10ecb28;
            }
            case 6:
            {
                if ((n3 & 0x10u) != 0)
                {
                    if ((n3 & 6) == 0)
                    {
                        n2 = 0;
                        goto L_10ecd6c;
                    }
                    n10 = n3 | 0x20u;
                    p1->i32_0040 = n10;
                    n3 = n10;
                }
                n6 = n3 | 0x1au;
                goto L_10ecb28;
            }
            default: __builtin_unreachable();
            }
L_10ecb28:;
            p1->i32_0040 = n6;
            n3 = n6;
            p4 = (uint32_t)p3 + 16;
        }
L_10ecb30:;
        x5 = at<float>(p4);
        x6 = fin(x5);
        if ((n3 & 8) == 0)
        {
            if (2.1474836e+09f > x6)
                p1->i8_004e = toint(x5);
            else
                p1->i8_004e = toint(x6 - 2.1474836e+09f) | 0x80000000u;
            x7 = at<float>(p4 + 4);
            x8 = fin(x7);
            if (2.1474836e+09f > x8)
                p1->i8_004f = toint(x7);
            else
                p1->i8_004f = toint(x8 - 2.1474836e+09f) | 0x80000000u;
            x9 = at<float>(p4 + 8);
            x10 = fin(x9);
            if (2.1474836e+09f > x10)
                p1->i8_0050 = toint(x9);
            else
                p1->i8_0050 = toint(x10 - 2.1474836e+09f) | 0x80000000u;
            p1->f32_0058 = at<float>(p4 + 16);
            p1->f32_005c = at<float>(p4 + 20);
            p1->f32_0060 = at<float>(p4 + 24);
            p1->f32_0064 = at<float>(p4 + 32);
            p1->f32_0068 = at<float>(p4 + 36);
            p1->f32_006c = at<float>(p4 + 40);
        }
        else
        {
            if (2.1474836e+09f > x6)
                p1->i8_0051 = toint(x5);
            else
                p1->i8_0051 = toint(x6 - 2.1474836e+09f) | 0x80000000u;
            x11 = at<float>(p4 + 4);
            x12 = fin(x11);
            if (2.1474836e+09f > x12)
                p1->i8_0052 = toint(x11);
            else
                p1->i8_0052 = toint(x12 - 2.1474836e+09f) | 0x80000000u;
            x13 = at<float>(p4 + 8);
            x14 = fin(x13);
            if (2.1474836e+09f > x14)
                p1->i8_0053 = toint(x13);
            else
                p1->i8_0053 = toint(x14 - 2.1474836e+09f) | 0x80000000u;
        }
L_10ecd48:;
        n5 = p2->i32_0008;
L_10ecd4c:;
        n11 = at<int32_t>(n5);
        vu.hset(2, w1);
        vu.hset(3, w2);
        n12 = IsFullFixFormat(n11);
        if (n12 != 0)
            n2 = 1;
        else
        {
            p1->i32_0040 = p1->i32_0040 | 0x800u;
            n2 = 1;
        }
    }
L_10ecd68:;
L_10ecd6c:;
L_10ecd70:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(27, x4);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n2;
}

// manager_sub_010ECD80 (0x10ecd80)
int32_t manager_sub_010ECD80(gptr<S4312> p1, gptr<S3590> p2, gptr<S4313> p3, gptr<S1105> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 96;
    uint32_t n1{}, n5{}, n6{}, n7{}, p5{}, n8{}, nd{}, p6{}, p7{};
    int32_t n2{}, n3{}, n4{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n21{}, n19{}, n17{}, n20{}, n18{}, n23{}, n22{}, n24{}, n26{}, n27{}, n25{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, xd{};
    uint64_t w1{}, w2{};
    n1 = p1->i32_0040;
    if (n1 != 0)
    {
        if ((n1 & 0x100u) == 0)
        {
            n2 = 0;
            vu.set(31, x1);
            return n2;
        }
        tick(8);
        n3 = lib::strcmp(p1->i32_0044, p2->i32_0004);
        if (n3 != 0)
        {
            n2 = 0;
            vu.set(31, x1);
            return n2;
        }
        tick(8);
        n4 = manager_sub_010EC9C8(p1, p2, p3);
        if (n4 == 0)
            n2 = 0;
        else
        {
            n5 = p1->i32_0040;
            n6 = (n5 & 0xcu) == 0 ? 464 : 496;
            n7 = n5 & n6;
            if (n7 != n6)
                n2 = 1;
            else
            {
                x2 = p1->f32_0030;
                x3 = p1->f32_0034;
                if (fin(x2) < fin(x3))
                    x2 = x3;
                x4 = p1->f32_0038;
                if (fin(x2) < fin(x4))
                    x2 = x4;
                at<float>(fr + 8) = x2;
                at<float>(fr) = x2;
                at<float>(fr + 4) = x2;
                p5 = fr;
                x5 = fin(at<float>(p5));
                x6 = fin(at<float>(p5 + 4));
                x7 = fin(at<float>(p5 + 8));
                x1 = at<float>(p5 + 12);
                x8 = vumul(x6, x6);
                x9 = vumul(x7, x7);
                p1->f32_0048 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0));
                n8 = n5 & ~n7;
                p1->i32_0040 = n8;
                if ((n8 & 0x800u) == 0)
                    p1->i32_0040 = n8 | 0x400u;
                vu.hset(2, (uint64_t)(uint32_t)asint(x9) | sx64(asint(x1)) << 32);
                slot::isysAddGroupWithLinkParam(p4, 18964256, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10ecf9cu);
                tick(8);
                _isysDeleteGroup(p4, 18964252, 0, fr, xd);
                n2 = 1;
            }
        }
    }
    else
    {
        tick(8);
        n9 = manager_sub_010EC9C8(p1, p2, p3);
        if (n9 != 0)
        {
            p1->i32_0040 = p1->i32_0040 | 0x100u;
            n10 = p2->i32_0004;
            p1->i32_0044 = n10;
            tick(8);
            n11 = lib::strstr(n10, g::a_01193a10);
            w1 = vu.hget(2);
            p1->i32_007c = 0;
            n12 = n11 != 0 ? n11 + 4 : 0;
            p1->i32_0078 = -1;
            p1->i32_0080 = 1;
            if (n12 != 0)
            {
                n13 = linked<0x10ece24u, 0x10ece2cu>();
                p6 = g::i32_001e0ed4 == n13 ? 0 : n13;
                n14 = at<int32_t>(p6 + 12);
                n15 = at<int32_t>(p6 + 16);
                if (0 < n14)
                {
                    p7 = n15;
                    n16 = 0;
                    for (;;)
                    {
                        tick(32);
                        vu.hset(2, w1);
                        n23 = slot::MakeStrHashValue(n12, n17, n18, n19, n20, n21, n22, fr, xd, nd, 0x10ece58u);
                        w2 = vu.hget(2);
                        if (at<int32_t>(p7) == n23)
                            break;
                        if (n16 + 1 >= n14)
                            goto L_10ece94;
                        w1 = w2;
                        p7 += 96;
                        n16 += 1;
                    }
                    p1->i32_0078 = n16;
                    if ((at<int32_t>(p7 + 24) & 3) == 0)
                        goto L_10ece98;
                    p1->i32_007c = p1->i32_007c | 2;
                    goto L_10ece98;
                }
            }
L_10ece94:;
L_10ece98:;
            slot::isysAddGroupWithLinkParam(p4, 18964252, 0, 0, n24, n25, n26, n27, fr, xd, nd, 0x10ecea8u);
            tick(8);
            _isysDeleteGroup(p4, 18964248, 0, fr, xd);
            n2 = 1;
            vu.set(31, x1);
            return n2;
        }
        n2 = 0;
    }
    vu.set(31, x1);
    return n2;
}

// InitFogColMan (0x10ecfe0)
void InitFogColMan()
{
    lib::memset(18964096, 0, 688);
    int32_t n1 = 127;
    int32_t n2 = 18964768;
    for (;;)
    {
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        n2 -= 4;
    }
    isysInitGroup(18964248);
    isysInitGroup(18964252);
    isysInitGroup(18964256);
}

// AddCollMan (0x10ed050)
int32_t AddCollMan(gptr<S3590> p1, gptr<S4313> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n7 = 0;
    int32_t n8 = 0;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        if (n7 == 0)
        {
            uint32_t nd{};
            float xd{};
            int32_t n10 = slot::isysGroupForFirst(n8 != 0 ? 18964248 : 18964252, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10ed0bcu);
            int32_t n11 = 0;
            while (n10 != 0)
            {
                tick(32);
                const uint32_t p3 = at<int32_t>(n10);
                n9 = at<uint8_t>(p3 + 8) == 24 ? p3 + 32 : (uint32_t)0;
                if (n9 != 0)
                {
                    tick(8);
                    const int32_t n12 = manager_sub_010ECD80(n9, p1, p2, p3, fr);
                    if (n12 != 0)
                    {
                        n11 = p3;
                        n7 = 1;
                        break;
                    }
                }
                const int32_t n13 = slot::isysGroupForNext(n10, xd, nd, 0x10ed0dcu);
                n10 = n13;
                n11 = p3;
            }
            if (n11 != 0)
                slot::isysGroupForExit(n11, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10ed13cu);
        }
        if (n8 + 1 >= 2)
        {
            g::i32_01215f10 = g::i32_01215f10 | 1;
            return n7 != 0 ? n9 : 0;
        }
        n8 += 1;
    }
}

// DeleteCollMan (0x10ed198)
float DeleteCollMan(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    int32_t n8 = slot::isysGroupForFirst(18964256, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x10ed1d8u);
    int32_t n9 = 0;
    while (n8 != 0)
    {
        tick(32);
        const uint32_t p1 = at<int32_t>(n8);
        const uint32_t p2 = at<uint8_t>(p1 + 8) != 24 ? (uint32_t)0 : p1 + 32;
        if (p2 != 0 && p2 == n1)
        {
            at<int32_t>(p2 + 64) = 0;
            float xd{};
            slot::isysAddGroupWithLinkParam(p1, 18964248, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ed230u);
            tick(8);
            _isysDeleteGroup(p1, 18964256, 0, fr, x1);
            n9 = p1;
            break;
        }
        const int32_t n10 = slot::isysGroupForNext(n8, x1, nd, 0x10ed1e8u);
        n8 = n10;
        n9 = p1;
    }
    if (n9 == 0)
    {
        g::i32_01215f10 = g::i32_01215f10 | 2;
        return x1;
    }
    int32_t n11{}, n16{}, n12{}, n13{}, n14{}, n15{};
    slot::isysGroupForExit(n9, 0, n11, n12, n13, n14, n15, n16, fr, x1, nd, 0x10ed250u);
    g::i32_01215f10 = g::i32_01215f10 | 2;
    return x1;
}

// CreateFogColMan (0x10ed280)
void CreateFogColMan(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n4 = 0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::_isysCreateObj(n1, 24, 176, 176, g::a_010ed5d8, 16, n2, n3, fr, xd, nd, 0x10ed2d8u);
        if (p1 != 0)
        {
            const uint32_t p2 = at<uint8_t>(p1 + 8) == 24 ? p1 + 32 : (uint32_t)0;
            if (p2 != 0)
            {
                tick(8);
                lib::memset(p2, 0, 144);
            }
            at<int16_t>(p2 + 76) = n4;
            int32_t n6{}, n7{}, n5{}, n8{};
            slot::isysAddGroupWithLinkParam(p1, 18964248, 0, 0, n5, n6, n7, n8, fr, xd, nd, 0x10ed320u);
        }
        if (n4 + 1 >= 128)
            return;
        n4 += 1;
    }
}

// getOutSideVectorXYZSquare (0x10ed580)
uint64_t getOutSideVectorXYZSquare(gptr<S4333> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    float x1 = p1->f32_0030;
    const float x2 = p1->f32_0034;
    if (fin(x1) < fin(x2))
        x1 = x2;
    const float x3 = p1->f32_0038;
    if (fin(x1) < fin(x3))
        x1 = x3;
    at<float>(fr + 8) = x1;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x1;
    const uint32_t p2 = fr;
    const float x4 = fin(at<float>(p2));
    const float x5 = fin(at<float>(p2 + 4));
    const float x6 = fin(at<float>(p2 + 8));
    const float x7 = vumul(x5, x5);
    const float x8 = vumul(x6, x6);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vumul(x4, x4), x7), x8)) | sx64(asint(x7)) << 32;
    vu.hset(2, (uint64_t)(uint32_t)asint(x8) | sx64(asint(at<float>(p2 + 12))) << 32);
    r_f0 = asfloat((uint32_t)w1);
    return w1;
}

// CheckCollisionColClass (0x10ed5e0)
int32_t CheckCollisionColClass(int32_t n1, gptr<S1470> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    slot::GetInverseMatrixFromQuaternionPos(fr, (uint32_t)p1 + 16, p1, fr, xd, nd, 0x10ed60cu);
    const uint32_t n2 = p1->i32_0040;
    float x1{};
    if ((n2 & 1) == 0)
    {
        if ((n2 & 2) == 0)
            return 0;
        slot::GetRateInOutCubeVolumeWithInverseMatrix(fr, n1, (uint32_t)p1 + 32, (uint32_t)p1 + 48, fr, x1, nd, 0x10ed658u);
    }
    else
        slot::GetRateInOutEllipticalSphereVolumeWithInverseMatrix(fr, n1, (uint32_t)p1 + 32, (uint32_t)p1 + 48, fr, x1, nd, 0x10ed638u);
    p1->f32_0070 = x1;
    if (0.0f > fin(x1))
        return 0;
    return 1;
}

// manager_sub_010ED780 (0x10ed780)
int32_t manager_sub_010ED780(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetLayoutDispObjGroup(xd, nd, 0x10ed794u);
    float x1{};
    const int32_t n2 = _isysDeleteGroup(p1, n1, 0, sp, x1);
    r_f0 = x1;
    return n2;
}

// CheckPositionInsideOfJudgeVolumeInfo (0x10ed7b0)
int32_t CheckPositionInsideOfJudgeVolumeInfo(gptr<S4353> p1, gptr<S1724> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 272;
    int32_t n1{}, n2{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, xd{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{};
    uint64_t w2{}, w3{};
    uint32_t p3{};
    n1 = p1->i32_0050;
    if (n1 == 1)
    {
        x1 = p1->f32_0004;
        x2 = p1->f32_0008;
        x3 = p1->f32_000c;
        x5 = vusub(fin(p1->f32_0000), fin(p2->f32_0000));
        x6 = vusub(fin(x1), fin(p2->f32_0004));
        x7 = vusub(fin(x2), fin(p2->f32_0008));
        x4 = vusub(fin(x3), fin(p2->f32_000c));
        x8 = vumul(x6, x6);
        x9 = vumul(x7, x7);
        w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(x4)) << 32;
        x10 = p1->f32_0040;
        x11 = fin(x10);
        x12 = p1->f32_0044;
        x13 = fin(x12);
        if (x13 >= x11)
        {
            x10 = p1->f32_0048;
            if (fin(x10) < x13)
                x10 = x12;
        }
        else
        {
            x14 = fin(p1->f32_0048);
            if (x14 >= x11)
            {
                x15 = x14 * x14;
                goto L_10ed970;
            }
        }
        x16 = fin(x10);
        x15 = x16 * x16;
L_10ed970:;
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0))) < x15)
        {
            x17 = vuadd(0.0f, 1.0f);
            x18 = vuadd(0.0f, 1.0f);
            x19 = vuadd(0.0f, 1.0f);
            x20 = fin(p1->f32_001c);
            x21 = vumul(fin(p1->f32_0014), x19);
            x22 = vumul(fin(p1->f32_0018), x17);
            x23 = vumul(fin(p1->f32_0010), x18);
            x24 = vuadd(x21, vumul(0.0f, 0.0f));
            x25 = vuadd(x22, vumul(0.0f, 0.0f));
            x26 = vuadd(x23, vumul(0.0f, 0.0f));
            x27 = vuadd(x21, vumul(x24, x17));
            x28 = vuadd(x22, vumul(x25, x18));
            x29 = vuadd(x23, vumul(x26, x19));
            x30 = vumul(x24, x27);
            x31 = vumul(x25, x28);
            x32 = vumul(x26, x29);
            x33 = vumul(x25, x29);
            x34 = vumul(x26, x27);
            x35 = vumul(x24, x28);
            at<float>(fr + 96) = vusub(x17, vuadd(vumul(x31, x19), vumul(x30, x17)));
            at<float>(fr + 100) = vusub(x34, vumul(x28, x20));
            at<float>(fr + 104) = vuadd(vumul(vuadd(x33, vumul(x27, x20)), x18), vumul(0.0f, 0.0f));
            at<float>(fr + 108) = 0.0f;
            at<float>(fr + 112) = vuadd(vumul(vuadd(x34, vumul(x28, x20)), x19), vumul(0.0f, 0.0f));
            at<float>(fr + 116) = vusub(x18, vuadd(vumul(x32, x17), vumul(x31, x18)));
            at<float>(fr + 120) = vusub(x35, vumul(x29, x20));
            at<float>(fr + 124) = 0.0f;
            at<float>(fr + 128) = vusub(x33, vumul(x27, x20));
            at<float>(fr + 132) = vuadd(vumul(vuadd(x35, vumul(x29, x20)), x17), vumul(0.0f, 0.0f));
            at<float>(fr + 136) = vusub(x19, vuadd(vumul(x30, x18), vumul(x32, x19)));
            at<float>(fr + 140) = 0.0f;
            x36 = p1->f32_0004;
            x37 = p1->f32_0008;
            at<float>(fr + 144) = p1->f32_0000;
            at<float>(fr + 148) = x36;
            at<float>(fr + 152) = x37;
            at<float>(fr + 156) = 1.0f;
            x38 = p1->f32_0054;
            at<float>(fr + 180) = p1->f32_0058;
            at<float>(fr + 176) = x38;
            at<float>(fr + 188) = 1.0f;
            at<float>(fr + 184) = 1.0f;
            w2 = at<uint64_t>(fr + 184);
            at<uint64_t>(fr + 160) = at<uint64_t>(fr + 176);
            at<uint64_t>(fr + 168) = w2;
            vu.hset(2, w1);
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(31, x4);
            vu.set(41, x28);
            vu.set(42, x29);
            n2 = CheckEllipticalSphereVolumeShape(fr + 96, p2, (uint32_t)p1 + 64, fr + 160, fr, xd);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            w1 = vu.hget(2);
            goto L_10edadc;
        }
    }
    else
    {
        if (n1 >= 2)
        {
            if (n1 == 2)
            {
                x39 = vuadd(0.0f, 1.0f);
                x40 = vuadd(0.0f, 1.0f);
                x41 = vuadd(0.0f, 1.0f);
                x42 = fin(p1->f32_001c);
                x43 = vumul(fin(p1->f32_0014), x41);
                x44 = vumul(fin(p1->f32_0018), x39);
                x45 = vumul(fin(p1->f32_0010), x40);
                x46 = vuadd(x43, vumul(0.0f, 0.0f));
                x47 = vuadd(x44, vumul(0.0f, 0.0f));
                x48 = vuadd(x45, vumul(0.0f, 0.0f));
                x49 = vuadd(x43, vumul(x46, x39));
                x50 = vuadd(x44, vumul(x47, x40));
                x51 = vuadd(x45, vumul(x48, x41));
                x52 = vumul(x46, x49);
                x53 = vumul(x47, x50);
                x54 = vumul(x48, x51);
                x55 = vumul(x47, x51);
                x56 = vumul(x48, x49);
                x57 = vumul(x46, x50);
                at<float>(fr + 192) = vusub(x39, vuadd(vumul(x53, x41), vumul(x52, x39)));
                at<float>(fr + 196) = vusub(x56, vumul(x50, x42));
                at<float>(fr + 200) = vuadd(vumul(vuadd(x55, vumul(x49, x42)), x40), vumul(0.0f, 0.0f));
                at<float>(fr + 204) = 0.0f;
                at<float>(fr + 208) = vuadd(vumul(vuadd(x56, vumul(x50, x42)), x41), vumul(0.0f, 0.0f));
                at<float>(fr + 212) = vusub(x40, vuadd(vumul(x54, x39), vumul(x53, x40)));
                at<float>(fr + 216) = vusub(x57, vumul(x51, x42));
                at<float>(fr + 220) = 0.0f;
                at<float>(fr + 224) = vusub(x55, vumul(x49, x42));
                at<float>(fr + 228) = vuadd(vumul(vuadd(x57, vumul(x51, x42)), x39), vumul(0.0f, 0.0f));
                at<float>(fr + 232) = vusub(x41, vuadd(vumul(x52, x40), vumul(x54, x41)));
                at<float>(fr + 236) = 0.0f;
                x58 = p1->f32_0004;
                x59 = p1->f32_0008;
                at<float>(fr + 240) = p1->f32_0000;
                at<float>(fr + 244) = x58;
                at<float>(fr + 248) = x59;
                at<float>(fr + 252) = 1.0f;
                vu.set(41, x50);
                vu.set(42, x51);
                n2 = CheckCubeVolume(fr + 192, p2, (uint32_t)p1 + 64, fr, xd);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                goto L_10edadc;
            }
            n2 = 0;
            goto L_10edadc;
        }
        if (n1 != 0)
        {
            n2 = 0;
            goto L_10edadc;
        }
        x1 = p1->f32_0004;
        x2 = p1->f32_0008;
        x3 = p1->f32_000c;
        x60 = vusub(fin(p1->f32_0000), fin(p2->f32_0000));
        x61 = vusub(fin(x1), fin(p2->f32_0004));
        x62 = vusub(fin(x2), fin(p2->f32_0008));
        x4 = vusub(fin(x3), fin(p2->f32_000c));
        x63 = vumul(x61, x61);
        x64 = vumul(x62, x62);
        w1 = (uint64_t)(uint32_t)asint(x64) | sx64(asint(x4)) << 32;
        x65 = p1->f32_0040;
        x66 = p1->f32_0048;
        if (fin(x66) > fin(x65))
            x65 = x66;
        x67 = fin(x65);
        x68 = fin(at<float>((uint32_t)p1 + 64 + 4));
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x60, x60), x63), x64)) | 0))) < x68 * x68 + x67 * x67)
        {
            x69 = vuadd(0.0f, 1.0f);
            x70 = vuadd(0.0f, 1.0f);
            x71 = vuadd(0.0f, 1.0f);
            x72 = fin(p1->f32_001c);
            x73 = vumul(fin(p1->f32_0014), x71);
            x74 = vumul(fin(p1->f32_0018), x69);
            x75 = vumul(fin(p1->f32_0010), x70);
            x76 = vuadd(x73, vumul(0.0f, 0.0f));
            x77 = vuadd(x74, vumul(0.0f, 0.0f));
            x78 = vuadd(x75, vumul(0.0f, 0.0f));
            x79 = vuadd(x73, vumul(x76, x69));
            x80 = vuadd(x74, vumul(x77, x70));
            x81 = vuadd(x75, vumul(x78, x71));
            x82 = vumul(x76, x79);
            x83 = vumul(x77, x80);
            x84 = vumul(x78, x81);
            x85 = vumul(x77, x81);
            x86 = vumul(x78, x79);
            x87 = vumul(x76, x80);
            p3 = fr;
            at<float>(p3) = vusub(x69, vuadd(vumul(x83, x71), vumul(x82, x69)));
            at<float>(p3 + 4) = vusub(x86, vumul(x80, x72));
            at<float>(p3 + 8) = vuadd(vumul(vuadd(x85, vumul(x79, x72)), x70), vumul(0.0f, 0.0f));
            at<float>(p3 + 12) = 0.0f;
            at<float>(fr + 16) = vuadd(vumul(vuadd(x86, vumul(x80, x72)), x71), vumul(0.0f, 0.0f));
            at<float>(fr + 20) = vusub(x70, vuadd(vumul(x84, x69), vumul(x83, x70)));
            at<float>(fr + 24) = vusub(x87, vumul(x81, x72));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vusub(x85, vumul(x79, x72));
            at<float>(fr + 36) = vuadd(vumul(vuadd(x87, vumul(x81, x72)), x69), vumul(0.0f, 0.0f));
            at<float>(fr + 40) = vusub(x71, vuadd(vumul(x82, x70), vumul(x84, x71)));
            at<float>(fr + 44) = 0.0f;
            x88 = p1->f32_0004;
            x89 = p1->f32_0008;
            at<float>(fr + 48) = p1->f32_0000;
            at<float>(fr + 52) = x88;
            at<float>(fr + 56) = x89;
            at<float>(fr + 60) = 1.0f;
            x90 = p1->f32_0058;
            at<float>(fr + 80) = p1->f32_0054;
            at<float>(fr + 84) = x90;
            at<float>(fr + 92) = 1.0f;
            at<float>(fr + 88) = 1.0f;
            w3 = at<uint64_t>(fr + 88);
            at<uint64_t>(fr + 64) = at<uint64_t>(fr + 80);
            at<uint64_t>(fr + 72) = w3;
            vu.hset(2, w1);
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(31, x4);
            vu.set(41, x80);
            vu.set(42, x81);
            n2 = CheckEllipticalCylinderVolumeShape(fr, p2, (uint32_t)p1 + 64, fr + 64, fr, xd);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            w1 = vu.hget(2);
            goto L_10edadc;
        }
    }
    n2 = 0;
L_10edadc:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w1);
    return n2;
}

// manager_sub_010EDAE8 (0x10edae8)
void manager_sub_010EDAE8(gptr<S4356> p1, gptr<S4357> p2, gptr<S4358> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    int32_t n1{};
    uint64_t w1{};
    lib::memset(fr + 16, 0, 16);
    x1 = p2->f32_0058;
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<float>(fr + 24) = (fin(x1) + 1.0f) * 0.5f;
    at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
    slot::iosAbsVector(fr + 16, (uint32_t)p2 + 64, xd, nd, 0x10edb70u);
    x2 = at<float>(fr + 24);
    if (fin(at<float>(fr + 16)) >= 0.0009999999f)
    {
        x3 = at<float>(fr + 20);
        if (fin(x2) >= 0.0009999999f && fin(x3) >= 0.0009999999f)
        {
            n1 = fr + 32;
            goto L_10edbb8;
        }
    }
    p4 = fr;
    x4 = at<float>(p4 + 4);
    x5 = at<float>(p4 + 8);
    x6 = at<float>(p4 + 12);
    p5 = fr + 16;
    x7 = at<float>(p5 + 4);
    x8 = at<float>(p5 + 8);
    p1->f32_0000 = vumul(fin(at<float>(p4)), fin(at<float>(p5)));
    p1->f32_0004 = vumul(fin(x4), fin(x7));
    p1->f32_0008 = vumul(fin(x5), fin(x8));
    p1->f32_000c = x6;
    n1 = fr + 32;
L_10edbb8:;
    slot::iosGetScaleInverseVector(n1, fr + 16, xd, nd, 0x10edbc4u);
    x9 = p3->f32_0004;
    x10 = p3->f32_0008;
    x11 = p3->f32_000c;
    x12 = at<float>(n1 + 4);
    x13 = at<float>(n1 + 8);
    p1->f32_0000 = vumul(fin(p3->f32_0000), fin(at<float>(n1)));
    p1->f32_0004 = vumul(fin(x9), fin(x12));
    p1->f32_0008 = vumul(fin(x10), fin(x13));
    p1->f32_000c = x11;
    x14 = p1->f32_0004;
    x15 = p1->f32_0008;
    x16 = p1->f32_000c;
    p6 = fr;
    x17 = at<float>(p6 + 4);
    x18 = at<float>(p6 + 8);
    p1->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(p6)));
    p1->f32_0004 = vusub(fin(x14), fin(x17));
    p1->f32_0008 = vusub(fin(x15), fin(x18));
    p1->f32_000c = x16;
    x19 = p1->f32_0004;
    if (fin(x19) < 0.0f)
        x19 = -x19;
    x20 = fin(x19);
    if (0.0009999999f < x20)
    {
        x21 = fdiv(1.0f, x20);
        if (x21 < 1.0f)
        {
            x22 = p1->f32_0004;
            x23 = p1->f32_0008;
            x24 = p1->f32_000c;
            x25 = g::f32_001e0f94;
            x26 = g::f32_001e0f98;
            x27 = vusub(1.0f, x21);
            p1->f32_0000 = vuadd(vumul(fin(p1->f32_0000), x21), vumul(fin(g::f32_001e0f90), x27));
            p1->f32_0004 = vuadd(vumul(fin(x22), x21), vumul(fin(x25), x27));
            p1->f32_0008 = vuadd(vumul(fin(x23), x21), vumul(fin(x26), x27));
            p1->f32_000c = x24;
        }
    }
    x28 = p1->f32_0004;
    x29 = p1->f32_0008;
    x30 = p1->f32_000c;
    p7 = fr;
    x31 = at<float>(p7 + 4);
    x32 = at<float>(p7 + 8);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(p7)));
    p1->f32_0004 = vuadd(fin(x28), fin(x31));
    p1->f32_0008 = vuadd(fin(x29), fin(x32));
    p1->f32_000c = x30;
    at<q128>(fr + 64) = p1->q_0000;
    at<int32_t>(fr + 68) = 0;
    x33 = fin(at<float>(fr + 64));
    x34 = fin(at<float>(fr + 68));
    x35 = fin(at<float>(fr + 72));
    x36 = at<float>(fr + 76);
    x37 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x33, x33)), vumul(1.0f, vumul(x34, x34))), vumul(1.0f, vumul(x35, x35))));
    at<float>(fr + 48) = vumul(x33, x37);
    at<float>(fr + 52) = vumul(x34, x37);
    at<float>(fr + 56) = vumul(x35, x37);
    at<float>(fr + 60) = x36;
    x38 = fin(at<float>(fr + 64));
    x39 = fin(at<float>(fr + 68));
    x40 = fin(at<float>(fr + 72));
    x41 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x38, x38)), vumul(1.0f, vumul(x39, x39))), vumul(1.0f, vumul(x40, x40))));
    x42 = p2->f32_0058;
    x43 = fin(x42);
    if (1.0f >= x41)
    {
        if (x41 >= x43)
        {
            x42 = x41;
            goto L_10edd10;
        }
        x44 = at<float>(fr + 52);
        x45 = at<float>(fr + 56);
        x46 = at<float>(fr + 60);
        at<float>(fr + 64) = vumul(fin(at<float>(fr + 48)), x43);
        at<float>(fr + 68) = vumul(fin(x44), x43);
        at<float>(fr + 72) = vumul(fin(x45), x43);
        at<float>(fr + 76) = vumul(fin(x46), x43);
    }
    else
    {
        at<q128>(fr + 64) = at<q128>(fr + 48);
        x42 = 1.0f;
    }
L_10edd10:;
    x47 = fin(x42);
    p8 = fr + 48;
    x48 = at<float>(p8);
    x49 = g::f32_001e0fc0;
    x50 = vuadd(0.0f, 1.0f);
    x51 = vumul(fin(at<float>(p8 + 4)), fin(g::f32_001e0fc4));
    x52 = vumul(fin(at<float>(p8 + 8)), fin(g::f32_001e0fc8));
    w1 = (uint64_t)(uint32_t)asint(x52) | sx64(asint(g::f32_001e0fcc)) << 32;
    x53 = fin(p2->f32_0054) * 0.5f;
    vu.hset(2, w1);
    slot::iosGetCosf(x53, x54, nd, 0x10edd50u);
    x55 = fin(x54);
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x48), fin(x49))), vumul(x50, x51)), vumul(x50, x52))) | 0))) >= x55)
        x56 = at<float>(fr + 64);
    else
    {
        slot::iosGetSinf(x53, x57, nd, 0x10edd68u);
        x58 = fin(x57);
        x59 = fin(at<float>(fr + 64)) >= 0.0f ? x47 * x58 : fin(-x42) * x58;
        at<float>(fr + 64) = x59;
        at<float>(fr + 72) = x47 * x55;
        x56 = at<float>(fr + 64);
    }
    x60 = at<float>(fr + 72);
    p1->f32_0000 = x56;
    p1->f32_0008 = x60;
    x61 = p1->f32_0004;
    x62 = p1->f32_0008;
    x63 = p1->f32_000c;
    p9 = fr + 16;
    x64 = at<float>(p9 + 4);
    x65 = at<float>(p9 + 8);
    p1->f32_0000 = vumul(fin(p1->f32_0000), fin(at<float>(p9)));
    p1->f32_0004 = vumul(fin(x61), fin(x64));
    p1->f32_0008 = vumul(fin(x62), fin(x65));
    p1->f32_000c = x63;
    vu.hset(2, w1);
}

// manager_sub_010EDDE8 (0x10edde8)
void manager_sub_010EDDE8(gptr<S4359> p1, gptr<S4360> p2, gptr<S4361> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, xd{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{};
    int32_t n1{}, n2{};
    uint32_t p4{}, nd{}, p5{}, p6{}, p7{}, p8{};
    uint64_t w2{};
    q128 q1{}, q2{};
    x1 = p2->f32_0040;
    x2 = p2->f32_0044;
    x3 = p2->f32_0048;
    at<int32_t>(fr + 44) = 0;
    at<float>(fr + 32) = fdiv(1.0f, fin(x1));
    at<float>(fr + 36) = fdiv(1.0f, fin(x2));
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<float>(fr + 40) = fdiv(1.0f, fin(x3));
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    x4 = p3->f32_0004;
    x5 = p3->f32_0008;
    x6 = p3->f32_000c;
    x7 = at<float>(fr + 20);
    x8 = at<float>(fr + 24);
    at<float>(fr) = vumul(fin(p3->f32_0000), fin(at<float>(fr + 16)));
    at<float>(fr + 4) = vumul(fin(x4), fin(x7));
    at<float>(fr + 8) = vumul(fin(x5), fin(x8));
    at<float>(fr + 12) = x6;
    x9 = fin(at<float>(fr));
    x10 = fin(at<float>(fr + 4));
    x11 = fin(at<float>(fr + 8));
    x12 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11))));
    x13 = fdiv(1.0f, x12);
    x14 = at<float>(fr + 4);
    x15 = at<float>(fr + 8);
    x16 = at<float>(fr + 12);
    at<float>(fr + 32) = vumul(fin(at<float>(fr)), x13);
    at<float>(fr + 36) = vumul(fin(x14), x13);
    at<float>(fr + 40) = vumul(fin(x15), x13);
    at<float>(fr + 44) = x16;
    if (1.0f > x12)
    {
        x17 = p2->f32_0058;
        x18 = fin(x17);
        if (x12 > x18)
        {
            n1 = 0;
            goto L_10edf24;
        }
        x19 = at<float>(fr + 36);
        x20 = at<float>(fr + 40);
        x21 = at<float>(fr + 44);
        at<float>(fr) = vumul(fin(at<float>(fr + 32)), x18);
        at<float>(fr + 4) = vumul(fin(x19), x18);
        at<float>(fr + 8) = vumul(fin(x20), x18);
        at<float>(fr + 12) = x21;
    }
    else
    {
        at<q128>(fr) = at<q128>(fr + 32);
        x17 = 1.0f;
    }
    x12 = x17;
    n1 = 1;
L_10edf24:;
    p4 = fr + 32;
    x22 = vuadd(0.0f, 1.0f);
    x23 = vumul(fin(at<float>(p4 + 4)), fin(g::f32_001e0fc4));
    x24 = vumul(fin(at<float>(p4 + 8)), fin(g::f32_001e0fc8));
    w2 = (uint64_t)(uint32_t)asint(x24) | sx64(asint(g::f32_001e0fcc)) << 32;
    x25 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p4)), fin(g::f32_001e0fc0))), vumul(x22, x23)), vumul(x22, x24))) | 0)));
    x26 = fin(p2->f32_0054) * 0.5f;
    vu.hset(2, w2);
    slot::iosGetCosf(x26, x27, nd, 0x10edf64u);
    if (x25 < fin(x27))
    {
        n2 = (int16_t)toint(fdiv(x26 * 32768.0f, 3.1415925f));
        if (x25 > -0.9999f)
        {
            q1 = at<q128>(fr + 32);
            at<q128>(fr + 80) = q1;
            at<int32_t>(fr + 88) = 0;
            x28 = fin(at<float>(fr + 80));
            x29 = fin(at<float>(fr + 84));
            x30 = fin(at<float>(fr + 88));
            x31 = at<float>(fr + 92);
            x32 = vuadd(vuadd(vumul(1.0f, vumul(x28, x28)), vumul(1.0f, vumul(x29, x29))), vumul(1.0f, vumul(x30, x30)));
            x33 = vursqrt(1.0f, x32);
            at<float>(fr + 80) = vumul(x28, x33);
            at<float>(fr + 84) = vumul(x29, x33);
            at<float>(fr + 88) = vumul(x30, x33);
            at<float>(fr + 92) = x31;
            x34 = fin(g::f32_001e0fc0);
            x35 = fin(g::f32_001e0fc4);
            x36 = fin(g::f32_001e0fc8);
            x37 = fin(at<float>(fr + 80));
            x38 = fin(at<float>(fr + 84));
            x39 = fin(at<float>(fr + 88));
            at<float>(fr + 64) = vusub(vumul(x35, x39), vumul(x38, x36));
            at<float>(fr + 68) = vusub(vumul(x36, x37), vumul(x39, x34));
            at<float>(fr + 72) = vusub(vumul(x34, x38), vumul(x37, x35));
            at<float>(fr + 76) = vusub(x32, x32);
            vu.hset(3, q1.hi);
            SetQuaternionByAxisRotateV(fr + 48, (int16_t)(0 - n2), fr + 64, fr, xd);
            w1 = q1.hi;
        }
        else
            SetQuaternionByAxisRotateV(fr + 48, n2, g::a_001e0fb0, fr, xd);
        g::f32_0118cae8 = x12;
        x40 = fin(g::f32_0118cae0);
        x41 = fin(g::f32_0118cae4);
        x42 = fin(g::f32_0118cae8);
        x43 = fin(g::f32_0118caec);
        x44 = vuadd(0.0f, 1.0f);
        x45 = vuadd(0.0f, 1.0f);
        x46 = vuadd(0.0f, 1.0f);
        p5 = fr + 48;
        x47 = fin(at<float>(p5 + 12));
        x48 = vumul(fin(at<float>(p5 + 4)), x46);
        x49 = vumul(fin(at<float>(p5 + 8)), x44);
        x50 = vumul(fin(at<float>(p5)), x45);
        x51 = vuadd(x48, vumul(0.0f, 0.0f));
        x52 = vuadd(x49, vumul(0.0f, 0.0f));
        x53 = vuadd(x50, vumul(0.0f, 0.0f));
        x54 = vuadd(x48, vumul(x51, x44));
        x55 = vuadd(x49, vumul(x52, x45));
        x56 = vuadd(x50, vumul(x53, x46));
        x57 = vumul(x51, x54);
        x58 = vumul(x52, x55);
        x59 = vumul(x53, x56);
        x60 = vumul(x52, x56);
        x61 = vumul(x53, x54);
        x62 = vumul(x51, x55);
        p6 = fr;
        at<float>(p6) = vuadd(vuadd(vuadd(vumul(vusub(x44, vuadd(vumul(x58, x46), vumul(x57, x44))), x40), vumul(vuadd(vumul(vuadd(x61, vumul(x55, x47)), x46), vumul(0.0f, 0.0f)), x41)), vumul(vusub(x60, vumul(x54, x47)), x42)), vumul(0.0f, x43));
        at<float>(p6 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x61, vumul(x55, x47)), x40), vumul(vusub(x45, vuadd(vumul(x59, x44), vumul(x58, x45))), x41)), vumul(vuadd(vumul(vuadd(x62, vumul(x56, x47)), x44), vumul(0.0f, 0.0f)), x42)), vumul(0.0f, x43));
        at<float>(p6 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x60, vumul(x54, x47)), x45), vumul(0.0f, 0.0f)), x40), vumul(vusub(x62, vumul(x56, x47)), x41)), vumul(vusub(x46, vuadd(vumul(x57, x45), vumul(x59, x46))), x42)), vumul(0.0f, x43));
        at<float>(p6 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x40), vumul(0.0f, x41)), vumul(0.0f, x42)), vumul(1.0f, x43));
        n1 = 1;
    }
    if (n1 == 0)
    {
        q2 = p3->q_0000;
        p1->q_0000 = q2;
        w2 = q2.hi;
    }
    else
    {
        p7 = fr;
        x63 = at<float>(p7 + 4);
        x64 = at<float>(p7 + 8);
        x65 = at<float>(p7 + 12);
        p8 = (uint32_t)p2 + 64;
        x66 = at<float>(p8 + 4);
        x67 = at<float>(p8 + 8);
        p1->f32_0000 = vumul(fin(at<float>(p7)), fin(at<float>(p8)));
        p1->f32_0004 = vumul(fin(x63), fin(x66));
        p1->f32_0008 = vumul(fin(x64), fin(x67));
        p1->f32_000c = x65;
        p1->f32_000c = 1.0f;
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
}

// ClipJudgeVolumeInfo (0x10ee128)
float ClipJudgeVolumeInfo(gptr<S4362> p1, gptr<S4353> p2, gptr<S1724> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    q128 q1 = p3->q_0000;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    const int32_t n1 = CheckPositionInsideOfJudgeVolumeInfo(p2, p3, fr);
    uint64_t w1 = vu.hget(8);
    uint64_t w2 = vu.hget(9);
    uint64_t w3 = vu.hget(10);
    uint64_t w4 = vu.hget(11);
    uint64_t w5 = vu.hget(12);
    uint64_t w6 = vu.hget(13);
    uint64_t w7 = vu.hget(14);
    uint64_t w8 = vu.hget(15);
    if (n1 == 0)
    {
        const float x3 = vuadd(0.0f, 1.0f);
        const float x4 = vuadd(0.0f, 1.0f);
        const float x5 = vuadd(0.0f, 1.0f);
        const float x6 = fin(p2->f32_001c);
        const float x7 = vumul(fin(p2->f32_0014), x5);
        const float x8 = vumul(fin(p2->f32_0018), x3);
        const float x9 = vumul(fin(p2->f32_0010), x4);
        const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
        const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
        const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
        const float x13 = vuadd(x7, vumul(x10, x3));
        const float x14 = vuadd(x8, vumul(x11, x4));
        const float x15 = vuadd(x9, vumul(x12, x5));
        const float x16 = vumul(x10, x13);
        const float x17 = vumul(x11, x14);
        const float x18 = vumul(x12, x15);
        const float x19 = vumul(x11, x15);
        const float x20 = vumul(x12, x13);
        const float x21 = vumul(x10, x14);
        at<float>(fr + 16) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
        at<float>(fr + 20) = vusub(x20, vumul(x14, x6));
        at<float>(fr + 24) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
        at<float>(fr + 36) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
        at<float>(fr + 40) = vusub(x21, vumul(x15, x6));
        at<float>(fr + 44) = 0.0f;
        at<float>(fr + 48) = vusub(x19, vumul(x13, x6));
        at<float>(fr + 52) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
        at<float>(fr + 56) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
        at<float>(fr + 60) = 0.0f;
        const float x22 = p2->f32_0004;
        const float x23 = p2->f32_0008;
        at<float>(fr + 64) = p2->f32_0000;
        at<float>(fr + 68) = x22;
        at<float>(fr + 72) = x23;
        at<float>(fr + 76) = 1.0f;
        const float x24 = vusub(0.0f, 1.0f);
        const float x25 = vumul(fin(at<float>(fr + 64)), x24);
        const float x26 = vumul(fin(at<float>(fr + 68)), x24);
        const float x27 = vumul(fin(at<float>(fr + 72)), x24);
        x1 = vusub(x2, x2);
        q128 q2 = at<q128>(fr + 16);
        q128 q3 = at<q128>(fr + 32);
        q128 q4 = at<q128>(fr + 48);
        const uint64_t w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w11 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
        w5 = q2.lo >> 32 | q3.lo >> 32 << 32;
        const uint64_t w12 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
        w6 = q2.hi >> 32 | q3.hi >> 32 << 32;
        w1 = (uint64_t)(uint32_t)q4.lo | w9 << 32;
        w2 = q4.lo >> 32 | w9 >> 32 << 32;
        w3 = (uint64_t)(uint32_t)q4.hi | w10 << 32;
        w4 = q4.hi >> 32 | w10 >> 32 << 32;
        const float x28 = asfloat((uint32_t)w11);
        const float x29 = asfloat((uint32_t)(w11 >> 32));
        const float x30 = asfloat((uint32_t)w1);
        const float x31 = asfloat((uint32_t)(w1 >> 32));
        const float x32 = asfloat((uint32_t)w5);
        const float x33 = asfloat((uint32_t)(w5 >> 32));
        const float x34 = asfloat((uint32_t)w2);
        const float x35 = asfloat((uint32_t)(w2 >> 32));
        const float x36 = asfloat((uint32_t)w12);
        const float x37 = asfloat((uint32_t)(w12 >> 32));
        const float x38 = asfloat((uint32_t)w3);
        const float x39 = asfloat((uint32_t)(w3 >> 32));
        const float x40 = vuadd(vuadd(vuadd(vumul(fin(x31), x25), vumul(fin(x35), x26)), vumul(fin(x39), x27)), vumul(1.0f, x1));
        at<float>(fr + 80) = x28;
        at<float>(fr + 84) = x29;
        at<float>(fr + 88) = x30;
        at<float>(fr + 92) = x31;
        at<float>(fr + 96) = x32;
        at<float>(fr + 100) = x33;
        at<float>(fr + 104) = x34;
        at<float>(fr + 108) = x35;
        at<float>(fr + 112) = x36;
        at<float>(fr + 116) = x37;
        at<float>(fr + 120) = x38;
        at<float>(fr + 124) = x39;
        at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(x28), x25), vumul(fin(x32), x26)), vumul(fin(x36), x27)), vumul(0.0f, x1));
        at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x29), x25), vumul(fin(x33), x26)), vumul(fin(x37), x27)), vumul(0.0f, x1));
        at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x30), x25), vumul(fin(x34), x26)), vumul(fin(x38), x27)), vumul(0.0f, x1));
        at<float>(fr + 140) = vuadd(vusub(x40, x40), 1.0f);
        const float x41 = fin(p3->f32_0000);
        const float x42 = fin(p3->f32_0004);
        const float x43 = fin(p3->f32_0008);
        const float x44 = fin(p3->f32_000c);
        const float x45 = at<float>(fr + 84);
        const float x46 = at<float>(fr + 88);
        const float x47 = at<float>(fr + 92);
        const float x48 = at<float>(fr + 100);
        const float x49 = at<float>(fr + 104);
        const float x50 = at<float>(fr + 108);
        const float x51 = at<float>(fr + 116);
        const float x52 = at<float>(fr + 120);
        const float x53 = at<float>(fr + 124);
        const float x54 = at<float>(fr + 132);
        const float x55 = at<float>(fr + 136);
        const float x56 = at<float>(fr + 140);
        at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x41), vumul(fin(at<float>(fr + 96)), x42)), vumul(fin(at<float>(fr + 112)), x43)), vumul(fin(at<float>(fr + 128)), x44));
        at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
        at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
        at<float>(fr + 156) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
        const int32_t n2 = p2->i32_0050;
        if (n2 == 1)
        {
            vu.hset(8, w1);
            vu.hset(9, w2);
            vu.hset(10, w3);
            vu.hset(11, w4);
            vu.hset(12, w5);
            vu.hset(13, w6);
            vu.hset(14, w2);
            vu.hset(15, w4);
            manager_sub_010EDDE8(fr + 144, p2, fr + 144, fr);
            w7 = w2;
            w8 = w4;
        }
        else if (n2 >= 2)
        {
            if (n2 == 2)
            {
                vu.hset(8, w1);
                vu.hset(9, w2);
                vu.hset(10, w3);
                vu.hset(11, w4);
                vu.hset(12, w5);
                vu.hset(13, w6);
                vu.hset(14, w2);
                vu.hset(15, w4);
                uint32_t nd{};
                float xd{};
                slot::iosAbsVector(fr + 160, (uint32_t)p2 + 64, xd, nd, 0x10ee318u);
                uint32_t n3 = 0;
                int32_t n4 = 0;
                for (;;)
                {
                    float x57 = at<float>(n3 + (fr + 144));
                    const float x58 = at<float>(fr + 160 + n3);
                    if (fin(x57) < 0.0f)
                        x57 = -x57;
                    const float x59 = fin(x57);
                    if (0.0009999999f < x59)
                    {
                        const float x60 = fdiv(fin(x58), x59);
                        if (x60 < 1.0f)
                        {
                            const uint32_t p4 = fr + 144;
                            const float x61 = at<float>(p4 + 4);
                            const float x62 = at<float>(p4 + 8);
                            const float x63 = at<float>(p4 + 12);
                            const uint32_t p5 = g::a_001e0f90;
                            const float x64 = at<float>(p5 + 4);
                            const float x65 = at<float>(p5 + 8);
                            const float x66 = vusub(1.0f, x60);
                            const uint32_t p6 = fr + 144;
                            at<float>(p6) = vuadd(vumul(fin(at<float>(p4)), x60), vumul(fin(at<float>(p5)), x66));
                            at<float>(p6 + 4) = vuadd(vumul(fin(x61), x60), vumul(fin(x64), x66));
                            at<float>(p6 + 8) = vuadd(vumul(fin(x62), x60), vumul(fin(x65), x66));
                            at<float>(p6 + 12) = x63;
                        }
                    }
                    if (n4 + 1 >= 3)
                    {
                        w7 = w2;
                        w8 = w4;
                        break;
                    }
                    n3 = n4 + 1 << 2;
                    n4 += 1;
                }
            }
            else
            {
                w7 = w2;
                w8 = w4;
            }
        }
        else if (n2 == 0)
        {
            vu.hset(8, w1);
            vu.hset(9, w2);
            vu.hset(10, w3);
            vu.hset(11, w4);
            vu.hset(12, w5);
            vu.hset(13, w6);
            vu.hset(14, w2);
            vu.hset(15, w4);
            manager_sub_010EDAE8(fr + 144, p2, fr + 144, fr);
            w1 = vu.hget(8);
            w2 = vu.hget(9);
            w3 = vu.hget(10);
            w4 = vu.hget(11);
            w5 = vu.hget(12);
            w6 = vu.hget(13);
            w7 = vu.hget(14);
            w8 = vu.hget(15);
        }
        else
        {
            w7 = w2;
            w8 = w4;
        }
        const uint32_t p7 = fr + 144;
        const float x67 = fin(at<float>(p7));
        const float x68 = fin(at<float>(p7 + 4));
        const float x69 = fin(at<float>(p7 + 8));
        const float x70 = fin(at<float>(p7 + 12));
        const uint32_t p8 = fr + 16;
        const float x71 = at<float>(p8 + 4);
        const float x72 = at<float>(p8 + 8);
        const float x73 = at<float>(p8 + 12);
        const float x74 = at<float>(fr + 36);
        const float x75 = at<float>(fr + 40);
        const float x76 = at<float>(fr + 44);
        const float x77 = at<float>(fr + 52);
        const float x78 = at<float>(fr + 56);
        const float x79 = at<float>(fr + 60);
        const float x80 = at<float>(fr + 68);
        const float x81 = at<float>(fr + 72);
        const float x82 = at<float>(fr + 76);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x67), vumul(fin(at<float>(fr + 32)), x68)), vumul(fin(at<float>(fr + 48)), x69)), vumul(fin(at<float>(fr + 64)), x70));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x71), x67), vumul(fin(x74), x68)), vumul(fin(x77), x69)), vumul(fin(x80), x70));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x72), x67), vumul(fin(x75), x68)), vumul(fin(x78), x69)), vumul(fin(x81), x70));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x73), x67), vumul(fin(x76), x68)), vumul(fin(x79), x69)), vumul(fin(x82), x70));
    }
    else
        p1->q_0000 = p3->q_0000;
    const float x83 = p1->f32_000c;
    const uint32_t p9 = fr;
    const float x84 = at<float>(p9 + 12);
    const float x85 = vusub(fin(p1->f32_0000), fin(at<float>(p9)));
    const float x86 = vusub(fin(p1->f32_0004), fin(at<float>(p9 + 4)));
    const float x87 = vusub(fin(p1->f32_0008), fin(at<float>(p9 + 8)));
    const float x88 = vumul(x86, x86);
    const float x89 = vumul(x87, x87);
    vu.set(115, x1);
    vu.hset(2, (uint64_t)(uint32_t)asint(x89) | sx64(asint(vusub(fin(x83), fin(x84)))) << 32);
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    return asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x85, x85), x88), x89)) | 0));
}

// GetJudgeVolumeClass (0x10ee418)
int32_t GetJudgeVolumeClass(gptr<S1105> p1)
{
    int32_t n1{}, n2{}, n3{};
    uint32_t p2{}, nd{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 13)
    {
        p2 = GetScriptAnimationClass(p1);
        n2 = at<int32_t>(p2 + 828);
    }
    else
    {
        if (n1 >= 14)
        {
            if (n1 != 22)
            {
                n2 = 0;
                goto L_10ee474;
            }
        }
        else if (n1 != 9)
            return 0;
        n3 = slot::GetCharacterClass(p1, xd, nd, 0x10ee460u);
        n2 = n3 + 672;
    }
L_10ee474:;
    return n2;
}

// InitJudgeVolumeClass (0x10ee480)
float InitJudgeVolumeClass(gptr<S4370> p1, gptr<S4371> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n7 = (uint32_t)p2->p_0000 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n7));
    int32_t n8{};
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    p1->i32_0000 = n8;
    if (n8 == 0)
        p1->i32_0004 = 0;
    else
    {
        uint32_t nd{};
        const int32_t n9 = slot::iosMallocAlign(n1, n8 << 2, 4, n2, n3, n4, n5, n6, fr, x1, nd, 0x10ee4f8u);
        p1->i32_0004 = n9;
    }
    const uint32_t n10 = p2->p_0000;
    const int32_t n11 = n10 & 0x3ffffu;
    const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n11));
    int32_t n12{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n12 = at<int32_t>(p4 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n12 = 0;
    p1->i32_0008 = n12;
    if (n8 <= 0)
        return x1;
    int32_t n13 = 0;
    int32_t n14 = p1->i32_0004;
    for (;;)
    {
        tick(32);
        tick(8);
        isysInitGroup(n14 + (n13 << 2));
        if (n13 + 1 >= n8)
            return x1;
        n13 += 1;
        n14 = p1->i32_0004;
    }
}

// FlushJudgeVolumeClassImmediate (0x10ee5b0)
void FlushJudgeVolumeClassImmediate(gptr<S4372> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n8 = p1->i32_0004;
    int32_t n9 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    if (n9 > 0)
    {
        int32_t n10 = n8;
        for (;;)
        {
            tick(32);
            slot::isysDeleteGroupAllObj(n10, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10ee5ecu);
            if (n9 - 1 == 0)
                break;
            n9 -= 1;
            n10 = n8 + 4;
            n8 += 4;
        }
        n8 = p1->i32_0004;
    }
    if (n8 == 0)
        return;
    slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10ee608u);
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
}

// FlushJudgeVolumeObjImmediate (0x10ee628)
int32_t FlushJudgeVolumeObjImmediate(gptr<S4373> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n11{}, n12{}, n10{}, n7{}, n13{}, n9{}, n8{}, n16{}, n17{}, n19{}, n18{}, n14{}, n15{};
    uint32_t p2{}, p3{}, nd{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 13)
    {
        tick(8);
        p2 = GetScriptAnimationClass(p1);
        p3 = at<int32_t>(p2 + 828);
        n2 = p1;
    }
    else
    {
        if (n1 >= 14)
        {
            if (n1 != 22)
            {
                p3 = 0;
                n2 = p1;
                goto L_10ee694;
            }
        }
        else if (n1 != 9)
        {
            p3 = 0;
            n3 = at<int32_t>(0x4u);
            n2 = p1;
            goto L_10ee698;
        }
        n4 = slot::GetCharacterClass(p1, xd, nd, 0x10ee680u);
        p3 = n4 + 672;
    }
L_10ee694:;
    n3 = at<int32_t>(p3 + 4);
L_10ee698:;
    n5 = at<int32_t>(p3);
    if (n5 > 0)
    {
        n6 = n3;
        for (;;)
        {
            tick(32);
            n13 = slot::isysDeleteGroupAllObj(n6, n2, n7, n8, n9, n10, n11, n12, fr, xd, nd, 0x10ee6bcu);
            if (n5 - 1 == 0)
                break;
            n5 -= 1;
            n6 = n3 + 4;
            n3 += 4;
        }
        n3 = at<int32_t>(p3 + 4);
        n5 = n13;
    }
    if (n3 == 0)
        return n5;
    n5 = slot::iosFree(n3, n2, n14, n15, n16, n17, n18, n19, fr, xd, nd, 0x10ee6d8u);
    at<int32_t>(p3 + 4) = 0;
    at<int32_t>(p3) = 0;
    return n5;
}

// FlushJudgeVolumeObj (0x10ee700)
void FlushJudgeVolumeObj(gptr<S4374> p1)
{
    const int32_t n1 = p1->u8_0008;
    if (n1 == 13)
    {
        GetScriptAnimationClass(p1);
        return;
    }
    if (n1 >= 14)
    {
        if (n1 != 22)
            return;
    }
    else if (n1 != 9)
        return;
    uint32_t nd{};
    float xd{};
    slot::GetCharacterClass(p1, xd, nd, 0x10ee748u);
}

// GetJudgeVolumeClassWorkSize (0x10ee768)
int32_t GetJudgeVolumeClassWorkSize(gptr<S1114> p1)
{
    const int32_t n1 = (uint32_t)p1->p_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    int32_t n2{};
    if (p2 == 0)
        n2 = 0;
    else
        n2 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n2 == 0)
        return 0;
    return (n2 << 2) + 51;
}

// EntryJudgeVolumeClassObjectGroup (0x10ee7c8)
void EntryJudgeVolumeClassObjectGroup(gptr<S4376> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->i32_0004;
    if (n7 == 0)
        return;
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n2, n7 + (n1 << 2), 0, 0, n3, n4, n5, n6, fr, xd, nd, 0x10ee7f0u);
}

// CheckPositionInsideOfJudgeVolumeObject (0x10ee850)
int32_t CheckPositionInsideOfJudgeVolumeObject(int32_t n1, gptr<S1105> p1, gptr<S4385> p2, gptr<S1724> p3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{}, n5{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{}, n16{}, n6{}, n17{}, n18{}, n22{}, n19{}, n20{}, n23{}, n21{};
    uint32_t p4{}, p5{}, nd{}, n7{};
    float xd{};
    n2 = p1->u8_0008;
    if (n2 == 13)
    {
        tick(8);
        p4 = GetScriptAnimationClass(p1);
        p5 = at<int32_t>(p4 + 828);
        n3 = p2;
        n4 = p3;
    }
    else
    {
        if (n2 >= 14)
        {
            if (n2 != 22)
            {
                p5 = 0;
                n3 = p2;
                n4 = p3;
                goto L_10ee8cc;
            }
        }
        else if (n2 != 9)
        {
            p5 = 0;
            n3 = p2;
            n4 = p3;
            goto L_10ee8cc;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x10ee8b8u);
        p5 = n5 + 672;
    }
L_10ee8cc:;
    if (p5 == 0)
        return 0;
    n7 = p2->i32_0000;
    n8 = at<int32_t>(p5 + 4);
    n9 = n8 == 0 ? int32_t(0) : int32_t(n8 + ((n7 >> 18 & 0xfffu) << 2));
    n14 = slot::isysGroupForFirst(n9, 0, n3, n4, n10, n11, n12, n13, fr, xd, nd, 0x10ee908u);
    n15 = 0;
    for (;;)
    {
        tick(32);
        if (n14 == 0)
        {
            n16 = p3;
            n6 = 0;
            break;
        }
        n15 = at<int32_t>(n14);
        tick(8);
        n17 = ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(n1, n15, p3, fr);
        if (n17 != 0)
        {
            n6 = 1;
            break;
        }
        n18 = slot::isysGroupForNext(n14, xd, nd, 0x10ee918u);
        n14 = n18;
    }
    if (n15 == 0)
        return n6;
    slot::isysGroupForExit(n15, 0, n16, n19, n20, n21, n22, n23, fr, xd, nd, 0x10ee954u);
    return n6;
}

// CheckPositionInsideOfJudgeVolumeObjectByLabel (0x10ee978)
int32_t CheckPositionInsideOfJudgeVolumeObjectByLabel(int32_t n1, gptr<S4386> p1, int32_t n2, gptr<S1724> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n16{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n24{}, n25{}, n23{}, n22{};
    uint32_t p3{}, p4{}, nd{};
    float xd{};
    n3 = p1->u8_0008;
    if (n3 == 13)
    {
        tick(8);
        p3 = GetScriptAnimationClass(p1);
        p4 = at<int32_t>(p3 + 828);
        n4 = p2;
    }
    else
    {
        if (n3 >= 14)
        {
            if (n3 != 22)
            {
                p4 = 0;
                n4 = p2;
                goto L_10ee9f4;
            }
        }
        else if (n3 != 9)
        {
            p4 = 0;
            n4 = p2;
            goto L_10ee9f4;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x10ee9e0u);
        p4 = n5 + 672;
    }
L_10ee9f4:;
    if (p4 == 0)
        n6 = 0;
    else
    {
        n7 = at<int32_t>(p4);
        n8 = at<int32_t>(p4 + 8);
        if (n7 <= 0)
            n9 = 0;
        else
        {
            n10 = 0;
            for (;;)
            {
                tick(32);
                if (n8 == n2)
                {
                    n11 = at<int32_t>(p4 + 4);
                    if (n11 == 0)
                        break;
                    n9 = n11 + (n10 << 2);
                    goto L_10eea4c;
                }
                if (n10 + 1 >= n7)
                    break;
                n8 += 4;
                n10 += 1;
            }
            n9 = 0;
        }
L_10eea4c:;
        if (n9 == 0)
            return 0;
        n16 = slot::isysGroupForFirst(n9, 0, p4, n4, n12, n13, n14, n15, fr, xd, nd, 0x10eea60u);
        n17 = 0;
        for (;;)
        {
            tick(32);
            if (n16 == 0)
            {
                n18 = p2;
                n6 = 0;
                break;
            }
            n17 = at<int32_t>(n16);
            tick(8);
            n19 = ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(n1, n17, p2, fr);
            if (n19 != 0)
            {
                n6 = 1;
                break;
            }
            n20 = slot::isysGroupForNext(n16, xd, nd, 0x10eea70u);
            n16 = n20;
        }
        if (n17 != 0)
            slot::isysGroupForExit(n17, 0, n18, n21, n22, n23, n24, n25, fr, xd, nd, 0x10eeaacu);
    }
    return n6;
}

// GetCenterPositionOfJudgeVolumeInfo (0x10eead0)
uint64_t GetCenterPositionOfJudgeVolumeInfo(uint32_t p1, gptr<S4387> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 64;
    const int32_t n1 = p2->i32_0050;
    uint64_t w2{};
    if (n1 == 0)
    {
        if (!(5.9690256f < fin(p2->f32_0054)) || fin(p2->f32_0058) != 0.0f)
        {
            const float x1 = vuadd(0.0f, 1.0f);
            const float x2 = vuadd(0.0f, 1.0f);
            const float x3 = vuadd(0.0f, 1.0f);
            const float x4 = fin(p2->f32_001c);
            const float x5 = vumul(fin(p2->f32_0014), x3);
            const float x6 = vumul(fin(p2->f32_0018), x1);
            const float x7 = vumul(fin(p2->f32_0010), x2);
            const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
            const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
            const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
            const float x11 = vuadd(x5, vumul(x8, x1));
            const float x12 = vuadd(x6, vumul(x9, x2));
            const float x13 = vuadd(x7, vumul(x10, x3));
            const float x14 = vumul(x8, x11);
            const float x15 = vumul(x9, x12);
            const float x16 = vumul(x10, x13);
            const float x17 = vumul(x9, x13);
            const float x18 = vumul(x10, x11);
            const float x19 = vumul(x8, x12);
            const uint32_t p3 = fr;
            at<float>(p3) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
            at<float>(p3 + 4) = vusub(x18, vumul(x12, x4));
            at<float>(p3 + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
            at<float>(p3 + 12) = 0.0f;
            at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
            at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
            at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
            at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
            at<float>(fr + 44) = 0.0f;
            const float x20 = p2->f32_0004;
            const float x21 = p2->f32_0008;
            at<float>(fr + 48) = p2->f32_0000;
            at<float>(fr + 52) = x20;
            at<float>(fr + 56) = x21;
            at<float>(fr + 60) = 1.0f;
            at<float>(p1) = 0.0f;
            at<float>(p1 + 4) = 0.0f;
            at<float>(p1 + 8) = 0.0f;
            at<float>(p1 + 12) = 1.0f;
            const float x22 = fin(p2->f32_0048) * 0.5f;
            at<float>(p1 + 8) = fin(p2->f32_0058) * x22 + x22;
            const float x23 = fin(at<float>(p1));
            const float x24 = fin(at<float>(p1 + 4));
            const float x25 = fin(at<float>(p1 + 8));
            const float x26 = fin(at<float>(p1 + 12));
            const uint32_t p4 = fr;
            const float x27 = at<float>(p4 + 4);
            const float x28 = at<float>(p4 + 8);
            const float x29 = at<float>(p4 + 12);
            const float x30 = at<float>(fr + 20);
            const float x31 = at<float>(fr + 24);
            const float x32 = at<float>(fr + 28);
            const float x33 = at<float>(fr + 36);
            const float x34 = at<float>(fr + 40);
            const float x35 = at<float>(fr + 44);
            const float x36 = at<float>(fr + 52);
            const float x37 = at<float>(fr + 56);
            const float x38 = at<float>(fr + 60);
            at<float>(p1) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x23), vumul(fin(at<float>(fr + 16)), x24)), vumul(fin(at<float>(fr + 32)), x25)), vumul(fin(at<float>(fr + 48)), x26));
            at<float>(p1 + 4) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x30), x24)), vumul(fin(x33), x25)), vumul(fin(x36), x26));
            at<float>(p1 + 8) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x31), x24)), vumul(fin(x34), x25)), vumul(fin(x37), x26));
            at<float>(p1 + 12) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x32), x24)), vumul(fin(x35), x25)), vumul(fin(x38), x26));
            w2 = sx64((uint32_t)p2 + 16);
            vu.hset(2, w1);
            return w2;
        }
        q128 q1 = p2->q_0000;
        w2 = q1.lo;
        w1 = q1.hi;
    }
    else
    {
        if (n1 != 1)
        {
            w2 = 1ull;
            vu.hset(2, w1);
            return w2;
        }
        q128 q2 = p2->q_0000;
        w2 = q2.lo;
        w1 = q2.hi;
    }
    at<q128>(p1) = q128{w2, w1};
    vu.hset(2, w1);
    return w2;
}

// SetJudgeVolumeInfo (0x10eec00)
void SetJudgeVolumeInfo(gptr<S4388> p1, int32_t n1, gptr<S4389> p2, gptr<S4390> p3, gptr<S4391> p4, gptr<S4392> p5, gptr<S4393> p6, float x1, float x2, float x3)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0050 = n1;
    p1->q_0000 = p2->q_0000;
    p1->q_0010 = p3->q_0000;
    p1->q_0040 = p4->q_0000;
    q128 q1 = p5->q_0000;
    p1->q_0020 = q1;
    q128 q2 = p6->q_0000;
    p1->f32_005c = x3;
    p1->q_0030 = q2;
    p1->f32_0054 = x1;
    p1->f32_0058 = x2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
}

// SearchJudgeVolumeByName (0x10eec40)
int32_t SearchJudgeVolumeByName(gptr<S4394> p1, int32_t n1)
{
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    if (n4 > 0)
    {
        uint32_t p4 = n6;
        int32_t n7 = at<int32_t>(n6);
        int32_t n8 = 0;
        for (;;)
        {
            const int32_t n9 = lib::strcmp(n7, n1);
            if (n9 == 0)
                return n8;
            if (n8 + 1 >= n4)
                break;
            n7 = at<int32_t>(p4 + 4);
            p4 += 4;
            n8 += 1;
        }
    }
    return -1;
}

// UnparentLayoutObj (0x10ef2f0)
int32_t UnparentLayoutObj(int32_t n1, gptr<S4396> p1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10ef314u);
    int32_t n3 = at<int32_t>(p2 + 292);
    if (n3 == 0)
        return 0;
    const uint32_t p3 = at<int32_t>(p2 + 412);
    if (p3 != 0)
    {
        at<int8_t>(p3 + 140) = 0;
        n3 = at<int32_t>(p2 + 292);
    }
    if (n3 != 0)
    {
        slot::GetGeometryPointerQuatPos(fr, p2 + 192, fr, xd, nd, 0x10ef34cu);
        q128 q1 = at<q128>(fr + 16);
        at<q128>(at<int32_t>(p2 + 308)) = q1;
        if (p1 != 0)
        {
            const uint32_t p4 = at<int32_t>(p2 + 308);
            const float x1 = at<float>(p4 + 4);
            const float x2 = at<float>(p4 + 8);
            const float x3 = at<float>(p4 + 12);
            const float x4 = p1->f32_0004;
            const float x5 = p1->f32_0008;
            at<float>(p4) = vuadd(fin(at<float>(p4)), fin(p1->f32_0000));
            at<float>(p4 + 4) = vuadd(fin(x1), fin(x4));
            at<float>(p4 + 8) = vuadd(fin(x2), fin(x5));
            at<float>(p4 + 12) = x3;
        }
        const uint32_t p5 = at<int32_t>(p2 + 316);
        const uint32_t p6 = fr;
        const float x6 = fin(at<float>(p6));
        const float x7 = fin(at<float>(p6 + 4));
        const float x8 = fin(at<float>(p6 + 8));
        const float x9 = fin(at<float>(p6 + 12));
        const float x10 = fin(at<float>(p2 + 96));
        const float x11 = fin(at<float>(p2 + 100));
        const float x12 = fin(at<float>(p2 + 104));
        const float x13 = fin(at<float>(p2 + 108));
        at<float>(p5) = vuadd(vuadd(vumul(x10, x9), vumul(x6, x13)), vusub(vumul(x11, x8), vumul(x7, x12)));
        at<float>(p5 + 4) = vuadd(vuadd(vumul(x11, x9), vumul(x7, x13)), vusub(vumul(x12, x6), vumul(x8, x10)));
        at<float>(p5 + 8) = vuadd(vuadd(vumul(x12, x9), vumul(x8, x13)), vusub(vumul(x10, x7), vumul(x6, x11)));
        at<float>(p5 + 12) = vusub(vumul(x9, x13), vuadd(vuadd(vumul(x6, x10), vumul(x7, x11)), vumul(x8, x12)));
        if (n2 != 0)
        {
            const uint32_t p7 = at<int32_t>(p2 + 316);
            const float x14 = fin(at<float>(n2));
            const float x15 = fin(at<float>(n2 + 4));
            const float x16 = fin(at<float>(n2 + 8));
            const float x17 = fin(at<float>(n2 + 12));
            const float x18 = vuadd(0.0f, 1.0f);
            const float x19 = vuadd(0.0f, 1.0f);
            const float x20 = vuadd(0.0f, 1.0f);
            const float x21 = fin(at<float>(p7 + 12));
            const float x22 = vumul(fin(at<float>(p7 + 4)), x20);
            const float x23 = vumul(fin(at<float>(p7 + 8)), x18);
            const float x24 = vumul(fin(at<float>(p7)), x19);
            const float x25 = vuadd(x22, vumul(0.0f, 0.0f));
            const float x26 = vuadd(x23, vumul(0.0f, 0.0f));
            const float x27 = vuadd(x24, vumul(0.0f, 0.0f));
            const float x28 = vuadd(x22, vumul(x25, x18));
            const float x29 = vuadd(x23, vumul(x26, x19));
            const float x30 = vuadd(x24, vumul(x27, x20));
            const float x31 = vumul(x25, x28);
            const float x32 = vumul(x26, x29);
            const float x33 = vumul(x27, x30);
            const float x34 = vumul(x26, x30);
            const float x35 = vumul(x27, x28);
            const float x36 = vumul(x25, x29);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x18, vuadd(vumul(x32, x20), vumul(x31, x18))), x14), vumul(vuadd(vumul(vuadd(x35, vumul(x29, x21)), x20), vumul(0.0f, 0.0f)), x15)), vumul(vusub(x34, vumul(x28, x21)), x16)), vumul(0.0f, x17));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x35, vumul(x29, x21)), x14), vumul(vusub(x19, vuadd(vumul(x33, x18), vumul(x32, x19))), x15)), vumul(vuadd(vumul(vuadd(x36, vumul(x30, x21)), x18), vumul(0.0f, 0.0f)), x16)), vumul(0.0f, x17));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x34, vumul(x28, x21)), x19), vumul(0.0f, 0.0f)), x14), vumul(vusub(x36, vumul(x30, x21)), x15)), vumul(vusub(x20, vuadd(vumul(x31, x19), vumul(x33, x20))), x16)), vumul(0.0f, x17));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x14), vumul(0.0f, x15)), vumul(0.0f, x16)), vumul(1.0f, x17));
            const uint32_t p8 = at<int32_t>(p2 + 308);
            const float x37 = at<float>(p8 + 4);
            const float x38 = at<float>(p8 + 8);
            const float x39 = at<float>(p8 + 12);
            const float x40 = at<float>(fr + 36);
            const float x41 = at<float>(fr + 40);
            at<float>(p8) = vuadd(fin(at<float>(p8)), fin(at<float>(fr + 32)));
            at<float>(p8 + 4) = vuadd(fin(x37), fin(x40));
            at<float>(p8 + 8) = vuadd(fin(x38), fin(x41));
            at<float>(p8 + 12) = x39;
        }
        vu.hset(2, q1.hi);
        const int32_t n5 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10ef450u);
        int32_t n6{};
        if (n5 == 0)
        {
            n6 = 0;
            w1 = q1.hi;
        }
        else
        {
            const uint32_t p9 = slot::GetLayoutClass(n5, fr, xd, nd, 0x10ef460u);
            if (p9 == 0)
            {
                n6 = 0;
                w1 = q1.hi;
            }
            else
            {
                const uint32_t p10 = at<int32_t>(p9 + 412);
                if (p10 == 0)
                {
                    n6 = 0;
                    w1 = q1.hi;
                }
                else if (at<int8_t>(p10 + 140) == 0)
                {
                    n6 = 0;
                    w1 = q1.hi;
                }
                else
                {
                    q128 q2 = at<q128>(at<int32_t>(p2 + 308));
                    at<q128>(at<int32_t>(p2 + 312)) = q2;
                    n6 = 1;
                    w1 = q2.hi;
                }
            }
        }
        if (n6 != 0)
        {
            const uint32_t p11 = at<int32_t>(p2 + 412);
            if (p11 != 0)
                at<int8_t>(p11 + 140) = 1;
        }
    }
    vu.hset(2, w1);
    slot::SetGeometryPointerGlobalState(p2 + 192, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10ef4d0u);
    at<int32_t>(p2 + 292) = 0;
    slot::DeleteTwoWayLink(p2 + 256, xd, nd, 0x10ef4dcu);
    return 1;
}

// manager_sub_010EF500 (0x10ef500)
int32_t manager_sub_010EF500(gptr<S1114> p1)
{
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    uint32_t n2{}, nd{};
    float xd{};
    n1 = p1->i32_0004;
    if (p1->i32_0078 == 0)
    {
        if (p1->p_000c != 0 || p1->i32_0010 != 0)
            goto L_10ef550;
        if (p1->p_0008 == 0)
        {
            n2 = p1->i32_003c;
            n3 = 0;
            goto L_10ef554;
        }
    }
L_10ef550:;
    n2 = p1->i32_003c;
    n3 = 1;
L_10ef554:;
    n4 = n1 << 6;
    n5 = (n2 & 2) != 0 ? n4 : 0;
    n6 = (n2 & 4) != 0 ? n5 + n4 : n5;
    n7 = (n2 & 0x10u) != 0 ? n6 + n4 : n6;
    n8 = (n2 & 0x20u) != 0 ? n7 + n4 : n7;
    n9 = (n2 & 8) != 0 ? n8 + n4 : n8;
    n10 = (n2 & 0x40u) != 0 ? n9 + n4 : n9;
    n11 = (n2 & 0x80u) != 0 ? n10 + n4 : n10;
    if ((n2 & 1) != 0)
        n11 = n11 + (n1 << 4);
    n12 = (n3 != 0 ? 291 : 0) + n11;
    n13 = p1->i32_0038 != 0 || p1->p_000c != 0 ? int32_t(n12 + 246) : int32_t(n12 + 51);
    n14 = manager_sub_010F3470(p1);
    n15 = n14 == 1 ? n13 + 67 : n13;
    if (p1->p_0008 == 0)
        return n15;
    n16 = slot::ModelDispGetWorkSize(xd, nd, 0x10ef638u);
    return n15 + (((n1 << 2) + (n1 >> 6) << 5) + 115 + n16);
}

// manager_sub_010EF660 (0x10ef660)
void manager_sub_010EF660(int32_t n1, gptr<S4399> p1, gptr<S1447> p2, int32_t n2, uint32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const int32_t n6 = n2 << 6;
    const int32_t n7 = n3 & 2;
    const int32_t n8 = n7 != 0 ? n6 : 0;
    const int32_t n9 = n3 & 4;
    const int32_t n10 = n9 != 0 ? n8 + n6 : n8;
    const int32_t n11 = n3 & 0x10u;
    const int32_t n12 = n11 != 0 ? n10 + n6 : n10;
    const int32_t n13 = n3 & 0x20u;
    at<int32_t>(fr + 64) = n13;
    const int32_t n14 = n3 & 8;
    const int32_t n15 = n13 != 0 ? n12 + n6 : n12;
    at<int32_t>(fr + 68) = n14;
    const int32_t n16 = n14 != 0 ? n15 + n6 : n15;
    const int32_t n17 = n3 & 0x40u;
    at<int32_t>(fr + 72) = n17;
    const int32_t n18 = n3 & 0x80u;
    const int32_t n19 = n17 != 0 ? n16 + n6 : n16;
    const int32_t n20 = n3 & 1;
    int32_t n21 = n18 != 0 ? n19 + n6 : n19;
    at<int32_t>(fr + 76) = n18;
    if (n20 != 0)
        n21 = n21 + (n2 << 4);
    uint32_t nd{};
    float xd{};
    int32_t n22 = slot::iosMallocAlign(n1, n21, 16, n21, n18, n3, n4, n5, fr, xd, nd, 0x10ef738u);
    float x1 = vu.get(99);
    float x2 = vu.get(104);
    float x3 = vu.get(115);
    uint64_t w1 = vu.hget(3);
    uint64_t w2 = vu.hget(8);
    uint64_t w3 = vu.hget(9);
    uint64_t w4 = vu.hget(10);
    uint64_t w5 = vu.hget(11);
    uint64_t w6 = vu.hget(12);
    uint64_t w7 = vu.hget(13);
    uint64_t w8 = vu.hget(14);
    uint64_t w9 = vu.hget(15);
    p1->i8_01bc = n3;
    if (n22 != 0)
    {
        if (n7 == 0)
            p1->i32_0158 = 0;
        else
        {
            p1->i32_0158 = n22;
            n22 += n6;
        }
        if (n9 == 0)
            p1->i32_015c = 0;
        else
        {
            p1->i32_015c = n22;
            n22 = n22 + (n2 << 6);
        }
        if (n11 == 0)
            p1->i32_0164 = 0;
        else
        {
            p1->i32_0164 = n22;
            n22 = n22 + (n2 << 6);
        }
        if (at<int32_t>(fr + 64) == 0)
            p1->i32_0168 = 0;
        else
        {
            p1->i32_0168 = n22;
            n22 = n22 + (n2 << 6);
        }
        if (at<int32_t>(fr + 68) == 0)
            p1->i32_0160 = 0;
        else
        {
            p1->i32_0160 = n22;
            n22 = n22 + (n2 << 6);
        }
        if (at<int32_t>(fr + 72) == 0)
            p1->i32_016c = 0;
        else
        {
            p1->i32_016c = n22;
            n22 = n22 + (n2 << 6);
        }
        if (at<int32_t>(fr + 76) == 0)
            p1->i32_0170 = 0;
        else
        {
            p1->i32_0170 = n22;
            n22 = n22 + (n2 << 6);
        }
        p1->i32_0154 = n20 == 0 ? 0 : n22;
        const float x4 = vx::sub(0.0f, 1.0f);
        const float x5 = vx::mul(p2->f32_0030, x4);
        const float x6 = vx::mul(p2->f32_0034, x4);
        const float x7 = vx::mul(p2->f32_0038, x4);
        x3 = vx::sub(x3, x3);
        q128 q1 = p2->q_0000;
        q128 q2 = p2->q_0010;
        q128 q3 = p2->q_0020;
        const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w12 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        w6 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w13 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        w7 = q1.hi >> 32 | q2.hi >> 32 << 32;
        w2 = (uint64_t)(uint32_t)q3.lo | w10 << 32;
        w3 = q3.lo >> 32 | w10 >> 32 << 32;
        w4 = (uint64_t)(uint32_t)q3.hi | w11 << 32;
        w5 = q3.hi >> 32 | w11 >> 32 << 32;
        const float x8 = asfloat((uint32_t)w12);
        const float x9 = asfloat((uint32_t)(w12 >> 32));
        const float x10 = asfloat((uint32_t)w2);
        x1 = asfloat((uint32_t)(w2 >> 32));
        const float x11 = asfloat((uint32_t)w6);
        const float x12 = asfloat((uint32_t)(w6 >> 32));
        const float x13 = asfloat((uint32_t)w3);
        const float x14 = asfloat((uint32_t)(w3 >> 32));
        x2 = asfloat((uint32_t)w13);
        const float x15 = asfloat((uint32_t)(w13 >> 32));
        const float x16 = asfloat((uint32_t)w4);
        const float x17 = asfloat((uint32_t)(w4 >> 32));
        const float x18 = vx::add(vx::add(vx::add(vx::mul(x1, x5), vx::mul(x14, x6)), vx::mul(x17, x7)), vx::mul(1.0f, x3));
        const uint32_t p3 = fr;
        at<float>(p3) = x8;
        at<float>(p3 + 4) = x9;
        at<float>(p3 + 8) = x10;
        at<float>(p3 + 12) = x1;
        at<float>(fr + 16) = x11;
        at<float>(fr + 20) = x12;
        at<float>(fr + 24) = x13;
        at<float>(fr + 28) = x14;
        at<float>(fr + 32) = x2;
        at<float>(fr + 36) = x15;
        at<float>(fr + 40) = x16;
        at<float>(fr + 44) = x17;
        at<float>(fr + 48) = vx::add(vx::add(vx::add(vx::mul(x8, x5), vx::mul(x11, x6)), vx::mul(x2, x7)), vx::mul(0.0f, x3));
        at<float>(fr + 52) = vx::add(vx::add(vx::add(vx::mul(x9, x5), vx::mul(x12, x6)), vx::mul(x15, x7)), vx::mul(0.0f, x3));
        at<float>(fr + 56) = vx::add(vx::add(vx::add(vx::mul(x10, x5), vx::mul(x13, x6)), vx::mul(x16, x7)), vx::mul(0.0f, x3));
        at<float>(fr + 60) = vx::add(vx::sub(x18, x18), 1.0f);
        if (n20 != 0 && n2 > 0)
        {
            int32_t n23 = 0;
            for (;;)
            {
                tick(32);
                q128 q4 = at<q128>(g::a_001e0f40);
                at<q128>((n23 << 4) + p1->i32_0154) = q4;
                if (n23 + 1 >= n2)
                {
                    w1 = q4.hi;
                    break;
                }
                n23 += 1;
            }
        }
        if (n7 == 0 || n2 <= 0)
        {
            w8 = w3;
            w9 = w5;
        }
        else
        {
            int32_t n24 = 0;
            int32_t n25 = p1->i32_0158;
            uint64_t w14 = w3;
            uint64_t w15{}, w16{};
            for (;;)
            {
                tick(32);
                vu.hset(3, w1);
                vu.hset(8, w2);
                vu.hset(9, w14);
                vu.hset(10, w4);
                vu.hset(11, w5);
                vu.hset(12, w6);
                vu.hset(13, w7);
                vu.hset(14, w3);
                vu.hset(15, w5);
                slot::iosCopyMatrix(n25 + (n24 << 6), p2, xd, nd, 0x10ef8ecu);
                w15 = vu.hget(8);
                w16 = vu.hget(9);
                if (n24 + 1 >= n2)
                    break;
                n24 += 1;
                n25 = p1->i32_0158;
                w2 = w15;
                w14 = w16;
            }
            w2 = w15;
            w8 = w3;
            w3 = w16;
            w9 = w5;
        }
    }
    vu.set(99, x1);
    vu.set(104, x2);
    vu.set(115, x3);
    vu.hset(3, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
}

// manager_sub_010EFB50 (0x10efb50)
int32_t manager_sub_010EFB50(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10efbe4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10efbe4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10efba8u);
            p2 = n2 + 112;
            goto L_10efbe4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10efbe4;
        }
        case 8:
        {
            tick(8);
            n3 = dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10efbc0u);
            p2 = n4;
            goto L_10efbe4;
        }
        case 10:
        {
            tick(8);
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10efbe4;
        }
        default: __builtin_unreachable();
        }
    }
L_10efbe4:;
    n6 = at<int32_t>(p2 + 372);
    if (n6 >= 0)
        return n6;
    p3 = at<int32_t>(p2 + 388);
    for (;;)
    {
        tick(32);
        tick(8);
        n7 = InitCollisionWork(g::a_001e0c88, at<int32_t>(p3 + 32), p2, 1, fr);
        if (n7 != 0)
            break;
        slot::isysSleepSubThread(fr, xd, nd, 0x10efce0u);
        n6 = at<int32_t>(p2 + 372);
        if (n6 >= 0)
            return n6;
        p3 = at<int32_t>(p2 + 388);
    }
    n8 = p1->u8_0008;
    if ((uint32_t)(n8 - 9) >= 14u)
        p4 = 0;
    else
    {
        switch (n8 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = (uint32_t)p1 + 144;
            goto L_10efc94;
        }
        case 1:
        {
            p4 = (uint32_t)p1 + 32;
            goto L_10efc94;
        }
        case 2:
        {
            n9 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10efc58u);
            p4 = n9 + 112;
            goto L_10efc94;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p4 = 0;
            goto L_10efc94;
        }
        case 8:
        {
            tick(8);
            n10 = dynamic_cast_to_camera_obj(p1);
            n11 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10efc70u);
            p4 = n11;
            goto L_10efc94;
        }
        case 10:
        {
            tick(8);
            n12 = GetLightClass(p1);
            p4 = n12;
            goto L_10efc94;
        }
        default: __builtin_unreachable();
        }
    }
L_10efc94:;
    at<int32_t>(p4 + 372) = n7;
    at<int8_t>(p4 + 443) = 1;
    tick(8);
    n13 = GetCollisionWorkSize(at<int32_t>(at<int32_t>(p4 + 388) + 32));
    at<int32_t>(p4 + 328) = n13;
    n14 = at<int32_t>(p4 + 380);
    return EntryObjectManagerCollisionGroup(p1, n14, fr + 48, xd);
}

// manager_sub_010F0860 (0x10f0860)
int32_t manager_sub_010F0860(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n20{};
    uint32_t p3{}, nd{}, n7{}, p6{}, p7{}, p8{}, p9{}, n15{}, n19{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{};
    gptr<S9702> p4{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    gptr<S9703> p5{};
    n1 = p1->u8_0008;
    n2 = p1->p_0000;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p3 = (uint32_t)p1 + 144;
            goto L_10f0904;
        }
        case 1:
        {
            p3 = (uint32_t)p1 + 32;
            goto L_10f0904;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f08c8u);
            p3 = n3 + 112;
            goto L_10f0904;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f0900;
        }
        case 8:
        {
            tick(8);
            n4 = dynamic_cast_to_camera_obj(p1);
            n5 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f08e0u);
            p3 = n5;
            goto L_10f0904;
        }
        case 10:
        {
            tick(8);
            n6 = GetLightClass(p1);
            p3 = n6;
            goto L_10f0904;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0900:;
    p3 = 0;
L_10f0904:;
    n7 = slot::GetCharacterClass(p1, xd, nd, 0x10f090cu);
    at<int32_t>(p3 + 404) = 0;
    at<int32_t>(p3 + 308) = p3 + 16;
    at<int32_t>(p3 + 312) = p3 + 32;
    at<int32_t>(p3 + 316) = p3 + 80;
    p4 = p2->p_0028;
    if (p4 != 0)
    {
        q1 = p4->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q2 = g::q_001e0fd0;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(p3) = q128{w1, w2};
    p5 = p2->p_0030;
    if (p5 != 0)
    {
        q3 = p5->q_0000;
        w3 = q3.lo;
        w4 = q3.hi;
    }
    else
    {
        q4 = g::q_001e0f40;
        w3 = q4.lo;
        w4 = q4.hi;
    }
    at<q128>(p3 + 80) = q128{w3, w4};
    n8 = p2->i32_002c;
    n9 = at<int32_t>(p3 + 308);
    if (n8 == 0)
        n8 = g::a_001e0fd0;
    q5 = at<q128>(n8);
    at<q128>(n9) = q5;
    p6 = at<int32_t>(p3 + 308);
    x1 = at<float>(p6 + 12);
    x2 = at<float>(p3 + 12);
    x3 = vx::add(at<float>(p6 + 4), at<float>(p3 + 4));
    x4 = vx::add(at<float>(p6 + 8), at<float>(p3 + 8));
    at<float>(p6) = vx::add(at<float>(p6), at<float>(p3));
    at<float>(p6 + 4) = x3;
    at<float>(p6 + 8) = x4;
    at<float>(p6 + 12) = x1;
    q6 = at<q128>(at<int32_t>(p3 + 308));
    at<q128>(at<int32_t>(p3 + 312)) = q6;
    p7 = at<int32_t>(p3 + 316);
    p8 = at<int32_t>(p3 + 308);
    x5 = vx::add(0.0f, 1.0f);
    x6 = vx::add(0.0f, 1.0f);
    x7 = vx::add(0.0f, 1.0f);
    x8 = at<float>(p7 + 12);
    x9 = vx::mul(at<float>(p7 + 4), x7);
    x10 = vx::mul(at<float>(p7 + 8), x5);
    x11 = vx::mul(at<float>(p7), x6);
    x12 = vx::add(x9, vx::mul(0.0f, 0.0f));
    x13 = vx::add(x10, vx::mul(0.0f, 0.0f));
    x14 = vx::add(x11, vx::mul(0.0f, 0.0f));
    x15 = vx::add(x9, vx::mul(x12, x5));
    x16 = vx::add(x10, vx::mul(x13, x6));
    x17 = vx::add(x11, vx::mul(x14, x7));
    x18 = vx::mul(x12, x15);
    x19 = vx::mul(x13, x16);
    x20 = vx::mul(x14, x17);
    x21 = vx::mul(x13, x17);
    x22 = vx::mul(x14, x15);
    x23 = vx::mul(x12, x16);
    p9 = fr;
    at<float>(p9) = vx::sub(x5, vx::add(vx::mul(x19, x7), vx::mul(x18, x5)));
    at<float>(p9 + 4) = vx::sub(x22, vx::mul(x16, x8));
    at<float>(p9 + 8) = vx::add(vx::mul(vx::add(x21, vx::mul(x15, x8)), x6), vx::mul(0.0f, 0.0f));
    at<float>(p9 + 12) = 0.0f;
    at<float>(fr + 16) = vx::add(vx::mul(vx::add(x22, vx::mul(x16, x8)), x7), vx::mul(0.0f, 0.0f));
    at<float>(fr + 20) = vx::sub(x6, vx::add(vx::mul(x20, x5), vx::mul(x19, x6)));
    at<float>(fr + 24) = vx::sub(x23, vx::mul(x17, x8));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vx::sub(x21, vx::mul(x15, x8));
    at<float>(fr + 36) = vx::add(vx::mul(vx::add(x23, vx::mul(x17, x8)), x5), vx::mul(0.0f, 0.0f));
    at<float>(fr + 40) = vx::sub(x7, vx::add(vx::mul(x18, x6), vx::mul(x20, x7)));
    at<float>(fr + 44) = 0.0f;
    x24 = at<float>(p8 + 4);
    x25 = at<float>(p8 + 8);
    at<float>(fr + 48) = at<float>(p8);
    at<float>(fr + 52) = x24;
    at<float>(fr + 56) = x25;
    at<float>(fr + 60) = 1.0f;
    n10 = p2->p_0034;
    if (n10 == 0)
        n10 = g::a_001e0fe0;
    vu.hset(2, q6.hi);
    vu.hset(3, q5.hi);
    slot::iosScaleMatrixV(fr + 64, fr, n10, xd, nd, 0x10f0a48u);
    n11 = p2->i32_0004;
    n12 = p2->i32_003c;
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    vu.set(41, x16);
    vu.set(42, x17);
    tick(8);
    manager_sub_010EF660(n2, p3, fr, n11, n12, (int32_t)(n7 != 0), n13, fr);
    slot::manager_sub_010EFD08(p1, p2, 1, fr, xd, nd, 0x10f0a78u);
    w5 = vu.hget(2);
    w6 = vu.hget(3);
    if (at<int32_t>(p3 + 324) == 0)
        return 1;
    n14 = at<uint16_t>(p3 + 436);
    n15 = 0;
    n16 = 0;
    for (;;)
    {
        tick(32);
        n17 = at<int32_t>(p3 + 348);
        if (n14 << 16 > 0)
        {
            n18 = 0;
            n19 = at<int32_t>(p3 + 324);
            for (;;)
            {
                tick(32);
                n20 = at<int32_t>(n15 + n19 + 276);
                vu.hset(2, w5);
                vu.hset(3, w6);
                slot::iosCopyMatrix(((n18 << 2) + (n18 + 1 >> 6) << 4) + n20, n17, xd, nd, 0x10f0ad4u);
                n14 = at<uint16_t>(p3 + 436);
                if (n18 + 1 >= (int16_t)n14)
                    break;
                n18 += 1;
                n19 = at<int32_t>(p3 + 324);
                n17 += 64;
            }
        }
        if (n16 + 1 >= 2)
            return 1;
        n15 += 272;
        n16 += 1;
    }
}

// InitAliasLayoutObj (0x10f0b28)
float InitAliasLayoutObj(gptr<S1105> p1, gptr<S1114> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n19{}, n16{}, n17{}, n18{}, n15{}, n20{}, n21{};
    uint32_t p4{}, nd{}, p5{}, p7{}, p8{}, p9{};
    float xd{};
    gptr<S9702> p6{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    n1 = p3->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = (uint32_t)p3 + 144;
            goto L_10f0bc4;
        }
        case 1:
        {
            p4 = (uint32_t)p3 + 32;
            goto L_10f0bc4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f0b88u);
            p4 = n2 + 112;
            goto L_10f0bc4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f0bc0;
        }
        case 8:
        {
            tick(8);
            n3 = dynamic_cast_to_camera_obj(p3);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f0ba0u);
            p4 = n4;
            goto L_10f0bc4;
        }
        case 10:
        {
            tick(8);
            n5 = GetLightClass(p3);
            p4 = n5;
            goto L_10f0bc4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0bc0:;
    p4 = 0;
L_10f0bc4:;
    if (p4 == 0)
        return x1;
    n6 = p1->u8_0008;
    if ((uint32_t)(n6 - 9) >= 14u)
        p5 = 0;
    else
    {
        switch (n6 - 9)
        {
        case 0: case 4: case 13:
        {
            p5 = (uint32_t)p1 + 144;
            goto L_10f0c44;
        }
        case 1:
        {
            p5 = (uint32_t)p1 + 32;
            goto L_10f0c44;
        }
        case 2:
        {
            n7 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f0c08u);
            p5 = n7 + 112;
            goto L_10f0c44;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p5 = 0;
            goto L_10f0c44;
        }
        case 8:
        {
            tick(8);
            n8 = dynamic_cast_to_camera_obj(p1);
            n9 = slot::get_camera_obj_layout_class(n8, xd, nd, 0x10f0c20u);
            p5 = n9;
            goto L_10f0c44;
        }
        case 10:
        {
            tick(8);
            n10 = GetLightClass(p1);
            p5 = n10;
            goto L_10f0c44;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0c44:;
    at<int32_t>(p5 + 308) = p4 + 16;
    at<int32_t>(p5 + 312) = p4 + 32;
    at<int32_t>(p5 + 316) = p4 + 80;
    at<int32_t>(p5 + 404) = p3;
    at<int8_t>(p5 + 444) = 0;
    at<int32_t>(p5 + 312) = at<int32_t>(p4 + 312);
    at<int32_t>(p5 + 308) = at<int32_t>(p4 + 308);
    at<int32_t>(p5 + 316) = at<int32_t>(p4 + 316);
    at<int32_t>(p5 + 340) = at<int32_t>(p4 + 340);
    at<int32_t>(p5 + 344) = at<int32_t>(p4 + 344);
    at<int32_t>(p5 + 348) = at<int32_t>(p4 + 348);
    at<int32_t>(p5 + 356) = at<int32_t>(p4 + 356);
    at<int32_t>(p5 + 360) = at<int32_t>(p4 + 360);
    at<int32_t>(p5 + 352) = at<int32_t>(p4 + 352);
    at<int32_t>(p5 + 364) = at<int32_t>(p4 + 364);
    at<int32_t>(p5 + 368) = at<int32_t>(p4 + 368);
    p6 = p2->p_0028;
    if (p6 != 0)
    {
        q1 = p6->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q2 = g::q_001e0fd0;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(p5) = q128{w1, w2};
    vu.hset(2, w2);
    slot::manager_sub_010EFD08(p1, p2, 0, fr, xd, nd, 0x10f0ce8u);
    tick(8);
    CreateClothChildLayoutObj(p1, p2->p_000c, 0, fr);
    n11 = p1->u8_0008;
    if ((uint32_t)(n11 - 9) >= 14u)
        p7 = 0;
    else
    {
        switch (n11 - 9)
        {
        case 0: case 4: case 13:
        {
            p7 = (uint32_t)p1 + 144;
            goto L_10f0d74;
        }
        case 1:
        {
            p7 = (uint32_t)p1 + 32;
            goto L_10f0d74;
        }
        case 2:
        {
            n12 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x10f0d38u);
            p7 = n12 + 112;
            goto L_10f0d74;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p7 = 0;
            goto L_10f0d74;
        }
        case 8:
        {
            tick(8);
            n13 = dynamic_cast_to_camera_obj(p1);
            p8 = slot::get_camera_obj_layout_class(n13, x1, nd, 0x10f0d50u);
            n14 = at<int32_t>(p8 + 324);
            goto L_10f0d78;
        }
        case 10:
        {
            tick(8);
            p9 = GetLightClass(p1);
            n14 = at<int32_t>(p9 + 324);
            goto L_10f0d78;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0d74:;
    n14 = at<int32_t>(p7 + 324);
L_10f0d78:;
    if (n14 != 0)
    {
        n19 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f0d88u);
        slot::isysAddGroupWithLinkParam(p1, n19, 0, 0, n15, n16, n17, n18, fr, xd, nd, 0x10f0d9cu);
    }
    tick(8);
    n20 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p1, n20, 0, 0, n15, n16, n17, n18, fr, xd, nd, 0x10f0db8u);
    if (at<int32_t>(p5 + 324) == 0)
        return x1;
    n21 = g::u16_0118caf0;
    g::i16_0118caf0 = n21 + 1;
    at<int16_t>(at<int32_t>(p5 + 324) + 610) = n21;
    return x1;
}

// GetLayoutObjChildWithName (0x10f1110)
int32_t GetLayoutObjChildWithName(gptr<S4426> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            n3 = (uint32_t)p1 + 144;
            goto L_10f11ac;
        }
        case 1:
        {
            n3 = (uint32_t)p1 + 32;
            goto L_10f11ac;
        }
        case 2:
        {
            n4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1160u);
            n3 = n4 + 112;
            goto L_10f11ac;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f11a8;
        }
        case 8:
        {
            n5 = dynamic_cast_to_camera_obj(p1);
            n6 = slot::get_camera_obj_layout_class(n5, xd, nd, 0x10f1178u);
            n7 = n6 + 268;
            goto L_10f1254;
        }
        case 10:
        {
            n8 = GetLightClass(p1);
            n7 = n8 + 268;
            goto L_10f1254;
        }
        default: __builtin_unreachable();
        }
    }
L_10f11a8:;
    n3 = 0;
L_10f11ac:;
    n7 = n3 + 268;
L_10f1254:;
    for (;;)
    {
        n9 = GetTwoWayLinkNext(n7);
        if (n9 == 0)
            return 0;
        p2 = GetTwoWayLinkData(n9);
        n10 = at<uint8_t>(p2 + 8);
        if ((uint32_t)(n10 - 9) >= 14u)
            p3 = 0;
        else
        {
            switch (n10 - 9)
            {
            case 0: case 4: case 13:
            {
                p3 = p2 + 144;
                goto L_10f123c;
            }
            case 1:
            {
                p3 = p2 + 32;
                goto L_10f123c;
            }
            case 2:
            {
                n11 = slot::GetScriptLayoutClass(p2, fr, xd, nd, 0x10f1200u);
                p3 = n11 + 112;
                goto L_10f123c;
            }
            case 3: case 5: case 6: case 7: case 9: case 11: case 12:
            {
                p3 = 0;
                goto L_10f123c;
            }
            case 8:
            {
                n12 = dynamic_cast_to_camera_obj(p2);
                p4 = slot::get_camera_obj_layout_class(n12, xd, nd, 0x10f1218u);
                n13 = at<int32_t>(p4 + 304);
                goto L_10f1240;
            }
            case 10:
            {
                p5 = GetLightClass(p2);
                n13 = at<int32_t>(p5 + 304);
                goto L_10f1240;
            }
            default: __builtin_unreachable();
            }
        }
L_10f123c:;
        n13 = at<int32_t>(p3 + 304);
L_10f1240:;
        n14 = lib::strcmp(n13, n1);
        if (n14 == 0)
            break;
        n7 = n9;
    }
    n15 = GetTwoWayLinkData(n9);
    return n15;
}

// SaveLayoutObjGroupAllGeo (0x10f1280)
float SaveLayoutObjGroupAllGeo(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t nd{}, p1{}, p2{};
    float x1{}, xd{}, x2{};
    tick(8);
    n1 = GetLayoutObjGroup();
    n2 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f12a4u);
    if (n2 == 0)
        n3 = 0;
    else
    {
        p1 = at<int32_t>(n2);
        for (;;)
        {
            tick(32);
            n4 = at<uint8_t>(p1 + 8);
            if ((uint32_t)(n4 - 9) >= 14u)
                p2 = 0;
            else
            {
                switch (n4 - 9)
                {
                case 0: case 4: case 13:
                {
                    p2 = p1 + 144;
                    goto L_10f1334;
                }
                case 1:
                {
                    p2 = p1 + 32;
                    goto L_10f1334;
                }
                case 2:
                {
                    n5 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f12f8u);
                    p2 = n5 + 112;
                    goto L_10f1334;
                }
                case 3: case 5: case 6: case 7: case 9: case 11: case 12:
                {
                    p2 = 0;
                    goto L_10f1334;
                }
                case 8:
                {
                    tick(8);
                    n6 = dynamic_cast_to_camera_obj(p1);
                    n7 = slot::get_camera_obj_layout_class(n6, xd, nd, 0x10f1310u);
                    p2 = n7;
                    goto L_10f1334;
                }
                case 10:
                {
                    tick(8);
                    n8 = GetLightClass(p1);
                    p2 = n8;
                    goto L_10f1334;
                }
                default: __builtin_unreachable();
                }
            }
L_10f1334:;
            if (p2 != 0)
            {
                n9 = at<int32_t>(p2 + 400);
                if (n9 != 0)
                    slot::dyn(n9, at<int32_t>(p2 + 420), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10f1350u);
            }
            n10 = slot::isysGroupForNext(n2, x1, nd, 0x10f135cu);
            if (n10 == 0)
            {
                n3 = p1;
                break;
            }
            p1 = at<int32_t>(n10);
            n2 = n10;
        }
    }
    if (n3 == 0)
        return x1;
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x2, nd, 0x0u);
    return x2;
}

// manager_sub_010F14D8 (0x10f14d8)
int32_t manager_sub_010F14D8(gptr<S4442> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f156c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f156c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1530u);
            p2 = n2 + 112;
            goto L_10f156c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1568;
        }
        case 8:
        {
            n3 = dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f1548u);
            p2 = n4;
            goto L_10f156c;
        }
        case 10:
        {
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f156c;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1568:;
    p2 = 0;
L_10f156c:;
    n6 = at<int32_t>(p2 + 292);
    if (n6 == 0)
    {
        n7 = 0;
        at<int32_t>(p2 + 408) = n7;
        return n6;
    }
    n7 = 0;
    for (;;)
    {
        p3 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10f1580u);
        n8 = at<uint8_t>(p3 + 8);
        if ((uint32_t)(n8 - 9) >= 14u)
            p4 = 0;
        else
        {
            switch (n8 - 9)
            {
            case 0: case 4: case 13:
            {
                p4 = p3 + 144;
                goto L_10f15fc;
            }
            case 1:
            {
                p4 = p3 + 32;
                goto L_10f15fc;
            }
            case 2:
            {
                n9 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f15c0u);
                p4 = n9 + 112;
                goto L_10f15fc;
            }
            case 3: case 5: case 6: case 7: case 9: case 11: case 12:
            {
                p4 = 0;
                goto L_10f15fc;
            }
            case 8:
            {
                n10 = dynamic_cast_to_camera_obj(p3);
                p4 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10f15d8u);
                n11 = at<int32_t>(p4 + 292);
                goto L_10f1600;
            }
            case 10:
            {
                p4 = GetLightClass(p3);
                n11 = at<int32_t>(p4 + 292);
                goto L_10f1600;
            }
            default: __builtin_unreachable();
            }
        }
L_10f15fc:;
        n11 = at<int32_t>(p4 + 292);
L_10f1600:;
        n6 = at<int32_t>(p4 + 324);
        n7 = n6 != 0 ? p3 : (uint32_t)n7;
        if (n11 == 0)
        {
            at<int32_t>(p2 + 408) = n7;
            return n6;
        }
    }
}

// CreateLayoutObj (0x10f1630)
uint32_t CreateLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    gptr<S5574> p2{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{};
    float x2{}, xd{};
    p2 = p1->p_000c;
    if (p2 == 0)
        n5 = 0;
    else
    {
        tick(8);
        n5 = GetClothWorkSize(at<int32_t>(p2->i32_0008 + 32));
    }
    tick(8);
    n6 = manager_sub_010EF500(p1);
    slot::sfreg(0, x1);
    p3 = slot::_isysCreateObj(n1, 10, 480, n2 + (n5 + n6), g::a_010f37b0, 16, n3, n4, fr, x2, nd, 0x10f169cu);
    if (p3 == 0)
    {
        r_f0 = x2;
        return p3;
    }
    tick(8);
    manager_sub_010F0860(p3, p1, fr);
    slot::CreateClothChildLayoutObj(p3, p1->p_000c, 0, fr, x2, nd, 0x10f16c0u);
    n7 = at<uint8_t>(p3 + 8);
    if ((uint32_t)(n7 - 9) >= 14u)
        p4 = 0;
    else
    {
        switch (n7 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = p3 + 144;
            goto L_10f173c;
        }
        case 1:
        {
            p4 = p3 + 32;
            goto L_10f173c;
        }
        case 2:
        {
            n8 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f1700u);
            p4 = n8 + 112;
            goto L_10f173c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p4 = 0;
            goto L_10f173c;
        }
        case 8:
        {
            tick(8);
            n9 = dynamic_cast_to_camera_obj(p3);
            p5 = slot::get_camera_obj_layout_class(n9, xd, nd, 0x10f1718u);
            n10 = at<int32_t>(p5 + 324);
            goto L_10f1740;
        }
        case 10:
        {
            tick(8);
            p6 = GetLightClass(p3);
            n10 = at<int32_t>(p6 + 324);
            goto L_10f1740;
        }
        default: __builtin_unreachable();
        }
    }
L_10f173c:;
    n10 = at<int32_t>(p4 + 324);
L_10f1740:;
    if (n10 != 0)
    {
        n11 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f1750u);
        slot::isysAddGroupWithLinkParam(p3, n11, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f1764u);
    }
    tick(8);
    n12 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p3, n12, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f1780u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p3, g::a_010f3798);
    r_f0 = x2;
    return p3;
}

// GetLayoutObjNum (0x10f1940)
int32_t GetLayoutObjNum(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLayoutObjGroup();
    uint32_t nd{};
    float x1{};
    int32_t n2 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f1968u);
    int32_t n3{}, n4{};
    if (n2 == 0)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            n3 = at<int32_t>(n2);
            const int32_t n6 = slot::isysGroupForNext(n2, x1, nd, 0x10f1980u);
            if (n6 == 0)
            {
                n4 = n5 + 1;
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    if (n3 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f1998u);
    r_f0 = x1;
    return n4;
}

// GetLayoutDispObjNum (0x10f19b0)
int32_t GetLayoutDispObjNum(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f19ccu);
    float x1{};
    int32_t n2 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f19d8u);
    int32_t n3{}, n4{};
    if (n2 == 0)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            n3 = at<int32_t>(n2);
            const int32_t n6 = slot::isysGroupForNext(n2, x1, nd, 0x10f19f0u);
            if (n6 == 0)
            {
                n4 = n5 + 1;
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    if (n3 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f1a08u);
    r_f0 = x1;
    return n4;
}

// SetLayoutUserClipFunc (0x10f1ab0)
uint32_t SetLayoutUserClipFunc(gptr<S4444> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f1b34;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f1b34;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1af8u);
            p2 = n3 + 112;
            goto L_10f1b34;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1b30;
        }
        case 8:
        {
            n4 = dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f1b10u);
            p4 = at<int32_t>(p3 + 320);
            goto L_10f1b38;
        }
        case 10:
        {
            p5 = GetLightClass(p1);
            p4 = at<int32_t>(p5 + 320);
            goto L_10f1b38;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1b30:;
    p2 = 0;
L_10f1b34:;
    p4 = at<int32_t>(p2 + 320);
L_10f1b38:;
    if (p4 != 0)
    {
        at<int32_t>(p4 + 220) = n1;
        return p4;
    }
    return p4;
}

// InitLayoutObj (0x10f1b50)
float InitLayoutObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n9{}, n6{}, n7{}, n5{}, n8{}, n10{};
    uint32_t p3{}, nd{}, p4{}, p5{};
    float x1{}, xd{};
    tick(8);
    manager_sub_010F0860(p1, p2, fr);
    tick(8);
    CreateClothChildLayoutObj(p1, p2->p_000c, 0, fr);
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p3 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p3 = (uint32_t)p1 + 144;
            goto L_10f1bfc;
        }
        case 1:
        {
            p3 = (uint32_t)p1 + 32;
            goto L_10f1bfc;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x10f1bc0u);
            p3 = n2 + 112;
            goto L_10f1bfc;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p3 = 0;
            goto L_10f1bfc;
        }
        case 8:
        {
            tick(8);
            n3 = dynamic_cast_to_camera_obj(p1);
            p4 = slot::get_camera_obj_layout_class(n3, x1, nd, 0x10f1bd8u);
            n4 = at<int32_t>(p4 + 324);
            goto L_10f1c00;
        }
        case 10:
        {
            tick(8);
            p5 = GetLightClass(p1);
            n4 = at<int32_t>(p5 + 324);
            goto L_10f1c00;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1bfc:;
    n4 = at<int32_t>(p3 + 324);
L_10f1c00:;
    if (n4 != 0)
    {
        n9 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f1c10u);
        slot::isysAddGroupWithLinkParam(p1, n9, 0, 0, n5, n6, n7, n8, fr, xd, nd, 0x10f1c24u);
    }
    tick(8);
    n10 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p1, n10, 0, 0, n5, n6, n7, n8, fr, xd, nd, 0x10f1c40u);
    return x1;
}

// CreateAliasLayoutObj (0x10f1c60)
int32_t CreateAliasLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const gptr<S5574> p3 = p1->p_000c;
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3->i32_0008 + 32);
        n3 = GetClothWorkSize(n4);
    }
    uint32_t nd{};
    int32_t n6{}, n5{};
    float x1{};
    const int32_t n7 = slot::_isysCreateObj(n1, 10, 480, n2 + n3, g::a_010f37b0, 16, n5, n6, fr, x1, nd, 0x10f1cc0u);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    tick(8);
    const float x2 = InitAliasLayoutObj(n7, p1, p2, x1, fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n7, g::a_010f3798);
    x1 = x2;
    r_f0 = x1;
    return n7;
}

// GetLayoutObjWorkSize (0x10f1d10)
int32_t GetLayoutObjWorkSize(gptr<S1114> p1)
{
    const gptr<S5574> p2 = p1->p_000c;
    const int32_t n1 = p2 == 0 ? int32_t(0) : int32_t(GetClothWorkSize(at<int32_t>(p2->i32_0008 + 32)));
    const int32_t n2 = manager_sub_010EF500(p1);
    return n1 + n2;
}

// SetLayoutObjSubDispFunc (0x10f1e28)
void SetLayoutObjSubDispFunc(gptr<S4445> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p2{}, nd{}, p3{};
    float xd{};
    n3 = p1->u8_0008;
    if ((uint32_t)(n3 - 9) < 14u)
    {
        switch (n3 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f1eb4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f1eb4;
        }
        case 2:
        {
            n4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1e78u);
            p2 = n4 + 112;
            goto L_10f1eb4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1eb0;
        }
        case 8:
        {
            n5 = dynamic_cast_to_camera_obj(p1);
            n6 = slot::get_camera_obj_layout_class(n5, xd, nd, 0x10f1e90u);
            p2 = n6;
            goto L_10f1eb4;
        }
        case 10:
        {
            n7 = GetLightClass(p1);
            p2 = n7;
            goto L_10f1eb4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1eb0:;
    p2 = 0;
L_10f1eb4:;
    if (p2 == 0)
        return;
    p3 = at<int32_t>(p2 + 320);
    at<int32_t>(p3 + 228) = n2;
    at<int32_t>(p3 + 212) = n1;
}

// ForceDeleteLayoutObjChildLink (0x10f2020)
void ForceDeleteLayoutObjChildLink(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n10{}, n7{}, n5{}, n8{}, n9{};
    uint32_t nd{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        n2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            n2 = (uint32_t)p1 + 144;
            goto L_10f20a4;
        }
        case 1:
        {
            n2 = (uint32_t)p1 + 32;
            goto L_10f20a4;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2068u);
            n2 = n3 + 112;
            goto L_10f20a4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n2 = 0;
            goto L_10f20a4;
        }
        case 8:
        {
            tick(8);
            n4 = dynamic_cast_to_camera_obj(p1);
            n2 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f2080u);
            goto L_10f20a8;
        }
        case 10:
        {
            tick(8);
            n2 = GetLightClass(p1);
            goto L_10f20a8;
        }
        default: __builtin_unreachable();
        }
    }
L_10f20a4:;
L_10f20a8:;
    DeleteAllTwoWayLink(n2 + 268, g::a_010f3780, n5, n6, n7, n8, n9, n10, x1, x2, x3, x4, x5, x6, x7, x8, fr + 16);
}

// ForceParentLayoutObj (0x10f20c0)
int32_t ForceParentLayoutObj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10f20e4u);
    const int32_t n3 = slot::GetGeometryPointerObject(n2, xd, nd, 0x10f20f4u);
    const int32_t n4 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x10f2100u);
    slot::CopyGeometryPointer(p1 + 192, n2, xd, nd, 0x10f2110u);
    if (at<int32_t>(p1 + 292) != 0)
    {
        if (n4 == n3)
            return 0;
        slot::DeleteTwoWayLink(p1 + 256, xd, nd, 0x10f2138u);
    }
    else
        at<int32_t>(p1 + 292) = 1;
    if (n3 != 0)
    {
        const int32_t n5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x10f2148u);
        slot::AddTwoWayLinkNext(n5 + 268, p1 + 256, xd, nd, 0x10f2154u);
    }
    return 0;
}

// ForceUnparentLayoutObjChildLink (0x10f21b8)
int32_t ForceUnparentLayoutObjChildLink(gptr<S4452> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n10{}, n7{}, n5{}, n8{}, n9{};
    uint32_t nd{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        n2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            n2 = (uint32_t)p1 + 144;
            goto L_10f223c;
        }
        case 1:
        {
            n2 = (uint32_t)p1 + 32;
            goto L_10f223c;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2200u);
            n2 = n3 + 112;
            goto L_10f223c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n2 = 0;
            goto L_10f223c;
        }
        case 8:
        {
            tick(8);
            n4 = dynamic_cast_to_camera_obj(p1);
            n2 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f2218u);
            goto L_10f2240;
        }
        case 10:
        {
            tick(8);
            n2 = GetLightClass(p1);
            goto L_10f2240;
        }
        default: __builtin_unreachable();
        }
    }
L_10f223c:;
L_10f2240:;
    return DeleteAllTwoWayLink(n2 + 268, g::a_010f3670, n5, n6, n7, n8, n9, n10, x1, x2, x3, x4, x5, x6, x7, x8, fr + 16);
}

// SetLayoutClassRootQuaternion (0x10f2258)
uint64_t SetLayoutClassRootQuaternion(gptr<S1623> p1, gptr<S1518> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const gptr<S1518> p3 = p1->p_013c;
    q128 q1 = p2->q_0000;
    p3->q_0000 = q1;
    uint64_t w1{}, w2{};
    if (p1->p_0124 == 0)
    {
        w1 = q1.hi;
        w2 = sx64(p3);
        vu.hset(3, w1);
        return w2;
    }
    vu.hset(3, q1.hi);
    uint32_t nd{};
    float xd{};
    w2 = slot::GetGeometryPointerQuaternion(fr, (uint32_t)p1 + 192, fr, xd, nd, 0x10f2294u);
    w1 = vu.hget(3);
    slot::DivQuaternion((uint32_t)p1 + 96, p2, fr, fr, xd, nd, 0x10f22a4u);
    vu.hset(3, w1);
    return w2;
}

// GetLayoutClassObjectName (0x10f2490)
int32_t GetLayoutClassObjectName(gptr<S4453> p1)
{
    const uint32_t p2 = p1->i32_0144;
    if (p2 == 0)
        return g::a_01193a20;
    const uint32_t p3 = at<int32_t>(p2);
    if (p3 == 0)
        return g::a_01193a20;
    const int32_t n1 = at<int32_t>(p3 + 32);
    return modelGetName(n1);
}

// UpdateLayoutClassParentSimpleGeometry (0x10f2530)
void UpdateLayoutClassParentSimpleGeometry(gptr<S4460> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    float x5 = vu.get(73);
    float x6 = vu.get(74);
    float x7 = vu.get(75);
    const uint32_t fr = sp - 48;
    const gptr<S9707> p2 = p1->p_019c;
    if (p2 != 0)
        p2->i8_008c = 0;
    if (p1->i32_0124 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::GetGeometryPointerQuatPos(fr, (uint32_t)p1 + 192, fr, xd, nd, 0x10f2560u);
        p1->p_0134->q_0000 = at<q128>(fr + 16);
        q128 q1 = at<q128>(fr);
        p1->p_013c->q_0000 = q1;
        const gptr<S9704> p3 = p1->p_0134;
        const gptr<S9706> p4 = p1->p_013c;
        const float x8 = fin(p1->f32_0070);
        const float x9 = fin(p1->f32_0074);
        const float x10 = fin(p1->f32_0078);
        x1 = p1->f32_007c;
        const float x11 = fin(x1);
        x5 = p3->f32_0004;
        x6 = p3->f32_0008;
        const float x12 = vuadd(0.0f, 1.0f);
        const float x13 = vuadd(0.0f, 1.0f);
        const float x14 = vuadd(0.0f, 1.0f);
        const float x15 = fin(p4->f32_000c);
        const float x16 = vumul(fin(p4->f32_0004), x14);
        const float x17 = vumul(fin(p4->f32_0008), x12);
        const float x18 = vumul(fin(p4->f32_0000), x13);
        const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
        const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
        const float x21 = vuadd(x18, vumul(0.0f, 0.0f));
        const float x22 = vuadd(x16, vumul(x19, x12));
        const float x23 = vuadd(x17, vumul(x20, x13));
        const float x24 = vuadd(x18, vumul(x21, x14));
        const float x25 = vumul(x19, x22);
        const float x26 = vumul(x20, x23);
        const float x27 = vumul(x21, x24);
        const float x28 = vumul(x20, x24);
        const float x29 = vumul(x21, x22);
        const float x30 = vumul(x19, x23);
        x2 = vuadd(vuadd(vuadd(vumul(vusub(x29, vumul(x23, x15)), x8), vumul(vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13))), x9)), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f)), x10)), vumul(fin(x5), x11));
        x3 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f)), x8), vumul(vusub(x30, vumul(x24, x15)), x9)), vumul(vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14))), x10)), vumul(fin(x6), x11));
        x4 = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x11));
        p3->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12))), x8), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x28, vumul(x22, x15)), x10)), vumul(fin(p3->f32_0000), x11));
        p3->f32_0004 = x2;
        p3->f32_0008 = x3;
        p3->f32_000c = x4;
        const gptr<S9706> p5 = p1->p_013c;
        const uint32_t p6 = fr;
        const float x31 = fin(at<float>(p6));
        const float x32 = fin(at<float>(p6 + 4));
        const float x33 = fin(at<float>(p6 + 8));
        const float x34 = fin(at<float>(p6 + 12));
        const float x35 = fin(p1->f32_0060);
        const float x36 = fin(p1->f32_0064);
        const float x37 = fin(p1->f32_0068);
        const float x38 = fin(p1->f32_006c);
        p5->f32_0000 = vuadd(vuadd(vumul(x35, x34), vumul(x31, x38)), vusub(vumul(x36, x33), vumul(x32, x37)));
        p5->f32_0004 = vuadd(vuadd(vumul(x36, x34), vumul(x32, x38)), vusub(vumul(x37, x31), vumul(x33, x35)));
        p5->f32_0008 = vuadd(vuadd(vumul(x37, x34), vumul(x33, x38)), vusub(vumul(x35, x32), vumul(x31, x36)));
        p5->f32_000c = vusub(vumul(x34, x38), vuadd(vuadd(vumul(x31, x35), vumul(x32, x36)), vumul(x33, x37)));
        vu.hset(2, q1.hi);
        const int32_t n1 = slot::GetGeometryPointerObject((uint32_t)p1 + 192, xd, nd, 0x10f2648u);
        int32_t n2{};
        if (n1 == 0)
        {
            n2 = 0;
            w1 = q1.hi;
        }
        else
        {
            const uint32_t p7 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10f2658u);
            if (p7 == 0)
            {
                n2 = 0;
                w1 = q1.hi;
            }
            else
            {
                const uint32_t p8 = at<int32_t>(p7 + 412);
                if (p8 == 0)
                {
                    n2 = 0;
                    w1 = q1.hi;
                }
                else if (at<int8_t>(p8 + 140) == 0)
                {
                    n2 = 0;
                    w1 = q1.hi;
                }
                else
                {
                    q128 q2 = p1->p_0134->q_0000;
                    p1->p_0138->q_0000 = q2;
                    n2 = 1;
                    w1 = q2.hi;
                }
            }
        }
        if (n2 == 0)
            x7 = 1.0f;
        else
        {
            const gptr<S9707> p9 = p1->p_019c;
            if (p9 == 0)
                x7 = 1.0f;
            else
            {
                p9->i8_008c = 1;
                x7 = 1.0f;
            }
        }
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.set(73, x5);
    vu.set(74, x6);
    vu.set(75, x7);
    vu.hset(2, w1);
}

// CheckLayoutObjChainExist (0x10f2e40)
int32_t CheckLayoutObjChainExist(gptr<S4468> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t p2{}, nd{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f2ec4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f2ec4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2e88u);
            p2 = n2 + 112;
            goto L_10f2ec4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f2ec4;
        }
        case 8:
        {
            n3 = dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f2ea0u);
            p2 = n4;
            goto L_10f2ec4;
        }
        case 10:
        {
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f2ec4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f2ec4:;
    if (p2 == 0)
        return 0;
    n6 = at<int32_t>(p2 + 376);
    return CheckClothChainExist(n6);
}

// SetLayoutObjDebugResetFunc (0x10f2ee8)
void SetLayoutObjDebugResetFunc(gptr<S4470> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f2f6c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f2f6c;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2f30u);
            p2 = n3 + 112;
            goto L_10f2f6c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f2f68;
        }
        case 8:
        {
            n4 = dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f2f48u);
            at<int32_t>(p3 + 332) = n1;
            return;
        }
        case 10:
        {
            p4 = GetLightClass(p1);
            at<int32_t>(p4 + 332) = n1;
            return;
        }
        default: __builtin_unreachable();
        }
    }
L_10f2f68:;
    p2 = 0;
L_10f2f6c:;
    at<int32_t>(p2 + 332) = n1;
}

// CallLayoutObjDebugResetFunc (0x10f2f80)
float CallLayoutObjDebugResetFunc(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n10{}, n7{}, n5{}, n8{}, n11{}, n9{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f300c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f300c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2fd0u);
            p2 = n2 + 112;
            goto L_10f300c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f300c;
        }
        case 8:
        {
            tick(8);
            n3 = dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f2fe8u);
            n4 = at<int32_t>(p3 + 332);
            goto L_10f3010;
        }
        case 10:
        {
            tick(8);
            p4 = GetLightClass(p1);
            n4 = at<int32_t>(p4 + 332);
            goto L_10f3010;
        }
        default: __builtin_unreachable();
        }
    }
L_10f300c:;
    n4 = at<int32_t>(p2 + 332);
L_10f3010:;
    if (n4 == 0)
        return x1;
    slot::sfreg(0, x1);
    slot::dyn(n4, p1, n5, n6, n7, n8, n9, n10, n11, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x10f3020u);
    return x1;
}

// GetLayoutClassCollisionBoundaryInfo (0x10f3030)
int32_t GetLayoutClassCollisionBoundaryInfo(gptr<S4471> p1, gptr<S4472> p2)
{
    const slot::Vu vu = slot::vufile();
    const gptr<S9715> p3 = p2->p_0184;
    if (p3 == 0)
    {
        q128 q1 = g::q_001e0f90;
        p1->q_0000 = q1;
        vu.hset(3, q1.hi);
        return -1;
    }
    const uint32_t p4 = p3->i32_0020;
    q128 q2 = p2->p_0134->q_0000;
    p1->q_0000 = q2;
    p1->f32_000c = fin(at<float>(p4 + 44)) * fin(p2->f32_0090);
    vu.hset(3, q2.hi);
    return 0;
}

// SetLayoutObjCollisionEnableFlag (0x10f3080)
void SetLayoutObjCollisionEnableFlag(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t p2{}, nd{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f3104;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f3104;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f30c8u);
            p2 = n3 + 112;
            goto L_10f3104;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f3100;
        }
        case 8:
        {
            n4 = dynamic_cast_to_camera_obj(p1);
            n5 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f30e0u);
            p2 = n5;
            goto L_10f3104;
        }
        case 10:
        {
            n6 = GetLightClass(p1);
            p2 = n6;
            goto L_10f3104;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3100:;
    p2 = 0;
L_10f3104:;
    if (at<int32_t>(p2 + 372) != 0)
    {
        at<int8_t>(p2 + 443) = n1;
        return;
    }
}

// GetLayoutObjCollisionEnableFlag (0x10f3120)
int32_t GetLayoutObjCollisionEnableFlag(gptr<S4473> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f31a4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f31a4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3168u);
            p2 = n2 + 112;
            goto L_10f31a4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f31a4;
        }
        case 8:
        {
            n3 = dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3180u);
            return at<int8_t>(p3 + 443);
        }
        case 10:
        {
            p4 = GetLightClass(p1);
            return at<int8_t>(p4 + 443);
        }
        default: __builtin_unreachable();
        }
    }
L_10f31a4:;
    return at<int8_t>(p2 + 443);
}

// ChangeLayoutObjCollisionResourceAttribute (0x10f31c0)
uint64_t ChangeLayoutObjCollisionResourceAttribute(gptr<S4482> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f326c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f326c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3230u);
            p2 = n2 + 112;
            goto L_10f326c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f3268;
        }
        case 8:
        {
            n3 = dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3248u);
            p4 = at<int32_t>(p3 + 388);
            goto L_10f3270;
        }
        case 10:
        {
            p5 = GetLightClass(p1);
            p4 = at<int32_t>(p5 + 388);
            goto L_10f3270;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3268:;
    p2 = 0;
L_10f326c:;
    p4 = at<int32_t>(p2 + 388);
L_10f3270:;
    n4 = at<int32_t>(p4 + 32);
    if (n4 == 0)
        return sx64(p4);
    return ChangeCollisionResourceAttribute(n4, w1, w2, w3, w4, w5, w6);
}

// SaveLayoutObjGeo (0x10f32e0)
int32_t SaveLayoutObjGeo(gptr<S4483> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n10{}, n14{}, n11{}, n12{}, n13{}, n9{}, n15{};
    uint32_t p2{}, nd{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f3364;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f3364;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3328u);
            p2 = n2 + 112;
            goto L_10f3364;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f3364;
        }
        case 8:
        {
            tick(8);
            n3 = dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3340u);
            p2 = n4;
            goto L_10f3364;
        }
        case 10:
        {
            tick(8);
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f3364;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3364:;
    if (p2 == 0)
        return -2;
    n7 = at<int32_t>(p2 + 400);
    if (n7 == 0)
        n8 = 0;
    else
    {
        slot::dyn(n7, at<int32_t>(p2 + 420), n9, n10, n11, n12, n13, n14, n15, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10f3380u);
        n8 = 1;
    }
    return n8 != 0 ? 0 : -1;
}

// GetLayoutRootMatrix (0x10f3398)
gptr<S9717> GetLayoutRootMatrix(gptr<S4484> p1, gptr<S4485> p2)
{
    const gptr<S9716> p3 = p2->p_0134;
    const gptr<S9717> p4 = p2->p_013c;
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(p4->f32_000c);
    const float x5 = vumul(fin(p4->f32_0004), x3);
    const float x6 = vumul(fin(p4->f32_0008), x1);
    const float x7 = vumul(fin(p4->f32_0000), x2);
    const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x5, vumul(x8, x1));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vumul(x8, x11);
    const float x15 = vumul(x9, x12);
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x9, x13);
    const float x18 = vumul(x10, x11);
    const float x19 = vumul(x8, x12);
    p1->f32_0000 = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    p1->f32_0004 = vusub(x18, vumul(x12, x4));
    p1->f32_0008 = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    p1->f32_000c = 0.0f;
    p1->f32_0010 = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    p1->f32_0014 = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    p1->f32_0018 = vusub(x19, vumul(x13, x4));
    p1->f32_001c = 0.0f;
    p1->f32_0020 = vusub(x17, vumul(x11, x4));
    p1->f32_0024 = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    p1->f32_0028 = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    p1->f32_002c = 0.0f;
    const float x20 = p3->f32_0004;
    const float x21 = p3->f32_0008;
    p1->f32_0030 = p3->f32_0000;
    p1->f32_0034 = x20;
    p1->f32_0038 = x21;
    p1->f32_003c = 1.0f;
    return p4;
}

// GetLayoutParentObj (0x10f3420)
int32_t GetLayoutParentObj(gptr<S4486> p1)
{
    if (p1->i32_0124 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    return slot::GetGeometryPointerObject((uint32_t)p1 + 192, xd, nd, 0x0u);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::resetExpressionLocalHeightDiff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e2170u); nb::resetExpressionLocalHeightDiff(e.i(4)); }
void resetExpressionLocalHeightDiff_0x10e2170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetExpressionLocalHeightDiff(m, c, r); }
void lift_d1::SetCharacterObjForceNoExpressionInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e22d0u); e.si(2, nb::SetCharacterObjForceNoExpressionInterp(e.i(4))); }
void SetCharacterObjForceNoExpressionInterp_0x10e22d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjForceNoExpressionInterp(m, c, r); }
void lift_d1::manager_sub_010E22F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e22f8u); nb::manager_sub_010E22F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29)); }
void manager_sub_010E22F8_0x10e22f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E22F8(m, c, r); }
void lift_d1::manager_sub_010E2A48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e2a48u); e.si(2, nb::manager_sub_010E2A48(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010E2A48_0x10e2a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E2A48(m, c, r); }
void lift_d1::edgepoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e2d28u); e.si(2, nb::edgepoint(e.i(4), e.i(5), e.f(12), e.f(14), e.i(29))); }
void edgepoint_0x10e2d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::edgepoint(m, c, r); }
void lift_d1::charrootdyn_edgepointstab(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e31f0u); e.si(2, nb::charrootdyn_edgepointstab(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29))); }
void charrootdyn_edgepointstab_0x10e31f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_edgepointstab(m, c, r); }
void lift_d1::motrootdyn_startedgepoint_from_pendulum_with_edge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e33c8u); e.si(2, nb::motrootdyn_startedgepoint_from_pendulum_with_edge(e.i(4), e.i(5), e.i(29))); }
void motrootdyn_startedgepoint_from_pendulum_with_edge_0x10e33c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startedgepoint_from_pendulum_with_edge(m, c, r); }
void motrootdyn_setupedgepoint_0x10e34a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e34a8u); float r1; e.si(2, nb::motrootdyn_setupedgepoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startedgepoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e34e0u); e.si(2, nb::motrootdyn_startedgepoint(e.i(4), e.i(5), e.i(29))); }
void motrootdyn_startedgepoint_0x10e34e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startedgepoint(m, c, r); }
void lift_d1::manager_sub_010E35B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e35b8u); e.si(2, nb::manager_sub_010E35B8(e.i(4), e.i(6), e.i(29))); }
void manager_sub_010E35B8_0x10e35b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E35B8(m, c, r); }
void lift_d1::edgexz(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e3b28u); e.si(2, nb::edgexz(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void edgexz_0x10e3b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::edgexz(m, c, r); }
void a6ad::GetPleneFittingPointWithNormal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e3f60u); float r1; e.sl(2, nb::GetPleneFittingPointWithNormal(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GetPleneFittingPointWithNormal_0x10e3f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetPleneFittingPointWithNormal(m, c, r); }
void lift_d1::motrootdyn_startparentpointxzfit_from_pendulum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4c28u); e.si(2, nb::motrootdyn_startparentpointxzfit_from_pendulum(e.i(5), e.i(6), e.i(29))); }
void motrootdyn_startparentpointxzfit_from_pendulum_0x10e4c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit_from_pendulum(m, c, r); }
void lift_d1::motrootdyn_startparentpointxzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4ca8u); nb::motrootdyn_startparentpointxzfit(e.i(4), e.i(6), e.i(29)); }
void motrootdyn_startparentpointxzfit_0x10e4ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit(m, c, r); }
void motrootdyn_startparentpointxzfit_from_falldown_0x10e4cc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4cc8u); float r1; e.si(2, nb::motrootdyn_startparentpointxzfit_from_falldown(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startparentpointxzfit_from_xzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4d78u); float r1; e.si(2, nb::motrootdyn_startparentpointxzfit_from_xzfit(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startparentpointxzfit_from_xzfit_0x10e4d78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit_from_xzfit(m, c, r); }
void lift_d1::motrootdyn_startparentpointxzfit_from_xz(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4da8u); float r1; e.si(2, nb::motrootdyn_startparentpointxzfit_from_xz(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startparentpointxzfit_from_xz_0x10e4da8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit_from_xz(m, c, r); }
void lift_d1::manager_sub_010E4E00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4e00u); float r1; e.si(2, nb::manager_sub_010E4E00(e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010E4E00_0x10e4e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E4E00(m, c, r); }
void lift_d1::motrootdyn_startpendulum_nochange_parent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e6988u); float r1; e.si(2, nb::motrootdyn_startpendulum_nochange_parent(e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startpendulum_nochange_parent_0x10e6988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startpendulum_nochange_parent(m, c, r); }
void lift_d1::motrootdyn_startpendulum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e69b0u); float r1; e.si(2, nb::motrootdyn_startpendulum(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startpendulum_0x10e69b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startpendulum(m, c, r); }
void motrootdyn_startchainhang_0x10e69f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e69f8u); float r1; e.si(2, nb::motrootdyn_startchainhang(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startpendulum_with_VCOL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e6a58u); float r1; e.si(2, nb::motrootdyn_startpendulum_with_VCOL(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startpendulum_with_VCOL_0x10e6a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startpendulum_with_VCOL(m, c, r); }
void lift_d1::swim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e6ae8u); e.si(2, nb::swim(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(13), e.f(14), e.i(29))); }
void swim_0x10e6ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::swim(m, c, r); }
void lift_d1::motrootdyn_startswim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e7088u); float r1; e.si(2, nb::motrootdyn_startswim(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startswim_0x10e7088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startswim(m, c, r); }
void lift_d1::manager_sub_010E70C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e70c0u); e.si(2, nb::manager_sub_010E70C0(e.i(4), e.i(29))); }
void manager_sub_010E70C0_0x10e70c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E70C0(m, c, r); }
void manager_sub_010E7108_0x10e7108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e7108u); e.si(2, nb::manager_sub_010E7108(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void lift_d1::motrootdyn_startxz_from_pendulum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e8108u); float r1; e.si(2, nb::motrootdyn_startxz_from_pendulum(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_pendulum_0x10e8108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_pendulum(m, c, r); }
void lift_d1::motrootdyn_startxz_from_edgepoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e81e8u); float r1; e.si(2, nb::motrootdyn_startxz_from_edgepoint(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_edgepoint_0x10e81e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_edgepoint(m, c, r); }
void lift_d1::motrootdyn_startxz_from_parentpoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e82d0u); float r1; e.si(2, nb::motrootdyn_startxz_from_parentpoint(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_parentpoint_0x10e82d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_parentpoint(m, c, r); }
void lift_d1::motrootdyn_startxz_from_xzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e83b0u); float r1; e.si(2, nb::motrootdyn_startxz_from_xzfit(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_xzfit_0x10e83b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_xzfit(m, c, r); }
void lift_d1::motrootdyn_startxz(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e8498u); e.si(2, nb::motrootdyn_startxz(e.i(4), e.i(5), e.i(29))); }
void motrootdyn_startxz_0x10e8498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz(m, c, r); }
void lift_d1::motrootdyn_startxzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e8738u); float r1; e.si(2, nb::motrootdyn_startxzfit(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxzfit_0x10e8738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxzfit(m, c, r); }
void lift_d1::motrootdyn_parent_from_falldown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e8ba8u); nb::motrootdyn_parent_from_falldown(e.i(5), e.i(29)); }
void motrootdyn_parent_from_falldown_0x10e8ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_parent_from_falldown(m, c, r); }
void lift_d1::manager_sub_010E9578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e9578u); nb::manager_sub_010E9578(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void manager_sub_010E9578_0x10e9578(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E9578(m, c, r); }
void lift_d1::motrootdyn_changehcol_from_xz(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb438u); nb::motrootdyn_changehcol_from_xz(e.i(4), e.i(29)); }
void motrootdyn_changehcol_from_xz_0x10eb438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_changehcol_from_xz(m, c, r); }
void a6ad::motrootdyn_startxzfit_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb568u); e.si(2, nb::motrootdyn_startxzfit_common(e.i(5), e.i(29))); }
void motrootdyn_startxzfit_common_0x10eb568(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::motrootdyn_startxzfit_common(m, c, r); }
void lift_d1::motrootdyn_startxzfit_from_falldown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb6b0u); float r1; e.si(2, nb::motrootdyn_startxzfit_from_falldown(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxzfit_from_falldown_0x10eb6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxzfit_from_falldown(m, c, r); }
void motrootdyn_startxzfit_from_edgepoint_0x10eb6f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb6f8u); float r1; e.si(2, nb::motrootdyn_startxzfit_from_edgepoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxzfit_from_pendulum_0x10eb7e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb7e8u); float r1; e.si(2, nb::motrootdyn_startxzfit_from_pendulum(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::xzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb858u); float r1; e.si(2, nb::xzfit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void xzfit_0x10eb858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::xzfit(m, c, r); }
void a7ad::GetChildGroupManagerClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb918u); e.si(2, nb::GetChildGroupManagerClass(e.i(4))); }
void GetChildGroupManagerClass_0x10eb918(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetChildGroupManagerClass(m, c, r); }
void lift_d1::InitChildGroupManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb968u); nb::InitChildGroupManagerObj(e.i(4)); }
void InitChildGroupManagerObj_0x10eb968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitChildGroupManagerObj(m, c, r); }
void lift_d1::FlushChildGroupManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eba40u); e.sf(0, nb::FlushChildGroupManagerObj(e.i(4), e.i(29))); }
void FlushChildGroupManagerObj_0x10eba40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushChildGroupManagerObj(m, c, r); }
void lift_d1::ExecChildGroupManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ebaa8u); e.sf(0, nb::ExecChildGroupManagerObj(e.i(4), e.i(5), e.i(29))); }
void ExecChildGroupManagerObj_0x10ebaa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ExecChildGroupManagerObj(m, c, r); }
void lift_d1::GetDemoOrientNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ebb90u); e.si(2, nb::GetDemoOrientNext(e.i(4))); }
void GetDemoOrientNext_0x10ebb90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDemoOrientNext(m, c, r); }
void lift_d1::SetDemoMotionOrientInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ebc80u); e.si(2, nb::SetDemoMotionOrientInfo(e.i(4), e.i(5), e.i(6))); }
void SetDemoMotionOrientInfo_0x10ebc80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDemoMotionOrientInfo(m, c, r); }
void lift_d1::manager_sub_010EBDB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ebdb0u); nb::manager_sub_010EBDB0(e.i(4), e.i(5), e.i(7), e.i(29)); }
void manager_sub_010EBDB0_0x10ebdb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EBDB0(m, c, r); }
void ExecFogColMan_0x10ec2e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ec2e8u); float r1; e.sl(2, nb::ExecFogColMan(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void NewCreateFogColClass_0x10ec7c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ec7c0u); float r1; e.si(2, nb::NewCreateFogColClass(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_010EC9C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ec9c8u); e.si(2, nb::manager_sub_010EC9C8(e.i(4), e.i(5), e.i(6))); }
void manager_sub_010EC9C8_0x10ec9c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EC9C8(m, c, r); }
void lift_d1::manager_sub_010ECD80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ecd80u); e.si(2, nb::manager_sub_010ECD80(e.i(4), e.i(5), e.i(6), e.i(8), e.i(29))); }
void manager_sub_010ECD80_0x10ecd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010ECD80(m, c, r); }
void lift_d1::InitFogColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ecfe0u); nb::InitFogColMan(); }
void InitFogColMan_0x10ecfe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitFogColMan(m, c, r); }
void lift_d1::AddCollMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed050u); e.si(2, nb::AddCollMan(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void AddCollMan_0x10ed050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddCollMan(m, c, r); }
void lift_d1::DeleteCollMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed198u); e.sf(0, nb::DeleteCollMan(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DeleteCollMan_0x10ed198(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteCollMan(m, c, r); }
void lift_d1::CreateFogColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed280u); nb::CreateFogColMan(e.i(4), e.i(10), e.i(11), e.i(29)); }
void CreateFogColMan_0x10ed280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateFogColMan(m, c, r); }
void lift_d1::SetInitFogColClassFromStageData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed358u); nb::SetInitFogColClassFromStageData(e.i(4)); }
void SetInitFogColClassFromStageData_0x10ed358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetInitFogColClassFromStageData(m, c, r); }
void lift_d1::SetFogColAvailableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed520u); nb::SetFogColAvailableFlag(e.i(4), e.i(5)); }
void SetFogColAvailableFlag_0x10ed520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetFogColAvailableFlag(m, c, r); }
void lift_d1::IsEnvelopeFogType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed528u); e.si(2, nb::IsEnvelopeFogType(e.i(4))); }
void IsEnvelopeFogType_0x10ed528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsEnvelopeFogType(m, c, r); }
void a6ad::GetFogColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed538u); e.si(2, nb::GetFogColMan()); }
void GetFogColMan_0x10ed538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetFogColMan(m, c, r); }
void a6ad::GetFogColClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed548u); e.si(2, nb::GetFogColClass(e.i(4))); }
void GetFogColClass_0x10ed548(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetFogColClass(m, c, r); }
void a6ad::ForceFogColFlagEnvelope(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed568u); nb::ForceFogColFlagEnvelope(e.i(4)); }
void ForceFogColFlagEnvelope_0x10ed568(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ForceFogColFlagEnvelope(m, c, r); }
void lift_d1::getOutSideVectorXYZSquare(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed580u); float r1; e.sl(2, nb::getOutSideVectorXYZSquare(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void getOutSideVectorXYZSquare_0x10ed580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getOutSideVectorXYZSquare(m, c, r); }
void a6ad::manager_sub_010ED5D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed5d8u); nb::manager_sub_010ED5D8(); }
void manager_sub_010ED5D8_0x10ed5d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010ED5D8(m, c, r); }
void CheckCollisionColClass_0x10ed5e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed5e0u); e.si(2, nb::CheckCollisionColClass(e.i(4), e.i(5), e.i(29))); }
void lift_d1::manager_sub_010ED778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed778u); nb::manager_sub_010ED778(); }
void manager_sub_010ED778_0x10ed778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010ED778(m, c, r); }
void lift_d1::manager_sub_010ED780(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed780u); float r1; e.si(2, nb::manager_sub_010ED780(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010ED780_0x10ed780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010ED780(m, c, r); }
void lift_d1::CheckPositionInsideOfJudgeVolumeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed7b0u); e.si(2, nb::CheckPositionInsideOfJudgeVolumeInfo(e.i(4), e.i(5), e.i(29))); }
void CheckPositionInsideOfJudgeVolumeInfo_0x10ed7b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckPositionInsideOfJudgeVolumeInfo(m, c, r); }
void lift_d1::manager_sub_010EDAE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10edae8u); nb::manager_sub_010EDAE8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_010EDAE8_0x10edae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EDAE8(m, c, r); }
void manager_sub_010EDDE8_0x10edde8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10edde8u); nb::manager_sub_010EDDE8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::ClipJudgeVolumeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee128u); e.sf(0, nb::ClipJudgeVolumeInfo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void ClipJudgeVolumeInfo_0x10ee128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipJudgeVolumeInfo(m, c, r); }
void lift_d1::GetJudgeVolumeClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee418u); e.si(2, nb::GetJudgeVolumeClass(e.i(4))); }
void GetJudgeVolumeClass_0x10ee418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClass(m, c, r); }
void lift_d1::InitJudgeVolumeClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee480u); e.sf(0, nb::InitJudgeVolumeClass(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void InitJudgeVolumeClass_0x10ee480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitJudgeVolumeClass(m, c, r); }
void lift_d1::FlushJudgeVolumeClassImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee5b0u); nb::FlushJudgeVolumeClassImmediate(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void FlushJudgeVolumeClassImmediate_0x10ee5b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeClassImmediate(m, c, r); }
void lift_d1::FlushJudgeVolumeObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee628u); e.si(2, nb::FlushJudgeVolumeObjImmediate(e.i(4), e.i(29))); }
void FlushJudgeVolumeObjImmediate_0x10ee628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeObjImmediate(m, c, r); }
void lift_d1::FlushJudgeVolumeClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee6f8u); nb::FlushJudgeVolumeClass(); }
void FlushJudgeVolumeClass_0x10ee6f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeClass(m, c, r); }
void lift_d1::FlushJudgeVolumeObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee700u); nb::FlushJudgeVolumeObj(e.i(4)); }
void FlushJudgeVolumeObj_0x10ee700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeObj(m, c, r); }
void lift_d1::GetJudgeVolumeClassWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee768u); e.si(2, nb::GetJudgeVolumeClassWorkSize(e.i(4))); }
void GetJudgeVolumeClassWorkSize_0x10ee768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassWorkSize(m, c, r); }
void lift_d1::EntryJudgeVolumeClassObjectGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee7c8u); nb::EntryJudgeVolumeClassObjectGroup(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void EntryJudgeVolumeClassObjectGroup_0x10ee7c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryJudgeVolumeClassObjectGroup(m, c, r); }
void lift_d1::GetJudgeVolumeClassObjectGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee808u); e.si(2, nb::GetJudgeVolumeClassObjectGroup(e.i(4), e.i(5))); }
void GetJudgeVolumeClassObjectGroup_0x10ee808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassObjectGroup(m, c, r); }
void lift_d1::GetJudgeVolumeClassObjectGroupById(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee830u); e.si(2, nb::GetJudgeVolumeClassObjectGroupById(e.i(4), e.i(5))); }
void GetJudgeVolumeClassObjectGroupById_0x10ee830(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassObjectGroupById(m, c, r); }
void lift_d1::CheckPositionInsideOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee850u); e.si(2, nb::CheckPositionInsideOfJudgeVolumeObject(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void CheckPositionInsideOfJudgeVolumeObject_0x10ee850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckPositionInsideOfJudgeVolumeObject(m, c, r); }
void lift_d1::CheckPositionInsideOfJudgeVolumeObjectByLabel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee978u); e.si(2, nb::CheckPositionInsideOfJudgeVolumeObjectByLabel(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void CheckPositionInsideOfJudgeVolumeObjectByLabel_0x10ee978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckPositionInsideOfJudgeVolumeObjectByLabel(m, c, r); }
void a6ad::GetCenterPositionOfJudgeVolumeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eead0u); e.sl(2, nb::GetCenterPositionOfJudgeVolumeInfo(e.i(4), e.i(5), e.i(29))); }
void GetCenterPositionOfJudgeVolumeInfo_0x10eead0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCenterPositionOfJudgeVolumeInfo(m, c, r); }
void lift_d1::SetJudgeVolumeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eec00u); nb::SetJudgeVolumeInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14)); }
void SetJudgeVolumeInfo_0x10eec00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetJudgeVolumeInfo(m, c, r); }
void lift_d1::SearchJudgeVolumeByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eec40u); e.si(2, nb::SearchJudgeVolumeByName(e.i(4), e.i(5))); }
void SearchJudgeVolumeByName_0x10eec40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchJudgeVolumeByName(m, c, r); }
void UnparentLayoutObj_0x10ef2f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ef2f0u); e.si(2, nb::UnparentLayoutObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::manager_sub_010EF500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ef500u); e.si(2, nb::manager_sub_010EF500(e.i(4))); }
void manager_sub_010EF500_0x10ef500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EF500(m, c, r); }
void lift_d1::manager_sub_010EF660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ef660u); nb::manager_sub_010EF660(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void manager_sub_010EF660_0x10ef660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EF660(m, c, r); }
void manager_sub_010EFB50_0x10efb50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10efb50u); e.si(2, nb::manager_sub_010EFB50(e.i(4), e.i(29))); }
void lift_d1::manager_sub_010F0860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f0860u); e.si(2, nb::manager_sub_010F0860(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010F0860_0x10f0860(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F0860(m, c, r); }
void lift_d1::InitAliasLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f0b28u); e.sf(0, nb::InitAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void InitAliasLayoutObj_0x10f0b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitAliasLayoutObj(m, c, r); }
void a6ad::GetLayoutObjChildWithName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1110u); e.si(2, nb::GetLayoutObjChildWithName(e.i(4), e.i(5), e.i(29))); }
void GetLayoutObjChildWithName_0x10f1110(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutObjChildWithName(m, c, r); }
void lift_d1::SaveLayoutObjGroupAllGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1280u); e.sf(0, nb::SaveLayoutObjGroupAllGeo(e.i(29))); }
void SaveLayoutObjGroupAllGeo_0x10f1280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SaveLayoutObjGroupAllGeo(m, c, r); }
void manager_sub_010F14D8_0x10f14d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f14d8u); e.si(2, nb::manager_sub_010F14D8(e.i(4), e.i(29))); }
void lift_d1::CreateLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1630u); float r1; e.si(2, nb::CreateLayoutObj(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void CreateLayoutObj_0x10f1630(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLayoutObj(m, c, r); }
void GetLayoutObjNum_0x10f1940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1940u); float r1; e.si(2, nb::GetLayoutObjNum(e.i(29), r1)); e.sf(0, r1); }
void GetLayoutDispObjNum_0x10f19b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f19b0u); float r1; e.si(2, nb::GetLayoutDispObjNum(e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetLayoutUserClipFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1ab0u); e.si(2, nb::SetLayoutUserClipFunc(e.i(4), e.i(5), e.i(29))); }
void SetLayoutUserClipFunc_0x10f1ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetLayoutUserClipFunc(m, c, r); }
void lift_d1::InitLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1b50u); e.sf(0, nb::InitLayoutObj(e.i(4), e.i(5), e.i(29))); }
void InitLayoutObj_0x10f1b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLayoutObj(m, c, r); }
void CreateAliasLayoutObj_0x10f1c60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1c60u); float r1; e.si(2, nb::CreateAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1d10u); e.si(2, nb::GetLayoutObjWorkSize(e.i(4))); }
void GetLayoutObjWorkSize_0x10f1d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjWorkSize(m, c, r); }
void lift_d1::SetLayoutObjSubDispFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1e28u); nb::SetLayoutObjSubDispFunc(e.i(4), e.i(5), e.i(6), e.i(29)); }
void SetLayoutObjSubDispFunc_0x10f1e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjSubDispFunc(m, c, r); }
void lift_d1::ForceDeleteLayoutObjChildLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2020u); nb::ForceDeleteLayoutObjChildLink(e.i(4), e.i(29)); }
void ForceDeleteLayoutObjChildLink_0x10f2020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceDeleteLayoutObjChildLink(m, c, r); }
void lift_d1::ForceParentLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f20c0u); e.si(2, nb::ForceParentLayoutObj(e.i(4), e.i(5), e.i(29))); }
void ForceParentLayoutObj_0x10f20c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceParentLayoutObj(m, c, r); }
void ForceUnparentLayoutObjChildLink_0x10f21b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f21b8u); e.si(2, nb::ForceUnparentLayoutObjChildLink(e.i(4), e.i(29))); }
void lift_d1::SetLayoutClassRootQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2258u); e.sl(2, nb::SetLayoutClassRootQuaternion(e.i(4), e.i(5), e.i(29))); }
void SetLayoutClassRootQuaternion_0x10f2258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutClassRootQuaternion(m, c, r); }
void a6ad::GetLayoutClassObjectName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2490u); e.si(2, nb::GetLayoutClassObjectName(e.i(4))); }
void GetLayoutClassObjectName_0x10f2490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutClassObjectName(m, c, r); }
void UpdateLayoutClassParentSimpleGeometry_0x10f2530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2530u); nb::UpdateLayoutClassParentSimpleGeometry(e.i(4), e.i(29)); }
void lift_d1::CheckLayoutObjChainExist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2e40u); e.si(2, nb::CheckLayoutObjChainExist(e.i(4), e.i(29))); }
void CheckLayoutObjChainExist_0x10f2e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckLayoutObjChainExist(m, c, r); }
void lift_d1::SetLayoutObjDebugResetFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2ee8u); nb::SetLayoutObjDebugResetFunc(e.i(4), e.i(5), e.i(29)); }
void SetLayoutObjDebugResetFunc_0x10f2ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjDebugResetFunc(m, c, r); }
void lift_d1::CallLayoutObjDebugResetFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2f80u); e.sf(0, nb::CallLayoutObjDebugResetFunc(e.i(4), e.f(0), e.i(29))); }
void CallLayoutObjDebugResetFunc_0x10f2f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CallLayoutObjDebugResetFunc(m, c, r); }
void a6ad::GetLayoutClassCollisionBoundaryInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3030u); e.si(2, nb::GetLayoutClassCollisionBoundaryInfo(e.i(4), e.i(5))); }
void GetLayoutClassCollisionBoundaryInfo_0x10f3030(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutClassCollisionBoundaryInfo(m, c, r); }
void lift_d1::SetLayoutObjCollisionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3080u); nb::SetLayoutObjCollisionEnableFlag(e.i(4), e.i(5), e.i(29)); }
void SetLayoutObjCollisionEnableFlag_0x10f3080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjCollisionEnableFlag(m, c, r); }
void lift_d1::GetLayoutObjCollisionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3120u); e.si(2, nb::GetLayoutObjCollisionEnableFlag(e.i(4), e.i(29))); }
void GetLayoutObjCollisionEnableFlag_0x10f3120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjCollisionEnableFlag(m, c, r); }
void lift_d1::SetLayoutClassCollisionWorkAdr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f31b8u); nb::SetLayoutClassCollisionWorkAdr(e.i(4), e.i(5)); }
void SetLayoutClassCollisionWorkAdr_0x10f31b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutClassCollisionWorkAdr(m, c, r); }
void a6ad::ChangeLayoutObjCollisionResourceAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f31c0u); e.sl(2, nb::ChangeLayoutObjCollisionResourceAttribute(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.i(29))); }
void ChangeLayoutObjCollisionResourceAttribute_0x10f31c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ChangeLayoutObjCollisionResourceAttribute(m, c, r); }
void SaveLayoutObjGeo_0x10f32e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f32e0u); e.si(2, nb::SaveLayoutObjGeo(e.i(4), e.i(29))); }
void a6ad::GetLayoutRootMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3398u); e.si(2, nb::GetLayoutRootMatrix(e.i(4), e.i(5))); }
void GetLayoutRootMatrix_0x10f3398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutRootMatrix(m, c, r); }
void lift_d1::GetLayoutParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3420u); e.si(2, nb::GetLayoutParentObj(e.i(4))); }
void GetLayoutParentObj_0x10f3420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutParentObj(m, c, r); }
void a6ad::getSeqNo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3450u); e.si(2, nb::getSeqNo()); }
void getSeqNo_0x10f3450(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSeqNo(m, c, r); }
#endif
