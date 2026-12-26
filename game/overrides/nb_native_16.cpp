// nb_native_16.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_010D48B8 (0x10d48b8)
int32_t manager_sub_010D48B8(gptr<S4062> p1, gptr<S1105> p2, int32_t n1, gptr<S4063> p3, gptr<S1105> p4, int32_t n2, gptr<S1105> p5, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 304;
    q128 q1{}, q2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, xd{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p6{}, p7{};
    q1 = p5->q_0000;
    at<int32_t>(fr + 180) = p3;
    at<q128>(fr) = q1;
    at<int32_t>(fr + 176) = n1;
    at<int32_t>(fr + 184) = n2;
    at<int32_t>(fr + 188) = n3;
    x1 = fin(p1->f32_0038);
    x2 = fin(p1->f32_003c);
    vu.hset(2, q1.hi);
    tick(8);
    x3 = GetYHeightOfPlaneXZProjection(p3, p5);
    x4 = p5->f32_0004;
    at<float>(fr + 4) = x3;
    x5 = fin(x3) - fin(x4);
    tick(8);
    x6 = GetPointDistanceFromPlane(p4, p5);
    if (fin(x6) >= 0.0f)
    {
        tick(8);
        x7 = GetPointDistanceFromPlane(p4, p5);
    }
    else
    {
        tick(8);
        x8 = GetPointDistanceFromPlane(p4, p5);
        x7 = -x8;
    }
    x9 = fin(x7);
    if (x5 * x5 + x9 * x9 >= x1 * x1 + x2 * x2)
        n4 = 0;
    else
    {
        tick(8);
        GetPlaneFittingPoint(fr, p4, fr);
        n5 = slot::GetCollisionDBPlane(p2, fr, xd, nd, 0x10d49b8u);
        x10 = fin(at<float>(n5));
        x11 = fin(at<float>(n5 + 4));
        x12 = fin(at<float>(n5 + 8));
        x13 = at<float>(n5 + 12);
        x14 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
        x15 = vursqrt(1.0f, x14);
        at<float>(fr + 16) = vumul(x10, x15);
        at<float>(fr + 20) = vumul(x11, x15);
        at<float>(fr + 24) = vumul(x12, x15);
        at<float>(fr + 28) = x13;
        x16 = at<float>(fr + 20);
        x17 = at<float>(fr + 24);
        x18 = at<float>(fr + 28);
        at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), 0.01f);
        at<float>(fr + 20) = vumul(fin(x16), 0.01f);
        at<float>(fr + 24) = vumul(fin(x17), 0.01f);
        at<float>(fr + 28) = x18;
        p6 = fr;
        x19 = at<float>(p6 + 4);
        x20 = at<float>(p6 + 8);
        x21 = at<float>(p6 + 12);
        x22 = at<float>(fr + 20);
        x23 = at<float>(fr + 24);
        at<float>(fr + 32) = vuadd(fin(at<float>(p6)), fin(at<float>(fr + 16)));
        at<float>(fr + 36) = vuadd(fin(x19), fin(x22));
        at<float>(fr + 40) = vuadd(fin(x20), fin(x23));
        at<float>(fr + 44) = x21;
        n6 = at<int32_t>(fr + 188);
        n7 = at<int32_t>(sp);
        vu.set(31, x14);
        n8 = slot::ClipCollisionFinder(fr + 48, fr + 32, n6, n7, fr, xd, nd, 0x10d4a30u);
        if (n8 != 0)
        {
            tick(8);
            GetPlaneFittingPoint(fr + 128, n5, at<int32_t>(fr + 188));
            x24 = at<float>(fr + 132);
            x25 = at<float>(fr + 136);
            x26 = at<float>(fr + 140);
            x27 = at<float>(fr + 20);
            x28 = at<float>(fr + 24);
            at<float>(fr + 144) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(fr + 16)));
            at<float>(fr + 148) = vuadd(fin(x24), fin(x27));
            at<float>(fr + 152) = vuadd(fin(x25), fin(x28));
            at<float>(fr + 156) = x26;
            n9 = slot::ClipCollisionFinder(fr + 48, fr + 32, fr + 144, at<int32_t>(sp), fr, x29, nd, 0x10d4a70u);
            if (n9 == 0)
                goto L_10d4ab8;
            tick(8);
            GetCollisionEdgePointerVertexPoint3(fr + 160, p2, x29, fr);
            p7 = at<int32_t>(fr + 168);
            x30 = at<float>(p7 + 4);
            x31 = at<float>(p7 + 8);
            x32 = at<float>(p7 + 12);
            x33 = at<float>(fr + 20);
            x34 = at<float>(fr + 24);
            at<float>(fr + 32) = vuadd(fin(at<float>(p7)), fin(at<float>(fr + 16)));
            at<float>(fr + 36) = vuadd(fin(x30), fin(x33));
            at<float>(fr + 40) = vuadd(fin(x31), fin(x34));
            at<float>(fr + 44) = x32;
            n10 = slot::ClipCollisionFinder(fr + 48, fr + 32, fr + 144, at<int32_t>(sp), fr, xd, nd, 0x10d4aacu);
            if (n10 != 0)
            {
                n4 = 0;
                goto L_10d4c08;
            }
        }
L_10d4ab8:;
        tick(8);
        n4 = GetCollisionEdgePointerOtherSideDBData((uint32_t)p1 + 132, p2, fr);
        if (n4 == 0)
            return n4;
        tick(8);
        CopyCollisionEdge((uint32_t)p1 + 36, p2);
        tick(8);
        GetGeometryPointerWithCollisionEdgeGlobalPoint((uint32_t)p1 + 64, p2, fr, (uint32_t)at<int32_t>(fr + 184) >> 31, fr);
        tick(8);
        n11 = GetCollisionEdgePointerOtherSideDBData((uint32_t)p1 + 132, p2, fr);
        if (n11 != 0)
        {
            p1->i32_0080 = 1;
            n12 = slot::GetCollisionDBPlane((uint32_t)p1 + 132, fr, xd, nd, 0x10d4b14u);
            n13 = slot::GetCollisionDBPlane(at<int32_t>(fr + 176), fr, xd, nd, 0x10d4b20u);
            x35 = at<float>(n13);
            x36 = at<float>(n12);
            x37 = vuadd(0.0f, 1.0f);
            x38 = vumul(fin(at<float>(n13 + 4)), fin(at<float>(n12 + 4)));
            x39 = vumul(fin(at<float>(n13 + 8)), fin(at<float>(n12 + 8)));
            vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(at<float>(n12 + 12))) << 32);
            slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x35), fin(x36))), vumul(x37, x38)), vumul(x37, x39))) | 0)), fr, x40, nd, 0x10d4b50u);
            p1->f32_008c = fin(x40) * 57.295776f;
            n14 = slot::GetCollisionDBAttributeAdr((uint32_t)p1 + 132, fr, xd, nd, 0x10d4b6cu);
            n15 = at<int32_t>(fr + 176);
            p1->u64_0090 = at<uint64_t>(n14);
            slot::GetCollisionDBSurfBoundary(fr + 48, n15, fr, xd, nd, 0x10d4b80u);
            tick(8);
            x41 = GetPointDistanceFromPlane(n12, fr + 48);
            if (0.0f > fin(x41))
                x42 = p1->f32_008c;
            else
            {
                p1->f32_008c = 6.283185f - fin(p1->f32_008c);
                x42 = p1->f32_008c;
            }
            at<float>((uint32_t)p1 + 140) = -(fin(x42) - 9e+01f);
        }
        q2 = p5->q_0000;
        p1->q_0000 = q2;
        vu.hset(2, q2.hi);
        tick(8);
        GetPlaneFittingPoint((uint32_t)p1 + 16, p4, p5);
        p1->f32_0038 = x5;
        p1->f32_003c = x7;
        p1->i32_0020 = 1;
        tick(8);
        x43 = GetPlaneSlopeDegree(at<int32_t>(fr + 180), fr);
        p1->f32_0034 = x43;
        n4 = 1;
    }
L_10d4c08:;
    return n4;
}

// manager_sub_010D4C48 (0x10d4c48)
int32_t manager_sub_010D4C48(int32_t n1, gptr<S1105> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x3 = vu.get(31);
    const uint32_t fr = sp - 800;
    float x4{}, x5{}, x6{}, xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    uint32_t nd{}, n13{}, n20{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{};
    uint64_t w3{}, w4{}, w5{};
    q128 q1{}, q2{}, q3{}, q4{};
    x4 = fin(x2);
    x5 = fin(x1);
    at<int32_t>(fr + 672) = n1;
    at<int32_t>(fr + 676) = n2;
    at<int32_t>(fr + 680) = n3;
    at<int32_t>(fr + 684) = n4;
    at<int32_t>(fr + 688) = n5;
    tick(8);
    n6 = GetCollisionDBNext3(fr + 448, p1, fr);
    if (n6 == 0)
        n7 = slot::GetCollisionDBEdgeInfoNext3(fr + 16, p1, fr, x6, nd, 0x10d4cfcu);
    else
    {
        if (n6 - 1 != -1)
        {
            n7 = 0;
            n8 = fr + 448;
            n9 = n6 - 1;
            for (;;)
            {
                tick(32);
                vu.hset(2, w1);
                vu.hset(3, w2);
                n10 = slot::GetCollisionDBEdgeInfoNext3(fr + 16 + (n7 << 4), n8, fr, x6, nd, 0x10d4cdcu);
                n7 += n10;
                if (n9 - 1 == -1)
                    break;
                n8 += 8;
                n9 -= 1;
            }
            goto L_10d4d04;
        }
        n7 = 0;
    }
L_10d4d04:;
    if (n7 == 0)
        n11 = 0;
    else
    {
        n12 = fr + 16;
        n13 = 0;
        n14 = n7 - 1;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(3, w2);
            n15 = slot::GetCollisionDBAttributeAdr(n12, fr, x6, nd, 0x10d4d18u);
            w3 = at<uint64_t>(n15);
            if ((w3 & 0x7c000000ull) == 0x18000000ull)
                n16 = 0;
            else
                n16 = (w3 & 0x3f800000000000ull) == 0x27800000000000ull ? 0 : 1;
            if (n16 == 0)
                n11 = n13;
            else
            {
                n17 = at<int32_t>(fr + 676);
                vu.set(31, x3);
                tick(8);
                n18 = GetCollisionEdgePointerHVPlane(fr + 480, fr + 496, fr + 512, fr + 528, n12, fr, x6);
                x3 = vu.get(31);
                w1 = vu.hget(2);
                n19 = at<int32_t>(fr + 680);
                if (n18 == 0)
                    n20 = 0;
                else
                {
                    x6 = at<float>(fr + 484);
                    if (x5 >= fin(x6))
                    {
                        n11 = n13;
                        goto L_10d4e20;
                    }
                    if (n17 - 1 == -1)
                    {
                        n11 = n13;
                        goto L_10d4e20;
                    }
                    n21 = n17 - 1;
                    for (;;)
                    {
                        tick(32);
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        tick(8);
                        x6 = GetPointDistanceFromPlane(fr + 512, n19);
                        w4 = vu.hget(2);
                        if (x4 <= fin(x6))
                        {
                            tick(8);
                            x6 = GetPointDistanceFromPlane(fr + 528, n19);
                            w4 = vu.hget(2);
                            n22 = at<int32_t>(fr + 672);
                            n23 = at<int32_t>(fr + 684);
                            if (x4 <= fin(x6))
                            {
                                at<int32_t>(fr) = at<int32_t>(fr + 688);
                                vu.set(31, x3);
                                tick(8);
                                n24 = manager_sub_010D48B8(n22, n12, p1, fr + 480, fr + 496, n18, n19, n23, fr);
                                x3 = vu.get(31);
                                w1 = vu.hget(2);
                                w2 = vu.hget(3);
                                if (n24 == 0)
                                    goto L_10d4e14;
                                break;
                            }
                        }
                        w1 = w4;
L_10d4e14:;
                        if (n21 - 1 == -1)
                        {
                            n20 = 0;
                            goto L_10d4e1c;
                        }
                        n19 += 16;
                        n21 -= 1;
                    }
                    n20 = 1;
                }
L_10d4e1c:;
                n11 = n13 | n20;
            }
L_10d4e20:;
            if (n14 - 1 == -1)
                break;
            n12 += 16;
            n13 = n11;
            n14 -= 1;
        }
    }
    n25 = at<int32_t>(fr + 672);
    if (n11 == 0)
        return n11;
    tick(8);
    GetCollisionEdgePointerVertexPoint(fr + 448, n25 + 36, x6, fr);
    n26 = slot::GetCollisionDBPlane(n25 + 36, fr, xd, nd, 0x10d4e50u);
    x7 = vu.get(31);
    q1 = at<q128>(n26);
    at<q128>(fr + 464) = q1;
    vu.hset(3, q1.hi);
    tick(8);
    n27 = GetCollisionEdgePointerOtherSideDBData(fr + 480, n25 + 36, fr);
    if (n27 == 0)
        w5 = q1.hi;
    else
    {
        n28 = slot::GetCollisionDBPlane(fr + 480, fr, xd, nd, 0x10d4e78u);
        x7 = vu.get(31);
        q2 = at<q128>(n28);
        at<q128>(fr + 496) = q2;
        if (fin(at<float>(fr + 500)) < 0.0f)
        {
            x8 = at<float>(fr + 468);
            x9 = at<float>(fr + 472);
            x10 = at<float>(fr + 476);
            x11 = at<float>(fr + 500);
            x12 = at<float>(fr + 504);
            at<float>(fr + 464) = vuadd(fin(at<float>(fr + 464)), fin(at<float>(fr + 496)));
            at<float>(fr + 468) = vuadd(fin(x8), fin(x11));
            at<float>(fr + 472) = vuadd(fin(x9), fin(x12));
            at<float>(fr + 476) = x10;
            x13 = fin(at<float>(fr + 464));
            x14 = fin(at<float>(fr + 468));
            x15 = fin(at<float>(fr + 472));
            x16 = at<float>(fr + 476);
            x7 = vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15)));
            x17 = vursqrt(1.0f, x7);
            at<float>(fr + 464) = vumul(x13, x17);
            at<float>(fr + 468) = vumul(x14, x17);
            at<float>(fr + 472) = vumul(x15, x17);
            at<float>(fr + 476) = x16;
            n29 = at<int32_t>(fr + 672);
            w5 = q2.hi;
            goto L_10d4ee0;
        }
        w5 = q2.hi;
    }
    n29 = at<int32_t>(fr + 672);
L_10d4ee0:;
    vu.hset(3, w5);
    vu.set(31, x7);
    slot::GetGeometryPointerPosition(fr + 576, n29 + 64, fr, xd, nd, 0x10d4ef4u);
    p2 = fr + 464;
    x18 = at<float>(p2 + 4);
    x19 = at<float>(p2 + 8);
    x20 = at<float>(p2 + 12);
    p3 = fr + 480;
    at<float>(p3) = vumul(fin(at<float>(p2)), 0.099999994f);
    at<float>(p3 + 4) = vumul(fin(x18), 0.099999994f);
    at<float>(p3 + 8) = vumul(fin(x19), 0.099999994f);
    at<float>(p3 + 12) = vumul(fin(x20), 0.099999994f);
    p4 = at<int32_t>(fr + 448);
    x21 = at<float>(p4 + 4);
    x22 = at<float>(p4 + 8);
    x23 = at<float>(p4 + 12);
    p5 = fr + 480;
    x24 = at<float>(p5 + 4);
    x25 = at<float>(p5 + 8);
    p6 = fr + 496;
    at<float>(p6) = vuadd(fin(at<float>(p4)), fin(at<float>(p5)));
    at<float>(p6 + 4) = vuadd(fin(x21), fin(x24));
    at<float>(p6 + 8) = vuadd(fin(x22), fin(x25));
    at<float>(p6 + 12) = x23;
    p7 = at<int32_t>(fr + 452);
    x26 = at<float>(p7 + 4);
    x27 = at<float>(p7 + 8);
    x28 = at<float>(p7 + 12);
    p8 = fr + 480;
    x29 = at<float>(p8 + 4);
    x30 = at<float>(p8 + 8);
    at<float>(fr + 512) = vuadd(fin(at<float>(p7)), fin(at<float>(p8)));
    at<float>(fr + 516) = vuadd(fin(x26), fin(x29));
    at<float>(fr + 520) = vuadd(fin(x27), fin(x30));
    at<float>(fr + 524) = x28;
    x31 = at<float>(fr + 580);
    x32 = at<float>(fr + 584);
    x33 = at<float>(fr + 588);
    p9 = fr + 480;
    x34 = at<float>(p9 + 4);
    x35 = at<float>(p9 + 8);
    at<float>(fr + 576) = vuadd(fin(at<float>(fr + 576)), fin(at<float>(p9)));
    at<float>(fr + 580) = vuadd(fin(x31), fin(x34));
    at<float>(fr + 584) = vuadd(fin(x32), fin(x35));
    at<float>(fr + 588) = x33;
    p10 = fr + 496;
    x36 = vusub(fin(at<float>(fr + 576)), fin(at<float>(p10)));
    x37 = vusub(fin(at<float>(fr + 580)), fin(at<float>(p10 + 4)));
    x38 = vusub(fin(at<float>(fr + 584)), fin(at<float>(p10 + 8)));
    x39 = vumul(x37, x37);
    q3 = at<q128>(fr + 496);
    if (!(0.25f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x36, x36), x39), vumul(x38, x38))) | 0)))))
    {
        at<q128>(fr + 528) = q3;
        n30 = 0;
    }
    else
    {
        x40 = at<float>(fr + 516);
        x41 = at<float>(fr + 520);
        x42 = at<float>(fr + 524);
        p11 = fr + 496;
        x43 = at<float>(p11 + 4);
        x44 = at<float>(p11 + 8);
        at<float>(fr + 560) = vusub(fin(at<float>(fr + 512)), fin(at<float>(p11)));
        at<float>(fr + 564) = vusub(fin(x40), fin(x43));
        at<float>(fr + 568) = vusub(fin(x41), fin(x44));
        at<float>(fr + 572) = x42;
        x45 = fin(at<float>(fr + 560));
        x46 = fin(at<float>(fr + 564));
        x47 = fin(at<float>(fr + 568));
        x48 = at<float>(fr + 572);
        x49 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x45, x45)), vumul(1.0f, vumul(x46, x46))), vumul(1.0f, vumul(x47, x47))));
        at<float>(fr + 560) = vumul(x45, x49);
        at<float>(fr + 564) = vumul(x46, x49);
        at<float>(fr + 568) = vumul(x47, x49);
        at<float>(fr + 572) = x48;
        x50 = at<float>(fr + 564);
        x51 = at<float>(fr + 568);
        x52 = at<float>(fr + 572);
        at<float>(fr + 560) = vumul(fin(at<float>(fr + 560)), 0.5f);
        at<float>(fr + 564) = vumul(fin(x50), 0.5f);
        at<float>(fr + 568) = vumul(fin(x51), 0.5f);
        at<float>(fr + 572) = x52;
        x53 = at<float>(fr + 580);
        x54 = at<float>(fr + 584);
        x55 = at<float>(fr + 588);
        x56 = at<float>(fr + 564);
        x57 = at<float>(fr + 568);
        at<float>(fr + 528) = vusub(fin(at<float>(fr + 576)), fin(at<float>(fr + 560)));
        at<float>(fr + 532) = vusub(fin(x53), fin(x56));
        at<float>(fr + 536) = vusub(fin(x54), fin(x57));
        at<float>(fr + 540) = x55;
        n30 = 1;
    }
    p12 = fr + 576;
    p13 = fr + 512;
    x58 = vusub(fin(at<float>(p12)), fin(at<float>(p13)));
    x59 = vusub(fin(at<float>(p12 + 4)), fin(at<float>(p13 + 4)));
    x60 = vusub(fin(at<float>(p12 + 8)), fin(at<float>(p13 + 8)));
    x61 = vusub(fin(at<float>(p12 + 12)), fin(at<float>(p13 + 12)));
    x62 = vumul(x59, x59);
    q4 = at<q128>(fr + 512);
    if (!(0.25f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x58, x58), x62), vumul(x60, x60))) | 0)))))
        at<q128>(fr + 544) = q4;
    else
    {
        if (n30 == 0)
        {
            p14 = fr + 512;
            x63 = at<float>(p14 + 4);
            x64 = at<float>(p14 + 8);
            x65 = at<float>(p14 + 12);
            p15 = fr + 496;
            x66 = at<float>(p15 + 4);
            x67 = at<float>(p15 + 8);
            at<float>(fr + 560) = vusub(fin(at<float>(p14)), fin(at<float>(p15)));
            at<float>(fr + 564) = vusub(fin(x63), fin(x66));
            at<float>(fr + 568) = vusub(fin(x64), fin(x67));
            at<float>(fr + 572) = x65;
            x68 = fin(at<float>(fr + 560));
            x69 = fin(at<float>(fr + 564));
            x70 = fin(at<float>(fr + 568));
            x71 = at<float>(fr + 572);
            x61 = vuadd(vuadd(vumul(1.0f, vumul(x68, x68)), vumul(1.0f, vumul(x69, x69))), vumul(1.0f, vumul(x70, x70)));
            x72 = vursqrt(1.0f, x61);
            at<float>(fr + 560) = vumul(x68, x72);
            at<float>(fr + 564) = vumul(x69, x72);
            at<float>(fr + 568) = vumul(x70, x72);
            at<float>(fr + 572) = x71;
            x73 = at<float>(fr + 564);
            x74 = at<float>(fr + 568);
            x75 = at<float>(fr + 572);
            at<float>(fr + 560) = vumul(fin(at<float>(fr + 560)), 0.5f);
            at<float>(fr + 564) = vumul(fin(x73), 0.5f);
            at<float>(fr + 568) = vumul(fin(x74), 0.5f);
            at<float>(fr + 572) = x75;
        }
        p16 = fr + 576;
        x76 = at<float>(p16 + 4);
        x77 = at<float>(p16 + 8);
        x78 = at<float>(p16 + 12);
        p17 = fr + 560;
        x79 = at<float>(p17 + 4);
        x80 = at<float>(p17 + 8);
        p18 = fr + 544;
        at<float>(p18) = vuadd(fin(at<float>(p16)), fin(at<float>(p17)));
        at<float>(p18 + 4) = vuadd(fin(x76), fin(x79));
        at<float>(p18 + 8) = vuadd(fin(x77), fin(x80));
        at<float>(p18 + 12) = x78;
    }
    n31 = at<int32_t>(fr + 688);
    vu.hset(2, q4.hi);
    vu.set(31, x61);
    n32 = slot::ClipCollisionFinder(fr + 592, fr + 528, fr + 576, n31, fr, xd, nd, 0x10d50d0u);
    n33 = at<int32_t>(fr + 688);
    if (n32 == 0)
    {
        n34 = slot::ClipCollisionFinder(fr + 592, fr + 544, fr + 576, n33, fr, xd, nd, 0x10d50f0u);
        return n34 != 0 ? 0 : n11;
    }
    return 0;
}

// manager_sub_010D5130 (0x10d5130)
int32_t manager_sub_010D5130(gptr<S1105> p1, gptr<S4070> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 128;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    gptr<S1105> p3{};
    uint32_t nd{}, p4{}, p5{}, p6{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    if ((int32_t)p1->p_0004 < 0)
    {
        n1 = p2->i32_0000;
        n2 = p2->i32_0004;
        p3 = p2->p_000c;
        n3 = p1->p_0000;
        slot::GetCollisionDBSurfBoundary(fr, p1, fr, xd, nd, 0x10d5190u);
        x1 = vu.get(31);
        n4 = (n2 < n1 ? n2 : n1) - 1;
        if (n4 != -1)
        {
            n5 = p3;
            for (;;)
            {
                n6 = at<int32_t>(n5);
                if (n6 != 0 && n6 != n3)
                {
                    vu.set(31, x1);
                    slot::GetCollisionDBSurfBoundary(fr + 16, n5, fr, xd, nd, 0x10d51e0u);
                    x1 = vu.get(31);
                    x2 = fin(at<float>(fr + 28)) - fin(at<float>(fr + 12));
                    if (x2 >= 0.0f)
                    {
                        if (x2 >= 0.099999994f)
                            goto L_10d52cc;
                    }
                    else if (-0.099999994f >= x2)
                        goto L_10d52cc;
                    p4 = fr + 16;
                    x3 = at<float>(p4 + 4);
                    x4 = at<float>(p4 + 8);
                    p5 = fr;
                    x5 = at<float>(p5 + 4);
                    x6 = at<float>(p5 + 8);
                    x1 = vusub(fin(at<float>(p4 + 12)), fin(at<float>(p5 + 12)));
                    p6 = fr + 32;
                    at<float>(p6) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
                    at<float>(p6 + 4) = vusub(fin(x3), fin(x5));
                    at<float>(p6 + 8) = vusub(fin(x4), fin(x6));
                    at<float>(p6 + 12) = x1;
                    x7 = fin(at<float>(fr + 32));
                    if (x7 >= 0.0f)
                    {
                        if (x7 >= 0.099999994f)
                            goto L_10d52cc;
                        x8 = at<float>(fr + 36);
                    }
                    else
                    {
                        if (-0.099999994f >= x7)
                            goto L_10d52cc;
                        x8 = at<float>(fr + 36);
                    }
                    x9 = fin(x8);
                    if (x9 >= 0.0f)
                    {
                        if (x9 >= 0.099999994f)
                            goto L_10d52cc;
                        x10 = at<float>(fr + 40);
                    }
                    else
                    {
                        if (-0.099999994f >= x9)
                            goto L_10d52cc;
                        x10 = at<float>(fr + 40);
                    }
                    x11 = fin(x10);
                    if (x11 >= 0.0f)
                    {
                        if (x11 < 0.099999994f)
                            break;
                    }
                    else if (-0.099999994f < x11)
                    {
                        vu.set(31, x1);
                        return n5;
                    }
                }
L_10d52cc:;
                if (n4 - 1 == -1)
                    goto L_10d52d4;
                n5 += 8;
                n4 -= 1;
            }
            vu.set(31, x1);
            return n5;
        }
    }
L_10d52d4:;
    n5 = 0;
    vu.set(31, x1);
    return n5;
}

// manager_sub_010D5308 (0x10d5308)
int32_t manager_sub_010D5308(gptr<S4077> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, gptr<S4075> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 384;
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, xd{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint64_t w2{};
    q128 q1{}, q2{}, q3{};
    at<int32_t>(fr + 272) = n1;
    n2 = slot::GetCollisionDBPlane(p2, fr, x1, nd, 0x10d5354u);
    tick(8);
    GetCollisionEdgePointerVertexPoint(fr + 48, p2, x1, fr);
    x2 = vu.get(35);
    x3 = vu.get(41);
    x4 = vu.get(42);
    x5 = vu.get(43);
    p5 = at<int32_t>(fr + 48);
    p6 = at<int32_t>(fr + 52);
    x6 = at<float>(p6 + 4);
    x7 = at<float>(p6 + 8);
    x8 = at<float>(p6 + 12);
    x9 = at<float>(p5 + 4);
    x10 = at<float>(p5 + 8);
    at<float>(fr + 32) = vusub(fin(at<float>(p6)), fin(at<float>(p5)));
    at<float>(fr + 36) = vusub(fin(x6), fin(x9));
    at<float>(fr + 40) = vusub(fin(x7), fin(x10));
    at<float>(fr + 44) = x8;
    tick(8);
    CompletePlaneD(fr + 32, p6);
    tick(8);
    x11 = GetPointDistanceFromPlane(fr + 32, p3);
    if (0.0f >= fin(x11))
    {
        x12 = at<float>(fr + 36);
        x13 = at<float>(fr + 40);
        x14 = at<float>(fr + 44);
        at<float>(fr + 16) = vumul(fin(at<float>(fr + 32)), -1.0f);
        at<float>(fr + 20) = vumul(fin(x12), -1.0f);
        at<float>(fr + 24) = vumul(fin(x13), -1.0f);
        at<float>(fr + 28) = x14;
        tick(8);
        CompletePlaneD(fr + 16, p5);
        tick(8);
        x15 = GetPointDistanceFromPlane(fr + 16, p3);
        if (0.0f >= fin(x15))
        {
            x16 = p3->f32_0004;
            x17 = p3->f32_0008;
            x18 = at<float>(p5 + 4);
            x19 = at<float>(p5 + 8);
            x20 = vusub(fin(p3->f32_000c), fin(at<float>(p5 + 12)));
            at<float>(fr + 80) = vusub(fin(p3->f32_0000), fin(at<float>(p5)));
            at<float>(fr + 84) = vusub(fin(x16), fin(x18));
            at<float>(fr + 88) = vusub(fin(x17), fin(x19));
            at<float>(fr + 92) = x20;
            x21 = fin(at<float>(fr + 32));
            x22 = fin(at<float>(fr + 36));
            x23 = fin(at<float>(fr + 40));
            x24 = fin(at<float>(fr + 80));
            x25 = fin(at<float>(fr + 84));
            x26 = fin(at<float>(fr + 88));
            at<float>(fr + 64) = vusub(vumul(x22, x26), vumul(x25, x23));
            at<float>(fr + 68) = vusub(vumul(x23, x24), vumul(x26, x21));
            at<float>(fr + 72) = vusub(vumul(x21, x25), vumul(x24, x22));
            at<float>(fr + 76) = vusub(x20, x20);
            x27 = fin(at<float>(fr + 64));
            x28 = fin(at<float>(fr + 68));
            x29 = fin(at<float>(fr + 72));
            x30 = at<float>(fr + 76);
            x31 = fin(x30);
            x32 = vumul(x28, x28);
            x33 = vumul(x29, x29);
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x27, x27), x32), x33)) | 0))) >= 0.0009999999f)
            {
                x34 = fin(at<float>(fr + 64));
                x35 = fin(at<float>(fr + 68));
                x36 = fin(at<float>(fr + 72));
                x37 = fin(at<float>(fr + 32));
                x38 = fin(at<float>(fr + 36));
                x39 = fin(at<float>(fr + 40));
                at<float>(fr + 64) = vusub(vumul(x35, x39), vumul(x38, x36));
                at<float>(fr + 68) = vusub(vumul(x36, x37), vumul(x39, x34));
                at<float>(fr + 72) = vusub(vumul(x34, x38), vumul(x37, x35));
                at<float>(fr + 76) = vusub(x31, x31);
                vu.hset(2, (uint64_t)(uint32_t)asint(x33) | sx64(asint(x30)) << 32);
                tick(8);
                CompletePlaneD(fr + 64, p5);
                tick(8);
                x40 = GetPointDistanceSquareFromUnnormalizedPlane(fr + 64, p3);
                tick(8);
                GetPlaneFittingPointForUnnormalizedPlane(fr, fr + 64, p3);
                w2 = vu.hget(2);
            }
            else
            {
                q1 = p3->q_0000;
                at<q128>(fr) = q1;
                x40 = 0.0f;
                w2 = q1.hi;
            }
        }
        else
        {
            x41 = at<float>(p5 + 12);
            x42 = p3->f32_000c;
            x43 = vusub(fin(at<float>(p5)), fin(p3->f32_0000));
            x44 = vusub(fin(at<float>(p5 + 4)), fin(p3->f32_0004));
            x45 = vusub(fin(at<float>(p5 + 8)), fin(p3->f32_0008));
            x46 = vumul(x44, x44);
            x47 = vumul(x45, x45);
            q2 = at<q128>(p5);
            at<q128>(fr) = q2;
            x40 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x43, x43), x46), x47)) | 0));
            w2 = (uint64_t)(uint32_t)asint(x47) | sx64(asint(vusub(fin(x41), fin(x42)))) << 32;
            w1 = q2.hi;
        }
    }
    else
    {
        x48 = at<float>(p6 + 12);
        x49 = p3->f32_000c;
        x50 = vusub(fin(at<float>(p6)), fin(p3->f32_0000));
        x51 = vusub(fin(at<float>(p6 + 4)), fin(p3->f32_0004));
        x52 = vusub(fin(at<float>(p6 + 8)), fin(p3->f32_0008));
        x53 = vumul(x51, x51);
        x54 = vumul(x52, x52);
        q3 = at<q128>(p6);
        at<q128>(fr) = q3;
        x40 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x50, x50), x53), x54)) | 0));
        w2 = (uint64_t)(uint32_t)asint(x54) | sx64(asint(vusub(fin(x48), fin(x49)))) << 32;
        w1 = q3.hi;
    }
    if (p4 == 0)
        x55 = p1->f32_0098;
    else
    {
        p7 = fr;
        x56 = fin(at<float>(p7));
        x57 = fin(at<float>(p7 + 4));
        x58 = fin(at<float>(p7 + 8));
        x2 = at<float>(p7 + 12);
        x59 = fin(x2);
        x3 = vuadd(vuadd(vuadd(vumul(fin(p4->f32_0004), x56), vumul(fin(p4->f32_0014), x57)), vumul(fin(p4->f32_0024), x58)), vumul(fin(p4->f32_0034), x59));
        x4 = vuadd(vuadd(vuadd(vumul(fin(p4->f32_0008), x56), vumul(fin(p4->f32_0018), x57)), vumul(fin(p4->f32_0028), x58)), vumul(fin(p4->f32_0038), x59));
        x5 = vuadd(vuadd(vuadd(vumul(fin(p4->f32_000c), x56), vumul(fin(p4->f32_001c), x57)), vumul(fin(p4->f32_002c), x58)), vumul(fin(p4->f32_003c), x59));
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(p4->f32_0000), x56), vumul(fin(p4->f32_0010), x57)), vumul(fin(p4->f32_0020), x58)), vumul(fin(p4->f32_0030), x59));
        at<float>(fr + 68) = x3;
        at<float>(fr + 72) = x4;
        at<float>(fr + 76) = x5;
        if (fin(at<float>(fr + 72)) <= 0.099999994f)
        {
            n3 = 0;
            goto L_10d5718;
        }
        x55 = p1->f32_0098;
    }
    if (fin(x40) >= fin(x55))
        n3 = 0;
    else
    {
        vu.hset(2, w2);
        vu.hset(3, w1);
        tick(8);
        n4 = GetCollisionEdgePointerOtherSideCollisionEdge(fr + 80, p2, fr);
        if (n4 == 0)
            n3 = 0;
        else
        {
            vu.set(35, x2);
            vu.set(41, x3);
            vu.set(42, x4);
            vu.set(43, x5);
            n5 = slot::GetCollisionDBPlane(fr + 80, fr, xd, nd, 0x10d5574u);
            p8 = fr + 32;
            x60 = fin(at<float>(p8));
            x61 = fin(at<float>(p8 + 4));
            x62 = fin(at<float>(p8 + 8));
            x63 = at<float>(p8 + 12);
            x64 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x60, x60)), vumul(1.0f, vumul(x61, x61))), vumul(1.0f, vumul(x62, x62))));
            at<float>(fr + 96) = vumul(x60, x64);
            at<float>(fr + 100) = vumul(x61, x64);
            at<float>(fr + 104) = vumul(x62, x64);
            at<float>(fr + 108) = x63;
            x65 = at<float>(n2 + 4);
            x66 = at<float>(n2 + 8);
            x67 = at<float>(n2 + 12);
            x68 = at<float>(n5 + 4);
            x69 = at<float>(n5 + 8);
            at<float>(fr + 112) = vuadd(fin(at<float>(n2)), fin(at<float>(n5)));
            at<float>(fr + 116) = vuadd(fin(x65), fin(x68));
            at<float>(fr + 120) = vuadd(fin(x66), fin(x69));
            at<float>(fr + 124) = x67;
            x70 = fin(at<float>(fr + 112));
            x71 = fin(at<float>(fr + 116));
            x72 = fin(at<float>(fr + 120));
            x73 = at<float>(fr + 124);
            x74 = vuadd(vuadd(vumul(1.0f, vumul(x70, x70)), vumul(1.0f, vumul(x71, x71))), vumul(1.0f, vumul(x72, x72)));
            x75 = vursqrt(1.0f, x74);
            at<float>(fr + 112) = vumul(x70, x75);
            at<float>(fr + 116) = vumul(x71, x75);
            at<float>(fr + 120) = vumul(x72, x75);
            at<float>(fr + 124) = x73;
            x76 = at<float>(fr + 116);
            x77 = at<float>(fr + 120);
            x78 = at<float>(fr + 124);
            at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), 0.099999994f);
            at<float>(fr + 116) = vumul(fin(x76), 0.099999994f);
            at<float>(fr + 120) = vumul(fin(x77), 0.099999994f);
            at<float>(fr + 124) = vumul(fin(x78), 0.099999994f);
            p9 = fr;
            x79 = at<float>(p9 + 4);
            x80 = at<float>(p9 + 8);
            x81 = at<float>(p9 + 12);
            x82 = at<float>(fr + 116);
            x83 = at<float>(fr + 120);
            at<float>(fr + 112) = vuadd(fin(at<float>(p9)), fin(at<float>(fr + 112)));
            at<float>(fr + 116) = vuadd(fin(x79), fin(x82));
            at<float>(fr + 120) = vuadd(fin(x80), fin(x83));
            at<float>(fr + 124) = x81;
            x84 = fin(at<float>(n2));
            x85 = fin(at<float>(n2 + 4));
            x86 = fin(at<float>(n2 + 8));
            x87 = fin(at<float>(fr + 96));
            x88 = fin(at<float>(fr + 100));
            x89 = fin(at<float>(fr + 104));
            x90 = vusub(x74, x74);
            at<float>(fr + 128) = vusub(vumul(x85, x89), vumul(x88, x86));
            at<float>(fr + 132) = vusub(vumul(x86, x87), vumul(x89, x84));
            at<float>(fr + 136) = vusub(vumul(x84, x88), vumul(x87, x85));
            at<float>(fr + 140) = x90;
            x91 = at<float>(fr + 132);
            x92 = at<float>(fr + 136);
            x93 = at<float>(fr + 140);
            at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), 0.099999994f);
            at<float>(fr + 132) = vumul(fin(x91), 0.099999994f);
            at<float>(fr + 136) = vumul(fin(x92), 0.099999994f);
            at<float>(fr + 140) = vumul(fin(x93), 0.099999994f);
            x94 = at<float>(n2 + 4);
            x95 = at<float>(n2 + 8);
            x96 = at<float>(n2 + 12);
            at<float>(fr + 160) = vumul(fin(at<float>(n2)), 0.099999994f);
            at<float>(fr + 164) = vumul(fin(x94), 0.099999994f);
            at<float>(fr + 168) = vumul(fin(x95), 0.099999994f);
            at<float>(fr + 172) = vumul(fin(x96), 0.099999994f);
            x97 = at<float>(fr + 132);
            x98 = at<float>(fr + 136);
            x99 = at<float>(fr + 140);
            x100 = at<float>(fr + 164);
            x101 = at<float>(fr + 168);
            at<float>(fr + 128) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(fr + 160)));
            at<float>(fr + 132) = vuadd(fin(x97), fin(x100));
            at<float>(fr + 136) = vuadd(fin(x98), fin(x101));
            at<float>(fr + 140) = x99;
            p10 = fr;
            x102 = at<float>(p10 + 4);
            x103 = at<float>(p10 + 8);
            x104 = at<float>(p10 + 12);
            x105 = at<float>(fr + 132);
            x106 = at<float>(fr + 136);
            at<float>(fr + 128) = vuadd(fin(at<float>(p10)), fin(at<float>(fr + 128)));
            at<float>(fr + 132) = vuadd(fin(x102), fin(x105));
            at<float>(fr + 136) = vuadd(fin(x103), fin(x106));
            at<float>(fr + 140) = x104;
            x107 = fin(at<float>(fr + 96));
            x108 = fin(at<float>(fr + 100));
            x109 = fin(at<float>(fr + 104));
            x110 = fin(at<float>(n5));
            x111 = fin(at<float>(n5 + 4));
            x112 = fin(at<float>(n5 + 8));
            at<float>(fr + 144) = vusub(vumul(x108, x112), vumul(x111, x109));
            at<float>(fr + 148) = vusub(vumul(x109, x110), vumul(x112, x107));
            at<float>(fr + 152) = vusub(vumul(x107, x111), vumul(x110, x108));
            at<float>(fr + 156) = vusub(x90, x90);
            x113 = at<float>(fr + 148);
            x114 = at<float>(fr + 152);
            x115 = at<float>(fr + 156);
            at<float>(fr + 144) = vumul(fin(at<float>(fr + 144)), 0.099999994f);
            at<float>(fr + 148) = vumul(fin(x113), 0.099999994f);
            at<float>(fr + 152) = vumul(fin(x114), 0.099999994f);
            at<float>(fr + 156) = vumul(fin(x115), 0.099999994f);
            x116 = at<float>(n5 + 4);
            x117 = at<float>(n5 + 8);
            x118 = at<float>(n5 + 12);
            at<float>(fr + 176) = vumul(fin(at<float>(n5)), 0.099999994f);
            at<float>(fr + 180) = vumul(fin(x116), 0.099999994f);
            at<float>(fr + 184) = vumul(fin(x117), 0.099999994f);
            at<float>(fr + 188) = vumul(fin(x118), 0.099999994f);
            x119 = at<float>(fr + 148);
            x120 = at<float>(fr + 152);
            x121 = at<float>(fr + 156);
            x122 = at<float>(fr + 180);
            x123 = at<float>(fr + 184);
            at<float>(fr + 144) = vuadd(fin(at<float>(fr + 144)), fin(at<float>(fr + 176)));
            at<float>(fr + 148) = vuadd(fin(x119), fin(x122));
            at<float>(fr + 152) = vuadd(fin(x120), fin(x123));
            at<float>(fr + 156) = x121;
            p11 = fr;
            x124 = at<float>(p11 + 4);
            x125 = at<float>(p11 + 8);
            x126 = at<float>(p11 + 12);
            x127 = at<float>(fr + 148);
            x128 = at<float>(fr + 152);
            at<float>(fr + 144) = vuadd(fin(at<float>(p11)), fin(at<float>(fr + 144)));
            at<float>(fr + 148) = vuadd(fin(x124), fin(x127));
            at<float>(fr + 152) = vuadd(fin(x125), fin(x128));
            at<float>(fr + 156) = x126;
            n6 = slot::ClipCollisionFinder(fr + 192, fr + 128, fr + 112, at<int32_t>(fr + 272), fr, xd, nd, 0x10d56d4u);
            x2 = vu.get(35);
            x3 = vu.get(41);
            x4 = vu.get(42);
            x5 = vu.get(43);
            w2 = vu.hget(2);
            w1 = vu.hget(3);
            if (n6 != 0)
                n3 = 0;
            else
            {
                n7 = slot::ClipCollisionFinder(fr + 192, fr + 112, fr + 144, at<int32_t>(fr + 272), fr, xd, nd, 0x10d56f0u);
                x2 = vu.get(35);
                x3 = vu.get(41);
                x4 = vu.get(42);
                x5 = vu.get(43);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
                if (n7 != 0)
                    n3 = 0;
                else
                {
                    p1->f32_0098 = x40;
                    tick(8);
                    GetGeometryPointerWithCollisionEdgeGlobalPoint((uint32_t)p1 + 64, fr + 80, fr, 0, fr);
                    x2 = vu.get(35);
                    x3 = vu.get(41);
                    x4 = vu.get(42);
                    x5 = vu.get(43);
                    p1->i32_0020 = 1;
                    n3 = 1;
                }
            }
        }
    }
L_10d5718:;
    vu.set(35, x2);
    vu.set(41, x3);
    vu.set(42, x4);
    vu.set(43, x5);
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n3;
}

// charrootdyn_updateParentPointGPInfo (0x10d5750)
void charrootdyn_updateParentPointGPInfo(gptr<S4080> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 336;
    const gptr<S9652> p2 = p1->p_0138;
    const gptr<S4069> p3 = p1->p_0134;
    const gptr<S9653> p4 = p1->p_013c;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(p4->f32_000c);
    const float x13 = vumul(fin(p4->f32_0004), x11);
    const float x14 = vumul(fin(p4->f32_0008), x9);
    const float x15 = vumul(fin(p4->f32_0000), x10);
    const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x13, vumul(x16, x9));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vumul(x16, x19);
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x17, x21);
    const float x26 = vumul(x18, x19);
    const float x27 = vumul(x16, x20);
    at<float>(fr + 144) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
    at<float>(fr + 148) = vusub(x26, vumul(x20, x12));
    at<float>(fr + 152) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 164) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
    at<float>(fr + 168) = vusub(x27, vumul(x21, x12));
    at<float>(fr + 172) = 0.0f;
    at<float>(fr + 176) = vusub(x25, vumul(x19, x12));
    at<float>(fr + 180) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 184) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
    at<float>(fr + 188) = 0.0f;
    const float x28 = p3->f32_0004;
    const float x29 = p3->f32_0008;
    at<float>(fr + 192) = p3->f32_0000;
    at<float>(fr + 196) = x28;
    at<float>(fr + 200) = x29;
    at<float>(fr + 204) = 1.0f;
    g::i32_0118ca30 = 0;
    g::i32_0118ca38 = 0;
    const float x30 = fin(g::f32_0118ca30);
    const float x31 = fin(g::f32_0118ca34);
    const float x32 = fin(g::f32_0118ca38);
    const float x33 = fin(g::f32_0118ca3c);
    const float x34 = at<float>(fr + 148);
    const float x35 = at<float>(fr + 152);
    const float x36 = at<float>(fr + 156);
    const float x37 = at<float>(fr + 164);
    const float x38 = at<float>(fr + 168);
    const float x39 = at<float>(fr + 172);
    const float x40 = at<float>(fr + 180);
    const float x41 = at<float>(fr + 184);
    const float x42 = at<float>(fr + 188);
    const float x43 = at<float>(fr + 196);
    const float x44 = at<float>(fr + 200);
    const float x45 = at<float>(fr + 204);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x30), vumul(fin(at<float>(fr + 160)), x31)), vumul(fin(at<float>(fr + 176)), x32)), vumul(fin(at<float>(fr + 192)), x33));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x37), x31)), vumul(fin(x40), x32)), vumul(fin(x43), x33));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x38), x31)), vumul(fin(x41), x32)), vumul(fin(x44), x33));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x39), x31)), vumul(fin(x42), x32)), vumul(fin(x45), x33));
    const float x46 = p2->f32_0004;
    const float x47 = p2->f32_0008;
    const float x48 = p2->f32_000c;
    const float x49 = at<float>(fr + 132);
    const float x50 = at<float>(fr + 136);
    at<float>(fr + 96) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 128)));
    at<float>(fr + 100) = vuadd(fin(x46), fin(x49));
    at<float>(fr + 104) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 108) = x48;
    const float x51 = p1->f32_0e34;
    q128 q1 = g::q_001e0fd0;
    at<q128>(fr + 80) = q1;
    at<float>(fr + 84) = -x51;
    const float x52 = fin(at<float>(fr + 80));
    const float x53 = fin(at<float>(fr + 84));
    const float x54 = fin(at<float>(fr + 88));
    const float x55 = fin(at<float>(fr + 92));
    const float x56 = at<float>(fr + 148);
    const float x57 = at<float>(fr + 152);
    const float x58 = at<float>(fr + 156);
    const float x59 = at<float>(fr + 164);
    const float x60 = at<float>(fr + 168);
    const float x61 = at<float>(fr + 172);
    const float x62 = at<float>(fr + 180);
    const float x63 = at<float>(fr + 184);
    const float x64 = at<float>(fr + 188);
    const float x65 = at<float>(fr + 196);
    const float x66 = at<float>(fr + 200);
    const float x67 = at<float>(fr + 204);
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x52), vumul(fin(at<float>(fr + 160)), x53)), vumul(fin(at<float>(fr + 176)), x54)), vumul(fin(at<float>(fr + 192)), x55));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
    at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
    const float x68 = at<float>(fr + 116);
    const float x69 = at<float>(fr + 120);
    const float x70 = at<float>(fr + 124);
    const float x71 = at<float>(fr + 132);
    const float x72 = at<float>(fr + 136);
    at<float>(fr + 112) = vuadd(fin(at<float>(fr + 112)), fin(at<float>(fr + 128)));
    at<float>(fr + 116) = vuadd(fin(x68), fin(x71));
    at<float>(fr + 120) = vuadd(fin(x69), fin(x72));
    at<float>(fr + 124) = x70;
    vu.hset(3, q1.hi);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::ClipCollisionFinderCallBack(fr, fr + 96, fr + 112, (uint32_t)p1 + 3616, g::a_010df8f0, 0, n1, n2, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10d58c8u);
    int32_t n4{};
    if (n3 == 0)
        n4 = (uint32_t)p1 + 192;
    else
    {
        slot::GetGeometryPointerPosition(fr + 208, (uint32_t)p1 + 192, fr, xd, nd, 0x10d58dcu);
        n4 = fin(at<float>(fr + 212)) < fin(at<float>(fr + 68)) ? int32_t(fr) : int32_t((uint32_t)p1 + 192);
    }
    tick(8);
    const int32_t n5 = GetGeometryPointerSurfacePlane(n4, fr);
    slot::GetGeometryPointerSurfaceAttribute(fr + 272, n4, fr, xd, nd, 0x10d5908u);
    const uint64_t w1 = at<uint64_t>(fr + 272);
    p1->u64_0698 = w1;
    p1->u64_0690 = w1;
    tick(8);
    const float x73 = GetPlaneSlopeDegree(n5, fr);
    const gptr<S9653> p5 = p1->p_013c;
    p1->f32_06b4 = x73;
    q128 q2 = at<q128>(n5);
    p1->q_06a0 = q2;
    vu.hset(2, q2.hi);
    tick(8);
    GetPlaneZTopYPlaneCoordQuaternion(fr + 224, n5, fr, xd);
    const float x74 = fin(p5->f32_0000);
    const float x75 = fin(p5->f32_0004);
    const float x76 = fin(p5->f32_0008);
    const float x77 = fin(p5->f32_000c);
    const float x78 = vumul(x74, x77);
    const float x79 = vuadd(1.0f, 1.0f);
    at<float>(fr + 240) = vumul(vusub(vumul(x76, x74), vumul(x77, x75)), x79);
    at<float>(fr + 244) = vumul(vuadd(vumul(x76, x75), x78), x79);
    at<float>(fr + 248) = vuadd(vumul(vusub(vusub(0.0f, vumul(x74, x74)), vumul(x75, x75)), x79), 1.0f);
    at<float>(fr + 252) = vusub(1.0f, 1.0f);
    vu.set(31, x78);
    tick(8);
    float x80{};
    GetTurnYAngleFromGlobalDir(fr + 224, fr + 240, fr, x80);
    const gptr<S4069> p6 = p1->p_0134;
    p1->f32_06bc = x80;
    const float x81 = p1->f32_0e34;
    q128 q3 = p6->q_0000;
    at<q128>(fr + 256) = q3;
    p1->i32_067c = 0;
    p1->f32_0628 = x81;
    p1->f32_062c = 1e+02f;
    p1->i32_0610 = 0;
    p1->i32_0670 = 0;
    const float x82 = p1->f32_067c;
    vu.hset(2, q3.hi);
    tick(8);
    const int32_t n6 = manager_sub_010D4C48((uint32_t)p1 + 1520, n4, 1, fr + 256, p6, (uint32_t)p1 + 3616, 0.5f, x82, fr);
    if (n6 != 0)
        return;
    tick(8);
    const int32_t n7 = manager_sub_010D5130(n4, (uint32_t)p1 + 3616, fr);
    if (n7 != 0)
    {
        tick(8);
        manager_sub_010D4C48((uint32_t)p1 + 1520, n7, 1, fr + 256, p6, (uint32_t)p1 + 3616, 0.5f, 0.0f, fr);
    }
}

// charrootdyn_getChainStatus (0x10d5a40)
int32_t charrootdyn_getChainStatus(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 320;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d5a7cu);
    p2 = at<int32_t>(p1 + 4416);
    x1 = at<float>(p2 + 120);
    x2 = fin(x1);
    if (0.0f >= x2)
    {
        n2 = p2;
        x3 = 0.0f;
        vu.hset(2, w1);
        r_f0 = x3;
        return n2;
    }
    n2 = slot::isysGroupForFirst(at<int32_t>(p1 + 3568), 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x3, nd, 0x10d5aacu);
    w1 = vu.hget(2);
    if (n2 == 0)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        n3 = at<int32_t>(n2);
        x4 = x2 * x2;
        n4 = 0;
        for (;;)
        {
            tick(32);
            if (n3 != n1)
            {
                vu.hset(2, w1);
                p3 = slot::GetCharacterClass(n3, xd, nd, 0x10d5ad0u);
                if (p3 != 0 && at<int8_t>(p3 + 1340) != 0)
                    goto L_10d5b74;
                tick(8);
                n5 = CheckClothChainDetect(fr + 64, n3, at<int32_t>(p1 + 308), x1, fr);
                w1 = vu.hget(2);
                if (n5 != 0)
                {
                    slot::GetGeometryPointerPosition(fr + 128, fr + 64, fr, xd, nd, 0x10d5b0cu);
                    p4 = at<int32_t>(p1 + 308);
                    x5 = vusub(fin(at<float>(fr + 128)), fin(at<float>(p4)));
                    x6 = vusub(fin(at<float>(fr + 132)), fin(at<float>(p4 + 4)));
                    x7 = vusub(fin(at<float>(fr + 136)), fin(at<float>(p4 + 8)));
                    x8 = vumul(x6, x6);
                    x9 = vumul(x7, x7);
                    w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(vusub(fin(at<float>(fr + 140)), fin(at<float>(p4 + 12))))) << 32;
                    x10 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0));
                    if (fin(x10) < fin(x4))
                    {
                        vu.hset(2, w1);
                        n6 = slot::ClipCollisionFinderCallBack(fr + 144, p4, fr + 128, p1 + 3616, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10d5b54u);
                        w1 = vu.hget(2);
                        if (n6 != 0)
                            goto L_10d5b74;
                        slot::CopyGeometryPointer(fr, fr + 64, xd, nd, 0x10d5b70u);
                        x4 = x10;
                        n4 = 1;
                    }
                }
            }
L_10d5b74:;
            vu.hset(2, w1);
            n7 = slot::isysGroupForNext(n2, x3, nd, 0x10d5b7cu);
            if (n7 == 0)
            {
                n2 = n7;
                break;
            }
            n3 = at<int32_t>(n7);
            n2 = n7;
        }
    }
    if (n3 != 0)
    {
        vu.hset(2, w1);
        n2 = slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x3, nd, 0x10d5b98u);
        w1 = vu.hget(2);
    }
    if (n4 != 0)
    {
        vu.hset(2, w1);
        slot::UnlinkSecureParentInfo(p1 + 3488, fr, xd, nd, 0x10d5ba8u);
        n2 = slot::LinkSecureParentInfoByGP(p1 + 3488, fr, fr, x3, nd, 0x10d5bb4u);
    }
    vu.hset(2, w1);
    r_f0 = x3;
    return n2;
}

// charrootdyn_getNipPlaneStatus (0x10d5bf0)
float charrootdyn_getNipPlaneStatus(gptr<S4082> p1, uint32_t p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    tick(8);
    const uint32_t p4 = GetGeometryPointerSurfacePlane(p3, fr);
    float x1 = vu.get(31);
    const float x2 = fin(at<float>(p4 + 4));
    bool b1{};
    float x3{};
    if (x2 >= 0.0f)
    {
        b1 = 0.99899995f < x2;
        x3 = 0.99899995f;
    }
    else
    {
        b1 = x2 < -0.99899995f;
        x3 = -0.99899995f;
    }
    if (!b1)
    {
        tick(8);
        iosGetStabXZVector(fr, p4);
        const float x4 = fin(at<float>(p2 + 3636));
        const uint32_t p5 = fr;
        const float x5 = at<float>(p5 + 4);
        const float x6 = at<float>(p5 + 8);
        const float x7 = at<float>(p5 + 12);
        const uint32_t p6 = fr;
        at<float>(p6) = vumul(fin(at<float>(p5)), x4);
        at<float>(p6 + 4) = vumul(fin(x5), x4);
        at<float>(p6 + 8) = vumul(fin(x6), x4);
        at<float>(p6 + 12) = x7;
        const float x8 = at<float>(p4 + 4);
        const float x9 = at<float>(p4 + 8);
        const float x10 = at<float>(p4 + 12);
        at<float>(fr + 16) = vumul(fin(at<float>(p4)), 0.01f);
        at<float>(fr + 20) = vumul(fin(x8), 0.01f);
        at<float>(fr + 24) = vumul(fin(x9), 0.01f);
        at<float>(fr + 28) = x10;
        uint32_t nd{};
        float xd{};
        slot::GetGeometryPointerPosition(fr + 32, p3, fr, xd, nd, 0x10d5cc4u);
        const float x11 = at<float>(fr + 36);
        const float x12 = at<float>(fr + 40);
        const float x13 = at<float>(fr + 44);
        const float x14 = at<float>(fr + 20);
        const float x15 = at<float>(fr + 24);
        at<float>(fr + 48) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)));
        at<float>(fr + 52) = vuadd(fin(x11), fin(x14));
        at<float>(fr + 56) = vuadd(fin(x12), fin(x15));
        at<float>(fr + 60) = x13;
        const float x16 = at<float>(fr + 52);
        const float x17 = at<float>(fr + 56);
        const float x18 = at<float>(fr + 60);
        const uint32_t p7 = fr;
        const float x19 = at<float>(p7 + 4);
        const float x20 = at<float>(p7 + 8);
        at<float>(fr + 64) = vuadd(fin(at<float>(fr + 48)), fin(at<float>(p7)));
        at<float>(fr + 68) = vuadd(fin(x16), fin(x19));
        at<float>(fr + 72) = vuadd(fin(x17), fin(x20));
        at<float>(fr + 76) = x18;
        const int32_t n1 = slot::ClipCollisionFinderWithKeepSlopeLimit(fr + 80, fr + 48, fr + 64, p2 + 3616, 0, 0.0f, fr, x3, nd, 0x10d5d04u);
        x1 = vu.get(31);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        if (n1 != 0)
        {
            p1->i32_0000 = 1;
            const float x21 = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 80)));
            const float x22 = vusub(fin(at<float>(fr + 36)), fin(at<float>(fr + 84)));
            const float x23 = vusub(fin(at<float>(fr + 40)), fin(at<float>(fr + 88)));
            x1 = vusub(fin(at<float>(fr + 44)), fin(at<float>(fr + 92)));
            const float x24 = vumul(x22, x22);
            const float x25 = vumul(x23, x23);
            w1 = (uint64_t)(uint32_t)asint(x25) | sx64(asint(x1)) << 32;
            p1->f32_0004 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x21, x21), x24), x25)) | 0));
            vu.hset(2, w1);
            tick(8);
            x3 = GetPlaneSlopeDegree(fr + 96, fr);
            q128 q1 = at<q128>(fr + 80);
            p1->f32_0008 = x3;
            p1->q_0010 = q1;
            w2 = q1.hi;
        }
    }
    vu.set(31, x1);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return x3;
}

// GetCharaVCollisionStatus (0x10d5d70)
int32_t GetCharaVCollisionStatus(gptr<S4083> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(73);
    float x2 = vu.get(74);
    float x3 = vu.get(75);
    const uint32_t fr = sp - 368;
    const gptr<S9655> p2 = p1->p_01c0;
    const gptr<S4069> p3 = p1->p_0134;
    uint32_t nd{};
    float xd{};
    if (p1->i32_0f3c != 0)
    {
        p1->i32_0f3c = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10d5dbcu);
    }
    uint32_t n1{};
    if (p1->i32_0e70 == 0)
        n1 = p2->i32_0068;
    else
    {
        p1->i32_0e70 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3936, xd, nd, 0x10d5dd4u);
        n1 = p2->i32_0068;
    }
    if ((n1 >> 22 & 1) == 0)
        return 0;
    uint64_t w2{};
    float x22{}, x43{}, x44{}, x45{};
    int32_t n4{}, n5{};
    if (((uint32_t)p1->p_1140->i32_009c & 1) != 0 && p1->i32_0124 != 0)
    {
        const float x4 = p1->f32_03d0;
        const gptr<S9654> p4 = p1->p_013c;
        const float x5 = fin(p4->f32_0000);
        const float x6 = fin(p4->f32_0004);
        const float x7 = fin(p4->f32_0008);
        const float x8 = fin(p4->f32_000c);
        const float x9 = vuadd(1.0f, 1.0f);
        at<float>(fr + 80) = vumul(vusub(vumul(x7, x5), vumul(x8, x6)), x9);
        at<float>(fr + 84) = vumul(vuadd(vumul(x7, x6), vumul(x5, x8)), x9);
        at<float>(fr + 88) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x9), 1.0f);
        at<float>(fr + 92) = vusub(1.0f, 1.0f);
        tick(8);
        const int32_t n3 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
        slot::GetPlaneFittingVector(fr + 80, n3, fr + 80, xd, nd, 0x10d5e68u);
        w2 = vu.hget(2);
        const float x10 = fin(at<float>(fr + 80));
        const float x11 = fin(at<float>(fr + 84));
        const float x12 = fin(at<float>(fr + 88));
        const float x13 = at<float>(fr + 92);
        const float x14 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12))));
        at<float>(fr + 80) = vumul(x10, x14);
        at<float>(fr + 84) = vumul(x11, x14);
        at<float>(fr + 88) = vumul(x12, x14);
        at<float>(fr + 92) = x13;
        const float x15 = fin(p1->f32_0e34);
        const float x16 = at<float>(fr + 84);
        const float x17 = at<float>(fr + 88);
        const float x18 = at<float>(fr + 92);
        at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), x15);
        at<float>(fr + 84) = vumul(fin(x16), x15);
        at<float>(fr + 88) = vumul(fin(x17), x15);
        at<float>(fr + 92) = x18;
        const gptr<S9654> p5 = p1->p_013c;
        q128 q1 = g::q_001e0fd0;
        const gptr<S4069> p6 = p1->p_0134;
        at<q128>(fr + 128) = q1;
        at<float>(fr + 132) = x4;
        const float x19 = fin(at<float>(fr + 128));
        const float x20 = fin(at<float>(fr + 132));
        const float x21 = fin(at<float>(fr + 136));
        x22 = at<float>(fr + 140);
        const float x23 = fin(x22);
        x1 = p6->f32_0004;
        x2 = p6->f32_0008;
        const float x24 = vuadd(0.0f, 1.0f);
        const float x25 = vuadd(0.0f, 1.0f);
        const float x26 = vuadd(0.0f, 1.0f);
        const float x27 = fin(p5->f32_000c);
        const float x28 = vumul(fin(p5->f32_0004), x26);
        const float x29 = vumul(fin(p5->f32_0008), x24);
        const float x30 = vumul(fin(p5->f32_0000), x25);
        const float x31 = vuadd(x28, vumul(0.0f, 0.0f));
        const float x32 = vuadd(x29, vumul(0.0f, 0.0f));
        const float x33 = vuadd(x30, vumul(0.0f, 0.0f));
        const float x34 = vuadd(x28, vumul(x31, x24));
        const float x35 = vuadd(x29, vumul(x32, x25));
        const float x36 = vuadd(x30, vumul(x33, x26));
        const float x37 = vumul(x31, x34);
        const float x38 = vumul(x32, x35);
        const float x39 = vumul(x33, x36);
        const float x40 = vumul(x32, x36);
        const float x41 = vumul(x33, x34);
        const float x42 = vumul(x31, x35);
        x43 = vuadd(vuadd(vuadd(vumul(vusub(x41, vumul(x35, x27)), x19), vumul(vusub(x25, vuadd(vumul(x39, x24), vumul(x38, x25))), x20)), vumul(vuadd(vumul(vuadd(x42, vumul(x36, x27)), x24), vumul(0.0f, 0.0f)), x21)), vumul(fin(x1), x23));
        x44 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x40, vumul(x34, x27)), x25), vumul(0.0f, 0.0f)), x19), vumul(vusub(x42, vumul(x36, x27)), x20)), vumul(vusub(x26, vuadd(vumul(x37, x25), vumul(x39, x26))), x21)), vumul(fin(x2), x23));
        x45 = vuadd(vuadd(vuadd(vumul(0.0f, x19), vumul(0.0f, x20)), vumul(0.0f, x21)), vumul(1.0f, x23));
        at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(vusub(x24, vuadd(vumul(x38, x26), vumul(x37, x24))), x19), vumul(vuadd(vumul(vuadd(x41, vumul(x35, x27)), x26), vumul(0.0f, 0.0f)), x20)), vumul(vusub(x40, vumul(x34, x27)), x21)), vumul(fin(p6->f32_0000), x23));
        at<float>(fr + 100) = x43;
        at<float>(fr + 104) = x44;
        at<float>(fr + 108) = x45;
        const float x46 = at<float>(fr + 100);
        const float x47 = at<float>(fr + 104);
        const float x48 = at<float>(fr + 108);
        const float x49 = at<float>(fr + 84);
        const float x50 = at<float>(fr + 88);
        at<float>(fr + 112) = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 80)));
        at<float>(fr + 116) = vuadd(fin(x46), fin(x49));
        at<float>(fr + 120) = vuadd(fin(x47), fin(x50));
        at<float>(fr + 124) = x48;
        w1 = q1.hi;
        x3 = 1.0f;
        n4 = fr + 96;
        n5 = fr + 112;
    }
    else
    {
        const float x51 = p1->f32_03d0;
        const gptr<S9654> p7 = p1->p_013c;
        const gptr<S4069> p8 = p1->p_0134;
        const float x52 = vuadd(0.0f, 1.0f);
        const float x53 = vuadd(0.0f, 1.0f);
        const float x54 = vuadd(0.0f, 1.0f);
        const float x55 = fin(p7->f32_000c);
        const float x56 = vumul(fin(p7->f32_0004), x54);
        const float x57 = vumul(fin(p7->f32_0008), x52);
        const float x58 = vumul(fin(p7->f32_0000), x53);
        const float x59 = vuadd(x56, vumul(0.0f, 0.0f));
        const float x60 = vuadd(x57, vumul(0.0f, 0.0f));
        const float x61 = vuadd(x58, vumul(0.0f, 0.0f));
        const float x62 = vuadd(x56, vumul(x59, x52));
        const float x63 = vuadd(x57, vumul(x60, x53));
        const float x64 = vuadd(x58, vumul(x61, x54));
        const float x65 = vumul(x59, x62);
        const float x66 = vumul(x60, x63);
        const float x67 = vumul(x61, x64);
        const float x68 = vumul(x60, x64);
        const float x69 = vumul(x61, x62);
        const float x70 = vumul(x59, x63);
        at<float>(fr + 192) = vusub(x52, vuadd(vumul(x66, x54), vumul(x65, x52)));
        at<float>(fr + 196) = vusub(x69, vumul(x63, x55));
        at<float>(fr + 200) = vuadd(vumul(vuadd(x68, vumul(x62, x55)), x53), vumul(0.0f, 0.0f));
        at<float>(fr + 204) = 0.0f;
        at<float>(fr + 208) = vuadd(vumul(vuadd(x69, vumul(x63, x55)), x54), vumul(0.0f, 0.0f));
        at<float>(fr + 212) = vusub(x53, vuadd(vumul(x67, x52), vumul(x66, x53)));
        at<float>(fr + 216) = vusub(x70, vumul(x64, x55));
        at<float>(fr + 220) = 0.0f;
        at<float>(fr + 224) = vusub(x68, vumul(x62, x55));
        at<float>(fr + 228) = vuadd(vumul(vuadd(x70, vumul(x64, x55)), x52), vumul(0.0f, 0.0f));
        at<float>(fr + 232) = vusub(x54, vuadd(vumul(x65, x53), vumul(x67, x54)));
        at<float>(fr + 236) = 0.0f;
        const float x71 = p8->f32_0004;
        const float x72 = p8->f32_0008;
        at<float>(fr + 240) = p8->f32_0000;
        at<float>(fr + 244) = x71;
        at<float>(fr + 248) = x72;
        at<float>(fr + 252) = 1.0f;
        const float x73 = p1->f32_0e34;
        at<q128>(fr + 144) = g::q_001e0fd0;
        at<float>(fr + 152) = x73;
        const float x74 = fin(at<float>(fr + 144));
        const float x75 = fin(at<float>(fr + 148));
        const float x76 = fin(at<float>(fr + 152));
        const float x77 = fin(at<float>(fr + 156));
        const float x78 = at<float>(fr + 196);
        const float x79 = at<float>(fr + 200);
        const float x80 = at<float>(fr + 204);
        const float x81 = at<float>(fr + 212);
        const float x82 = at<float>(fr + 216);
        const float x83 = at<float>(fr + 220);
        const float x84 = at<float>(fr + 228);
        const float x85 = at<float>(fr + 232);
        const float x86 = at<float>(fr + 236);
        const float x87 = at<float>(fr + 244);
        const float x88 = at<float>(fr + 248);
        const float x89 = at<float>(fr + 252);
        at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 192)), x74), vumul(fin(at<float>(fr + 208)), x75)), vumul(fin(at<float>(fr + 224)), x76)), vumul(fin(at<float>(fr + 240)), x77));
        at<float>(fr + 180) = vuadd(vuadd(vuadd(vumul(fin(x78), x74), vumul(fin(x81), x75)), vumul(fin(x84), x76)), vumul(fin(x87), x77));
        at<float>(fr + 184) = vuadd(vuadd(vuadd(vumul(fin(x79), x74), vumul(fin(x82), x75)), vumul(fin(x85), x76)), vumul(fin(x88), x77));
        at<float>(fr + 188) = vuadd(vuadd(vuadd(vumul(fin(x80), x74), vumul(fin(x83), x75)), vumul(fin(x86), x76)), vumul(fin(x89), x77));
        q128 q2 = g::q_001e0f90;
        at<q128>(fr + 256) = q2;
        at<float>(fr + 260) = x51;
        const float x90 = fin(at<float>(fr + 256));
        const float x91 = fin(at<float>(fr + 260));
        const float x92 = fin(at<float>(fr + 264));
        x22 = at<float>(fr + 268);
        const float x93 = fin(x22);
        x43 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 196)), x90), vumul(fin(at<float>(fr + 212)), x91)), vumul(fin(at<float>(fr + 228)), x92)), vumul(fin(at<float>(fr + 244)), x93));
        x44 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 200)), x90), vumul(fin(at<float>(fr + 216)), x91)), vumul(fin(at<float>(fr + 232)), x92)), vumul(fin(at<float>(fr + 248)), x93));
        x45 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 204)), x90), vumul(fin(at<float>(fr + 220)), x91)), vumul(fin(at<float>(fr + 236)), x92)), vumul(fin(at<float>(fr + 252)), x93));
        at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 192)), x90), vumul(fin(at<float>(fr + 208)), x91)), vumul(fin(at<float>(fr + 224)), x92)), vumul(fin(at<float>(fr + 240)), x93));
        at<float>(fr + 260) = x43;
        at<float>(fr + 264) = x44;
        at<float>(fr + 268) = x45;
        const float x94 = at<float>(fr + 180);
        const float x95 = at<float>(fr + 184);
        const float x96 = at<float>(fr + 188);
        const float x97 = at<float>(fr + 260);
        const float x98 = at<float>(fr + 264);
        at<float>(fr + 176) = vuadd(fin(at<float>(fr + 176)), fin(at<float>(fr + 256)));
        at<float>(fr + 180) = vuadd(fin(x94), fin(x97));
        at<float>(fr + 184) = vuadd(fin(x95), fin(x98));
        at<float>(fr + 188) = x96;
        const uint32_t p9 = p1->i32_0138;
        const float x99 = at<float>(p9 + 4);
        const float x100 = at<float>(p9 + 8);
        const float x101 = at<float>(p9 + 12);
        const float x102 = at<float>(fr + 260);
        const float x103 = at<float>(fr + 264);
        at<float>(fr + 160) = vuadd(fin(at<float>(p9)), fin(at<float>(fr + 256)));
        at<float>(fr + 164) = vuadd(fin(x99), fin(x102));
        at<float>(fr + 168) = vuadd(fin(x100), fin(x103));
        at<float>(fr + 172) = x101;
        w2 = q2.hi;
        n4 = fr + 160;
        n5 = fr + 176;
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    vu.set(35, x22);
    vu.set(41, x43);
    vu.set(42, x44);
    vu.set(43, x45);
    vu.set(73, x1);
    vu.set(74, x2);
    vu.set(75, x3);
    const int32_t n2 = slot::ClipCollisionFinder(fr, n4, n5, (uint32_t)p1 + 3616, fr, xd, nd, 0x10d60c0u);
    if (n2 != 0)
    {
        const float x104 = vusub(fin(at<float>(fr + 64)), fin(p3->f32_0000));
        const float x105 = vusub(fin(at<float>(fr + 72)), fin(p3->f32_0008));
        if (p1->i32_0f3c != 0)
        {
            p1->i32_0f3c = 0;
            slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10d6108u);
        }
        const int32_t n6 = slot::GetGeometryPointerObject(fr, xd, nd, 0x10d6110u);
        const int32_t n7 = slot::GetLayoutClass(n6, fr, xd, nd, 0x10d6118u);
        slot::AddTwoWayLinkNext(n7 + 280, (uint32_t)p1 + 3888, xd, nd, 0x10d6124u);
        slot::CopyGeometryPointer((uint32_t)p1 + 3824, fr, xd, nd, 0x10d6130u);
        p1->i32_0f3c = 1;
        slot::GetGeometryPointerSurfaceAttribute(fr + 272, fr, fr, xd, nd, 0x10d6144u);
        p1->u64_0f40 = at<uint64_t>(fr + 272);
        tick(8);
        const float x106 = GetGeometryPointerSurfaceSlopeDegree(fr, fr);
        p1->f32_0f48 = vusqrt(vuadd(vumul(x104, x104), vumul(x105, x105)));
        p1->f32_0f4c = x106;
        tick(8);
        GetGeometryPointerSurfaceYTopZMinusPlaneCoordQuaternion(fr + 80, fr, fr);
        const gptr<S9654> p10 = p1->p_013c;
        const float x107 = fin(p10->f32_0000);
        const float x108 = fin(p10->f32_0004);
        const float x109 = fin(p10->f32_0008);
        const float x110 = fin(p10->f32_000c);
        const float x111 = vuadd(1.0f, 1.0f);
        at<float>(fr + 96) = vumul(vusub(vumul(x109, x107), vumul(x110, x108)), x111);
        at<float>(fr + 100) = vumul(vuadd(vumul(x109, x108), vumul(x107, x110)), x111);
        at<float>(fr + 104) = vuadd(vumul(vusub(vusub(0.0f, vumul(x107, x107)), vumul(x108, x108)), x111), 1.0f);
        at<float>(fr + 108) = vusub(1.0f, 1.0f);
        tick(8);
        float x112{};
        GetTurnYAngleFromGlobalDir(fr + 80, fr + 96, fr, x112);
        p1->f32_0f50 = x112;
        if (((uint32_t)p2->i32_0068 >> 23 & 1) != 0)
        {
            q128 q3 = p3->q_0000;
            const float x113 = p1->f32_0e34;
            at<q128>(fr + 112) = q3;
            p1->i32_0edc = 0;
            p1->f32_0e88 = x113;
            p1->f32_0e8c = 1e+02f;
            p1->i32_0e70 = 0;
            p1->i32_0ed0 = 0;
            const float x114 = p1->f32_0edc;
            vu.hset(2, q3.hi);
            tick(8);
            int32_t n8 = manager_sub_010D4C48((uint32_t)p1 + 3664, fr, 1, fr + 112, p3, (uint32_t)p1 + 3616, 0.5f, x114, fr);
            if (n8 == 0)
            {
                tick(8);
                const int32_t n9 = manager_sub_010D5130(fr, (uint32_t)p1 + 3616, fr);
                if (n9 != 0)
                {
                    tick(8);
                    n8 = manager_sub_010D4C48((uint32_t)p1 + 3664, n9, 1, fr + 112, p3, (uint32_t)p1 + 3616, 0.5f, 0.0f, fr);
                }
                if (n8 == 0)
                    return n2;
            }
            const int32_t n10 = slot::GetGeometryPointerObject(fr, xd, nd, 0x10d6280u);
            const int32_t n11 = slot::GetLayoutClass(n10, fr, xd, nd, 0x10d6288u);
            slot::AddTwoWayLinkNext(n11 + 280, (uint32_t)p1 + 3936, xd, nd, 0x10d6294u);
            const float x115 = p1->f32_0e88;
            p1->f32_0f48 = p1->f32_0e8c;
            if (0.099999994f >= fin(x115))
                p1->i32_0ee8 = 0;
            else
                at<int32_t>((uint32_t)p1 + 3664 + 152) = 0;
        }
    }
    return n2;
}

// charrootdyn_setkeepcolhitstatus (0x10d6bd8)
float charrootdyn_setkeepcolhitstatus(gptr<S4091> p1, gptr<S4092> p2, gptr<S4093> p3, gptr<S4094> p4, gptr<S4095> p5, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    if (p1->i32_0ff0 == 0)
        p1->i32_0ff4 = 0;
    else
    {
        p1->i32_0ff0 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 4112, xd, nd, 0x10d6c2cu);
        p1->i32_0ff4 = 0;
    }
    p1->i32_0ff4 = p5->i32_0030;
    float x6{}, x11{};
    uint64_t w1{};
    if (p5->i32_0030 == 0)
    {
        const int32_t n1 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x10d6d30u);
        slot::AddTwoWayLinkNext(n1 + 280, (uint32_t)p1 + 4112, xd, nd, 0x10d6d3cu);
        p1->i32_0ff0 = 1;
        p1->i32_0ff8 = p2->p_0000;
        p1->i32_0ffc = p2->i32_0004;
        const float x3 = fin(p4->f32_0000);
        const float x4 = fin(p4->f32_0004);
        const float x5 = fin(p4->f32_0008);
        x6 = p4->f32_000c;
        const float x7 = vumul(x4, x4);
        const float x8 = vumul(x5, x5);
        const float x9 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, x3), x7), x8)) | 0));
        const float x10 = fin(x9) - 1.0f;
        bool b1{};
        if (x10 >= 0.0f)
        {
            b1 = x10 < 0.01f;
            x11 = 0.01f;
        }
        else
        {
            b1 = -0.01f < x10;
            x11 = -0.01f;
        }
        if (!b1)
        {
            x11 = fdiv(1.0f, fsqrt(x9));
            x1 = x2 * x11;
        }
        const float x12 = fin(x1);
        const float x13 = p4->f32_0004;
        const float x14 = p4->f32_0008;
        const float x15 = p4->f32_000c;
        const uint32_t p6 = fr;
        at<float>(p6) = vumul(fin(p4->f32_0000), x12);
        at<float>(p6 + 4) = vumul(fin(x13), x12);
        at<float>(p6 + 8) = vumul(fin(x14), x12);
        at<float>(p6 + 12) = x15;
        w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(x6)) << 32;
    }
    else
    {
        const int32_t n2 = slot::GetLayoutClass(p5->p_0020, fr, xd, nd, 0x10d6c5cu);
        slot::AddTwoWayLinkNext(n2 + 280, (uint32_t)p1 + 4112, xd, nd, 0x10d6c68u);
        p1->i32_0ff0 = 1;
        p1->i32_0ff8 = p5->p_0020;
        p1->i32_0ffc = p5->i32_0024;
        const float x16 = fin(p5->f32_0010);
        const float x17 = fin(p5->f32_0014);
        const float x18 = fin(p5->f32_0018);
        x6 = p5->f32_001c;
        const float x19 = vumul(x17, x17);
        const float x20 = vumul(x18, x18);
        const float x21 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x16, x16), x19), x20)) | 0));
        const float x22 = fin(x21) - 1.0f;
        bool b2{};
        if (x22 >= 0.0f)
        {
            b2 = x22 < 0.01f;
            x11 = 0.01f;
        }
        else
        {
            b2 = -0.01f < x22;
            x11 = -0.01f;
        }
        if (!b2)
        {
            x11 = fdiv(1.0f, fsqrt(x21));
            x1 = x2 * x11;
        }
        const float x23 = fin(x1);
        const uint32_t p7 = (uint32_t)p5 + 16;
        const float x24 = at<float>(p7 + 4);
        const float x25 = at<float>(p7 + 8);
        const float x26 = at<float>(p7 + 12);
        const uint32_t p8 = fr;
        at<float>(p8) = vumul(fin(at<float>(p7)), x23);
        at<float>(p8 + 4) = vumul(fin(x24), x23);
        at<float>(p8 + 8) = vumul(fin(x25), x23);
        at<float>(p8 + 12) = x26;
        w1 = (uint64_t)(uint32_t)asint(x20) | sx64(asint(x6)) << 32;
    }
    const float x27 = p3->f32_0004;
    const float x28 = p3->f32_0008;
    const float x29 = p3->f32_000c;
    const uint32_t p9 = fr;
    const float x30 = at<float>(p9 + 4);
    const float x31 = at<float>(p9 + 8);
    const uint32_t p10 = (uint32_t)p1 + 4096;
    at<float>(p10) = vusub(fin(p3->f32_0000), fin(at<float>(p9)));
    at<float>(p10 + 4) = vusub(fin(x27), fin(x30));
    at<float>(p10 + 8) = vusub(fin(x28), fin(x31));
    at<float>(p10 + 12) = x29;
    vu.set(31, x6);
    vu.hset(2, w1);
    return x11;
}

// charrootdyn_slidecollisionCB (0x10d6e30)
int32_t charrootdyn_slidecollisionCB(gptr<S4096> p1, gptr<S1105> p2, gptr<S4097> p3, gptr<S4098> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 416;
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    float x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, xd{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    p1->i32_0070 = 0;
    q1 = p2->q_0000;
    q2 = p3->q_0000;
    at<q128>(fr + 112) = q1;
    at<q128>(fr + 128) = q2;
    at<int32_t>(fr + 304) = n4;
    x10 = at<float>(fr + 132);
    x11 = at<float>(fr + 136);
    x12 = at<float>(fr + 140);
    x13 = p4->f32_0004;
    x14 = p4->f32_0008;
    at<float>(fr) = vx::add(at<float>(fr + 128), p4->f32_0000);
    at<float>(fr + 4) = vx::add(x10, x13);
    at<float>(fr + 8) = vx::add(x11, x14);
    at<float>(fr + 12) = x12;
    x15 = p2->f32_0004;
    x16 = p2->f32_0008;
    x17 = p2->f32_000c;
    x18 = p4->f32_0004;
    x19 = p4->f32_0008;
    at<float>(fr + 16) = vx::add(p2->f32_0000, p4->f32_0000);
    at<float>(fr + 20) = vx::add(x15, x18);
    at<float>(fr + 24) = vx::add(x16, x19);
    at<float>(fr + 28) = x17;
    if (n3 == 0)
    {
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        slot::sfreg(0, x1);
        n5 = slot::ClipCollisionFinderWithKeep4DSlopeLimit(fr + 32, fr + 112, fr, n1, n2, x2, fr, x20, nd, 0x10d6f18u);
        w1 = vu.hget(6);
        x21 = vu.get(31);
        w2 = vu.hget(2);
    }
    else
    {
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        slot::sfreg(0, x1);
        n5 = slot::ClipCollisionFinderWithKeep4DSlopeLimitCB(fr + 32, fr + 112, fr, n1, n2, n3, 0, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, x20, nd, 0x10d6ef4u);
        x21 = vu.get(31);
        w2 = vu.hget(2);
        w1 = vu.hget(6);
    }
    if (n5 != 0)
    {
        x22 = vx::add(0.0f, 1.0f);
        x23 = vx::mul(at<float>(fr + 52), p4->f32_0004);
        x24 = at<float>(fr + 48);
        x25 = at<float>(fr + 52);
        x26 = at<float>(fr + 56);
        x27 = at<float>(fr + 60);
        x28 = vx::mul(x25, x25);
        x29 = vx::mul(x26, x26);
        x30 = fdiv(fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(fr + 48), p4->f32_0000)), vx::mul(x22, x23)), vx::mul(x22, vx::mul(at<float>(fr + 56), p4->f32_0008)))) | 0))), fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x24, x24), x28), x29)) | 0))));
        x31 = at<float>(fr + 52);
        x32 = at<float>(fr + 56);
        x33 = at<float>(fr + 60);
        at<float>(fr + 144) = vx::mul(at<float>(fr + 48), x30);
        at<float>(fr + 148) = vx::mul(x31, x30);
        at<float>(fr + 152) = vx::mul(x32, x30);
        at<float>(fr + 156) = x33;
        x34 = p3->f32_0004;
        x35 = p3->f32_0008;
        x36 = p3->f32_000c;
        x37 = at<float>(fr + 148);
        x38 = at<float>(fr + 152);
        p5 = fr;
        at<float>(p5) = vx::add(p3->f32_0000, at<float>(fr + 144));
        at<float>(p5 + 4) = vx::add(x34, x37);
        at<float>(p5 + 8) = vx::add(x35, x38);
        at<float>(p5 + 12) = x36;
        x39 = p2->f32_0004;
        x40 = p2->f32_0008;
        x41 = p2->f32_000c;
        x42 = at<float>(fr + 148);
        x43 = at<float>(fr + 152);
        at<float>(fr + 16) = vx::add(p2->f32_0000, at<float>(fr + 144));
        at<float>(fr + 20) = vx::add(x39, x42);
        at<float>(fr + 24) = vx::add(x40, x43);
        at<float>(fr + 28) = x41;
        n6 = at<int32_t>(fr + 64);
        vu.hset(2, (uint64_t)(uint32_t)asint(x29) | sx64(asint(x27)) << 32);
        p6 = slot::GetLayoutClass(n6, fr, xd, nd, 0x10d6facu);
        n7 = at<int32_t>(at<int32_t>(p6 + 372) + 32);
        p1->i32_0084 = n7;
        p1->i32_0080 = n7;
        tick(8);
        getBossDBInfo((uint32_t)p1 + 64, fr + 32, fr);
        n8 = at<int32_t>(fr + 304);
        if (n3 == 0)
        {
            vu.set(31, x27);
            slot::sfreg(0, x30);
            n9 = slot::SlideCollisionFinder4D(fr + 160, p2, fr, n1, n2, x2, x3, fr, x20, nd, 0x10d7020u);
            x21 = vu.get(31);
            w2 = vu.hget(2);
            w3 = vu.hget(3);
            w4 = vu.hget(4);
            w1 = vu.hget(6);
        }
        else
        {
            vu.set(31, x27);
            slot::sfreg(0, x30);
            n9 = slot::SlideCollisionFinder4DCB(fr + 160, p2, fr, n1, n2, n3, n8, x2, x3, x4, x5, x6, x7, x8, x9, fr, x20, nd, 0x10d6ff8u);
            x21 = vu.get(31);
            w2 = vu.hget(2);
            w3 = vu.hget(3);
            w4 = vu.hget(4);
            w1 = vu.hget(6);
        }
        if (n9 != 0)
        {
            tick(8);
            x44 = GetPointDistanceFromPlane(fr + 48, p2);
            if (!xlt(x44, 0.0f))
            {
                x45 = p2->f32_0004;
                x46 = p2->f32_0008;
                x47 = p2->f32_000c;
                p7 = fr + 144;
                x48 = at<float>(p7 + 4);
                x49 = at<float>(p7 + 8);
                p1->f32_0010 = vx::add(p2->f32_0000, at<float>(p7));
                p1->f32_0014 = vx::add(x45, x48);
                p1->f32_0018 = vx::add(x46, x49);
                p1->f32_001c = x47;
                q3 = at<q128>(fr + 160);
                w5 = q3.lo;
                w2 = q3.hi;
                x20 = 0.0f;
            }
            else
            {
                p8 = fr + 48;
                x50 = at<float>(p8);
                x51 = at<float>(p8 + 4);
                x52 = at<float>(p8 + 8);
                x21 = at<float>(p8 + 12);
                x53 = vx::mul(x51, x51);
                x20 = -fdiv(fin(x44), fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x50, x50), x53), vx::mul(x52, x52))) | 0))));
                p9 = fr + 48;
                x54 = at<float>(p9 + 4);
                x55 = at<float>(p9 + 8);
                x56 = at<float>(p9 + 12);
                at<float>(fr + 288) = vx::mul(at<float>(p9), x20);
                at<float>(fr + 292) = vx::mul(x54, x20);
                at<float>(fr + 296) = vx::mul(x55, x20);
                at<float>(fr + 300) = x56;
                x57 = p2->f32_0004;
                x58 = p2->f32_0008;
                x59 = p2->f32_000c;
                x60 = at<float>(fr + 292);
                x61 = at<float>(fr + 296);
                p1->f32_0010 = vx::add(p2->f32_0000, at<float>(fr + 288));
                p1->f32_0014 = vx::add(x57, x60);
                p1->f32_0018 = vx::add(x58, x61);
                p1->f32_001c = x59;
                x62 = p1->f32_0014;
                x63 = p1->f32_0018;
                x64 = p1->f32_001c;
                p10 = fr + 144;
                x65 = at<float>(p10 + 4);
                x66 = at<float>(p10 + 8);
                p1->f32_0010 = vx::add(p1->f32_0010, at<float>(p10));
                p1->f32_0014 = vx::add(x62, x65);
                p1->f32_0018 = vx::add(x63, x66);
                p1->f32_001c = x64;
                q4 = at<q128>(fr + 160);
                w5 = q4.lo;
                w2 = q4.hi;
            }
            n10 = at<int32_t>(fr + 64);
            n11 = at<int32_t>(fr + 68);
            p1->q_0000 = q128{w5, w2};
            p1->i32_0020 = n10;
            p1->i32_0024 = n11;
            n12 = at<int32_t>(fr + 272);
            n13 = at<int32_t>(fr + 276);
            n14 = p1->i32_0084;
            n15 = p1->i32_0080;
            q5 = at<q128>(fr + 48);
            p1->i32_0084 = n12 < n14 ? n12 : n14;
            p1->q_0030 = q5;
            p1->i32_0080 = n15 < n13 ? n13 : n15;
            if (at<int32_t>((uint32_t)p1 + 64 + 48) != 0)
            {
                w1 = q5.hi;
                goto L_10d7184;
            }
            w6 = at<uint64_t>(fr + 208);
            if (at<int32_t>(fr + 256) != 0)
            {
                at<uint64_t>((uint32_t)p1 + 64 + 8) = at<uint64_t>(fr + 216);
                at<uint64_t>((uint32_t)p1 + 64) = w6;
                at<uint64_t>((uint32_t)p1 + 64 + 16) = at<uint64_t>(fr + 224);
                at<uint64_t>((uint32_t)p1 + 64 + 24) = at<uint64_t>(fr + 232);
                at<uint64_t>((uint32_t)p1 + 64 + 32) = at<uint64_t>(fr + 240);
                at<uint64_t>((uint32_t)p1 + 64 + 40) = at<uint64_t>(fr + 248);
                at<uint64_t>((uint32_t)p1 + 64 + 48) = at<uint64_t>(fr + 256);
                at<uint64_t>((uint32_t)p1 + 64 + 56) = at<uint64_t>(fr + 264);
            }
            w1 = q5.hi;
            goto L_10d7184;
        }
    }
    q6 = at<q128>(fr + 16);
    q7 = at<q128>(fr);
    p1->q_0010 = q6;
    p1->q_0000 = q7;
    w3 = q7.hi;
    w4 = q6.hi;
    n9 = 0;
L_10d7184:;
    vu.set(31, x21);
    vu.hset(2, w2);
    vu.hset(3, w3);
    vu.hset(4, w4);
    vu.hset(6, w1);
    r_f0 = x20;
    return n9;
}

// manager_sub_010D71C0 (0x10d71c0)
int32_t manager_sub_010D71C0(gptr<S4100> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S1409> p2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 240;
    const float x4 = fin(x2);
    const int32_t n4 = n3 & 1;
    const int32_t n5 = n3 >> 1;
    at<int32_t>(fr + 112) = n1;
    at<int32_t>(fr + 116) = n2;
    if (n4 == 0)
        x1 = 0.0f;
    else if (n5 != 0)
        x1 = -x1;
    const float x5 = fin(x1);
    if (n4 != 0)
        x3 = 0.0f;
    else if (n5 != 0)
        x3 = -x3;
    const float x6 = fin(x3);
    int32_t n6 = 0;
    uint32_t n7 = 6;
    uint32_t nd{};
    float xd{};
    int32_t n10{};
    for (;;)
    {
        tick(32);
        const int32_t n8 = (n7 & 7) << 2;
        const int32_t n9 = (n6 + 7 & 7) << 2;
        const float x7 = at<float>(n8 + g::a_01193950);
        const float x8 = at<float>(n9 + g::a_01193950);
        const float x9 = fin(at<float>(n9 + g::a_01193958));
        const float x10 = fin(at<float>(n8 + g::a_01193958));
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 8) = x9 * x6;
        at<float>(fr + 24) = x10 * x6;
        at<float>(fr + 20) = fin(-x7) * x4;
        at<float>(fr + 4) = fin(-x8) * x4;
        at<float>(fr) = x9 * x5;
        at<float>(fr + 16) = x10 * x5;
        vu.hset(2, w1);
        tick(8);
        iosSetCurrentMatrix(p2);
        tick(8);
        iosApplyCurrentMatrix(fr + 32, fr + 16);
        tick(8);
        iosApplyCurrentMatrix(fr + 48, fr);
        n10 = slot::ClipCollisionFinderCallBack(p1, fr + 32, fr + 48, at<int32_t>(fr + 116), g::a_010df8f0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10d7330u);
        w1 = vu.hget(2);
        if (n10 != 0)
            break;
        if (n6 + 1 >= 8)
        {
            vu.hset(2, w1);
            return n10;
        }
        n7 = n6 + 7;
        n6 += 1;
    }
    const uint32_t p3 = fr + 48;
    const float x11 = at<float>(p3 + 4);
    const float x12 = at<float>(p3 + 8);
    const float x13 = at<float>(p3 + 12);
    const float x14 = at<float>(fr + 36);
    const float x15 = at<float>(fr + 40);
    at<float>(fr + 64) = vusub(fin(at<float>(p3)), fin(at<float>(fr + 32)));
    at<float>(fr + 68) = vusub(fin(x11), fin(x14));
    at<float>(fr + 72) = vusub(fin(x12), fin(x15));
    at<float>(fr + 76) = x13;
    slot::iosAbsVector(fr + 80, fr + 64, xd, nd, 0x10d735cu);
    const float x16 = fin(at<float>(fr + 80));
    const float x17 = fin(at<float>(fr + 84));
    const float x18 = fin(at<float>(fr + 88));
    int32_t n11{};
    if (x17 >= x16)
        n11 = x18 < x17 ? 1 : 2;
    else
        n11 = x18 >= x16 ? 2 : 0;
    const uint32_t n12 = n11 << 2;
    const int32_t n13 = (int16_t)toint(((float)n6 + fdiv(fin(at<float>(n12 + (uint32_t)p1 + 64)) - fin(at<float>(fr + 32 + n12)), fin(at<float>(fr + 64 + n12)))) * 8192.0f);
    tick(8);
    float x19{};
    iosGetTableCos(n13, x19);
    const float x20 = fin(-x19);
    tick(8);
    float x21{};
    iosGetTableSin(n13, x21);
    at<int32_t>(fr + 108) = 0;
    at<float>(fr + 100) = fin(x21) * x4;
    at<float>(fr + 104) = x20 * x6;
    at<float>(fr + 96) = x20 * x5;
    const uint32_t p4 = fr + 96;
    const float x22 = fin(at<float>(p4));
    const float x23 = fin(at<float>(p4 + 4));
    const float x24 = fin(at<float>(p4 + 8));
    const float x25 = fin(at<float>(p4 + 12));
    const float x26 = p2->f32_0004;
    const float x27 = p2->f32_0008;
    const float x28 = p2->f32_000c;
    const float x29 = p2->f32_0014;
    const float x30 = p2->f32_0018;
    const float x31 = p2->f32_001c;
    const float x32 = p2->f32_0024;
    const float x33 = p2->f32_0028;
    const float x34 = p2->f32_002c;
    const float x35 = p2->f32_0034;
    const float x36 = p2->f32_0038;
    const float x37 = p2->f32_003c;
    const uint32_t p5 = fr + 96;
    at<float>(p5) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0000), x22), vumul(fin(p2->f32_0010), x23)), vumul(fin(p2->f32_0020), x24)), vumul(fin(p2->f32_0030), x25));
    at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(fin(x26), x22), vumul(fin(x29), x23)), vumul(fin(x32), x24)), vumul(fin(x35), x25));
    at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x30), x23)), vumul(fin(x33), x24)), vumul(fin(x36), x25));
    at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x31), x23)), vumul(fin(x34), x24)), vumul(fin(x37), x25));
    const uint32_t p6 = fr + 96;
    const float x38 = fin(at<float>(p6));
    const float x39 = fin(at<float>(p6 + 4));
    const float x40 = fin(at<float>(p6 + 8));
    const float x41 = at<float>(p6 + 12);
    const float x42 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x38, x38)), vumul(1.0f, vumul(x39, x39))), vumul(1.0f, vumul(x40, x40))));
    const uint32_t p7 = fr + 96;
    at<float>(p7) = vumul(x38, x42);
    at<float>(p7 + 4) = vumul(x39, x42);
    at<float>(p7 + 8) = vumul(x40, x42);
    at<float>(p7 + 12) = x41;
    tick(8);
    const int32_t n14 = GetGeometryPointerSurfacePlane(p1, fr);
    const uint32_t p8 = fr + 96;
    const float x43 = at<float>(p8 + 12);
    const float x44 = vuadd(0.0f, 1.0f);
    const float x45 = vumul(fin(at<float>(n14 + 4)), fin(at<float>(p8 + 4)));
    const float x46 = vumul(fin(at<float>(n14 + 8)), fin(at<float>(p8 + 8)));
    at<float>(at<int32_t>(fr + 112)) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(n14)), fin(at<float>(p8)))), vumul(x44, x45)), vumul(x44, x46))) | 0));
    w1 = (uint64_t)(uint32_t)asint(x46) | sx64(asint(x43)) << 32;
    n10 = 1;
    vu.hset(2, w1);
    return n10;
}

// charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X (0x10d7a70)
void charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X(gptr<S4101> p1, int32_t n1, gptr<S4102> p2, int32_t n2, int32_t n3, gptr<S4103> p3, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 416;
    at<int32_t>(fr + 292) = n3;
    tick(8);
    const int32_t n4 = GetGeometryPointerSurfacePlane(n2, fr);
    at<int32_t>(fr + 296) = n4;
    g::f32_0118ca98 = x3;
    g::f32_0118ca70 = x1;
    g::f32_0118ca84 = x2;
    float xd{};
    uint32_t nd{};
    slot::GetGeometryPointerPosition(fr + 96, n2, fr, xd, nd, 0x10d7afcu);
    uint64_t w1 = vu.hget(2);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = fin(p3->f32_000c);
    const float x8 = vumul(fin(p3->f32_0004), x6);
    const float x9 = vumul(fin(p3->f32_0008), x4);
    const float x10 = vumul(fin(p3->f32_0000), x5);
    const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x8, vumul(x11, x4));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vumul(x11, x14);
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x12, x16);
    const float x21 = vumul(x13, x14);
    const float x22 = vumul(x11, x15);
    at<float>(fr + 128) = vusub(x4, vuadd(vumul(x18, x6), vumul(x17, x4)));
    at<float>(fr + 132) = vusub(x21, vumul(x15, x7));
    at<float>(fr + 136) = vuadd(vumul(vuadd(x20, vumul(x14, x7)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 140) = 0.0f;
    at<float>(fr + 144) = vuadd(vumul(vuadd(x21, vumul(x15, x7)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 148) = vusub(x5, vuadd(vumul(x19, x4), vumul(x18, x5)));
    at<float>(fr + 152) = vusub(x22, vumul(x16, x7));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = vusub(x20, vumul(x14, x7));
    at<float>(fr + 164) = vuadd(vumul(vuadd(x22, vumul(x16, x7)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 168) = vusub(x6, vuadd(vumul(x17, x5), vumul(x19, x6)));
    at<float>(fr + 172) = 0.0f;
    at<float>(fr + 176) = 0.0f;
    at<float>(fr + 180) = 0.0f;
    at<float>(fr + 184) = 0.0f;
    at<float>(fr + 188) = 1.0f;
    const float x23 = fin(g::f32_0118ca90);
    const float x24 = fin(g::f32_0118ca94);
    const float x25 = fin(g::f32_0118ca98);
    const float x26 = fin(g::f32_0118ca9c);
    const float x27 = at<float>(fr + 132);
    const float x28 = at<float>(fr + 136);
    const float x29 = at<float>(fr + 140);
    const float x30 = at<float>(fr + 148);
    const float x31 = at<float>(fr + 152);
    const float x32 = at<float>(fr + 156);
    const float x33 = at<float>(fr + 164);
    const float x34 = at<float>(fr + 168);
    const float x35 = at<float>(fr + 172);
    const float x36 = at<float>(fr + 180);
    const float x37 = at<float>(fr + 184);
    const float x38 = at<float>(fr + 188);
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 128)), x23), vumul(fin(at<float>(fr + 144)), x24)), vumul(fin(at<float>(fr + 160)), x25)), vumul(fin(at<float>(fr + 176)), x26));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x30), x24)), vumul(fin(x33), x25)), vumul(fin(x36), x26));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x31), x24)), vumul(fin(x34), x25)), vumul(fin(x37), x26));
    at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x32), x24)), vumul(fin(x35), x25)), vumul(fin(x38), x26));
    const float x39 = at<float>(fr + 100);
    const float x40 = at<float>(fr + 104);
    const float x41 = at<float>(fr + 108);
    const float x42 = at<float>(fr + 116);
    const float x43 = at<float>(fr + 120);
    at<float>(fr + 96) = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
    at<float>(fr + 100) = vuadd(fin(x39), fin(x42));
    at<float>(fr + 104) = vuadd(fin(x40), fin(x43));
    at<float>(fr + 108) = x41;
    const float x44 = fin(g::f32_0118ca80);
    const float x45 = fin(g::f32_0118ca84);
    const float x46 = fin(g::f32_0118ca88);
    const float x47 = fin(g::f32_0118ca8c);
    const float x48 = at<float>(fr + 132);
    const float x49 = at<float>(fr + 136);
    const float x50 = at<float>(fr + 140);
    const float x51 = at<float>(fr + 148);
    const float x52 = at<float>(fr + 152);
    const float x53 = at<float>(fr + 156);
    const float x54 = at<float>(fr + 164);
    const float x55 = at<float>(fr + 168);
    const float x56 = at<float>(fr + 172);
    const float x57 = at<float>(fr + 180);
    const float x58 = at<float>(fr + 184);
    const float x59 = at<float>(fr + 188);
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 128)), x44), vumul(fin(at<float>(fr + 144)), x45)), vumul(fin(at<float>(fr + 160)), x46)), vumul(fin(at<float>(fr + 176)), x47));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x48), x44), vumul(fin(x51), x45)), vumul(fin(x54), x46)), vumul(fin(x57), x47));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x49), x44), vumul(fin(x52), x45)), vumul(fin(x55), x46)), vumul(fin(x58), x47));
    at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(fin(x50), x44), vumul(fin(x53), x45)), vumul(fin(x56), x46)), vumul(fin(x59), x47));
    const float x60 = at<float>(fr + 100);
    const float x61 = at<float>(fr + 104);
    const float x62 = at<float>(fr + 108);
    const float x63 = at<float>(fr + 116);
    const float x64 = at<float>(fr + 120);
    at<float>(fr + 64) = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
    at<float>(fr + 68) = vuadd(fin(x60), fin(x63));
    at<float>(fr + 72) = vuadd(fin(x61), fin(x64));
    at<float>(fr + 76) = x62;
    const float x65 = at<float>(fr + 100);
    const float x66 = at<float>(fr + 104);
    const float x67 = at<float>(fr + 108);
    const float x68 = at<float>(fr + 116);
    const float x69 = at<float>(fr + 120);
    at<float>(fr + 80) = vusub(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
    at<float>(fr + 84) = vusub(fin(x65), fin(x68));
    at<float>(fr + 88) = vusub(fin(x66), fin(x69));
    at<float>(fr + 92) = x67;
    const float x70 = fin(g::f32_0118ca70);
    const float x71 = fin(g::f32_0118ca74);
    const float x72 = fin(g::f32_0118ca78);
    const float x73 = fin(g::f32_0118ca7c);
    const float x74 = at<float>(fr + 132);
    const float x75 = at<float>(fr + 136);
    const float x76 = at<float>(fr + 140);
    const float x77 = at<float>(fr + 148);
    const float x78 = at<float>(fr + 152);
    const float x79 = at<float>(fr + 156);
    const float x80 = at<float>(fr + 164);
    const float x81 = at<float>(fr + 168);
    const float x82 = at<float>(fr + 172);
    const float x83 = at<float>(fr + 180);
    const float x84 = at<float>(fr + 184);
    const float x85 = at<float>(fr + 188);
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 128)), x70), vumul(fin(at<float>(fr + 144)), x71)), vumul(fin(at<float>(fr + 160)), x72)), vumul(fin(at<float>(fr + 176)), x73));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x74), x70), vumul(fin(x77), x71)), vumul(fin(x80), x72)), vumul(fin(x83), x73));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x75), x70), vumul(fin(x78), x71)), vumul(fin(x81), x72)), vumul(fin(x84), x73));
    at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(fin(x76), x70), vumul(fin(x79), x71)), vumul(fin(x82), x72)), vumul(fin(x85), x73));
    const float x86 = at<float>(fr + 100);
    const float x87 = at<float>(fr + 104);
    const float x88 = at<float>(fr + 108);
    const float x89 = at<float>(fr + 116);
    const float x90 = at<float>(fr + 120);
    at<float>(fr) = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
    at<float>(fr + 4) = vuadd(fin(x86), fin(x89));
    at<float>(fr + 8) = vuadd(fin(x87), fin(x90));
    at<float>(fr + 12) = x88;
    const float x91 = at<float>(fr + 100);
    const float x92 = at<float>(fr + 104);
    const float x93 = at<float>(fr + 108);
    const float x94 = at<float>(fr + 116);
    const float x95 = at<float>(fr + 120);
    at<float>(fr + 16) = vusub(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
    at<float>(fr + 20) = vusub(fin(x91), fin(x94));
    at<float>(fr + 24) = vusub(fin(x92), fin(x95));
    at<float>(fr + 28) = x93;
    const float x96 = vuadd(0.0f, 1.0f);
    const float x97 = vuadd(0.0f, 1.0f);
    const float x98 = vuadd(0.0f, 1.0f);
    const float x99 = fin(p3->f32_000c);
    const float x100 = vumul(fin(p3->f32_0004), x98);
    const float x101 = vumul(fin(p3->f32_0008), x96);
    const float x102 = vumul(fin(p3->f32_0000), x97);
    const float x103 = vuadd(x100, vumul(0.0f, 0.0f));
    const float x104 = vuadd(x101, vumul(0.0f, 0.0f));
    const float x105 = vuadd(x102, vumul(0.0f, 0.0f));
    const float x106 = vuadd(x100, vumul(x103, x96));
    const float x107 = vuadd(x101, vumul(x104, x97));
    const float x108 = vuadd(x102, vumul(x105, x98));
    const float x109 = vumul(x103, x106);
    const float x110 = vumul(x104, x107);
    const float x111 = vumul(x105, x108);
    const float x112 = vumul(x104, x108);
    const float x113 = vumul(x105, x106);
    const float x114 = vumul(x103, x107);
    at<float>(fr + 128) = vusub(x96, vuadd(vumul(x110, x98), vumul(x109, x96)));
    at<float>(fr + 132) = vusub(x113, vumul(x107, x99));
    at<float>(fr + 136) = vuadd(vumul(vuadd(x112, vumul(x106, x99)), x97), vumul(0.0f, 0.0f));
    at<float>(fr + 140) = 0.0f;
    at<float>(fr + 144) = vuadd(vumul(vuadd(x113, vumul(x107, x99)), x98), vumul(0.0f, 0.0f));
    at<float>(fr + 148) = vusub(x97, vuadd(vumul(x111, x96), vumul(x110, x97)));
    at<float>(fr + 152) = vusub(x114, vumul(x108, x99));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = vusub(x112, vumul(x106, x99));
    at<float>(fr + 164) = vuadd(vumul(vuadd(x114, vumul(x108, x99)), x96), vumul(0.0f, 0.0f));
    at<float>(fr + 168) = vusub(x98, vuadd(vumul(x109, x97), vumul(x111, x98)));
    at<float>(fr + 172) = 0.0f;
    const float x115 = at<float>(fr + 100);
    const float x116 = at<float>(fr + 104);
    at<float>(fr + 176) = at<float>(fr + 96);
    at<float>(fr + 180) = x115;
    at<float>(fr + 184) = x116;
    at<float>(fr + 188) = 1.0f;
    uint32_t p4 = n1;
    int32_t n5 = 1;
    int32_t n6 = 0;
    int32_t n7 = p2;
    int32_t n8 = fr + 32;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        const int32_t n10 = at<int32_t>(fr + 292);
        vu.hset(2, w1);
        tick(8);
        const int32_t n11 = manager_sub_010D71C0(p4, fr + 288, n10, n5, fr + 128, x1, x2, x3, fr);
        const int32_t n12 = at<int32_t>(fr + 296);
        at<int32_t>(n7) = n11;
        if (n11 == 0)
        {
            tick(8);
            GetPlaneFittingPoint(fr + 32 + n6, n12, fr + n6);
            w1 = vu.hget(2);
        }
        else
        {
            q128 q1 = at<q128>(p4 + 64);
            at<q128>(n8) = q1;
            w1 = q1.hi;
        }
        if (n9 + 1 >= 2)
            break;
        p4 += 80;
        n5 += 2;
        n6 += 16;
        n7 += 4;
        n8 += 16;
        n9 += 1;
    }
    const float x117 = at<float>(fr + 36);
    const float x118 = at<float>(fr + 40);
    const float x119 = at<float>(fr + 44);
    const float x120 = at<float>(fr + 52);
    const float x121 = at<float>(fr + 56);
    const float x122 = at<float>(fr + 60);
    at<float>(fr + 192) = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    at<float>(fr + 196) = vusub(fin(x117), fin(x120));
    at<float>(fr + 200) = vusub(fin(x118), fin(x121));
    at<float>(fr + 204) = vusub(fin(x119), fin(x122));
    const float x123 = fin(at<float>(fr + 192));
    const float x124 = fin(at<float>(fr + 196));
    const float x125 = fin(at<float>(fr + 200));
    const float x126 = at<float>(fr + 204);
    const float x127 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x123, x123)), vumul(1.0f, vumul(x124, x124))), vumul(1.0f, vumul(x125, x125))));
    at<float>(fr + 192) = vumul(x123, x127);
    at<float>(fr + 196) = vumul(x124, x127);
    at<float>(fr + 200) = vumul(x125, x127);
    at<float>(fr + 204) = x126;
    const float x128 = fin(p3->f32_0000);
    const float x129 = fin(p3->f32_0004);
    const float x130 = fin(p3->f32_0008);
    const float x131 = fin(p3->f32_000c);
    const float x132 = vumul(x128, x131);
    const float x133 = vuadd(1.0f, 1.0f);
    at<float>(fr + 208) = vumul(vusub(vumul(x130, x128), vumul(x131, x129)), x133);
    at<float>(fr + 212) = vumul(vuadd(vumul(x130, x129), x132), x133);
    at<float>(fr + 216) = vuadd(vumul(vusub(vusub(0.0f, vumul(x128, x128)), vumul(x129, x129)), x133), 1.0f);
    at<float>(fr + 220) = vusub(1.0f, 1.0f);
    const float x134 = fin(at<float>(fr + 208));
    const float x135 = fin(at<float>(fr + 212));
    const float x136 = fin(at<float>(fr + 216));
    const float x137 = fin(at<float>(fr + 192));
    const float x138 = fin(at<float>(fr + 196));
    const float x139 = fin(at<float>(fr + 200));
    at<float>(fr + 224) = vusub(vumul(x135, x139), vumul(x138, x136));
    at<float>(fr + 228) = vusub(vumul(x136, x137), vumul(x139, x134));
    at<float>(fr + 232) = vusub(vumul(x134, x138), vumul(x137, x135));
    at<float>(fr + 236) = vusub(x132, x132);
    const float x140 = fin(at<float>(fr + 224));
    const float x141 = fin(at<float>(fr + 228));
    const float x142 = fin(at<float>(fr + 232));
    const float x143 = at<float>(fr + 236);
    const float x144 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x140, x140)), vumul(1.0f, vumul(x141, x141))), vumul(1.0f, vumul(x142, x142))));
    at<float>(fr + 224) = vumul(x140, x144);
    at<float>(fr + 228) = vumul(x141, x144);
    at<float>(fr + 232) = vumul(x142, x144);
    at<float>(fr + 236) = x143;
    const float x145 = fin(p3->f32_0000);
    const float x146 = fin(p3->f32_0004);
    const float x147 = fin(p3->f32_0008);
    const float x148 = fin(p3->f32_000c);
    const float x149 = vuadd(1.0f, 1.0f);
    at<float>(fr + 240) = vumul(vuadd(vumul(x146, x145), vumul(x148, x147)), x149);
    at<float>(fr + 244) = vuadd(vumul(vusub(vusub(0.0f, vumul(x145, x145)), vumul(x147, x147)), x149), 1.0f);
    at<float>(fr + 248) = vumul(vusub(vuadd(0.0f, vumul(x147, x146)), vumul(x145, x148)), x149);
    at<float>(fr + 252) = vusub(1.0f, 1.0f);
    const float x150 = fin(p3->f32_0000);
    const float x151 = fin(p3->f32_0004);
    const float x152 = fin(p3->f32_0008);
    const float x153 = fin(p3->f32_000c);
    const float x154 = vumul(x150, x153);
    const float x155 = vuadd(1.0f, 1.0f);
    at<float>(fr + 256) = vumul(vusub(vumul(x152, x150), vumul(x153, x151)), x155);
    at<float>(fr + 260) = vumul(vuadd(vumul(x152, x151), x154), x155);
    at<float>(fr + 264) = vuadd(vumul(vusub(vusub(0.0f, vumul(x150, x150)), vumul(x151, x151)), x155), 1.0f);
    at<float>(fr + 268) = vusub(1.0f, 1.0f);
    vu.hset(2, w1);
    vu.set(31, x154);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 272, fr + 224, fr + 240, fr + 256, fr, xd, nd, 0x10d7ebcu);
    const float x156 = fin(at<float>(fr + 272));
    const float x157 = fin(at<float>(fr + 276));
    const float x158 = fin(at<float>(fr + 280));
    const float x159 = fin(at<float>(fr + 284));
    const float x160 = fin(p3->f32_0000);
    const float x161 = fin(p3->f32_0004);
    const float x162 = fin(p3->f32_0008);
    const float x163 = fin(p3->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x160, x159), vumul(x156, x163)), vusub(vumul(x161, x158), vumul(x157, x162)));
    p1->f32_0004 = vuadd(vuadd(vumul(x161, x159), vumul(x157, x163)), vusub(vumul(x162, x156), vumul(x158, x160)));
    p1->f32_0008 = vuadd(vuadd(vumul(x162, x159), vumul(x158, x163)), vusub(vumul(x160, x157), vumul(x156, x161)));
    p1->f32_000c = vusub(vumul(x159, x163), vuadd(vuadd(vumul(x156, x160), vumul(x157, x161)), vumul(x158, x162)));
    const float x164 = fin(p1->f32_0000);
    const float x165 = fin(p1->f32_0004);
    const float x166 = fin(p1->f32_0008);
    const float x167 = fin(p1->f32_000c);
    const float x168 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x164, x164), vumul(x165, x165)), vumul(x166, x166)), vumul(x167, x167)));
    p1->f32_0000 = vumul(x164, x168);
    p1->f32_0004 = vumul(x165, x168);
    p1->f32_0008 = vumul(x166, x168);
    p1->f32_000c = vumul(x167, x168);
    const float x169 = fin(p1->f32_0000);
    const float x170 = fin(p1->f32_0004);
    const float x171 = fin(p1->f32_0008);
    const float x172 = fin(p1->f32_000c);
    const float x173 = vuadd(1.0f, 1.0f);
    at<float>(fr + 240) = vumul(vuadd(vumul(x170, x169), vumul(x172, x171)), x173);
    at<float>(fr + 244) = vuadd(vumul(vusub(vusub(0.0f, vumul(x169, x169)), vumul(x171, x171)), x173), 1.0f);
    at<float>(fr + 248) = vumul(vusub(vuadd(0.0f, vumul(x171, x170)), vumul(x169, x172)), x173);
    at<float>(fr + 252) = vusub(1.0f, 1.0f);
    if (fin(at<float>(fr + 244)) < 0.0f)
        return;
}

// charrootdyn_setLandingStatus (0x10d8158)
void charrootdyn_setLandingStatus(int32_t n1, gptr<S1105> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x10d8184u);
    q128 q1 = g::q_001e0f90;
    at<int8_t>(p2 + 4257) = 0;
    at<q128>(p2 + 1744) = q1;
    at<int8_t>(p2 + 3222) = 0;
    at<q128>(p2 + 2736) = q128{0, 0};
    at<int8_t>(p2 + 3221) = 0;
    at<q128>(p2 + 2512) = q128{0, 0};
    vu.hset(3, q1.hi);
    slot::UnlinkSecureParentInfo(p2 + 3952, fr, xd, nd, 0x10d81c0u);
    slot::LinkSecureParentInfoByGP(p2 + 3952, p1, fr, xd, nd, 0x10d81ccu);
    at<int32_t>(p2 + 4032) = 0;
    slot::charrootdyn_getNipPlaneStatus(p2 + 4048, p2, p1, fr, xd, nd, 0x10d81e0u);
    slot::GetGeometryPointerPosition(fr + 32, p1, fr, xd, nd, 0x10d81f0u);
    tick(8);
    GetCollisionDBCurrentPointOnLastPlane(fr, p1, fr + 32, fr);
    const float x3 = at<float>(fr + 36);
    const float x4 = at<float>(fr + 40);
    const float x5 = at<float>(fr + 44);
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    at<float>(fr + 16) = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr)));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = x5;
    const float x8 = at<float>(fr + 20);
    const float x9 = at<float>(fr + 24);
    const float x10 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x2);
    at<float>(fr + 20) = vumul(fin(x8), x2);
    at<float>(fr + 24) = vumul(fin(x9), x2);
    at<float>(fr + 28) = x10;
    const float x11 = at<float>(fr + 20);
    const float x12 = at<float>(fr + 24);
    const float x13 = at<float>(fr + 28);
    const float x14 = at<float>(p2 + 52);
    const float x15 = at<float>(p2 + 56);
    at<float>(p2 + 1344) = vusub(fin(at<float>(fr + 16)), fin(at<float>(p2 + 48)));
    at<float>(p2 + 1348) = vusub(fin(x11), fin(x14));
    at<float>(p2 + 1352) = vusub(fin(x12), fin(x15));
    at<float>(p2 + 1356) = x13;
    at<int8_t>(p2 + 861) = 1;
    slot::ParentLayoutObj(n1, p1, fr, xd, nd, 0x10d8254u);
    tick(8);
    const int32_t n2 = GetGeometryPointerSurfacePlane(p1, fr);
    slot::GetGeometryPointerSurfaceAttribute(fr + 96, p1, fr, xd, nd, 0x10d826cu);
    const uint64_t w1 = at<uint64_t>(fr + 96);
    at<uint64_t>(p2 + 1688) = w1;
    at<uint64_t>(p2 + 1680) = w1;
    tick(8);
    const float x16 = GetPlaneSlopeDegree(n2, fr);
    const uint32_t p3 = at<int32_t>(p2 + 316);
    at<float>(p2 + 1716) = x16;
    q128 q2 = at<q128>(n2);
    at<q128>(p2 + 1696) = q2;
    vu.hset(2, q2.hi);
    tick(8);
    GetPlaneZTopYPlaneCoordQuaternion(fr + 48, n2, fr, xd);
    const float x17 = fin(at<float>(p3));
    const float x18 = fin(at<float>(p3 + 4));
    const float x19 = fin(at<float>(p3 + 8));
    const float x20 = fin(at<float>(p3 + 12));
    const float x21 = vuadd(1.0f, 1.0f);
    at<float>(fr + 64) = vumul(vusub(vumul(x19, x17), vumul(x20, x18)), x21);
    at<float>(fr + 68) = vumul(vuadd(vumul(x19, x18), vumul(x17, x20)), x21);
    at<float>(fr + 72) = vuadd(vumul(vusub(vusub(0.0f, vumul(x17, x17)), vumul(x18, x18)), x21), 1.0f);
    at<float>(fr + 76) = vusub(1.0f, 1.0f);
    tick(8);
    float x22{};
    GetTurnYAngleFromGlobalDir(fr + 48, fr + 64, fr, x22);
    at<float>(p2 + 1724) = x22;
    tick(8);
    SetLayoutClassRootQuaternion(p2, at<int32_t>(p2 + 316), fr);
    tick(8);
    charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate(fr + 80, p1, at<int32_t>(p2 + 308), fr);
    at<float>(p2 + 2688) = at<float>(fr + 80);
    at<float>(p2 + 2692) = at<float>(fr + 84);
    at<float>(p2 + 2696) = at<float>(fr + 88);
}

// manager_sub_010D8DA8 (0x10d8da8)
uint64_t manager_sub_010D8DA8(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 272;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d8dc8u);
    int32_t n2 = at<int32_t>(p1 + 292);
    if (n2 != 0)
    {
        const int32_t n3 = GetGeometryPointerSurfacePlane(p1 + 192, fr);
        const uint32_t p2 = at<int32_t>(p1 + 316);
        const float x3 = fin(at<float>(p2));
        const float x4 = fin(at<float>(p2 + 4));
        const float x5 = fin(at<float>(p2 + 8));
        const float x6 = fin(at<float>(p2 + 12));
        const float x7 = vuadd(1.0f, 1.0f);
        at<float>(fr + 16) = vumul(vuadd(vumul(x4, x3), vumul(x6, x5)), x7);
        at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x5, x5)), x7), 1.0f);
        at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x5, x4)), vumul(x3, x6)), x7);
        at<float>(fr + 28) = vusub(1.0f, 1.0f);
        const float x8 = fin(at<float>(p2));
        const float x9 = fin(at<float>(p2 + 4));
        const float x10 = fin(at<float>(p2 + 8));
        const float x11 = fin(at<float>(p2 + 12));
        const float x12 = vumul(x8, x11);
        const float x13 = vuadd(1.0f, 1.0f);
        at<float>(fr + 32) = vumul(vusub(vumul(x10, x8), vumul(x11, x9)), x13);
        at<float>(fr + 36) = vumul(vuadd(vumul(x10, x9), x12), x13);
        at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x8, x8)), vumul(x9, x9)), x13), 1.0f);
        at<float>(fr + 44) = vusub(1.0f, 1.0f);
        vu.set(31, x12);
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 48, n3, fr + 16, fr + 32, fr, xd, nd, 0x10d8e74u);
        const float x14 = fin(at<float>(fr + 48));
        const float x15 = fin(at<float>(fr + 52));
        const float x16 = fin(at<float>(fr + 56));
        const float x17 = fin(at<float>(fr + 60));
        const float x18 = fin(at<float>(p2));
        const float x19 = fin(at<float>(p2 + 4));
        const float x20 = fin(at<float>(p2 + 8));
        const float x21 = fin(at<float>(p2 + 12));
        at<float>(fr) = vuadd(vuadd(vumul(x18, x17), vumul(x14, x21)), vusub(vumul(x19, x16), vumul(x15, x20)));
        at<float>(fr + 4) = vuadd(vuadd(vumul(x19, x17), vumul(x15, x21)), vusub(vumul(x20, x14), vumul(x16, x18)));
        at<float>(fr + 8) = vuadd(vuadd(vumul(x20, x17), vumul(x16, x21)), vusub(vumul(x18, x15), vumul(x14, x19)));
        at<float>(fr + 12) = vusub(vumul(x17, x21), vuadd(vuadd(vumul(x14, x18), vumul(x15, x19)), vumul(x16, x20)));
        const float x22 = fin(at<float>(fr));
        const float x23 = fin(at<float>(fr + 4));
        const float x24 = fin(at<float>(fr + 8));
        const float x25 = fin(at<float>(fr + 12));
        const float x26 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x22, x22), vumul(x23, x23)), vumul(x24, x24)), vumul(x25, x25)));
        at<float>(fr) = vumul(x22, x26);
        at<float>(fr + 4) = vumul(x23, x26);
        at<float>(fr + 8) = vumul(x24, x26);
        at<float>(fr + 12) = vumul(x25, x26);
        q128 q1 = at<q128>(at<int32_t>(p1 + 308));
        at<q128>(fr + 64) = q1;
        vu.hset(2, q1.hi);
        slot::GetGeometryPointerPosition(fr + 80, p1 + 192, fr, xd, nd, 0x10d8ef4u);
        const float x27 = vuadd(0.0f, 1.0f);
        const float x28 = vuadd(0.0f, 1.0f);
        const float x29 = vuadd(0.0f, 1.0f);
        const float x30 = fin(at<float>(fr + 12));
        const float x31 = vumul(fin(at<float>(fr + 4)), x29);
        const float x32 = vumul(fin(at<float>(fr + 8)), x27);
        const float x33 = vumul(fin(at<float>(fr)), x28);
        const float x34 = vuadd(x31, vumul(0.0f, 0.0f));
        const float x35 = vuadd(x32, vumul(0.0f, 0.0f));
        const float x36 = vuadd(x33, vumul(0.0f, 0.0f));
        const float x37 = vuadd(x31, vumul(x34, x27));
        const float x38 = vuadd(x32, vumul(x35, x28));
        const float x39 = vuadd(x33, vumul(x36, x29));
        const float x40 = vumul(x34, x37);
        const float x41 = vumul(x35, x38);
        const float x42 = vumul(x36, x39);
        const float x43 = vumul(x35, x39);
        const float x44 = vumul(x36, x37);
        const float x45 = vumul(x34, x38);
        at<float>(fr + 96) = vusub(x27, vuadd(vumul(x41, x29), vumul(x40, x27)));
        at<float>(fr + 100) = vusub(x44, vumul(x38, x30));
        at<float>(fr + 104) = vuadd(vumul(vuadd(x43, vumul(x37, x30)), x28), vumul(0.0f, 0.0f));
        at<float>(fr + 108) = 0.0f;
        at<float>(fr + 112) = vuadd(vumul(vuadd(x44, vumul(x38, x30)), x29), vumul(0.0f, 0.0f));
        at<float>(fr + 116) = vusub(x28, vuadd(vumul(x42, x27), vumul(x41, x28)));
        at<float>(fr + 120) = vusub(x45, vumul(x39, x30));
        at<float>(fr + 124) = 0.0f;
        at<float>(fr + 128) = vusub(x43, vumul(x37, x30));
        at<float>(fr + 132) = vuadd(vumul(vuadd(x45, vumul(x39, x30)), x27), vumul(0.0f, 0.0f));
        at<float>(fr + 136) = vusub(x29, vuadd(vumul(x40, x28), vumul(x42, x29)));
        at<float>(fr + 140) = 0.0f;
        const float x46 = at<float>(fr + 84);
        const float x47 = at<float>(fr + 88);
        at<float>(fr + 144) = at<float>(fr + 80);
        at<float>(fr + 148) = x46;
        at<float>(fr + 152) = x47;
        at<float>(fr + 156) = 1.0f;
        const float x48 = vusub(0.0f, 1.0f);
        const float x49 = vumul(fin(at<float>(fr + 144)), x48);
        const float x50 = vumul(fin(at<float>(fr + 148)), x48);
        const float x51 = vumul(fin(at<float>(fr + 152)), x48);
        const float x52 = vusub(x2, x2);
        q128 q2 = at<q128>(fr + 96);
        q128 q3 = at<q128>(fr + 112);
        q128 q4 = at<q128>(fr + 128);
        const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
        const uint64_t w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
        const uint64_t w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
        const uint64_t w6 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
        const uint64_t w7 = q4.lo >> 32 | w1 >> 32 << 32;
        const uint64_t w8 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
        const uint64_t w9 = q4.hi >> 32 | w2 >> 32 << 32;
        const float x53 = asfloat((uint32_t)w3);
        const float x54 = asfloat((uint32_t)(w3 >> 32));
        const float x55 = asfloat((uint32_t)w6);
        const float x56 = asfloat((uint32_t)(w6 >> 32));
        const float x57 = asfloat((uint32_t)w4);
        const float x58 = asfloat((uint32_t)(w4 >> 32));
        const float x59 = asfloat((uint32_t)w7);
        const float x60 = asfloat((uint32_t)(w7 >> 32));
        const float x61 = asfloat((uint32_t)w5);
        const float x62 = asfloat((uint32_t)(w5 >> 32));
        const float x63 = asfloat((uint32_t)w8);
        const float x64 = asfloat((uint32_t)(w8 >> 32));
        const float x65 = vuadd(vuadd(vuadd(vumul(fin(x56), x49), vumul(fin(x60), x50)), vumul(fin(x64), x51)), vumul(1.0f, x52));
        at<float>(fr + 160) = x53;
        at<float>(fr + 164) = x54;
        at<float>(fr + 168) = x55;
        at<float>(fr + 172) = x56;
        at<float>(fr + 176) = x57;
        at<float>(fr + 180) = x58;
        at<float>(fr + 184) = x59;
        at<float>(fr + 188) = x60;
        at<float>(fr + 192) = x61;
        at<float>(fr + 196) = x62;
        at<float>(fr + 200) = x63;
        at<float>(fr + 204) = x64;
        at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(x53), x49), vumul(fin(x57), x50)), vumul(fin(x61), x51)), vumul(0.0f, x52));
        at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x54), x49), vumul(fin(x58), x50)), vumul(fin(x62), x51)), vumul(0.0f, x52));
        at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x55), x49), vumul(fin(x59), x50)), vumul(fin(x63), x51)), vumul(0.0f, x52));
        at<float>(fr + 220) = vuadd(vusub(x65, x65), 1.0f);
        const float x66 = fin(at<float>(fr + 64));
        const float x67 = fin(at<float>(fr + 68));
        const float x68 = fin(at<float>(fr + 72));
        const float x69 = fin(at<float>(fr + 76));
        const float x70 = at<float>(fr + 164);
        const float x71 = at<float>(fr + 168);
        const float x72 = at<float>(fr + 172);
        const float x73 = at<float>(fr + 180);
        const float x74 = at<float>(fr + 184);
        const float x75 = at<float>(fr + 188);
        const float x76 = at<float>(fr + 196);
        const float x77 = at<float>(fr + 200);
        const float x78 = at<float>(fr + 204);
        const float x79 = at<float>(fr + 212);
        const float x80 = at<float>(fr + 216);
        const float x81 = at<float>(fr + 220);
        at<float>(p1 + 1744) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 160)), x66), vumul(fin(at<float>(fr + 176)), x67)), vumul(fin(at<float>(fr + 192)), x68)), vumul(fin(at<float>(fr + 208)), x69));
        at<float>(p1 + 1748) = vuadd(vuadd(vuadd(vumul(fin(x70), x66), vumul(fin(x73), x67)), vumul(fin(x76), x68)), vumul(fin(x79), x69));
        at<float>(p1 + 1752) = vuadd(vuadd(vuadd(vumul(fin(x71), x66), vumul(fin(x74), x67)), vumul(fin(x77), x68)), vumul(fin(x80), x69));
        at<float>(p1 + 1756) = vuadd(vuadd(vuadd(vumul(fin(x72), x66), vumul(fin(x75), x67)), vumul(fin(x78), x68)), vumul(fin(x81), x69));
        q128 q5 = at<q128>(p1 + 1744);
        at<q128>(fr + 64) = q5;
        at<int32_t>(p1 + 1744) = 0;
        at<int32_t>(p1 + 1756) = 0;
        at<int32_t>(p1 + 1752) = 0;
        at<int32_t>(fr + 76) = 0;
        at<int32_t>(fr + 68) = 0;
        const float x82 = fin(at<float>(fr + 64));
        const float x83 = fin(at<float>(fr + 68));
        const float x84 = fin(at<float>(fr + 72));
        const float x85 = fin(at<float>(fr + 76));
        const float x86 = at<float>(fr + 100);
        const float x87 = at<float>(fr + 104);
        const float x88 = at<float>(fr + 108);
        const float x89 = at<float>(fr + 116);
        const float x90 = at<float>(fr + 120);
        const float x91 = at<float>(fr + 124);
        const float x92 = at<float>(fr + 132);
        const float x93 = at<float>(fr + 136);
        const float x94 = at<float>(fr + 140);
        const float x95 = at<float>(fr + 148);
        const float x96 = at<float>(fr + 152);
        const float x97 = at<float>(fr + 156);
        at<float>(p1 + 1760) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x82), vumul(fin(at<float>(fr + 112)), x83)), vumul(fin(at<float>(fr + 128)), x84)), vumul(fin(at<float>(fr + 144)), x85));
        at<float>(p1 + 1764) = vuadd(vuadd(vuadd(vumul(fin(x86), x82), vumul(fin(x89), x83)), vumul(fin(x92), x84)), vumul(fin(x95), x85));
        at<float>(p1 + 1768) = vuadd(vuadd(vuadd(vumul(fin(x87), x82), vumul(fin(x90), x83)), vumul(fin(x93), x84)), vumul(fin(x96), x85));
        at<float>(p1 + 1772) = vuadd(vuadd(vuadd(vumul(fin(x88), x82), vumul(fin(x91), x83)), vumul(fin(x94), x84)), vumul(fin(x97), x85));
        at<int32_t>(p1 + 1764) = 0;
        vu.hset(2, q5.hi);
        vu.hset(8, w6);
        vu.hset(9, w7);
        vu.hset(10, w8);
        vu.hset(11, w9);
        vu.hset(12, w4);
        vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
        vu.hset(14, w7);
        vu.hset(15, w9);
        SetLayoutClassRootQuaternion(p1, fr, fr);
        n2 = at<int32_t>(p1 + 292);
    }
    at<int8_t>(p1 + 2599) = 1;
    if (n2 == 0)
        return 1ull;
    slot::GetGeometryPointerPosition(at<int32_t>(p1 + 412) + 32, p1 + 192, fr, xd, nd, 0x10d9094u);
    return slot::GetGeometryPointerQuaternion(p1 + 2560, p1 + 192, fr, xd, nd, 0x10d90a0u);
}

// manager_sub_010D90C0 (0x10d90c0)
uint64_t manager_sub_010D90C0(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 240;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d90dcu);
    int32_t n2 = at<int32_t>(p1 + 292);
    if (n2 != 0)
    {
        const uint32_t p2 = at<int32_t>(p1 + 316);
        const float x3 = fin(at<float>(p2));
        const float x4 = fin(at<float>(p2 + 4));
        const float x5 = fin(at<float>(p2 + 8));
        const float x6 = fin(at<float>(p2 + 12));
        const float x7 = vuadd(1.0f, 1.0f);
        at<float>(fr + 16) = vumul(vuadd(vumul(x4, x3), vumul(x6, x5)), x7);
        at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x5, x5)), x7), 1.0f);
        at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x5, x4)), vumul(x3, x6)), x7);
        at<float>(fr + 28) = vusub(1.0f, 1.0f);
        const float x8 = fin(at<float>(p2));
        const float x9 = fin(at<float>(p2 + 4));
        const float x10 = fin(at<float>(p2 + 8));
        const float x11 = fin(at<float>(p2 + 12));
        const float x12 = vumul(x8, x11);
        const float x13 = vuadd(1.0f, 1.0f);
        at<float>(fr + 32) = vumul(vusub(vumul(x10, x8), vumul(x11, x9)), x13);
        at<float>(fr + 36) = vumul(vuadd(vumul(x10, x9), x12), x13);
        at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x8, x8)), vumul(x9, x9)), x13), 1.0f);
        at<float>(fr + 44) = vusub(1.0f, 1.0f);
        vu.set(31, x12);
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 48, g::a_001e0fb0, fr + 16, fr + 32, fr, xd, nd, 0x10d917cu);
        const float x14 = fin(at<float>(fr + 48));
        const float x15 = fin(at<float>(fr + 52));
        const float x16 = fin(at<float>(fr + 56));
        const float x17 = fin(at<float>(fr + 60));
        const float x18 = fin(at<float>(p2));
        const float x19 = fin(at<float>(p2 + 4));
        const float x20 = fin(at<float>(p2 + 8));
        const float x21 = fin(at<float>(p2 + 12));
        at<float>(fr) = vuadd(vuadd(vumul(x18, x17), vumul(x14, x21)), vusub(vumul(x19, x16), vumul(x15, x20)));
        at<float>(fr + 4) = vuadd(vuadd(vumul(x19, x17), vumul(x15, x21)), vusub(vumul(x20, x14), vumul(x16, x18)));
        at<float>(fr + 8) = vuadd(vuadd(vumul(x20, x17), vumul(x16, x21)), vusub(vumul(x18, x15), vumul(x14, x19)));
        at<float>(fr + 12) = vusub(vumul(x17, x21), vuadd(vuadd(vumul(x14, x18), vumul(x15, x19)), vumul(x16, x20)));
        const float x22 = fin(at<float>(fr));
        const float x23 = fin(at<float>(fr + 4));
        const float x24 = fin(at<float>(fr + 8));
        const float x25 = fin(at<float>(fr + 12));
        const float x26 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x22, x22), vumul(x23, x23)), vumul(x24, x24)), vumul(x25, x25)));
        at<float>(fr) = vumul(x22, x26);
        at<float>(fr + 4) = vumul(x23, x26);
        at<float>(fr + 8) = vumul(x24, x26);
        at<float>(fr + 12) = vumul(x25, x26);
        const uint32_t p3 = at<int32_t>(p1 + 308);
        slot::GetGeometryPointerPosition(fr + 128, p1 + 192, fr, xd, nd, 0x10d91ecu);
        const float x27 = vuadd(0.0f, 1.0f);
        const float x28 = vuadd(0.0f, 1.0f);
        const float x29 = vuadd(0.0f, 1.0f);
        const float x30 = fin(at<float>(fr + 12));
        const float x31 = vumul(fin(at<float>(fr + 4)), x29);
        const float x32 = vumul(fin(at<float>(fr + 8)), x27);
        const float x33 = vumul(fin(at<float>(fr)), x28);
        const float x34 = vuadd(x31, vumul(0.0f, 0.0f));
        const float x35 = vuadd(x32, vumul(0.0f, 0.0f));
        const float x36 = vuadd(x33, vumul(0.0f, 0.0f));
        const float x37 = vuadd(x31, vumul(x34, x27));
        const float x38 = vuadd(x32, vumul(x35, x28));
        const float x39 = vuadd(x33, vumul(x36, x29));
        const float x40 = vumul(x34, x37);
        const float x41 = vumul(x35, x38);
        const float x42 = vumul(x36, x39);
        const float x43 = vumul(x35, x39);
        const float x44 = vumul(x36, x37);
        const float x45 = vumul(x34, x38);
        at<float>(fr + 64) = vusub(x27, vuadd(vumul(x41, x29), vumul(x40, x27)));
        at<float>(fr + 68) = vusub(x44, vumul(x38, x30));
        at<float>(fr + 72) = vuadd(vumul(vuadd(x43, vumul(x37, x30)), x28), vumul(0.0f, 0.0f));
        at<float>(fr + 76) = 0.0f;
        at<float>(fr + 80) = vuadd(vumul(vuadd(x44, vumul(x38, x30)), x29), vumul(0.0f, 0.0f));
        at<float>(fr + 84) = vusub(x28, vuadd(vumul(x42, x27), vumul(x41, x28)));
        at<float>(fr + 88) = vusub(x45, vumul(x39, x30));
        at<float>(fr + 92) = 0.0f;
        at<float>(fr + 96) = vusub(x43, vumul(x37, x30));
        at<float>(fr + 100) = vuadd(vumul(vuadd(x45, vumul(x39, x30)), x27), vumul(0.0f, 0.0f));
        at<float>(fr + 104) = vusub(x29, vuadd(vumul(x40, x28), vumul(x42, x29)));
        at<float>(fr + 108) = 0.0f;
        const float x46 = at<float>(fr + 132);
        const float x47 = at<float>(fr + 136);
        at<float>(fr + 112) = at<float>(fr + 128);
        at<float>(fr + 116) = x46;
        at<float>(fr + 120) = x47;
        at<float>(fr + 124) = 1.0f;
        const float x48 = vusub(0.0f, 1.0f);
        const float x49 = vumul(fin(at<float>(fr + 112)), x48);
        const float x50 = vumul(fin(at<float>(fr + 116)), x48);
        const float x51 = vumul(fin(at<float>(fr + 120)), x48);
        const float x52 = vusub(x2, x2);
        q128 q1 = at<q128>(fr + 64);
        q128 q2 = at<q128>(fr + 80);
        q128 q3 = at<q128>(fr + 96);
        const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
        const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
        const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
        const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
        const float x53 = asfloat((uint32_t)w3);
        const float x54 = asfloat((uint32_t)(w3 >> 32));
        const float x55 = asfloat((uint32_t)w6);
        const float x56 = asfloat((uint32_t)(w6 >> 32));
        const float x57 = asfloat((uint32_t)w4);
        const float x58 = asfloat((uint32_t)(w4 >> 32));
        const float x59 = asfloat((uint32_t)w7);
        const float x60 = asfloat((uint32_t)(w7 >> 32));
        const float x61 = asfloat((uint32_t)w5);
        const float x62 = asfloat((uint32_t)(w5 >> 32));
        const float x63 = asfloat((uint32_t)w8);
        const float x64 = asfloat((uint32_t)(w8 >> 32));
        const float x65 = vuadd(vuadd(vuadd(vumul(fin(x56), x49), vumul(fin(x60), x50)), vumul(fin(x64), x51)), vumul(1.0f, x52));
        at<float>(fr + 144) = x53;
        at<float>(fr + 148) = x54;
        at<float>(fr + 152) = x55;
        at<float>(fr + 156) = x56;
        at<float>(fr + 160) = x57;
        at<float>(fr + 164) = x58;
        at<float>(fr + 168) = x59;
        at<float>(fr + 172) = x60;
        at<float>(fr + 176) = x61;
        at<float>(fr + 180) = x62;
        at<float>(fr + 184) = x63;
        at<float>(fr + 188) = x64;
        at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(x53), x49), vumul(fin(x57), x50)), vumul(fin(x61), x51)), vumul(0.0f, x52));
        at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x54), x49), vumul(fin(x58), x50)), vumul(fin(x62), x51)), vumul(0.0f, x52));
        at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x55), x49), vumul(fin(x59), x50)), vumul(fin(x63), x51)), vumul(0.0f, x52));
        at<float>(fr + 204) = vuadd(vusub(x65, x65), 1.0f);
        const float x66 = fin(at<float>(p3));
        const float x67 = fin(at<float>(p3 + 4));
        const float x68 = fin(at<float>(p3 + 8));
        const float x69 = fin(at<float>(p3 + 12));
        const float x70 = at<float>(fr + 148);
        const float x71 = at<float>(fr + 152);
        const float x72 = at<float>(fr + 156);
        const float x73 = at<float>(fr + 164);
        const float x74 = at<float>(fr + 168);
        const float x75 = at<float>(fr + 172);
        const float x76 = at<float>(fr + 180);
        const float x77 = at<float>(fr + 184);
        const float x78 = at<float>(fr + 188);
        const float x79 = at<float>(fr + 196);
        const float x80 = at<float>(fr + 200);
        const float x81 = at<float>(fr + 204);
        at<float>(p1 + 1744) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x66), vumul(fin(at<float>(fr + 160)), x67)), vumul(fin(at<float>(fr + 176)), x68)), vumul(fin(at<float>(fr + 192)), x69));
        at<float>(p1 + 1748) = vuadd(vuadd(vuadd(vumul(fin(x70), x66), vumul(fin(x73), x67)), vumul(fin(x76), x68)), vumul(fin(x79), x69));
        at<float>(p1 + 1752) = vuadd(vuadd(vuadd(vumul(fin(x71), x66), vumul(fin(x74), x67)), vumul(fin(x77), x68)), vumul(fin(x80), x69));
        at<float>(p1 + 1756) = vuadd(vuadd(vuadd(vumul(fin(x72), x66), vumul(fin(x75), x67)), vumul(fin(x78), x68)), vumul(fin(x81), x69));
        vu.hset(8, w6);
        vu.hset(9, w7);
        vu.hset(10, w8);
        vu.hset(11, w9);
        vu.hset(12, w4);
        vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
        vu.hset(14, w7);
        vu.hset(15, w9);
        SetLayoutClassRootQuaternion(p1, fr, fr);
        n2 = at<int32_t>(p1 + 292);
    }
    at<int8_t>(p1 + 2599) = 1;
    if (n2 == 0)
        return 1ull;
    slot::GetGeometryPointerPosition(at<int32_t>(p1 + 412) + 32, p1 + 192, fr, xd, nd, 0x10d9344u);
    return slot::GetGeometryPointerQuaternion(p1 + 2560, p1 + 192, fr, xd, nd, 0x10d9350u);
}

// charrootdyn_parentHColGp (0x10d9368)
int32_t charrootdyn_parentHColGp(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 256;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d9388u);
    const int32_t n2 = at<int32_t>(p1 + 4028);
    if (n2 == 0)
        return n2;
    slot::ParentLayoutObj(n1, p1 + 3952, fr, xd, nd, 0x10d93a8u);
    const int32_t n3 = GetGeometryPointerSurfacePlane(p1 + 192, fr);
    const uint32_t p2 = at<int32_t>(p1 + 316);
    const float x3 = fin(at<float>(p2));
    const float x4 = fin(at<float>(p2 + 4));
    const float x5 = fin(at<float>(p2 + 8));
    const float x6 = fin(at<float>(p2 + 12));
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vuadd(vumul(x4, x3), vumul(x6, x5)), x7);
    at<float>(fr + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x5, x5)), x7), 1.0f);
    at<float>(fr + 8) = vumul(vusub(vuadd(0.0f, vumul(x5, x4)), vumul(x3, x6)), x7);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    const float x8 = fin(at<float>(p2));
    const float x9 = fin(at<float>(p2 + 4));
    const float x10 = fin(at<float>(p2 + 8));
    const float x11 = fin(at<float>(p2 + 12));
    const float x12 = vumul(x8, x11);
    const float x13 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x10, x8), vumul(x11, x9)), x13);
    at<float>(fr + 20) = vumul(vuadd(vumul(x10, x9), x12), x13);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x8, x8)), vumul(x9, x9)), x13), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(31, x12);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, n3, fr, fr + 16, fr, xd, nd, 0x10d943cu);
    const float x14 = fin(at<float>(fr + 32));
    const float x15 = fin(at<float>(fr + 36));
    const float x16 = fin(at<float>(fr + 40));
    const float x17 = fin(at<float>(fr + 44));
    const float x18 = fin(at<float>(p2));
    const float x19 = fin(at<float>(p2 + 4));
    const float x20 = fin(at<float>(p2 + 8));
    const float x21 = fin(at<float>(p2 + 12));
    at<float>(p2) = vuadd(vuadd(vumul(x18, x17), vumul(x14, x21)), vusub(vumul(x19, x16), vumul(x15, x20)));
    at<float>(p2 + 4) = vuadd(vuadd(vumul(x19, x17), vumul(x15, x21)), vusub(vumul(x20, x14), vumul(x16, x18)));
    at<float>(p2 + 8) = vuadd(vuadd(vumul(x20, x17), vumul(x16, x21)), vusub(vumul(x18, x15), vumul(x14, x19)));
    at<float>(p2 + 12) = vusub(vumul(x17, x21), vuadd(vuadd(vumul(x14, x18), vumul(x15, x19)), vumul(x16, x20)));
    const float x22 = fin(at<float>(p2));
    const float x23 = fin(at<float>(p2 + 4));
    const float x24 = fin(at<float>(p2 + 8));
    const float x25 = fin(at<float>(p2 + 12));
    const float x26 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x22, x22), vumul(x23, x23)), vumul(x24, x24)), vumul(x25, x25)));
    at<float>(p2) = vumul(x22, x26);
    at<float>(p2 + 4) = vumul(x23, x26);
    at<float>(p2 + 8) = vumul(x24, x26);
    at<float>(p2 + 12) = vumul(x25, x26);
    const uint32_t p3 = at<int32_t>(p1 + 316);
    q128 q1 = at<q128>(at<int32_t>(p1 + 308));
    at<q128>(fr + 48) = q1;
    vu.hset(2, q1.hi);
    slot::GetGeometryPointerPosition(fr + 64, p1 + 192, fr, xd, nd, 0x10d94bcu);
    const float x27 = vuadd(0.0f, 1.0f);
    const float x28 = vuadd(0.0f, 1.0f);
    const float x29 = vuadd(0.0f, 1.0f);
    const float x30 = fin(at<float>(p3 + 12));
    const float x31 = vumul(fin(at<float>(p3 + 4)), x29);
    const float x32 = vumul(fin(at<float>(p3 + 8)), x27);
    const float x33 = vumul(fin(at<float>(p3)), x28);
    const float x34 = vuadd(x31, vumul(0.0f, 0.0f));
    const float x35 = vuadd(x32, vumul(0.0f, 0.0f));
    const float x36 = vuadd(x33, vumul(0.0f, 0.0f));
    const float x37 = vuadd(x31, vumul(x34, x27));
    const float x38 = vuadd(x32, vumul(x35, x28));
    const float x39 = vuadd(x33, vumul(x36, x29));
    const float x40 = vumul(x34, x37);
    const float x41 = vumul(x35, x38);
    const float x42 = vumul(x36, x39);
    const float x43 = vumul(x35, x39);
    const float x44 = vumul(x36, x37);
    const float x45 = vumul(x34, x38);
    at<float>(fr + 80) = vusub(x27, vuadd(vumul(x41, x29), vumul(x40, x27)));
    at<float>(fr + 84) = vusub(x44, vumul(x38, x30));
    at<float>(fr + 88) = vuadd(vumul(vuadd(x43, vumul(x37, x30)), x28), vumul(0.0f, 0.0f));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vuadd(vumul(vuadd(x44, vumul(x38, x30)), x29), vumul(0.0f, 0.0f));
    at<float>(fr + 100) = vusub(x28, vuadd(vumul(x42, x27), vumul(x41, x28)));
    at<float>(fr + 104) = vusub(x45, vumul(x39, x30));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = vusub(x43, vumul(x37, x30));
    at<float>(fr + 116) = vuadd(vumul(vuadd(x45, vumul(x39, x30)), x27), vumul(0.0f, 0.0f));
    at<float>(fr + 120) = vusub(x29, vuadd(vumul(x40, x28), vumul(x42, x29)));
    at<float>(fr + 124) = 0.0f;
    const float x46 = at<float>(fr + 68);
    const float x47 = at<float>(fr + 72);
    at<float>(fr + 128) = at<float>(fr + 64);
    at<float>(fr + 132) = x46;
    at<float>(fr + 136) = x47;
    at<float>(fr + 140) = 1.0f;
    const float x48 = vusub(0.0f, 1.0f);
    const float x49 = vumul(fin(at<float>(fr + 128)), x48);
    const float x50 = vumul(fin(at<float>(fr + 132)), x48);
    const float x51 = vumul(fin(at<float>(fr + 136)), x48);
    const float x52 = vusub(x2, x2);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    q128 q4 = at<q128>(fr + 112);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    const uint64_t w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
    const uint64_t w7 = q4.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
    const uint64_t w9 = q4.hi >> 32 | w2 >> 32 << 32;
    const float x53 = asfloat((uint32_t)w3);
    const float x54 = asfloat((uint32_t)(w3 >> 32));
    const float x55 = asfloat((uint32_t)w6);
    const float x56 = asfloat((uint32_t)(w6 >> 32));
    const float x57 = asfloat((uint32_t)w4);
    const float x58 = asfloat((uint32_t)(w4 >> 32));
    const float x59 = asfloat((uint32_t)w7);
    const float x60 = asfloat((uint32_t)(w7 >> 32));
    const float x61 = asfloat((uint32_t)w5);
    const float x62 = asfloat((uint32_t)(w5 >> 32));
    const float x63 = asfloat((uint32_t)w8);
    const float x64 = asfloat((uint32_t)(w8 >> 32));
    const float x65 = vuadd(vuadd(vuadd(vumul(fin(x56), x49), vumul(fin(x60), x50)), vumul(fin(x64), x51)), vumul(1.0f, x52));
    at<float>(fr + 144) = x53;
    at<float>(fr + 148) = x54;
    at<float>(fr + 152) = x55;
    at<float>(fr + 156) = x56;
    at<float>(fr + 160) = x57;
    at<float>(fr + 164) = x58;
    at<float>(fr + 168) = x59;
    at<float>(fr + 172) = x60;
    at<float>(fr + 176) = x61;
    at<float>(fr + 180) = x62;
    at<float>(fr + 184) = x63;
    at<float>(fr + 188) = x64;
    at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(x53), x49), vumul(fin(x57), x50)), vumul(fin(x61), x51)), vumul(0.0f, x52));
    at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x54), x49), vumul(fin(x58), x50)), vumul(fin(x62), x51)), vumul(0.0f, x52));
    at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x55), x49), vumul(fin(x59), x50)), vumul(fin(x63), x51)), vumul(0.0f, x52));
    at<float>(fr + 204) = vuadd(vusub(x65, x65), 1.0f);
    const float x66 = fin(at<float>(fr + 48));
    const float x67 = fin(at<float>(fr + 52));
    const float x68 = fin(at<float>(fr + 56));
    const float x69 = fin(at<float>(fr + 60));
    const float x70 = at<float>(fr + 148);
    const float x71 = at<float>(fr + 152);
    const float x72 = at<float>(fr + 156);
    const float x73 = at<float>(fr + 164);
    const float x74 = at<float>(fr + 168);
    const float x75 = at<float>(fr + 172);
    const float x76 = at<float>(fr + 180);
    const float x77 = at<float>(fr + 184);
    const float x78 = at<float>(fr + 188);
    const float x79 = at<float>(fr + 196);
    const float x80 = at<float>(fr + 200);
    const float x81 = at<float>(fr + 204);
    at<float>(p1 + 1744) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x66), vumul(fin(at<float>(fr + 160)), x67)), vumul(fin(at<float>(fr + 176)), x68)), vumul(fin(at<float>(fr + 192)), x69));
    at<float>(p1 + 1748) = vuadd(vuadd(vuadd(vumul(fin(x70), x66), vumul(fin(x73), x67)), vumul(fin(x76), x68)), vumul(fin(x79), x69));
    at<float>(p1 + 1752) = vuadd(vuadd(vuadd(vumul(fin(x71), x66), vumul(fin(x74), x67)), vumul(fin(x77), x68)), vumul(fin(x80), x69));
    at<float>(p1 + 1756) = vuadd(vuadd(vuadd(vumul(fin(x72), x66), vumul(fin(x75), x67)), vumul(fin(x78), x68)), vumul(fin(x81), x69));
    q128 q5 = at<q128>(p1 + 1744);
    at<q128>(fr + 48) = q5;
    at<int32_t>(p1 + 1744) = 0;
    at<int32_t>(p1 + 1756) = 0;
    at<int32_t>(p1 + 1752) = 0;
    at<int32_t>(fr + 60) = 0;
    at<int32_t>(fr + 52) = 0;
    const float x82 = fin(at<float>(fr + 48));
    const float x83 = fin(at<float>(fr + 52));
    const float x84 = fin(at<float>(fr + 56));
    const float x85 = fin(at<float>(fr + 60));
    const float x86 = at<float>(fr + 84);
    const float x87 = at<float>(fr + 88);
    const float x88 = at<float>(fr + 92);
    const float x89 = at<float>(fr + 100);
    const float x90 = at<float>(fr + 104);
    const float x91 = at<float>(fr + 108);
    const float x92 = at<float>(fr + 116);
    const float x93 = at<float>(fr + 120);
    const float x94 = at<float>(fr + 124);
    const float x95 = at<float>(fr + 132);
    const float x96 = at<float>(fr + 136);
    const float x97 = at<float>(fr + 140);
    at<float>(p1 + 1760) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x82), vumul(fin(at<float>(fr + 96)), x83)), vumul(fin(at<float>(fr + 112)), x84)), vumul(fin(at<float>(fr + 128)), x85));
    at<float>(p1 + 1764) = vuadd(vuadd(vuadd(vumul(fin(x86), x82), vumul(fin(x89), x83)), vumul(fin(x92), x84)), vumul(fin(x95), x85));
    at<float>(p1 + 1768) = vuadd(vuadd(vuadd(vumul(fin(x87), x82), vumul(fin(x90), x83)), vumul(fin(x93), x84)), vumul(fin(x96), x85));
    at<float>(p1 + 1772) = vuadd(vuadd(vuadd(vumul(fin(x88), x82), vumul(fin(x91), x83)), vumul(fin(x94), x84)), vumul(fin(x97), x85));
    at<int32_t>(p1 + 1764) = 0;
    const int32_t n4 = at<int32_t>(p1 + 316);
    vu.hset(2, q5.hi);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    SetLayoutClassRootQuaternion(p1, n4, fr);
    return slot::UnlinkSecureParentInfo(p1 + 3952, fr, xd, nd, 0x10d9640u);
}

// ReparentCharacterObj (0x10db610)
int32_t ReparentCharacterObj(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10db628u);
    const int32_t n2 = at<int32_t>(p1 + 1080);
    float x1{};
    int32_t n6{}, n7{}, n8{};
    if (n2 != at<int32_t>(linked<0x10db628u, 0x10db630u>()))
    {
        if (n2 == at<int32_t>(linked<0x10db638u, 0x10db6e8u>()) || !(n2 != at<int32_t>(linked<0x10db6f0u, 0x10db6f4u>())))
        {
            slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10db708u);
            r_f0 = x1;
            return 0;
        }
        if (n2 != at<int32_t>(linked<0x10db6fcu, 0x10db710u>()))
        {
            slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10db808u);
            r_f0 = x1;
            return 0;
        }
        const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x10db724u);
        slot::GetGeometryPointerPosition(fr + 128, p2 + 192, fr, xd, nd, 0x10db734u);
        const int32_t n4 = at<int16_t>(p2 + 880);
        const int32_t n5 = at<int32_t>(p2 + 3640);
        const uint32_t p3 = at<int32_t>(p2 + 316);
        const float x2 = fin(at<float>(p3));
        const float x3 = fin(at<float>(p3 + 4));
        const float x4 = fin(at<float>(p3 + 8));
        const float x5 = fin(at<float>(p3 + 12));
        const float x6 = vuadd(1.0f, 1.0f);
        at<float>(fr + 144) = vumul(vuadd(vumul(x3, x2), vumul(x5, x4)), x6);
        at<float>(fr + 148) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x4, x4)), x6), 1.0f);
        at<float>(fr + 152) = vumul(vusub(vuadd(0.0f, vumul(x4, x3)), vumul(x2, x5)), x6);
        at<float>(fr + 156) = vusub(1.0f, 1.0f);
        const float x7 = at<float>(fr + 148);
        const float x8 = at<float>(fr + 152);
        const float x9 = at<float>(fr + 156);
        at<float>(fr + 144) = vumul(fin(at<float>(fr + 144)), 1.0f);
        at<float>(fr + 148) = vumul(fin(x7), 1.0f);
        at<float>(fr + 152) = vumul(fin(x8), 1.0f);
        at<float>(fr + 156) = x9;
        const float x10 = at<float>(fr + 132);
        const float x11 = at<float>(fr + 136);
        const float x12 = at<float>(fr + 140);
        const float x13 = at<float>(fr + 148);
        const float x14 = at<float>(fr + 152);
        at<float>(fr + 160) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(fr + 144)));
        at<float>(fr + 164) = vuadd(fin(x10), fin(x13));
        at<float>(fr + 168) = vuadd(fin(x11), fin(x14));
        at<float>(fr + 172) = x12;
        const float x15 = at<float>(fr + 132);
        const float x16 = at<float>(fr + 136);
        const float x17 = at<float>(fr + 140);
        const float x18 = at<float>(fr + 148);
        const float x19 = at<float>(fr + 152);
        at<float>(fr + 176) = vusub(fin(at<float>(fr + 128)), fin(at<float>(fr + 144)));
        at<float>(fr + 180) = vusub(fin(x15), fin(x18));
        at<float>(fr + 184) = vusub(fin(x16), fin(x19));
        at<float>(fr + 188) = x17;
        n6 = fr + 160;
        n7 = fr + 176;
        n8 = (n4 << 2) + n5;
    }
    else
    {
        const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x10db648u);
        const int32_t n9 = at<int16_t>(p4 + 880);
        const int32_t n10 = at<int32_t>(p4 + 3640);
        const uint32_t p5 = at<int32_t>(p4 + 316);
        const uint32_t p6 = at<int32_t>(p4 + 308);
        const float x20 = fin(at<float>(p5));
        const float x21 = fin(at<float>(p5 + 4));
        const float x22 = fin(at<float>(p5 + 8));
        const float x23 = fin(at<float>(p5 + 12));
        const float x24 = vuadd(1.0f, 1.0f);
        at<float>(fr + 80) = vumul(vuadd(vumul(x21, x20), vumul(x23, x22)), x24);
        at<float>(fr + 84) = vuadd(vumul(vusub(vusub(0.0f, vumul(x20, x20)), vumul(x22, x22)), x24), 1.0f);
        at<float>(fr + 88) = vumul(vusub(vuadd(0.0f, vumul(x22, x21)), vumul(x20, x23)), x24);
        at<float>(fr + 92) = vusub(1.0f, 1.0f);
        const float x25 = at<float>(fr + 84);
        const float x26 = at<float>(fr + 88);
        const float x27 = at<float>(fr + 92);
        at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), 1.0f);
        at<float>(fr + 84) = vumul(fin(x25), 1.0f);
        at<float>(fr + 88) = vumul(fin(x26), 1.0f);
        at<float>(fr + 92) = x27;
        const float x28 = at<float>(p6 + 4);
        const float x29 = at<float>(p6 + 8);
        const float x30 = at<float>(p6 + 12);
        const float x31 = at<float>(fr + 84);
        const float x32 = at<float>(fr + 88);
        at<float>(fr + 96) = vuadd(fin(at<float>(p6)), fin(at<float>(fr + 80)));
        at<float>(fr + 100) = vuadd(fin(x28), fin(x31));
        at<float>(fr + 104) = vuadd(fin(x29), fin(x32));
        at<float>(fr + 108) = x30;
        const float x33 = at<float>(p6 + 4);
        const float x34 = at<float>(p6 + 8);
        const float x35 = at<float>(p6 + 12);
        const float x36 = at<float>(fr + 84);
        const float x37 = at<float>(fr + 88);
        at<float>(fr + 112) = vusub(fin(at<float>(p6)), fin(at<float>(fr + 80)));
        at<float>(fr + 116) = vusub(fin(x33), fin(x36));
        at<float>(fr + 120) = vusub(fin(x34), fin(x37));
        at<float>(fr + 124) = x35;
        n6 = fr + 96;
        n7 = fr + 112;
        n8 = (n9 << 2) + n10;
    }
    const int32_t n11 = slot::ClipCollisionDirect(fr, n6, n7, n8, fr, xd, nd, 0x10db7d4u);
    if (n11 == 0)
    {
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10db7f8u);
        r_f0 = x1;
        return 0;
    }
    slot::ParentLayoutObj(n1, fr, fr, x1, nd, 0x10db7e8u);
    r_f0 = x1;
    return 1;
}

// charrootdyn_getCyclicCollisionDetectZYOneWay (0x10db820)
int32_t charrootdyn_getCyclicCollisionDetectZYOneWay(int32_t n1, gptr<S1518> p1, gptr<S1105> p2, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 208;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t p3{}, p4{}, p5{}, nd{};
    q128 q1{};
    x2 = fin(x1);
    x3 = x2 >= 0.0f ? -0.7853981f : 0.7853981f;
    at<int32_t>(fr + 16) = 0;
    x4 = fdiv(1.0f, (float)n2);
    n4 = (int16_t)toint(fdiv(x3 * 32768.0f, 3.1415925f));
    tick(8);
    iosGetTableSin(n4, x5);
    at<float>(fr + 20) = x2 * fin(x5);
    tick(8);
    iosGetTableCos(n4, x6);
    x7 = x2 * fin(x6);
    at<float>(fr + 28) = 1.0f;
    at<float>(fr + 24) = x7;
    x8 = fin(at<float>(fr + 16));
    x9 = fin(at<float>(fr + 20));
    x10 = fin(at<float>(fr + 24));
    x11 = fin(at<float>(fr + 28));
    x12 = p1->f32_0004;
    x13 = p1->f32_0008;
    x14 = vuadd(0.0f, 1.0f);
    x15 = vuadd(0.0f, 1.0f);
    x16 = vuadd(0.0f, 1.0f);
    x17 = fin(p2->f32_000c);
    x18 = vumul(fin(p2->f32_0004), x16);
    x19 = vumul(fin(p2->f32_0008), x14);
    x20 = vumul(fin(p2->f32_0000), x15);
    x21 = vuadd(x18, vumul(0.0f, 0.0f));
    x22 = vuadd(x19, vumul(0.0f, 0.0f));
    x23 = vuadd(x20, vumul(0.0f, 0.0f));
    x24 = vuadd(x18, vumul(x21, x14));
    x25 = vuadd(x19, vumul(x22, x15));
    x26 = vuadd(x20, vumul(x23, x16));
    x27 = vumul(x21, x24);
    x28 = vumul(x22, x25);
    x29 = vumul(x23, x26);
    x30 = vumul(x22, x26);
    x31 = vumul(x23, x24);
    x32 = vumul(x21, x25);
    p3 = fr;
    at<float>(p3) = vuadd(vuadd(vuadd(vumul(vusub(x14, vuadd(vumul(x28, x16), vumul(x27, x14))), x8), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x17)), x16), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x30, vumul(x24, x17)), x10)), vumul(fin(p1->f32_0000), x11));
    at<float>(p3 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x31, vumul(x25, x17)), x8), vumul(vusub(x15, vuadd(vumul(x29, x14), vumul(x28, x15))), x9)), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x17)), x14), vumul(0.0f, 0.0f)), x10)), vumul(fin(x12), x11));
    at<float>(p3 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x30, vumul(x24, x17)), x15), vumul(0.0f, 0.0f)), x8), vumul(vusub(x32, vumul(x26, x17)), x9)), vumul(vusub(x16, vuadd(vumul(x27, x15), vumul(x29, x16))), x10)), vumul(fin(x13), x11));
    at<float>(p3 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x11));
    if (n2 > 0)
    {
        n5 = 0;
        for (;;)
        {
            tick(32);
            x33 = (float)(n5 + 1) * 3.1415925f * x4 - 0.7853981f;
            if (x2 < 0.0f)
                x33 = -x33;
            at<int32_t>(fr + 48) = 0;
            n6 = (int16_t)toint(fdiv(x33 * 32768.0f, 3.1415925f));
            vu.hset(2, w1);
            tick(8);
            iosGetTableSin(n6, x34);
            at<float>(fr + 52) = x2 * fin(x34);
            tick(8);
            iosGetTableCos(n6, x35);
            at<float>(fr + 60) = 1.0f;
            at<float>(fr + 56) = x2 * fin(x35);
            p4 = fr + 48;
            x36 = fin(at<float>(p4));
            x37 = fin(at<float>(p4 + 4));
            x38 = fin(at<float>(p4 + 8));
            x39 = fin(at<float>(p4 + 12));
            x40 = p1->f32_0004;
            x41 = p1->f32_0008;
            x42 = vuadd(0.0f, 1.0f);
            x43 = vuadd(0.0f, 1.0f);
            x44 = vuadd(0.0f, 1.0f);
            x45 = fin(p2->f32_000c);
            x46 = vumul(fin(p2->f32_0004), x44);
            x47 = vumul(fin(p2->f32_0008), x42);
            x48 = vumul(fin(p2->f32_0000), x43);
            x49 = vuadd(x46, vumul(0.0f, 0.0f));
            x50 = vuadd(x47, vumul(0.0f, 0.0f));
            x51 = vuadd(x48, vumul(0.0f, 0.0f));
            x52 = vuadd(x46, vumul(x49, x42));
            x53 = vuadd(x47, vumul(x50, x43));
            x54 = vuadd(x48, vumul(x51, x44));
            x55 = vumul(x49, x52);
            x56 = vumul(x50, x53);
            x57 = vumul(x51, x54);
            x58 = vumul(x50, x54);
            x59 = vumul(x51, x52);
            x60 = vumul(x49, x53);
            p5 = fr + 32;
            at<float>(p5) = vuadd(vuadd(vuadd(vumul(vusub(x42, vuadd(vumul(x56, x44), vumul(x55, x42))), x36), vumul(vuadd(vumul(vuadd(x59, vumul(x53, x45)), x44), vumul(0.0f, 0.0f)), x37)), vumul(vusub(x58, vumul(x52, x45)), x38)), vumul(fin(p1->f32_0000), x39));
            at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x59, vumul(x53, x45)), x36), vumul(vusub(x43, vuadd(vumul(x57, x42), vumul(x56, x43))), x37)), vumul(vuadd(vumul(vuadd(x60, vumul(x54, x45)), x42), vumul(0.0f, 0.0f)), x38)), vumul(fin(x40), x39));
            at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x58, vumul(x52, x45)), x43), vumul(0.0f, 0.0f)), x36), vumul(vusub(x60, vumul(x54, x45)), x37)), vumul(vusub(x44, vuadd(vumul(x55, x43), vumul(x57, x44))), x38)), vumul(fin(x41), x39));
            at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x36), vumul(0.0f, x37)), vumul(0.0f, x38)), vumul(1.0f, x39));
            n7 = slot::ClipCollisionFinderCallBack(n1, fr + 32, fr, n3, g::a_010df8f0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x7, nd, 0x10dbafcu);
            w1 = vu.hget(2);
            if (n7 != 0)
                break;
            q1 = at<q128>(fr + 32);
            at<q128>(fr) = q1;
            if (n5 + 1 >= n2)
            {
                w1 = q1.hi;
                goto L_10dbb14;
            }
            n5 += 1;
            w1 = q1.hi;
        }
        n8 = 1;
        vu.hset(2, w1);
        r_f0 = x7;
        return n8;
    }
L_10dbb14:;
    n8 = 0;
    vu.hset(2, w1);
    r_f0 = x7;
    return n8;
}

// charrootdyn_getCyclicCollisionDetectZY (0x10dbb68)
int32_t charrootdyn_getCyclicCollisionDetectZY(int32_t n1, gptr<S1518> p1, gptr<S1105> p2, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, xd{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{}, w3{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    uint32_t p3{}, nd{}, p4{};
    x2 = fin(x1);
    x3 = fdiv(1.0f, (float)n2);
    at<int32_t>(fr + 32) = 0;
    tick(8);
    iosGetTableSin(0, x4);
    at<float>(fr + 36) = x2 * fin(x4);
    tick(8);
    iosGetTableCos(0, x5);
    x6 = x2 * fin(x5);
    at<float>(fr + 44) = 1.0f;
    at<float>(fr + 40) = x6;
    x7 = fin(at<float>(fr + 32));
    x8 = fin(at<float>(fr + 36));
    x9 = fin(at<float>(fr + 40));
    x10 = fin(at<float>(fr + 44));
    x11 = p1->f32_0004;
    x12 = p1->f32_0008;
    x13 = vuadd(0.0f, 1.0f);
    x14 = vuadd(0.0f, 1.0f);
    x15 = vuadd(0.0f, 1.0f);
    x16 = fin(p2->f32_000c);
    x17 = vumul(fin(p2->f32_0004), x15);
    x18 = vumul(fin(p2->f32_0008), x13);
    x19 = vumul(fin(p2->f32_0000), x14);
    x20 = vuadd(x17, vumul(0.0f, 0.0f));
    x21 = vuadd(x18, vumul(0.0f, 0.0f));
    x22 = vuadd(x19, vumul(0.0f, 0.0f));
    x23 = vuadd(x17, vumul(x20, x13));
    x24 = vuadd(x18, vumul(x21, x14));
    x25 = vuadd(x19, vumul(x22, x15));
    x26 = vumul(x20, x23);
    x27 = vumul(x21, x24);
    x28 = vumul(x22, x25);
    x29 = vumul(x21, x25);
    x30 = vumul(x22, x23);
    x31 = vumul(x20, x24);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x13, vuadd(vumul(x27, x15), vumul(x26, x13))), x7), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x16)), x15), vumul(0.0f, 0.0f)), x8)), vumul(vusub(x29, vumul(x23, x16)), x9)), vumul(fin(p1->f32_0000), x10));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x30, vumul(x24, x16)), x7), vumul(vusub(x14, vuadd(vumul(x28, x13), vumul(x27, x14))), x8)), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x16)), x13), vumul(0.0f, 0.0f)), x9)), vumul(fin(x11), x10));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x29, vumul(x23, x16)), x14), vumul(0.0f, 0.0f)), x7), vumul(vusub(x31, vumul(x25, x16)), x8)), vumul(vusub(x15, vuadd(vumul(x26, x14), vumul(x28, x15))), x9)), vumul(fin(x12), x10));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x7), vumul(0.0f, x8)), vumul(0.0f, x9)), vumul(1.0f, x10));
    q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    if (n2 <= 0)
    {
        x32 = 1.0f;
        w2 = q1.hi;
    }
    else
    {
        n4 = 0;
        w3 = q1.hi;
        n5 = fr + 48;
        for (;;)
        {
            tick(32);
            x33 = (float)(n4 + 1) * 3.1415925f * x3;
            if (x2 < 0.0f)
                x33 = -x33;
            at<float>(fr + 80) = 0.0f;
            n6 = (int16_t)toint(fdiv(x33 * 32768.0f, 3.1415925f));
            vu.hset(2, w3);
            vu.hset(3, w1);
            tick(8);
            iosGetTableSin(n6, x34);
            at<float>(fr + 84) = x2 * fin(x34);
            tick(8);
            iosGetTableCos(n6, x35);
            at<float>(fr + 92) = 1.0f;
            at<float>(fr + 88) = x2 * fin(x35);
            p3 = fr + 80;
            x36 = fin(at<float>(p3));
            x37 = fin(at<float>(p3 + 4));
            x38 = fin(at<float>(p3 + 8));
            x39 = fin(at<float>(p3 + 12));
            x40 = p1->f32_0004;
            x41 = p1->f32_0008;
            x42 = vuadd(0.0f, 1.0f);
            x43 = vuadd(0.0f, 1.0f);
            x44 = vuadd(0.0f, 1.0f);
            x45 = fin(p2->f32_000c);
            x46 = vumul(fin(p2->f32_0004), x44);
            x47 = vumul(fin(p2->f32_0008), x42);
            x48 = vumul(fin(p2->f32_0000), x43);
            x49 = vuadd(x46, vumul(0.0f, 0.0f));
            x50 = vuadd(x47, vumul(0.0f, 0.0f));
            x51 = vuadd(x48, vumul(0.0f, 0.0f));
            x52 = vuadd(x46, vumul(x49, x42));
            x53 = vuadd(x47, vumul(x50, x43));
            x54 = vuadd(x48, vumul(x51, x44));
            x55 = vumul(x49, x52);
            x56 = vumul(x50, x53);
            x57 = vumul(x51, x54);
            x58 = vumul(x50, x54);
            x59 = vumul(x51, x52);
            x60 = vumul(x49, x53);
            at<float>(n5) = vuadd(vuadd(vuadd(vumul(vusub(x42, vuadd(vumul(x56, x44), vumul(x55, x42))), x36), vumul(vuadd(vumul(vuadd(x59, vumul(x53, x45)), x44), vumul(0.0f, 0.0f)), x37)), vumul(vusub(x58, vumul(x52, x45)), x38)), vumul(fin(p1->f32_0000), x39));
            at<float>(n5 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x59, vumul(x53, x45)), x36), vumul(vusub(x43, vuadd(vumul(x57, x42), vumul(x56, x43))), x37)), vumul(vuadd(vumul(vuadd(x60, vumul(x54, x45)), x42), vumul(0.0f, 0.0f)), x38)), vumul(fin(x40), x39));
            at<float>(n5 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x58, vumul(x52, x45)), x43), vumul(0.0f, 0.0f)), x36), vumul(vusub(x60, vumul(x54, x45)), x37)), vumul(vusub(x44, vuadd(vumul(x55, x43), vumul(x57, x44))), x38)), vumul(fin(x41), x39));
            at<float>(n5 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x36), vumul(0.0f, x37)), vumul(0.0f, x38)), vumul(1.0f, x39));
            vu.set(73, x40);
            vu.set(74, x41);
            vu.set(75, 1.0f);
            n7 = slot::ClipCollisionFinderCallBack(n1, fr + 48, fr, n3, g::a_010df8f0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10dbdd4u);
            x11 = vu.get(73);
            x12 = vu.get(74);
            x32 = vu.get(75);
            w2 = vu.hget(2);
            w1 = vu.hget(3);
            x6 = at<float>(fr + 84);
            if (n7 == 0)
            {
                at<float>(fr + 84) = -x6;
                p4 = fr + 80;
                x61 = fin(at<float>(p4));
                x62 = fin(at<float>(p4 + 4));
                x63 = fin(at<float>(p4 + 8));
                x64 = fin(at<float>(p4 + 12));
                x65 = p1->f32_0004;
                x66 = p1->f32_0008;
                x67 = vuadd(0.0f, 1.0f);
                x68 = vuadd(0.0f, 1.0f);
                x69 = vuadd(0.0f, 1.0f);
                x70 = fin(p2->f32_000c);
                x71 = vumul(fin(p2->f32_0004), x69);
                x72 = vumul(fin(p2->f32_0008), x67);
                x73 = vumul(fin(p2->f32_0000), x68);
                x74 = vuadd(x71, vumul(0.0f, 0.0f));
                x75 = vuadd(x72, vumul(0.0f, 0.0f));
                x76 = vuadd(x73, vumul(0.0f, 0.0f));
                x77 = vuadd(x71, vumul(x74, x67));
                x78 = vuadd(x72, vumul(x75, x68));
                x79 = vuadd(x73, vumul(x76, x69));
                x80 = vumul(x74, x77);
                x81 = vumul(x75, x78);
                x82 = vumul(x76, x79);
                x83 = vumul(x75, x79);
                x84 = vumul(x76, x77);
                x85 = vumul(x74, x78);
                at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(vusub(x67, vuadd(vumul(x81, x69), vumul(x80, x67))), x61), vumul(vuadd(vumul(vuadd(x84, vumul(x78, x70)), x69), vumul(0.0f, 0.0f)), x62)), vumul(vusub(x83, vumul(x77, x70)), x63)), vumul(fin(p1->f32_0000), x64));
                at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(vusub(x84, vumul(x78, x70)), x61), vumul(vusub(x68, vuadd(vumul(x82, x67), vumul(x81, x68))), x62)), vumul(vuadd(vumul(vuadd(x85, vumul(x79, x70)), x67), vumul(0.0f, 0.0f)), x63)), vumul(fin(x65), x64));
                at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x83, vumul(x77, x70)), x68), vumul(0.0f, 0.0f)), x61), vumul(vusub(x85, vumul(x79, x70)), x62)), vumul(vusub(x69, vuadd(vumul(x80, x68), vumul(x82, x69))), x63)), vumul(fin(x66), x64));
                at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(0.0f, x61), vumul(0.0f, x62)), vumul(0.0f, x63)), vumul(1.0f, x64));
                vu.set(73, x65);
                vu.set(74, x66);
                vu.set(75, 1.0f);
                n8 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 64, n3, g::a_010df8f0, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x6, nd, 0x10dbe88u);
                x11 = vu.get(73);
                x12 = vu.get(74);
                x32 = vu.get(75);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
                if (n8 == 0)
                {
                    q2 = at<q128>(fr + 48);
                    q3 = at<q128>(fr + 64);
                    at<q128>(fr) = q2;
                    at<q128>(fr + 16) = q3;
                    if (n4 + 1 < n2)
                    {
                        n4 += 1;
                        w3 = q2.hi;
                        w1 = q3.hi;
                        n5 = fr + 48;
                        continue;
                    }
                    w2 = q2.hi;
                    w1 = q3.hi;
                    break;
                }
            }
            n9 = 1;
            goto L_10dbeb8;
        }
    }
    n9 = 0;
L_10dbeb8:;
    vu.set(73, x11);
    vu.set(74, x12);
    vu.set(75, x32);
    vu.hset(2, w2);
    vu.hset(3, w1);
    r_f0 = x6;
    return n9;
}

// ResetCharacterClassPositionMemoryInfo (0x10dbef8)
void ResetCharacterClassPositionMemoryInfo(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo(n1 + 4128, sp, xd, nd, 0x0u);
}

// ResetCharacterClassDynamicsElement (0x10dbf10)
void ResetCharacterClassDynamicsElement(gptr<S3776> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    p1->i8_0531 = 0;
    p1->i8_10c0 = 0;
    p1->i8_035d = 0;
    p1->i8_035c = 0;
    p1->i8_035e = 0;
    p1->i8_035f = 0;
    p1->i32_0fc0 = 0;
    p1->i8_0530 = 0;
    p1->i8_0535 = 0;
    p1->i8_10a4 = 0;
    p1->i8_10a3 = 0;
    p1->i8_10a1 = 0;
    p1->i8_10a6 = 0;
    ResetCharacterClassWaterStatus(p1);
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 3952, fr, xd, nd, 0x10dbf60u);
    if (p1->i32_0f3c != 0)
    {
        p1->i32_0f3c = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10dbf74u);
    }
    if (p1->i32_0e70 != 0)
    {
        p1->i32_0e70 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3936, xd, nd, 0x10dbf8cu);
    }
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 3488, fr, xd, nd, 0x10dbf94u);
    p1->i32_0fd0 = 0;
    p1->i32_0610 = 0;
    p1->i32_0670 = 0;
    p1->u64_0690 = 0ull;
    p1->i32_06b4 = 0;
    p1->i32_0ee8 = 0;
    p1->i32_06b8 = 0;
    p1->i32_06c0 = 0;
    const int32_t n1 = p1->i32_0ff0;
    q128 q1 = g::q_001e0fb0;
    p1->i8_0a24 = 1;
    p1->q_06a0 = q1;
    p1->i8_10a7 = 0;
    p1->i8_0a95 = 0;
    p1->i8_0a94 = 0;
    if (n1 != 0)
    {
        p1->i32_0ff0 = 0;
        vu.hset(2, q1.hi);
        slot::DeleteTwoWayLink((uint32_t)p1 + 4112, xd, nd, 0x10dbfecu);
    }
    p1->i32_0ff4 = 0;
    vu.hset(2, q1.hi);
}

// charrootdyn_clipNoStopCollisionFinder (0x10dc000)
int32_t charrootdyn_clipNoStopCollisionFinder(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n7 = slot::ClipCollisionFinderCallBack(n1, n2, n3, n4, g::a_010df8f0, 0, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n7;
}

// charrootdyn_slidecollision (0x10dc020)
int32_t charrootdyn_slidecollision(gptr<S4096> p1, gptr<S1105> p2, gptr<S4097> p3, gptr<S4098> p4, int32_t n1, int32_t n2, gptr<S4115> p5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    int32_t n3{};
    if (p5 == 0)
    {
        tick(8);
        n3 = charrootdyn_slidecollisionCB(p1, p2, p3, p4, n1, n2, p5, 0, slot::freg(0), x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
        return n3;
    }
    const uint32_t n4 = p5->i32_0068;
    at<int32_t>(fr) = n4 >> 11 & 1;
    at<int32_t>(fr + 4) = n4 >> 15 & 1;
    tick(8);
    n3 = charrootdyn_slidecollisionCB(p1, p2, p3, p4, n1, n2, g::a_010dc808, fr, slot::freg(0), x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
    return n3;
}

// charrootdyn_getCollisionDBwithFunc (0x10dc080)
int32_t charrootdyn_getCollisionDBwithFunc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S4116> p1, int32_t n5, gptr<S4117> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
    {
        p2->i32_001c = 0;
        p2->i32_0020 = 1;
        p2->i32_0018 = 0;
        p2->i32_0014 = 0;
        p2->i32_0010 = 0;
        p2->i32_000c = 0;
        p2->i32_0008 = 0;
        p2->i32_0004 = 0;
        p2->i32_0000 = 0;
    }
    else
    {
        p2->i32_000c = (uint32_t)p1->i32_0068 >> 10 & 1;
        p2->i32_0018 = (uint32_t)p1->i32_0068 >> 12 & 1;
        p2->i32_001c = (uint32_t)p1->i32_0068 >> 14 & 1;
        p2->i32_0020 = p1->u16_006a & 1;
        p2->i32_0000 = (uint32_t)p1->i32_0068 >> 5 & 1;
        p2->i32_0004 = (uint32_t)p1->i32_0068 >> 6 & 1;
        p2->i32_0008 = (uint32_t)(sx64(p1->u8_0068) >> 7);
        p2->i32_0010 = (uint32_t)p1->i32_0068 >> 8 & 1;
        p2->i32_0014 = (uint32_t)p1->i32_0068 >> 9 & 1;
    }
    const int32_t n6 = p2->i32_0000 == 0 || p2->i32_0004 == 0 || p2->i32_0008 == 0 || p2->i32_000c == 0 || p2->i32_0010 == 0 || p2->i32_0014 == 0 || p2->i32_0018 == 0 ? int32_t(0) : int32_t((int32_t)(p2->i32_001c != 0));
    const int32_t n7 = n6 != 0 ? int32_t(0) : int32_t(g::a_010d41e0);
    at<int32_t>(fr) = p2;
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::GetCollisionDBCallBack(n1, n2, n3, n4, n5, 0, 0, n7, x1, fr, x2, nd, 0x10dc1c8u);
    r_f0 = x2;
    return n8;
}

// charrootdyn_getInterpVector (0x10dc1d8)
float charrootdyn_getInterpVector(gptr<S4118> p1, gptr<S4119> p2, gptr<S4120> p3, float x1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(31);
    float x3 = vu.get(35);
    float x4 = vu.get(39);
    const float x5 = fin(x1);
    if (1.0f > x5)
    {
        const float x6 = p2->f32_0004;
        const float x7 = p2->f32_0008;
        const float x8 = p3->f32_0004;
        const float x9 = p3->f32_0008;
        x3 = vusub(1.0f, x5);
        x4 = vuadd(vumul(fin(p2->f32_000c), x5), vumul(fin(p3->f32_000c), x3));
        p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), x5), vumul(fin(p3->f32_0000), x3));
        p1->f32_0004 = vuadd(vumul(fin(x6), x5), vumul(fin(x8), x3));
        p1->f32_0008 = vuadd(vumul(fin(x7), x5), vumul(fin(x9), x3));
        p1->f32_000c = x4;
        x2 = asfloat((uint32_t)(w2 >> 32));
    }
    else
    {
        q128 q1 = p2->q_0000;
        p1->q_0000 = q1;
        w1 = q1.hi;
    }
    p1->i32_000c = 0;
    vu.set(31, x2);
    vu.set(35, x3);
    vu.set(39, x4);
    vu.hset(2, w1);
    return 1.0f;
}

// charrootdyn_getGPPlaneInfo (0x10dc270)
int32_t charrootdyn_getGPPlaneInfo(gptr<S4124> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const int32_t n1 = GetGeometryPointerSurfacePlane(p2, fr);
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerSurfaceAttribute(fr + 32, p2, fr, xd, nd, 0x10dc2a4u);
    const uint64_t w1 = at<uint64_t>(fr + 32);
    p1->u64_0698 = w1;
    p1->u64_0690 = w1;
    const float x1 = GetPlaneSlopeDegree(n1, fr);
    const gptr<S9661> p3 = p1->p_013c;
    p1->f32_06b4 = x1;
    q128 q1 = at<q128>(n1);
    p1->q_06a0 = q1;
    vu.hset(2, q1.hi);
    GetPlaneZTopYPlaneCoordQuaternion(fr, n1, fr, xd);
    const float x2 = fin(p3->f32_0000);
    const float x3 = fin(p3->f32_0004);
    const float x4 = fin(p3->f32_0008);
    const float x5 = fin(p3->f32_000c);
    const float x6 = vumul(x2, x5);
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x7);
    at<float>(fr + 20) = vumul(vuadd(vumul(x4, x3), x6), x7);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x7), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(31, x6);
    vu.set(35, vumul(x3, x5));
    float x8{};
    const int32_t n2 = GetTurnYAngleFromGlobalDir(fr, fr + 16, fr, x8);
    p1->f32_06bc = x8;
    r_f0 = x8;
    return n2;
}

// charrootdyn_getGPPlaneInfoWithVPlane (0x10dc338)
void charrootdyn_getGPPlaneInfoWithVPlane(gptr<S4125> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerSurfaceAttribute(fr + 32, n1, fr, xd, nd, 0x10dc35cu);
    const uint64_t w1 = at<uint64_t>(fr + 32);
    p1->u64_0698 = w1;
    p1->u64_0690 = w1;
    const float x1 = GetPlaneSlopeDegree(n2, fr);
    const gptr<S9662> p2 = p1->p_013c;
    p1->f32_06b4 = x1;
    q128 q1 = at<q128>(n2);
    p1->q_06a0 = q1;
    vu.hset(2, q1.hi);
    GetPlaneZTopYPlaneCoordQuaternion(fr, n2, fr, xd);
    const float x2 = fin(p2->f32_0000);
    const float x3 = fin(p2->f32_0004);
    const float x4 = fin(p2->f32_0008);
    const float x5 = fin(p2->f32_000c);
    const float x6 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x6);
    at<float>(fr + 20) = vumul(vuadd(vumul(x4, x3), vumul(x2, x5)), x6);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x6), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(35, vumul(x3, x5));
    float x7{};
    GetTurnYAngleFromGlobalDir(fr, fr + 16, fr, x7);
    p1->f32_06bc = x7;
}

// charrootdyn_checkHangableEdgeWall (0x10dc3f8)
int32_t charrootdyn_checkHangableEdgeWall(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10dc408u);
    const uint64_t w1 = at<uint64_t>(n2);
    if ((w1 & 0x7c000000ull) == 0x18000000ull)
        return 0;
    return (w1 & 0x3f800000000000ull) == 0x27800000000000ull ? 0 : 1;
}

// charrootdyn_detectCharClimbableWall (0x10dc450)
int32_t charrootdyn_detectCharClimbableWall(gptr<S4066> p1, gptr<S1105> p2, int32_t n1, int32_t n2, int32_t n3, gptr<S4070> p3, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p1->f32_0038 = x2;
    p1->f32_003c = x1;
    p1->i32_0020 = 0;
    p1->i32_0080 = 0;
    p1->i32_008c = 0;
    tick(8);
    int32_t n4 = manager_sub_010D4C48(p1, p2, n1, n2, n3, p3, x3, x4, fr);
    if (n4 != 0)
        return n4;
    tick(8);
    const int32_t n5 = manager_sub_010D5130(p2, p3, fr);
    if (n5 == 0)
        return n4;
    tick(8);
    n4 = manager_sub_010D4C48(p1, n5, n1, n2, n3, p3, x3, x4, fr);
    return n4;
}

// charrootdyn_detectCharClimbableWallContinue (0x10dc538)
void charrootdyn_detectCharClimbableWallContinue(int32_t n1, gptr<S1105> p1, int32_t n2, int32_t n3, int32_t n4, gptr<S4070> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const int32_t n5 = manager_sub_010D4C48(n1, p1, n2, n3, n4, p2, x1, x2, fr);
    if (n5 != 0)
        return;
    tick(8);
    const int32_t n6 = manager_sub_010D5130(p1, p2, fr);
    if (n6 == 0)
        return;
    tick(8);
    manager_sub_010D4C48(n1, n6, n2, n3, n4, p2, x1, x2, fr);
}

// charrootdyn_checkZplane (0x10dc608)
int32_t charrootdyn_checkZplane(int32_t n1, gptr<S4127> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const gptr<S9665> p2 = p1->p_013c;
    const gptr<S9663> p3 = p1->p_0134;
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = fin(p2->f32_000c);
    const float x6 = vumul(fin(p2->f32_0004), x4);
    const float x7 = vumul(fin(p2->f32_0008), x2);
    const float x8 = vumul(fin(p2->f32_0000), x3);
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vuadd(x8, vumul(x11, x4));
    const float x15 = vumul(x9, x12);
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x11, x14);
    const float x18 = vumul(x10, x14);
    const float x19 = vumul(x11, x12);
    const float x20 = vumul(x9, x13);
    const float x21 = vusub(x18, vumul(x12, x5));
    const float x22 = vusub(x19, vumul(x13, x5));
    const float x23 = vusub(x20, vumul(x14, x5));
    const float x24 = vuadd(vumul(vuadd(x19, vumul(x13, x5)), x4), vumul(0.0f, 0.0f));
    const float x25 = vuadd(vumul(vuadd(x20, vumul(x14, x5)), x2), vumul(0.0f, 0.0f));
    const float x26 = vuadd(vumul(vuadd(x18, vumul(x12, x5)), x3), vumul(0.0f, 0.0f));
    const float x27 = vusub(x2, vuadd(vumul(x16, x4), vumul(x15, x2)));
    const float x28 = vusub(x3, vuadd(vumul(x17, x2), vumul(x16, x3)));
    const float x29 = vusub(x4, vuadd(vumul(x15, x3), vumul(x17, x4)));
    const float x30 = fin(p3->f32_0000);
    const float x31 = fin(p3->f32_0004);
    const float x32 = fin(p3->f32_0008);
    const float x33 = p1->f32_0e34;
    at<q128>(fr) = g::q_001e0fd0;
    at<float>(fr + 8) = x33;
    const float x34 = fin(at<float>(fr));
    const float x35 = fin(at<float>(fr + 4));
    const float x36 = fin(at<float>(fr + 8));
    const float x37 = fin(at<float>(fr + 12));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x27, x34), vumul(x24, x35)), vumul(x21, x36)), vumul(x30, x37));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x22, x34), vumul(x28, x35)), vumul(x25, x36)), vumul(x31, x37));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x26, x34), vumul(x23, x35)), vumul(x29, x36)), vumul(x32, x37));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x34), vumul(0.0f, x35)), vumul(0.0f, x36)), vumul(1.0f, x37));
    q128 q1 = g::q_001e0f90;
    at<q128>(fr + 112) = q1;
    at<float>(fr + 116) = x1;
    const float x38 = fin(at<float>(fr + 112));
    const float x39 = fin(at<float>(fr + 116));
    const float x40 = fin(at<float>(fr + 120));
    const float x41 = at<float>(fr + 124);
    const float x42 = fin(x41);
    const float x43 = vuadd(vuadd(vuadd(vumul(x22, x38), vumul(x28, x39)), vumul(x25, x40)), vumul(x31, x42));
    const float x44 = vuadd(vuadd(vuadd(vumul(x26, x38), vumul(x23, x39)), vumul(x29, x40)), vumul(x32, x42));
    const float x45 = vuadd(vuadd(vuadd(vumul(0.0f, x38), vumul(0.0f, x39)), vumul(0.0f, x40)), vumul(1.0f, x42));
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(x27, x38), vumul(x24, x39)), vumul(x21, x40)), vumul(x30, x42));
    at<float>(fr + 116) = x43;
    at<float>(fr + 120) = x44;
    at<float>(fr + 124) = x45;
    const float x46 = at<float>(fr + 36);
    const float x47 = at<float>(fr + 40);
    const float x48 = at<float>(fr + 44);
    const float x49 = at<float>(fr + 116);
    const float x50 = at<float>(fr + 120);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 112)));
    at<float>(fr + 36) = vuadd(fin(x46), fin(x49));
    at<float>(fr + 40) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 44) = x48;
    const gptr<S9664> p4 = p1->p_0138;
    const float x51 = p4->f32_0004;
    const float x52 = p4->f32_0008;
    const float x53 = p4->f32_000c;
    const float x54 = at<float>(fr + 116);
    const float x55 = at<float>(fr + 120);
    at<float>(fr + 16) = vuadd(fin(p4->f32_0000), fin(at<float>(fr + 112)));
    at<float>(fr + 20) = vuadd(fin(x51), fin(x54));
    at<float>(fr + 24) = vuadd(fin(x52), fin(x55));
    at<float>(fr + 28) = x53;
    vu.hset(2, q1.hi);
    vu.set(35, x41);
    vu.set(41, x43);
    vu.set(42, x44);
    vu.set(43, x45);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::ClipCollisionFinder(n1, fr + 16, fr + 32, (uint32_t)p1 + 3616, fr, xd, nd, 0x10dc750u);
    return n2;
}

// charrootdyn_setHColFindStatus (0x10dc760)
int32_t charrootdyn_setHColFindStatus(gptr<S4129> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 3952, fr, xd, nd, 0x10dc790u);
    const int32_t n2 = slot::LinkSecureParentInfoByGP((uint32_t)p1 + 3952, n1, fr, xd, nd, 0x10dc79cu);
    p1->f32_0fc0 = x1;
    return n2;
}

// charrootdyn_addSlideElement (0x10dcb10)
int32_t charrootdyn_addSlideElement(gptr<S4139> p1, gptr<S4140> p2, gptr<S1105> p3, gptr<S1105> p4, gptr<S4070> p5, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 160;
    const float x4 = fin(x1);
    const float x5 = fin(x3);
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    p5->i8_10a1 = 0;
    float x6{};
    uint64_t w2{};
    if (p5->i32_0124 == 0)
    {
        x6 = 0.0f;
        w2 = q1.hi;
    }
    else
    {
        vu.hset(2, q1.hi);
        x6 = GetGeometryPointerSurfaceSlopeDegree((uint32_t)p5 + 192, fr);
        const int32_t n1 = GetGeometryPointerSurfacePlane((uint32_t)p5 + 192, fr);
        at<q128>(fr + 32) = q128{0, 0};
        at<q128>(fr + 16) = q128{0, 0};
        at<q128>(fr) = q128{0, 0};
        if (p5->i8_0c96 == 0)
            w2 = q1.hi;
        else
        {
            q128 q2 = g::q_001e0f90;
            at<q128>(fr + 32) = q2;
            at<float>(fr + 36) = -14.699999f;
            vu.hset(2, q2.hi);
            uint32_t nd{};
            float xd{};
            slot::GetPlaneFittingVector(fr + 16, n1, fr + 32, xd, nd, 0x10dcbd8u);
            w2 = vu.hget(2);
            const float x7 = at<float>(fr + 20);
            const float x8 = at<float>(fr + 24);
            const float x9 = at<float>(fr + 28);
            at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x5);
            at<float>(fr + 20) = vumul(fin(x7), x5);
            at<float>(fr + 24) = vumul(fin(x8), x5);
            at<float>(fr + 28) = x9;
            const float x10 = at<float>(fr + 4);
            const float x11 = at<float>(fr + 8);
            const float x12 = at<float>(fr + 12);
            const float x13 = at<float>(fr + 20);
            const float x14 = at<float>(fr + 24);
            at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 16)));
            at<float>(fr + 4) = vuadd(fin(x10), fin(x13));
            at<float>(fr + 8) = vuadd(fin(x11), fin(x14));
            at<float>(fr + 12) = x12;
            p5->i8_0c96 = 0;
            p5->i8_10a1 = 1;
        }
        const float x15 = p1->f32_0004;
        const float x16 = p1->f32_0008;
        const float x17 = p1->f32_000c;
        at<float>(fr + 48) = vumul(fin(p1->f32_0000), x5);
        at<float>(fr + 52) = vumul(fin(x15), x5);
        at<float>(fr + 56) = vumul(fin(x16), x5);
        at<float>(fr + 60) = x17;
        const float x18 = p4->f32_0004;
        const float x19 = p4->f32_0008;
        const float x20 = p4->f32_000c;
        const float x21 = at<float>(fr + 52);
        const float x22 = at<float>(fr + 56);
        p2->f32_0000 = vuadd(fin(p4->f32_0000), fin(at<float>(fr + 48)));
        p2->f32_0004 = vuadd(fin(x18), fin(x21));
        p2->f32_0008 = vuadd(fin(x19), fin(x22));
        p2->f32_000c = x20;
        const float x23 = p1->f32_0004;
        const float x24 = p1->f32_0008;
        const float x25 = p1->f32_000c;
        const uint32_t p6 = fr;
        const float x26 = at<float>(p6 + 4);
        const float x27 = at<float>(p6 + 8);
        p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(p6)));
        p1->f32_0004 = vuadd(fin(x23), fin(x26));
        p1->f32_0008 = vuadd(fin(x24), fin(x27));
        p1->f32_000c = x25;
    }
    if (9e+01f < fin(x6))
        x6 = 9e+01f;
    const float x28 = fin(x6) * 0.01111111f;
    vu.hset(2, w2);
    const float x29 = fin(iosFastPowf((fin(x2) - x4) * (x28 * x28) + x4, x5 * 3e+01f, fr));
    const float x30 = p1->f32_0004;
    const float x31 = p1->f32_0008;
    const float x32 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x29);
    p1->f32_0004 = vumul(fin(x30), x29);
    p1->f32_0008 = vumul(fin(x31), x29);
    p1->f32_000c = x32;
    const float x33 = fin(p1->f32_0000);
    const float x34 = fin(p1->f32_0004);
    const float x35 = fin(p1->f32_0008);
    const float x36 = p1->f32_000c;
    const float x37 = vumul(x34, x34);
    const float x38 = vumul(x35, x35);
    int32_t n2{};
    if (9.999999e-05f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x33, x33), x37), x38)) | 0))))
        n2 = 1;
    else
    {
        q128 q3 = g::q_001e0f90;
        p1->q_0000 = q3;
        w1 = q3.hi;
        n2 = 0;
    }
    vu.set(31, x36);
    vu.hset(2, (uint64_t)(uint32_t)asint(x38) | sx64(asint(x36)) << 32);
    vu.hset(3, w1);
    return n2;
}

// ResetCharacterObjGeoDynamics (0x10dcd18)
void ResetCharacterObjGeoDynamics(int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dcd28u);
    at<int32_t>(p1 + 2592) = 0;
    at<int8_t>(p1 + 4257) = 0;
    at<int8_t>(p1 + 3222) = 0;
    at<q128>(p1 + 2736) = q128{0, 0};
    at<int8_t>(p1 + 3221) = 0;
    at<q128>(p1 + 2512) = q128{0, 0};
    at<q128>(p1 + 48) = q128{0, 0};
    at<q128>(at<int32_t>(p1 + 412)) = at<q128>(p1 + 48);
    q128 q1 = at<q128>(p1 + 48);
    at<q128>(at<int32_t>(p1 + 412) + 16) = q1;
    at<int8_t>(at<int32_t>(p1 + 412) + 142) = at<uint8_t>(p1 + 292);
    q128 q2 = g::q_001e0f90;
    at<q128>(at<int32_t>(p1 + 412) + 48) = q2;
    at<int32_t>(at<int32_t>(p1 + 412) + 136) = 0;
    at<q128>(p1 + 2176) = q128{0, 0};
    at<q128>(p1 + 2160) = q128{0, 0};
    at<q128>(p1 + 2224) = q128{0, 0};
    at<q128>(p1 + 2272) = q128{0, 0};
    vu.hset(3, q1.hi);
    vu.hset(4, q2.hi);
}

// charrootdyn_getvelocity (0x10dcdc0)
int32_t charrootdyn_getvelocity(gptr<S4141> p1, gptr<S4142> p2, gptr<S4143> p3, float x1)
{
    const slot::Vu vu = slot::vufile();
    const float x2 = fin(x1);
    const float x3 = p2->f32_0004;
    const float x4 = p2->f32_0008;
    const float x5 = p3->f32_0004;
    const float x6 = p3->f32_0008;
    const float x7 = vusub(fin(p2->f32_000c), fin(p3->f32_000c));
    p1->f32_0000 = vumul(vusub(fin(p2->f32_0000), fin(p3->f32_0000)), x2);
    p1->f32_0004 = vumul(vusub(fin(x3), fin(x5)), x2);
    p1->f32_0008 = vumul(vusub(fin(x4), fin(x6)), x2);
    p1->f32_000c = x7;
    p1->i32_000c = 0;
    vu.set(31, x7);
    return asint(x1);
}

// charrootdyn_addWindDynamicsToRoot (0x10dcdf8)
int32_t charrootdyn_addWindDynamicsToRoot(gptr<S4144> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x3 = fin(x2);
    if (p1->i8_0c95 == 0)
        at<q128>(fr) = q128{0, 0};
    else
    {
        const uint32_t p2 = p1->i32_019c;
        const float x4 = x3 * fin(x1) * fin(p1->p_01c0->f32_0038);
        const float x5 = at<float>(p2 + 100);
        const float x6 = at<float>(p2 + 104);
        const float x7 = at<float>(p2 + 108);
        at<float>(fr) = vumul(fin(at<float>(p2 + 96)), x4);
        at<float>(fr + 4) = vumul(fin(x5), x4);
        at<float>(fr + 8) = vumul(fin(x6), x4);
        at<float>(fr + 12) = x7;
        if (p1->i32_0124 != 0)
        {
            const int32_t n1 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
            uint32_t nd{};
            float xd{};
            slot::GetPlaneFittingVector(fr, n1, fr, xd, nd, 0x10dce68u);
        }
        p1->i8_0c95 = 0;
    }
    float x8 = x3 + x3;
    if (1.0f <= x8)
        x8 = 1.0f;
    const uint32_t p3 = fr;
    const float x9 = at<float>(p3 + 4);
    const float x10 = at<float>(p3 + 8);
    const uint32_t p4 = (uint32_t)p1 + 2512;
    const float x11 = at<float>(p4 + 4);
    const float x12 = at<float>(p4 + 8);
    const float x13 = vusub(1.0f, x8);
    const float x14 = vuadd(vumul(fin(at<float>(p3 + 12)), x8), vumul(fin(at<float>(p4 + 12)), x13));
    const uint32_t p5 = (uint32_t)p1 + 2512;
    at<float>(p5) = vuadd(vumul(fin(at<float>(p3)), x8), vumul(fin(at<float>(p4)), x13));
    at<float>(p5 + 4) = vuadd(vumul(fin(x9), x8), vumul(fin(x11), x13));
    at<float>(p5 + 8) = vuadd(vumul(fin(x10), x8), vumul(fin(x12), x13));
    at<float>(p5 + 12) = x14;
    const gptr<S9666> p6 = p1->p_0134;
    const float x15 = p6->f32_0004;
    const float x16 = p6->f32_0008;
    const float x17 = p6->f32_000c;
    const uint32_t p7 = (uint32_t)p1 + 2512;
    const float x18 = at<float>(p7 + 4);
    const float x19 = at<float>(p7 + 8);
    p6->f32_0000 = vuadd(fin(p6->f32_0000), fin(at<float>(p7)));
    p6->f32_0004 = vuadd(fin(x15), fin(x18));
    p6->f32_0008 = vuadd(fin(x16), fin(x19));
    p6->f32_000c = x17;
    const uint32_t p8 = (uint32_t)p1 + 2512;
    const float x20 = fin(at<float>(p8));
    const float x21 = fin(at<float>(p8 + 4));
    const float x22 = fin(at<float>(p8 + 8));
    const float x23 = at<float>(p8 + 12);
    const float x24 = vumul(x21, x21);
    const float x25 = vumul(x22, x22);
    const int32_t n2 = 9.999999e-05f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x20, x20), x24), x25)) | 0))) ? 1 : 0;
    vu.set(31, x23);
    vu.set(39, x14);
    vu.hset(2, (uint64_t)(uint32_t)asint(x25) | sx64(asint(x23)) << 32);
    return n2;
}

// charrootdyn_getPlaneYFittingVector (0x10dcf10)
int32_t charrootdyn_getPlaneYFittingVector(gptr<S4145> p1, int32_t n1, gptr<S4146> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr, n1, g::a_001e0fb0, g::a_001e0fc0, fr, xd, nd, 0x10dcf40u);
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(fr + 12));
    const float x9 = vumul(fin(at<float>(fr + 4)), x7);
    const float x10 = vumul(fin(at<float>(fr + 8)), x5);
    const float x11 = vumul(fin(at<float>(fr)), x6);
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
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    return fr;
}

// charrootdyn_getLocalOffsetFromParentGP (0x10dcfd0)
int32_t charrootdyn_getLocalOffsetFromParentGP(gptr<S1105> p1, gptr<S1518> p2, gptr<S1105> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 192;
    const float x2 = fin(x1);
    uint32_t nd{};
    float x3{};
    slot::GetGeometryPointerPosition(fr + 64, n1, fr, x3, nd, 0x10dd004u);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = fin(p2->f32_000c);
    const float x8 = vumul(fin(p2->f32_0004), x6);
    const float x9 = vumul(fin(p2->f32_0008), x4);
    const float x10 = vumul(fin(p2->f32_0000), x5);
    const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x8, vumul(x11, x4));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vumul(x11, x14);
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x12, x16);
    const float x21 = vumul(x13, x14);
    const float x22 = vumul(x11, x15);
    at<float>(fr) = vusub(x4, vuadd(vumul(x18, x6), vumul(x17, x4)));
    at<float>(fr + 4) = vusub(x21, vumul(x15, x7));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x20, vumul(x14, x7)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x21, vumul(x15, x7)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x5, vuadd(vumul(x19, x4), vumul(x18, x5)));
    at<float>(fr + 24) = vusub(x22, vumul(x16, x7));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x20, vumul(x14, x7));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x22, vumul(x16, x7)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x6, vuadd(vumul(x17, x5), vumul(x19, x6)));
    at<float>(fr + 44) = 0.0f;
    const float x23 = vusub(0.0f, 1.0f);
    const float x24 = vumul(fin(at<float>(fr + 64)), x23);
    const float x25 = vumul(fin(at<float>(fr + 68)), x23);
    const float x26 = vumul(fin(at<float>(fr + 72)), x23);
    const float x27 = vusub(x2, x2);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x28 = fin(asfloat((uint32_t)w3));
    const float x29 = fin(asfloat((uint32_t)(w3 >> 32)));
    const float x30 = fin(asfloat((uint32_t)w6));
    const float x31 = asfloat((uint32_t)(w6 >> 32));
    const float x32 = fin(x31);
    const float x33 = fin(asfloat((uint32_t)w4));
    const float x34 = fin(asfloat((uint32_t)(w4 >> 32)));
    const float x35 = fin(asfloat((uint32_t)w7));
    const float x36 = fin(asfloat((uint32_t)(w7 >> 32)));
    const float x37 = asfloat((uint32_t)w5);
    const float x38 = fin(x37);
    const float x39 = fin(asfloat((uint32_t)(w5 >> 32)));
    const float x40 = fin(asfloat((uint32_t)w8));
    const float x41 = fin(asfloat((uint32_t)(w8 >> 32)));
    const float x42 = vuadd(vuadd(vuadd(vumul(x32, x24), vumul(x36, x25)), vumul(x41, x26)), vumul(1.0f, x27));
    const float x43 = fin(p3->f32_0000);
    const float x44 = fin(p3->f32_0004);
    const float x45 = fin(p3->f32_0008);
    const float x46 = p3->f32_000c;
    const float x47 = fin(x46);
    const float x48 = vuadd(vuadd(vuadd(vumul(x29, x43), vumul(x34, x44)), vumul(x39, x45)), vumul(vuadd(vuadd(vuadd(vumul(x29, x24), vumul(x34, x25)), vumul(x39, x26)), vumul(0.0f, x27)), x47));
    const float x49 = vuadd(vuadd(vuadd(vumul(x30, x43), vumul(x35, x44)), vumul(x40, x45)), vumul(vuadd(vuadd(vuadd(vumul(x30, x24), vumul(x35, x25)), vumul(x40, x26)), vumul(0.0f, x27)), x47));
    const float x50 = vuadd(vuadd(vuadd(vumul(x32, x43), vumul(x36, x44)), vumul(x41, x45)), vumul(vuadd(vusub(x42, x42), 1.0f), x47));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(x28, x43), vumul(x33, x44)), vumul(x38, x45)), vumul(vuadd(vuadd(vuadd(vumul(x28, x24), vumul(x33, x25)), vumul(x38, x26)), vumul(0.0f, x27)), x47));
    p1->f32_0004 = x48;
    p1->f32_0008 = x49;
    p1->f32_000c = x50;
    vu.set(35, x46);
    vu.set(41, x48);
    vu.set(42, x49);
    vu.set(43, x50);
    vu.set(99, x31);
    vu.set(104, x37);
    vu.set(115, x27);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x3;
    return fr + 80;
}

// charrootdyn_getCompleteFittingYQFromYDir (0x10dd140)
float charrootdyn_getCompleteFittingYQFromYDir(gptr<S1518> p1, int32_t n1, gptr<S1518> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x5);
    at<float>(fr + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x3, x3)), x5), 1.0f);
    at<float>(fr + 8) = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), vumul(x1, x4)), x5);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    const float x6 = fin(p2->f32_0000);
    const float x7 = fin(p2->f32_0004);
    const float x8 = fin(p2->f32_0008);
    const float x9 = fin(p2->f32_000c);
    const float x10 = vumul(x6, x9);
    const float x11 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x8, x6), vumul(x9, x7)), x11);
    at<float>(fr + 20) = vumul(vuadd(vumul(x8, x7), x10), x11);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x7, x7)), x11), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(31, x10);
    uint32_t nd{};
    float x12{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, n1, fr, fr + 16, fr, x12, nd, 0x10dd1e4u);
    const float x13 = fin(at<float>(fr + 32));
    const float x14 = fin(at<float>(fr + 36));
    const float x15 = fin(at<float>(fr + 40));
    const float x16 = fin(at<float>(fr + 44));
    const float x17 = fin(p2->f32_0000);
    const float x18 = fin(p2->f32_0004);
    const float x19 = fin(p2->f32_0008);
    const float x20 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
    p1->f32_0004 = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
    p1->f32_0008 = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
    p1->f32_000c = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x21, x21), vumul(x22, x22)), vumul(x23, x23)), vumul(x24, x24)));
    p1->f32_0000 = vumul(x21, x25);
    p1->f32_0004 = vumul(x22, x25);
    p1->f32_0008 = vumul(x23, x25);
    p1->f32_000c = vumul(x24, x25);
    return x12;
}

// charrootdyn_findLocalYGeometryPoint (0x10dd258)
int32_t charrootdyn_findLocalYGeometryPoint(int32_t n1, gptr<S1518> p1, gptr<S1105> p2, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    at<int32_t>(fr) = 0;
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 4) = -x1;
    at<int32_t>(fr + 8) = 0;
    const float x2 = fin(at<float>(fr));
    const float x3 = fin(at<float>(fr + 4));
    const float x4 = fin(at<float>(fr + 8));
    const float x5 = at<float>(fr + 12);
    const float x6 = fin(x5);
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(p1->f32_000c);
    const float x13 = vumul(fin(p1->f32_0004), x11);
    const float x14 = vumul(fin(p1->f32_0008), x9);
    const float x15 = vumul(fin(p1->f32_0000), x10);
    const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x13, vumul(x16, x9));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vumul(x16, x19);
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x17, x21);
    const float x26 = vumul(x18, x19);
    const float x27 = vumul(x16, x20);
    const float x28 = vuadd(vuadd(vuadd(vumul(vusub(x26, vumul(x20, x12)), x2), vumul(vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10))), x3)), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f)), x4)), vumul(fin(x7), x6));
    const float x29 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f)), x2), vumul(vusub(x27, vumul(x21, x12)), x3)), vumul(vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11))), x4)), vumul(fin(x8), x6));
    const float x30 = vuadd(vuadd(vuadd(vumul(0.0f, x2), vumul(0.0f, x3)), vumul(0.0f, x4)), vumul(1.0f, x6));
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9))), x2), vumul(vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f)), x3)), vumul(vusub(x25, vumul(x19, x12)), x4)), vumul(fin(p2->f32_0000), x6));
    at<float>(fr + 4) = x28;
    at<float>(fr + 8) = x29;
    at<float>(fr + 12) = x30;
    vu.set(35, x5);
    vu.set(41, x28);
    vu.set(42, x29);
    vu.set(43, x30);
    vu.set(73, x7);
    vu.set(74, x8);
    vu.set(75, 1.0f);
    uint32_t nd{};
    float x31{};
    const int32_t n3 = slot::ClipCollisionFinder(n1, p2, fr, n2, fr, x31, nd, 0x10dd30cu);
    r_f0 = x31;
    return n3;
}

// charrootdyn_findGlobalYGeometryPoint (0x10dd318)
int32_t charrootdyn_findGlobalYGeometryPoint(int32_t n1, gptr<S1105> p1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    q128 q1 = p1->q_0000;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x2{};
    const int32_t n3 = slot::ClipCollisionFinder(n1, p1, fr, n2, fr, x2, nd, 0x10dd340u);
    r_f0 = x2;
    return n3;
}

// charrootdyn_checkIYplane4D (0x10dd350)
int32_t charrootdyn_checkIYplane4D(int32_t n1, gptr<S4152> p1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const gptr<S9669> p2 = p1->p_0138;
    const gptr<S9668> p3 = p1->p_0134;
    const gptr<S9670> p4 = p1->p_013c;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(p4->f32_000c);
    const float x13 = vumul(fin(p4->f32_0004), x11);
    const float x14 = vumul(fin(p4->f32_0008), x9);
    const float x15 = vumul(fin(p4->f32_0000), x10);
    const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x13, vumul(x16, x9));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vumul(x16, x19);
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x17, x21);
    const float x26 = vumul(x18, x19);
    const float x27 = vumul(x16, x20);
    at<float>(fr + 64) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
    at<float>(fr + 68) = vusub(x26, vumul(x20, x12));
    at<float>(fr + 72) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 84) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
    at<float>(fr + 88) = vusub(x27, vumul(x21, x12));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vusub(x25, vumul(x19, x12));
    at<float>(fr + 100) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 104) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
    at<float>(fr + 108) = 0.0f;
    const float x28 = p3->f32_0004;
    const float x29 = p3->f32_0008;
    at<float>(fr + 112) = p3->f32_0000;
    at<float>(fr + 116) = x28;
    at<float>(fr + 120) = x29;
    at<float>(fr + 124) = 1.0f;
    g::f32_0118ca30 = x2;
    g::f32_0118ca38 = x1;
    const float x30 = fin(g::f32_0118ca30);
    const float x31 = fin(g::f32_0118ca34);
    const float x32 = fin(g::f32_0118ca38);
    const float x33 = fin(g::f32_0118ca3c);
    const float x34 = at<float>(fr + 68);
    const float x35 = at<float>(fr + 72);
    const float x36 = at<float>(fr + 76);
    const float x37 = at<float>(fr + 84);
    const float x38 = at<float>(fr + 88);
    const float x39 = at<float>(fr + 92);
    const float x40 = at<float>(fr + 100);
    const float x41 = at<float>(fr + 104);
    const float x42 = at<float>(fr + 108);
    const float x43 = at<float>(fr + 116);
    const float x44 = at<float>(fr + 120);
    const float x45 = at<float>(fr + 124);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x30), vumul(fin(at<float>(fr + 80)), x31)), vumul(fin(at<float>(fr + 96)), x32)), vumul(fin(at<float>(fr + 112)), x33));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x37), x31)), vumul(fin(x40), x32)), vumul(fin(x43), x33));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x38), x31)), vumul(fin(x41), x32)), vumul(fin(x44), x33));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x39), x31)), vumul(fin(x42), x32)), vumul(fin(x45), x33));
    const float x46 = p2->f32_0004;
    const float x47 = p2->f32_0008;
    const float x48 = p2->f32_000c;
    const float x49 = at<float>(fr + 52);
    const float x50 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x46), fin(x49));
    at<float>(fr + 24) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 28) = x48;
    const float x51 = p1->f32_0e34;
    q128 q1 = g::q_001e0fd0;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = -x51;
    const float x52 = fin(at<float>(fr));
    const float x53 = fin(at<float>(fr + 4));
    const float x54 = fin(at<float>(fr + 8));
    const float x55 = at<float>(fr + 12);
    const float x56 = fin(x55);
    const float x57 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 68)), x52), vumul(fin(at<float>(fr + 84)), x53)), vumul(fin(at<float>(fr + 100)), x54)), vumul(fin(at<float>(fr + 116)), x56));
    const float x58 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 72)), x52), vumul(fin(at<float>(fr + 88)), x53)), vumul(fin(at<float>(fr + 104)), x54)), vumul(fin(at<float>(fr + 120)), x56));
    const float x59 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 76)), x52), vumul(fin(at<float>(fr + 92)), x53)), vumul(fin(at<float>(fr + 108)), x54)), vumul(fin(at<float>(fr + 124)), x56));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x52), vumul(fin(at<float>(fr + 80)), x53)), vumul(fin(at<float>(fr + 96)), x54)), vumul(fin(at<float>(fr + 112)), x56));
    at<float>(fr + 36) = x57;
    at<float>(fr + 40) = x58;
    at<float>(fr + 44) = x59;
    const float x60 = at<float>(fr + 36);
    const float x61 = at<float>(fr + 40);
    const float x62 = at<float>(fr + 44);
    const float x63 = at<float>(fr + 52);
    const float x64 = at<float>(fr + 56);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vuadd(fin(x60), fin(x63));
    at<float>(fr + 40) = vuadd(fin(x61), fin(x64));
    at<float>(fr + 44) = x62;
    vu.hset(2, q1.hi);
    vu.set(35, x55);
    vu.set(41, x57);
    vu.set(42, x58);
    vu.set(43, x59);
    float x65{};
    uint32_t nd{};
    const int32_t n4 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 32, (uint32_t)p1 + 3616, g::a_010df8f0, 0, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr, x65, nd, 0x10dd4a4u);
    r_f0 = x65;
    return n4;
}

// charrootdyn_checkIYplane3D (0x10dd4b0)
int32_t charrootdyn_checkIYplane3D(int32_t n1, gptr<S4153> p1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const gptr<S9671> p2 = p1->p_0134;
    const gptr<S9672> p3 = p1->p_013c;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(p3->f32_000c);
    const float x13 = vumul(fin(p3->f32_0004), x11);
    const float x14 = vumul(fin(p3->f32_0008), x9);
    const float x15 = vumul(fin(p3->f32_0000), x10);
    const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x13, vumul(x16, x9));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vumul(x16, x19);
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x17, x21);
    const float x26 = vumul(x18, x19);
    const float x27 = vumul(x16, x20);
    at<float>(fr + 64) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
    at<float>(fr + 68) = vusub(x26, vumul(x20, x12));
    at<float>(fr + 72) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 84) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
    at<float>(fr + 88) = vusub(x27, vumul(x21, x12));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vusub(x25, vumul(x19, x12));
    at<float>(fr + 100) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 104) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
    at<float>(fr + 108) = 0.0f;
    const float x28 = p2->f32_0004;
    const float x29 = p2->f32_0008;
    at<float>(fr + 112) = p2->f32_0000;
    at<float>(fr + 116) = x28;
    at<float>(fr + 120) = x29;
    at<float>(fr + 124) = 1.0f;
    g::f32_0118ca30 = x2;
    g::f32_0118ca38 = x1;
    const float x30 = fin(g::f32_0118ca30);
    const float x31 = fin(g::f32_0118ca34);
    const float x32 = fin(g::f32_0118ca38);
    const float x33 = fin(g::f32_0118ca3c);
    const float x34 = at<float>(fr + 68);
    const float x35 = at<float>(fr + 72);
    const float x36 = at<float>(fr + 76);
    const float x37 = at<float>(fr + 84);
    const float x38 = at<float>(fr + 88);
    const float x39 = at<float>(fr + 92);
    const float x40 = at<float>(fr + 100);
    const float x41 = at<float>(fr + 104);
    const float x42 = at<float>(fr + 108);
    const float x43 = at<float>(fr + 116);
    const float x44 = at<float>(fr + 120);
    const float x45 = at<float>(fr + 124);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x30), vumul(fin(at<float>(fr + 80)), x31)), vumul(fin(at<float>(fr + 96)), x32)), vumul(fin(at<float>(fr + 112)), x33));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x37), x31)), vumul(fin(x40), x32)), vumul(fin(x43), x33));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x38), x31)), vumul(fin(x41), x32)), vumul(fin(x44), x33));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x39), x31)), vumul(fin(x42), x32)), vumul(fin(x45), x33));
    const float x46 = p2->f32_0004;
    const float x47 = p2->f32_0008;
    const float x48 = p2->f32_000c;
    const float x49 = at<float>(fr + 52);
    const float x50 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x46), fin(x49));
    at<float>(fr + 24) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 28) = x48;
    const float x51 = p1->f32_0e34;
    q128 q1 = g::q_001e0fd0;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = -x51;
    const float x52 = fin(at<float>(fr));
    const float x53 = fin(at<float>(fr + 4));
    const float x54 = fin(at<float>(fr + 8));
    const float x55 = fin(at<float>(fr + 12));
    const float x56 = at<float>(fr + 68);
    const float x57 = at<float>(fr + 72);
    const float x58 = at<float>(fr + 76);
    const float x59 = at<float>(fr + 84);
    const float x60 = at<float>(fr + 88);
    const float x61 = at<float>(fr + 92);
    const float x62 = at<float>(fr + 100);
    const float x63 = at<float>(fr + 104);
    const float x64 = at<float>(fr + 108);
    const float x65 = at<float>(fr + 116);
    const float x66 = at<float>(fr + 120);
    const float x67 = at<float>(fr + 124);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x52), vumul(fin(at<float>(fr + 80)), x53)), vumul(fin(at<float>(fr + 96)), x54)), vumul(fin(at<float>(fr + 112)), x55));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
    const float x68 = at<float>(fr + 36);
    const float x69 = at<float>(fr + 40);
    const float x70 = at<float>(fr + 44);
    const float x71 = at<float>(fr + 52);
    const float x72 = at<float>(fr + 56);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vuadd(fin(x68), fin(x71));
    at<float>(fr + 40) = vuadd(fin(x69), fin(x72));
    at<float>(fr + 44) = x70;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x73{};
    const int32_t n4 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 32, (uint32_t)p1 + 3616, g::a_010df8f0, 0, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr, x73, nd, 0x10dd600u);
    r_f0 = x73;
    return n4;
}

// charrootdyn_checkIYPlane3DWithPos (0x10dd610)
int32_t charrootdyn_checkIYPlane3DWithPos(int32_t n1, gptr<S4154> p1, gptr<S4155> p2, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const gptr<S9673> p3 = p1->p_013c;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(p3->f32_000c);
    const float x13 = vumul(fin(p3->f32_0004), x11);
    const float x14 = vumul(fin(p3->f32_0008), x9);
    const float x15 = vumul(fin(p3->f32_0000), x10);
    const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x13, vumul(x16, x9));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vumul(x16, x19);
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x17, x21);
    const float x26 = vumul(x18, x19);
    const float x27 = vumul(x16, x20);
    at<float>(fr + 64) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
    at<float>(fr + 68) = vusub(x26, vumul(x20, x12));
    at<float>(fr + 72) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 84) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
    at<float>(fr + 88) = vusub(x27, vumul(x21, x12));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vusub(x25, vumul(x19, x12));
    at<float>(fr + 100) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 104) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
    at<float>(fr + 108) = 0.0f;
    const float x28 = p2->f32_0004;
    const float x29 = p2->f32_0008;
    at<float>(fr + 112) = p2->f32_0000;
    at<float>(fr + 116) = x28;
    at<float>(fr + 120) = x29;
    at<float>(fr + 124) = 1.0f;
    g::f32_0118ca30 = x2;
    g::f32_0118ca38 = x1;
    const float x30 = fin(g::f32_0118ca30);
    const float x31 = fin(g::f32_0118ca34);
    const float x32 = fin(g::f32_0118ca38);
    const float x33 = fin(g::f32_0118ca3c);
    const float x34 = at<float>(fr + 68);
    const float x35 = at<float>(fr + 72);
    const float x36 = at<float>(fr + 76);
    const float x37 = at<float>(fr + 84);
    const float x38 = at<float>(fr + 88);
    const float x39 = at<float>(fr + 92);
    const float x40 = at<float>(fr + 100);
    const float x41 = at<float>(fr + 104);
    const float x42 = at<float>(fr + 108);
    const float x43 = at<float>(fr + 116);
    const float x44 = at<float>(fr + 120);
    const float x45 = at<float>(fr + 124);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x30), vumul(fin(at<float>(fr + 80)), x31)), vumul(fin(at<float>(fr + 96)), x32)), vumul(fin(at<float>(fr + 112)), x33));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x37), x31)), vumul(fin(x40), x32)), vumul(fin(x43), x33));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x38), x31)), vumul(fin(x41), x32)), vumul(fin(x44), x33));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x39), x31)), vumul(fin(x42), x32)), vumul(fin(x45), x33));
    const float x46 = p2->f32_0004;
    const float x47 = p2->f32_0008;
    const float x48 = p2->f32_000c;
    const float x49 = at<float>(fr + 52);
    const float x50 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x46), fin(x49));
    at<float>(fr + 24) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 28) = x48;
    const float x51 = p1->f32_0e34;
    q128 q1 = g::q_001e0fd0;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = -x51;
    const float x52 = fin(at<float>(fr));
    const float x53 = fin(at<float>(fr + 4));
    const float x54 = fin(at<float>(fr + 8));
    const float x55 = fin(at<float>(fr + 12));
    const float x56 = at<float>(fr + 68);
    const float x57 = at<float>(fr + 72);
    const float x58 = at<float>(fr + 76);
    const float x59 = at<float>(fr + 84);
    const float x60 = at<float>(fr + 88);
    const float x61 = at<float>(fr + 92);
    const float x62 = at<float>(fr + 100);
    const float x63 = at<float>(fr + 104);
    const float x64 = at<float>(fr + 108);
    const float x65 = at<float>(fr + 116);
    const float x66 = at<float>(fr + 120);
    const float x67 = at<float>(fr + 124);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x52), vumul(fin(at<float>(fr + 80)), x53)), vumul(fin(at<float>(fr + 96)), x54)), vumul(fin(at<float>(fr + 112)), x55));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
    const float x68 = at<float>(fr + 36);
    const float x69 = at<float>(fr + 40);
    const float x70 = at<float>(fr + 44);
    const float x71 = at<float>(fr + 52);
    const float x72 = at<float>(fr + 56);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vuadd(fin(x68), fin(x71));
    at<float>(fr + 40) = vuadd(fin(x69), fin(x72));
    at<float>(fr + 44) = x70;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x73{};
    const int32_t n4 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 32, (uint32_t)p1 + 3616, g::a_010df8f0, 0, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr, x73, nd, 0x10dd75cu);
    r_f0 = x73;
    return n4;
}

// charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit (0x10dd768)
float charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit(gptr<S1518> p1, int32_t n1, int32_t n2, gptr<S1518> p2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr + 16, n1, fr, xd, nd, 0x10dd7b0u);
    tick(8);
    const int32_t n4 = GetGeometryPointerSurfacePlane(n1, fr);
    slot::getAverageNormal(fr, fr + 32, p2, fr + 16, n2, n3, n4, x1, x1, x2, fr, xd, nd, 0x10dd7e4u);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr + 96) = vumul(vuadd(vumul(x4, x3), vumul(x6, x5)), x7);
    at<float>(fr + 100) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x5, x5)), x7), 1.0f);
    at<float>(fr + 104) = vumul(vusub(vuadd(0.0f, vumul(x5, x4)), vumul(x3, x6)), x7);
    at<float>(fr + 108) = vusub(1.0f, 1.0f);
    const float x8 = fin(p2->f32_0000);
    const float x9 = fin(p2->f32_0004);
    const float x10 = fin(p2->f32_0008);
    const float x11 = fin(p2->f32_000c);
    const float x12 = vumul(x8, x11);
    const float x13 = vuadd(1.0f, 1.0f);
    at<float>(fr + 112) = vumul(vusub(vumul(x10, x8), vumul(x11, x9)), x13);
    at<float>(fr + 116) = vumul(vuadd(vumul(x10, x9), x12), x13);
    at<float>(fr + 120) = vuadd(vumul(vusub(vusub(0.0f, vumul(x8, x8)), vumul(x9, x9)), x13), 1.0f);
    at<float>(fr + 124) = vusub(1.0f, 1.0f);
    vu.set(31, x12);
    float x14{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 128, fr, fr + 96, fr + 112, fr, x14, nd, 0x10dd870u);
    const float x15 = fin(at<float>(fr + 128));
    const float x16 = fin(at<float>(fr + 132));
    const float x17 = fin(at<float>(fr + 136));
    const float x18 = fin(at<float>(fr + 140));
    const float x19 = fin(p2->f32_0000);
    const float x20 = fin(p2->f32_0004);
    const float x21 = fin(p2->f32_0008);
    const float x22 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x19, x18), vumul(x15, x22)), vusub(vumul(x20, x17), vumul(x16, x21)));
    p1->f32_0004 = vuadd(vuadd(vumul(x20, x18), vumul(x16, x22)), vusub(vumul(x21, x15), vumul(x17, x19)));
    p1->f32_0008 = vuadd(vuadd(vumul(x21, x18), vumul(x17, x22)), vusub(vumul(x19, x16), vumul(x15, x20)));
    p1->f32_000c = vusub(vumul(x18, x22), vuadd(vuadd(vumul(x15, x19), vumul(x16, x20)), vumul(x17, x21)));
    const float x23 = fin(p1->f32_0000);
    const float x24 = fin(p1->f32_0004);
    const float x25 = fin(p1->f32_0008);
    const float x26 = fin(p1->f32_000c);
    const float x27 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x23, x23), vumul(x24, x24)), vumul(x25, x25)), vumul(x26, x26)));
    p1->f32_0000 = vumul(x23, x27);
    p1->f32_0004 = vumul(x24, x27);
    p1->f32_0008 = vumul(x25, x27);
    p1->f32_000c = vumul(x26, x27);
    return x14;
}

// charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit (0x10dd8f8)
void charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit(gptr<S1105> p1, gptr<S4156> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr, n1, fr, xd, nd, 0x10dd954u);
    tick(8);
    const int32_t n5 = GetGeometryPointerSurfacePlane(n1, fr);
    slot::getAverageNormal(p1, fr + 16, n3, fr, n2, n4, n5, x1, x1, x2, fr, xd, nd, 0x10dd988u);
    uint64_t w1 = vu.hget(3);
    q128 q1 = at<q128>(fr + 16);
    at<q128>(fr + 80) = q1;
    int32_t n6 = fr + 32;
    int32_t n7 = 2;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = fr + 80;
        const float x3 = at<float>(p3 + 4);
        const float x4 = at<float>(p3 + 8);
        const float x5 = at<float>(p3 + 12);
        const float x6 = at<float>(n6 + 4);
        const float x7 = at<float>(n6 + 8);
        const uint32_t p4 = fr + 80;
        at<float>(p4) = vuadd(fin(at<float>(p3)), fin(at<float>(n6)));
        at<float>(p4 + 4) = vuadd(fin(x3), fin(x6));
        at<float>(p4 + 8) = vuadd(fin(x4), fin(x7));
        at<float>(p4 + 12) = x5;
        if (n7 - 1 < 0)
            break;
        n6 += 16;
        n7 -= 1;
    }
    const uint32_t p5 = fr + 80;
    const float x8 = at<float>(p5 + 4);
    const float x9 = at<float>(p5 + 8);
    const float x10 = at<float>(p5 + 12);
    const uint32_t p6 = fr + 80;
    at<float>(p6) = vumul(fin(at<float>(p5)), 0.25f);
    at<float>(p6 + 4) = vumul(fin(x8), 0.25f);
    at<float>(p6 + 8) = vumul(fin(x9), 0.25f);
    at<float>(p6 + 12) = x10;
    vu.hset(2, q1.hi);
    tick(8);
    CompletePlaneD(p1, fr + 80);
    tick(8);
    const float x11 = GetPointDistanceFromPlane(p1, fr);
    uint64_t w2 = vu.hget(2);
    if (0.0f >= fin(x11))
    {
        int32_t n8 = 1;
        int32_t n9 = 0;
        while (n8 != 0)
        {
            tick(32);
            const int32_t n10 = fr + 16 + (n9 << 4);
            vu.hset(2, w2);
            vu.hset(3, w1);
            tick(8);
            const float x12 = GetPointDistanceFromPlane(p1, n10);
            w2 = vu.hget(2);
            if (0.0f < fin(x12))
            {
                tick(8);
                CompletePlaneD(p1, n10);
            }
            n8 = (int32_t)(n9 + 1 < 4);
            n9 += 1;
        }
        vu.hset(2, w2);
        vu.hset(3, w1);
        tick(8);
        GetPlaneFittingDiffVector(p2, p1, fr);
        vu.hset(3, w1);
        return;
    }
    q128 q2 = g::q_001e0f90;
    p2->q_0000 = q2;
    w1 = q2.hi;
    vu.hset(3, w1);
}

// charrootdyn_getGPRelativePositionWithQ (0x10ddaa8)
float charrootdyn_getGPRelativePositionWithQ(gptr<S4157> p1, int32_t n1, gptr<S4158> p2, gptr<S4159> p3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = fin(p3->f32_000c);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(p2->f32_000c);
    const float x9 = vumul(fin(p2->f32_0004), x7);
    const float x10 = vumul(fin(p2->f32_0008), x5);
    const float x11 = vumul(fin(p2->f32_0000), x6);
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
    uint32_t nd{};
    float x24{};
    slot::GetGeometryPointerPosition(p1, n1, fr, x24, nd, 0x10ddb3cu);
    const float x25 = p1->f32_0004;
    const float x26 = p1->f32_0008;
    const float x27 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4)));
    p1->f32_0004 = vuadd(fin(x25), vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4)));
    p1->f32_0008 = vuadd(fin(x26), vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4)));
    p1->f32_000c = x27;
    return x24;
}

// charrootdyn_getLocalYGlobalXZOffsetFromParentGP (0x10ddb60)
float charrootdyn_getLocalYGlobalXZOffsetFromParentGP(gptr<S4160> p1, gptr<S4161> p2, gptr<S1518> p3, gptr<S1105> p4, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 208;
    const float x2 = fin(x1);
    q128 q1 = p4->q_0000;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr + 16, n1, fr, xd, nd, 0x10ddb9cu);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = fin(p3->f32_000c);
    const float x7 = vumul(fin(p3->f32_0004), x5);
    const float x8 = vumul(fin(p3->f32_0008), x3);
    const float x9 = vumul(fin(p3->f32_0000), x4);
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
    at<float>(fr + 32) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
    at<float>(fr + 36) = vusub(x20, vumul(x14, x6));
    at<float>(fr + 40) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 52) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
    at<float>(fr + 56) = vusub(x21, vumul(x15, x6));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vusub(x19, vumul(x13, x6));
    at<float>(fr + 68) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 72) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
    at<float>(fr + 76) = 0.0f;
    const float x22 = fin(at<float>(fr + 16));
    const float x23 = fin(at<float>(fr + 20));
    const float x24 = fin(at<float>(fr + 24));
    const float x25 = vusub(0.0f, 1.0f);
    const float x26 = vumul(x22, x25);
    const float x27 = vumul(x23, x25);
    const float x28 = vumul(x24, x25);
    const float x29 = vusub(x2, x2);
    q128 q2 = at<q128>(fr + 32);
    q128 q3 = at<q128>(fr + 48);
    q128 q4 = at<q128>(fr + 64);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    const uint64_t w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
    const uint64_t w7 = q4.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
    const uint64_t w9 = q4.hi >> 32 | w2 >> 32 << 32;
    const float x30 = fin(asfloat((uint32_t)w3));
    const float x31 = fin(asfloat((uint32_t)(w3 >> 32)));
    const float x32 = fin(asfloat((uint32_t)w6));
    const float x33 = fin(asfloat((uint32_t)(w6 >> 32)));
    const float x34 = fin(asfloat((uint32_t)w4));
    const float x35 = fin(asfloat((uint32_t)(w4 >> 32)));
    const float x36 = fin(asfloat((uint32_t)w7));
    const float x37 = fin(asfloat((uint32_t)(w7 >> 32)));
    const float x38 = fin(asfloat((uint32_t)w5));
    const float x39 = fin(asfloat((uint32_t)(w5 >> 32)));
    const float x40 = fin(asfloat((uint32_t)w8));
    const float x41 = fin(asfloat((uint32_t)(w8 >> 32)));
    const float x42 = vuadd(vuadd(vuadd(vumul(x33, x26), vumul(x37, x27)), vumul(x41, x28)), vumul(1.0f, x29));
    const float x43 = fin(at<float>(fr));
    const float x44 = fin(at<float>(fr + 4));
    const float x45 = fin(at<float>(fr + 8));
    const float x46 = fin(at<float>(fr + 12));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(x30, x43), vumul(x34, x44)), vumul(x38, x45)), vumul(vuadd(vuadd(vuadd(vumul(x30, x26), vumul(x34, x27)), vumul(x38, x28)), vumul(0.0f, x29)), x46));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(x31, x43), vumul(x35, x44)), vumul(x39, x45)), vumul(vuadd(vuadd(vuadd(vumul(x31, x26), vumul(x35, x27)), vumul(x39, x28)), vumul(0.0f, x29)), x46));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(x32, x43), vumul(x36, x44)), vumul(x40, x45)), vumul(vuadd(vuadd(vuadd(vumul(x32, x26), vumul(x36, x27)), vumul(x40, x28)), vumul(0.0f, x29)), x46));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(x33, x43), vumul(x37, x44)), vumul(x41, x45)), vumul(vuadd(vusub(x42, x42), 1.0f), x46));
    q128 q5 = p1->q_0000;
    at<q128>(fr) = q5;
    p1->f32_0000 = 0.0f;
    p1->f32_000c = 0.0f;
    p1->f32_0008 = 0.0f;
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 4) = 0.0f;
    const float x47 = fin(at<float>(fr));
    const float x48 = fin(at<float>(fr + 4));
    const float x49 = fin(at<float>(fr + 8));
    const float x50 = fin(at<float>(fr + 12));
    const float x51 = at<float>(fr + 36);
    const float x52 = at<float>(fr + 40);
    const float x53 = at<float>(fr + 44);
    const float x54 = at<float>(fr + 52);
    const float x55 = at<float>(fr + 56);
    const float x56 = at<float>(fr + 60);
    const float x57 = at<float>(fr + 68);
    const float x58 = at<float>(fr + 72);
    const float x59 = at<float>(fr + 76);
    p2->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x47), vumul(fin(at<float>(fr + 48)), x48)), vumul(fin(at<float>(fr + 64)), x49)), vumul(x22, x50));
    p2->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(x23, x50));
    p2->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(x24, x50));
    p2->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(1.0f, x50));
    p2->f32_0004 = 0.0f;
    vu.set(115, x29);
    vu.hset(2, q5.hi);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    return 0.0f;
}

// SetCharacterClassWindDynamics (0x10ddd28)
float SetCharacterClassWindDynamics(gptr<S4162> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::GetLayoutClassWindGeometry(p1, n1, fr, xd, nd, 0x10ddd40u);
    const uint32_t p2 = p1->i32_013c;
    const float x1 = at<float>(p2);
    const float x2 = at<float>(p2 + 4);
    const float x3 = at<float>(p2 + 8);
    const float x4 = at<float>(p2 + 12);
    const float x5 = vx::sub(1.0f, 1.0f);
    const float x6 = vx::add(1.0f, 1.0f);
    at<float>(fr) = vx::mul(vx::add(vx::mul(x2, x1), vx::mul(x4, x3)), x6);
    at<float>(fr + 4) = vx::add(vx::mul(vx::sub(vx::sub(0.0f, vx::mul(x1, x1)), vx::mul(x3, x3)), x6), 1.0f);
    at<float>(fr + 8) = vx::mul(vx::sub(vx::add(0.0f, vx::mul(x3, x2)), vx::mul(x1, x4)), x6);
    at<float>(fr + 12) = x5;
    const int32_t n2 = p1->p_019c;
    vu.set(27, x5);
    slot::GetPlaneFittingVector(fr + 16, fr, n2 + 96, xd, nd, 0x10ddd94u);
    const float x7 = at<float>(fr + 16);
    const float x8 = at<float>(fr + 20);
    const float x9 = at<float>(fr + 24);
    const int32_t n3 = p1->p_019c;
    p1->f32_0514 = vx::sqrt(vx::add(vx::add(vx::mul(1.0f, vx::mul(x7, x7)), vx::mul(1.0f, vx::mul(x8, x8))), vx::mul(1.0f, vx::mul(x9, x9))));
    slot::GetPlaneFittingVector(fr + 32, fr, n3 + 112, xd, nd, 0x10dddd4u);
    const float x10 = at<float>(fr + 32);
    const float x11 = at<float>(fr + 36);
    const float x12 = at<float>(fr + 40);
    const float x13 = at<float>(fr + 44);
    const float x14 = vx::mul(x11, x11);
    const float x15 = vx::mul(x12, x12);
    const float x16 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x10, x10), x14), x15)) | 0));
    p1->f32_0518 = x16;
    vu.set(31, x13);
    vu.hset(2, (uint64_t)(uint32_t)asint(x15) | sx64(asint(x13)) << 32);
    return x16;
}

// charrootdyn_setVColFindFlag (0x10dde20)
float charrootdyn_setVColFindFlag(gptr<S4171> p1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    if (p1->i32_0f3c != 0)
    {
        p1->i32_0f3c = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10dde5cu);
    }
    const int32_t n1 = slot::GetGeometryPointerObject(p2, xd, nd, 0x10dde64u);
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10dde6cu);
    slot::AddTwoWayLinkNext(n2 + 280, (uint32_t)p1 + 3888, xd, nd, 0x10dde78u);
    slot::CopyGeometryPointer((uint32_t)p1 + 3824, p2, xd, nd, 0x10dde84u);
    p1->i32_0f3c = 1;
    slot::GetGeometryPointerSurfaceAttribute(fr, p2, fr, xd, nd, 0x10dde98u);
    p1->u64_0f40 = at<uint64_t>(fr);
    const float x2 = GetGeometryPointerSurfaceSlopeDegree(p2, fr);
    p1->f32_0f48 = x1;
    p1->f32_0f4c = x2;
    return x2;
}

// charrootdyn_resetHColFindFlag (0x10dded8)
void charrootdyn_resetHColFindFlag(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo(n1 + 3952, sp, xd, nd, 0x0u);
}

// charrootdyn_resetVColFindFlag (0x10ddef0)
void charrootdyn_resetVColFindFlag(gptr<S4172> p1)
{
    if (p1->i32_0f3c == 0)
        return;
    p1->i32_0f3c = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x0u);
}

// charrootdyn_resetVColEdgeFindFlag (0x10ddf28)
void charrootdyn_resetVColEdgeFindFlag(gptr<S4173> p1)
{
    if (p1->i32_0e70 == 0)
        return;
    p1->i32_0e70 = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 3936, xd, nd, 0x0u);
}

// charrootdyn_resetChainFindStatus (0x10ddf60)
void charrootdyn_resetChainFindStatus(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo(n1 + 3488, sp, xd, nd, 0x0u);
}

// charrootdyn_resetkeepcolhitstatus (0x10ddf78)
void charrootdyn_resetkeepcolhitstatus(gptr<S4174> p1)
{
    if (p1->i32_0ff0 == 0)
    {
        p1->i32_0ff4 = 0;
        return;
    }
    p1->i32_0ff0 = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 4112, xd, nd, 0x10ddf9cu);
    p1->i32_0ff4 = 0;
}

// charrootdyn_restoreposition (0x10ddfb0)
int32_t charrootdyn_restoreposition(gptr<S4175> p1, int32_t n1, int32_t n2, gptr<S4176> p2, gptr<S4177> p3, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x10ddff0u);
    if (n3 == 0)
        slot::UnlinkSecureParentInfo(p4 + 4128, fr, xd, nd, 0x10de008u);
    int32_t n4 = at<int32_t>(p4 + 4204);
    if (n4 == 0)
        return n4;
    n4 = (uint32_t)at<int32_t>(at<int32_t>(p4 + 448) + 104) >> 25 & 1;
    if (n4 == 0 || n3 == 0)
        return n4;
    const float x1 = p3->f32_0004;
    const float x2 = p3->f32_0008;
    const float x3 = p3->f32_000c;
    at<float>(fr + 48) = vumul(fin(p3->f32_0000), -1.0f);
    at<float>(fr + 52) = vumul(fin(x1), -1.0f);
    at<float>(fr + 56) = vumul(fin(x2), -1.0f);
    at<float>(fr + 60) = x3;
    const float x4 = fin(at<float>(fr + 48));
    const float x5 = fin(at<float>(fr + 52));
    const float x6 = fin(at<float>(fr + 56));
    const float x7 = at<float>(fr + 60);
    const float x8 = fin(x7);
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = fin(at<float>(n2 + 12));
    const float x15 = vumul(fin(at<float>(n2 + 4)), x13);
    const float x16 = vumul(fin(at<float>(n2 + 8)), x11);
    const float x17 = vumul(fin(at<float>(n2)), x12);
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x19, x23);
    const float x28 = vumul(x20, x21);
    const float x29 = vumul(x18, x22);
    const float x30 = vuadd(vuadd(vuadd(vumul(vusub(x28, vumul(x22, x14)), x4), vumul(vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12))), x5)), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f)), x6)), vumul(fin(x9), x8));
    const float x31 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f)), x4), vumul(vusub(x29, vumul(x23, x14)), x5)), vumul(vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13))), x6)), vumul(fin(x10), x8));
    const float x32 = vuadd(vuadd(vuadd(vumul(0.0f, x4), vumul(0.0f, x5)), vumul(0.0f, x6)), vumul(1.0f, x8));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11))), x4), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f)), x5)), vumul(vusub(x27, vumul(x21, x14)), x6)), vumul(fin(p2->f32_0000), x8));
    at<float>(fr + 20) = x30;
    at<float>(fr + 24) = x31;
    at<float>(fr + 28) = x32;
    vu.set(35, x7);
    vu.set(41, x30);
    vu.set(42, x31);
    vu.set(43, x32);
    vu.set(73, x9);
    vu.set(74, x10);
    vu.set(75, 1.0f);
    slot::GetGeometryPointerPosition(fr + 32, p4 + 4128, fr, xd, nd, 0x10de0e4u);
    const float x33 = at<float>(fr + 36);
    const float x34 = at<float>(fr + 40);
    const float x35 = at<float>(fr + 44);
    const float x36 = at<float>(fr + 20);
    const float x37 = at<float>(fr + 24);
    const uint32_t p5 = fr;
    at<float>(p5) = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)));
    at<float>(p5 + 4) = vusub(fin(x33), fin(x36));
    at<float>(p5 + 8) = vusub(fin(x34), fin(x37));
    at<float>(p5 + 12) = x35;
    const float x38 = p2->f32_0004;
    const float x39 = p2->f32_0008;
    const float x40 = p2->f32_000c;
    const uint32_t p6 = fr;
    const float x41 = at<float>(p6 + 4);
    const float x42 = at<float>(p6 + 8);
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(p6)));
    p1->f32_0004 = vuadd(fin(x38), fin(x41));
    p1->f32_0008 = vuadd(fin(x39), fin(x42));
    p1->f32_000c = x40;
    return fr + 16;
}

// charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle (0x10de130)
int32_t charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle(gptr<S4178> p1, gptr<S4179> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float xd{};
    GetPlaneZTopYPlaneCoordQuaternion(fr, p2, fr, xd);
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = fin(p1->f32_000c);
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    at<float>(fr + 20) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    float x6{};
    const int32_t n1 = GetTurnYAngleFromGlobalDir(fr, fr + 16, fr, x6);
    r_f0 = x6;
    return n1;
}

// charrootdyn_getCollisionAttribute (0x10de258)
uint64_t charrootdyn_getCollisionAttribute(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerSurfaceAttribute(fr, n1, fr, xd, nd, 0x10de26cu);
    return at<uint64_t>(fr);
}

// charrootdyn_getOffsetGlobalPos (0x10de280)
void charrootdyn_getOffsetGlobalPos(gptr<S4187> p1, gptr<S4188> p2, float x1, float x2)
{
    const gptr<S9674> p3 = p2->p_013c;
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = fin(p3->f32_000c);
    const float x7 = vumul(fin(p3->f32_0004), x5);
    const float x8 = vumul(fin(p3->f32_0008), x3);
    const float x9 = vumul(fin(p3->f32_0000), x4);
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
    g::f32_0118ca20 = x2;
    g::f32_0118ca28 = x1;
    const float x22 = fin(g::f32_0118ca20);
    const float x23 = fin(g::f32_0118ca24);
    const float x24 = fin(g::f32_0118ca28);
    const float x25 = fin(g::f32_0118ca2c);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3))), x22), vumul(vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f)), x23)), vumul(vusub(x19, vumul(x13, x6)), x24)), vumul(0.0f, x25));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x20, vumul(x14, x6)), x22), vumul(vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4))), x23)), vumul(vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f)), x24)), vumul(0.0f, x25));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f)), x22), vumul(vusub(x21, vumul(x15, x6)), x23)), vumul(vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5))), x24)), vumul(0.0f, x25));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x22), vumul(0.0f, x23)), vumul(0.0f, x24)), vumul(1.0f, x25));
}

// charrootdyn_getLimitMode (0x10de398)
float charrootdyn_getLimitMode(gptr<S4199> p1, gptr<S1623> p2, float x1)
{
    if (p2->i8_052d == 0)
    {
        p1->i32_0008 = 0;
        p1->i32_0004 = 0;
        p1->i32_0000 = 3;
        return x1;
    }
    p1->i32_0000 = 1;
    const float x2 = p2->f32_0400;
    p1->f32_0004 = x2;
    p1->i32_0008 = p2->i32_0c30;
    return x2;
}

// charrootdyn_checkSlopeLimit (0x10de3d8)
int32_t charrootdyn_checkSlopeLimit(int32_t n1, gptr<S4200> p1, gptr<S1105> p2, gptr<S4201> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const int32_t n2 = p3->i32_0000;
    const float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = p1->f32_000c;
    const float x4 = vusub(0.0f, 1.0f);
    at<float>(fr + 64) = vumul(fin(p1->f32_0000), x4);
    at<float>(fr + 68) = vumul(fin(x1), x4);
    at<float>(fr + 72) = vumul(fin(x2), x4);
    at<float>(fr + 76) = x3;
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = at<float>(fr + 76);
    const float x9 = fin(x8);
    const float x10 = vumul(fin(at<float>(fr + 68)), x7);
    const float x11 = vumul(fin(at<float>(fr + 72)), x5);
    const float x12 = vumul(fin(at<float>(fr + 64)), x6);
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
    const float x16 = vuadd(x10, vumul(x13, x5));
    const float x17 = vuadd(x11, vumul(x14, x6));
    const float x18 = vuadd(x12, vumul(x15, x7));
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x15, x18);
    const float x22 = vumul(x14, x18);
    const float x23 = vumul(x15, x16);
    const float x24 = vumul(x13, x17);
    at<float>(fr) = vusub(x5, vuadd(vumul(x20, x7), vumul(x19, x5)));
    at<float>(fr + 4) = vusub(x23, vumul(x17, x9));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x6, vuadd(vumul(x21, x5), vumul(x20, x6)));
    at<float>(fr + 24) = vusub(x24, vumul(x18, x9));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x22, vumul(x16, x9));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x7, vuadd(vumul(x19, x6), vumul(x21, x7)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    tick(8);
    const int32_t n3 = GetGeometryPointerSurfacePlane(n1, fr);
    const float x25 = at<float>(n3);
    const float x26 = fin(x25);
    const float x27 = at<float>(n3 + 4);
    const float x28 = fin(x27);
    const float x29 = at<float>(n3 + 8);
    const float x30 = fin(x29);
    const float x31 = at<float>(n3 + 12);
    const float x32 = fin(x31);
    const float x33 = at<float>(fr);
    const float x34 = at<float>(fr + 4);
    const float x35 = at<float>(fr + 8);
    const float x36 = at<float>(fr + 12);
    const float x37 = at<float>(fr + 16);
    const float x38 = at<float>(fr + 20);
    const float x39 = at<float>(fr + 24);
    const float x40 = at<float>(fr + 28);
    const float x41 = at<float>(fr + 32);
    const float x42 = at<float>(fr + 36);
    const float x43 = at<float>(fr + 40);
    const float x44 = at<float>(fr + 44);
    const float x45 = at<float>(fr + 48);
    const float x46 = at<float>(fr + 52);
    const float x47 = at<float>(fr + 56);
    const float x48 = at<float>(fr + 60);
    const float x49 = vuadd(vuadd(vumul(fin(x33), x26), vumul(fin(x37), x28)), vumul(fin(x41), x30));
    const float x50 = vuadd(vuadd(vumul(fin(x34), x26), vumul(fin(x38), x28)), vumul(fin(x42), x30));
    const float x51 = vuadd(vuadd(vumul(fin(x35), x26), vumul(fin(x39), x28)), vumul(fin(x43), x30));
    const float x52 = vuadd(vuadd(vumul(fin(x36), x26), vumul(fin(x40), x28)), vumul(fin(x44), x30));
    const float x53 = vuadd(x49, vumul(fin(x45), x32));
    const float x54 = vuadd(x50, vumul(fin(x46), x32));
    const float x55 = vuadd(x51, vumul(fin(x47), x32));
    const float x56 = vuadd(x52, vumul(fin(x48), x32));
    at<float>(fr + 80) = x53;
    at<float>(fr + 84) = x54;
    at<float>(fr + 88) = x55;
    at<float>(fr + 92) = x56;
    tick(8);
    float x57{};
    iosGetTableCos(10922, x57);
    if (fin(at<float>(fr + 84)) >= fin(x57))
        return 1;
    if (n2 == 2)
        return 0;
    const int32_t n5 = p3->i32_0008;
    if (n5 != 0)
    {
        vu.set(32, x25);
        vu.set(33, x27);
        vu.set(34, x29);
        vu.set(35, x31);
        vu.set(40, x53);
        vu.set(41, x54);
        vu.set(42, x55);
        vu.set(43, x56);
        vu.set(44, x13);
        vu.set(45, x14);
        vu.set(46, x15);
        vu.set(47, x8);
        vu.set(48, x5);
        vu.set(49, x6);
        vu.set(50, x7);
        vu.set(52, x19);
        vu.set(53, x20);
        vu.set(54, x21);
        vu.set(56, x33);
        vu.set(57, x34);
        vu.set(58, x35);
        vu.set(59, x36);
        vu.set(60, x37);
        vu.set(61, x38);
        vu.set(62, x39);
        vu.set(63, x40);
        vu.set(64, x41);
        vu.set(65, x42);
        vu.set(66, x43);
        vu.set(67, x44);
        vu.set(68, x45);
        vu.set(69, x46);
        vu.set(70, x47);
        vu.set(71, x48);
        vu.set(128, x49);
        vu.set(129, x50);
        vu.set(130, x51);
        vu.set(131, x52);
        float xd{};
        const int32_t n6 = slot::dyn(n5, n1, 0, 0, n5, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10de4fcu);
        if (n6 == 0)
            return 0;
    }
    if (n2 != 1)
        return 1;
    tick(8);
    const float x58 = GetPointDistanceFromPlane(n3, p2);
    if (0.0f >= fin(x58))
        return 1;
    return 0;
}

// charrootdyn_getCyclicCollisionDetectZYOneWayCB (0x10de670)
int32_t charrootdyn_getCyclicCollisionDetectZYOneWayCB(int32_t n1, gptr<S1518> p1, gptr<S1105> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 224;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{};
    int32_t n7{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t p3{}, p6{}, p7{}, nd{}, p4{}, p5{};
    q128 q2{}, q1{};
    x2 = fin(x1);
    at<int32_t>(fr + 64) = n1;
    at<int32_t>(fr + 68) = n4;
    at<int32_t>(fr + 72) = n5;
    x3 = x2 >= 0.0f ? -0.7853981f : 0.7853981f;
    at<int32_t>(fr + 16) = 0;
    x4 = fdiv(1.0f, (float)n2);
    n7 = (int16_t)toint(fdiv(x3 * 32768.0f, 3.1415925f));
    tick(8);
    iosGetTableSin(n7, x5);
    at<float>(fr + 20) = x2 * fin(x5);
    tick(8);
    iosGetTableCos(n7, x6);
    x7 = x2 * fin(x6);
    at<float>(fr + 28) = 1.0f;
    at<float>(fr + 24) = x7;
    x8 = fin(at<float>(fr + 16));
    x9 = fin(at<float>(fr + 20));
    x10 = fin(at<float>(fr + 24));
    x11 = fin(at<float>(fr + 28));
    x12 = p1->f32_0004;
    x13 = p1->f32_0008;
    x14 = vuadd(0.0f, 1.0f);
    x15 = vuadd(0.0f, 1.0f);
    x16 = vuadd(0.0f, 1.0f);
    x17 = fin(p2->f32_000c);
    x18 = vumul(fin(p2->f32_0004), x16);
    x19 = vumul(fin(p2->f32_0008), x14);
    x20 = vumul(fin(p2->f32_0000), x15);
    x21 = vuadd(x18, vumul(0.0f, 0.0f));
    x22 = vuadd(x19, vumul(0.0f, 0.0f));
    x23 = vuadd(x20, vumul(0.0f, 0.0f));
    x24 = vuadd(x18, vumul(x21, x14));
    x25 = vuadd(x19, vumul(x22, x15));
    x26 = vuadd(x20, vumul(x23, x16));
    x27 = vumul(x21, x24);
    x28 = vumul(x22, x25);
    x29 = vumul(x23, x26);
    x30 = vumul(x22, x26);
    x31 = vumul(x23, x24);
    x32 = vumul(x21, x25);
    p3 = fr;
    at<float>(p3) = vuadd(vuadd(vuadd(vumul(vusub(x14, vuadd(vumul(x28, x16), vumul(x27, x14))), x8), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x17)), x16), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x30, vumul(x24, x17)), x10)), vumul(fin(p1->f32_0000), x11));
    at<float>(p3 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x31, vumul(x25, x17)), x8), vumul(vusub(x15, vuadd(vumul(x29, x14), vumul(x28, x15))), x9)), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x17)), x14), vumul(0.0f, 0.0f)), x10)), vumul(fin(x12), x11));
    at<float>(p3 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x30, vumul(x24, x17)), x15), vumul(0.0f, 0.0f)), x8), vumul(vusub(x32, vumul(x26, x17)), x9)), vumul(vusub(x16, vuadd(vumul(x27, x15), vumul(x29, x16))), x10)), vumul(fin(x13), x11));
    at<float>(p3 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x11));
    if (n3 != 0)
    {
        if (n2 <= 0)
        {
            x33 = 1.0f;
            goto L_10deaf0;
        }
        n14 = 0;
        for (;;)
        {
            tick(32);
            x62 = (float)(n14 + 1) * 3.1415925f * x4 - 0.7853981f;
            if (x2 < 0.0f)
                x62 = -x62;
            at<int32_t>(fr + 48) = 0;
            n15 = (int16_t)toint(fdiv(x62 * 32768.0f, 3.1415925f));
            vu.hset(2, w1);
            tick(8);
            iosGetTableSin(n15, x63);
            at<float>(fr + 52) = x2 * fin(x63);
            tick(8);
            iosGetTableCos(n15, x64);
            at<float>(fr + 60) = 1.0f;
            at<float>(fr + 56) = x2 * fin(x64);
            p6 = fr + 48;
            x65 = fin(at<float>(p6));
            x66 = fin(at<float>(p6 + 4));
            x67 = fin(at<float>(p6 + 8));
            x68 = fin(at<float>(p6 + 12));
            x69 = p1->f32_0004;
            x70 = p1->f32_0008;
            x71 = vuadd(0.0f, 1.0f);
            x72 = vuadd(0.0f, 1.0f);
            x73 = vuadd(0.0f, 1.0f);
            x74 = fin(p2->f32_000c);
            x75 = vumul(fin(p2->f32_0004), x73);
            x76 = vumul(fin(p2->f32_0008), x71);
            x77 = vumul(fin(p2->f32_0000), x72);
            x78 = vuadd(x75, vumul(0.0f, 0.0f));
            x79 = vuadd(x76, vumul(0.0f, 0.0f));
            x80 = vuadd(x77, vumul(0.0f, 0.0f));
            x81 = vuadd(x75, vumul(x78, x71));
            x82 = vuadd(x76, vumul(x79, x72));
            x83 = vuadd(x77, vumul(x80, x73));
            x84 = vumul(x78, x81);
            x85 = vumul(x79, x82);
            x86 = vumul(x80, x83);
            x87 = vumul(x79, x83);
            x88 = vumul(x80, x81);
            x89 = vumul(x78, x82);
            p7 = fr + 32;
            at<float>(p7) = vuadd(vuadd(vuadd(vumul(vusub(x71, vuadd(vumul(x85, x73), vumul(x84, x71))), x65), vumul(vuadd(vumul(vuadd(x88, vumul(x82, x74)), x73), vumul(0.0f, 0.0f)), x66)), vumul(vusub(x87, vumul(x81, x74)), x67)), vumul(fin(p1->f32_0000), x68));
            at<float>(p7 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x88, vumul(x82, x74)), x65), vumul(vusub(x72, vuadd(vumul(x86, x71), vumul(x85, x72))), x66)), vumul(vuadd(vumul(vuadd(x89, vumul(x83, x74)), x71), vumul(0.0f, 0.0f)), x67)), vumul(fin(x69), x68));
            at<float>(p7 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x87, vumul(x81, x74)), x72), vumul(0.0f, 0.0f)), x65), vumul(vusub(x89, vumul(x83, x74)), x66)), vumul(vusub(x73, vuadd(vumul(x84, x72), vumul(x86, x73))), x67)), vumul(fin(x70), x68));
            at<float>(p7 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x65), vumul(0.0f, x66)), vumul(0.0f, x67)), vumul(1.0f, x68));
            n16 = at<int32_t>(fr + 64);
            n17 = at<int32_t>(fr + 68);
            n18 = at<int32_t>(fr + 72);
            vu.set(73, x69);
            vu.set(74, x70);
            vu.set(75, 1.0f);
            n19 = slot::ClipCollisionFinderCallBack(n16, fr, fr + 32, n17, n18, n6, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x7, nd, 0x10de968u);
            x12 = vu.get(73);
            x13 = vu.get(74);
            x33 = vu.get(75);
            w1 = vu.hget(2);
            if (n19 != 0)
                goto L_10de708;
            q2 = at<q128>(fr + 32);
            at<q128>(fr) = q2;
            if (n14 + 1 >= n2)
                break;
            n14 += 1;
            w1 = q2.hi;
        }
        w1 = q2.hi;
        n20 = 0;
        goto L_10deaf4;
    }
    if (n2 <= 0)
    {
        x33 = 1.0f;
        goto L_10deaf0;
    }
    n8 = 0;
    for (;;)
    {
        tick(32);
        x34 = (float)(n8 + 1) * 3.1415925f * x4 - 0.7853981f;
        if (x2 < 0.0f)
            x34 = -x34;
        at<int32_t>(fr + 48) = 0;
        n9 = (int16_t)toint(fdiv(x34 * 32768.0f, 3.1415925f));
        vu.hset(2, w1);
        tick(8);
        iosGetTableSin(n9, x35);
        at<float>(fr + 52) = x2 * fin(x35);
        tick(8);
        iosGetTableCos(n9, x36);
        at<float>(fr + 60) = 1.0f;
        at<float>(fr + 56) = x2 * fin(x36);
        p4 = fr + 48;
        x37 = fin(at<float>(p4));
        x38 = fin(at<float>(p4 + 4));
        x39 = fin(at<float>(p4 + 8));
        x40 = fin(at<float>(p4 + 12));
        x41 = p1->f32_0004;
        x42 = p1->f32_0008;
        x43 = vuadd(0.0f, 1.0f);
        x44 = vuadd(0.0f, 1.0f);
        x45 = vuadd(0.0f, 1.0f);
        x46 = fin(p2->f32_000c);
        x47 = vumul(fin(p2->f32_0004), x45);
        x48 = vumul(fin(p2->f32_0008), x43);
        x49 = vumul(fin(p2->f32_0000), x44);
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
        p5 = fr + 32;
        at<float>(p5) = vuadd(vuadd(vuadd(vumul(vusub(x43, vuadd(vumul(x57, x45), vumul(x56, x43))), x37), vumul(vuadd(vumul(vuadd(x60, vumul(x54, x46)), x45), vumul(0.0f, 0.0f)), x38)), vumul(vusub(x59, vumul(x53, x46)), x39)), vumul(fin(p1->f32_0000), x40));
        at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x60, vumul(x54, x46)), x37), vumul(vusub(x44, vuadd(vumul(x58, x43), vumul(x57, x44))), x38)), vumul(vuadd(vumul(vuadd(x61, vumul(x55, x46)), x43), vumul(0.0f, 0.0f)), x39)), vumul(fin(x41), x40));
        at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x59, vumul(x53, x46)), x44), vumul(0.0f, 0.0f)), x37), vumul(vusub(x61, vumul(x55, x46)), x38)), vumul(vusub(x45, vuadd(vumul(x56, x44), vumul(x58, x45))), x39)), vumul(fin(x42), x40));
        at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x37), vumul(0.0f, x38)), vumul(0.0f, x39)), vumul(1.0f, x40));
        n10 = at<int32_t>(fr + 64);
        n11 = at<int32_t>(fr + 68);
        n12 = at<int32_t>(fr + 72);
        vu.set(73, x41);
        vu.set(74, x42);
        vu.set(75, 1.0f);
        n13 = slot::ClipCollisionFinderCallBack(n10, fr + 32, fr, n11, n12, n6, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x7, nd, 0x10dead8u);
        x12 = vu.get(73);
        x13 = vu.get(74);
        x33 = vu.get(75);
        w1 = vu.hget(2);
        if (n13 != 0)
            break;
        q1 = at<q128>(fr + 32);
        at<q128>(fr) = q1;
        if (n8 + 1 >= n2)
        {
            w1 = q1.hi;
            goto L_10deaf0;
        }
        n8 += 1;
        w1 = q1.hi;
    }
L_10de708:;
    n20 = 1;
    goto L_10deaf4;
L_10deaf0:;
    n20 = 0;
L_10deaf4:;
    vu.set(73, x12);
    vu.set(74, x13);
    vu.set(75, x33);
    vu.hset(2, w1);
    r_f0 = x7;
    return n20;
}

// charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB (0x10deb40)
int32_t charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB(int32_t n1, gptr<S1518> p1, gptr<S1105> p2, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, xd{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{}, w3{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    uint32_t p3{}, nd{}, p4{};
    x3 = fin(x2);
    x4 = fin(x1);
    x5 = fdiv(1.0f, (float)n2);
    at<int32_t>(fr + 32) = 0;
    tick(8);
    iosGetTableSin(0, x6);
    at<float>(fr + 36) = x4 * fin(x6);
    tick(8);
    iosGetTableCos(0, x7);
    at<float>(fr + 44) = 1.0f;
    at<float>(fr + 40) = x4 * fin(x7);
    x8 = fin(at<float>(fr + 32));
    x9 = fin(at<float>(fr + 36));
    x10 = fin(at<float>(fr + 40));
    x11 = fin(at<float>(fr + 44));
    x12 = p1->f32_0004;
    x13 = p1->f32_0008;
    x14 = vuadd(0.0f, 1.0f);
    x15 = vuadd(0.0f, 1.0f);
    x16 = vuadd(0.0f, 1.0f);
    x17 = fin(p2->f32_000c);
    x18 = vumul(fin(p2->f32_0004), x16);
    x19 = vumul(fin(p2->f32_0008), x14);
    x20 = vumul(fin(p2->f32_0000), x15);
    x21 = vuadd(x18, vumul(0.0f, 0.0f));
    x22 = vuadd(x19, vumul(0.0f, 0.0f));
    x23 = vuadd(x20, vumul(0.0f, 0.0f));
    x24 = vuadd(x18, vumul(x21, x14));
    x25 = vuadd(x19, vumul(x22, x15));
    x26 = vuadd(x20, vumul(x23, x16));
    x27 = vumul(x21, x24);
    x28 = vumul(x22, x25);
    x29 = vumul(x23, x26);
    x30 = vumul(x22, x26);
    x31 = vumul(x23, x24);
    x32 = vumul(x21, x25);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x14, vuadd(vumul(x28, x16), vumul(x27, x14))), x8), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x17)), x16), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x30, vumul(x24, x17)), x10)), vumul(fin(p1->f32_0000), x11));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x31, vumul(x25, x17)), x8), vumul(vusub(x15, vuadd(vumul(x29, x14), vumul(x28, x15))), x9)), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x17)), x14), vumul(0.0f, 0.0f)), x10)), vumul(fin(x12), x11));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x30, vumul(x24, x17)), x15), vumul(0.0f, 0.0f)), x8), vumul(vusub(x32, vumul(x26, x17)), x9)), vumul(vusub(x16, vuadd(vumul(x27, x15), vumul(x29, x16))), x10)), vumul(fin(x13), x11));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x11));
    q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    if (n2 <= 0)
    {
        x33 = 1.0f;
        w2 = q1.hi;
    }
    else
    {
        n4 = 0;
        w3 = q1.hi;
        n5 = fr + 48;
        for (;;)
        {
            tick(32);
            x34 = x3 * (float)(n4 + 1) * x5;
            if (x4 < 0.0f)
                x34 = -x34;
            at<float>(fr + 80) = 0.0f;
            n6 = (int16_t)toint(fdiv(x34 * 32768.0f, 3.1415925f));
            vu.hset(2, w3);
            vu.hset(3, w1);
            tick(8);
            iosGetTableSin(n6, x35);
            at<float>(fr + 84) = x4 * fin(x35);
            tick(8);
            iosGetTableCos(n6, x36);
            at<float>(fr + 92) = 1.0f;
            at<float>(fr + 88) = x4 * fin(x36);
            p3 = fr + 80;
            x37 = fin(at<float>(p3));
            x38 = fin(at<float>(p3 + 4));
            x39 = fin(at<float>(p3 + 8));
            x40 = fin(at<float>(p3 + 12));
            x41 = p1->f32_0004;
            x42 = p1->f32_0008;
            x43 = vuadd(0.0f, 1.0f);
            x44 = vuadd(0.0f, 1.0f);
            x45 = vuadd(0.0f, 1.0f);
            x46 = fin(p2->f32_000c);
            x47 = vumul(fin(p2->f32_0004), x45);
            x48 = vumul(fin(p2->f32_0008), x43);
            x49 = vumul(fin(p2->f32_0000), x44);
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
            at<float>(n5) = vuadd(vuadd(vuadd(vumul(vusub(x43, vuadd(vumul(x57, x45), vumul(x56, x43))), x37), vumul(vuadd(vumul(vuadd(x60, vumul(x54, x46)), x45), vumul(0.0f, 0.0f)), x38)), vumul(vusub(x59, vumul(x53, x46)), x39)), vumul(fin(p1->f32_0000), x40));
            at<float>(n5 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x60, vumul(x54, x46)), x37), vumul(vusub(x44, vuadd(vumul(x58, x43), vumul(x57, x44))), x38)), vumul(vuadd(vumul(vuadd(x61, vumul(x55, x46)), x43), vumul(0.0f, 0.0f)), x39)), vumul(fin(x41), x40));
            at<float>(n5 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x59, vumul(x53, x46)), x44), vumul(0.0f, 0.0f)), x37), vumul(vusub(x61, vumul(x55, x46)), x38)), vumul(vusub(x45, vuadd(vumul(x56, x44), vumul(x58, x45))), x39)), vumul(fin(x42), x40));
            at<float>(n5 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x37), vumul(0.0f, x38)), vumul(0.0f, x39)), vumul(1.0f, x40));
            vu.set(73, x41);
            vu.set(74, x42);
            vu.set(75, 1.0f);
            n7 = slot::ClipCollisionFinderCallBack(n1, fr + 48, fr, n3, g::a_010df8f0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10dedb8u);
            x12 = vu.get(73);
            x13 = vu.get(74);
            x33 = vu.get(75);
            w2 = vu.hget(2);
            w1 = vu.hget(3);
            x62 = at<float>(fr + 84);
            if (n7 == 0)
            {
                at<float>(fr + 84) = -x62;
                p4 = fr + 80;
                x63 = fin(at<float>(p4));
                x64 = fin(at<float>(p4 + 4));
                x65 = fin(at<float>(p4 + 8));
                x66 = fin(at<float>(p4 + 12));
                x67 = p1->f32_0004;
                x68 = p1->f32_0008;
                x69 = vuadd(0.0f, 1.0f);
                x70 = vuadd(0.0f, 1.0f);
                x71 = vuadd(0.0f, 1.0f);
                x72 = fin(p2->f32_000c);
                x73 = vumul(fin(p2->f32_0004), x71);
                x74 = vumul(fin(p2->f32_0008), x69);
                x75 = vumul(fin(p2->f32_0000), x70);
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
                at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(vusub(x69, vuadd(vumul(x83, x71), vumul(x82, x69))), x63), vumul(vuadd(vumul(vuadd(x86, vumul(x80, x72)), x71), vumul(0.0f, 0.0f)), x64)), vumul(vusub(x85, vumul(x79, x72)), x65)), vumul(fin(p1->f32_0000), x66));
                at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(vusub(x86, vumul(x80, x72)), x63), vumul(vusub(x70, vuadd(vumul(x84, x69), vumul(x83, x70))), x64)), vumul(vuadd(vumul(vuadd(x87, vumul(x81, x72)), x69), vumul(0.0f, 0.0f)), x65)), vumul(fin(x67), x66));
                at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x85, vumul(x79, x72)), x70), vumul(0.0f, 0.0f)), x63), vumul(vusub(x87, vumul(x81, x72)), x64)), vumul(vusub(x71, vuadd(vumul(x82, x70), vumul(x84, x71))), x65)), vumul(fin(x68), x66));
                at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(0.0f, x63), vumul(0.0f, x64)), vumul(0.0f, x65)), vumul(1.0f, x66));
                vu.set(73, x67);
                vu.set(74, x68);
                vu.set(75, 1.0f);
                n8 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 64, n3, g::a_010df8f0, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10dee6cu);
                x12 = vu.get(73);
                x13 = vu.get(74);
                x33 = vu.get(75);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
                if (n8 == 0)
                {
                    q2 = at<q128>(fr + 48);
                    q3 = at<q128>(fr + 64);
                    at<q128>(fr) = q2;
                    at<q128>(fr + 16) = q3;
                    if (n4 + 1 < n2)
                    {
                        n4 += 1;
                        w3 = q2.hi;
                        w1 = q3.hi;
                        n5 = fr + 48;
                        continue;
                    }
                    w2 = q2.hi;
                    w1 = q3.hi;
                    break;
                }
            }
            n9 = 1;
            goto L_10dee98;
        }
    }
    n9 = 0;
L_10dee98:;
    vu.set(73, x12);
    vu.set(74, x13);
    vu.set(75, x33);
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n9;
}

// GetRootRotStatus (0x10deed8)
int32_t GetRootRotStatus(gptr<S4203> p1, gptr<S4204> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{};
    int32_t n1{};
    slot::iosGetACosfExact(p2->f32_000c, fr, x2, nd, 0x10def00u);
    x3 = fin(x2);
    x4 = (x3 + x3) * fin(x1);
    p1->f32_0010 = x4;
    x5 = fin(p2->f32_0000);
    x6 = fin(p2->f32_0004);
    x7 = fin(p2->f32_0008);
    x8 = p2->f32_000c;
    x9 = vumul(x6, x6);
    x10 = vumul(x7, x7);
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x9), x10)) | 0))) == 0.0f)
    {
        x11 = x8;
        n1 = 0;
    }
    else
    {
        if (x4 == 0.0f)
        {
            x11 = x8;
            n1 = 0;
            goto L_10def70;
        }
        x12 = fin(p2->f32_0000);
        x13 = fin(p2->f32_0004);
        x14 = fin(p2->f32_0008);
        x15 = p2->f32_000c;
        x11 = vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14)));
        x16 = vursqrt(1.0f, x11);
        p1->f32_0000 = vumul(x12, x16);
        p1->f32_0004 = vumul(x13, x16);
        p1->f32_0008 = vumul(x14, x16);
        p1->f32_000c = x15;
        p1->f32_000c = 0.0f;
        n1 = 1;
    }
L_10def70:;
    vu.set(31, x11);
    vu.hset(2, (uint64_t)(uint32_t)asint(x10) | sx64(asint(x8)) << 32);
    return n1;
}

// EnableCharacterObjMotionRootRotDynamics (0x10def88)
void EnableCharacterObjMotionRootRotDynamics(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10def98u);
    const uint64_t w1 = at<uint64_t>(p1 + 2608);
    const uint32_t p2 = at<int32_t>(p1 + 412);
    at<int8_t>(p1 + 1321) = at<uint8_t>(p1 + 2598);
    at<uint64_t>(p2 + 64) = w1;
    at<uint64_t>(p2 + 72) = at<uint64_t>(p1 + 2616);
    at<uint64_t>(p2 + 80) = at<uint64_t>(p1 + 2624);
    at<uint64_t>(p2 + 88) = at<uint64_t>(p1 + 2632);
}

// charrootdyn_detectCharEdge (0x10defd0)
int32_t charrootdyn_detectCharEdge(gptr<S4077> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S4070> p4, gptr<S4075> p5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    p1->i32_0020 = 0;
    p1->f32_0098 = x1;
    p1->f32_0038 = x1;
    p1->i32_0080 = 0;
    p1->i32_008c = 0;
    p1->f32_003c = x1;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetCollisionDBEdgeInfoNext3(fr, p2, fr, xd, nd, 0x10df038u);
    int32_t n2{};
    if (n1 == 0)
        n2 = 0;
    else
    {
        int32_t n3 = fr;
        int32_t n4 = fr;
        int32_t n5 = n1 - 1;
        uint32_t n6 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            const uint32_t n7 = manager_sub_010D5308(p1, n4, p3, p4, p5, fr);
            n2 = n6 | n7;
            if (n5 - 1 == -1)
                break;
            n4 = n3 + 16;
            n3 += 16;
            n5 -= 1;
            n6 = n2;
        }
    }
    if (n2 != 0)
        return n2;
    tick(8);
    const int32_t n8 = manager_sub_010D5130(p2, p4, fr);
    if (n8 != 0)
    {
        const int32_t n9 = slot::GetCollisionDBEdgeInfoNext3(fr, n8, fr, xd, nd, 0x10df0a8u);
        if (n9 == 0)
            n2 = 0;
        else
        {
            int32_t n10 = fr;
            int32_t n11 = fr;
            int32_t n12 = n9 - 1;
            uint32_t n13 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                const uint32_t n14 = manager_sub_010D5308(p1, n11, p3, p4, p5, fr);
                n2 = n13 | n14;
                if (n12 - 1 == -1)
                    break;
                n11 = n10 + 16;
                n10 += 16;
                n12 -= 1;
                n13 = n2;
            }
        }
    }
    return n2;
}

// charrootdyn_getGPPlaneInfoByCollisionDBData (0x10df150)
void charrootdyn_getGPPlaneInfoByCollisionDBData(gptr<S4207> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBPlane(n1, fr, xd, nd, 0x10df174u);
    const int32_t n3 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10df180u);
    const uint64_t w1 = at<uint64_t>(n3);
    p1->u64_0698 = w1;
    p1->u64_0690 = w1;
    const float x1 = GetPlaneSlopeDegree(n2, fr);
    const gptr<S9675> p2 = p1->p_013c;
    p1->f32_06b4 = x1;
    q128 q1 = at<q128>(n2);
    p1->q_06a0 = q1;
    vu.hset(2, q1.hi);
    GetPlaneZTopYPlaneCoordQuaternion(fr, n2, fr, xd);
    const float x2 = fin(p2->f32_0000);
    const float x3 = fin(p2->f32_0004);
    const float x4 = fin(p2->f32_0008);
    const float x5 = fin(p2->f32_000c);
    const float x6 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x6);
    at<float>(fr + 20) = vumul(vuadd(vumul(x4, x3), vumul(x2, x5)), x6);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x6), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    float x7{};
    GetTurnYAngleFromGlobalDir(fr, fr + 16, fr, x7);
    p1->f32_06bc = x7;
}

// charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate (0x10df310)
int32_t charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate(gptr<S4211> p1, int32_t n1, gptr<S4209> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 192;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerQuatPos(fr, n1, fr, xd, nd, 0x10df334u);
    slot::GetMatrixFromQuatPos(fr + 32, fr, xd, nd, 0x10df344u);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 80)), x3);
    const float x5 = vumul(fin(at<float>(fr + 84)), x3);
    const float x6 = vumul(fin(at<float>(fr + 88)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 32);
    q128 q2 = at<q128>(fr + 48);
    q128 q3 = at<q128>(fr + 64);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = fin(asfloat((uint32_t)w3));
    const float x9 = fin(asfloat((uint32_t)(w3 >> 32)));
    const float x10 = fin(asfloat((uint32_t)w6));
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = fin(x11);
    const float x13 = fin(asfloat((uint32_t)w4));
    const float x14 = fin(asfloat((uint32_t)(w4 >> 32)));
    const float x15 = fin(asfloat((uint32_t)w7));
    const float x16 = fin(asfloat((uint32_t)(w7 >> 32)));
    const float x17 = asfloat((uint32_t)w5);
    const float x18 = fin(x17);
    const float x19 = fin(asfloat((uint32_t)(w5 >> 32)));
    const float x20 = fin(asfloat((uint32_t)w8));
    const float x21 = fin(asfloat((uint32_t)(w8 >> 32)));
    const float x22 = vuadd(vuadd(vuadd(vumul(x12, x4), vumul(x16, x5)), vumul(x21, x6)), vumul(1.0f, x7));
    const float x23 = fin(p2->f32_0000);
    const float x24 = fin(p2->f32_0004);
    const float x25 = fin(p2->f32_0008);
    const float x26 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(x8, x23), vumul(x13, x24)), vumul(x18, x25)), vumul(vuadd(vuadd(vuadd(vumul(x8, x4), vumul(x13, x5)), vumul(x18, x6)), vumul(0.0f, x7)), x26));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(x9, x23), vumul(x14, x24)), vumul(x19, x25)), vumul(vuadd(vuadd(vuadd(vumul(x9, x4), vumul(x14, x5)), vumul(x19, x6)), vumul(0.0f, x7)), x26));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(x10, x23), vumul(x15, x24)), vumul(x20, x25)), vumul(vuadd(vuadd(vuadd(vumul(x10, x4), vumul(x15, x5)), vumul(x20, x6)), vumul(0.0f, x7)), x26));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(x12, x23), vumul(x16, x24)), vumul(x21, x25)), vumul(vuadd(vusub(x22, x22), 1.0f), x26));
    vu.set(99, x11);
    vu.set(104, x17);
    vu.set(115, x7);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    return fr + 96;
}

// charrootdyn_setFallDownLandingOffset (0x10df400)
int32_t charrootdyn_setFallDownLandingOffset(gptr<S4212> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate(fr, n1, p1->p_0134, fr);
    const float x1 = at<float>(fr);
    p1->f32_0a84 = at<float>(fr + 4);
    p1->f32_0a80 = x1;
    const float x2 = at<float>(fr + 8);
    p1->f32_0a88 = x2;
    r_f0 = x2;
    return n2;
}

// charrootdyn_getEdgeEffectivityCheckRayPosition (0x10df448)
void charrootdyn_getEdgeEffectivityCheckRayPosition(gptr<S4213> p1, int32_t n1, int32_t n2, gptr<S4214> p2, gptr<S4215> p3, gptr<S4216> p4, gptr<S4217> p5, float x1)
{
    const slot::Vu vu = slot::vufile();
    const float x2 = fin(x1);
    const float x3 = p2->f32_0004;
    const float x4 = p2->f32_0008;
    const float x5 = p2->f32_000c;
    const float x6 = p3->f32_0004;
    const float x7 = p3->f32_0008;
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(p3->f32_0000));
    p1->f32_0004 = vuadd(fin(x3), fin(x6));
    p1->f32_0008 = vuadd(fin(x4), fin(x7));
    p1->f32_000c = x5;
    const float x8 = fin(p1->f32_0000);
    const float x9 = fin(p1->f32_0004);
    const float x10 = fin(p1->f32_0008);
    const float x11 = p1->f32_000c;
    const float x12 = vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)));
    const float x13 = vursqrt(1.0f, x12);
    p1->f32_0000 = vumul(x8, x13);
    p1->f32_0004 = vumul(x9, x13);
    p1->f32_0008 = vumul(x10, x13);
    p1->f32_000c = x11;
    const float x14 = p1->f32_0004;
    const float x15 = p1->f32_0008;
    const float x16 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x2);
    p1->f32_0004 = vumul(fin(x14), x2);
    p1->f32_0008 = vumul(fin(x15), x2);
    p1->f32_000c = vumul(fin(x16), x2);
    const float x17 = p4->f32_0004;
    const float x18 = p4->f32_0008;
    const float x19 = p4->f32_000c;
    const float x20 = p1->f32_0004;
    const float x21 = p1->f32_0008;
    p1->f32_0000 = vuadd(fin(p4->f32_0000), fin(p1->f32_0000));
    p1->f32_0004 = vuadd(fin(x17), fin(x20));
    p1->f32_0008 = vuadd(fin(x18), fin(x21));
    p1->f32_000c = x19;
    const float x22 = fin(p2->f32_0000);
    const float x23 = fin(p2->f32_0004);
    const float x24 = fin(p2->f32_0008);
    const float x25 = fin(p5->f32_0000);
    const float x26 = fin(p5->f32_0004);
    const float x27 = fin(p5->f32_0008);
    const float x28 = vusub(x12, x12);
    at<float>(n1) = vusub(vumul(x23, x27), vumul(x26, x24));
    at<float>(n1 + 4) = vusub(vumul(x24, x25), vumul(x27, x22));
    at<float>(n1 + 8) = vusub(vumul(x22, x26), vumul(x25, x23));
    at<float>(n1 + 12) = x28;
    const float x29 = at<float>(n1 + 4);
    const float x30 = at<float>(n1 + 8);
    const float x31 = at<float>(n1 + 12);
    at<float>(n1) = vumul(fin(at<float>(n1)), x2);
    at<float>(n1 + 4) = vumul(fin(x29), x2);
    at<float>(n1 + 8) = vumul(fin(x30), x2);
    at<float>(n1 + 12) = vumul(fin(x31), x2);
    const float x32 = p2->f32_0004;
    const float x33 = p2->f32_0008;
    const float x34 = at<float>(n1 + 4);
    const float x35 = at<float>(n1 + 8);
    const float x36 = at<float>(n1 + 12);
    at<float>(n1) = vuadd(fin(at<float>(n1)), vumul(fin(p2->f32_0000), x2));
    at<float>(n1 + 4) = vuadd(fin(x34), vumul(fin(x32), x2));
    at<float>(n1 + 8) = vuadd(fin(x35), vumul(fin(x33), x2));
    at<float>(n1 + 12) = x36;
    const float x37 = p4->f32_0004;
    const float x38 = p4->f32_0008;
    const float x39 = p4->f32_000c;
    const float x40 = at<float>(n1 + 4);
    const float x41 = at<float>(n1 + 8);
    at<float>(n1) = vuadd(fin(p4->f32_0000), fin(at<float>(n1)));
    at<float>(n1 + 4) = vuadd(fin(x37), fin(x40));
    at<float>(n1 + 8) = vuadd(fin(x38), fin(x41));
    at<float>(n1 + 12) = x39;
    const float x42 = fin(p5->f32_0000);
    const float x43 = fin(p5->f32_0004);
    const float x44 = fin(p5->f32_0008);
    const float x45 = fin(p3->f32_0000);
    const float x46 = fin(p3->f32_0004);
    const float x47 = fin(p3->f32_0008);
    const float x48 = vusub(x28, x28);
    at<float>(n2) = vusub(vumul(x43, x47), vumul(x46, x44));
    at<float>(n2 + 4) = vusub(vumul(x44, x45), vumul(x47, x42));
    at<float>(n2 + 8) = vusub(vumul(x42, x46), vumul(x45, x43));
    at<float>(n2 + 12) = x48;
    const float x49 = at<float>(n2 + 4);
    const float x50 = at<float>(n2 + 8);
    const float x51 = at<float>(n2 + 12);
    at<float>(n2) = vumul(fin(at<float>(n2)), x2);
    at<float>(n2 + 4) = vumul(fin(x49), x2);
    at<float>(n2 + 8) = vumul(fin(x50), x2);
    at<float>(n2 + 12) = vumul(fin(x51), x2);
    const float x52 = p3->f32_0004;
    const float x53 = p3->f32_0008;
    const float x54 = at<float>(n2 + 4);
    const float x55 = at<float>(n2 + 8);
    const float x56 = at<float>(n2 + 12);
    at<float>(n2) = vuadd(fin(at<float>(n2)), vumul(fin(p3->f32_0000), x2));
    at<float>(n2 + 4) = vuadd(fin(x54), vumul(fin(x52), x2));
    at<float>(n2 + 8) = vuadd(fin(x55), vumul(fin(x53), x2));
    at<float>(n2 + 12) = x56;
    const float x57 = p4->f32_0004;
    const float x58 = p4->f32_0008;
    const float x59 = p4->f32_000c;
    const float x60 = at<float>(n2 + 4);
    const float x61 = at<float>(n2 + 8);
    at<float>(n2) = vuadd(fin(p4->f32_0000), fin(at<float>(n2)));
    at<float>(n2 + 4) = vuadd(fin(x57), fin(x60));
    at<float>(n2 + 8) = vuadd(fin(x58), fin(x61));
    at<float>(n2 + 12) = x59;
    vu.set(31, x48);
}

// charrootdyn_exchangeEdgePointOtherSideSurface (0x10df6d0)
int32_t charrootdyn_exchangeEdgePointOtherSideSurface(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10df6e4u);
    int32_t n2 = at<int32_t>(p1 + 292);
    int32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        const uint32_t n4 = at<int32_t>(p1 + 240) ^ 4;
        n3 = (int32_t)(n4 == 0);
        n2 = n4;
    }
    if (n3 == 0)
        return n2;
    tick(8);
    ExchangeGeometryPointerCollisionEdgeOtherSideInfo(p1 + 192, p1 + 192, fr);
    return motrootdyn_setupedgepoint(p1, fr + 16, xd);
}

// charrootdyn_checkParentGPPlaneDir (0x10df740)
int32_t charrootdyn_checkParentGPPlaneDir(int32_t n1, gptr<S4219> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    if (p1->i32_0124 == 0)
        return 0;
    const gptr<S9677> p2 = p1->p_013c;
    const float x2 = fin(p2->f32_0000);
    const float x3 = fin(p2->f32_0004);
    const float x4 = fin(p2->f32_0008);
    const float x5 = fin(p2->f32_000c);
    const float x6 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x6);
    at<float>(fr + 4) = vumul(vuadd(vumul(x4, x3), vumul(x2, x5)), x6);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x6), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    tick(8);
    const int32_t n3 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
    uint32_t nd{};
    float xd{};
    slot::GetPlaneFittingVector(fr, n3, fr, xd, nd, 0x10df7c0u);
    const float x7 = fin(at<float>(fr));
    const float x8 = fin(at<float>(fr + 4));
    const float x9 = fin(at<float>(fr + 8));
    const float x10 = at<float>(fr + 12);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr) = vumul(x7, x11);
    at<float>(fr + 4) = vumul(x8, x11);
    at<float>(fr + 8) = vumul(x9, x11);
    at<float>(fr + 12) = x10;
    const float x12 = fin(p1->f32_0e34);
    const float x13 = at<float>(fr + 4);
    const float x14 = at<float>(fr + 8);
    const float x15 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x12);
    at<float>(fr + 4) = vumul(fin(x13), x12);
    at<float>(fr + 8) = vumul(fin(x14), x12);
    at<float>(fr + 12) = x15;
    const gptr<S9677> p3 = p1->p_013c;
    q128 q1 = g::q_001e0fd0;
    const gptr<S9676> p4 = p1->p_0134;
    at<q128>(fr + 48) = q1;
    at<float>(fr + 52) = x1;
    const float x16 = fin(at<float>(fr + 48));
    const float x17 = fin(at<float>(fr + 52));
    const float x18 = fin(at<float>(fr + 56));
    const float x19 = at<float>(fr + 60);
    const float x20 = fin(x19);
    const float x21 = vuadd(0.0f, 1.0f);
    const float x22 = vuadd(0.0f, 1.0f);
    const float x23 = vuadd(0.0f, 1.0f);
    const float x24 = fin(p3->f32_000c);
    const float x25 = vumul(fin(p3->f32_0004), x23);
    const float x26 = vumul(fin(p3->f32_0008), x21);
    const float x27 = vumul(fin(p3->f32_0000), x22);
    const float x28 = vuadd(x25, vumul(0.0f, 0.0f));
    const float x29 = vuadd(x26, vumul(0.0f, 0.0f));
    const float x30 = vuadd(x27, vumul(0.0f, 0.0f));
    const float x31 = vuadd(x25, vumul(x28, x21));
    const float x32 = vuadd(x26, vumul(x29, x22));
    const float x33 = vuadd(x27, vumul(x30, x23));
    const float x34 = vumul(x28, x31);
    const float x35 = vumul(x29, x32);
    const float x36 = vumul(x30, x33);
    const float x37 = vumul(x29, x33);
    const float x38 = vumul(x30, x31);
    const float x39 = vumul(x28, x32);
    const float x40 = vuadd(vuadd(vuadd(vumul(vusub(x38, vumul(x32, x24)), x16), vumul(vusub(x22, vuadd(vumul(x36, x21), vumul(x35, x22))), x17)), vumul(vuadd(vumul(vuadd(x39, vumul(x33, x24)), x21), vumul(0.0f, 0.0f)), x18)), vumul(fin(p4->f32_0004), x20));
    const float x41 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x37, vumul(x31, x24)), x22), vumul(0.0f, 0.0f)), x16), vumul(vusub(x39, vumul(x33, x24)), x17)), vumul(vusub(x23, vuadd(vumul(x34, x22), vumul(x36, x23))), x18)), vumul(fin(p4->f32_0008), x20));
    const float x42 = vuadd(vuadd(vuadd(vumul(0.0f, x16), vumul(0.0f, x17)), vumul(0.0f, x18)), vumul(1.0f, x20));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x21, vuadd(vumul(x35, x23), vumul(x34, x21))), x16), vumul(vuadd(vumul(vuadd(x38, vumul(x32, x24)), x23), vumul(0.0f, 0.0f)), x17)), vumul(vusub(x37, vumul(x31, x24)), x18)), vumul(fin(p4->f32_0000), x20));
    at<float>(fr + 20) = x40;
    at<float>(fr + 24) = x41;
    at<float>(fr + 28) = x42;
    const float x43 = at<float>(fr + 20);
    const float x44 = at<float>(fr + 24);
    const float x45 = at<float>(fr + 28);
    const float x46 = at<float>(fr + 4);
    const float x47 = at<float>(fr + 8);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr)));
    at<float>(fr + 36) = vuadd(fin(x43), fin(x46));
    at<float>(fr + 40) = vuadd(fin(x44), fin(x47));
    at<float>(fr + 44) = x45;
    vu.hset(3, q1.hi);
    vu.set(35, x19);
    vu.set(41, x40);
    vu.set(42, x41);
    vu.set(43, x42);
    const int32_t n2 = slot::ClipCollisionFinder(n1, fr + 16, fr + 32, (uint32_t)p1 + 3616, fr, xd, nd, 0x10df8c4u);
    return n2;
}

// charrootdyn_memoryposition (0x10df928)
int32_t charrootdyn_memoryposition(int32_t n1, gptr<S1105> p1, gptr<S4220> p2, gptr<S4122> p3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t p4{}, nd{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{};
    int32_t n2{};
    p4 = slot::GetCharacterClass(n1, xd, nd, 0x10df964u);
    slot::charrootdyn_getInterpPoint(p4 + 1792, p3, p4 + 1792, x1, x2, nd, 0x10df980u);
    if (((uint32_t)at<int32_t>(at<int32_t>(p4 + 448) + 104) >> 25 & 1) == 0)
    {
        slot::UnlinkSecureParentInfo(p4 + 4128, fr, x2, nd, 0x10dfad0u);
        n2 = 0;
    }
    else
    {
        if (at<int32_t>(p4 + 4204) != 0)
        {
            n2 = 0;
            goto L_10dfad4;
        }
        if (1.0f > fin(x1))
        {
            r_f0 = 1.0f;
            return 0;
        }
        x3 = p3->f32_0004;
        x4 = p3->f32_0008;
        x5 = p3->f32_000c;
        at<float>(fr + 16) = vumul(fin(p3->f32_0000), -1.0f);
        at<float>(fr + 20) = vumul(fin(x3), -1.0f);
        at<float>(fr + 24) = vumul(fin(x4), -1.0f);
        at<float>(fr + 28) = x5;
        x6 = fin(at<float>(fr + 16));
        x7 = fin(at<float>(fr + 20));
        x8 = fin(at<float>(fr + 24));
        x9 = at<float>(fr + 28);
        x10 = fin(x9);
        x11 = vuadd(0.0f, 1.0f);
        x12 = vuadd(0.0f, 1.0f);
        x13 = vuadd(0.0f, 1.0f);
        x14 = fin(p1->f32_000c);
        x15 = vumul(fin(p1->f32_0004), x13);
        x16 = vumul(fin(p1->f32_0008), x11);
        x17 = vumul(fin(p1->f32_0000), x12);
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
        x30 = vuadd(vuadd(vuadd(vumul(vusub(x28, vumul(x22, x14)), x6), vumul(vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12))), x7)), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f)), x8)), vumul(fin(p2->f32_0004), x10));
        x31 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f)), x6), vumul(vusub(x29, vumul(x23, x14)), x7)), vumul(vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13))), x8)), vumul(fin(p2->f32_0008), x10));
        x32 = vuadd(vuadd(vuadd(vumul(0.0f, x6), vumul(0.0f, x7)), vumul(0.0f, x8)), vumul(1.0f, x10));
        at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11))), x6), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f)), x7)), vumul(vusub(x27, vumul(x21, x14)), x8)), vumul(fin(p2->f32_0000), x10));
        at<float>(fr + 4) = x30;
        at<float>(fr + 8) = x31;
        at<float>(fr + 12) = x32;
        if (at<int32_t>(p4 + 292) != 0 && (uint32_t)(at<int32_t>(p4 + 240) - 2) < 2u)
        {
            slot::UnlinkSecureParentInfo(p4 + 4128, fr, xd, nd, 0x10dfa90u);
            vu.set(35, x9);
            vu.set(41, x30);
            vu.set(42, x31);
            vu.set(43, x32);
            slot::LinkSecureParentInfoByDBPos(p4 + 4128, p4 + 192, fr, fr, x2, nd, 0x10dfaa4u);
            n2 = 1;
            goto L_10dfad4;
        }
        slot::SetGeometryPointerGlobalState(p4 + 4128, p1, fr, x2, nd, 0x10dfab8u);
        at<int32_t>(p4 + 4204) = 1;
        n2 = 1;
    }
L_10dfad4:;
    r_f0 = x2;
    return n2;
}

// charrootdyn_setChainFindStatus (0x10dfb00)
int32_t charrootdyn_setChainFindStatus(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo(n1 + 3488, fr, xd, nd, 0x10dfb20u);
    return slot::LinkSecureParentInfoByGP(n1 + 3488, n2, sp, xd, nd, 0x0u);
}

// motrootdyn_startfreefall_from_pendulum (0x10dfb88)
uint64_t motrootdyn_startfreefall_from_pendulum(gptr<S1623> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const float x1 = fin(p1->f32_0c10);
    const float x2 = fin(p1->f32_0c14);
    const float x3 = fin(p1->f32_0c18);
    const float x4 = fin(p1->f32_0c1c);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(p1->f32_05ac);
    const float x9 = vumul(fin(p1->f32_05a4), x7);
    const float x10 = vumul(fin(p1->f32_05a8), x5);
    const float x11 = vumul(fin(p1->f32_05a0), x6);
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
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    uint32_t nd{};
    float xd{};
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, fr, fr, xd, nd, 0x10dfc38u);
    float x24{};
    const uint64_t w1 = slot::manager_sub_010D7FA8(p1, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x24, nd, 0x10dfc44u);
    r_f0 = x24;
    return w1;
}

// manager_sub_010DFC58 (0x10dfc58)
int32_t manager_sub_010DFC58(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10dfc6cu);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    if (at<int8_t>(p1) == 0 || w2 != 0x14000000ull)
    {
        if (at<int8_t>(p1 + 1) == 0 && (w1 & 0xf80000000ull) == 0x480000000ull)
            return 0;
        int32_t n4{}, n5{};
        if (w2 == 0x34000000ull || w2 == 0x64000000ull || w2 == 0x68000000ull)
        {
            n4 = 1;
            n5 = at<int8_t>(p1 + 2);
        }
        else
        {
            n4 = 0;
            n5 = at<int8_t>(p1 + 2);
        }
        at<int8_t>(p1 + 4) = n4;
        if (n5 != 0)
        {
            if (n4 == 0)
                return 1;
            if ((w1 & 0x4000000000000000ull) == 0ull)
                return 0;
        }
        return 1;
    }
    return 0;
}

// manager_sub_010DFD18 (0x10dfd18)
int32_t manager_sub_010DFD18(int32_t n1, gptr<S4221> p1)
{
    if (p1->i8_0004 == 0)
    {
        if (n1 == 1)
        {
            p1->i8_0002 = n1;
            return 1;
        }
        return 1;
    }
    p1->i8_0003 = 1;
    return 1;
}

// manager_sub_010DFD48 (0x10dfd48)
int32_t manager_sub_010DFD48(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    int32_t n3{}, n4{}, n5{};
    uint64_t w1{}, w2{};
    n3 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10dfd74u);
    w1 = at<uint64_t>(n3) & 0x7c000000ull;
    if (w1 == 0x34000000ull || w1 == 0x64000000ull)
        n4 = 1;
    else
    {
        if (w1 == 0x68000000ull)
            return 1;
        n5 = slot::GetCollisionDBAttributeAdr(n2, fr, xd, nd, 0x10dfda0u);
        w2 = at<uint64_t>(n5) & 0x7c000000ull;
        if (w2 != 0x34000000ull)
        {
            if (w2 == 0x64000000ull)
                goto L_10dfdc4;
            if (w2 != 0x68000000ull)
            {
                n4 = 0;
                goto L_10dfdc8;
            }
        }
L_10dfdc4:;
        n4 = 1;
    }
L_10dfdc8:;
    return n4;
}

// freefallnostab (0x10dfde8)
uint64_t freefallnostab(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x3{};
    const uint64_t w1 = slot::manager_sub_010D8340(n1, n2, n3, 0, x1, x2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return w1;
}

// motrootdyn_startmotionfall (0x10dfe00)
int32_t motrootdyn_startmotionfall(gptr<S1623> p1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010D7FA8(p1, x1, x2, x3, x4, x5, x6, fr, xd, nd, 0x10dfe14u);
    q128 q1 = p1->q_0030;
    p1->q_0b30 = q1;
    const int32_t n1 = p1->p_01c0;
    const float x7 = p1->f32_01c8;
    vu.hset(2, q1.hi);
    const int32_t n2 = slot::GetMotionRootDirInfo(fr, n1 + 80, x7, fr, xd, nd, 0x10dfe34u);
    float x8{};
    int32_t n3{};
    if (n2 == 0)
    {
        q128 q2 = p1->p_013c->q_0000;
        p1->q_0b40 = q2;
        vu.hset(2, q2.hi);
        n3 = slot::StabilizeToYRotQuaternion((uint32_t)p1 + 2880, fr, x8, nd, 0x10dfee8u);
        r_f0 = x8;
        return n3;
    }
    const gptr<S1518> p2 = p1->p_013c;
    const float x9 = fin(p2->f32_0000);
    const float x10 = fin(p2->f32_0004);
    const float x11 = fin(p2->f32_0008);
    const float x12 = fin(p2->f32_000c);
    const float x13 = vumul(x9, x12);
    const float x14 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vuadd(vumul(x10, x9), vumul(x12, x11)), x14);
    at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x9, x9)), vumul(x11, x11)), x14), 1.0f);
    at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x11, x10)), x13), x14);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(31, x13);
    n3 = slot::GetQuaternionByAxisDirZY((uint32_t)p1 + 2880, g::a_001e0fb0, fr + 16, fr, x8, nd, 0x10dfe8cu);
    const float x15 = at<float>(fr + 4);
    const float x16 = at<float>(fr + 8);
    const float x17 = at<float>(fr + 12);
    const float x18 = vusub(0.0f, 1.0f);
    at<float>(fr) = vumul(fin(at<float>(fr)), x18);
    at<float>(fr + 4) = vumul(fin(x15), x18);
    at<float>(fr + 8) = vumul(fin(x16), x18);
    at<float>(fr + 12) = x17;
    const float x19 = fin(p1->f32_0b40);
    const float x20 = fin(p1->f32_0b44);
    const float x21 = fin(p1->f32_0b48);
    const float x22 = fin(p1->f32_0b4c);
    const float x23 = fin(at<float>(fr));
    const float x24 = fin(at<float>(fr + 4));
    const float x25 = fin(at<float>(fr + 8));
    const float x26 = fin(at<float>(fr + 12));
    p1->f32_0b40 = vuadd(vuadd(vumul(x23, x22), vumul(x19, x26)), vusub(vumul(x24, x21), vumul(x20, x25)));
    p1->f32_0b44 = vuadd(vuadd(vumul(x24, x22), vumul(x20, x26)), vusub(vumul(x25, x19), vumul(x21, x23)));
    p1->f32_0b48 = vuadd(vuadd(vumul(x25, x22), vumul(x21, x26)), vusub(vumul(x23, x20), vumul(x19, x24)));
    p1->f32_0b4c = vusub(vumul(x22, x26), vuadd(vuadd(vumul(x19, x23), vumul(x20, x24)), vumul(x21, x25)));
    r_f0 = x8;
    return n3;
}

// motionfall (0x10dfef8)
uint64_t motionfall(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x3{};
    const uint64_t w1 = slot::manager_sub_010D8340(n1, n2, n3, 1, x1, x2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return w1;
}

// charrootdyn_resetRootDynamicsWithLowerCollisionForXZ (0x10dff10)
uint64_t charrootdyn_resetRootDynamicsWithLowerCollisionForXZ(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dff24u);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    q128 q1 = at<q128>(p2);
    at<q128>(fr + 80) = q1;
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1.0f;
    vu.hset(2, q1.hi);
    const int32_t n2 = slot::ClipCollisionFinderCallBack(fr, p2, fr + 80, p1 + 3616, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10dff60u);
    if (n2 != 0)
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10dff74u);
    tick(8);
    const uint64_t w1 = manager_sub_010D90C0(n1, fr);
    return w1;
}

// charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit (0x10dff90)
uint64_t charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dffa4u);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    q128 q1 = at<q128>(p2);
    at<q128>(fr + 80) = q1;
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1.0f;
    vu.hset(2, q1.hi);
    const int32_t n2 = slot::ClipCollisionFinderCallBack(fr, p2, fr + 80, p1 + 3616, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10dffe0u);
    if (n2 != 0)
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10dfff4u);
    tick(8);
    const uint64_t w1 = manager_sub_010D8DA8(n1, fr);
    return w1;
}

// motrootdyn_startcharnodeparent (0x10e0038)
gptr<S9678> motrootdyn_startcharnodeparent(gptr<S4223> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 128;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerQuatPos(fr + 64, (uint32_t)p1 + 192, fr, xd, nd, 0x10e005cu);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = fin(at<float>(fr + 76));
    const float x7 = vumul(fin(at<float>(fr + 68)), x5);
    const float x8 = vumul(fin(at<float>(fr + 72)), x3);
    const float x9 = vumul(fin(at<float>(fr + 64)), x4);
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
    at<float>(fr) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
    at<float>(fr + 4) = vusub(x20, vumul(x14, x6));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
    at<float>(fr + 24) = vusub(x21, vumul(x15, x6));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x19, vumul(x13, x6));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
    at<float>(fr + 44) = 0.0f;
    const float x22 = vusub(0.0f, 1.0f);
    const float x23 = vumul(fin(at<float>(fr + 80)), x22);
    const float x24 = vumul(fin(at<float>(fr + 84)), x22);
    const float x25 = vumul(fin(at<float>(fr + 88)), x22);
    const float x26 = vusub(x2, x2);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x27 = asfloat((uint32_t)w3);
    const float x28 = asfloat((uint32_t)(w3 >> 32));
    const float x29 = asfloat((uint32_t)w6);
    const float x30 = asfloat((uint32_t)(w6 >> 32));
    const float x31 = asfloat((uint32_t)w4);
    const float x32 = asfloat((uint32_t)(w4 >> 32));
    const float x33 = asfloat((uint32_t)w7);
    const float x34 = asfloat((uint32_t)(w7 >> 32));
    const float x35 = asfloat((uint32_t)w5);
    const float x36 = asfloat((uint32_t)(w5 >> 32));
    const float x37 = asfloat((uint32_t)w8);
    const float x38 = asfloat((uint32_t)(w8 >> 32));
    const float x39 = vuadd(vuadd(vuadd(vumul(fin(x30), x23), vumul(fin(x34), x24)), vumul(fin(x38), x25)), vumul(1.0f, x26));
    at<float>(fr) = x27;
    at<float>(fr + 4) = x28;
    at<float>(fr + 8) = x29;
    at<float>(fr + 12) = x30;
    at<float>(fr + 16) = x31;
    at<float>(fr + 20) = x32;
    at<float>(fr + 24) = x33;
    at<float>(fr + 28) = x34;
    at<float>(fr + 32) = x35;
    at<float>(fr + 36) = x36;
    at<float>(fr + 40) = x37;
    at<float>(fr + 44) = x38;
    const gptr<S9678> p2 = p1->p_0134;
    const float x40 = fin(p2->f32_0000);
    const float x41 = fin(p2->f32_0004);
    const float x42 = fin(p2->f32_0008);
    const float x43 = fin(p2->f32_000c);
    const float x44 = at<float>(fr + 4);
    const float x45 = at<float>(fr + 8);
    const float x46 = at<float>(fr + 12);
    const float x47 = at<float>(fr + 20);
    const float x48 = at<float>(fr + 24);
    const float x49 = at<float>(fr + 28);
    const float x50 = at<float>(fr + 36);
    const float x51 = at<float>(fr + 40);
    const float x52 = at<float>(fr + 44);
    p1->f32_06d0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x40), vumul(fin(at<float>(fr + 16)), x41)), vumul(fin(at<float>(fr + 32)), x42)), vumul(vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x31), x24)), vumul(fin(x35), x25)), vumul(0.0f, x26)), x43));
    p1->f32_06d4 = vuadd(vuadd(vuadd(vumul(fin(x44), x40), vumul(fin(x47), x41)), vumul(fin(x50), x42)), vumul(vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x32), x24)), vumul(fin(x36), x25)), vumul(0.0f, x26)), x43));
    p1->f32_06d8 = vuadd(vuadd(vuadd(vumul(fin(x45), x40), vumul(fin(x48), x41)), vumul(fin(x51), x42)), vumul(vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x33), x24)), vumul(fin(x37), x25)), vumul(0.0f, x26)), x43));
    p1->f32_06dc = vuadd(vuadd(vuadd(vumul(fin(x46), x40), vumul(fin(x49), x41)), vumul(fin(x52), x42)), vumul(vuadd(vusub(x39, x39), 1.0f), x43));
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    return p2;
}

// norootdynamics_vel_xzstab (0x10e0198)
int32_t norootdynamics_vel_xzstab(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x3 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10e01f0u);
    slot::StabilizeToYRotQuaternion(at<int32_t>(p1 + 316), fr, xd, nd, 0x10e01fcu);
    const float x4 = at<float>(p1 + 52);
    const float x5 = at<float>(p1 + 56);
    const uint32_t p2 = at<int32_t>(p1 + 312);
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const float x6 = at<float>(p2 + 4);
    const float x7 = at<float>(p2 + 8);
    const float x8 = at<float>(p2 + 12);
    at<float>(p3) = vuadd(fin(at<float>(p2)), vumul(fin(at<float>(p1 + 48)), x3));
    at<float>(p3 + 4) = vuadd(fin(x6), vumul(fin(x4), x3));
    at<float>(p3 + 8) = vuadd(fin(x7), vumul(fin(x5), x3));
    at<float>(p3 + 12) = x8;
    const int32_t n3 = slot::norootdynamics(n1, n2, x2, fr, xd, nd, 0x10e0254u);
    return n3;
}

// norootdynamics_vel (0x10e0288)
int32_t norootdynamics_vel(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x3 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10e02dcu);
    const float x4 = at<float>(p1 + 52);
    const float x5 = at<float>(p1 + 56);
    const uint32_t p2 = at<int32_t>(p1 + 312);
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const float x6 = at<float>(p2 + 4);
    const float x7 = at<float>(p2 + 8);
    const float x8 = at<float>(p2 + 12);
    at<float>(p3) = vuadd(fin(at<float>(p2)), vumul(fin(at<float>(p1 + 48)), x3));
    at<float>(p3 + 4) = vuadd(fin(x6), vumul(fin(x4), x3));
    at<float>(p3 + 8) = vuadd(fin(x7), vumul(fin(x5), x3));
    at<float>(p3 + 12) = x8;
    const int32_t n3 = slot::norootdynamics(n1, n2, x2, fr, xd, nd, 0x10e0334u);
    return n3;
}

// directplay (0x10e0368)
int32_t directplay(int32_t n1, gptr<S4224> p1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x10e03a8u);
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const int32_t n2 = at<int32_t>(p2 + 312);
    slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x10e03c8u);
    at<float>(p3) = 0.0f;
    at<float>(p3 + 4) = 0.0f;
    at<float>(p3 + 8) = 0.0f;
    at<float>(p3 + 12) = 1.0f;
    at<float>(p2 + 96) = 0.0f;
    at<float>(p2 + 100) = 0.0f;
    at<float>(p2 + 104) = 0.0f;
    at<float>(p2 + 108) = 1.0f;
    at<q128>(p2 + 112) = q128{0, 0};
    const float x5 = p1->f32_0004;
    const float x6 = p1->f32_0008;
    const float x7 = p1->f32_000c;
    const float x8 = at<float>(p2 + 164);
    const float x9 = at<float>(p2 + 168);
    at<float>(fr + 16) = vumul(fin(p1->f32_0000), fin(at<float>(p2 + 160)));
    at<float>(fr + 20) = vumul(fin(x5), fin(x8));
    at<float>(fr + 24) = vumul(fin(x6), fin(x9));
    at<float>(fr + 28) = x7;
    if (at<int32_t>(p2 + 4208) != 1)
    {
        const float x10 = at<float>(p2 + 4);
        const float x11 = at<float>(p2 + 8);
        const float x12 = at<float>(p2 + 12);
        const float x13 = at<float>(fr + 20);
        const float x14 = at<float>(fr + 24);
        at<float>(fr) = vuadd(fin(at<float>(p2)), fin(at<float>(fr + 16)));
        at<float>(fr + 4) = vuadd(fin(x10), fin(x13));
        at<float>(fr + 8) = vuadd(fin(x11), fin(x14));
        at<float>(fr + 12) = x12;
    }
    else
    {
        const float x15 = at<float>(p2 + 4228);
        const float x16 = at<float>(p2 + 4232);
        const float x17 = at<float>(p2 + 4236);
        const float x18 = at<float>(fr + 20);
        const float x19 = at<float>(fr + 24);
        at<float>(fr) = vuadd(fin(at<float>(p2 + 4224)), fin(at<float>(fr + 16)));
        at<float>(fr + 4) = vuadd(fin(x15), fin(x18));
        at<float>(fr + 8) = vuadd(fin(x16), fin(x19));
        at<float>(fr + 12) = x17;
    }
    const uint32_t p5 = fr;
    const float x20 = at<float>(p5 + 4);
    const float x21 = at<float>(p5 + 8);
    const float x22 = at<float>(p5 + 12);
    const uint32_t p6 = p2 + 112;
    const float x23 = at<float>(p6 + 4);
    const float x24 = at<float>(p6 + 8);
    const uint32_t p7 = fr;
    at<float>(p7) = vuadd(fin(at<float>(p5)), fin(at<float>(p6)));
    at<float>(p7 + 4) = vuadd(fin(x20), fin(x23));
    at<float>(p7 + 8) = vuadd(fin(x21), fin(x24));
    at<float>(p7 + 12) = x22;
    if (1.0f > x4)
    {
        const uint32_t p8 = fr;
        const float x25 = at<float>(p8 + 4);
        const float x26 = at<float>(p8 + 8);
        const float x27 = at<float>(p8 + 12);
        const float x28 = at<float>(p4 + 4);
        const float x29 = at<float>(p4 + 8);
        const float x30 = at<float>(p4 + 12);
        const float x31 = vusub(1.0f, x4);
        at<float>(p4) = vuadd(vumul(fin(at<float>(p8)), x4), vumul(fin(at<float>(p4)), x31));
        at<float>(p4 + 4) = vuadd(vumul(fin(x25), x4), vumul(fin(x28), x31));
        at<float>(p4 + 8) = vuadd(vumul(fin(x26), x4), vumul(fin(x29), x31));
        at<float>(p4 + 12) = vuadd(vumul(fin(x27), x4), vumul(fin(x30), x31));
    }
    else
        at<q128>(p4) = at<q128>(fr);
    at<float>(p4 + 12) = 1.0f;
    const float x32 = at<float>(p4 + 4);
    const float x33 = at<float>(p4 + 8);
    const float x34 = at<float>(p4 + 12);
    const float x35 = at<float>(n2 + 4);
    const float x36 = at<float>(n2 + 8);
    const float x37 = at<float>(n2 + 12);
    at<float>(fr + 32) = vusub(fin(at<float>(p4)), fin(at<float>(n2)));
    at<float>(fr + 36) = vusub(fin(x32), fin(x35));
    at<float>(fr + 40) = vusub(fin(x33), fin(x36));
    at<float>(fr + 44) = vusub(fin(x34), fin(x37));
    const float x38 = at<float>(fr + 36);
    const float x39 = at<float>(fr + 40);
    const float x40 = at<float>(fr + 44);
    at<float>(p2 + 48) = vumul(fin(at<float>(fr + 32)), x3);
    at<float>(p2 + 52) = vumul(fin(x38), x3);
    at<float>(p2 + 56) = vumul(fin(x39), x3);
    at<float>(p2 + 60) = x40;
    at<int32_t>(p2 + 60) = 0;
    q128 q1 = at<q128>(p4);
    at<q128>(n2) = q1;
    vu.hset(2, q1.hi);
    float x41{};
    slot::charrootdyn_getRegularColFinderPosition(p2 + 1216, p2, p3, p4, fr, x41, nd, 0x10e04d0u);
    const uint32_t p9 = at<int32_t>(p2 + 412);
    if (p9 == 0)
    {
        r_f0 = x41;
        return 1;
    }
    at<int8_t>(p9 + 140) = 1;
    r_f0 = x41;
    return 1;
}

// charrootdyn_debugDispParentGeometryStatus (0x10e0510)
int32_t charrootdyn_debugDispParentGeometryStatus(gptr<S4225> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
    tick(8);
    float xd{};
    const int32_t n1 = GetCollisionDBLastPointOnCurrentPlane(fr, (uint32_t)p1 + 192, p1->i32_0138, fr, xd);
    return n1;
}

// manager_sub_010E0558 (0x10e0558)
float manager_sub_010E0558(int32_t n1, int32_t n2, gptr<S1105> p1, gptr<S4227> p2, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x3 = vu.get(31);
    float x4 = vu.get(39);
    float x5 = vu.get(43);
    float x6 = vu.get(115);
    const uint32_t fr = sp - 480;
    uint32_t p3{}, nd{}, p4{}, n7{}, p5{}, p6{}, p7{}, n17{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, n24{}, p19{}, n28{}, n29{}, n30{}, p20{}, p21{};
    float xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{};
    int32_t n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{}, n31{}, n32{}, n33{};
    at<int32_t>(fr + 320) = n1;
    at<int32_t>(fr + 324) = n2;
    p3 = slot::GetCharacterClass(n2, xd, nd, 0x10e05b8u);
    p4 = at<int32_t>(p3 + 316);
    x7 = vx::add(0.0f, 1.0f);
    x8 = vx::add(0.0f, 1.0f);
    x9 = vx::add(0.0f, 1.0f);
    x10 = at<float>(p4 + 12);
    x11 = vx::mul(at<float>(p4 + 4), x9);
    x12 = vx::mul(at<float>(p4 + 8), x7);
    x13 = vx::mul(at<float>(p4), x8);
    x14 = vx::add(x11, vx::mul(0.0f, 0.0f));
    x15 = vx::add(x12, vx::mul(0.0f, 0.0f));
    x16 = vx::add(x13, vx::mul(0.0f, 0.0f));
    x17 = vx::add(x11, vx::mul(x14, x7));
    x18 = vx::add(x12, vx::mul(x15, x8));
    x19 = vx::add(x13, vx::mul(x16, x9));
    x20 = vx::mul(x14, x17);
    x21 = vx::mul(x15, x18);
    x22 = vx::mul(x16, x19);
    x23 = vx::mul(x15, x19);
    x24 = vx::mul(x16, x17);
    x25 = vx::mul(x14, x18);
    at<float>(fr + 16) = vx::sub(x7, vx::add(vx::mul(x21, x9), vx::mul(x20, x7)));
    at<float>(fr + 20) = vx::sub(x24, vx::mul(x18, x10));
    at<float>(fr + 24) = vx::add(vx::mul(vx::add(x23, vx::mul(x17, x10)), x8), vx::mul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vx::add(vx::mul(vx::add(x24, vx::mul(x18, x10)), x9), vx::mul(0.0f, 0.0f));
    at<float>(fr + 36) = vx::sub(x8, vx::add(vx::mul(x22, x7), vx::mul(x21, x8)));
    at<float>(fr + 40) = vx::sub(x25, vx::mul(x19, x10));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vx::sub(x23, vx::mul(x17, x10));
    at<float>(fr + 52) = vx::add(vx::mul(vx::add(x25, vx::mul(x19, x10)), x7), vx::mul(0.0f, 0.0f));
    at<float>(fr + 56) = vx::sub(x9, vx::add(vx::mul(x20, x8), vx::mul(x22, x9)));
    at<float>(fr + 60) = 0.0f;
    x26 = at<float>(p3 + 68);
    x27 = at<float>(p3 + 72);
    at<float>(fr + 64) = at<float>(p3 + 64);
    at<float>(fr + 68) = x26;
    at<float>(fr + 72) = x27;
    at<float>(fr + 76) = 1.0f;
    x28 = vx::sub(0.0f, 1.0f);
    x29 = vx::mul(at<float>(fr + 64), x28);
    x30 = vx::mul(at<float>(fr + 68), x28);
    x31 = vx::mul(at<float>(fr + 72), x28);
    x32 = vx::sub(x6, x6);
    q1 = at<q128>(fr + 16);
    q2 = at<q128>(fr + 32);
    q3 = at<q128>(fr + 48);
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w7 = q1.hi >> 32 | q2.hi >> 32 << 32;
    w8 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
    w9 = q3.lo >> 32 | w2 >> 32 << 32;
    w10 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
    w11 = q3.hi >> 32 | w3 >> 32 << 32;
    x33 = asfloat((uint32_t)w4);
    x34 = asfloat((uint32_t)(w4 >> 32));
    x35 = asfloat((uint32_t)w8);
    x36 = asfloat((uint32_t)(w8 >> 32));
    x37 = asfloat((uint32_t)w5);
    x38 = asfloat((uint32_t)(w5 >> 32));
    x39 = asfloat((uint32_t)w9);
    x40 = asfloat((uint32_t)(w9 >> 32));
    x41 = asfloat((uint32_t)w6);
    x42 = asfloat((uint32_t)(w6 >> 32));
    x43 = asfloat((uint32_t)w10);
    x44 = asfloat((uint32_t)(w10 >> 32));
    x45 = vx::add(vx::add(vx::add(vx::mul(x36, x29), vx::mul(x40, x30)), vx::mul(x44, x31)), vx::mul(1.0f, x32));
    at<float>(fr + 80) = x33;
    at<float>(fr + 84) = x34;
    at<float>(fr + 88) = x35;
    at<float>(fr + 92) = x36;
    at<float>(fr + 96) = x37;
    at<float>(fr + 100) = x38;
    at<float>(fr + 104) = x39;
    at<float>(fr + 108) = x40;
    at<float>(fr + 112) = x41;
    at<float>(fr + 116) = x42;
    at<float>(fr + 120) = x43;
    at<float>(fr + 124) = x44;
    at<float>(fr + 128) = vx::add(vx::add(vx::add(vx::mul(x33, x29), vx::mul(x37, x30)), vx::mul(x41, x31)), vx::mul(0.0f, x32));
    at<float>(fr + 132) = vx::add(vx::add(vx::add(vx::mul(x34, x29), vx::mul(x38, x30)), vx::mul(x42, x31)), vx::mul(0.0f, x32));
    at<float>(fr + 136) = vx::add(vx::add(vx::add(vx::mul(x35, x29), vx::mul(x39, x30)), vx::mul(x43, x31)), vx::mul(0.0f, x32));
    at<float>(fr + 140) = vx::add(vx::sub(x45, x45), 1.0f);
    q4 = at<q128>(p3 + 64);
    at<int32_t>(fr + 328) = p3 + 64;
    at<q128>(fr + 144) = q4;
    n3 = at<int32_t>(p3 + 856);
    n4 = at<int32_t>(p3 + 732);
    n5 = at<int32_t>(p3 + 344);
    n6 = at<int32_t>(p3 + 340);
    vu.hset(2, q4.hi);
    vu.hset(8, w8);
    vu.hset(9, w9);
    vu.hset(10, w10);
    vu.hset(11, w11);
    vu.hset(12, w5);
    vu.hset(13, w7);
    vu.hset(14, w9);
    vu.hset(15, w11);
    vu.set(41, x18);
    vu.set(42, x19);
    slot::GetMotionMatrix(n5, n6, n3, n4, p3 + 64, p3 + 144, fr, xd, nd, 0x10e06f0u);
    x46 = vu.get(35);
    x47 = vu.get(41);
    x48 = vu.get(42);
    w12 = vu.hget(2);
    at<int32_t>(fr + 344) = fr;
    n7 = p2->i32_0000;
    n8 = n7 & 0x3ffffu;
    p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n8));
    if (p5 == 0)
        n9 = 0;
    else
        n9 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    n10 = n7 & 0x3ffffu;
    p6 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n10));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        at<int32_t>(fr + 332) = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        at<int32_t>(fr + 332) = 0;
    n11 = n9 << 4;
    n12 = fr - n11;
    n13 = n12 - n11;
    x49 = at<float>(p3 + 144);
    at<int32_t>(fr + 348) = n12 + 16;
    p7 = n13 - (((uint32_t)((n9 << 2) + 15) >> 4) << 4);
    x50 = p2->f32_0008;
    n14 = p7 + 16;
    n15 = at<int32_t>(fr + 332);
    at<int32_t>(fr + 352) = n13 + 16;
    x51 = xmul(x50, x49);
    at<int32_t>(fr + 336) = n15;
    at<int32_t>(fr + 356) = n14;
    at<int32_t>(fr + 340) = 0;
    if (n9 <= 0)
    {
        x52 = 0.0f;
        w13 = w9;
        w14 = w11;
    }
    else
    {
        w13 = w9;
        w14 = w11;
        x52 = 0.0f;
        for (;;)
        {
            tick(32);
            n16 = at<int32_t>(fr + 336);
            n17 = at<int32_t>(fr + 340) << 4;
            vu.hset(2, w12);
            vu.hset(3, w1);
            vu.hset(8, w8);
            vu.hset(9, w9);
            vu.hset(10, w10);
            vu.hset(11, w11);
            vu.hset(12, w5);
            vu.hset(13, w7);
            vu.hset(14, w13);
            vu.hset(15, w14);
            n18 = slot::GetSkeletonFocusNode(n16, p7, xd, nd, 0x10e0808u);
            p8 = at<int32_t>(fr + 348) + n17;
            if (n18 <= 0)
                n19 = at<int32_t>(fr + 324);
            else
            {
                n19 = at<int32_t>(fr + 324);
                if ((n18 & 0x10000u) != 0)
                {
                    p9 = at<int32_t>(p3 + 796) + (n18 & 0xfffeffffu) * 208;
                    if (at<int8_t>(p9 + 196) == 0)
                    {
                        vu.set(31, x3);
                        vu.set(35, x46);
                        vu.set(39, x4);
                        vu.set(41, x47);
                        vu.set(42, x48);
                        vu.set(43, x5);
                        slot::GetMotionNodeQuaternionPosToolCoord(fr + 160, p8, n19, n18, 1, p7, xd, nd, 0x10e0874u);
                        x3 = vu.get(31);
                        x46 = vu.get(35);
                        x4 = vu.get(39);
                        x47 = vu.get(41);
                        x48 = vu.get(42);
                        x5 = vu.get(43);
                        w15 = vu.hget(2);
                        w1 = vu.hget(3);
                        w8 = vu.hget(8);
                        w9 = vu.hget(9);
                        w10 = vu.hget(10);
                        w11 = vu.hget(11);
                        w5 = vu.hget(12);
                        w7 = vu.hget(13);
                        w13 = vu.hget(14);
                        w14 = vu.hget(15);
                        goto L_10e0898;
                    }
                    q5 = at<q128>(p9 + 80);
                    at<q128>(p8) = q5;
                    w15 = q5.hi;
                    goto L_10e0894;
                }
            }
            vu.set(31, x3);
            vu.set(35, x46);
            vu.set(39, x4);
            vu.set(41, x47);
            vu.set(42, x48);
            vu.set(43, x5);
            slot::GetMotionNodeQuaternionPosToolCoord(fr + 160, p8, n19, n18, 1, p7, xd, nd, 0x10e0894u);
            w15 = vu.hget(2);
            w1 = vu.hget(3);
            w8 = vu.hget(8);
            w9 = vu.hget(9);
            w10 = vu.hget(10);
            w11 = vu.hget(11);
            w5 = vu.hget(12);
            w7 = vu.hget(13);
            w13 = vu.hget(14);
            w14 = vu.hget(15);
            x3 = vu.get(31);
            x46 = vu.get(35);
            x4 = vu.get(39);
            x47 = vu.get(41);
            x48 = vu.get(42);
            x5 = vu.get(43);
L_10e0894:;
L_10e0898:;
            vu.hset(2, w15);
            vu.hset(3, w1);
            vu.hset(8, w8);
            vu.hset(9, w9);
            vu.hset(10, w10);
            vu.hset(11, w11);
            vu.hset(12, w5);
            vu.hset(13, w7);
            vu.hset(14, w13);
            vu.hset(15, w14);
            tick(8);
            GetPlaneFittingPoint(p8, p1, p8);
            w12 = vu.hget(2);
            at<int32_t>(n14) = 0;
            if (p2->u8_0020 != 0)
            {
                x53 = p1->f32_0004;
                x54 = p1->f32_0008;
                x55 = p1->f32_000c;
                at<float>(fr + 288) = vx::mul(p1->f32_0000, x51);
                at<float>(fr + 292) = vx::mul(x53, x51);
                at<float>(fr + 296) = vx::mul(x54, x51);
                at<float>(fr + 300) = x55;
                x56 = -x51;
                x57 = p1->f32_0004;
                x58 = p1->f32_0008;
                x59 = p1->f32_000c;
                p10 = fr + 304;
                at<float>(p10) = vx::mul(p1->f32_0000, x56);
                at<float>(p10 + 4) = vx::mul(x57, x56);
                at<float>(p10 + 8) = vx::mul(x58, x56);
                at<float>(p10 + 12) = x59;
                p11 = p8;
                x60 = at<float>(p11 + 4);
                x61 = at<float>(p11 + 8);
                x62 = at<float>(p11 + 12);
                x63 = at<float>(fr + 292);
                x64 = at<float>(fr + 296);
                at<float>(fr + 256) = vx::add(at<float>(p11), at<float>(fr + 288));
                at<float>(fr + 260) = vx::add(x60, x63);
                at<float>(fr + 264) = vx::add(x61, x64);
                at<float>(fr + 268) = x62;
                p12 = p8;
                x65 = at<float>(p12 + 4);
                x66 = at<float>(p12 + 8);
                x67 = at<float>(p12 + 12);
                p13 = fr + 304;
                x68 = at<float>(p13 + 4);
                x69 = at<float>(p13 + 8);
                at<float>(fr + 272) = vx::add(at<float>(p12), at<float>(p13));
                at<float>(fr + 276) = vx::add(x65, x68);
                at<float>(fr + 280) = vx::add(x66, x69);
                at<float>(fr + 284) = x67;
                vu.set(31, x3);
                vu.set(35, x46);
                vu.set(39, x4);
                vu.set(41, x47);
                vu.set(42, x48);
                vu.set(43, x5);
                n20 = slot::ClipCollisionFinder(fr + 176, fr + 256, fr + 272, p3 + 3616, p7, xd, nd, 0x10e0928u);
                x3 = vu.get(31);
                x46 = vu.get(35);
                x4 = vu.get(39);
                x47 = vu.get(41);
                x48 = vu.get(42);
                x5 = vu.get(43);
                w12 = vu.hget(2);
                w1 = vu.hget(3);
                w9 = vu.hget(9);
                w11 = vu.hget(11);
                if (n20 != 0)
                {
                    tick(8);
                    x70 = GetGeometryPointerSurfaceSlopeDegree(fr + 176, p7);
                    x3 = vu.get(31);
                    x46 = vu.get(35);
                    x47 = vu.get(41);
                    x48 = vu.get(42);
                    x5 = vu.get(43);
                    w9 = vu.hget(9);
                    w11 = vu.hget(11);
                    if (!xlt(x70, p2->f32_001c))
                    {
                        n21 = at<int32_t>(fr + 340);
                        goto L_10e098c;
                    }
                    tick(8);
                    x71 = GetPointDistanceFromPlane(p1, fr + 240);
                    at<int32_t>(n14) = 1;
                    q6 = at<q128>(fr + 240);
                    at<q128>(n17 + at<int32_t>(fr + 352)) = q6;
                    if (!xle(x52, x71))
                        x52 = x71;
                    w12 = q6.hi;
                }
            }
            n21 = at<int32_t>(fr + 340);
L_10e098c:;
            n22 = at<int32_t>(fr + 336);
            at<int32_t>(fr + 340) = n21 + 1;
            at<int32_t>(fr + 336) = n22 + 8;
            if (n21 + 1 >= n9)
                break;
            n14 += 4;
        }
    }
    x72 = xadd(x52, p2->f32_0004);
    x73 = p1->f32_0004;
    x74 = p1->f32_0008;
    x75 = p1->f32_000c;
    at<float>(fr + 176) = vx::mul(p1->f32_0000, x72);
    at<float>(fr + 180) = vx::mul(x73, x72);
    at<float>(fr + 184) = vx::mul(x74, x72);
    at<float>(fr + 188) = x75;
    p14 = at<int32_t>(fr + 328);
    x76 = at<float>(p14 + 4);
    x77 = at<float>(p14 + 8);
    x78 = at<float>(p14 + 12);
    x79 = at<float>(fr + 180);
    x80 = at<float>(fr + 184);
    at<float>(fr + 192) = vx::add(at<float>(p14), at<float>(fr + 176));
    at<float>(fr + 196) = vx::add(x76, x79);
    at<float>(fr + 200) = vx::add(x77, x80);
    at<float>(fr + 204) = x78;
    x81 = at<float>(fr + 192);
    x82 = at<float>(fr + 196);
    x83 = at<float>(fr + 200);
    x84 = at<float>(fr + 204);
    x85 = at<float>(fr + 84);
    x86 = at<float>(fr + 88);
    x87 = at<float>(fr + 92);
    x88 = at<float>(fr + 100);
    x89 = at<float>(fr + 104);
    x90 = at<float>(fr + 108);
    x91 = at<float>(fr + 116);
    x92 = at<float>(fr + 120);
    x93 = at<float>(fr + 124);
    x94 = at<float>(fr + 132);
    x95 = at<float>(fr + 136);
    x96 = at<float>(fr + 140);
    at<float>(fr + 208) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 80), x81), vx::mul(at<float>(fr + 96), x82)), vx::mul(at<float>(fr + 112), x83)), vx::mul(at<float>(fr + 128), x84));
    at<float>(fr + 212) = vx::add(vx::add(vx::add(vx::mul(x85, x81), vx::mul(x88, x82)), vx::mul(x91, x83)), vx::mul(x94, x84));
    at<float>(fr + 216) = vx::add(vx::add(vx::add(vx::mul(x86, x81), vx::mul(x89, x82)), vx::mul(x92, x83)), vx::mul(x95, x84));
    at<float>(fr + 220) = vx::add(vx::add(vx::add(vx::mul(x87, x81), vx::mul(x90, x82)), vx::mul(x93, x83)), vx::mul(x96, x84));
    x97 = xsub(at<float>(fr + 212), at<float>(p3 + 1748));
    at<float>(fr + 212) = x97;
    q7 = at<q128>(fr + 208);
    if (at<int32_t>(p3 + 4404) != 0)
    {
        at<q128>(fr + 224) = q7;
        x98 = at<float>(p3 + 4432);
        x99 = at<float>(p3 + 4436);
        x100 = at<float>(p3 + 4440);
        x101 = at<float>(p3 + 4444);
        x102 = at<float>(fr + 84);
        x103 = at<float>(fr + 88);
        x104 = at<float>(fr + 92);
        x105 = at<float>(fr + 100);
        x106 = at<float>(fr + 104);
        x107 = at<float>(fr + 108);
        x108 = at<float>(fr + 116);
        x109 = at<float>(fr + 120);
        x110 = at<float>(fr + 124);
        x111 = at<float>(fr + 132);
        x112 = at<float>(fr + 136);
        x113 = at<float>(fr + 140);
        at<float>(fr + 240) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 80), x98), vx::mul(at<float>(fr + 96), x99)), vx::mul(at<float>(fr + 112), x100)), vx::mul(at<float>(fr + 128), x101));
        at<float>(fr + 244) = vx::add(vx::add(vx::add(vx::mul(x102, x98), vx::mul(x105, x99)), vx::mul(x108, x100)), vx::mul(x111, x101));
        at<float>(fr + 248) = vx::add(vx::add(vx::add(vx::mul(x103, x98), vx::mul(x106, x99)), vx::mul(x109, x100)), vx::mul(x112, x101));
        at<float>(fr + 252) = vx::add(vx::add(vx::add(vx::mul(x104, x98), vx::mul(x107, x99)), vx::mul(x110, x100)), vx::mul(x113, x101));
        x114 = at<float>(fr + 212);
        x115 = at<float>(fr + 244);
        x116 = p2->f32_000c;
        x117 = p2->f32_0014;
        x118 = p2->f32_0010;
        x119 = p2->f32_0018;
        at<float>(p7) = x1;
        at<float>(p7 + 8) = x2;
        vu.hset(2, w12);
        vu.hset(3, q7.hi);
        vu.hset(8, w8);
        vu.hset(9, w9);
        vu.hset(10, w10);
        vu.hset(11, w11);
        vu.hset(12, w5);
        vu.hset(13, w7);
        vu.hset(14, w13);
        vu.hset(15, w14);
        tick(8);
        x120 = GetCharSuspension1D(p3 + 4408, x114, x115, x114, x116, 0.0f, x117, x118, x119, p7);
        x121 = at<float>(fr + 212);
        x122 = at<float>(fr + 244);
        at<float>(fr + 228) = x120;
        x123 = at<float>(p3 + 1748);
        at<float>(p3 + 4412) = xsub(x121, x122);
        p15 = at<int32_t>(fr + 328);
        x97 = xadd(at<float>(fr + 228), x123);
        at<float>(fr + 228) = x97;
        x124 = at<float>(fr + 224);
        x125 = at<float>(fr + 228);
        x126 = at<float>(fr + 232);
        x127 = at<float>(fr + 236);
        x128 = at<float>(fr + 20);
        x129 = at<float>(fr + 24);
        x130 = at<float>(fr + 28);
        x131 = at<float>(fr + 36);
        x132 = at<float>(fr + 40);
        x133 = at<float>(fr + 44);
        x134 = at<float>(fr + 52);
        x135 = at<float>(fr + 56);
        x136 = at<float>(fr + 60);
        x137 = at<float>(fr + 68);
        x138 = at<float>(fr + 72);
        x139 = at<float>(fr + 76);
        at<float>(p15) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 16), x124), vx::mul(at<float>(fr + 32), x125)), vx::mul(at<float>(fr + 48), x126)), vx::mul(at<float>(fr + 64), x127));
        at<float>(p15 + 4) = vx::add(vx::add(vx::add(vx::mul(x128, x124), vx::mul(x131, x125)), vx::mul(x134, x126)), vx::mul(x137, x127));
        at<float>(p15 + 8) = vx::add(vx::add(vx::add(vx::mul(x129, x124), vx::mul(x132, x125)), vx::mul(x135, x126)), vx::mul(x138, x127));
        at<float>(p15 + 12) = vx::add(vx::add(vx::add(vx::mul(x130, x124), vx::mul(x133, x125)), vx::mul(x136, x126)), vx::mul(x139, x127));
    }
    else
    {
        at<int32_t>(p3 + 4408) = 0;
        x140 = at<float>(fr + 208);
        x141 = at<float>(fr + 212);
        x142 = at<float>(fr + 216);
        x143 = at<float>(fr + 220);
        x144 = at<float>(fr + 20);
        x145 = at<float>(fr + 24);
        x146 = at<float>(fr + 28);
        x147 = at<float>(fr + 36);
        x148 = at<float>(fr + 40);
        x149 = at<float>(fr + 44);
        x150 = at<float>(fr + 52);
        x151 = at<float>(fr + 56);
        x152 = at<float>(fr + 60);
        x153 = at<float>(fr + 68);
        x154 = at<float>(fr + 72);
        x155 = at<float>(fr + 76);
        at<float>(p3 + 4432) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 16), x140), vx::mul(at<float>(fr + 32), x141)), vx::mul(at<float>(fr + 48), x142)), vx::mul(at<float>(fr + 64), x143));
        at<float>(p3 + 4436) = vx::add(vx::add(vx::add(vx::mul(x144, x140), vx::mul(x147, x141)), vx::mul(x150, x142)), vx::mul(x153, x143));
        at<float>(p3 + 4440) = vx::add(vx::add(vx::add(vx::mul(x145, x140), vx::mul(x148, x141)), vx::mul(x151, x142)), vx::mul(x154, x143));
        at<float>(p3 + 4444) = vx::add(vx::add(vx::add(vx::mul(x146, x140), vx::mul(x149, x141)), vx::mul(x152, x142)), vx::mul(x155, x143));
        q8 = at<q128>(fr + 192);
        at<q128>(p14) = q8;
        w12 = q8.hi;
    }
    if (at<int32_t>(fr + 320) != 0)
    {
        x156 = at<float>(fr + 144);
        x157 = at<float>(fr + 148);
        x158 = at<float>(fr + 152);
        x159 = at<float>(fr + 156);
        x160 = at<float>(fr + 84);
        x161 = at<float>(fr + 88);
        x162 = at<float>(fr + 92);
        x163 = at<float>(fr + 100);
        x164 = at<float>(fr + 104);
        x165 = at<float>(fr + 108);
        x166 = at<float>(fr + 116);
        x167 = at<float>(fr + 120);
        x168 = at<float>(fr + 124);
        x169 = at<float>(fr + 132);
        x170 = at<float>(fr + 136);
        x171 = at<float>(fr + 140);
        p16 = fr + 208;
        at<float>(p16) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 80), x156), vx::mul(at<float>(fr + 96), x157)), vx::mul(at<float>(fr + 112), x158)), vx::mul(at<float>(fr + 128), x159));
        at<float>(p16 + 4) = vx::add(vx::add(vx::add(vx::mul(x160, x156), vx::mul(x163, x157)), vx::mul(x166, x158)), vx::mul(x169, x159));
        at<float>(p16 + 8) = vx::add(vx::add(vx::add(vx::mul(x161, x156), vx::mul(x164, x157)), vx::mul(x167, x158)), vx::mul(x170, x159));
        at<float>(p16 + 12) = vx::add(vx::add(vx::add(vx::mul(x162, x156), vx::mul(x165, x157)), vx::mul(x168, x158)), vx::mul(x171, x159));
        p17 = at<int32_t>(fr + 328);
        x172 = at<float>(p17);
        x173 = at<float>(p17 + 4);
        x174 = at<float>(p17 + 8);
        x175 = at<float>(p17 + 12);
        x176 = at<float>(fr + 84);
        x177 = at<float>(fr + 88);
        x178 = at<float>(fr + 92);
        x179 = at<float>(fr + 100);
        x180 = at<float>(fr + 104);
        x181 = at<float>(fr + 108);
        x182 = at<float>(fr + 116);
        x183 = at<float>(fr + 120);
        x184 = at<float>(fr + 124);
        x185 = at<float>(fr + 132);
        x186 = at<float>(fr + 136);
        x187 = at<float>(fr + 140);
        p18 = fr + 192;
        at<float>(p18) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 80), x172), vx::mul(at<float>(fr + 96), x173)), vx::mul(at<float>(fr + 112), x174)), vx::mul(at<float>(fr + 128), x175));
        at<float>(p18 + 4) = vx::add(vx::add(vx::add(vx::mul(x176, x172), vx::mul(x179, x173)), vx::mul(x182, x174)), vx::mul(x185, x175));
        at<float>(p18 + 8) = vx::add(vx::add(vx::add(vx::mul(x177, x172), vx::mul(x180, x173)), vx::mul(x183, x174)), vx::mul(x186, x175));
        at<float>(p18 + 12) = vx::add(vx::add(vx::add(vx::mul(x178, x172), vx::mul(x181, x173)), vx::mul(x184, x174)), vx::mul(x187, x175));
        x188 = at<float>(fr + 196);
        if (p2->u8_0021 == 0)
        {
            if (n9 > 0)
            {
                n23 = 0;
                for (;;)
                {
                    tick(32);
                    n24 = n23 << 4;
                    q9 = at<q128>(n24 + at<int32_t>(fr + 348));
                    at<q128>(n24 + at<int32_t>(fr + 352)) = q9;
                    if (n23 + 1 >= n9)
                    {
                        w12 = q9.hi;
                        break;
                    }
                    n23 += 1;
                }
            }
            x188 = at<float>(fr + 196);
        }
        else
        {
            x189 = xsub(x188, at<float>(fr + 212));
            if (n9 > 0)
            {
                p19 = at<int32_t>(fr + 348);
                n25 = 0;
                x190 = at<float>(p19 + 4);
                n26 = p19 + 4;
                n27 = at<int32_t>(fr + 356);
                for (;;)
                {
                    tick(32);
                    n28 = n25 << 4;
                    n29 = at<int32_t>(fr + 348);
                    n30 = at<int32_t>(fr + 352);
                    at<float>(n26) = xadd(x190, x189);
                    if (at<int32_t>(n27) == 0)
                    {
                        q10 = at<q128>(n28 + n29);
                        at<q128>(n28 + n30) = q10;
                        w12 = q10.hi;
                    }
                    if (n25 + 1 >= n9)
                        break;
                    n25 += 1;
                    x190 = at<float>(n26 + 16);
                    n26 += 16;
                    n27 += 4;
                }
                x188 = at<float>(fr + 196);
            }
        }
        x191 = at<float>(p3 + 164);
        x97 = xsub(x188, at<float>(p3 + 1748));
        n31 = at<int32_t>(fr + 332);
        n32 = at<int32_t>(fr + 352);
        x192 = at<float>(fr + 80);
        x193 = at<float>(fr + 84);
        x194 = at<float>(fr + 88);
        x195 = at<float>(fr + 92);
        x196 = at<float>(fr + 96);
        x197 = at<float>(fr + 100);
        x198 = at<float>(fr + 104);
        x199 = at<float>(fr + 108);
        x200 = at<float>(fr + 112);
        x201 = at<float>(fr + 116);
        x202 = at<float>(fr + 120);
        x203 = at<float>(fr + 124);
        x204 = at<float>(fr + 128);
        x205 = at<float>(fr + 132);
        x206 = at<float>(fr + 136);
        x3 = at<float>(fr + 140);
        x4 = asfloat((uint32_t)(w12 >> 32));
        if (n9 - 1 == -1)
            goto L_10e0cf0;
        p20 = n31;
        n33 = n9 - 1;
        for (;;)
        {
            tick(32);
            p21 = at<int32_t>(fr + 320) + ((uint32_t)at<int32_t>(p20 + 4) >> 14 & 0xfff0u);
            x207 = at<float>(n32);
            x208 = at<float>(n32 + 4);
            x209 = at<float>(n32 + 8);
            x210 = at<float>(n32 + 12);
            at<float>(p21) = vx::add(vx::add(vx::add(vx::mul(x192, x207), vx::mul(x196, x208)), vx::mul(x200, x209)), vx::mul(x204, x210));
            at<float>(p21 + 4) = vx::mul(vx::sub(vx::add(vx::add(vx::add(vx::mul(x193, x207), vx::mul(x197, x208)), vx::mul(x201, x209)), vx::mul(x205, x210)), x97), x191);
            at<float>(p21 + 8) = vx::add(vx::add(vx::add(vx::mul(x194, x207), vx::mul(x198, x208)), vx::mul(x202, x209)), vx::mul(x206, x210));
            at<float>(p21 + 12) = vx::add(vx::add(vx::add(vx::mul(x195, x207), vx::mul(x199, x208)), vx::mul(x203, x209)), vx::mul(x3, x210));
            if (n33 - 1 == -1)
                break;
            p20 += 8;
            n32 += 16;
            n33 -= 1;
        }
    }
L_10e0cf0:;
    vu.set(31, x3);
    vu.set(39, x4);
    vu.set(99, x36);
    vu.set(104, x41);
    vu.set(115, x32);
    vu.hset(2, w12);
    vu.hset(3, q7.hi);
    vu.hset(8, w8);
    vu.hset(9, w9);
    vu.hset(10, w10);
    vu.hset(11, w11);
    vu.hset(12, w5);
    vu.hset(13, w7);
    vu.hset(14, w13);
    vu.hset(15, w14);
    return x97;
}

// manager_sub_010E0D38 (0x10e0d38)
void manager_sub_010E0D38(int32_t n1, gptr<S3366> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    at<int32_t>(fr + 64) = n2;
    at<int32_t>(fr + 68) = p1->i32_02e8;
    if (n3 == 0)
        return;
    at<int32_t>(fr + 76) = (uint32_t)p1 + 64;
    at<int32_t>(fr + 72) = (uint32_t)p1 + 144;
    int32_t n4 = n3 - 1;
    for (;;)
    {
        const uint32_t p2 = at<int32_t>(fr + 64);
        const uint32_t n5 = at<int32_t>(p2 + 4);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n6));
        int32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        const uint32_t p4 = at<int32_t>(fr + 76);
        uint32_t nd{};
        float xd{};
        const uint32_t n8 = slot::GetSkeletonFocusNode(n7 + 4, fr, xd, nd, 0x10e0e08u);
        const int32_t n9 = n8 & 0xfffeffffu;
        const uint32_t p5 = at<int32_t>(fr + 72);
        const int32_t n10 = GetMotionOptionNodeParentId(p1->p_0358, n9);
        slot::GetCharacterClassOptionNodeLocalQuaternionPos(fr, fr + 16, p1, n9, xd, nd, 0x10e0e48u);
        const int32_t n11 = at<int32_t>(fr + 68);
        float x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{};
        if (n10 >= 0)
        {
            slot::GetMotionNodeBaseQuaternion(fr + 32, p1->p_0358, n11, n10, xd, nd, 0x10e0ee8u);
            slot::GetMotionNodeBasePos(fr + 48, p1->p_0358, at<int32_t>(fr + 68), n10, xd, nd, 0x10e0efcu);
            const float x1 = at<float>(fr + 16);
            const float x2 = at<float>(fr + 20);
            const float x3 = at<float>(fr + 24);
            const float x4 = at<float>(fr + 28);
            const float x5 = at<float>(fr + 52);
            const float x6 = at<float>(fr + 56);
            const float x7 = vx::add(0.0f, 1.0f);
            const float x8 = vx::add(0.0f, 1.0f);
            const float x9 = vx::add(0.0f, 1.0f);
            const float x10 = at<float>(fr + 44);
            const float x11 = vx::mul(at<float>(fr + 36), x9);
            const float x12 = vx::mul(at<float>(fr + 40), x7);
            const float x13 = vx::mul(at<float>(fr + 32), x8);
            const float x14 = vx::add(x11, vx::mul(0.0f, 0.0f));
            const float x15 = vx::add(x12, vx::mul(0.0f, 0.0f));
            const float x16 = vx::add(x13, vx::mul(0.0f, 0.0f));
            const float x17 = vx::add(x11, vx::mul(x14, x7));
            const float x18 = vx::add(x12, vx::mul(x15, x8));
            const float x19 = vx::add(x13, vx::mul(x16, x9));
            const float x20 = vx::mul(x14, x17);
            const float x21 = vx::mul(x15, x18);
            const float x22 = vx::mul(x16, x19);
            const float x23 = vx::mul(x15, x19);
            const float x24 = vx::mul(x16, x17);
            const float x25 = vx::mul(x14, x18);
            at<float>(n1) = vx::add(vx::add(vx::add(vx::mul(vx::sub(x7, vx::add(vx::mul(x21, x9), vx::mul(x20, x7))), x1), vx::mul(vx::add(vx::mul(vx::add(x24, vx::mul(x18, x10)), x9), vx::mul(0.0f, 0.0f)), x2)), vx::mul(vx::sub(x23, vx::mul(x17, x10)), x3)), vx::mul(at<float>(fr + 48), x4));
            at<float>(n1 + 4) = vx::add(vx::add(vx::add(vx::mul(vx::sub(x24, vx::mul(x18, x10)), x1), vx::mul(vx::sub(x8, vx::add(vx::mul(x22, x7), vx::mul(x21, x8))), x2)), vx::mul(vx::add(vx::mul(vx::add(x25, vx::mul(x19, x10)), x7), vx::mul(0.0f, 0.0f)), x3)), vx::mul(x5, x4));
            at<float>(n1 + 8) = vx::add(vx::add(vx::add(vx::mul(vx::add(vx::mul(vx::add(x23, vx::mul(x17, x10)), x8), vx::mul(0.0f, 0.0f)), x1), vx::mul(vx::sub(x25, vx::mul(x19, x10)), x2)), vx::mul(vx::sub(x9, vx::add(vx::mul(x20, x8), vx::mul(x22, x9))), x3)), vx::mul(x6, x4));
            at<float>(n1 + 12) = vx::add(vx::add(vx::add(vx::mul(0.0f, x1), vx::mul(0.0f, x2)), vx::mul(0.0f, x3)), vx::mul(1.0f, x4));
            const float x26 = at<float>(n1 + 4);
            const float x27 = at<float>(n1 + 8);
            const float x28 = at<float>(n1 + 12);
            const float x29 = at<float>(p5 + 4);
            const float x30 = at<float>(p5 + 8);
            at<float>(n1) = vx::mul(at<float>(n1), at<float>(p5));
            at<float>(n1 + 4) = vx::mul(x26, x29);
            at<float>(n1 + 8) = vx::mul(x27, x30);
            at<float>(n1 + 12) = x28;
            const float x31 = vx::add(0.0f, 1.0f);
            const float x32 = vx::add(0.0f, 1.0f);
            const float x33 = vx::add(0.0f, 1.0f);
            const float x34 = g::f32_001e0f4c;
            const float x35 = vx::mul(g::f32_001e0f44, x33);
            const float x36 = vx::mul(g::f32_001e0f48, x31);
            const float x37 = vx::mul(g::f32_001e0f40, x32);
            const float x38 = vx::add(x35, vx::mul(0.0f, 0.0f));
            const float x39 = vx::add(x36, vx::mul(0.0f, 0.0f));
            const float x40 = vx::add(x37, vx::mul(0.0f, 0.0f));
            const float x41 = vx::add(x35, vx::mul(x38, x31));
            const float x42 = vx::add(x36, vx::mul(x39, x32));
            const float x43 = vx::add(x37, vx::mul(x40, x33));
            const float x44 = vx::mul(x38, x41);
            const float x45 = vx::mul(x39, x42);
            const float x46 = vx::mul(x40, x43);
            const float x47 = vx::mul(x39, x43);
            const float x48 = vx::mul(x40, x41);
            const float x49 = vx::mul(x38, x42);
            x50 = vx::sub(x31, vx::add(vx::mul(x45, x33), vx::mul(x44, x31)));
            x51 = at<float>(n1);
            x52 = vx::sub(x48, vx::mul(x42, x34));
            x53 = vx::add(vx::mul(vx::add(x47, vx::mul(x41, x34)), x32), vx::mul(0.0f, 0.0f));
            x54 = vx::add(vx::mul(vx::add(x48, vx::mul(x42, x34)), x33), vx::mul(0.0f, 0.0f));
            x55 = at<float>(n1 + 4);
            x56 = vx::sub(x32, vx::add(vx::mul(x46, x31), vx::mul(x45, x32)));
            x57 = vx::sub(x49, vx::mul(x43, x34));
            x58 = vx::sub(x47, vx::mul(x41, x34));
            x59 = at<float>(n1 + 8);
            x60 = vx::add(vx::mul(vx::add(x49, vx::mul(x43, x34)), x31), vx::mul(0.0f, 0.0f));
            x61 = vx::sub(x33, vx::add(vx::mul(x44, x32), vx::mul(x46, x33)));
            x62 = at<float>(p4);
            x63 = at<float>(n1 + 12);
            x64 = at<float>(p4 + 4);
            x65 = at<float>(p4 + 8);
        }
        else
        {
            const uint32_t p6 = fr + 16;
            const float x66 = at<float>(p6 + 4);
            const float x67 = at<float>(p6 + 8);
            const float x68 = at<float>(p6 + 12);
            const float x69 = at<float>(p5 + 4);
            const float x70 = at<float>(p5 + 8);
            const uint32_t p7 = fr + 16;
            at<float>(p7) = vx::mul(at<float>(p6), at<float>(p5));
            at<float>(p7 + 4) = vx::mul(x66, x69);
            at<float>(p7 + 8) = vx::mul(x67, x70);
            at<float>(p7 + 12) = x68;
            const uint32_t p8 = fr + 16;
            const float x71 = vx::add(0.0f, 1.0f);
            const float x72 = vx::add(0.0f, 1.0f);
            const float x73 = vx::add(0.0f, 1.0f);
            const float x74 = g::f32_001e0f4c;
            const float x75 = vx::mul(g::f32_001e0f44, x73);
            const float x76 = vx::mul(g::f32_001e0f48, x71);
            const float x77 = vx::mul(g::f32_001e0f40, x72);
            const float x78 = vx::add(x75, vx::mul(0.0f, 0.0f));
            const float x79 = vx::add(x76, vx::mul(0.0f, 0.0f));
            const float x80 = vx::add(x77, vx::mul(0.0f, 0.0f));
            const float x81 = vx::add(x75, vx::mul(x78, x71));
            const float x82 = vx::add(x76, vx::mul(x79, x72));
            const float x83 = vx::add(x77, vx::mul(x80, x73));
            const float x84 = vx::mul(x78, x81);
            const float x85 = vx::mul(x79, x82);
            const float x86 = vx::mul(x80, x83);
            const float x87 = vx::mul(x79, x83);
            const float x88 = vx::mul(x80, x81);
            const float x89 = vx::mul(x78, x82);
            x50 = vx::sub(x71, vx::add(vx::mul(x85, x73), vx::mul(x84, x71)));
            x51 = at<float>(p8);
            x52 = vx::sub(x88, vx::mul(x82, x74));
            x53 = vx::add(vx::mul(vx::add(x87, vx::mul(x81, x74)), x72), vx::mul(0.0f, 0.0f));
            x54 = vx::add(vx::mul(vx::add(x88, vx::mul(x82, x74)), x73), vx::mul(0.0f, 0.0f));
            x55 = at<float>(p8 + 4);
            x56 = vx::sub(x72, vx::add(vx::mul(x86, x71), vx::mul(x85, x72)));
            x57 = vx::sub(x89, vx::mul(x83, x74));
            x58 = vx::sub(x87, vx::mul(x81, x74));
            x59 = at<float>(p8 + 8);
            x60 = vx::add(vx::mul(vx::add(x89, vx::mul(x83, x74)), x71), vx::mul(0.0f, 0.0f));
            x61 = vx::sub(x73, vx::add(vx::mul(x84, x72), vx::mul(x86, x73)));
            x62 = at<float>(p4);
            x63 = at<float>(p8 + 12);
            x64 = at<float>(p4 + 4);
            x65 = at<float>(p4 + 8);
        }
        at<float>(n1) = vx::add(vx::add(vx::add(vx::mul(x50, x51), vx::mul(x54, x55)), vx::mul(x58, x59)), vx::mul(x62, x63));
        at<float>(n1 + 4) = vx::add(vx::add(vx::add(vx::mul(x52, x51), vx::mul(x56, x55)), vx::mul(x60, x59)), vx::mul(x64, x63));
        at<float>(n1 + 8) = vx::add(vx::add(vx::add(vx::mul(x53, x51), vx::mul(x57, x55)), vx::mul(x61, x59)), vx::mul(x65, x63));
        at<float>(n1 + 12) = vx::add(vx::add(vx::add(vx::mul(0.0f, x51), vx::mul(0.0f, x55)), vx::mul(0.0f, x59)), vx::mul(1.0f, x63));
        at<int32_t>(fr + 64) = at<int32_t>(fr + 64) + 8;
        if (n4 - 1 == -1)
            return;
        n1 += 16;
        n4 -= 1;
    }
}

// manager_sub_010E1808 (0x10e1808)
int32_t manager_sub_010E1808(int32_t n1, gptr<S4234> p1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(39);
    float x4 = vu.get(115);
    const uint32_t fr = sp - 416;
    uint32_t nd{}, p2{}, n7{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, n18{}, p12{}, p13{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{};
    at<int32_t>(fr + 272) = fr;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x10e1858u);
    n2 = at<int32_t>(p2 + 1056);
    n3 = fr - (n2 << 4);
    x5 = at<float>(p2 + 128);
    x6 = at<float>(p2 + 132);
    x7 = at<float>(p2 + 136);
    x8 = at<float>(p2 + 140);
    x9 = vx::mul(x6, x5);
    x10 = vx::mul(x7, x6);
    x11 = vx::mul(x8, x7);
    x12 = vx::mul(x5, x8);
    x13 = vx::add(1.0f, 1.0f);
    at<float>(fr) = vx::mul(vx::add(x9, x11), x13);
    at<float>(fr + 4) = vx::add(vx::mul(vx::sub(vx::sub(0.0f, vx::mul(x5, x5)), vx::mul(x7, x7)), x13), 1.0f);
    at<float>(fr + 8) = vx::mul(vx::sub(vx::add(0.0f, x10), x12), x13);
    at<float>(fr + 12) = vx::sub(1.0f, 1.0f);
    x14 = -at<float>(p2 + 1748);
    x15 = at<float>(fr + 4);
    x16 = at<float>(fr + 8);
    x17 = at<float>(fr + 12);
    at<float>(fr + 48) = vx::mul(at<float>(fr), x14);
    at<float>(fr + 52) = vx::mul(x15, x14);
    at<float>(fr + 56) = vx::mul(x16, x14);
    at<float>(fr + 60) = x17;
    x18 = at<float>(p2 + 68);
    x19 = at<float>(p2 + 72);
    x20 = at<float>(p2 + 76);
    x21 = at<float>(fr + 52);
    x22 = at<float>(fr + 56);
    at<float>(fr + 32) = vx::add(at<float>(p2 + 64), at<float>(fr + 48));
    at<float>(fr + 36) = vx::add(x18, x21);
    at<float>(fr + 40) = vx::add(x19, x22);
    at<float>(fr + 44) = x20;
    tick(8);
    CompletePlaneD(fr, fr + 32);
    n4 = at<int32_t>(p2 + 1056);
    if (n4 - 1 != -1)
    {
        n5 = n3;
        n6 = n4 - 1;
        for (;;)
        {
            tick(32);
            at<float>(n5) = 0.0f;
            at<float>(n5 + 4) = 0.0f;
            at<float>(n5 + 8) = 0.0f;
            at<float>(n5 + 12) = 1.0f;
            if (n6 - 1 == -1)
                break;
            n5 += 16;
            n6 -= 1;
        }
    }
    n7 = p1->i32_002c;
    n8 = n7 & 0x3ffffu;
    p3 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n8));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    x23 = vx::add(0.0f, 1.0f);
    x24 = vx::add(0.0f, 1.0f);
    x25 = vx::add(0.0f, 1.0f);
    p5 = p2 + 128;
    x26 = at<float>(p5 + 12);
    x27 = vx::mul(at<float>(p5 + 4), x25);
    x28 = vx::mul(at<float>(p5 + 8), x23);
    x29 = vx::mul(at<float>(p5), x24);
    x30 = vx::add(x27, vx::mul(0.0f, 0.0f));
    x31 = vx::add(x28, vx::mul(0.0f, 0.0f));
    x32 = vx::add(x29, vx::mul(0.0f, 0.0f));
    x33 = vx::add(x27, vx::mul(x30, x23));
    x34 = vx::add(x28, vx::mul(x31, x24));
    x35 = vx::add(x29, vx::mul(x32, x25));
    x36 = vx::mul(x30, x33);
    x37 = vx::mul(x31, x34);
    x38 = vx::mul(x32, x35);
    x39 = vx::mul(x31, x35);
    x40 = vx::mul(x32, x33);
    x41 = vx::mul(x30, x34);
    at<float>(fr + 64) = vx::sub(x23, vx::add(vx::mul(x37, x25), vx::mul(x36, x23)));
    at<float>(fr + 68) = vx::sub(x40, vx::mul(x34, x26));
    at<float>(fr + 72) = vx::add(vx::mul(vx::add(x39, vx::mul(x33, x26)), x24), vx::mul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vx::add(vx::mul(vx::add(x40, vx::mul(x34, x26)), x25), vx::mul(0.0f, 0.0f));
    at<float>(fr + 84) = vx::sub(x24, vx::add(vx::mul(x38, x23), vx::mul(x37, x24)));
    at<float>(fr + 88) = vx::sub(x41, vx::mul(x35, x26));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vx::sub(x39, vx::mul(x33, x26));
    at<float>(fr + 100) = vx::add(vx::mul(vx::add(x41, vx::mul(x35, x26)), x23), vx::mul(0.0f, 0.0f));
    at<float>(fr + 104) = vx::sub(x25, vx::add(vx::mul(x36, x24), vx::mul(x38, x25)));
    at<float>(fr + 108) = 0.0f;
    p6 = p2 + 64;
    x42 = at<float>(p6);
    x43 = at<float>(p6 + 4);
    x44 = at<float>(p6 + 8);
    at<float>(fr + 112) = x42;
    at<float>(fr + 116) = x43;
    at<float>(fr + 120) = x44;
    at<float>(fr + 124) = 1.0f;
    x45 = vx::sub(0.0f, 1.0f);
    x46 = vx::mul(at<float>(fr + 112), x45);
    x47 = vx::mul(at<float>(fr + 116), x45);
    x48 = vx::mul(at<float>(fr + 120), x45);
    x49 = vx::sub(x4, x4);
    q1 = at<q128>(fr + 64);
    q2 = at<q128>(fr + 80);
    q3 = at<q128>(fr + 96);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
    w7 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w8 = q3.lo >> 32 | w1 >> 32 << 32;
    w9 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w10 = q3.hi >> 32 | w2 >> 32 << 32;
    x50 = asfloat((uint32_t)w3);
    x51 = asfloat((uint32_t)(w3 >> 32));
    x52 = asfloat((uint32_t)w7);
    x53 = asfloat((uint32_t)(w7 >> 32));
    x54 = asfloat((uint32_t)w4);
    x55 = asfloat((uint32_t)(w4 >> 32));
    x56 = asfloat((uint32_t)w8);
    x57 = asfloat((uint32_t)(w8 >> 32));
    x58 = asfloat((uint32_t)w5);
    x59 = asfloat((uint32_t)(w5 >> 32));
    x60 = asfloat((uint32_t)w9);
    x61 = asfloat((uint32_t)(w9 >> 32));
    x62 = vx::add(vx::add(vx::add(vx::mul(x53, x46), vx::mul(x57, x47)), vx::mul(x61, x48)), vx::mul(1.0f, x49));
    at<float>(fr + 128) = x50;
    at<float>(fr + 132) = x51;
    at<float>(fr + 136) = x52;
    at<float>(fr + 140) = x53;
    at<float>(fr + 144) = x54;
    at<float>(fr + 148) = x55;
    at<float>(fr + 152) = x56;
    at<float>(fr + 156) = x57;
    at<float>(fr + 160) = x58;
    at<float>(fr + 164) = x59;
    at<float>(fr + 168) = x60;
    at<float>(fr + 172) = x61;
    at<float>(fr + 176) = vx::add(vx::add(vx::add(vx::mul(x50, x46), vx::mul(x54, x47)), vx::mul(x58, x48)), vx::mul(0.0f, x49));
    at<float>(fr + 180) = vx::add(vx::add(vx::add(vx::mul(x51, x46), vx::mul(x55, x47)), vx::mul(x59, x48)), vx::mul(0.0f, x49));
    at<float>(fr + 184) = vx::add(vx::add(vx::add(vx::mul(x52, x46), vx::mul(x56, x47)), vx::mul(x60, x48)), vx::mul(0.0f, x49));
    at<float>(fr + 188) = vx::add(vx::sub(x62, x62), 1.0f);
    if (p4 == 0)
    {
        at<int32_t>(p2 + 4408) = 0;
        vu.hset(8, w7);
        vu.hset(9, w8);
        vu.hset(10, w9);
        vu.hset(11, w10);
        vu.hset(12, w4);
        vu.hset(13, w6);
        vu.hset(14, w8);
        vu.hset(15, w10);
        p7 = slot::GetCharacterClass(n1, xd, nd, 0x10e1cc4u);
        slot::regularizeMatAry(at<int32_t>(p7 + 732), at<int16_t>(p7 + 436), xd, nd, 0x10e1cd4u);
        slot::CopyMultiQuaternion(at<int32_t>(p7 + 744), at<int32_t>(p7 + 732), at<int16_t>(p7 + 436), xd, nd, 0x10e1ce4u);
        if (n2 != 0)
        {
            n9 = at<int32_t>(p2 + 824);
            x14 = at<float>(at<int32_t>(p2 + 4416) + 100);
            x63 = at<float>(fr + 64);
            x64 = at<float>(fr + 68);
            x65 = at<float>(fr + 72);
            x66 = at<float>(fr + 76);
            x67 = at<float>(fr + 80);
            x68 = at<float>(fr + 84);
            x69 = at<float>(fr + 88);
            x70 = at<float>(fr + 92);
            x71 = at<float>(fr + 96);
            x72 = at<float>(fr + 100);
            x73 = at<float>(fr + 104);
            x74 = at<float>(fr + 108);
            x75 = at<float>(fr + 112);
            x76 = at<float>(fr + 116);
            x77 = at<float>(fr + 120);
            x12 = at<float>(fr + 124);
            x78 = at<float>(fr + 128);
            x79 = at<float>(fr + 132);
            x80 = at<float>(fr + 136);
            x81 = at<float>(fr + 140);
            x82 = at<float>(fr + 144);
            x83 = at<float>(fr + 148);
            x84 = at<float>(fr + 152);
            x3 = at<float>(fr + 156);
            x85 = at<float>(fr + 160);
            x86 = at<float>(fr + 164);
            x87 = at<float>(fr + 168);
            x88 = at<float>(fr + 172);
            x89 = at<float>(fr + 176);
            x90 = at<float>(fr + 180);
            x91 = at<float>(fr + 184);
            x92 = at<float>(fr + 188);
            if (n2 - 1 == -1)
            {
                q4 = at<q128>(p2 + 64);
                w11 = q4.lo;
                w12 = q4.hi;
                goto L_10e1da8;
            }
            n10 = n2 - 1;
            for (;;)
            {
                tick(32);
                x93 = at<float>(n3);
                x94 = at<float>(n3 + 4);
                x95 = at<float>(n3 + 8);
                x96 = at<float>(n3 + 12);
                x97 = vx::add(vx::add(vx::add(vx::mul(x78, x93), vx::mul(x82, x94)), vx::mul(x85, x95)), vx::mul(x89, x96));
                x98 = vx::add(vx::add(vx::add(vx::mul(x80, x93), vx::mul(x84, x94)), vx::mul(x87, x95)), vx::mul(x91, x96));
                x99 = vx::add(vx::add(vx::add(vx::mul(x81, x93), vx::mul(x3, x94)), vx::mul(x88, x95)), vx::mul(x92, x96));
                x100 = vx::add(vx::add(vx::add(vx::mul(x79, at<float>(n9)), vx::mul(x83, at<float>(n9 + 4))), vx::mul(x86, at<float>(n9 + 8))), vx::mul(x90, at<float>(n9 + 12)));
                x101 = vx::add(x100, vx::mul(vx::sub(vx::add(vx::add(vx::add(vx::mul(x79, x93), vx::mul(x83, x94)), vx::mul(x86, x95)), vx::mul(x90, x96)), x100), x14));
                at<float>(n9) = vx::add(vx::add(vx::add(vx::mul(x63, x97), vx::mul(x67, x101)), vx::mul(x71, x98)), vx::mul(x75, x99));
                at<float>(n9 + 4) = vx::add(vx::add(vx::add(vx::mul(x64, x97), vx::mul(x68, x101)), vx::mul(x72, x98)), vx::mul(x76, x99));
                at<float>(n9 + 8) = vx::add(vx::add(vx::add(vx::mul(x65, x97), vx::mul(x69, x101)), vx::mul(x73, x98)), vx::mul(x77, x99));
                at<float>(n9 + 12) = vx::add(vx::add(vx::add(vx::mul(x66, x97), vx::mul(x70, x101)), vx::mul(x74, x98)), vx::mul(x12, x99));
                if (n10 - 1 == -1)
                    break;
                n3 += 16;
                n9 += 16;
                n10 -= 1;
            }
        }
        q5 = at<q128>(p2 + 64);
        w11 = q5.lo;
        w12 = q5.hi;
L_10e1da8:;
        at<q128>(fr + 16) = q128{w11, w12};
        at<int32_t>(p2 + 4404) = 0;
        w13 = w8;
        w14 = w10;
    }
    else
    {
        vu.hset(8, w7);
        vu.hset(9, w8);
        vu.hset(10, w9);
        vu.hset(11, w10);
        vu.hset(12, w4);
        vu.hset(13, w6);
        vu.hset(14, w8);
        vu.hset(15, w10);
        vu.set(16, x42);
        vu.set(17, x43);
        vu.set(18, x44);
        vu.set(19, 1.0f);
        vu.set(28, x9);
        vu.set(29, x10);
        vu.set(30, x11);
        vu.set(31, x12);
        vu.set(99, x53);
        vu.set(104, x58);
        vu.set(115, x49);
        slot::manager_sub_010E0558(n2 != 0 ? n3 : 0, n1, fr, p4, x1, x2, n3, x14, nd, 0x10e1aa8u);
        x102 = vu.get(4);
        x103 = vu.get(5);
        x104 = vu.get(6);
        x105 = vu.get(7);
        x106 = vu.get(8);
        x107 = vu.get(9);
        x108 = vu.get(10);
        x109 = vu.get(11);
        x110 = vu.get(13);
        x111 = vu.get(16);
        x112 = vu.get(17);
        x113 = vu.get(18);
        x114 = vu.get(19);
        x115 = vu.get(28);
        x116 = vu.get(29);
        x117 = vu.get(30);
        x12 = vu.get(31);
        x118 = vu.get(36);
        x119 = vu.get(37);
        x120 = vu.get(38);
        x3 = vu.get(39);
        x121 = vu.get(43);
        x53 = vu.get(99);
        x58 = vu.get(104);
        x49 = vu.get(115);
        w7 = vu.hget(8);
        w8 = vu.hget(9);
        w9 = vu.hget(10);
        w10 = vu.hget(11);
        w4 = vu.hget(12);
        w6 = vu.hget(13);
        w13 = vu.hget(14);
        w14 = vu.hget(15);
        p8 = slot::GetCharacterClass(n1, xd, nd, 0x10e1ab0u);
        slot::regularizeMatAry(at<int32_t>(p8 + 732), at<int16_t>(p8 + 436), xd, nd, 0x10e1ac0u);
        slot::CopyMultiQuaternion(at<int32_t>(p8 + 744), at<int32_t>(p8 + 732), at<int16_t>(p8 + 436), xd, nd, 0x10e1ad0u);
        n11 = at<int8_t>(p2 + 1320);
        if (n2 != 0)
        {
            n12 = at<int32_t>(p2 + 824);
            x14 = n11 != 0 ? 1.0f : at<float>(at<int32_t>(p2 + 4416) + 100);
            p9 = fr + 64;
            x111 = at<float>(p9);
            x112 = at<float>(p9 + 4);
            x113 = at<float>(p9 + 8);
            x114 = at<float>(p9 + 12);
            x122 = at<float>(fr + 64 + 16);
            x123 = at<float>(fr + 64 + 20);
            x124 = at<float>(fr + 64 + 24);
            x125 = at<float>(fr + 64 + 28);
            x126 = at<float>(fr + 64 + 32);
            x127 = at<float>(fr + 64 + 36);
            x128 = at<float>(fr + 64 + 40);
            x129 = at<float>(fr + 64 + 44);
            x115 = at<float>(fr + 64 + 48);
            x116 = at<float>(fr + 64 + 52);
            x117 = at<float>(fr + 64 + 56);
            x12 = at<float>(fr + 64 + 60);
            p10 = fr + 128;
            x130 = at<float>(p10);
            x131 = at<float>(p10 + 4);
            x132 = at<float>(p10 + 8);
            x133 = at<float>(p10 + 12);
            x118 = at<float>(fr + 128 + 16);
            x119 = at<float>(fr + 128 + 20);
            x120 = at<float>(fr + 128 + 24);
            x3 = at<float>(fr + 128 + 28);
            x134 = at<float>(fr + 128 + 32);
            x135 = at<float>(fr + 128 + 36);
            x136 = at<float>(fr + 128 + 40);
            x121 = at<float>(fr + 128 + 44);
            x137 = at<float>(fr + 128 + 48);
            x138 = at<float>(fr + 128 + 52);
            x139 = at<float>(fr + 128 + 56);
            x140 = at<float>(fr + 128 + 60);
            if (n2 - 1 != -1)
            {
                n13 = n3;
                n14 = n2 - 1;
                for (;;)
                {
                    tick(32);
                    x141 = at<float>(n13);
                    x142 = at<float>(n13 + 4);
                    x143 = at<float>(n13 + 8);
                    x144 = at<float>(n13 + 12);
                    x102 = vx::add(vx::add(vx::add(vx::mul(x130, x141), vx::mul(x118, x142)), vx::mul(x134, x143)), vx::mul(x137, x144));
                    x103 = vx::add(vx::add(vx::add(vx::mul(x131, x141), vx::mul(x119, x142)), vx::mul(x135, x143)), vx::mul(x138, x144));
                    x104 = vx::add(vx::add(vx::add(vx::mul(x132, x141), vx::mul(x120, x142)), vx::mul(x136, x143)), vx::mul(x139, x144));
                    x105 = vx::add(vx::add(vx::add(vx::mul(x133, x141), vx::mul(x3, x142)), vx::mul(x121, x143)), vx::mul(x140, x144));
                    x145 = vx::add(vx::add(vx::add(vx::mul(x131, at<float>(n12)), vx::mul(x119, at<float>(n12 + 4))), vx::mul(x135, at<float>(n12 + 8))), vx::mul(x138, at<float>(n12 + 12)));
                    x110 = vx::mul(vx::sub(x103, x145), x14);
                    x146 = vx::add(x145, x110);
                    x106 = vx::add(vx::add(vx::add(vx::mul(x111, x102), vx::mul(x122, x146)), vx::mul(x126, x104)), vx::mul(x115, x105));
                    x107 = vx::add(vx::add(vx::add(vx::mul(x112, x102), vx::mul(x123, x146)), vx::mul(x127, x104)), vx::mul(x116, x105));
                    x108 = vx::add(vx::add(vx::add(vx::mul(x113, x102), vx::mul(x124, x146)), vx::mul(x128, x104)), vx::mul(x117, x105));
                    x109 = vx::add(vx::add(vx::add(vx::mul(x114, x102), vx::mul(x125, x146)), vx::mul(x129, x104)), vx::mul(x12, x105));
                    at<float>(n12) = x106;
                    at<float>(n12 + 4) = x107;
                    at<float>(n12 + 8) = x108;
                    at<float>(n12 + 12) = x109;
                    if (n14 - 1 == -1)
                        break;
                    n13 += 16;
                    n12 += 16;
                    n14 -= 1;
                }
            }
        }
        q6 = at<q128>(p2 + 64);
        at<int8_t>(p2 + 1320) = 0;
        at<q128>(fr + 16) = q6;
        n15 = at<int32_t>(p4 + 36);
        if (n15 == 0)
            w12 = q6.hi;
        else
        {
            n16 = at<int32_t>(p4) & 0x3ffffu;
            p11 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n16));
            if (p11 == 0)
                n17 = 0;
            else
                n17 = p11 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p11 + 12));
            n18 = at<int32_t>(p4);
            n19 = n18 & 0x3ffffu;
            p12 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n19));
            if (p12 != 0 && p12 != g::i32_001e0ed4)
                n20 = at<int32_t>(p12 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
            else
                n20 = 0;
            n21 = n3 - (n17 << 4);
            vu.hset(2, q6.hi);
            vu.set(43, x121);
            tick(8);
            manager_sub_010E0D38(n21, p2, n20, n17, n21);
            vu.set(4, x102);
            vu.set(5, x103);
            vu.set(6, x104);
            vu.set(7, x105);
            vu.set(8, x106);
            vu.set(9, x107);
            vu.set(10, x108);
            vu.set(11, x109);
            vu.set(13, x110);
            vu.set(16, x111);
            vu.set(17, x112);
            vu.set(18, x113);
            vu.set(19, x114);
            vu.set(28, x115);
            vu.set(29, x116);
            vu.set(30, x117);
            vu.set(31, x12);
            vu.set(36, x118);
            vu.set(37, x119);
            vu.set(38, x120);
            vu.set(39, x3);
            slot::dyn(n15, n1, 0, 0, 0, 0, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), n21, xd, 0x10e1c88u);
            w8 = vu.hget(9);
            w9 = vu.hget(10);
            w10 = vu.hget(11);
            w4 = vu.hget(12);
            w6 = vu.hget(13);
            w13 = vu.hget(14);
            w14 = vu.hget(15);
            x3 = vu.get(39);
            x53 = vu.get(99);
            x58 = vu.get(104);
            x49 = vu.get(115);
            slot::manager_sub_010E1068(n21, p2, n20, n17, fr + 128, n21, x14, nd, 0x10e1ca4u);
            x12 = vu.get(31);
            w12 = vu.hget(2);
            w7 = vu.hget(8);
        }
        at<int32_t>(p2 + 4404) = 1;
    }
    p13 = at<int32_t>(p2 + 316);
    x147 = vx::add(0.0f, 1.0f);
    x148 = vx::add(0.0f, 1.0f);
    x149 = vx::add(0.0f, 1.0f);
    x150 = at<float>(p13 + 12);
    x151 = vx::mul(at<float>(p13 + 4), x149);
    x152 = vx::mul(at<float>(p13 + 8), x147);
    x153 = vx::mul(at<float>(p13), x148);
    x154 = vx::add(x151, vx::mul(0.0f, 0.0f));
    x155 = vx::add(x152, vx::mul(0.0f, 0.0f));
    x156 = vx::add(x153, vx::mul(0.0f, 0.0f));
    x157 = vx::add(x151, vx::mul(x154, x147));
    x158 = vx::add(x152, vx::mul(x155, x148));
    x159 = vx::add(x153, vx::mul(x156, x149));
    x160 = vx::mul(x154, x157);
    x161 = vx::mul(x155, x158);
    x162 = vx::mul(x156, x159);
    x163 = vx::mul(x155, x159);
    x164 = vx::mul(x156, x157);
    x165 = vx::mul(x154, x158);
    at<float>(fr + 208) = vx::sub(x147, vx::add(vx::mul(x161, x149), vx::mul(x160, x147)));
    at<float>(fr + 212) = vx::sub(x164, vx::mul(x158, x150));
    at<float>(fr + 216) = vx::add(vx::mul(vx::add(x163, vx::mul(x157, x150)), x148), vx::mul(0.0f, 0.0f));
    at<float>(fr + 220) = 0.0f;
    at<float>(fr + 224) = vx::add(vx::mul(vx::add(x164, vx::mul(x158, x150)), x149), vx::mul(0.0f, 0.0f));
    at<float>(fr + 228) = vx::sub(x148, vx::add(vx::mul(x162, x147), vx::mul(x161, x148)));
    at<float>(fr + 232) = vx::sub(x165, vx::mul(x159, x150));
    at<float>(fr + 236) = 0.0f;
    at<float>(fr + 240) = vx::sub(x163, vx::mul(x157, x150));
    at<float>(fr + 244) = vx::add(vx::mul(vx::add(x165, vx::mul(x159, x150)), x147), vx::mul(0.0f, 0.0f));
    at<float>(fr + 248) = vx::sub(x149, vx::add(vx::mul(x160, x148), vx::mul(x162, x149)));
    at<float>(fr + 252) = 0.0f;
    at<float>(fr + 256) = 0.0f;
    at<float>(fr + 260) = 0.0f;
    at<float>(fr + 264) = 0.0f;
    at<float>(fr + 268) = 1.0f;
    x166 = at<float>(p2 + 1744);
    x167 = at<float>(p2 + 1748);
    x168 = at<float>(p2 + 1752);
    x169 = at<float>(p2 + 1756);
    x170 = at<float>(fr + 212);
    x171 = at<float>(fr + 216);
    x172 = at<float>(fr + 228);
    x173 = at<float>(fr + 232);
    x174 = at<float>(fr + 244);
    x175 = at<float>(fr + 248);
    x176 = at<float>(fr + 260);
    x177 = at<float>(fr + 264);
    x178 = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 220), x166), vx::mul(at<float>(fr + 236), x167)), vx::mul(at<float>(fr + 252), x168)), vx::mul(at<float>(fr + 268), x169));
    at<float>(fr + 192) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 208), x166), vx::mul(at<float>(fr + 224), x167)), vx::mul(at<float>(fr + 240), x168)), vx::mul(at<float>(fr + 256), x169));
    at<float>(fr + 196) = vx::add(vx::add(vx::add(vx::mul(x170, x166), vx::mul(x172, x167)), vx::mul(x174, x168)), vx::mul(x176, x169));
    at<float>(fr + 200) = vx::add(vx::add(vx::add(vx::mul(x171, x166), vx::mul(x173, x167)), vx::mul(x175, x168)), vx::mul(x177, x169));
    at<float>(fr + 204) = x178;
    x179 = at<float>(fr + 20);
    x180 = at<float>(fr + 24);
    x181 = at<float>(fr + 28);
    x182 = at<float>(fr + 196);
    x183 = at<float>(fr + 200);
    at<float>(p2 + 4432) = vx::sub(at<float>(fr + 16), at<float>(fr + 192));
    at<float>(p2 + 4436) = vx::sub(x179, x182);
    at<float>(p2 + 4440) = vx::sub(x180, x183);
    at<float>(p2 + 4444) = x181;
    vu.set(31, x12);
    vu.set(39, x3);
    vu.set(43, x178);
    vu.set(99, x53);
    vu.set(104, x58);
    vu.set(115, x49);
    vu.hset(2, w12);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w13);
    vu.hset(15, w14);
    r_f0 = x14;
    return fr + 16;
}

// GetCharacterClassOptionNodeBasePos (0x10e1ef8)
int32_t GetCharacterClassOptionNodeBasePos(gptr<S1409> p1, int32_t n1, gptr<S3363> p2, gptr<S3542> p3, gptr<S3366> p4, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const int32_t n3 = GetMotionOptionNodeParentId(p4->p_0358, n2);
    uint32_t nd{};
    float xd{};
    slot::GetCharacterClassOptionNodeLocalQuaternionPos(fr, fr + 16, p4, n2, xd, nd, 0x10e1f6cu);
    float x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{};
    if (n3 >= 0)
    {
        slot::GetMotionNodeBaseQuaternion(fr + 32, p4->p_0358, n1, n3, xd, nd, 0x10e2010u);
        slot::GetMotionNodeBasePos(fr + 48, p4->p_0358, n1, n3, xd, nd, 0x10e2028u);
        const float x1 = fin(at<float>(fr + 16));
        const float x2 = fin(at<float>(fr + 20));
        const float x3 = fin(at<float>(fr + 24));
        const float x4 = fin(at<float>(fr + 28));
        const float x5 = at<float>(fr + 52);
        const float x6 = at<float>(fr + 56);
        const float x7 = vuadd(0.0f, 1.0f);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const float x10 = fin(at<float>(fr + 44));
        const float x11 = vumul(fin(at<float>(fr + 36)), x9);
        const float x12 = vumul(fin(at<float>(fr + 40)), x7);
        const float x13 = vumul(fin(at<float>(fr + 32)), x8);
        const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
        const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
        const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
        const float x17 = vuadd(x11, vumul(x14, x7));
        const float x18 = vuadd(x12, vumul(x15, x8));
        const float x19 = vuadd(x13, vumul(x16, x9));
        const float x20 = vumul(x14, x17);
        const float x21 = vumul(x15, x18);
        const float x22 = vumul(x16, x19);
        const float x23 = vumul(x15, x19);
        const float x24 = vumul(x16, x17);
        const float x25 = vumul(x14, x18);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x7, vuadd(vumul(x21, x9), vumul(x20, x7))), x1), vumul(vuadd(vumul(vuadd(x24, vumul(x18, x10)), x9), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x23, vumul(x17, x10)), x3)), vumul(fin(at<float>(fr + 48)), x4));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x24, vumul(x18, x10)), x1), vumul(vusub(x8, vuadd(vumul(x22, x7), vumul(x21, x8))), x2)), vumul(vuadd(vumul(vuadd(x25, vumul(x19, x10)), x7), vumul(0.0f, 0.0f)), x3)), vumul(fin(x5), x4));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x23, vumul(x17, x10)), x8), vumul(0.0f, 0.0f)), x1), vumul(vusub(x25, vumul(x19, x10)), x2)), vumul(vusub(x9, vuadd(vumul(x20, x8), vumul(x22, x9))), x3)), vumul(fin(x6), x4));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
        const float x26 = p1->f32_0004;
        const float x27 = p1->f32_0008;
        const float x28 = p1->f32_000c;
        const float x29 = p4->f32_0094;
        const float x30 = p4->f32_0098;
        p1->f32_0000 = vumul(fin(p1->f32_0000), fin(p4->f32_0090));
        p1->f32_0004 = vumul(fin(x26), fin(x29));
        p1->f32_0008 = vumul(fin(x27), fin(x30));
        p1->f32_000c = x28;
        const float x31 = vuadd(0.0f, 1.0f);
        const float x32 = vuadd(0.0f, 1.0f);
        const float x33 = vuadd(0.0f, 1.0f);
        const float x34 = fin(p3->f32_000c);
        const float x35 = vumul(fin(p3->f32_0004), x33);
        const float x36 = vumul(fin(p3->f32_0008), x31);
        const float x37 = vumul(fin(p3->f32_0000), x32);
        const float x38 = vuadd(x35, vumul(0.0f, 0.0f));
        const float x39 = vuadd(x36, vumul(0.0f, 0.0f));
        const float x40 = vuadd(x37, vumul(0.0f, 0.0f));
        const float x41 = vuadd(x35, vumul(x38, x31));
        const float x42 = vuadd(x36, vumul(x39, x32));
        const float x43 = vuadd(x37, vumul(x40, x33));
        const float x44 = vumul(x38, x41);
        const float x45 = vumul(x39, x42);
        const float x46 = vumul(x40, x43);
        const float x47 = vumul(x39, x43);
        const float x48 = vumul(x40, x41);
        const float x49 = vumul(x38, x42);
        x50 = vusub(x31, vuadd(vumul(x45, x33), vumul(x44, x31)));
        x51 = p1->f32_0000;
        x52 = vusub(x48, vumul(x42, x34));
        x53 = vuadd(vumul(vuadd(x47, vumul(x41, x34)), x32), vumul(0.0f, 0.0f));
        x54 = vuadd(vumul(vuadd(x48, vumul(x42, x34)), x33), vumul(0.0f, 0.0f));
        x55 = p1->f32_0004;
        x56 = vusub(x32, vuadd(vumul(x46, x31), vumul(x45, x32)));
        x57 = vusub(x49, vumul(x43, x34));
        x58 = vusub(x47, vumul(x41, x34));
        x59 = p1->f32_0008;
        x60 = vuadd(vumul(vuadd(x49, vumul(x43, x34)), x31), vumul(0.0f, 0.0f));
        x61 = vusub(x33, vuadd(vumul(x44, x32), vumul(x46, x33)));
        x62 = p2->f32_0000;
        x63 = p1->f32_000c;
        x64 = p2->f32_0004;
        x65 = p2->f32_0008;
    }
    else
    {
        const float x66 = at<float>(fr + 20);
        const float x67 = at<float>(fr + 24);
        const float x68 = at<float>(fr + 28);
        const float x69 = p4->f32_0094;
        const float x70 = p4->f32_0098;
        at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), fin(p4->f32_0090));
        at<float>(fr + 20) = vumul(fin(x66), fin(x69));
        at<float>(fr + 24) = vumul(fin(x67), fin(x70));
        at<float>(fr + 28) = x68;
        const float x71 = vuadd(0.0f, 1.0f);
        const float x72 = vuadd(0.0f, 1.0f);
        const float x73 = vuadd(0.0f, 1.0f);
        const float x74 = fin(p3->f32_000c);
        const float x75 = vumul(fin(p3->f32_0004), x73);
        const float x76 = vumul(fin(p3->f32_0008), x71);
        const float x77 = vumul(fin(p3->f32_0000), x72);
        const float x78 = vuadd(x75, vumul(0.0f, 0.0f));
        const float x79 = vuadd(x76, vumul(0.0f, 0.0f));
        const float x80 = vuadd(x77, vumul(0.0f, 0.0f));
        const float x81 = vuadd(x75, vumul(x78, x71));
        const float x82 = vuadd(x76, vumul(x79, x72));
        const float x83 = vuadd(x77, vumul(x80, x73));
        const float x84 = vumul(x78, x81);
        const float x85 = vumul(x79, x82);
        const float x86 = vumul(x80, x83);
        const float x87 = vumul(x79, x83);
        const float x88 = vumul(x80, x81);
        const float x89 = vumul(x78, x82);
        x50 = vusub(x71, vuadd(vumul(x85, x73), vumul(x84, x71)));
        x51 = at<float>(fr + 16);
        x52 = vusub(x88, vumul(x82, x74));
        x53 = vuadd(vumul(vuadd(x87, vumul(x81, x74)), x72), vumul(0.0f, 0.0f));
        x54 = vuadd(vumul(vuadd(x88, vumul(x82, x74)), x73), vumul(0.0f, 0.0f));
        x55 = at<float>(fr + 20);
        x56 = vusub(x72, vuadd(vumul(x86, x71), vumul(x85, x72)));
        x57 = vusub(x89, vumul(x83, x74));
        x58 = vusub(x87, vumul(x81, x74));
        x59 = at<float>(fr + 24);
        x60 = vuadd(vumul(vuadd(x89, vumul(x83, x74)), x71), vumul(0.0f, 0.0f));
        x61 = vusub(x73, vuadd(vumul(x84, x72), vumul(x86, x73)));
        x62 = p2->f32_0000;
        x63 = at<float>(fr + 28);
        x64 = p2->f32_0004;
        x65 = p2->f32_0008;
    }
    const float x90 = fin(x63);
    const float x91 = fin(x59);
    const float x92 = fin(x55);
    const float x93 = fin(x51);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(x50, x93), vumul(x54, x92)), vumul(x58, x91)), vumul(fin(x62), x90));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(x52, x93), vumul(x56, x92)), vumul(x60, x91)), vumul(fin(x64), x90));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(x53, x93), vumul(x57, x92)), vumul(x61, x91)), vumul(fin(x65), x90));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x93), vumul(0.0f, x92)), vumul(0.0f, x91)), vumul(1.0f, x90));
    return fr + 32;
}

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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_010D48B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d48b8u); e.si(2, nb::manager_sub_010D48B8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_010D48B8_0x10d48b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010D48B8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010D48B8(m, c, r); })
void lift_d1::manager_sub_010D4C48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d4c48u); e.si(2, nb::manager_sub_010D4C48(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29))); }
void manager_sub_010D4C48_0x10d4c48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010D4C48EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010D4C48(m, c, r); })
void manager_sub_010D5130_0x10d5130(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5130u); e.si(2, nb::manager_sub_010D5130(e.i(4), e.i(5), e.i(29))); }
void lift_d1::manager_sub_010D5308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5308u); e.si(2, nb::manager_sub_010D5308(e.i(4), e.i(5), e.i(7), e.i(8), e.i(10), e.i(29))); }
void manager_sub_010D5308_0x10d5308(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010D5308EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010D5308(m, c, r); })
void lift_d1::charrootdyn_updateParentPointGPInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5750u); nb::charrootdyn_updateParentPointGPInfo(e.i(4), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void charrootdyn_updateParentPointGPInfo_0x10d5750(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135charrootdyn_updateParentPointGPInfoEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_updateParentPointGPInfo(m, c, r); })
void lift_d1::charrootdyn_getChainStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5a40u); float r1; e.si(2, nb::charrootdyn_getChainStatus(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getChainStatus_0x10d5a40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126charrootdyn_getChainStatusEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getChainStatus(m, c, r); })
void lift_d1::charrootdyn_getNipPlaneStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5bf0u); e.sf(0, nb::charrootdyn_getNipPlaneStatus(e.i(4), e.i(5), e.i(6), e.i(29))); }
void charrootdyn_getNipPlaneStatus_0x10d5bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129charrootdyn_getNipPlaneStatusEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getNipPlaneStatus(m, c, r); })
void lift_d1::GetCharaVCollisionStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5d70u); e.si(2, nb::GetCharaVCollisionStatus(e.i(4), e.i(29))); }
void GetCharaVCollisionStatus_0x10d5d70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124GetCharaVCollisionStatusEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetCharaVCollisionStatus(m, c, r); })
void lift_d1::charrootdyn_setkeepcolhitstatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d6bd8u); e.sf(0, nb::charrootdyn_setkeepcolhitstatus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void charrootdyn_setkeepcolhitstatus_0x10d6bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d131charrootdyn_setkeepcolhitstatusEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_setkeepcolhitstatus(m, c, r); })
void lift_d1::charrootdyn_slidecollisionCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d6e30u); float r1; e.si(2, nb::charrootdyn_slidecollisionCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_slidecollisionCB_0x10d6e30(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128charrootdyn_slidecollisionCBEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_slidecollisionCB(m, c, r); })
void lift_d1::manager_sub_010D71C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d71c0u); e.si(2, nb::manager_sub_010D71C0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29))); }
void manager_sub_010D71C0_0x10d71c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010D71C0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010D71C0(m, c, r); })
void lift_d1::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d7a70u); nb::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.f(14), e.i(29)); }
void charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X_0x10d7a70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d158charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_XEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X(m, c, r); })
void lift_d1::charrootdyn_setLandingStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d8158u); nb::charrootdyn_setLandingStatus(e.i(4), e.i(5), e.f(12), e.i(29)); }
void charrootdyn_setLandingStatus_0x10d8158(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128charrootdyn_setLandingStatusEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_setLandingStatus(m, c, r); })
void manager_sub_010D8DA8_0x10d8da8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d8da8u); e.sl(2, nb::manager_sub_010D8DA8(e.i(4), e.i(29))); }
void manager_sub_010D90C0_0x10d90c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d90c0u); e.sl(2, nb::manager_sub_010D90C0(e.i(4), e.i(29))); }
void charrootdyn_parentHColGp_0x10d9368(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d9368u); e.si(2, nb::charrootdyn_parentHColGp(e.i(4), e.i(29))); }
void lift_d1::ReparentCharacterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10db610u); float r1; e.si(2, nb::ReparentCharacterObj(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void ReparentCharacterObj_0x10db610(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120ReparentCharacterObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::ReparentCharacterObj(m, c, r); })
void charrootdyn_getCyclicCollisionDetectZYOneWay_0x10db820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10db820u); float r1; e.si(2, nb::charrootdyn_getCyclicCollisionDetectZYOneWay(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::charrootdyn_getCyclicCollisionDetectZY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dbb68u); float r1; e.si(2, nb::charrootdyn_getCyclicCollisionDetectZY(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getCyclicCollisionDetectZY_0x10dbb68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138charrootdyn_getCyclicCollisionDetectZYEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getCyclicCollisionDetectZY(m, c, r); })
void lift_d1::ResetCharacterClassPositionMemoryInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dbef8u); nb::ResetCharacterClassPositionMemoryInfo(e.i(4), e.i(29)); }
void ResetCharacterClassPositionMemoryInfo_0x10dbef8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d137ResetCharacterClassPositionMemoryInfoEPhP12R5900ContextP10PS2Runtime", { lift_d1::ResetCharacterClassPositionMemoryInfo(m, c, r); })
void lift_d1::ResetCharacterClassDynamicsElement(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dbf10u); nb::ResetCharacterClassDynamicsElement(e.i(4), e.i(29)); }
void ResetCharacterClassDynamicsElement_0x10dbf10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134ResetCharacterClassDynamicsElementEPhP12R5900ContextP10PS2Runtime", { lift_d1::ResetCharacterClassDynamicsElement(m, c, r); })
void lift_d1::charrootdyn_clipNoStopCollisionFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc000u); float r1; e.si(2, nb::charrootdyn_clipNoStopCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_clipNoStopCollisionFinder_0x10dc000(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d137charrootdyn_clipNoStopCollisionFinderEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_clipNoStopCollisionFinder(m, c, r); })
void lift_d1::charrootdyn_slidecollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc020u); e.si(2, nb::charrootdyn_slidecollision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void charrootdyn_slidecollision_0x10dc020(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126charrootdyn_slidecollisionEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_slidecollision(m, c, r); })
void charrootdyn_getCollisionDBwithFunc_0x10dc080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc080u); float r1; e.si(2, nb::charrootdyn_getCollisionDBwithFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::charrootdyn_getInterpVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc1d8u); e.sf(0, nb::charrootdyn_getInterpVector(e.i(4), e.i(5), e.i(6), e.f(12))); }
void charrootdyn_getInterpVector_0x10dc1d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127charrootdyn_getInterpVectorEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getInterpVector(m, c, r); })
void lift_d1::charrootdyn_getGPPlaneInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc270u); float r1; e.si(2, nb::charrootdyn_getGPPlaneInfo(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getGPPlaneInfo_0x10dc270(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126charrootdyn_getGPPlaneInfoEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getGPPlaneInfo(m, c, r); })
void lift_d1::charrootdyn_getGPPlaneInfoWithVPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc338u); nb::charrootdyn_getGPPlaneInfoWithVPlane(e.i(4), e.i(5), e.i(6), e.i(29)); }
void charrootdyn_getGPPlaneInfoWithVPlane_0x10dc338(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136charrootdyn_getGPPlaneInfoWithVPlaneEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getGPPlaneInfoWithVPlane(m, c, r); })
void lift_d1::charrootdyn_getUpperEdgeEffectiveHeight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc3f0u); nb::charrootdyn_getUpperEdgeEffectiveHeight(e.i(4)); }
void charrootdyn_getUpperEdgeEffectiveHeight_0x10dc3f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d139charrootdyn_getUpperEdgeEffectiveHeightEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getUpperEdgeEffectiveHeight(m, c, r); })
void lift_d1::charrootdyn_checkHangableEdgeWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc3f8u); e.si(2, nb::charrootdyn_checkHangableEdgeWall(e.i(4), e.i(29))); }
void charrootdyn_checkHangableEdgeWall_0x10dc3f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133charrootdyn_checkHangableEdgeWallEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_checkHangableEdgeWall(m, c, r); })
void lift_d1::charrootdyn_detectCharClimbableWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc450u); e.si(2, nb::charrootdyn_detectCharClimbableWall(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void charrootdyn_detectCharClimbableWall_0x10dc450(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135charrootdyn_detectCharClimbableWallEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_detectCharClimbableWall(m, c, r); })
void lift_d1::charrootdyn_detectCharClimbableWallContinue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc538u); nb::charrootdyn_detectCharClimbableWallContinue(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29)); }
void charrootdyn_detectCharClimbableWallContinue_0x10dc538(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d143charrootdyn_detectCharClimbableWallContinueEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_detectCharClimbableWallContinue(m, c, r); })
void lift_d1::charrootdyn_checkZplane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc608u); e.si(2, nb::charrootdyn_checkZplane(e.i(4), e.i(5), e.f(12), e.i(29))); }
void charrootdyn_checkZplane_0x10dc608(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123charrootdyn_checkZplaneEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_checkZplane(m, c, r); })
void lift_d1::charrootdyn_setHColFindStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc760u); e.si(2, nb::charrootdyn_setHColFindStatus(e.i(4), e.i(5), e.f(12), e.i(29))); }
void charrootdyn_setHColFindStatus_0x10dc760(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129charrootdyn_setHColFindStatusEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_setHColFindStatus(m, c, r); })
void lift_d1::charrootdyn_getSlideCollisionJudgeCBArg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc898u); e.si(2, nb::charrootdyn_getSlideCollisionJudgeCBArg(e.i(4), e.i(5), e.i(6))); }
void charrootdyn_getSlideCollisionJudgeCBArg_0x10dc898(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d139charrootdyn_getSlideCollisionJudgeCBArgEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getSlideCollisionJudgeCBArg(m, c, r); })
void lift_d1::charrootdyn_addSlideElement(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcb10u); e.si(2, nb::charrootdyn_addSlideElement(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(15), e.i(29))); }
void charrootdyn_addSlideElement_0x10dcb10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127charrootdyn_addSlideElementEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_addSlideElement(m, c, r); })
void lift_d1::ResetCharacterObjGeoDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcd18u); nb::ResetCharacterObjGeoDynamics(e.i(4)); }
void ResetCharacterObjGeoDynamics_0x10dcd18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128ResetCharacterObjGeoDynamicsEPhP12R5900ContextP10PS2Runtime", { lift_d1::ResetCharacterObjGeoDynamics(m, c, r); })
void lift_d1::charrootdyn_getvelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcdc0u); e.si(2, nb::charrootdyn_getvelocity(e.i(4), e.i(5), e.i(6), e.f(12))); }
void charrootdyn_getvelocity_0x10dcdc0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123charrootdyn_getvelocityEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getvelocity(m, c, r); })
void lift_d1::charrootdyn_addWindDynamicsToRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcdf8u); e.si(2, nb::charrootdyn_addWindDynamicsToRoot(e.i(4), e.f(12), e.f(13), e.i(29))); }
void charrootdyn_addWindDynamicsToRoot_0x10dcdf8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133charrootdyn_addWindDynamicsToRootEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_addWindDynamicsToRoot(m, c, r); })
void lift_d1::charrootdyn_getPlaneYFittingVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcf10u); e.si(2, nb::charrootdyn_getPlaneYFittingVector(e.i(4), e.i(5), e.i(6), e.i(29))); }
void charrootdyn_getPlaneYFittingVector_0x10dcf10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134charrootdyn_getPlaneYFittingVectorEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getPlaneYFittingVector(m, c, r); })
void lift_d1::charrootdyn_getLocalOffsetFromParentGP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcfd0u); float r1; e.si(2, nb::charrootdyn_getLocalOffsetFromParentGP(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getLocalOffsetFromParentGP_0x10dcfd0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138charrootdyn_getLocalOffsetFromParentGPEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getLocalOffsetFromParentGP(m, c, r); })
void lift_d1::charrootdyn_getCompleteFittingYQFromYDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd140u); e.sf(0, nb::charrootdyn_getCompleteFittingYQFromYDir(e.i(4), e.i(5), e.i(6), e.i(29))); }
void charrootdyn_getCompleteFittingYQFromYDir_0x10dd140(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d140charrootdyn_getCompleteFittingYQFromYDirEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getCompleteFittingYQFromYDir(m, c, r); })
void lift_d1::charrootdyn_findLocalYGeometryPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd258u); float r1; e.si(2, nb::charrootdyn_findLocalYGeometryPoint(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_findLocalYGeometryPoint_0x10dd258(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135charrootdyn_findLocalYGeometryPointEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_findLocalYGeometryPoint(m, c, r); })
void charrootdyn_findGlobalYGeometryPoint_0x10dd318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd318u); float r1; e.si(2, nb::charrootdyn_findGlobalYGeometryPoint(e.i(4), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::charrootdyn_checkIYplane4D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd350u); float r1; e.si(2, nb::charrootdyn_checkIYplane4D(e.i(4), e.i(5), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_checkIYplane4D_0x10dd350(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126charrootdyn_checkIYplane4DEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_checkIYplane4D(m, c, r); })
void charrootdyn_checkIYplane3D_0x10dd4b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd4b0u); float r1; e.si(2, nb::charrootdyn_checkIYplane3D(e.i(4), e.i(5), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_checkIYPlane3DWithPos_0x10dd610(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd610u); float r1; e.si(2, nb::charrootdyn_checkIYPlane3DWithPos(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd768u); e.sf(0, nb::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.i(29))); }
void charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_0x10dd768(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d156charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimitEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit(m, c, r); })
void lift_d1::charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd8f8u); nb::charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29)); }
void charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit_0x10dd8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d159charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimitEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit(m, c, r); })
void lift_d1::charrootdyn_getGPRelativePositionWithQ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddaa8u); e.sf(0, nb::charrootdyn_getGPRelativePositionWithQ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void charrootdyn_getGPRelativePositionWithQ_0x10ddaa8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138charrootdyn_getGPRelativePositionWithQEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getGPRelativePositionWithQ(m, c, r); })
void lift_d1::charrootdyn_getLocalYGlobalXZOffsetFromParentGP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddb60u); e.sf(0, nb::charrootdyn_getLocalYGlobalXZOffsetFromParentGP(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void charrootdyn_getLocalYGlobalXZOffsetFromParentGP_0x10ddb60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d147charrootdyn_getLocalYGlobalXZOffsetFromParentGPEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getLocalYGlobalXZOffsetFromParentGP(m, c, r); })
void lift_d1::SetCharacterClassWindDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddd28u); e.sf(0, nb::SetCharacterClassWindDynamics(e.i(4), e.i(5), e.i(29))); }
void SetCharacterClassWindDynamics_0x10ddd28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129SetCharacterClassWindDynamicsEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetCharacterClassWindDynamics(m, c, r); })
void a6ad::charrootdyn_setEdgeUpperPlaneInfoFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde08u); e.si(2, nb::charrootdyn_setEdgeUpperPlaneInfoFlag(e.i(4))); }
void charrootdyn_setEdgeUpperPlaneInfoFlag_0x10dde08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad37charrootdyn_setEdgeUpperPlaneInfoFlagEPhP12R5900ContextP10PS2Runtime", { a6ad::charrootdyn_setEdgeUpperPlaneInfoFlag(m, c, r); })
void a6ad::charrootdyn_resetEdgeUpperPlaneInfoFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde18u); nb::charrootdyn_resetEdgeUpperPlaneInfoFlag(e.i(4)); }
void charrootdyn_resetEdgeUpperPlaneInfoFlag_0x10dde18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad39charrootdyn_resetEdgeUpperPlaneInfoFlagEPhP12R5900ContextP10PS2Runtime", { a6ad::charrootdyn_resetEdgeUpperPlaneInfoFlag(m, c, r); })
void lift_d1::charrootdyn_setVColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde20u); e.sf(0, nb::charrootdyn_setVColFindFlag(e.i(4), e.i(5), e.f(12), e.i(29))); }
void charrootdyn_setVColFindFlag_0x10dde20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127charrootdyn_setVColFindFlagEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_setVColFindFlag(m, c, r); })
void lift_d1::charrootdyn_resetHColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dded8u); nb::charrootdyn_resetHColFindFlag(e.i(4), e.i(29)); }
void charrootdyn_resetHColFindFlag_0x10dded8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129charrootdyn_resetHColFindFlagEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_resetHColFindFlag(m, c, r); })
void lift_d1::charrootdyn_resetVColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddef0u); nb::charrootdyn_resetVColFindFlag(e.i(4)); }
void charrootdyn_resetVColFindFlag_0x10ddef0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129charrootdyn_resetVColFindFlagEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_resetVColFindFlag(m, c, r); })
void lift_d1::charrootdyn_resetVColEdgeFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf28u); nb::charrootdyn_resetVColEdgeFindFlag(e.i(4)); }
void charrootdyn_resetVColEdgeFindFlag_0x10ddf28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133charrootdyn_resetVColEdgeFindFlagEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_resetVColEdgeFindFlag(m, c, r); })
void lift_d1::charrootdyn_resetChainFindStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf60u); nb::charrootdyn_resetChainFindStatus(e.i(4), e.i(29)); }
void charrootdyn_resetChainFindStatus_0x10ddf60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132charrootdyn_resetChainFindStatusEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_resetChainFindStatus(m, c, r); })
void lift_d1::charrootdyn_resetkeepcolhitstatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf78u); nb::charrootdyn_resetkeepcolhitstatus(e.i(4)); }
void charrootdyn_resetkeepcolhitstatus_0x10ddf78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133charrootdyn_resetkeepcolhitstatusEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_resetkeepcolhitstatus(m, c, r); })
void lift_d1::charrootdyn_restoreposition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddfb0u); e.si(2, nb::charrootdyn_restoreposition(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void charrootdyn_restoreposition_0x10ddfb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127charrootdyn_restorepositionEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_restoreposition(m, c, r); })
void a11ad::charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de130u); float r1; e.si(2, nb::charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle_0x10de130(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN5a11ad51charrootdyn_getCharaFront_PlaneTopDifferenceXZAngleEPhP12R5900ContextP10PS2Runtime", { a11ad::charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle(m, c, r); })
void lift_d1::charrootdyn_getCollisionAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de258u); e.sl(2, nb::charrootdyn_getCollisionAttribute(e.i(4), e.i(29))); }
void charrootdyn_getCollisionAttribute_0x10de258(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133charrootdyn_getCollisionAttributeEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getCollisionAttribute(m, c, r); })
void lift_d1::charrootdyn_getOffsetGlobalPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de280u); nb::charrootdyn_getOffsetGlobalPos(e.i(4), e.i(5), e.f(12), e.f(13)); }
void charrootdyn_getOffsetGlobalPos_0x10de280(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130charrootdyn_getOffsetGlobalPosEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getOffsetGlobalPos(m, c, r); })
void a6ad::charrootdyn_getForceLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de340u); float r1; e.si(2, nb::charrootdyn_getForceLimitMode(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void charrootdyn_getForceLimitMode_0x10de340(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad29charrootdyn_getForceLimitModeEPhP12R5900ContextP10PS2Runtime", { a6ad::charrootdyn_getForceLimitMode(m, c, r); })
void lift_d1::charrootdyn_getNoLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de368u); nb::charrootdyn_getNoLimitMode(e.i(4), e.i(5)); }
void charrootdyn_getNoLimitMode_0x10de368(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126charrootdyn_getNoLimitModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getNoLimitMode(m, c, r); })
void lift_d1::charrootdyn_getForceNoLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de380u); nb::charrootdyn_getForceNoLimitMode(e.i(4)); }
void charrootdyn_getForceNoLimitMode_0x10de380(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d131charrootdyn_getForceNoLimitModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getForceNoLimitMode(m, c, r); })
void lift_d1::charrootdyn_getLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de398u); e.sf(0, nb::charrootdyn_getLimitMode(e.i(4), e.i(5), e.f(0))); }
void charrootdyn_getLimitMode_0x10de398(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124charrootdyn_getLimitModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getLimitMode(m, c, r); })
void lift_d1::charrootdyn_checkSlopeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de3d8u); e.si(2, nb::charrootdyn_checkSlopeLimit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void charrootdyn_checkSlopeLimit_0x10de3d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127charrootdyn_checkSlopeLimitEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_checkSlopeLimit(m, c, r); })
void lift_d1::charrootdyn_getCyclicCollisionDetectZYOneWayCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de670u); float r1; e.si(2, nb::charrootdyn_getCyclicCollisionDetectZYOneWayCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getCyclicCollisionDetectZYOneWayCB_0x10de670(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d146charrootdyn_getCyclicCollisionDetectZYOneWayCBEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getCyclicCollisionDetectZYOneWayCB(m, c, r); })
void lift_d1::charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10deb40u); e.si(2, nb::charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.i(29))); }
void charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB_0x10deb40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d153charrootdyn_getCyclicCollisionDetectZYOneWayComplexCBEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB(m, c, r); })
void lift_d1::GetRootRotStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10deed8u); e.si(2, nb::GetRootRotStatus(e.i(4), e.i(5), e.f(12), e.i(29))); }
void GetRootRotStatus_0x10deed8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116GetRootRotStatusEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetRootRotStatus(m, c, r); })
void lift_d1::EnableCharacterObjMotionRootRotDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10def88u); nb::EnableCharacterObjMotionRootRotDynamics(e.i(4)); }
void EnableCharacterObjMotionRootRotDynamics_0x10def88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d139EnableCharacterObjMotionRootRotDynamicsEPhP12R5900ContextP10PS2Runtime", { lift_d1::EnableCharacterObjMotionRootRotDynamics(m, c, r); })
void lift_d1::charrootdyn_detectCharEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10defd0u); e.si(2, nb::charrootdyn_detectCharEdge(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.f(12), e.i(29))); }
void charrootdyn_detectCharEdge_0x10defd0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126charrootdyn_detectCharEdgeEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_detectCharEdge(m, c, r); })
void lift_d1::charrootdyn_isParentToEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df130u); e.si(2, nb::charrootdyn_isParentToEdge(e.i(4))); }
void charrootdyn_isParentToEdge_0x10df130(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126charrootdyn_isParentToEdgeEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_isParentToEdge(m, c, r); })
void lift_d1::charrootdyn_getGPPlaneInfoByCollisionDBData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df150u); nb::charrootdyn_getGPPlaneInfoByCollisionDBData(e.i(4), e.i(5), e.i(29)); }
void charrootdyn_getGPPlaneInfoByCollisionDBData_0x10df150(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d143charrootdyn_getGPPlaneInfoByCollisionDBDataEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getGPPlaneInfoByCollisionDBData(m, c, r); })
void lift_d1::charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df310u); e.si(2, nb::charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate(e.i(4), e.i(5), e.i(6), e.i(29))); }
void charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate_0x10df310(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d154charrootdyn_getLocalOffsetFromParentGPwithGPCoordinateEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate(m, c, r); })
void lift_d1::charrootdyn_setFallDownLandingOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df400u); float r1; e.si(2, nb::charrootdyn_setFallDownLandingOffset(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_setFallDownLandingOffset_0x10df400(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136charrootdyn_setFallDownLandingOffsetEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_setFallDownLandingOffset(m, c, r); })
void lift_d1::charrootdyn_getEdgeEffectivityCheckRayPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df448u); nb::charrootdyn_getEdgeEffectivityCheckRayPosition(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12)); }
void charrootdyn_getEdgeEffectivityCheckRayPosition_0x10df448(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d146charrootdyn_getEdgeEffectivityCheckRayPositionEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_getEdgeEffectivityCheckRayPosition(m, c, r); })
void a6ad::getEdgeHangDebugFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df560u); e.si(2, nb::getEdgeHangDebugFlag()); }
void getEdgeHangDebugFlag_0x10df560(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20getEdgeHangDebugFlagEPhP12R5900ContextP10PS2Runtime", { a6ad::getEdgeHangDebugFlag(m, c, r); })
void a6ad::getAirResistEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df570u); e.si(2, nb::getAirResistEnableFlag()); }
void getAirResistEnableFlag_0x10df570(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad22getAirResistEnableFlagEPhP12R5900ContextP10PS2Runtime", { a6ad::getAirResistEnableFlag(m, c, r); })
void a6ad::getDisableExtendWallFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df580u); e.si(2, nb::getDisableExtendWallFlag()); }
void getDisableExtendWallFlag_0x10df580(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad24getDisableExtendWallFlagEPhP12R5900ContextP10PS2Runtime", { a6ad::getDisableExtendWallFlag(m, c, r); })
void charrootdyn_exchangeEdgePointOtherSideSurface_0x10df6d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df6d0u); e.si(2, nb::charrootdyn_exchangeEdgePointOtherSideSurface(e.i(4), e.i(29))); }
void charrootdyn_checkParentGPPlaneDir_0x10df740(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df740u); e.si(2, nb::charrootdyn_checkParentGPPlaneDir(e.i(4), e.i(5), e.f(12), e.i(29))); }
void a8ad::charrootdyn_memoryposition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df928u); float r1; e.si(2, nb::charrootdyn_memoryposition(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_memoryposition_0x10df928(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a8ad26charrootdyn_memorypositionEPhP12R5900ContextP10PS2Runtime", { a8ad::charrootdyn_memoryposition(m, c, r); })
void a7ad::charrootdyn_setChainFindStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfb00u); e.si(2, nb::charrootdyn_setChainFindStatus(e.i(4), e.i(5), e.i(29))); }
void charrootdyn_setChainFindStatus_0x10dfb00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad30charrootdyn_setChainFindStatusEPhP12R5900ContextP10PS2Runtime", { a7ad::charrootdyn_setChainFindStatus(m, c, r); })
void lift_d1::motrootdyn_startfreefall_from_pendulum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfb88u); float r1; e.sl(2, nb::motrootdyn_startfreefall_from_pendulum(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startfreefall_from_pendulum_0x10dfb88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138motrootdyn_startfreefall_from_pendulumEPhP12R5900ContextP10PS2Runtime", { lift_d1::motrootdyn_startfreefall_from_pendulum(m, c, r); })
void lift_d1::manager_sub_010DFC58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfc58u); e.si(2, nb::manager_sub_010DFC58(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010DFC58_0x10dfc58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010DFC58EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010DFC58(m, c, r); })
void lift_d1::manager_sub_010DFD18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfd18u); e.si(2, nb::manager_sub_010DFD18(e.i(5), e.i(6))); }
void manager_sub_010DFD18_0x10dfd18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010DFD18EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010DFD18(m, c, r); })
void lift_d1::manager_sub_010DFD48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfd48u); e.si(2, nb::manager_sub_010DFD48(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010DFD48_0x10dfd48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010DFD48EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010DFD48(m, c, r); })
void freefallnostab_0x10dfde8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfde8u); float r1; e.sl(2, nb::freefallnostab(e.i(4), e.i(6), e.i(8), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startmotionfall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfe00u); float r1; e.si(2, nb::motrootdyn_startmotionfall(e.i(5), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startmotionfall_0x10dfe00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126motrootdyn_startmotionfallEPhP12R5900ContextP10PS2Runtime", { lift_d1::motrootdyn_startmotionfall(m, c, r); })
void motionfall_0x10dfef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfef8u); float r1; e.sl(2, nb::motionfall(e.i(4), e.i(6), e.i(8), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_resetRootDynamicsWithLowerCollisionForXZ_0x10dff10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dff10u); e.sl(2, nb::charrootdyn_resetRootDynamicsWithLowerCollisionForXZ(e.i(4), e.i(29))); }
void charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit_0x10dff90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dff90u); e.sl(2, nb::charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit(e.i(4), e.i(29))); }
void a6ad::manager_sub_010E0010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0010u); e.si(2, nb::manager_sub_010E0010(e.i(4), e.i(5))); }
void manager_sub_010E0010_0x10e0010(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20manager_sub_010E0010EPhP12R5900ContextP10PS2Runtime", { a6ad::manager_sub_010E0010(m, c, r); })
void motrootdyn_startcharnodeparent_0x10e0038(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0038u); e.si(2, nb::motrootdyn_startcharnodeparent(e.i(5), e.i(29))); }
void norootdynamics_vel_xzstab_0x10e0198(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0198u); e.si(2, nb::norootdynamics_vel_xzstab(e.i(4), e.i(7), e.f(13), e.f(14), e.i(29))); }
void norootdynamics_vel_0x10e0288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0288u); e.si(2, nb::norootdynamics_vel(e.i(4), e.i(7), e.f(13), e.f(14), e.i(29))); }
void a7ad::directplay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0368u); float r1; e.si(2, nb::directplay(e.i(4), e.i(5), e.f(12), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void directplay_0x10e0368(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad10directplayEPhP12R5900ContextP10PS2Runtime", { a7ad::directplay(m, c, r); })
void charrootdyn_debugDispParentGeometryStatus_0x10e0510(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0510u); e.si(2, nb::charrootdyn_debugDispParentGeometryStatus(e.i(4), e.i(29))); }
void lift_d1::manager_sub_010E0558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0558u); e.sf(0, nb::manager_sub_010E0558(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29))); }
void manager_sub_010E0558_0x10e0558(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010E0558EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010E0558(m, c, r); })
void lift_d1::manager_sub_010E0D38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0d38u); nb::manager_sub_010E0D38(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void manager_sub_010E0D38_0x10e0d38(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010E0D38EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010E0D38(m, c, r); })
void lift_d1::manager_sub_010E1808(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1808u); float r1; e.si(2, nb::manager_sub_010E1808(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010E1808_0x10e1808(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010E1808EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010E1808(m, c, r); })
void a6ad::getIkExpressionSwBool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1eb8u); e.si(2, nb::getIkExpressionSwBool()); }
void getIkExpressionSwBool_0x10e1eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad21getIkExpressionSwBoolEPhP12R5900ContextP10PS2Runtime", { a6ad::getIkExpressionSwBool(m, c, r); })
void a6ad::getRootFittingEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ec8u); e.si(2, nb::getRootFittingEnableFlag()); }
void getRootFittingEnableFlag_0x10e1ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad24getRootFittingEnableFlagEPhP12R5900ContextP10PS2Runtime", { a6ad::getRootFittingEnableFlag(m, c, r); })
void a6ad::getRootFittingMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ed8u); e.si(2, nb::getRootFittingMode()); }
void getRootFittingMode_0x10e1ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad18getRootFittingModeEPhP12R5900ContextP10PS2Runtime", { a6ad::getRootFittingMode(m, c, r); })
void a6ad::getIkExpressionSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ee8u); e.si(2, nb::getIkExpressionSw()); }
void getIkExpressionSw_0x10e1ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad17getIkExpressionSwEPhP12R5900ContextP10PS2Runtime", { a6ad::getIkExpressionSw(m, c, r); })
void GetCharacterClassOptionNodeBasePos_0x10e1ef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ef8u); e.si(2, nb::GetCharacterClassOptionNodeBasePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void lift_d1::resetExpressionLocalHeightDiff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e2170u); nb::resetExpressionLocalHeightDiff(e.i(4)); }
void resetExpressionLocalHeightDiff_0x10e2170(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130resetExpressionLocalHeightDiffEPhP12R5900ContextP10PS2Runtime", { lift_d1::resetExpressionLocalHeightDiff(m, c, r); })
void lift_d1::SetCharacterObjForceNoExpressionInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e22d0u); e.si(2, nb::SetCharacterObjForceNoExpressionInterp(e.i(4))); }
void SetCharacterObjForceNoExpressionInterp_0x10e22d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138SetCharacterObjForceNoExpressionInterpEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetCharacterObjForceNoExpressionInterp(m, c, r); })
void lift_d1::manager_sub_010E22F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e22f8u); nb::manager_sub_010E22F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29)); }
void manager_sub_010E22F8_0x10e22f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010E22F8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010E22F8(m, c, r); })
void lift_d1::manager_sub_010E2A48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e2a48u); e.si(2, nb::manager_sub_010E2A48(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010E2A48_0x10e2a48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010E2A48EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010E2A48(m, c, r); })
void lift_d1::edgepoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e2d28u); e.si(2, nb::edgepoint(e.i(4), e.i(5), e.f(12), e.f(14), e.i(29))); }
void edgepoint_0x10e2d28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d19edgepointEPhP12R5900ContextP10PS2Runtime", { lift_d1::edgepoint(m, c, r); })
void lift_d1::charrootdyn_edgepointstab(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e31f0u); e.si(2, nb::charrootdyn_edgepointstab(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29))); }
void charrootdyn_edgepointstab_0x10e31f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125charrootdyn_edgepointstabEPhP12R5900ContextP10PS2Runtime", { lift_d1::charrootdyn_edgepointstab(m, c, r); })
void lift_d1::motrootdyn_startedgepoint_from_pendulum_with_edge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e33c8u); e.si(2, nb::motrootdyn_startedgepoint_from_pendulum_with_edge(e.i(4), e.i(5), e.i(29))); }
void motrootdyn_startedgepoint_from_pendulum_with_edge_0x10e33c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d149motrootdyn_startedgepoint_from_pendulum_with_edgeEPhP12R5900ContextP10PS2Runtime", { lift_d1::motrootdyn_startedgepoint_from_pendulum_with_edge(m, c, r); })
void motrootdyn_setupedgepoint_0x10e34a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e34a8u); float r1; e.si(2, nb::motrootdyn_setupedgepoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startedgepoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e34e0u); e.si(2, nb::motrootdyn_startedgepoint(e.i(4), e.i(5), e.i(29))); }
void motrootdyn_startedgepoint_0x10e34e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125motrootdyn_startedgepointEPhP12R5900ContextP10PS2Runtime", { lift_d1::motrootdyn_startedgepoint(m, c, r); })
void lift_d1::manager_sub_010E35B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e35b8u); e.si(2, nb::manager_sub_010E35B8(e.i(4), e.i(6), e.i(29))); }
void manager_sub_010E35B8_0x10e35b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010E35B8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010E35B8(m, c, r); })
void lift_d1::edgexz(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e3b28u); e.si(2, nb::edgexz(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void edgexz_0x10e3b28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d16edgexzEPhP12R5900ContextP10PS2Runtime", { lift_d1::edgexz(m, c, r); })
void a6ad::GetPleneFittingPointWithNormal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e3f60u); float r1; e.sl(2, nb::GetPleneFittingPointWithNormal(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GetPleneFittingPointWithNormal_0x10e3f60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad30GetPleneFittingPointWithNormalEPhP12R5900ContextP10PS2Runtime", { a6ad::GetPleneFittingPointWithNormal(m, c, r); })
#endif
