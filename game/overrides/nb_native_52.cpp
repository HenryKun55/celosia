// nb_native_52.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// initISysPathObj (0x142c928)
int32_t initISysPathObj(gptr<S8994> p1, gptr<S3729> p2, gptr<S6399> p3, int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const gptr<S1105> p4 = p2->p_0000;
    if (p4 == 0)
    {
        p1->i32_0020 = 0;
        p1->f32_002c = 1.0f;
        p1->i32_0024 = 0;
        p1->i32_0028 = 0;
    }
    else
    {
        p1->f32_0020 = p4->f32_0000;
        p1->f32_0024 = p2->p_0000->f32_0004;
        const float x4 = p2->p_0000->f32_0008;
        p1->f32_002c = 1.0f;
        p1->f32_0028 = x4;
    }
    p1->i32_0030 = n1;
    const gptr<S9910> p5 = p2->p_0004;
    gptr<S6398> p6{};
    if (p5 == 0)
        p6 = p3->p_0008;
    else
    {
        const float x5 = p1->f32_0024;
        const float x6 = p1->f32_0028;
        p1->f32_0020 = fin(p1->f32_0020) + fin(p5->f32_0000);
        p1->f32_0024 = fin(x5) + fin(p2->p_0004->f32_0004);
        p1->f32_0028 = fin(x6) + fin(p2->p_0004->f32_0008);
        p6 = p3->p_0008;
    }
    p1->i32_0034 = p3;
    p1->p_0038 = p6;
    int32_t n2{};
    if (p6 == 0)
        n2 = 0;
    else if (p6->i32_0000 != 1752457585)
        n2 = 0;
    else
    {
        const int32_t n3 = getPointDataHeader(p6);
        const gptr<S6405> p7 = p1->p_0038;
        p1->p_003c = n3;
        const int32_t n4 = getLineDataHeader(p7);
        const gptr<S6405> p8 = p1->p_0038;
        p1->i32_0040 = n4;
        const int32_t n5 = getRootDataHeader(p8);
        const gptr<S6405> p9 = p1->p_0038;
        p1->p_0044 = n5;
        const int32_t n6 = getGoalDataHeader(p9);
        const gptr<S6405> p10 = p1->p_0038;
        p1->p_0048 = n6;
        const int32_t n7 = getSubDataHeader(p10);
        const gptr<S6405> p11 = p1->p_0038;
        p1->p_004c = n7;
        const int32_t n8 = getInterestDataHeader(p11);
        const gptr<S6405> p12 = p1->p_0038;
        p1->p_0050 = n8;
        const int32_t n9 = getDeadDataHeader(p12);
        const gptr<S6405> p13 = p1->p_0038;
        p1->p_0054 = n9;
        const int32_t n10 = getLayoutDataHeader(p13);
        p1->p_0058 = n10;
        if (p2->p_0000 == 0)
            n2 = 1;
        else
        {
            gptr<S10051> p14 = p1->p_003c;
            gptr<S6406> p15{};
            if (p14 == 0)
                p15 = p1->p_0044;
            else
            {
                if (p14->i32_0000 != 0)
                {
                    int32_t n11 = 0;
                    for (;;)
                    {
                        const int32_t n12 = getPointData(p14, n11);
                        x3 = at<float>(n12 + 12);
                        const uint32_t p16 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n12 + 4)), fin(at<float>(p16 + 4)));
                        x2 = vuadd(fin(at<float>(n12 + 8)), fin(at<float>(p16 + 8)));
                        at<float>(n12) = vuadd(fin(at<float>(n12)), fin(at<float>(p16)));
                        at<float>(n12 + 4) = x1;
                        at<float>(n12 + 8) = x2;
                        at<float>(n12 + 12) = x3;
                        p14 = p1->p_003c;
                        if (!((uint32_t)(n11 + 1) < (uint32_t)p14->i32_0000))
                            break;
                        n11 += 1;
                    }
                }
                p15 = p1->p_0044;
            }
            gptr<S6413> p17{};
            if (p15 == 0)
                p17 = p1->p_0048;
            else
            {
                if (p15->i32_0000 != 0)
                {
                    int32_t n13 = 0;
                    for (;;)
                    {
                        const int32_t n14 = getRootPointData(p15, n13);
                        x3 = at<float>(n14 + 12);
                        const uint32_t p18 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n14 + 4)), fin(at<float>(p18 + 4)));
                        x2 = vuadd(fin(at<float>(n14 + 8)), fin(at<float>(p18 + 8)));
                        at<float>(n14) = vuadd(fin(at<float>(n14)), fin(at<float>(p18)));
                        at<float>(n14 + 4) = x1;
                        at<float>(n14 + 8) = x2;
                        at<float>(n14 + 12) = x3;
                        p15 = p1->p_0044;
                        if (!((uint32_t)(n13 + 1) < (uint32_t)p15->i32_0000))
                            break;
                        n13 += 1;
                    }
                }
                p17 = p1->p_0048;
            }
            gptr<S6420> p19{};
            if (p17 == 0)
                p19 = p1->p_004c;
            else
            {
                if (p17->i32_0000 != 0)
                {
                    int32_t n15 = 0;
                    for (;;)
                    {
                        const int32_t n16 = getGoalPointData(p17, n15);
                        x3 = at<float>(n16 + 12);
                        const uint32_t p20 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n16 + 4)), fin(at<float>(p20 + 4)));
                        x2 = vuadd(fin(at<float>(n16 + 8)), fin(at<float>(p20 + 8)));
                        at<float>(n16) = vuadd(fin(at<float>(n16)), fin(at<float>(p20)));
                        at<float>(n16 + 4) = x1;
                        at<float>(n16 + 8) = x2;
                        at<float>(n16 + 12) = x3;
                        p17 = p1->p_0048;
                        if (!((uint32_t)(n15 + 1) < (uint32_t)p17->i32_0000))
                            break;
                        n15 += 1;
                    }
                }
                p19 = p1->p_004c;
            }
            gptr<S6421> p21{};
            if (p19 == 0)
                p21 = p1->p_0050;
            else
            {
                if (p19->i32_0000 != 0)
                {
                    int32_t n17 = 0;
                    for (;;)
                    {
                        const int32_t n18 = getSubPointData(p19, n17);
                        x3 = at<float>(n18 + 12);
                        const uint32_t p22 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n18 + 4)), fin(at<float>(p22 + 4)));
                        x2 = vuadd(fin(at<float>(n18 + 8)), fin(at<float>(p22 + 8)));
                        at<float>(n18) = vuadd(fin(at<float>(n18)), fin(at<float>(p22)));
                        at<float>(n18 + 4) = x1;
                        at<float>(n18 + 8) = x2;
                        at<float>(n18 + 12) = x3;
                        p19 = p1->p_004c;
                        if (!((uint32_t)(n17 + 1) < (uint32_t)p19->i32_0000))
                            break;
                        n17 += 1;
                    }
                }
                p21 = p1->p_0050;
            }
            gptr<S6424> p23{};
            if (p21 == 0)
                p23 = p1->p_0054;
            else
            {
                if (p21->i32_0000 != 0)
                {
                    int32_t n19 = 0;
                    for (;;)
                    {
                        const int32_t n20 = getInterestPointData(p21, n19);
                        x3 = at<float>(n20 + 12);
                        const uint32_t p24 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n20 + 4)), fin(at<float>(p24 + 4)));
                        x2 = vuadd(fin(at<float>(n20 + 8)), fin(at<float>(p24 + 8)));
                        at<float>(n20) = vuadd(fin(at<float>(n20)), fin(at<float>(p24)));
                        at<float>(n20 + 4) = x1;
                        at<float>(n20 + 8) = x2;
                        at<float>(n20 + 12) = x3;
                        p21 = p1->p_0050;
                        if (!((uint32_t)(n19 + 1) < (uint32_t)p21->i32_0000))
                            break;
                        n19 += 1;
                    }
                }
                p23 = p1->p_0054;
            }
            gptr<S6425> p25{};
            if (p23 == 0)
                p25 = p1->p_0058;
            else
            {
                if (p23->i32_0000 != 0)
                {
                    int32_t n21 = 0;
                    for (;;)
                    {
                        const int32_t n22 = getDeadPointData(p23, n21);
                        x3 = at<float>(n22 + 12);
                        const uint32_t p26 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n22 + 4)), fin(at<float>(p26 + 4)));
                        x2 = vuadd(fin(at<float>(n22 + 8)), fin(at<float>(p26 + 8)));
                        at<float>(n22) = vuadd(fin(at<float>(n22)), fin(at<float>(p26)));
                        at<float>(n22 + 4) = x1;
                        at<float>(n22 + 8) = x2;
                        at<float>(n22 + 12) = x3;
                        p23 = p1->p_0054;
                        if (!((uint32_t)(n21 + 1) < (uint32_t)p23->i32_0000))
                            break;
                        n21 += 1;
                    }
                }
                p25 = p1->p_0058;
            }
            if (p25 == 0)
                n2 = 1;
            else
            {
                if (p25->i32_0000 != 0)
                {
                    int32_t n23 = 0;
                    for (;;)
                    {
                        const int32_t n24 = getLayoutPointData(p25, n23);
                        x3 = at<float>(n24 + 12);
                        const uint32_t p27 = (uint32_t)p1 + 32;
                        x1 = vuadd(fin(at<float>(n24 + 4)), fin(at<float>(p27 + 4)));
                        x2 = vuadd(fin(at<float>(n24 + 8)), fin(at<float>(p27 + 8)));
                        at<float>(n24) = vuadd(fin(at<float>(n24)), fin(at<float>(p27)));
                        at<float>(n24 + 4) = x1;
                        at<float>(n24 + 8) = x2;
                        at<float>(n24 + 12) = x3;
                        p25 = p1->p_0058;
                        if (!((uint32_t)(n23 + 1) < (uint32_t)p25->i32_0000))
                            break;
                        n23 += 1;
                    }
                }
                n2 = 1;
            }
        }
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    return n2;
}

// createUserPathWork (0x142ccc8)
void createUserPathWork(int32_t n1, gptr<S1105> p1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    p1->i32_3c4c = (n2 << 2) + g::a_0146593c;
    p1->p_3c50 = n2;
    p1->i32_0434 = 0;
    p1->i32_2038 = 0;
    p1->i32_3c44 = 0;
    p1->i32_3c48 = 0;
    p1->i32_0414 = 0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink((uint32_t)p1 + 152, (uint32_t)p1 + 164, xd, nd, 0x142cd38u);
    p1->p_00a4 = 0;
    resetUserPathWork(n1, p1, fr);
    setPassageRangeData(p1, x1, x2);
    setAttainRangeData(p1, g::a_001e0f90, 0.0f, 0.0f, 0.0f, 0.0f);
    setRouteMinAngle(p1, 0.0f, xd);
    setSearchRouteMaxAngle(p1, 3.1415925f);
    setReductionCosUserPathWork(p1, 3.1415925f);
    const float x3 = g::f32_0146c6f0;
    setSelfColAndNearMinDist(p1, 0, x3);
    setSearchRadius(p1, fsqrt(x3), xd);
    setSearchPointMax(p1, 896);
    setStabilizeYPathWork(p1, 0);
    setRayByRealColPathWork(p1, 0);
    setPassageWideRayPathWork(p1, 0);
    setAngleStabilizeYPathWork(p1, 0);
    setExecRayChkPathWork(p1, 1);
    setPathRayWideParam(p1, 0, g::f32_0146c6f4);
    setForceRouteAttrPathWork(p1, 0);
    setRouteColCheckPathWork(p1, 1);
    setRouteLockPathWork(p1, 0);
    setPlayerWayColCheckPathWork(p1, 0);
    setFollowModePathWork(p1, 0);
    setRealColJudgeFunc(p1, 0);
}

// updateUserPathWork (0x142ce98)
uint64_t updateUserPathWork(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p2{}, p3{}, n6{}, p4{}, p5{}, p6{}, n17{}, n27{}, p7{}, p8{}, p9{}, p10{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{};
    p2 = slot::GetCharacterClass(n1, x1, nd, 0x142ced0u);
    q1 = p1->q_0000;
    p1->i32_0400 = 0;
    p1->i32_0418 = 0;
    p1->q_0010 = q1;
    p1->i32_042c = -1;
    p1->i32_0430 = -1;
    q2 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0000 = q2;
    p3 = at<int32_t>(p2 + 316);
    x2 = fin(at<float>(p3));
    x3 = fin(at<float>(p3 + 4));
    x4 = fin(at<float>(p3 + 8));
    x5 = fin(at<float>(p3 + 12));
    x6 = vumul(x3, x3);
    x7 = vumul(x4, x4);
    x8 = vumul(x2, x5);
    x9 = vumul(x3, x5);
    x10 = vuadd(1.0f, 1.0f);
    p1->f32_0020 = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x10);
    p1->f32_0024 = vumul(vuadd(vumul(x4, x3), x8), x10);
    p1->f32_0028 = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), x6), x10), 1.0f);
    p1->f32_002c = vusub(1.0f, 1.0f);
    p1->i32_03ac = p1->i32_03a8;
    vu.hset(2, q2.hi);
    tick(8);
    n2 = GetStageAreaNumberByPos(p1, x1, fr, xd);
    p1->i32_03a8 = n2;
    slot::setDataHeaderFromAreaIdx(xd, nd, 0x142cf58u);
    tick(8);
    n3 = gamecore_sub_01430058(p1);
    if (n3 == 0)
    {
        n4 = p1->i32_03a4;
        p1->i32_008c = -1;
        p1->p_0080 = -1;
        p1->i32_0084 = -1;
        p1->p_041c = -1;
        p1->i32_0420 = -1;
        p1->i32_0424 = -1;
        p1->i32_0428 = -1;
        p1->i32_042c = -1;
        p1->i32_0430 = -1;
        p1->p_0088 = -1;
        if (n4 == 0)
        {
            p1->i32_0408 = 0;
            vu.set(21, x6);
            vu.set(22, x7);
            vu.set(23, x10);
            vu.set(31, x8);
            vu.set(35, x9);
            tick(8);
            gamecore_sub_0142E4E8(p1, fr);
            x6 = vu.get(21);
            x7 = vu.get(22);
            x10 = vu.get(23);
            x8 = vu.get(31);
            x9 = vu.get(35);
        }
        else
        {
            if (n4 != 1)
                goto L_142cfd8;
            tick(8);
            resetPassageWork(p1);
        }
    }
L_142cfd8:;
    vu.set(21, x6);
    vu.set(22, x7);
    vu.set(23, x10);
    vu.set(31, x8);
    slot::execPointListSort(p1, (uint32_t)p1 + 1076, p1, fr, xd, nd, 0x142cfe4u);
    n5 = p1->p_041c;
    n6 = p1->i32_039c;
    n7 = p1->i32_0420;
    vu.set(35, x9);
    tick(8);
    getNearPoint(p1, 0, (uint32_t)p1 + 1052, (uint32_t)p1 + 1056, (uint32_t)p1 + 1076, p1, (int32_t)(n6 == 0), 0, fr);
    x11 = vu.get(21);
    x12 = vu.get(22);
    x13 = vu.get(23);
    x14 = vu.get(31);
    x15 = vu.get(35);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    if (n5 == -1)
        n8 = p1->p_0388;
    else if (n7 == -1)
        n8 = p1->p_0388;
    else if ((uint32_t)p1->p_041c == n5)
        n8 = p1->p_0388;
    else
    {
        if (p1->i32_0420 != n7)
        {
            tick(8);
            n9 = gamecore_sub_014346A0(p1, n5, n7, p1, 0, 1, 0, 0, fr);
            x11 = vu.get(21);
            x12 = vu.get(22);
            x13 = vu.get(23);
            x14 = vu.get(31);
            x15 = vu.get(35);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n9 != 0)
            {
                n10 = slot::getPointDataByAreaIdx(p1, p1->p_041c, p1->i32_0420, fr, xd, nd, 0x142d07cu);
                n11 = slot::getPointDataByAreaIdx(p1, n5, n7, fr, x16, nd, 0x142d090u);
                if (n10 != 0)
                {
                    if (n11 == 0)
                    {
                        n8 = p1->p_0388;
                        goto L_142d11c;
                    }
                    x17 = vusub(fin(p1->f32_0000), fin(at<float>(n10)));
                    x18 = vusub(fin(p1->f32_0004), fin(at<float>(n10 + 4)));
                    x19 = vusub(fin(p1->f32_0008), fin(at<float>(n10 + 8)));
                    x16 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19)))) + 0.5f;
                    x11 = p1->f32_0004;
                    x12 = p1->f32_0008;
                    x13 = p1->f32_000c;
                    x20 = vusub(fin(p1->f32_0000), fin(at<float>(n11)));
                    x21 = vusub(fin(x11), fin(at<float>(n11 + 4)));
                    x22 = vusub(fin(x12), fin(at<float>(n11 + 8)));
                    x14 = vuadd(vuadd(vumul(1.0f, vumul(x20, x20)), vumul(1.0f, vumul(x21, x21))), vumul(1.0f, vumul(x22, x22)));
                    if (vusqrt(x14) >= x16)
                    {
                        n8 = p1->p_0388;
                        goto L_142d11c;
                    }
                    p1->p_041c = n5;
                    p1->i32_0420 = n7;
                }
            }
        }
        n8 = p1->p_0388;
    }
L_142d11c:;
    if (n8 == p1->i32_0384)
        n12 = p1->p_0094;
    else
    {
        p1->i32_0408 = 0;
        vu.set(21, x11);
        vu.set(22, x12);
        vu.set(23, x13);
        vu.set(31, x14);
        tick(8);
        gamecore_sub_0142E4E8(p1, fr);
        x11 = vu.get(21);
        x12 = vu.get(22);
        x13 = vu.get(23);
        x14 = vu.get(31);
        x15 = vu.get(35);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        n12 = p1->p_0094;
    }
    if (n12 == 0)
        n13 = p1->i32_03a0;
    else
    {
        if (p1->p_00a4 == 0)
        {
            p1->p_0094 = 0;
            n12 = 0;
        }
        if (n12 == 0)
            n13 = p1->i32_03a0;
        else
        {
            p4 = slot::GetCharacterClass(n12, xd, nd, 0x142d164u);
            p5 = at<int32_t>(p4 + 308);
            x11 = at<float>(p5 + 4);
            x12 = at<float>(p5 + 8);
            x13 = at<float>(p5 + 12);
            x23 = p1->f32_00d4;
            x24 = p1->f32_00d8;
            x14 = vuadd(fin(x13), fin(p1->f32_00dc));
            p6 = fr;
            at<float>(p6) = vuadd(fin(at<float>(p5)), fin(p1->f32_00d0));
            at<float>(p6 + 4) = vuadd(fin(x11), fin(x23));
            at<float>(p6 + 8) = vuadd(fin(x12), fin(x24));
            at<float>(p6 + 12) = x14;
            n14 = p1->p_3c50;
            at<float>(fr + 12) = 1.0f;
            if (n14 != 1 || at<int8_t>(p4 + 4288) != 0)
            {
                tick(8);
                n15 = lib::memcmp((uint32_t)p1 + 112, fr, 12);
                w2 = vu.hget(3);
                q3 = at<q128>(fr);
                if (n15 != 0)
                {
                    p1->p_0090 = 1;
                    p1->q_0060 = q3;
                    p1->i32_0410 = 0;
                    p1->i32_0408 = 0;
                }
                n13 = p1->i32_03a0;
                w1 = q3.hi;
            }
            else
            {
                n13 = p1->i32_03a0;
                x16 = 1.0f;
            }
        }
    }
    if (n13 != 0)
    {
        n16 = p1->i32_03a4;
        x25 = x15;
    }
    else
    {
        if (p1->p_0090 != 0)
        {
            vu.hset(2, w1);
            vu.set(21, x11);
            vu.set(22, x12);
            vu.set(23, x13);
            vu.set(31, x14);
            slot::execPointListSort(p1, (uint32_t)p1 + 8248, (uint32_t)p1 + 96, fr, xd, nd, 0x142d1fcu);
            x26 = vu.get(21);
            x27 = vu.get(22);
            x28 = vu.get(23);
            x29 = vu.get(31);
            w3 = vu.hget(2);
            n17 = p1->i32_039c;
            n18 = 0;
            for (;;)
            {
                tick(32);
                vu.hset(2, w3);
                vu.hset(3, w2);
                vu.set(21, x26);
                vu.set(22, x27);
                vu.set(23, x28);
                vu.set(31, x29);
                vu.set(35, x15);
                tick(8);
                n19 = getNearPoint(p1, 0, fr + 16, fr + 20, (uint32_t)p1 + 8248, (uint32_t)p1 + 96, (int32_t)(n17 == 0), 1, fr);
                x11 = vu.get(21);
                x12 = vu.get(22);
                x13 = vu.get(23);
                x14 = vu.get(31);
                x25 = vu.get(35);
                w1 = vu.hget(2);
                w4 = vu.hget(3);
                if (n19 != 0)
                    break;
                n20 = p1->i32_0414;
                if (n20 == 0)
                {
                    n21 = at<int32_t>(fr + 20);
                    goto L_142d448;
                }
                if (n18 != 0)
                {
                    w3 = w1;
                    w2 = w4;
                    x26 = x11;
                    x27 = x12;
                    x28 = x13;
                    x29 = x14;
                    x15 = x25;
                }
                else
                {
                    if (n20 == 1)
                    {
                        tick(8);
                        n22 = getPathColiGroupByType(p1->p_3c50);
                        tick(8);
                        n23 = pathDetectCollision(p1, (uint32_t)p1 + 96, p1, (uint32_t)p1 + 96, n22, fr);
                        x11 = vu.get(21);
                        x12 = vu.get(22);
                        x13 = vu.get(23);
                        x14 = vu.get(31);
                        x25 = vu.get(35);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        if (n23 != 0)
                        {
                            p1->i32_0410 = 1;
                            goto L_142d434;
                        }
                        n20 = p1->i32_0414;
                    }
                    if (n20 != 2)
                    {
                        n21 = at<int32_t>(fr + 20);
                        goto L_142d448;
                    }
                    tick(8);
                    n24 = getPathColiGroupByType(p1->p_3c50);
                    tick(8);
                    n25 = pathDetectCollision2(p1, (uint32_t)p1 + 96, p1, (uint32_t)p1 + 96, n24, fr);
                    x11 = vu.get(21);
                    x12 = vu.get(22);
                    x13 = vu.get(23);
                    x14 = vu.get(31);
                    x25 = vu.get(35);
                    w1 = vu.hget(2);
                    w2 = vu.hget(3);
                    if (n25 == 0)
                    {
                        n21 = at<int32_t>(fr + 20);
                        goto L_142d448;
                    }
                    p1->i32_0410 = 1;
L_142d434:;
                    w3 = w1;
                    x26 = x11;
                    x27 = x12;
                    x28 = x13;
                    x29 = x14;
                    x15 = x25;
                }
                if (n18 + 1 < 2)
                {
                    n17 = p1->i32_039c;
                    n18 += 1;
                    continue;
                }
                w1 = w3;
                x11 = x26;
                x12 = x27;
                x13 = x28;
                x14 = x29;
                x25 = x15;
L_142d444:;
                n21 = at<int32_t>(fr + 20);
L_142d448:;
                n26 = at<int32_t>(fr + 16);
L_142d44c:;
                q4 = p1->q_0060;
                p1->i32_0084 = n21;
                p1->p_0080 = n26;
                p1->q_0070 = q4;
                n13 = p1->i32_03a0;
                n16 = p1->i32_03a4;
                w2 = q4.hi;
                goto L_142d464;
            }
            if (at<int32_t>(fr + 16) != (uint32_t)p1->p_0080)
                n27 = 0;
            else
            {
                if (!(at<int32_t>(fr + 20) != p1->i32_0084))
                {
                    p7 = slot::getPassageWork(p1, (uint32_t)p1->p_0380 - 1, x16, nd, 0x142d26cu);
                    if (p7 == 0)
                        goto L_142d444;
                    tick(8);
                    n28 = lib::memcmp((uint32_t)p1 + 112, p7, 12);
                    w1 = vu.hget(2);
                    if (n28 != 0)
                    {
                        n29 = p1->i32_0384;
                        n21 = at<int32_t>(fr + 20);
                        if (n29 != 0)
                            goto L_142d448;
                        if ((uint32_t)p1->p_3c50 != 1)
                        {
                            n26 = at<int32_t>(fr + 16);
                            goto L_142d44c;
                        }
                        q5 = at<q128>((uint32_t)p1 + 96);
                        w5 = q5.lo;
                        w1 = q5.hi;
                    }
                    else
                    {
                        p8 = slot::getLineDataByAreaIdx(p1, at<int16_t>(p7 + 22), at<int32_t>(p7 + 28), fr, xd, nd, 0x142d2a0u);
                        if ((uint32_t)p1->p_0380 == 1 && p8 != 0 && (uint32_t)at<uint16_t>(p8 + 14) >= 129u)
                        {
                            tick(8);
                            n30 = gamecore_sub_01434488(p1, (uint32_t)p1 + 96, at<int16_t>(p7 + 22), at<int32_t>(p7 + 28), fr);
                            x11 = vu.get(21);
                            x12 = vu.get(22);
                            x13 = vu.get(23);
                            x14 = vu.get(31);
                            if (n30 == 0)
                            {
                                n31 = 0;
                                goto L_142d2ec;
                            }
                        }
                        n31 = 1;
L_142d2ec:;
                        tick(8);
                        n32 = lib::memcmp((uint32_t)p1 + 192, (uint32_t)p1 + 176, 12);
                        w1 = vu.hget(2);
                        if (n32 != 0)
                            n31 = p1->i32_00a8 != 0 ? 0 : n31;
                        if (n31 == 0)
                        {
                            n21 = at<int32_t>(fr + 20);
                            goto L_142d448;
                        }
                        q6 = p1->q_0060;
                        w5 = q6.lo;
                        w1 = q6.hi;
                    }
                    at<q128>(p7) = q128{w5, w1};
                    p1->p_0090 = 0;
                    goto L_142d444;
                }
                n27 = 0;
            }
            for (;;)
            {
                tick(32);
                if (!(n27 < (uint32_t)p1->p_0380))
                {
                    n21 = at<int32_t>(fr + 20);
                    goto L_142d448;
                }
                vu.hset(2, w1);
                vu.hset(3, w4);
                p9 = slot::getPassageWork(p1, n27, x16, nd, 0x142d360u);
                n33 = at<int32_t>(fr + 16);
                if (at<int32_t>(p9 + 16) == 0)
                    n27 += 1;
                else if (n33 != at<int16_t>(p9 + 20))
                    n27 += 1;
                else
                {
                    if (!(at<int32_t>(fr + 20) != at<int32_t>(p9 + 28)))
                        break;
                    n27 += 1;
                }
            }
            n34 = p1->p_0080;
            p1->p_0380 = n27 + 1;
            tick(8);
            gamecore_sub_01433F98(p1, n34, p1->i32_0084, (uint32_t)p1 + 96, -1);
            p1->p_0090 = 0;
            goto L_142d444;
        }
        n16 = p1->i32_03a4;
        x25 = x15;
    }
L_142d464:;
    if (n13 != n16)
    {
        if (n13 == 0)
        {
            p1->i32_0408 = 0;
            vu.hset(2, w1);
            vu.hset(3, w2);
            vu.set(21, x11);
            vu.set(22, x12);
            vu.set(23, x13);
            vu.set(31, x14);
            tick(8);
            gamecore_sub_0142E4E8(p1, fr);
            x11 = vu.get(21);
            x12 = vu.get(22);
            x13 = vu.get(23);
            x14 = vu.get(31);
            x25 = vu.get(35);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            n13 = p1->i32_03a0;
        }
        else if (n13 > 0)
        {
            if (n13 == 1)
            {
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.set(21, x11);
                vu.set(22, x12);
                vu.set(23, x13);
                vu.set(31, x14);
                tick(8);
                gamecore_sub_0142FB60(p1, fr);
                x11 = vu.get(21);
                x12 = vu.get(22);
                x13 = vu.get(23);
                x14 = vu.get(31);
                x25 = vu.get(35);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                n13 = p1->i32_03a0;
            }
        }
        else if (n13 == -1)
            p1->i32_0408 = 0;
    }
    if (n13 == 0)
    {
        if (p1->p_0090 == 0)
            n35 = p1->i32_0408;
        else
        {
            p1->i32_0408 = 0;
            vu.hset(2, w1);
            vu.hset(3, w2);
            vu.set(21, x11);
            vu.set(22, x12);
            vu.set(23, x13);
            vu.set(31, x14);
            tick(8);
            n36 = gamecore_sub_0142E4E8(p1, fr);
            x11 = vu.get(21);
            x12 = vu.get(22);
            x13 = vu.get(23);
            x14 = vu.get(31);
            x25 = vu.get(35);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n36 == 0)
            {
                n13 = p1->i32_03a0;
                goto L_142d5b8;
            }
            n35 = p1->i32_0408;
        }
        if (n35 != 0)
            n13 = p1->i32_03a0;
        else
        {
            vu.hset(2, w1);
            vu.hset(3, w2);
            vu.set(21, x11);
            vu.set(22, x12);
            vu.set(23, x13);
            vu.set(31, x14);
            tick(8);
            gamecore_sub_0142E8F0(p1, n1, x16, fr);
            x11 = vu.get(21);
            x12 = vu.get(22);
            x13 = vu.get(23);
            x14 = vu.get(31);
            x25 = vu.get(35);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            n13 = p1->i32_03a0;
        }
    }
    else if (n13 == 1)
    {
        n37 = p1->i32_040c;
        if (n37 == 0)
        {
            if (p1->p_0380 == 0)
            {
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.set(21, x11);
                vu.set(22, x12);
                vu.set(23, x13);
                vu.set(31, x14);
                tick(8);
                gamecore_sub_0142FB60(p1, fr);
                x11 = vu.get(21);
                x12 = vu.get(22);
                x13 = vu.get(23);
                x14 = vu.get(31);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                n37 = p1->i32_040c;
            }
            if (n37 == 0)
                goto L_142d5ac;
        }
        vu.hset(2, w1);
        vu.hset(3, w2);
        vu.set(21, x11);
        vu.set(22, x12);
        vu.set(23, x13);
        vu.set(31, x14);
        tick(8);
        n38 = gamecore_sub_01434A40(p1, p1, (uint32_t)p1 + 112, fr);
        x30 = vu.get(21);
        x31 = vu.get(22);
        x32 = vu.get(23);
        x33 = vu.get(31);
        x25 = vu.get(35);
        if (n38 != 0)
        {
            tick(8);
            x16 = gamecore_sub_0142E8F0(p1, n1, 0.0f, fr);
            x30 = vu.get(21);
            x31 = vu.get(22);
            x32 = vu.get(23);
            x33 = vu.get(31);
            x25 = vu.get(35);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            n39 = p1->i32_040c;
        }
        else
        {
            p1->i32_040c = 0;
            p1->i32_0084 = -1;
            p1->p_0080 = -1;
            tick(8);
            resetPassageWork(p1);
            tick(8);
            gamecore_sub_01434000(p1, p1->p_0088, p1->i32_008c, -1, fr);
            w2 = vu.hget(3);
            tick(8);
            gamecore_sub_014340F0(p1);
            w1 = vu.hget(2);
            n39 = p1->i32_040c;
        }
        if (n39 != 0)
        {
            n13 = p1->i32_03a0;
            x11 = x30;
            x12 = x31;
            x13 = x32;
            x14 = x33;
            goto L_142d5b8;
        }
        x11 = x30;
        x12 = x31;
        x13 = x32;
        x14 = x33;
L_142d5ac:;
        vu.hset(2, w1);
        vu.hset(3, w2);
        vu.set(21, x11);
        vu.set(22, x12);
        vu.set(23, x13);
        vu.set(31, x14);
        tick(8);
        gamecore_sub_0142DF78(p1, x16, fr);
        x34 = vu.get(21);
        x35 = vu.get(22);
        x36 = vu.get(23);
        x37 = vu.get(31);
        x25 = vu.get(35);
        w6 = vu.hget(2);
        w7 = vu.hget(3);
        n13 = p1->i32_03a0;
        w1 = w6;
        w2 = w7;
        x11 = x34;
        x12 = x35;
        x13 = x36;
        x14 = x37;
    }
L_142d5b8:;
    if (n13 == 0)
        p1->p_0090 = 0;
    if (n13 == -1)
    {
        n40 = p1->i32_0384;
        x38 = x11;
        x39 = x12;
        x40 = x13;
        x41 = x14;
        w8 = w2;
    }
    else
    {
        vu.hset(2, w1);
        vu.hset(3, w2);
        p10 = slot::getPassageWork(p1, 0, xd, nd, 0x142d5d8u);
        if (p10 == 0)
        {
            n13 = p1->i32_03a0;
            x38 = x11;
            x39 = x12;
            x40 = x13;
            x41 = x14;
        }
        else
        {
            for (;;)
            {
                tick(32);
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.set(21, x11);
                vu.set(22, x12);
                vu.set(23, x13);
                vu.set(31, x14);
                vu.set(35, x25);
                n41 = slot::gamecore_sub_014307E8(p1, p2, p2, slot::reg(8), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x142d5f4u);
                x38 = vu.get(21);
                x39 = vu.get(22);
                x40 = vu.get(23);
                x41 = vu.get(31);
                x42 = vu.get(35);
                w9 = vu.hget(2);
                w8 = vu.hget(3);
                if (n41 == 0)
                    break;
                w1 = w9;
                w2 = w8;
                x11 = x38;
                x12 = x39;
                x13 = x40;
                x14 = x41;
                x25 = x42;
            }
            n13 = p1->i32_03a0;
            if (n13 != 1)
            {
                n40 = p1->i32_0384;
                goto L_142d670;
            }
            if (p1->i32_040c == 0)
            {
                n40 = p1->i32_0384;
                goto L_142d670;
            }
            if (p1->p_0380 != 0 && (uint32_t)p1->p_0080 != at<int16_t>(p10 + 20))
            {
                n40 = p1->i32_0384;
                goto L_142d670;
            }
            p1->i32_040c = 0;
            p1->i32_0084 = -1;
            p1->p_0080 = -1;
            tick(8);
            resetPassageWork(p1);
            tick(8);
            gamecore_sub_01434000(p1, at<int16_t>(p10 + 20), at<int32_t>(p10 + 28), -1, fr);
            w2 = vu.hget(3);
            tick(8);
            gamecore_sub_014340F0(p1);
            n13 = p1->i32_03a0;
        }
        n40 = p1->i32_0384;
        w8 = w2;
    }
L_142d670:;
    q7 = p1->q_00b0;
    p1->i32_03a4 = n13;
    p1->q_00c0 = q7;
    p1->p_0388 = n40;
    vu.set(21, x38);
    vu.set(22, x39);
    vu.set(23, x40);
    vu.set(31, x41);
    vu.hset(2, q7.hi);
    vu.hset(3, w8);
    return q7.lo;
}

// chkAttainExecOffsetData (0x142d6b0)
int32_t chkAttainExecOffsetData(gptr<S1105> p1, gptr<S1409> p2, gptr<S1409> p3, gptr<S1409> p4, gptr<S1409> p5, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(115);
    const uint32_t fr = sp - 288;
    float x3{}, x4{}, x5{}, x6{}, xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{};
    uint32_t nd{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{};
    gptr<S10053> p6{};
    q128 q1{}, q2{}, q3{}, q4{};
    int32_t n1{}, n2{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{};
    x3 = fin(x1);
    x4 = fin(x2);
    x5 = fin(p1->f32_03f0);
    x6 = x5 + (fin(p1->f32_03f4) - x5);
    slot::iosUnitMatrix(fr + 64, xd, nd, 0x142d720u);
    at<q128>(fr + 112) = p1->q_03e0;
    p6 = p3->p_0134;
    at<float>(fr + 124) = 1.0f;
    x7 = p6->f32_0004;
    x8 = p6->f32_0008;
    x9 = p6->f32_000c;
    x10 = p4->f32_0004;
    x11 = p4->f32_0008;
    x12 = vuadd(fin(x9), fin(p4->f32_000c));
    at<float>(fr + 144) = vuadd(fin(p6->f32_0000), fin(p4->f32_0000));
    at<float>(fr + 148) = vuadd(fin(x7), fin(x10));
    at<float>(fr + 152) = vuadd(fin(x8), fin(x11));
    at<float>(fr + 156) = x12;
    q1 = p5->q_0470;
    n1 = p1->i32_00e8;
    at<float>(fr + 156) = 1.0f;
    at<q128>(fr + 160) = q1;
    if (n1 != 0)
    {
        vu.hset(3, q1.hi);
        vu.set(21, x7);
        vu.set(22, x8);
        vu.set(23, x9);
        vu.set(31, x12);
        slot::StabilizeToYRotQuaternion(fr + 160, fr, xd, nd, 0x142d76cu);
    }
    x13 = vuadd(0.0f, 1.0f);
    x14 = vuadd(0.0f, 1.0f);
    x15 = vuadd(0.0f, 1.0f);
    p7 = fr + 160;
    x16 = fin(at<float>(p7 + 12));
    x17 = vumul(fin(at<float>(p7 + 4)), x15);
    x18 = vumul(fin(at<float>(p7 + 8)), x13);
    x19 = vumul(fin(at<float>(p7)), x14);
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
    p8 = fr;
    at<float>(p8) = vusub(x13, vuadd(vumul(x27, x15), vumul(x26, x13)));
    at<float>(p8 + 4) = vusub(x30, vumul(x24, x16));
    at<float>(p8 + 8) = vuadd(vumul(vuadd(x29, vumul(x23, x16)), x14), vumul(0.0f, 0.0f));
    at<float>(p8 + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x30, vumul(x24, x16)), x15), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x14, vuadd(vumul(x28, x13), vumul(x27, x14)));
    at<float>(fr + 24) = vusub(x31, vumul(x25, x16));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x29, vumul(x23, x16));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x31, vumul(x25, x16)), x13), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x15, vuadd(vumul(x26, x14), vumul(x28, x15)));
    at<float>(fr + 44) = 0.0f;
    p9 = fr + 144;
    x32 = at<float>(p9 + 4);
    x33 = at<float>(p9 + 8);
    at<float>(fr + 48) = at<float>(p9);
    at<float>(fr + 52) = x32;
    at<float>(fr + 56) = x33;
    at<float>(fr + 60) = 1.0f;
    p10 = fr;
    x34 = fin(at<float>(p10));
    x35 = fin(at<float>(p10 + 4));
    x36 = fin(at<float>(p10 + 8));
    x37 = fin(at<float>(p10 + 12));
    x38 = fin(at<float>(fr + 16));
    x39 = fin(at<float>(fr + 20));
    x40 = fin(at<float>(fr + 24));
    x41 = fin(at<float>(fr + 28));
    x42 = fin(at<float>(fr + 32));
    x43 = fin(at<float>(fr + 36));
    x44 = fin(at<float>(fr + 40));
    x45 = fin(at<float>(fr + 44));
    x46 = fin(at<float>(fr + 48));
    x47 = fin(at<float>(fr + 52));
    x48 = fin(at<float>(fr + 56));
    x49 = fin(at<float>(fr + 60));
    p11 = fr + 64;
    x50 = fin(at<float>(p11));
    x51 = fin(at<float>(p11 + 4));
    x52 = fin(at<float>(p11 + 8));
    x53 = fin(at<float>(p11 + 12));
    x54 = fin(at<float>(fr + 80));
    x55 = fin(at<float>(fr + 84));
    x56 = fin(at<float>(fr + 88));
    x57 = fin(at<float>(fr + 92));
    x58 = fin(at<float>(fr + 96));
    x59 = fin(at<float>(fr + 100));
    x60 = fin(at<float>(fr + 104));
    x61 = fin(at<float>(fr + 108));
    x62 = fin(at<float>(fr + 112));
    x63 = fin(at<float>(fr + 116));
    x64 = fin(at<float>(fr + 120));
    x65 = fin(at<float>(fr + 124));
    p12 = fr;
    at<float>(p12) = vuadd(vuadd(vuadd(vumul(x34, x50), vumul(x38, x51)), vumul(x42, x52)), vumul(x46, x53));
    at<float>(p12 + 4) = vuadd(vuadd(vuadd(vumul(x35, x50), vumul(x39, x51)), vumul(x43, x52)), vumul(x47, x53));
    at<float>(p12 + 8) = vuadd(vuadd(vuadd(vumul(x36, x50), vumul(x40, x51)), vumul(x44, x52)), vumul(x48, x53));
    at<float>(p12 + 12) = vuadd(vuadd(vuadd(vumul(x37, x50), vumul(x41, x51)), vumul(x45, x52)), vumul(x49, x53));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x34, x54), vumul(x38, x55)), vumul(x42, x56)), vumul(x46, x57));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x35, x54), vumul(x39, x55)), vumul(x43, x56)), vumul(x47, x57));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x36, x54), vumul(x40, x55)), vumul(x44, x56)), vumul(x48, x57));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x37, x54), vumul(x41, x55)), vumul(x45, x56)), vumul(x49, x57));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x34, x58), vumul(x38, x59)), vumul(x42, x60)), vumul(x46, x61));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x35, x58), vumul(x39, x59)), vumul(x43, x60)), vumul(x47, x61));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x36, x58), vumul(x40, x59)), vumul(x44, x60)), vumul(x48, x61));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x37, x58), vumul(x41, x59)), vumul(x45, x60)), vumul(x49, x61));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x34, x62), vumul(x38, x63)), vumul(x42, x64)), vumul(x46, x65));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x35, x62), vumul(x39, x63)), vumul(x43, x64)), vumul(x47, x65));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x36, x62), vumul(x40, x63)), vumul(x44, x64)), vumul(x48, x65));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x37, x62), vumul(x41, x63)), vumul(x45, x64)), vumul(x49, x65));
    x66 = vusub(0.0f, 1.0f);
    x67 = vumul(fin(at<float>(fr + 48)), x66);
    x68 = vumul(fin(at<float>(fr + 52)), x66);
    x69 = vumul(fin(at<float>(fr + 56)), x66);
    x70 = vusub(x4, x4);
    q2 = at<q128>(fr);
    q3 = at<q128>(fr + 16);
    q4 = at<q128>(fr + 32);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    w6 = q2.hi >> 32 | q3.hi >> 32 << 32;
    w7 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
    w8 = q4.lo >> 32 | w1 >> 32 << 32;
    w9 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
    w10 = q4.hi >> 32 | w2 >> 32 << 32;
    x71 = asfloat((uint32_t)w3);
    x72 = asfloat((uint32_t)(w3 >> 32));
    x73 = asfloat((uint32_t)w7);
    x74 = asfloat((uint32_t)(w7 >> 32));
    x75 = asfloat((uint32_t)w4);
    x76 = asfloat((uint32_t)(w4 >> 32));
    x77 = asfloat((uint32_t)w8);
    x78 = asfloat((uint32_t)(w8 >> 32));
    x79 = asfloat((uint32_t)w5);
    x80 = asfloat((uint32_t)(w5 >> 32));
    x81 = asfloat((uint32_t)w9);
    x82 = asfloat((uint32_t)(w9 >> 32));
    x83 = vuadd(vuadd(vuadd(vumul(fin(x74), x67), vumul(fin(x78), x68)), vumul(fin(x82), x69)), vumul(1.0f, x70));
    p13 = fr;
    at<float>(p13) = x71;
    at<float>(p13 + 4) = x72;
    at<float>(p13 + 8) = x73;
    at<float>(p13 + 12) = x74;
    at<float>(fr + 16) = x75;
    at<float>(fr + 20) = x76;
    at<float>(fr + 24) = x77;
    at<float>(fr + 28) = x78;
    at<float>(fr + 32) = x79;
    at<float>(fr + 36) = x80;
    at<float>(fr + 40) = x81;
    at<float>(fr + 44) = x82;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x71), x67), vumul(fin(x75), x68)), vumul(fin(x79), x69)), vumul(0.0f, x70));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x72), x67), vumul(fin(x76), x68)), vumul(fin(x80), x69)), vumul(0.0f, x70));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x73), x67), vumul(fin(x77), x68)), vumul(fin(x81), x69)), vumul(0.0f, x70));
    at<float>(fr + 60) = vuadd(vusub(x83, x83), 1.0f);
    p2->f32_000c = 1.0f;
    x84 = fin(p2->f32_0000);
    x85 = fin(p2->f32_0004);
    x86 = fin(p2->f32_0008);
    x87 = p2->f32_000c;
    x88 = fin(x87);
    p14 = fr;
    x89 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14 + 4)), x84), vumul(fin(at<float>(fr + 20)), x85)), vumul(fin(at<float>(fr + 36)), x86)), vumul(fin(at<float>(fr + 52)), x88));
    x90 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14 + 8)), x84), vumul(fin(at<float>(fr + 24)), x85)), vumul(fin(at<float>(fr + 40)), x86)), vumul(fin(at<float>(fr + 56)), x88));
    x91 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14 + 12)), x84), vumul(fin(at<float>(fr + 28)), x85)), vumul(fin(at<float>(fr + 44)), x86)), vumul(fin(at<float>(fr + 60)), x88));
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14)), x84), vumul(fin(at<float>(fr + 16)), x85)), vumul(fin(at<float>(fr + 32)), x86)), vumul(fin(at<float>(fr + 48)), x88));
    at<float>(fr + 132) = x89;
    at<float>(fr + 136) = x90;
    at<float>(fr + 140) = x91;
    x92 = at<float>(fr + 132);
    at<int32_t>(fr + 132) = 0;
    x93 = fin(at<float>(fr + 128));
    x94 = fin(at<float>(fr + 132));
    x95 = fin(at<float>(fr + 136));
    x96 = vuadd(vuadd(vumul(1.0f, vumul(x93, x93)), vumul(1.0f, vumul(x94, x94))), vumul(1.0f, vumul(x95, x95)));
    x97 = vusqrt(x96);
    x98 = fdiv(1.0f, x97);
    x99 = at<float>(fr + 140);
    x100 = vumul(fin(at<float>(fr + 132)), x98);
    x101 = vumul(fin(at<float>(fr + 136)), x98);
    at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x98);
    at<float>(fr + 132) = x100;
    at<float>(fr + 136) = x101;
    at<float>(fr + 140) = x99;
    x102 = at<float>(fr + 128);
    x103 = at<float>(fr + 136);
    vu.hset(3, q1.hi);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    slot::iosGetATan2fExact(x102, x103, fr, x104, nd, 0x142d970u);
    x105 = fin(at<float>((uint32_t)p1 + 992 + 16));
    if (x105 > x97)
        x106 = fabs_(x104);
    else if (x97 > x6 + x3)
        x106 = fabs_(x104);
    else
    {
        x106 = fabs_(x104);
        if (fin(fabs_(x92)) <= fin(at<float>((uint32_t)p1 + 992 + 28)))
        {
            x107 = at<float>((uint32_t)p1 + 992 + 24);
            if (fin(x106) > fin(x107))
            {
                n2 = 5;
                goto L_142da08;
            }
            n2 = 1;
            goto L_142da08;
        }
    }
    x107 = at<float>((uint32_t)p1 + 992 + 24);
    if (fin(x106) > fin(x107))
        n2 = 0;
    else if (x97 < x105)
        n2 = 3;
    else
    {
        x107 = x6 + x3;
        if (x107 < x97)
            n2 = 2;
        else
        {
            x107 = at<float>((uint32_t)p1 + 992 + 28);
            n2 = fin(fabs_(x92)) < fin(x107) ? 4 : 0;
        }
    }
L_142da08:;
    vu.set(21, x100);
    vu.set(22, x101);
    vu.set(23, x99);
    vu.set(31, x96);
    vu.set(35, x87);
    vu.set(41, x89);
    vu.set(42, x90);
    vu.set(43, x91);
    vu.set(99, x74);
    vu.set(104, x79);
    vu.set(115, x70);
    vu.hset(3, q1.hi);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    r_f0 = x107;
    return n2;
}

// getNearPoint (0x142dca0)
int32_t getNearPoint(gptr<S1105> p1, int32_t n1, gptr<S9000> p2, gptr<S9001> p3, gptr<S9002> p4, gptr<S1105> p5, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 128;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n11{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n22{}, n23{}, n24{};
    uint32_t p6{}, nd{}, n20{};
    at<int32_t>(fr + 8) = -1;
    x5 = g::f32_0146c6f8;
    p2->i32_0000 = -1;
    p3->i32_0000 = -1;
    at<int32_t>(fr + 16) = n2;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 12) = -1;
    if ((uint32_t)p4 + 4 != 0)
    {
        n4 = p4->i32_0000;
        at<int32_t>(fr + 20) = 0;
        at<float>(fr + 4) = x5;
        if (n4 != 0)
        {
            p6 = (uint32_t)p4 + 4;
            for (;;)
            {
                tick(32);
                x6 = fin(x5);
                n5 = at<int16_t>(p6);
                n6 = at<int16_t>(p6 + 2);
                n7 = at<int32_t>(fr + 16);
                vu.set(21, x1);
                vu.set(22, x2);
                vu.set(23, x3);
                vu.set(31, x4);
                tick(8);
                n8 = gamecore_sub_014346A0(p1, n5, n6, p5, n1, n7, n3, fr, fr);
                x7 = vu.get(21);
                x8 = vu.get(22);
                x9 = vu.get(23);
                x10 = vu.get(31);
                if (n8 != 0)
                {
                    n9 = slot::getPointDataByAreaIdx(p1, at<int16_t>(p6), at<int16_t>(p6 + 2), fr, xd, nd, 0x142dd68u);
                    if (n3 == 0)
                    {
                        tick(8);
                        n10 = gamecore_sub_01434BB8(p1, p5, n9, fr);
                        x7 = vu.get(21);
                        x8 = vu.get(22);
                        x9 = vu.get(23);
                        x10 = vu.get(31);
                        if (n10 != 0)
                        {
                            if (n1 == 0)
                            {
                                if (n9 == 0)
                                    goto L_142deac;
                                if (x6 != fin(g::f32_0146c6f8))
                                {
                                    x11 = p1->f32_03c0;
                                    x1 = at<float>(n9 + 4);
                                    x2 = at<float>(n9 + 8);
                                    x3 = at<float>(n9 + 12);
                                    x12 = vusub(fin(at<float>(n9)), fin(p5->f32_0000));
                                    x13 = vusub(fin(x1), fin(p5->f32_0004));
                                    x14 = vusub(fin(x2), fin(p5->f32_0008));
                                    x4 = vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14)));
                                    if (x6 + fin(x11) >= vusqrt(x4))
                                    {
                                        n12 = p1->i32_03bc;
                                        goto L_142deb0;
                                    }
                                    break;
                                }
                                n13 = at<int16_t>(p6 + 2);
                                at<int32_t>(fr + 8) = at<int16_t>(p6);
                                at<int32_t>(fr + 12) = n13;
                                x1 = at<float>(n9 + 4);
                                x2 = at<float>(n9 + 8);
                                x15 = vusub(fin(at<float>(n9)), fin(p5->f32_0000));
                                x16 = vusub(fin(x1), fin(p5->f32_0004));
                                x17 = vusub(fin(x2), fin(p5->f32_0008));
                                x4 = vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17)));
                                n12 = p1->i32_03bc;
                                x3 = at<float>(n9 + 12);
                                x5 = vusqrt(x4);
                                goto L_142deb0;
                            }
                            n11 = at<int32_t>(fr + 8);
                        }
                        else
                        {
                            if (n1 == 1)
                            {
                                tick(8);
                                n14 = gamecore_sub_01434D48(p1, at<int16_t>(p6), at<int16_t>(p6 + 2), fr + 4, fr + 8, fr + 12, p1->f32_03b4, fr, xd);
                                x7 = vu.get(21);
                                x8 = vu.get(22);
                                x9 = vu.get(23);
                                x10 = vu.get(31);
                                if (n14 != 0)
                                {
                                    n15 = at<int16_t>(p6);
                                    goto L_142ddc4;
                                }
                            }
                            if (n1 == 0)
                                goto L_142ddc0;
                            n11 = at<int32_t>(fr + 8);
                        }
                        n16 = at<int32_t>(fr + 12);
                        if (n11 == -1 || n16 == -1)
                        {
                            n17 = at<int16_t>(p6 + 2);
                            at<int32_t>(fr + 8) = at<int16_t>(p6);
                            at<int32_t>(fr + 12) = n17;
                            goto L_142deac;
                        }
                        n12 = p1->i32_03bc;
                        x1 = x7;
                        x2 = x8;
                        x3 = x9;
                        x4 = x10;
                        goto L_142deb0;
                    }
L_142ddc0:;
                    n15 = at<int16_t>(p6);
L_142ddc4:;
                    p2->i32_0000 = n15;
                    p3->i32_0000 = at<int16_t>(p6 + 2);
                    n18 = 1;
                    goto L_142df44;
                }
L_142deac:;
                n12 = p1->i32_03bc;
                x1 = x7;
                x2 = x8;
                x3 = x9;
                x4 = x10;
L_142deb0:;
                if (at<int32_t>(fr) >= n12)
                    goto L_142dee0;
                n19 = at<int32_t>(fr + 20);
                n20 = p4->i32_0000;
                at<int32_t>(fr + 20) = n19 + 1;
                if ((uint32_t)(n19 + 1) >= n20)
                    goto L_142dedc;
                p6 += 8;
            }
            n21 = at<int32_t>(fr + 8);
            goto L_142def0;
        }
L_142dedc:;
L_142dee0:;
        if (fin(x5) == fin(g::f32_0146c6f8))
            goto L_142df08;
        n21 = at<int32_t>(fr + 8);
L_142def0:;
        n22 = at<int32_t>(fr + 12);
        p2->i32_0000 = n21;
        p3->i32_0000 = n22;
        x7 = x1;
        x8 = x2;
        x9 = x3;
        x10 = x4;
        n18 = 1;
        goto L_142df44;
    }
L_142df08:;
    if (n1 != 1)
    {
        x7 = x1;
        x8 = x2;
        x9 = x3;
        x10 = x4;
        n18 = 0;
    }
    else
    {
        n23 = at<int32_t>(fr + 8);
        n24 = at<int32_t>(fr + 12);
        if (n23 == -1)
        {
            x7 = x1;
            x8 = x2;
            x9 = x3;
            x10 = x4;
            n18 = 0;
        }
        else if (n24 == -1)
        {
            x7 = x1;
            x8 = x2;
            x9 = x3;
            x10 = x4;
            n18 = 0;
        }
        else
        {
            p2->i32_0000 = n23;
            p3->i32_0000 = n24;
            x7 = x1;
            x8 = x2;
            x9 = x3;
            x10 = x4;
            n18 = 1;
        }
    }
L_142df44:;
    vu.set(21, x7);
    vu.set(22, x8);
    vu.set(23, x9);
    vu.set(31, x10);
    return n18;
}

// gamecore_sub_0142DF78 (0x142df78)
float gamecore_sub_0142DF78(gptr<S1105> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 256;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n24{}, n26{}, n27{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n50{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{};
    uint32_t p2{}, n7{}, n16{}, nd{}, p3{}, n20{}, n21{}, n22{}, n23{}, p4{}, n25{}, n28{}, n49{}, n51{}, p5{}, n58{}, p6{};
    bool b1{}, b2{};
    float x6{}, x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{};
    q128 q1{}, q2{}, q3{};
    at<int32_t>(fr + 148) = fr;
    n1 = g::i32_0146c6e4;
    n2 = p1->p_0380;
    at<int32_t>(fr + 144) = -1;
    at<int32_t>(fr + 136) = 0;
    n3 = ((uint32_t)((n1 << 2) + 15) >> 4) << 4;
    n4 = fr - n3;
    n5 = n4 - n3;
    p2 = n5 - n3;
    at<int32_t>(fr + 152) = n4 + 32;
    at<int32_t>(fr + 156) = n5 + 32;
    at<int32_t>(fr + 160) = p2 + 32;
    if (n2 != 0)
    {
        n6 = p1->p_3c50;
        if ((uint32_t)(n6 - 2) < 2u)
            n7 = n2;
        else
        {
            if (p1->i32_0390 != 0)
            {
                tick(8);
                n8 = getPathColiGroupByType(n6);
                tick(8);
                n9 = gamecore_sub_01434CF8(p1);
                tick(8);
                n10 = gamecore_sub_01434AE0(fr + 48, p1, n2 == 0 ? (uint32_t)0 : (uint32_t)p1 + 256, n8, n9, g::a_014336a0, p2);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(31);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                if (n10 != 0)
                {
                    tick(8);
                    gamecore_sub_0142FB60(p1, p2);
                    x2 = vu.get(21);
                    x3 = vu.get(22);
                    x4 = vu.get(23);
                    x5 = vu.get(31);
                    w1 = vu.hget(2);
                    w2 = vu.hget(3);
                    goto L_142e4b4;
                }
                n2 = p1->p_0380;
                n6 = p1->p_3c50;
            }
            n7 = n2;
        }
        if (n6 != 1 && n6 != 3)
        {
            if (n7 >= 3u)
                goto L_142e4b4;
            n11 = (int32_t)(n7 < 2u);
        }
        else
        {
            b1 = n7 < 2u;
            if (!b1)
                goto L_142e4b4;
            if (n7 != 1)
                n11 = (int32_t)(b1);
            else
            {
                x2 = p1->f32_0104;
                x3 = p1->f32_0108;
                x4 = p1->f32_010c;
                x6 = vusub(fin(p1->f32_0100), fin(p1->f32_0000));
                x7 = vusub(fin(x3), fin(p1->f32_0008));
                x5 = vusub(fin(x4), fin(p1->f32_000c));
                if (45.0f <= vusqrt(vuadd(vumul(x6, x6), vumul(x7, x7))))
                {
                    x1 = 45.0f;
                    goto L_142e4b4;
                }
                n11 = (int32_t)(n7 < 2u);
                x1 = 45.0f;
            }
        }
        if (n11 != 0)
        {
            q1 = p1->q_0000;
            at<q128>(fr + 32) = q1;
            n12 = n7;
            w1 = q1.hi;
        }
        else
        {
            b2 = n7 - 2 < n7;
            at<int32_t>(fr + 144) = -1;
            if (!b2)
                n13 = (int32_t)(b2);
            else
            {
                at<int32_t>(fr + 144) = at<int16_t>((n7 - 2 << 5) + (uint32_t)p1 + 276);
                n13 = (int32_t)(n7 - 2 < n7);
            }
            n14 = n13 == 0 ? int32_t(-1) : int32_t(at<int32_t>((n7 - 2 << 5) + (uint32_t)p1 + 284));
            n15 = at<int32_t>(fr + 144);
            if (n15 < 0)
            {
                n16 = n7 - 1;
                goto L_142e168;
            }
            n17 = slot::getPointDataByAreaIdx(p1, n15, n14, p2, x1, nd, 0x142e14cu);
            n12 = p1->p_0380;
            q2 = at<q128>(n17);
            at<q128>(fr + 32) = q2;
            w2 = q2.hi;
        }
        n16 = n12 - 1;
        n7 = n12;
L_142e168:;
        n18 = n16 >= n7 ? int32_t(-1) : int32_t(at<int16_t>((n16 << 5) + (uint32_t)p1 + 276));
        n19 = n7 - 1 >= n7 ? int32_t(-1) : int32_t(at<int32_t>((n7 - 1 << 5) + (uint32_t)p1 + 284));
        if (n18 < 0)
            goto L_142e4b4;
        if (n19 >= 0)
        {
            vu.hset(2, w1);
            vu.hset(3, w2);
            p3 = slot::getPointDataByAreaIdx(p1, n18, n19, p2, xd, nd, 0x142e1bcu);
            tick(8);
            n20 = getConnectLineArrayByAreaIdx(p1, n18, n19);
            x8 = g::f32_0146c6fc;
            at<int32_t>(fr + 128) = 0;
            at<float>(fr + 132) = x8;
            n21 = 0;
            n22 = 0;
            for (;;)
            {
                tick(32);
                n23 = n21 << 1;
                if (!(n21 < (uint32_t)at<int32_t>(p3 + 16)))
                    break;
                n24 = at<uint16_t>(n23 + n20);
                vu.hset(2, w1);
                vu.hset(3, w2);
                p4 = slot::getLineDataByAreaIdx(p1, n24, n19, p2, xd, nd, 0x142e204u);
                n25 = at<int32_t>(p4 + 8);
                if (p1->i32_038c != 0)
                    n26 = n25 & 4;
                else
                {
                    if ((n25 & 2) == 0)
                    {
                        n27 = n22;
                        goto L_142e2f4;
                    }
                    n26 = n25 & 4;
                }
                if (n26 != 0)
                {
                    n21 += 1;
                    continue;
                }
                n28 = at<uint16_t>(p4 + 14);
                if (n28 < n22)
                {
                    n21 += 1;
                    continue;
                }
                n29 = at<int16_t>(p4);
                n30 = at<uint16_t>(p4);
                if (at<int32_t>(fr + 144) == n29)
                    n27 = n22;
                else
                {
                    n31 = at<int16_t>(p4 + 2);
                    n32 = at<uint16_t>(p4 + 2);
                    if (at<int32_t>(fr + 144) == n31)
                        n27 = n22;
                    else
                    {
                        if (n18 != n31 || (n25 & 0x20u) != 0)
                        {
                            if (n18 != n29)
                            {
                                n21 += 1;
                                continue;
                            }
                            if ((n25 & 0x40u) != 0)
                            {
                                n21 += 1;
                                continue;
                            }
                            n33 = n32 << 16;
                        }
                        else
                            n33 = n32 << 16;
                        n34 = n33 >> 16;
                        if (n18 != n34)
                            n35 = (int32_t)(n22 < n28);
                        else
                        {
                            n35 = (int32_t)(n22 < n28);
                            n34 = (int16_t)n30;
                        }
                        if (n35 == 0)
                            n27 = n22;
                        else
                        {
                            n27 = at<uint16_t>(p4 + 14);
                            at<int32_t>(fr + 136) = 0;
                            at<int32_t>(fr + 128) = 0;
                        }
                        n36 = at<uint16_t>(n23 + n20);
                        at<int32_t>(p2) = fr + 128;
                        at<int32_t>(p2 + 16) = fr + 32;
                        at<int32_t>(p2 + 24) = fr + 132;
                        at<int32_t>(p2 + 8) = p3;
                        n37 = at<int32_t>(fr + 152);
                        n38 = at<int32_t>(fr + 156);
                        n39 = at<int32_t>(fr + 160);
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        vu.set(21, x2);
                        vu.set(22, x3);
                        vu.set(23, x4);
                        vu.set(31, x5);
                        tick(8);
                        gamecore_sub_01434108(p1, n34, n19, n36, n37, n38, n39, fr + 136, p2);
                        w1 = vu.hget(2);
                        x2 = vu.get(21);
                        x3 = vu.get(22);
                        x4 = vu.get(23);
                        x5 = vu.get(31);
                    }
                }
L_142e2f4:;
                n21 += 1;
                n22 = n27;
            }
            n40 = at<int16_t>(p3 + 32);
            n41 = at<int16_t>(p3 + 34);
            vu.hset(2, w1);
            vu.hset(3, w2);
            tick(8);
            n42 = getConnectPointData(p1, n40, n41, fr + 140);
            if (n42 != 0)
            {
                n43 = at<int32_t>(fr + 140);
                n44 = at<int16_t>(p3 + 32);
                at<int32_t>(p2 + 24) = fr + 132;
                at<int32_t>(p2) = fr + 128;
                at<int32_t>(p2 + 8) = p3;
                at<int32_t>(p2 + 16) = fr + 32;
                n45 = at<int32_t>(fr + 152);
                n46 = at<int32_t>(fr + 156);
                n47 = at<int32_t>(fr + 160);
                vu.set(21, x2);
                vu.set(22, x3);
                vu.set(23, x4);
                vu.set(31, x5);
                tick(8);
                x1 = gamecore_sub_01434108(p1, n43, n44, -1, n45, n46, n47, fr + 136, p2);
                w1 = vu.hget(2);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(31);
            }
            if (at<int32_t>(fr + 136) == 0)
            {
                n48 = p1->p_0380;
                if (n48 != 0)
                    goto L_142e4b4;
                vu.hset(2, w1);
                vu.set(21, x2);
                vu.set(22, x3);
                vu.set(23, x4);
                vu.set(31, x5);
                tick(8);
                gamecore_sub_0142FB60(p1, p2);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(31);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
            }
            else
            {
                vu.hset(2, w1);
                vu.set(21, x2);
                vu.set(22, x3);
                vu.set(23, x4);
                slot::iosGetRandom(x9, nd, 0x142e374u);
                x10 = fin(x9);
                n49 = at<int32_t>(fr + 136);
                if ((int32_t)n49 < 0)
                {
                    x11 = (float)(int32_t)(n49 & 1 | n49 >> 1);
                    x12 = x10 * (x11 + x11);
                }
                else
                    x12 = x10 * (float)(int32_t)n49;
                n50 = toint(x12);
                n51 = ((uint32_t)n50 >= n49 ? n49 - 1 : (uint32_t)n50) << 2;
                n52 = at<int32_t>(at<int32_t>(fr + 152) + n51);
                n53 = at<int32_t>(at<int32_t>(fr + 160) + n51);
                n54 = at<int32_t>(at<int32_t>(fr + 156) + n51);
                n55 = slot::getPointDataByAreaIdx(p1, n52, n53, p2, x1, nd, 0x142e3f8u);
                if (n55 == 0)
                    goto L_142e4b4;
                n56 = p1->p_0380;
                if ((uint32_t)n56 >= 19u)
                    n57 = 0;
                else
                {
                    p5 = n56 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n56 << 5) + 256);
                    q3 = at<q128>(n55);
                    at<int16_t>(p5 + 26) = 1;
                    at<q128>(p5) = q3;
                    at<int16_t>(p5 + 20) = n52;
                    at<int32_t>(p5 + 28) = n53;
                    at<int16_t>(p5 + 22) = n54;
                    at<int32_t>(p5 + 16) = 0;
                    at<int16_t>(p5 + 24) = 0;
                    p1->p_0380 = (uint32_t)p1->p_0380 + 1;
                    n57 = 1;
                    w2 = q3.hi;
                }
                if (n57 == 0)
                    goto L_142e4b4;
                n58 = p1->p_0380;
                if ((int32_t)(n58 - 1) >= 20)
                    p6 = 0;
                else
                    p6 = n58 - 1 >= n58 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n58 - 1 << 5) + 256);
                at<int32_t>(p6 + 16) = 1;
            }
        }
    }
L_142e4b4:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return x1;
}

// gamecore_sub_0142E4E8 (0x142e4e8)
int32_t gamecore_sub_0142E4E8(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t fr = sp - 96;
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n17{}, n18{}, n29{}, n30{}, n31{}, n28{}, n19{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{};
    uint32_t n2{}, nd{}, p2{}, n9{}, p3{}, n15{}, p4{}, n16{}, n24{}, p5{}, p6{}, p7{};
    float xd{};
    q128 q1{}, q5{}, q6{}, q2{}, q3{}, q4{}, q7{};
    uint64_t w4{};
    at<int32_t>(fr) = 0;
    if (p1->i32_0400 == 0)
    {
        n1 = p1->i32_0384;
        p1->i32_0400 = 1;
        p1->p_0380 = 0;
        if (n1 != 0)
        {
            tick(8);
            n2 = gamecore_sub_01434A40(p1, p1, (uint32_t)p1 + 112, fr);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            w3 = vu.hget(4);
            at<int32_t>(fr) = (int32_t)(n2 == 0);
        }
        n3 = p1->p_0080;
        if (n3 == -1)
        {
            n4 = 0;
            n5 = 0;
            n6 = 0;
            n7 = 0;
        }
        else
        {
            n8 = p1->i32_0084;
            if (n8 == -1)
            {
                n4 = 0;
                n5 = 0;
                n6 = 0;
                n7 = 0;
            }
            else
            {
                p2 = slot::getPointDataByAreaIdx(p1, n3, n8, fr, xd, nd, 0x142e58cu);
                n6 = (uint32_t)p1->p_3c50 != 1 ? int32_t(0) : int32_t(at<uint16_t>(p2 + 30) & 1);
                tick(8);
                n9 = gamecore_sub_01434A40(p1, p1, p2, fr);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                w3 = vu.hget(4);
                n10 = p1->p_041c;
                n7 = (int32_t)(n9 == 0);
                if (n10 == -1)
                {
                    n4 = 0;
                    n5 = 0;
                }
                else
                {
                    n11 = p1->i32_0420;
                    if (n11 == -1)
                    {
                        n4 = 0;
                        n5 = 0;
                    }
                    else
                    {
                        n12 = slot::getPointDataByAreaIdx(p1, n10, n11, fr, xd, nd, 0x142e5d0u);
                        if (n12 != 0)
                        {
                            n13 = p1->p_0380;
                            if ((uint32_t)n13 >= 19u)
                                n14 = 0;
                            else
                            {
                                p3 = n13 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n13 << 5) + 256);
                                q1 = at<q128>(n12);
                                at<int16_t>(p3 + 26) = 1;
                                at<q128>(p3) = q1;
                                at<int16_t>(p3 + 20) = n10;
                                at<int32_t>(p3 + 28) = n11;
                                at<int16_t>(p3 + 22) = -1;
                                at<int32_t>(p3 + 16) = 0;
                                at<int16_t>(p3 + 24) = 0;
                                p1->p_0380 = (uint32_t)p1->p_0380 + 1;
                                n14 = 1;
                                w2 = q1.hi;
                            }
                            if (n14 != 0)
                            {
                                n15 = p1->p_0380;
                                if ((int32_t)(n15 - 1) >= 20)
                                    p4 = 0;
                                else
                                    p4 = n15 - 1 >= n15 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n15 - 1 << 5) + 256);
                                at<int32_t>(p4 + 16) = 1;
                            }
                        }
                        vu.hset(3, w2);
                        tick(8);
                        n16 = gamecore_sub_0142ED48(p1, fr);
                        w4 = vu.hget(3);
                        n4 = 1;
                        n5 = (int32_t)(n16 != 0);
                        w2 = w4;
                    }
                }
            }
        }
        if (n4 == 0)
        {
            if (n5 == 0)
            {
                n17 = 0;
                goto L_142e6c4;
            }
        }
        else if (n5 == 0)
        {
            p1->i32_0404 = 0;
            goto L_142e8b4;
        }
        tick(8);
        n17 = gamecore_sub_01434550(p1, p1->p_0080, p1->i32_0084, fr);
L_142e6c4:;
        n18 = at<int32_t>(fr);
        if (n17 == 0)
        {
            if (n18 != 0 && n6 == 0)
            {
                q5 = p1->q_0070;
                n29 = p1->p_0080;
                n30 = p1->i32_0084;
                p1->p_0380 = 0;
                p1->i16_011a = 1;
                p1->q_0100 = q5;
                p1->i16_0114 = n29;
                p1->i32_011c = n30;
                p1->i32_0110 = 0;
                p1->i16_0116 = -1;
                p1->i16_0118 = 0;
                p1->i32_0404 = 1;
                n31 = p1->p_0380;
                q6 = p1->q_0000;
                p1->p_0040 = -1;
                p1->p_0380 = n31 + 1;
                p1->q_0050 = q6;
                p1->q_0030 = q6;
                w3 = q6.hi;
                n28 = 1;
                goto L_142e8bc;
            }
            if (n7 != 0)
            {
                n19 = p1->p_0080;
                n20 = p1->i32_0084;
                p1->p_0380 = 0;
                n21 = slot::getPointDataByAreaIdx(p1, n19, n20, fr, xd, nd, 0x142e760u);
                n22 = p1->p_0380;
                if (n21 != 0)
                {
                    if ((uint32_t)n22 >= 19u)
                    {
                        n23 = 0;
                        n24 = n22;
                    }
                    else
                    {
                        p5 = n22 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n22 << 5) + 256);
                        q2 = at<q128>(n21);
                        at<int16_t>(p5 + 26) = 1;
                        at<q128>(p5) = q2;
                        at<int16_t>(p5 + 20) = n19;
                        at<int32_t>(p5 + 28) = n20;
                        at<int16_t>(p5 + 22) = -1;
                        at<int32_t>(p5 + 16) = 0;
                        at<int16_t>(p5 + 24) = 0;
                        n25 = p1->p_0380;
                        p1->p_0380 = n25 + 1;
                        n23 = 1;
                        n24 = n25 + 1;
                        w2 = q2.hi;
                    }
                    if (n23 == 0)
                        n22 = n24;
                    else
                    {
                        if ((int32_t)(n24 - 1) >= 20)
                            p6 = 0;
                        else
                            p6 = n24 - 1 >= n24 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n24 - 1 << 5) + 256);
                        at<int32_t>(p6 + 16) = 1;
                        n22 = p1->p_0380;
                    }
                }
                q3 = p1->q_0000;
                p1->p_0040 = -1;
                p1->q_0050 = q3;
                p1->q_0030 = q3;
                n26 = p1->p_0080;
                n27 = p1->i32_0084;
                if ((uint32_t)n22 < 19u)
                {
                    p7 = n22 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n22 << 5) + 256);
                    q4 = at<q128>((uint32_t)p1 + 112);
                    at<int16_t>(p7 + 26) = 1;
                    at<q128>(p7) = q4;
                    at<int16_t>(p7 + 20) = n26;
                    at<int32_t>(p7 + 28) = n27;
                    at<int16_t>(p7 + 22) = -1;
                    at<int32_t>(p7 + 16) = 0;
                    at<int16_t>(p7 + 24) = 0;
                    p1->p_0380 = (uint32_t)p1->p_0380 + 1;
                    w2 = q4.hi;
                }
                p1->i32_0404 = 1;
                w1 = q3.hi;
                n28 = 1;
                goto L_142e8bc;
            }
        }
        if (n5 != 0)
        {
            q7 = p1->q_0000;
            p1->p_0040 = -1;
            p1->i32_0404 = 1;
            p1->q_0050 = q7;
            p1->q_0030 = q7;
            w2 = q7.hi;
            n28 = 1;
            goto L_142e8bc;
        }
        p1->i32_0404 = 0;
L_142e8b4:;
        p1->p_0380 = 0;
        n28 = 0;
    }
    else
        n28 = p1->i32_0404;
L_142e8bc:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(4, w3);
    return n28;
}

// gamecore_sub_0142E8F0 (0x142e8f0)
float gamecore_sub_0142E8F0(gptr<S1105> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n19{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    uint32_t n4{}, n7{}, p2{}, p3{}, nd{}, p4{}, n24{}, n25{}, n26{}, n27{}, p5{}, p6{}, p7{}, p8{}, p9{};
    uint64_t w1{}, w2{};
    float x2{}, xd{}, x3{};
    q128 q1{};
    n2 = p1->p_0380;
    if (n2 != 0)
    {
        n3 = p1->i32_039c;
        n4 = n2;
    }
    else
    {
        tick(8);
        n5 = gamecore_sub_0142E4E8(p1, fr);
        if (n5 == 0)
            return 0.0f;
        n6 = p1->p_0380;
        if (n6 == 0)
            goto L_142ed1c;
        n3 = p1->i32_039c;
        n4 = n6;
    }
    if (n3 == 0)
    {
        n7 = p1->i32_0400;
        if (n7 != 0)
            n8 = n4;
        else
        {
            p2 = n7 < n4 ? (uint32_t)p1 + 256 : (uint32_t)0;
            if (p2 == 0)
                goto L_142ed1c;
            if (at<int32_t>(p2 + 16) != 0)
            {
                tick(8);
                n9 = gamecore_sub_01434B40(p1, p1, p2, fr);
                if (n9 != 0)
                    goto L_142eb48;
            }
            tick(8);
            n10 = gamecore_sub_01434B10(p1, p1, p2, fr);
            w1 = vu.hget(2);
            if (n10 == 0)
            {
                if ((uint32_t)p1->p_3c50 != 1)
                    n11 = p1->p_041c;
                else if (p1->i32_0384 == 0)
                    n11 = p1->p_041c;
                else
                {
                    tick(8);
                    n12 = gamecore_sub_01434A40(p1, p1, (uint32_t)p1 + 112, fr);
                    w1 = vu.hget(2);
                    if (n12 == 0)
                        goto L_142eb48;
                    n11 = p1->p_041c;
                }
                if (n11 == -1)
                {
                    n8 = p1->p_0380;
                    goto L_142eb5c;
                }
                n13 = at<int16_t>(p2 + 20);
                if (n13 == -1)
                {
                    n8 = p1->p_0380;
                    goto L_142eb5c;
                }
                if (n11 == n13)
                {
                    n8 = p1->p_0380;
                    goto L_142eb5c;
                }
                tick(8);
                n14 = gamecore_sub_0142F4E8(p1, n11, p1->i32_0420, n13, at<int32_t>(p2 + 28), fr);
                if (n14 == 0)
                    goto L_142eb58;
                tick(8);
                n15 = gamecore_sub_01434610(p1, at<int16_t>(p2 + 20), at<int32_t>(p2 + 28));
                n16 = n15 << 1;
                for (;;)
                {
                    tick(32);
                    if (!(n15 != at<int16_t>((n16 + n15 << 3) + 18857160 + 6)))
                    {
                        n19 = 0;
                        break;
                    }
                    p3 = (n16 + n15 << 3) + 18857160;
                    n17 = at<int16_t>(p3 + 8);
                    n18 = at<int16_t>(p3 + 4);
                    vu.hset(2, w1);
                    p4 = slot::getLineDataByAreaIdx(p1, n17, n18, fr, x1, nd, 0x142eac8u);
                    if (p4 != 0)
                    {
                        if ((uint32_t)at<uint16_t>(p4 + 14) < 129u)
                            goto L_142eb1c;
                        if (at<int16_t>(p3 + 8) != at<int16_t>(p2 + 22))
                        {
                            n19 = 1;
                            break;
                        }
                        n20 = at<int16_t>(p3 + 6);
                        if (n20 == at<int16_t>(n20 * 24 + 18857160 + 6))
                        {
                            n19 = 0;
                            break;
                        }
                    }
L_142eb1c:;
                    n15 = at<int16_t>((n16 + n15 << 3) + 18857160 + 6);
                    n16 = n15 << 1;
                }
                if (n19 == 0)
                {
                    n8 = p1->p_0380;
                    goto L_142eb5c;
                }
            }
L_142eb48:;
            tick(8);
            n21 = gamecore_sub_0142E4E8(p1, fr);
            if (n21 == 0)
                return 0.0f;
L_142eb58:;
            n8 = p1->p_0380;
L_142eb5c:;
        }
        if (n8 == 1)
        {
            tick(8);
            n22 = lib::memcmp((uint32_t)p1 + 112, (uint32_t)p1 + 256, 12);
            if (n22 == 0)
            {
                x1 = gamecore_sub_01431738(p1, n1, 0.0f, fr);
                goto L_142eb88;
            }
            n8 = p1->p_0380;
        }
        if (n8 == 0)
            goto L_142ed1c;
        tick(8);
        n23 = lib::memcmp((uint32_t)p1 + 112, (uint32_t)p1 + (n8 << 5) + 224, 12);
        if (n23 == 0)
            n24 = p1->p_3c50;
        else
        {
            tick(8);
            gamecore_sub_0142ED48(p1, fr);
            n24 = p1->p_3c50;
        }
        tick(8);
        x2 = gamecore_sub_0142F060(p1, (int32_t)((n24 ^ 1) == 0), 0.0f, fr);
        n25 = p1->p_3c50;
        if (n25 != 1)
            return x2;
        n26 = p1->i32_03a0;
        if (n26 == 0)
        {
            n27 = p1->p_0380;
            if (n27 < 4u && n27 >= 2u)
            {
                p5 = n26 < n27 ? (uint32_t)p1 + 256 : (uint32_t)0;
                tick(8);
                n28 = getPathColiGroupByType(1);
                tick(8);
                n29 = pathDetectCollision2(p1, fr, p5, n25 >= n27 ? (uint32_t)0 : (uint32_t)p1 + 288, n28, fr);
                w2 = vu.hget(2);
                if (n29 != 0)
                {
                    tick(8);
                    n30 = gamecore_sub_01434B10(p1, p1, fr, fr);
                    w2 = vu.hget(2);
                    if (n30 != 0)
                        goto L_142ecf8;
                    n31 = at<int32_t>(p5 + 28);
                    q1 = at<q128>(fr);
                    p1->i16_0114 = at<int16_t>(p5 + 20);
                    p1->i32_011c = n31;
                    p1->i16_0116 = -1;
                    p1->i16_011a = n25;
                    p1->q_0100 = q1;
                    p1->i32_0110 = 0;
                    p1->i16_0118 = 0;
                    p1->p_0380 = n25;
                    p1->q_0060 = q1;
                    at<q128>((uint32_t)p1 + 112) = q1;
                    n32 = p1->p_00e0;
                    p1->p_0080 = at<int16_t>(p5 + 20);
                    p1->i32_0084 = at<int32_t>(p5 + 28);
                    if (n32 != 0)
                        w2 = q1.hi;
                    else
                    {
                        vu.hset(2, q1.hi);
                        p6 = slot::GetCharacterClass(n1, xd, nd, 0x142ecbcu);
                        n33 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x142ecc8u);
                        tick(8);
                        n34 = _getStopCtrlModeBaseMoveWork(n33 + 15632);
                        if (at<int32_t>(p6 + 1872) == n34 || p1->p_0380 == 0)
                        {
                            w2 = q1.hi;
                            goto L_142ecf8;
                        }
                        p7 = slot::getPassageWork(p1, 0, x3, nd, 0x142ecf0u);
                        at<int16_t>(p7 + 24) = n25;
                        w2 = q1.hi;
                    }
                }
L_142ecf8:;
                vu.hset(2, w2);
                tick(8);
                x2 = gamecore_sub_0142F060(p1, 0, x3, fr);
            }
        }
        tick(8);
        x1 = gamecore_sub_01431738(p1, n1, x2, fr);
        goto L_142ed1c;
    }
    if (n4 < 2u)
        goto L_142ed1c;
    p8 = n4 != 0 ? (uint32_t)p1 + 256 : (uint32_t)0;
    if ((int32_t)(n4 - 1) >= 20)
        p9 = 0;
    else
        p9 = n4 - 1 >= n4 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n4 - 1 << 5) + 256);
    at<uint64_t>(p8) = at<uint64_t>(p9);
    at<uint64_t>(p8 + 8) = at<uint64_t>(p9 + 8);
    at<uint64_t>(p8 + 16) = at<uint64_t>(p9 + 16);
    at<uint64_t>(p8 + 24) = at<uint64_t>(p9 + 24);
    p1->p_0380 = 1;
L_142eb88:;
L_142ed1c:;
    return x1;
}

// gamecore_sub_0142ED48 (0x142ed48)
int32_t gamecore_sub_0142ED48(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 96;
    int32_t n1{}, n2{}, n4{}, n5{}, n8{}, n9{}, n10{}, n11{}, n6{}, n7{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n24{};
    uint32_t n3{}, p2{}, nd{}, p3{}, p4{}, n22{}, p5{}, p6{};
    float xd{};
    q128 q1{}, q2{};
    n1 = p1->p_3c50;
    if (p1->i32_0418 != 0)
        n2 = 1;
    else
    {
        n3 = p1->p_0380;
        p1->i32_0418 = 1;
        if (n3 == 0)
            n2 = 0;
        else
        {
            if (n3 >= 20u)
            {
                n2 = 0;
                vu.hset(3, w1);
                return n2;
            }
            p2 = (uint32_t)p1 + ((n3 << 5) + 240);
            n2 = gamecore_sub_0142F4E8(p1, at<int16_t>(p2 + 4), at<int32_t>(p2 + 12), p1->p_0080, p1->i32_0084, fr);
            if (n2 != 0)
            {
                n4 = p1->p_0080;
                n5 = gamecore_sub_01434610(p1, n4, p1->i32_0084);
                at<int32_t>(fr + 4) = 20 - (uint32_t)p1->p_0380;
                if (!(n5 == at<int16_t>(n5 * 24 + 18857166)))
                {
                    n8 = at<int32_t>(n1 * 152 + 18878812);
                    n9 = 0;
                    n10 = n5 * 3;
                    for (;;)
                    {
                        n11 = at<int16_t>((n10 << 3) + 18857160 + 6);
                        if (n8 < n9 + 1)
                            break;
                        if (!(n11 != at<int16_t>(n11 * 24 + 18857160 + 6)))
                        {
                            n6 = n9 + 1;
                            n7 = p1->p_0080;
                            goto L_142ee78;
                        }
                        n9 += 1;
                        n10 = n11 * 3;
                    }
                    n2 = 0;
                    goto L_142f02c;
                }
                n6 = 0;
                n7 = p1->p_0080;
L_142ee78:;
                at<int32_t>(fr) = n6;
                n12 = p1->i32_0084;
                n13 = gamecore_sub_01434610(p1, n7, n12);
                if (n6 - 1 >= 0)
                {
                    n14 = n6 - 1;
                    n15 = n13 << 1;
                    for (;;)
                    {
                        n16 = n15 + n13;
                        if (n14 < at<int32_t>(fr + 4))
                        {
                            n17 = (uint32_t)p1->p_0380 + n14;
                            n18 = at<int16_t>((n16 << 3) + 18857160 + 8);
                            vu.hset(3, w1);
                            n19 = slot::getPointDataByAreaIdx(p1, n7, n12, fr, xd, nd, 0x142eed4u);
                            if (n19 != 0)
                            {
                                if (n17 >= 20)
                                    n20 = 0;
                                else
                                {
                                    q1 = at<q128>(n19);
                                    p3 = (uint32_t)p1 + (n17 << 5);
                                    at<q128>(p3 + 256) = q1;
                                    at<int16_t>(p3 + 276) = n7;
                                    at<int32_t>(p3 + 284) = n12;
                                    at<int16_t>(p3 + 278) = n18;
                                    at<int16_t>(p3 + 282) = 1;
                                    at<int32_t>(p3 + 272) = 0;
                                    at<int16_t>(p3 + 280) = 0;
                                    n20 = 1;
                                    w1 = q1.hi;
                                }
                                if (n20 != 0)
                                    at<int32_t>((n17 << 5) + (uint32_t)p1 + 272) = 1;
                            }
                        }
                        n13 = at<int16_t>((n16 << 3) + 18857160 + 6);
                        p4 = n13 * 24 + 18857160;
                        if (n14 - 1 < 0)
                            break;
                        n14 -= 1;
                        n15 = n13 << 1;
                        n7 = at<int16_t>(p4 + 2);
                        n12 = at<int16_t>(p4 + 4);
                    }
                }
                if (at<int32_t>(fr) <= 0)
                    n21 = p1->p_0380;
                else
                {
                    n22 = (uint32_t)p1->p_0380 + at<int32_t>(fr);
                    p1->p_0380 = n22;
                    if (n22 >= 20u)
                        p1->p_0380 = 20;
                    n21 = p1->p_0380;
                }
                if ((uint32_t)n21 >= 19u)
                    n2 = 1;
                else
                {
                    n23 = p1->p_0080;
                    p5 = (uint32_t)p1 + ((n21 << 5) + 240);
                    if (n23 != at<int16_t>(p5 + 4))
                        n2 = 1;
                    else
                    {
                        n24 = p1->i32_0084;
                        if (n24 != at<int32_t>(p5 + 12))
                            n2 = 1;
                        else
                        {
                            p6 = n21 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n21 << 5) + 256);
                            q2 = at<q128>((uint32_t)p1 + 112);
                            at<int16_t>(p6 + 26) = 1;
                            at<q128>(p6) = q2;
                            at<int16_t>(p6 + 20) = n23;
                            at<int32_t>(p6 + 28) = n24;
                            at<int16_t>(p6 + 22) = -1;
                            at<int32_t>(p6 + 16) = 0;
                            at<int16_t>(p6 + 24) = 0;
                            p1->p_0380 = (uint32_t)p1->p_0380 + 1;
                            w1 = q2.hi;
                            n2 = 1;
                        }
                    }
                }
            }
            else
                p1->p_0380 = 0;
        }
    }
L_142f02c:;
    vu.hset(3, w1);
    return n2;
}

// gamecore_sub_0142F060 (0x142f060)
float gamecore_sub_0142F060(gptr<S1105> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 96;
    uint32_t n2{}, n5{}, p2{}, p3{}, nd{}, p4{}, p5{}, n9{}, p6{}, p7{}, n12{}, p8{}, n20{}, n21{}, n22{}, p9{}, p10{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    float xd{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{};
    q128 q1{}, q2{}, q3{};
    at<int32_t>(fr) = n1;
    if (p1->i32_0384 == 0)
    {
        vu.hset(2, w1);
        return x1;
    }
    n2 = p1->p_0380;
    if (n2 < 2u)
    {
        vu.hset(2, w1);
        return x1;
    }
    if (at<int16_t>((n2 == 0 ? (uint32_t)0 : (uint32_t)p1 + 256) + 24) == 0)
    {
        n3 = n2;
        n4 = 0;
L_142f0c4:;
        for (;;)
        {
            tick(32);
            n5 = n3;
            for (;;)
            {
                tick(32);
                p2 = n5 != 0 ? (uint32_t)p1 + 256 : (uint32_t)0;
                n6 = at<int16_t>(p2 + 22);
                n7 = at<int32_t>(p2 + 28);
                p3 = (uint32_t)1 < n5 ? (uint32_t)p1 + 288 : (uint32_t)0;
                vu.hset(2, w1);
                p4 = slot::getLineDataByAreaIdx(p1, n6, n7, fr, xd, nd, 0x142f0f8u);
                p5 = slot::getLineDataByAreaIdx(p1, at<int16_t>(p3 + 22), at<int32_t>(p3 + 28), fr, x1, nd, 0x142f10cu);
                n8 = at<int32_t>(fr);
                if (at<int16_t>(p2 + 26) == 0)
                    goto L_142f4b4;
                n9 = p1->p_0380;
                if (n8 == 0)
                    n10 = n9;
                else
                {
                    if (n9 >= 4u)
                    {
                        n10 = n9;
                        goto L_142f194;
                    }
                    p6 = slot::getPointDataByAreaIdx(p1, at<int16_t>(p2 + 20), at<int32_t>(p2 + 28), fr, xd, nd, 0x142f140u);
                    p7 = slot::getPointDataByAreaIdx(p1, at<int16_t>(p3 + 20), at<int32_t>(p3 + 28), fr, x1, nd, 0x142f154u);
                    if (p6 != 0)
                    {
                        if ((uint16_t)(at<uint16_t>(p6 + 30) & 1) == 0)
                        {
                            n10 = p1->p_0380;
                            goto L_142f190;
                        }
                        if (p7 == 0)
                        {
                            vu.hset(2, w1);
                            return x1;
                        }
                        if ((uint16_t)(at<uint16_t>(p7 + 30) & 1) == 0)
                        {
                            vu.hset(2, w1);
                            return x1;
                        }
                    }
                    n10 = p1->p_0380;
                }
L_142f190:;
L_142f194:;
                if (n10 == 2)
                {
                    vu.hset(2, w1);
                    tick(8);
                    n11 = lib::memcmp((uint32_t)p1 + 112, (uint32_t)p1 + 288, 12);
                    w1 = vu.hget(2);
                    if (n11 == 0)
                    {
                        if (p4 == 0)
                            goto L_142f278;
                        if ((uint32_t)at<uint16_t>(p4 + 14) >= 129u)
                            break;
                    }
                }
                if (p4 != 0)
                {
                    n12 = at<uint16_t>(p4 + 14);
                    goto L_142f344;
                }
L_142f278:;
                if (p5 != 0 && (uint32_t)at<uint16_t>(p5 + 14) >= 129u)
                {
                    vu.hset(2, w1);
                    tick(8);
                    n13 = gamecore_sub_014343B8(p1, p2, p3, p5, p1, fr);
                    w1 = vu.hget(2);
                    if (n13 == 0)
                    {
                        vu.hset(2, w1);
                        return x1;
                    }
                    tick(8);
                    n14 = gamecore_sub_01431460(p1, fr);
                    w1 = vu.hget(2);
                    if (n14 == 0)
                    {
                        vu.hset(2, w1);
                        return x1;
                    }
                    n15 = p1->p_0380;
                    if (n15 != 0)
                    {
                        if (n15 - 1 == 0)
                            n15 -= 1;
                        else
                        {
                            p8 = (uint32_t)p1 + 288;
                            n16 = 0;
                            for (;;)
                            {
                                tick(32);
                                w2 = at<uint64_t>(p8);
                                w3 = at<uint64_t>(p8 + 8);
                                w4 = at<uint64_t>(p8 + 16);
                                at<uint64_t>(p8 - 8) = at<uint64_t>(p8 + 24);
                                at<uint64_t>(p8 - 32) = w2;
                                at<uint64_t>(p8 - 24) = w3;
                                at<uint64_t>(p8 - 16) = w4;
                                at<int16_t>(p8 - 8) = 0;
                                n17 = p1->p_0380;
                                if ((uint32_t)(n16 + 1) >= (uint32_t)(n17 - 1))
                                    break;
                                p8 += 32;
                                n16 += 1;
                            }
                            n15 = n17 - 1;
                        }
                        p1->p_0380 = n15;
                    }
                    q1 = p1->q_0000;
                    p1->p_0040 = -1;
                    p1->q_0050 = q1;
                    p1->q_0030 = q1;
                    n5 = n15;
                    w1 = q1.hi;
                    goto L_142f4a8;
                }
                if (p4 == 0)
                    goto L_142f350;
                n12 = at<uint16_t>(p4 + 14);
L_142f344:;
                if (n12 >= 129u)
                    goto L_142f34d;
L_142f350:;
                if (p5 != 0 && (uint32_t)at<uint16_t>(p5 + 14) >= 129u)
                {
                    vu.hset(2, w1);
                    return x1;
                }
                vu.hset(2, w1);
                tick(8);
                n18 = gamecore_sub_01434B10(p1, p1, p3, fr);
                w1 = vu.hget(2);
                if (n18 != 0)
                {
                    tick(8);
                    n19 = gamecore_sub_01434F90(p1, x1);
                    if (n19 == 0)
                        goto L_142f4b4;
                    tick(8);
                    n20 = gamecore_sub_01434B40(p1, p1, (uint32_t)1 < (uint32_t)p1->p_0380 ? (uint32_t)p1 + 288 : (uint32_t)0, fr);
                    w1 = vu.hget(2);
                    if (n20 != 0)
                    {
                        vu.hset(2, w1);
                        return x1;
                    }
                    tick(8);
                    n21 = gamecore_sub_01434B10(p1, p1, n20 < (uint32_t)p1->p_0380 ? (uint32_t)p1 + 256 : (uint32_t)0, fr);
                    w1 = vu.hget(2);
                    if (n21 != 0)
                    {
                        vu.hset(2, w1);
                        return x1;
                    }
                    n22 = p1->p_0380;
                    tick(8);
                    n23 = gamecore_sub_01434B10(p1, n21 < n22 ? (uint32_t)p1 + 256 : (uint32_t)0, (uint32_t)1 < n22 ? (uint32_t)p1 + 288 : (uint32_t)0, fr);
                    w1 = vu.hget(2);
                    if (n23 == 0)
                    {
                        vu.hset(2, w1);
                        return x1;
                    }
                }
                tick(8);
                n24 = gamecore_sub_01431460(p1, fr);
                w1 = vu.hget(2);
                if (n24 == 0)
                {
                    vu.hset(2, w1);
                    return x1;
                }
                n25 = p1->p_0380;
                if (n25 == 0)
                    n5 = n25;
                else
                {
                    if (n25 - 1 == 0)
                        n26 = n25 - 1;
                    else
                    {
                        p9 = (uint32_t)p1 + 288;
                        n27 = 0;
                        for (;;)
                        {
                            tick(32);
                            w5 = at<uint64_t>(p9);
                            w6 = at<uint64_t>(p9 + 8);
                            w7 = at<uint64_t>(p9 + 16);
                            at<uint64_t>(p9 - 8) = at<uint64_t>(p9 + 24);
                            at<uint64_t>(p9 - 32) = w5;
                            at<uint64_t>(p9 - 24) = w6;
                            at<uint64_t>(p9 - 16) = w7;
                            at<int16_t>(p9 - 8) = 0;
                            n28 = p1->p_0380;
                            if ((uint32_t)(n27 + 1) >= (uint32_t)(n28 - 1))
                                break;
                            p9 += 32;
                            n27 += 1;
                        }
                        n26 = n28 - 1;
                    }
                    p1->p_0380 = n26;
                    n5 = n26;
                }
                q2 = p1->q_0000;
                p1->p_0040 = -1;
                p1->q_0050 = q2;
                p1->q_0030 = q2;
                if (n5 >= 2u)
                {
                    n3 = n5;
                    w1 = q2.hi;
                    n4 += 1;
                    goto L_142f0c4;
                }
                if (n4 + 1 >= 4)
                {
                    w1 = q2.hi;
                    vu.hset(2, w1);
                    return x1;
                }
                w1 = q2.hi;
                n4 += 1;
L_142f4a8:;
                if (n5 < 2u)
                    goto L_142f4b4;
            }
            tick(8);
            n29 = gamecore_sub_01434330(p1, p2, p3, p4, p1, fr);
            w1 = vu.hget(2);
            if (n29 == 0)
            {
                vu.hset(2, w1);
                return x1;
            }
            tick(8);
            n30 = gamecore_sub_01431460(p1, fr);
            w1 = vu.hget(2);
            if (n30 == 0)
            {
                vu.hset(2, w1);
                return x1;
            }
            at<int16_t>(p3 + 22) = at<uint16_t>(p2 + 22);
            n31 = p1->p_0380;
            if (n31 != 0)
            {
                if (n31 - 1 == 0)
                    n32 = n31 - 1;
                else
                {
                    p10 = (uint32_t)p1 + 288;
                    n33 = 0;
                    for (;;)
                    {
                        tick(32);
                        w8 = at<uint64_t>(p10);
                        w9 = at<uint64_t>(p10 + 8);
                        w10 = at<uint64_t>(p10 + 16);
                        at<uint64_t>(p10 - 8) = at<uint64_t>(p10 + 24);
                        at<uint64_t>(p10 - 32) = w8;
                        at<uint64_t>(p10 - 24) = w9;
                        at<uint64_t>(p10 - 16) = w10;
                        at<int16_t>(p10 - 8) = 0;
                        n34 = p1->p_0380;
                        if ((uint32_t)(n33 + 1) >= (uint32_t)(n34 - 1))
                            break;
                        p10 += 32;
                        n33 += 1;
                    }
                    n32 = n34 - 1;
                }
                p1->p_0380 = n32;
            }
            q3 = p1->q_0000;
            p1->p_0040 = -1;
            p1->q_0050 = q3;
            p1->q_0030 = q3;
            w1 = q3.hi;
            goto L_142f4b4;
        }
L_142f34d:;
        vu.hset(2, w1);
        return x1;
    }
L_142f4b4:;
    vu.hset(2, w1);
    return x1;
}

// gamecore_sub_0142F4E8 (0x142f4e8)
int32_t gamecore_sub_0142F4E8(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 144;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n30{}, n31{};
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, nd{}, p11{}, p12{}, n27{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{};
    float x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    n5 = p1->p_3c50;
    at<int32_t>(fr + 36) = n3;
    at<int32_t>(fr + 40) = n4;
    p2 = n5 * 152;
    p3 = p2 + 18878664;
    if (n1 < 0)
        n6 = 0;
    else if (n2 < 0 || n3 < 0)
        n6 = 0;
    else
    {
        if (n4 < 0)
        {
            n6 = 0;
            goto L_142f9b8;
        }
        if (at<int32_t>(p2 + 18878812) >= 897)
        {
            n6 = 0;
            goto L_142f9b8;
        }
        n7 = at<int32_t>(p2 + 18878808);
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 4) = 0;
        at<int32_t>(fr + 16) = 0;
        at<int32_t>(fr + 20) = 0;
        if (n7 > 0)
        {
            p4 = p3;
            n8 = 0;
            n9 = 0;
            n10 = 0;
            for (;;)
            {
                p5 = at<int32_t>(p4 + 4);
                if (p5 != 0 && at<int32_t>(p5) != 0)
                {
                    x5 = at<float>(g::a_0146c700);
                    p6 = n8 + 18857160;
                    n11 = 0;
                    for (;;)
                    {
                        at<int16_t>(p6) = n9;
                        at<int16_t>(p6 + 2) = n11;
                        n12 = at<uint16_t>(at<int32_t>(p4) + 28);
                        at<int16_t>(p6 + 6) = -1;
                        at<int16_t>(p6 + 4) = n12;
                        at<float>(p6 + 12) = x5;
                        at<int16_t>(p6 + 10) = 1;
                        if (!((uint32_t)(n11 + 1) < (uint32_t)at<int32_t>(at<int32_t>(p4 + 4))))
                            break;
                        p6 += 24;
                        n9 += 1;
                        n11 += 1;
                        n8 += 24;
                    }
                    n7 = at<int32_t>(p3 + 144);
                    n8 += 24;
                    n9 += 1;
                }
                if (n10 + 1 >= n7)
                    break;
                p4 += 36;
                n10 += 1;
            }
        }
        n13 = gamecore_sub_01434610(p1, n1, n2);
        n14 = gamecore_sub_01434610(p1, at<int32_t>(fr + 36), at<int32_t>(fr + 40));
        at<int32_t>(fr + 44) = n14;
        p7 = at<int32_t>(fr);
        p8 = n13 * 24;
        p9 = p8 + 18857160;
        at<int16_t>(p8 + 18857166) = n13;
        at<int32_t>(p8 + 18857172) = 0;
        if (p7 == 0)
            at<int32_t>(p8 + 18857180) = 0;
        else
        {
            at<int32_t>(p7 + 16) = p9;
            at<int32_t>(p8 + 18857180) = p7;
        }
        at<int32_t>(fr) = p9;
        at<int32_t>(p9 + 16) = 0;
        n15 = at<int32_t>(fr + 44);
        n16 = at<int32_t>(fr + 44) << 1;
        at<int32_t>(fr + 48) = n16;
        at<int32_t>(fr + 4) = at<int32_t>(fr + 4) + 1;
        if (at<int16_t>((n16 + n15 << 3) + 18857166) != -1)
            n6 = 1;
        else
        {
            p10 = at<int32_t>(fr);
            for (;;)
            {
                n17 = at<int16_t>(p10 + 4);
                n18 = at<int16_t>(p10 + 2);
                n19 = at<int16_t>(p10);
                p11 = slot::getPointDataByAreaIdx(p1, n18, n17, fr, xd, nd, 0x142f6f8u);
                n20 = getConnectLineArrayByAreaIdx(p1, n18, n17);
                if (at<int32_t>(p11 + 16) == 0)
                    n21 = at<int16_t>(p11 + 32);
                else
                {
                    n22 = 0;
                    for (;;)
                    {
                        p12 = slot::getLineDataByAreaIdx(p1, at<int16_t>(n20), n17, fr, x6, nd, 0x142f738u);
                        if ((at<uint64_t>(p12 + 8) & 5ull) == 1ull)
                        {
                            n23 = at<uint16_t>(p12);
                            if (n18 != at<int16_t>(p12))
                                n24 = at<int16_t>(p12 + 2);
                            else
                            {
                                if ((at<int32_t>(p12 + 8) & 0x40u) == 0)
                                {
                                    n25 = at<int16_t>(p12 + 2);
                                    goto L_142f7a4;
                                }
                                n24 = at<int16_t>(p12 + 2);
                            }
                            if (n18 != n24)
                            {
                                n25 = -1;
                                x7 = at<float>(p12 + 24);
                                goto L_142f7a8;
                            }
                            if ((at<int32_t>(p12 + 8) & 0x20u) != 0)
                            {
                                n25 = -1;
                                x7 = at<float>(p12 + 24);
                                goto L_142f7a8;
                            }
                            n25 = (int16_t)n23;
L_142f7a4:;
                            x7 = at<float>(p12 + 24);
L_142f7a8:;
                            gamecore_sub_01430248(p1, fr + 16, n19, n25, n17, at<int16_t>(n20), x6, x7);
                        }
                        if (!((uint32_t)(n22 + 1) < (uint32_t)at<int32_t>(p11 + 16)))
                            break;
                        n20 += 2;
                        n22 += 1;
                    }
                    n21 = at<int16_t>(p11 + 32);
                }
                n26 = getConnectPointData(p1, n21, at<int16_t>(p11 + 34), fr + 32);
                if (n26 == 0)
                    n27 = at<int32_t>(fr + 20);
                else
                {
                    x1 = at<float>(p11 + 4);
                    x2 = at<float>(p11 + 8);
                    x3 = at<float>(p11 + 12);
                    x8 = vusub(fin(at<float>(p11)), fin(at<float>(n26)));
                    x9 = vusub(fin(x1), fin(at<float>(n26 + 4)));
                    x10 = vusub(fin(x2), fin(at<float>(n26 + 8)));
                    x4 = vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)));
                    gamecore_sub_01430248(p1, fr + 16, n19, at<int32_t>(fr + 32), at<int16_t>(p11 + 32), -1, 0.0f, vusqrt(x4));
                    n27 = at<int32_t>(fr + 20);
                }
                if ((int32_t)n27 <= 0)
                {
                    n6 = 0;
                    goto L_142f9b4;
                }
                p13 = at<int32_t>(fr + 16);
                x11 = at<float>(p13 + 12);
                if ((uint32_t)1 < n27)
                {
                    p14 = at<int32_t>(p13 + 20);
                    n28 = 1;
                    n29 = p13;
                    for (;;)
                    {
                        x12 = at<float>(p14 + 12);
                        if (fin(x12) < fin(x11))
                        {
                            x11 = x12;
                            n29 = p14;
                        }
                        if ((uint32_t)(n28 + 1) >= n27)
                        {
                            p13 = n29;
                            break;
                        }
                        p14 = at<int32_t>(p14 + 20);
                        n28 += 1;
                    }
                }
                p15 = at<int32_t>(p13 + 16);
                p16 = at<int32_t>(p13 + 20);
                if (p15 == 0)
                {
                    if (p16 == 0)
                        at<int32_t>(fr + 16) = 0;
                    else
                    {
                        p17 = at<int16_t>(p16) * 24 + 18857160;
                        at<int32_t>(p17 + 16) = 0;
                        at<int32_t>(fr + 16) = p17;
                    }
                }
                else if (p16 == 0)
                {
                    n30 = at<int16_t>(p15);
                    at<int32_t>(n30 * 24 + 18857160 + 20) = 0;
                }
                else
                {
                    p18 = at<int16_t>(p16) * 24 + 18857160;
                    p19 = at<int16_t>(p15) * 24 + 18857160;
                    at<int32_t>(p18 + 16) = p19;
                    at<int32_t>(p19 + 20) = p18;
                }
                at<int32_t>(p13 + 16) = 0;
                at<int32_t>(p13 + 20) = 0;
                p20 = at<int32_t>(fr);
                at<int32_t>(fr + 20) = at<int32_t>(fr + 20) - 1;
                if (p20 == 0)
                {
                    at<int32_t>(fr) = p13;
                    at<int32_t>(p13 + 16) = 0;
                    at<int32_t>(at<int32_t>(fr) + 20) = 0;
                }
                else
                {
                    at<int32_t>(p20 + 16) = p13;
                    at<int32_t>(fr) = p13;
                    at<int32_t>(p13 + 16) = 0;
                    at<int32_t>(at<int32_t>(fr) + 20) = p20;
                }
                at<int32_t>(fr + 4) = at<int32_t>(fr + 4) + 1;
                at<int16_t>(p13 + 10) = 0;
                if (at<int16_t>(p13 + 2) != at<int32_t>(fr + 36))
                    p10 = at<int32_t>(fr);
                else
                {
                    if (!(at<int16_t>(p13 + 4) != at<int32_t>(fr + 40)))
                        break;
                    p10 = at<int32_t>(fr);
                }
            }
            n31 = at<int32_t>(fr + 48);
            n6 = (int32_t)(~(uint32_t)at<int16_t>((n31 + at<int32_t>(fr + 44) << 3) + 18857166) != 0);
        }
    }
L_142f9b4:;
L_142f9b8:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    return n6;
}

// updatePathInfo (0x142f9e8)
void updatePathInfo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x142fa14u);
    g::i32_01201328 = n7;
    if (n7 == 0)
        g::i32_0120132c = 0;
    else
    {
        const int32_t n8 = slot::GetCharacterClass(n7, xd, nd, 0x142fa30u);
        g::i32_0120132c = n8;
    }
    int32_t n9 = 0;
    int32_t n10 = 0;
    for (;;)
    {
        tick(32);
        at<int32_t>(n9 + 18878664 + 144) = 0;
        at<int32_t>(n9 + 18878664 + 148) = 0;
        int32_t n11{};
        int32_t n12 = slot::isysGroupForFirst((n10 << 2) + g::a_0146593c, 0, n11, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x142fa74u);
        int32_t n13{};
        if (n12 == 0)
            n13 = 0;
        else
        {
            int32_t n14 = at<int32_t>(n9 + 18878664 + 144);
            for (;;)
            {
                tick(32);
                const uint32_t p1 = at<int32_t>(n12);
                const uint32_t p2 = n9 + 18878664 + n14 * 36;
                at<int32_t>(p2) = at<int32_t>(p1 + 56);
                const uint32_t p3 = at<int32_t>(p1 + 60);
                at<int32_t>(p2 + 4) = p3;
                at<int32_t>(p2 + 8) = at<int32_t>(p1 + 64);
                at<int32_t>(p2 + 12) = at<int32_t>(p1 + 68);
                at<int32_t>(p2 + 16) = at<int32_t>(p1 + 72);
                at<int32_t>(p2 + 20) = at<int32_t>(p1 + 76);
                at<int32_t>(p2 + 24) = at<int32_t>(p1 + 80);
                at<int32_t>(p2 + 28) = at<int32_t>(p1 + 84);
                at<int32_t>(p2 + 32) = at<int32_t>(p1 + 88);
                if (p3 != 0)
                    at<int32_t>(n9 + 18878664 + 148) = at<int32_t>(n9 + 18878664 + 148) + at<int32_t>(p3);
                at<int32_t>(n9 + 18878664 + 144) = at<int32_t>(n9 + 18878664 + 144) + 1;
                const int32_t n15 = slot::isysGroupForNext(n12, xd, nd, 0x142fb10u);
                if (n15 == 0)
                {
                    n13 = p1;
                    n12 = n15;
                    break;
                }
                n12 = n15;
                n14 = at<int32_t>(n9 + 18878664 + 144);
            }
        }
        if (n13 == 0)
            n11 = n12;
        else
            slot::isysGroupForExit(n13, 0, n12, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x142fb2cu);
        if (n10 + 1 >= 4)
            return;
        n9 += 152;
        n10 += 1;
    }
}

// gamecore_sub_0142FB60 (0x142fb60)
void gamecore_sub_0142FB60(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    p1->i32_0408 = 0;
    p1->p_0380 = 0;
    at<int32_t>(fr) = -1;
    at<int32_t>(fr + 4) = -1;
    tick(8);
    const int32_t n1 = getNearPoint(p1, 1, fr, fr + 4, (uint32_t)p1 + 1076, p1, 0, 0, fr);
    if (n1 == 0)
    {
        p1->i32_0084 = -1;
        p1->i32_040c = 0;
        p1->p_0080 = -1;
        return;
    }
    const int32_t n2 = at<int32_t>(fr);
    const int32_t n3 = at<int32_t>(fr + 4);
    p1->p_0088 = n2;
    p1->i32_008c = n3;
    p1->i32_040c = 1;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::getPointDataByAreaIdx(p1, n2, n3, fr, xd, nd, 0x142fbf4u);
    q128 q1 = at<q128>(n4);
    p1->q_0060 = q1;
    p1->q_0070 = q1;
    vu.hset(3, q1.hi);
    slot::execPointListSort(p1, (uint32_t)p1 + 8248, (uint32_t)p1 + 112, fr, xd, nd, 0x142fc10u);
    tick(8);
    const int32_t n5 = getNearPoint(p1, 0, (uint32_t)p1 + 128, (uint32_t)p1 + 132, (uint32_t)p1 + 8248, (uint32_t)p1 + 112, (int32_t)(p1->i32_039c == 0), 1, fr);
    if (n5 != 0)
        return;
    const int32_t n6 = at<int32_t>(fr + 4);
    p1->p_0080 = at<int32_t>(fr);
    p1->i32_0084 = n6;
}

// widePathCollisionDirect (0x142fc88)
int32_t widePathCollisionDirect(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 336;
    float x6{}, xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    x6 = fin(x1);
    n4 = p1->p_3c50;
    at<int32_t>(fr + 192) = n3;
    tick(8);
    n5 = getPathColiGroupByType(n4);
    if (n5 != 0)
    {
        tick(8);
        n6 = getPathColiGroupByType(p1->p_3c50);
        tick(8);
        n7 = gamecore_sub_01434CF8(p1);
        n8 = at<int32_t>(fr + 192);
        at<int32_t>(fr) = g::a_014336a0;
        at<int32_t>(fr + 8) = 0;
        n9 = slot::ClipCollisionDirectCallBackDoubleSide(fr + 16, p2, p3, n6, n8, n7, 0, 0, fr, xd, nd, 0x142fd38u);
        x2 = vu.get(21);
        x3 = vu.get(22);
        x4 = vu.get(23);
        x5 = vu.get(31);
        if (n9 != 0)
            n5 = 1;
        else if (0.0f >= x6)
            n5 = 0;
        else
        {
            if (n1 <= 0)
            {
                n5 = 0;
                goto L_1430018;
            }
            n10 = p1->p_3c50;
            at<int32_t>(fr + 196) = (n1 << 1) + 1;
            tick(8);
            n11 = getPathColiGroupByType(n10);
            at<int32_t>(fr + 204) = g::a_014336a0;
            at<int32_t>(fr + 200) = n11;
            at<int32_t>(fr + 208) = 0;
            at<int32_t>(fr + 212) = 0;
            x7 = p3->f32_0004;
            x8 = p3->f32_0008;
            x9 = p3->f32_000c;
            x10 = p2->f32_0004;
            x11 = p2->f32_0008;
            x12 = p2->f32_000c;
            at<float>(fr + 96) = vusub(fin(p3->f32_0000), fin(p2->f32_0000));
            at<float>(fr + 100) = vusub(fin(x7), fin(x10));
            at<float>(fr + 104) = vusub(fin(x8), fin(x11));
            at<float>(fr + 108) = vusub(fin(x9), fin(x12));
            x13 = fin(at<float>(fr + 96));
            x14 = fin(at<float>(fr + 100));
            x15 = fin(at<float>(fr + 104));
            x16 = at<float>(fr + 108);
            x17 = vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15)));
            x18 = vursqrt(1.0f, x17);
            at<float>(fr + 96) = vumul(x13, x18);
            at<float>(fr + 100) = vumul(x14, x18);
            at<float>(fr + 104) = vumul(x15, x18);
            at<float>(fr + 108) = x16;
            at<float>(fr + 108) = 1.0f;
            x19 = fin(at<float>(fr + 96));
            x20 = fin(at<float>(fr + 100));
            x21 = fin(at<float>(fr + 104));
            x22 = fin(g::f32_001e0fb0);
            x23 = fin(g::f32_001e0fb4);
            x24 = fin(g::f32_001e0fb8);
            at<float>(fr + 96) = vusub(vumul(x20, x24), vumul(x23, x21));
            at<float>(fr + 100) = vusub(vumul(x21, x22), vumul(x24, x19));
            at<float>(fr + 104) = vusub(vumul(x19, x23), vumul(x22, x20));
            at<float>(fr + 108) = vusub(x17, x17);
            x25 = fin(at<float>(fr + 96));
            x26 = fin(at<float>(fr + 100));
            x27 = fin(at<float>(fr + 104));
            x28 = at<float>(fr + 108);
            x5 = vuadd(vuadd(vumul(1.0f, vumul(x25, x25)), vumul(1.0f, vumul(x26, x26))), vumul(1.0f, vumul(x27, x27)));
            x29 = vursqrt(1.0f, x5);
            at<float>(fr + 96) = vumul(x25, x29);
            at<float>(fr + 100) = vumul(x26, x29);
            at<float>(fr + 104) = vumul(x27, x29);
            at<float>(fr + 108) = x28;
            x30 = fin(-x1);
            at<float>(fr + 108) = 0.0f;
            x31 = at<float>(fr + 100);
            x32 = at<float>(fr + 104);
            x33 = at<float>(fr + 108);
            at<float>(fr + 144) = vumul(fin(at<float>(fr + 96)), x30);
            at<float>(fr + 148) = vumul(fin(x31), x30);
            at<float>(fr + 152) = vumul(fin(x32), x30);
            at<float>(fr + 156) = x33;
            x34 = p2->f32_0004;
            x35 = p2->f32_0008;
            x36 = p2->f32_000c;
            x37 = at<float>(fr + 148);
            x38 = at<float>(fr + 152);
            at<float>(fr + 112) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 144)));
            at<float>(fr + 116) = vuadd(fin(x34), fin(x37));
            at<float>(fr + 120) = vuadd(fin(x35), fin(x38));
            at<float>(fr + 124) = x36;
            x39 = p3->f32_0004;
            x40 = p3->f32_0008;
            x41 = p3->f32_000c;
            x42 = at<float>(fr + 148);
            x43 = at<float>(fr + 152);
            at<float>(fr + 128) = vuadd(fin(p3->f32_0000), fin(at<float>(fr + 144)));
            at<float>(fr + 132) = vuadd(fin(x39), fin(x42));
            at<float>(fr + 136) = vuadd(fin(x40), fin(x43));
            at<float>(fr + 140) = x41;
            x44 = fdiv(x6, (float)n1);
            x4 = at<float>(fr + 108);
            x2 = vumul(fin(at<float>(fr + 100)), x44);
            x3 = vumul(fin(at<float>(fr + 104)), x44);
            at<float>(fr + 96) = vumul(fin(at<float>(fr + 96)), x44);
            at<float>(fr + 100) = x2;
            at<float>(fr + 104) = x3;
            at<float>(fr + 108) = x4;
            if (n2 == 0)
                n12 = at<int32_t>(fr + 196);
            else
            {
                tick(8);
                n13 = getColiGroupByUserPathWork(p1);
                at<int32_t>(fr + 200) = n13;
                at<int32_t>(fr + 204) = p1->i32_3c54;
                n12 = at<int32_t>(fr + 196);
            }
            if (n12 > 0)
            {
                n14 = 0;
                x45 = 0.0f;
                for (;;)
                {
                    tick(32);
                    if (n14 == n1)
                        n15 = at<int32_t>(fr + 196);
                    else
                    {
                        x46 = (float)n14;
                        p4 = fr + 96;
                        x47 = at<float>(p4 + 4);
                        x48 = at<float>(p4 + 8);
                        x49 = at<float>(p4 + 12);
                        p5 = fr + 144;
                        at<float>(p5) = vumul(fin(at<float>(p4)), x46);
                        at<float>(p5 + 4) = vumul(fin(x47), x46);
                        at<float>(p5 + 8) = vumul(fin(x48), x46);
                        at<float>(p5 + 12) = x49;
                        x50 = at<float>(fr + 116);
                        x51 = at<float>(fr + 120);
                        x52 = at<float>(fr + 124);
                        p6 = fr + 144;
                        x53 = at<float>(p6 + 4);
                        x54 = at<float>(p6 + 8);
                        at<float>(fr + 160) = vuadd(fin(at<float>(fr + 112)), fin(at<float>(p6)));
                        at<float>(fr + 164) = vuadd(fin(x50), fin(x53));
                        at<float>(fr + 168) = vuadd(fin(x51), fin(x54));
                        at<float>(fr + 172) = x52;
                        p7 = fr + 128;
                        x55 = at<float>(p7 + 12);
                        p8 = fr + 144;
                        x56 = vuadd(fin(at<float>(p7 + 4)), fin(at<float>(p8 + 4)));
                        x57 = vuadd(fin(at<float>(p7 + 8)), fin(at<float>(p8 + 8)));
                        p9 = fr + 176;
                        at<float>(p9) = vuadd(fin(at<float>(p7)), fin(at<float>(p8)));
                        at<float>(p9 + 4) = x56;
                        at<float>(p9 + 8) = x57;
                        at<float>(p9 + 12) = x55;
                        at<float>(fr + 172) = 1.0f;
                        at<float>(fr + 188) = 1.0f;
                        tick(8);
                        n16 = gamecore_sub_01434CF8(p1);
                        n17 = at<int32_t>(fr + 200);
                        n18 = at<int32_t>(fr + 192);
                        at<int32_t>(fr) = at<int32_t>(fr + 204);
                        at<int32_t>(fr + 8) = 0;
                        vu.set(21, x56);
                        vu.set(22, x57);
                        vu.set(23, x55);
                        vu.set(31, x5);
                        n19 = slot::ClipCollisionDirectCallBackDoubleSide(fr + 16, fr + 160, fr + 176, n17, n18, n16, 0, 0, fr, xd, nd, 0x142ff44u);
                        x2 = vu.get(21);
                        x3 = vu.get(22);
                        x4 = vu.get(23);
                        x5 = vu.get(31);
                        if (n19 != 0)
                        {
                            if (n14 >= n1)
                                break;
                            at<int32_t>(fr + 212) = 1;
                            x2 = at<float>(fr + 164);
                            x3 = at<float>(fr + 168);
                            p10 = fr + 80;
                            x58 = vusub(fin(at<float>(fr + 160)), fin(at<float>(p10)));
                            x59 = vusub(fin(x2), fin(at<float>(p10 + 4)));
                            x60 = vusub(fin(x3), fin(at<float>(p10 + 8)));
                            x5 = vuadd(vuadd(vumul(1.0f, vumul(x58, x58)), vumul(1.0f, vumul(x59, x59))), vumul(1.0f, vumul(x60, x60)));
                            n14 = n1;
                            x45 = vusqrt(x5);
                            x4 = at<float>(fr + 172);
                        }
                        n15 = at<int32_t>(fr + 196);
                    }
                    if (n14 + 1 >= n15)
                        goto L_142ffdc;
                    n14 += 1;
                }
                at<int32_t>(fr + 208) = 1;
                x2 = at<float>(fr + 164);
                x3 = at<float>(fr + 168);
                p11 = fr + 80;
                x61 = vusub(fin(at<float>(fr + 160)), fin(at<float>(p11)));
                x62 = vusub(fin(x2), fin(at<float>(p11 + 4)));
                x63 = vusub(fin(x3), fin(at<float>(p11 + 8)));
                x5 = vuadd(vuadd(vumul(1.0f, vumul(x61, x61)), vumul(1.0f, vumul(x62, x62))), vumul(1.0f, vumul(x63, x63)));
                n20 = at<int32_t>(fr + 208);
                x64 = vusqrt(x5);
                x4 = at<float>(fr + 172);
                goto L_142ffe0;
            }
            x45 = 0.0f;
L_142ffdc:;
            n20 = at<int32_t>(fr + 208);
            x64 = 0.0f;
L_142ffe0:;
            n21 = at<int32_t>(fr + 212);
            if (n20 == 0)
                n5 = n21 != 0 ? 3 : 0;
            else if (n21 == 0)
                n5 = 2;
            else
                n5 = x64 >= x45 ? 5 : 4;
        }
    }
L_1430018:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    return n5;
}

// gamecore_sub_01430058 (0x1430058)
int32_t gamecore_sub_01430058(gptr<S1105> p1)
{
    uint32_t n1{}, p2{}, p3{}, p4{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n1 = p1->p_0380;
    if (n1 != 0)
    {
        n2 = 0;
        n3 = p1;
        for (;;)
        {
            if (n2 >= 20)
                p2 = 0;
            else
                p2 = (uint32_t)n2 >= n1 ? uint32_t(0) : uint32_t(n3 + 256);
            n4 = at<int32_t>(p2 + 28);
            if (n4 >= 0)
            {
                p3 = (uint32_t)p1->p_3c50 * 152 + 18878664;
                n5 = at<int32_t>(p3 + 144);
                if (n5 > 0)
                {
                    n6 = p3;
                    n7 = 0;
                    n8 = p3;
                    while (n4 != at<int32_t>(at<int32_t>(n6) + 28))
                    {
                        if (n7 + 1 >= n5)
                            goto L_1430104;
                        n6 += 36;
                        n7 += 1;
                        n8 += 36;
                    }
                    goto L_1430108;
                }
L_1430104:;
                n8 = 0;
L_1430108:;
                if (n8 == 0)
                    return 0;
            }
            if ((uint32_t)(n2 + 1) >= n1)
                break;
            n2 += 1;
            n3 += 32;
        }
    }
    n9 = p1->i32_0420;
    if (n9 < 0)
        n10 = p1->i32_0084;
    else
    {
        p4 = (uint32_t)p1->p_3c50 * 152;
        n11 = p4 + 18878664;
        n12 = at<int32_t>(p4 + 18878808);
        if (n12 > 0)
        {
            n13 = n11;
            n14 = 0;
            while (n9 != at<int32_t>(at<int32_t>(n11) + 28))
            {
                if (n14 + 1 >= n12)
                    goto L_1430194;
                n11 += 36;
                n13 += 36;
                n14 += 1;
            }
            goto L_1430198;
        }
L_1430194:;
        n13 = 0;
L_1430198:;
        if (n13 == 0)
            return 0;
        n10 = p1->i32_0084;
    }
    if (n10 < 0)
        return 1;
    p5 = (uint32_t)p1->p_3c50 * 152;
    n15 = p5 + 18878664;
    n16 = at<int32_t>(p5 + 18878808);
    if (n16 > 0)
    {
        n17 = 0;
        n18 = n15;
        while (n10 != at<int32_t>(at<int32_t>(n15) + 28))
        {
            if (n17 + 1 >= n16)
                goto L_1430234;
            n15 += 36;
            n17 += 1;
            n18 += 36;
        }
        goto L_1430238;
    }
L_1430234:;
    n18 = 0;
L_1430238:;
    if (n18 == 0)
        return 0;
    return 1;
}

// gamecore_sub_01430248 (0x1430248)
float gamecore_sub_01430248(gptr<S1105> p1, gptr<S9017> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2)
{
    float x3{}, x4{}, x5{}, x6{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    int32_t n5{}, n6{}, n7{}, n8{};
    gptr<S10054> p9{};
    x3 = fin(x2);
    p3 = (uint32_t)p1->p_3c50 * 152;
    if (n2 >= 0)
    {
        if (n3 < 0)
        {
            n5 = -1;
            goto L_14302d4;
        }
        n6 = at<int32_t>(p3 + 18878808);
        if (0 >= n6)
        {
            n5 = -1;
            goto L_14302d4;
        }
        p4 = at<int32_t>(p3 + 18878664);
        n7 = 0;
        p5 = p3 + 18878664;
        n8 = 0;
        for (;;)
        {
            if (n3 == at<int32_t>(p4 + 28))
            {
                n5 = n7 + n2;
                goto L_14302d4;
            }
            p6 = at<int32_t>(p5 + 4);
            if (p6 != 0)
                n7 = n7 + at<int32_t>(p6);
            if (n8 + 1 >= n6)
                break;
            p4 = at<int32_t>(p5 + 36);
            p5 += 36;
            n8 += 1;
        }
    }
    n5 = -1;
L_14302d4:;
    if (n5 == -1)
        return x1;
    p7 = n5 * 24 + 18857160;
    if (at<int16_t>(p7 + 10) == 0)
        return x1;
    if (at<int16_t>(p7 + 6) != -1)
    {
        p8 = n1 * 24 + 18857160;
        x1 = at<float>(p8 + 12);
        x4 = fin(x1) + x3;
        if (at<int16_t>(p8 + 6) == n5)
            return x1;
        x1 = at<float>(p7 + 12);
        if (x4 >= fin(x1))
            return x1;
        at<int16_t>(p7 + 8) = n4;
        at<int16_t>(p7 + 6) = n1;
        at<float>(p7 + 12) = x4;
        return x1;
    }
    at<int16_t>(p7 + 6) = n1;
    x5 = at<float>(n1 * 24 + 18857160 + 12);
    at<int16_t>(p7 + 8) = n4;
    x6 = fin(x5) + x3;
    at<float>(p7 + 12) = x6;
    p9 = p2->p_0000;
    if (p9 == 0)
    {
        p2->p_0000 = p7;
        at<int32_t>(p7 + 16) = 0;
        p2->p_0000->i32_0014 = 0;
        p2->i32_0004 = p2->i32_0004 + 1;
        return x6;
    }
    p9->i32_0010 = p7;
    p2->p_0000 = p7;
    at<int32_t>(p7 + 16) = 0;
    p2->p_0000->i32_0014 = p9;
    p2->i32_0004 = p2->i32_0004 + 1;
    return x6;
}

// getNearPointPosUserPathWork (0x14303a8)
int32_t getNearPointPosUserPathWork(gptr<S9018> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 144;
    int32_t n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n31{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{};
    uint32_t p2{}, n7{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, n30{}, p11{}, n32{}, p12{}, n33{}, p13{}, p14{}, p15{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    q128 q1{};
    n5 = p1->i32_3c50;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 8) = n3;
    at<int32_t>(fr + 12) = n4;
    p2 = n5 * 152;
    at<int32_t>(fr + 20) = -1;
    at<int32_t>(fr + 24) = -1;
    at<int32_t>(fr + 16) = p2 + 18878664;
    at<int32_t>(fr + 28) = 0;
    n6 = at<int32_t>(p2 + 18878808);
    x2 = g::f32_0146c704;
    if (n6 > 0)
    {
        at<int32_t>(fr + 36) = 0;
        at<int32_t>(fr + 32) = p2 + 18878668;
        n7 = at<int32_t>(fr + 36);
        for (;;)
        {
            p3 = at<int32_t>(at<int32_t>(fr + 32) + n7);
            n8 = at<int32_t>(at<int32_t>(at<int32_t>(fr + 16) + n7) + 28);
            if (p3 != 0 && at<int32_t>(p3) != 0)
            {
                n9 = p1->i32_3c50;
                n10 = 0;
                for (;;)
                {
                    p4 = n9 * 152;
                    n11 = p4 + 18878664;
                    n12 = at<int32_t>(p4 + 18878808);
                    if (n12 > 0)
                    {
                        n13 = n11;
                        n14 = 0;
                        while (n8 != at<int32_t>(at<int32_t>(n11) + 28))
                        {
                            if (n14 + 1 >= n12)
                                goto L_14304d4;
                            n11 += 36;
                            n13 += 36;
                            n14 += 1;
                        }
                        p5 = n13;
                        goto L_14304d8;
                    }
L_14304d4:;
                    p5 = 0;
L_14304d8:;
                    if (p5 == 0)
                        p6 = 0;
                    else
                    {
                        n15 = at<int32_t>(p5 + 4);
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        n16 = getPointData(n15, n10);
                        p6 = n16;
                    }
                    if ((at<int32_t>(fr + 8) & at<int32_t>(p6 + 24)) != 0)
                    {
                        p7 = p1->i32_3c50 * 152;
                        n17 = p7 + 18878664;
                        n18 = at<int32_t>(p7 + 18878808);
                        if (n18 > 0)
                        {
                            n19 = 0;
                            n20 = n17;
                            while (n8 != at<int32_t>(at<int32_t>(n17) + 28))
                            {
                                if (n19 + 1 >= n18)
                                    goto L_143057c;
                                n17 += 36;
                                n19 += 1;
                                n20 += 36;
                            }
                            p8 = n20;
                            goto L_1430580;
                        }
L_143057c:;
                        p8 = 0;
L_1430580:;
                        if (p8 == 0)
                            n21 = 0;
                        else
                        {
                            n22 = at<int32_t>(p8 + 4);
                            vu.hset(2, w1);
                            vu.hset(3, w2);
                            n21 = getConnectLineArray(n22, n10);
                        }
                        if (at<int32_t>(p6 + 16) == 0)
                            n23 = 0;
                        else
                        {
                            n24 = 0;
                            for (;;)
                            {
                                p9 = p1->i32_3c50 * 152 + 18878664;
                                n25 = at<int32_t>(p9 + 144);
                                n26 = at<uint16_t>(n21);
                                if (n25 > 0)
                                {
                                    n27 = p9;
                                    n28 = p9;
                                    n29 = 0;
                                    while (n8 != at<int32_t>(at<int32_t>(n27) + 28))
                                    {
                                        if (n29 + 1 >= n25)
                                            goto L_143060c;
                                        n27 += 36;
                                        n28 += 36;
                                        n29 += 1;
                                    }
                                    p10 = n28;
                                    goto L_1430610;
                                }
L_143060c:;
                                p10 = 0;
L_1430610:;
                                if (p10 == 0)
                                    n30 = at<int32_t>(0x8u);
                                else
                                {
                                    n31 = at<int32_t>(p10 + 8);
                                    vu.hset(2, w1);
                                    vu.hset(3, w2);
                                    p11 = getLineData(n31, n26);
                                    n30 = at<int32_t>(p11 + 8);
                                }
                                if ((n30 & 4) != 0)
                                    n32 = at<int32_t>(p6 + 16);
                                else
                                {
                                    if ((at<int32_t>(fr + 8) & n30) != 0)
                                        break;
                                    n32 = at<int32_t>(p6 + 16);
                                }
                                if ((uint32_t)(n24 + 1) >= n32)
                                {
                                    n23 = 0;
                                    goto L_1430664;
                                }
                                n21 += 2;
                                n24 += 1;
                            }
                            n23 = 1;
                        }
L_1430664:;
                        p12 = at<int32_t>(fr + 4);
                        if (n23 != 0)
                        {
                            x3 = vusub(fin(at<float>(p6)), fin(at<float>(p12)));
                            x4 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p12 + 4)));
                            x5 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p12 + 8)));
                            x1 = vusub(fin(at<float>(p6 + 12)), fin(at<float>(p12 + 12)));
                            x6 = vumul(x4, x4);
                            x7 = vumul(x5, x5);
                            w1 = (uint64_t)(uint32_t)asint(x7) | sx64(asint(x1)) << 32;
                            x8 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, x3), x6), x7)) | 0));
                            if (fin(x8) >= fin(x2))
                            {
                                n33 = at<int32_t>(p3);
                                goto L_14306c4;
                            }
                            n34 = at<int32_t>(fr + 12);
                            if (n34 == -1)
                                at<int32_t>(fr + 20) = n10;
                            else
                            {
                                if (at<int16_t>(p6 + 28) != n34)
                                {
                                    n33 = at<int32_t>(p3);
                                    goto L_14306c4;
                                }
                                at<int32_t>(fr + 20) = n10;
                            }
                            at<int32_t>(fr + 24) = n8;
                            x2 = x8;
                        }
                    }
                    n33 = at<int32_t>(p3);
L_14306c4:;
                    if ((uint32_t)(n10 + 1) >= n33)
                        break;
                    n9 = p1->i32_3c50;
                    n10 += 1;
                }
                n6 = at<int32_t>(at<int32_t>(fr + 16) + 144);
            }
            n35 = at<int32_t>(fr + 28);
            n36 = at<int32_t>(fr + 36);
            at<int32_t>(fr + 28) = n35 + 1;
            at<int32_t>(fr + 36) = n36 + 36;
            if (n35 + 1 >= n6)
                break;
            n7 = at<int32_t>(fr + 36);
        }
    }
    if (at<int32_t>(fr + 20) != -1)
    {
        p13 = p1->i32_3c50 * 152;
        n37 = p13 + 18878664;
        n38 = at<int32_t>(p13 + 18878808);
        if (n38 > 0)
        {
            n39 = n37;
            n40 = 0;
            while (at<int32_t>(fr + 24) != at<int32_t>(at<int32_t>(n37) + 28))
            {
                if (n40 + 1 >= n38)
                    goto L_1430770;
                n37 += 36;
                n39 += 36;
                n40 += 1;
            }
            p14 = n39;
            goto L_1430774;
        }
L_1430770:;
        p14 = 0;
L_1430774:;
        if (p14 == 0)
            n41 = 0;
        else
        {
            n42 = at<int32_t>(p14 + 4);
            n43 = at<int32_t>(fr + 20);
            vu.hset(2, w1);
            n41 = getPointData(n42, n43);
        }
        p15 = at<int32_t>(fr);
        if (n41 != 0)
        {
            q1 = at<q128>(n41);
            at<q128>(p15) = q1;
            w2 = q1.hi;
            n44 = 1;
            goto L_14307b4;
        }
    }
    n44 = 0;
L_14307b4:;
    vu.set(31, x1);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n44;
}

// getDeadPosAndQuaternion (0x14310a8)
int32_t getDeadPosAndQuaternion(int32_t n1, gptr<S1105> p1, int32_t n2, gptr<S9021> p2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 224;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{};
    x2 = fin(x1);
    x3 = g::f32_0146c708;
    n4 = p1->p_3c50;
    at<int32_t>(fr + 80) = n2;
    at<int32_t>(fr + 84) = n3;
    at<int32_t>(fr + 92) = 0;
    at<int32_t>(fr + 96) = 2;
    at<int32_t>(fr + 88) = n4 * 152 + 18878664;
    p3 = slot::GetLayoutClass(n1, fr, x4, nd, 0x1431134u);
    n5 = at<int32_t>(at<int32_t>(fr + 88) + 144);
    for (;;)
    {
        tick(32);
        if (n5 > 0)
        {
            p4 = at<int32_t>(fr + 88);
            n6 = 0;
            for (;;)
            {
                tick(32);
                p5 = at<int32_t>(p4 + 28);
                if (p5 != 0 && at<int32_t>(p5) != 0)
                {
                    n7 = 0;
                    n8 = p5;
                    for (;;)
                    {
                        tick(32);
                        vu.hset(2, w1);
                        tick(8);
                        p6 = getDeadPointData(n8, n7);
                        p7 = at<int32_t>(p3 + 308);
                        x5 = vusub(fin(at<float>(p7)), fin(at<float>(p6)));
                        x6 = vusub(fin(at<float>(p7 + 4)), fin(at<float>(p6 + 4)));
                        x7 = vusub(fin(at<float>(p7 + 8)), fin(at<float>(p6 + 8)));
                        x8 = vumul(x6, x6);
                        x9 = vumul(x7, x7);
                        w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(vusub(fin(at<float>(p7 + 12)), fin(at<float>(p6 + 12))))) << 32;
                        x10 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0));
                        x11 = fin(x10);
                        if (x11 < fin(x3))
                        {
                            x4 = x2 * x2;
                            if (x11 >= x4)
                            {
                                n8 = at<int32_t>(p4 + 28);
                                goto L_1431228;
                            }
                            if (at<int32_t>(fr + 84) != at<int16_t>(p6 + 24))
                            {
                                n8 = at<int32_t>(p4 + 28);
                                goto L_1431228;
                            }
                            if (at<int32_t>(fr + 96) == 2)
                            {
                                n9 = p1->p_3c50;
                                vu.hset(2, w1);
                                tick(8);
                                n10 = getPathColiGroupByType(n9);
                                tick(8);
                                n11 = gamecore_sub_01434CF8(p1);
                                tick(8);
                                n12 = gamecore_sub_01434AE0(fr, at<int32_t>(p3 + 308), p6, n10, n11, g::a_014336a0, fr);
                                w1 = vu.hget(2);
                                if (n12 != 0)
                                {
                                    n13 = 0;
                                    goto L_1431214;
                                }
                            }
                            n13 = 1;
L_1431214:;
                            if (n13 == 0)
                            {
                                n8 = at<int32_t>(p4 + 28);
                                goto L_1431228;
                            }
                            at<int32_t>(fr + 92) = p6;
                            x3 = x10;
                        }
                        n8 = at<int32_t>(p4 + 28);
L_1431228:;
                        p8 = at<int32_t>(fr + 88);
                        if (!((uint32_t)(n7 + 1) < (uint32_t)at<int32_t>(n8)))
                            break;
                        n7 += 1;
                    }
                    n5 = at<int32_t>(p8 + 144);
                }
                if (n6 + 1 >= n5)
                    break;
                p4 += 36;
                n6 += 1;
            }
        }
        p9 = at<int32_t>(fr + 92);
        if (p9 != 0)
            break;
        n14 = at<int32_t>(fr + 96);
        at<int32_t>(fr + 96) = n14 - 1;
        if (n14 - 1 <= 0)
        {
            n15 = 0;
            vu.hset(2, w1);
            r_f0 = x4;
            return n15;
        }
    }
    at<q128>(at<int32_t>(fr + 80)) = at<q128>(p9);
    q1 = at<q128>(at<int32_t>(p3 + 316));
    p2->q_0000 = q1;
    p10 = at<int32_t>(p3 + 316);
    x12 = fin(at<float>(p10));
    x13 = fin(at<float>(p10 + 4));
    x14 = fin(at<float>(p10 + 8));
    x15 = fin(at<float>(p10 + 12));
    x16 = vuadd(1.0f, 1.0f);
    p11 = fr;
    at<float>(p11) = vumul(vusub(vumul(x14, x12), vumul(x15, x13)), x16);
    at<float>(p11 + 4) = vumul(vuadd(vumul(x14, x13), vumul(x12, x15)), x16);
    at<float>(p11 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x12, x12)), vumul(x13, x13)), x16), 1.0f);
    at<float>(p11 + 12) = vusub(1.0f, 1.0f);
    n16 = at<int32_t>(fr + 92) + 16;
    w1 = q1.hi;
    n17 = 0;
    n18 = 3;
    for (;;)
    {
        tick(32);
        n19 = at<int16_t>(n16);
        if (n19 != -1)
        {
            x17 = (float)n19;
            if (1.8e+02f < x17)
                x17 = x17 + -3.6e+02f;
            vu.hset(2, w1);
            slot::GetQuaternionByDegEulerYXZ(fr + 16, 0.0f, x17, 0.0f, fr, x4, nd, 0x1431314u);
            q2 = at<q128>(fr + 16);
            if (n17 != 0)
            {
                x18 = fin(p2->f32_0000);
                x19 = fin(p2->f32_0004);
                x20 = fin(p2->f32_0008);
                x21 = fin(p2->f32_000c);
                x22 = vuadd(1.0f, 1.0f);
                p12 = fr + 32;
                at<float>(p12) = vumul(vusub(vumul(x20, x18), vumul(x21, x19)), x22);
                at<float>(p12 + 4) = vumul(vuadd(vumul(x20, x19), vumul(x18, x21)), x22);
                at<float>(p12 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x18, x18)), vumul(x19, x19)), x22), 1.0f);
                at<float>(p12 + 12) = vusub(1.0f, 1.0f);
                x23 = fin(at<float>(fr + 16));
                x24 = fin(at<float>(fr + 20));
                x25 = fin(at<float>(fr + 24));
                x26 = fin(at<float>(fr + 28));
                x27 = vuadd(1.0f, 1.0f);
                p13 = fr + 48;
                at<float>(p13) = vumul(vusub(vumul(x25, x23), vumul(x26, x24)), x27);
                at<float>(p13 + 4) = vumul(vuadd(vumul(x25, x24), vumul(x23, x26)), x27);
                at<float>(p13 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x23, x23)), vumul(x24, x24)), x27), 1.0f);
                at<float>(p13 + 12) = vusub(1.0f, 1.0f);
                p14 = fr + 32;
                p15 = fr;
                x28 = vuadd(0.0f, 1.0f);
                x29 = vumul(fin(at<float>(p14 + 4)), fin(at<float>(p15 + 4)));
                p16 = fr + 48;
                p17 = fr;
                x30 = at<float>(p17 + 12);
                x31 = vuadd(0.0f, 1.0f);
                x32 = vumul(fin(at<float>(p16 + 4)), fin(at<float>(p17 + 4)));
                x33 = vumul(fin(at<float>(p16 + 8)), fin(at<float>(p17 + 8)));
                x4 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p16)), fin(at<float>(p17)))), vumul(x31, x32)), vumul(x31, x33))) | 0));
                if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p14)), fin(at<float>(p15)))), vumul(x28, x29)), vumul(x28, vumul(fin(at<float>(p14 + 8)), fin(at<float>(p15 + 8)))))) | 0))) >= fin(x4))
                {
                    w1 = (uint64_t)(uint32_t)asint(x33) | sx64(asint(x30)) << 32;
                    goto L_1431400;
                }
                q3 = at<q128>(fr + 16);
                w2 = q3.lo;
                w1 = q3.hi;
            }
            else
            {
                w2 = q2.lo;
                w1 = q2.hi;
                n17 = 1;
            }
            p2->q_0000 = q128{w2, w1};
        }
L_1431400:;
        if (n18 - 1 < 0)
            break;
        n16 += 2;
        n18 -= 1;
    }
    n15 = 1;
    vu.hset(2, w1);
    r_f0 = x4;
    return n15;
}

// gamecore_sub_01431460 (0x1431460)
int32_t gamecore_sub_01431460(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 256;
    uint32_t n1{}, nd{}, p2{}, p3{}, n9{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{};
    n1 = p1->p_0380;
    n2 = p1->i32_03c4;
    n3 = n1 != 0 ? (uint32_t)p1 + 256 : (uint32_t)0;
    n4 = (uint32_t)1 < n1 ? (uint32_t)p1 + 288 : (uint32_t)0;
    if (n2 == 0)
        n5 = 0;
    else
    {
        n5 = slot::ClipCollisionDirectCallBackOneObj(fr, p1, n4, n2, 0, 0, 0, 0, fr, xd, nd, 0x14314c4u);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        x4 = vu.get(31);
        w1 = vu.hget(2);
    }
    if (n5 != 0)
        n6 = 0;
    else
    {
        n7 = p1->i32_03c4;
        if (n7 == 0)
            n8 = 0;
        else
        {
            n8 = slot::ClipCollisionDirectCallBackOneObj(fr + 80, n3, n4, n7, 0, 0, 0, 0, fr, xd, nd, 0x1431504u);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            w1 = vu.hget(2);
        }
        if (n8 != 0)
            n6 = 0;
        else if (fin(p1->f32_03c8) == -1.0f)
            n6 = 1;
        else
        {
            p2 = n3;
            x5 = at<float>(p2 + 4);
            x6 = at<float>(p2 + 8);
            x7 = at<float>(p2 + 12);
            x8 = p1->f32_0004;
            x9 = p1->f32_0008;
            x10 = p1->f32_000c;
            at<float>(fr + 160) = vusub(fin(at<float>(p2)), fin(p1->f32_0000));
            at<float>(fr + 164) = vusub(fin(x5), fin(x8));
            at<float>(fr + 168) = vusub(fin(x6), fin(x9));
            at<float>(fr + 172) = vusub(fin(x7), fin(x10));
            p3 = n4;
            x11 = at<float>(p3 + 4);
            x12 = at<float>(p3 + 8);
            x13 = at<float>(p3 + 12);
            x14 = p1->f32_0004;
            x15 = p1->f32_0008;
            x16 = p1->f32_000c;
            at<float>(fr + 176) = vusub(fin(at<float>(p3)), fin(p1->f32_0000));
            at<float>(fr + 180) = vusub(fin(x11), fin(x14));
            at<float>(fr + 184) = vusub(fin(x12), fin(x15));
            at<float>(fr + 188) = vusub(fin(x13), fin(x16));
            x17 = fin(at<float>(fr + 160));
            x18 = fin(at<float>(fr + 164));
            x19 = fin(at<float>(fr + 168));
            x20 = at<float>(fr + 172);
            x21 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19))));
            at<float>(fr + 160) = vumul(x17, x21);
            at<float>(fr + 164) = vumul(x18, x21);
            at<float>(fr + 168) = vumul(x19, x21);
            at<float>(fr + 172) = x20;
            x22 = fin(at<float>(fr + 176));
            x23 = fin(at<float>(fr + 180));
            x24 = fin(at<float>(fr + 184));
            x25 = at<float>(fr + 188);
            x4 = vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24)));
            x26 = vursqrt(1.0f, x4);
            at<float>(fr + 176) = vumul(x22, x26);
            at<float>(fr + 180) = vumul(x23, x26);
            at<float>(fr + 184) = vumul(x24, x26);
            at<float>(fr + 188) = x25;
            x27 = vuadd(0.0f, 1.0f);
            x28 = vumul(fin(p1->f32_0024), fin(at<float>(fr + 164)));
            x1 = p1->f32_0024;
            x2 = p1->f32_0028;
            x3 = p1->f32_002c;
            x29 = vuadd(0.0f, 1.0f);
            x30 = vumul(fin(x1), fin(at<float>(fr + 180)));
            x31 = vumul(fin(x2), fin(at<float>(fr + 184)));
            w1 = (uint64_t)(uint32_t)asint(x31) | sx64(asint(at<float>(fr + 188))) << 32;
            x32 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_0020), fin(at<float>(fr + 176)))), vumul(x29, x30)), vumul(x29, x31))) | 0)));
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_0020), fin(at<float>(fr + 160)))), vumul(x27, x28)), vumul(x27, vumul(fin(p1->f32_0028), fin(at<float>(fr + 168)))))) | 0))) <= x32)
                n9 = p1->p_0380;
            else
            {
                if (fin(p1->f32_03c8) > x32)
                {
                    n6 = 0;
                    goto L_1431720;
                }
                n9 = p1->p_0380;
            }
            if (n9 < 3u)
            {
                n10 = p1->i32_00a8;
                if (n10 == 0)
                    goto L_143171c;
                at<q128>(fr + 192) = p1->q_00b0;
            }
            else
            {
                p4 = (uint32_t)2 >= n9 ? (uint32_t)0 : (uint32_t)p1 + 320;
                x33 = at<float>(p4 + 4);
                x34 = at<float>(p4 + 8);
                x35 = at<float>(p4 + 12);
                p5 = n4;
                x36 = at<float>(p5 + 4);
                x37 = at<float>(p5 + 8);
                x38 = at<float>(p5 + 12);
                at<float>(fr + 192) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
                at<float>(fr + 196) = vusub(fin(x33), fin(x36));
                at<float>(fr + 200) = vusub(fin(x34), fin(x37));
                at<float>(fr + 204) = vusub(fin(x35), fin(x38));
                x39 = fin(at<float>(fr + 192));
                x40 = fin(at<float>(fr + 196));
                x41 = fin(at<float>(fr + 200));
                x42 = at<float>(fr + 204);
                x43 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x39, x39)), vumul(1.0f, vumul(x40, x40))), vumul(1.0f, vumul(x41, x41))));
                at<float>(fr + 192) = vumul(x39, x43);
                at<float>(fr + 196) = vumul(x40, x43);
                at<float>(fr + 200) = vumul(x41, x43);
                at<float>(fr + 204) = x42;
            }
            p6 = n4;
            x44 = at<float>(p6 + 4);
            x45 = at<float>(p6 + 8);
            x46 = at<float>(p6 + 12);
            p7 = n3;
            x47 = at<float>(p7 + 4);
            x48 = at<float>(p7 + 8);
            x49 = at<float>(p7 + 12);
            p8 = fr + 208;
            at<float>(p8) = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
            at<float>(p8 + 4) = vusub(fin(x44), fin(x47));
            at<float>(p8 + 8) = vusub(fin(x45), fin(x48));
            at<float>(p8 + 12) = vusub(fin(x46), fin(x49));
            p9 = fr + 208;
            x50 = fin(at<float>(p9));
            x51 = fin(at<float>(p9 + 4));
            x52 = fin(at<float>(p9 + 8));
            x53 = at<float>(p9 + 12);
            x4 = vuadd(vuadd(vumul(1.0f, vumul(x50, x50)), vumul(1.0f, vumul(x51, x51))), vumul(1.0f, vumul(x52, x52)));
            x54 = vursqrt(1.0f, x4);
            p10 = fr + 208;
            at<float>(p10) = vumul(x50, x54);
            at<float>(p10 + 4) = vumul(x51, x54);
            at<float>(p10 + 8) = vumul(x52, x54);
            at<float>(p10 + 12) = x53;
            p11 = fr + 176;
            p12 = fr + 192;
            x55 = vuadd(0.0f, 1.0f);
            x56 = vumul(fin(at<float>(p11 + 4)), fin(at<float>(p12 + 4)));
            x57 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p11)), fin(at<float>(p12)))), vumul(x55, x56)), vumul(x55, vumul(fin(at<float>(p11 + 8)), fin(at<float>(p12 + 8)))))) | 0)));
            p13 = fr + 208;
            x1 = at<float>(p13 + 4);
            x2 = at<float>(p13 + 8);
            x3 = at<float>(p13 + 12);
            p14 = fr + 192;
            x58 = vuadd(0.0f, 1.0f);
            x59 = vumul(fin(x1), fin(at<float>(p14 + 4)));
            x60 = vumul(fin(x2), fin(at<float>(p14 + 8)));
            w1 = (uint64_t)(uint32_t)asint(x60) | sx64(asint(at<float>(p14 + 12))) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p13)), fin(at<float>(p14)))), vumul(x58, x59)), vumul(x58, x60))) | 0))) <= x57)
            {
                n6 = 1;
                goto L_1431720;
            }
            if (fin(p1->f32_03c8) > x57)
            {
                n6 = 0;
                goto L_1431720;
            }
L_143171c:;
            n6 = 1;
        }
    }
L_1431720:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w1);
    return n6;
}

// gamecore_sub_01431738 (0x1431738)
float gamecore_sub_01431738(gptr<S1105> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w10 = static_cast<uint64_t>(vu.hget(15));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    float x6 = vu.get(35);
    float x7 = vu.get(41);
    float x8 = vu.get(42);
    float x9 = vu.get(43);
    float x10 = vu.get(99);
    float x11 = vu.get(104);
    float x12 = vu.get(115);
    const uint32_t fr = sp - 416;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    uint64_t w11{}, w12{}, w13{}, w14{};
    n2 = p1->p_3c50;
    if (n2 == 1)
    {
        if ((uint32_t)p1->p_0380 != n2)
            goto L_1431c00;
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x1431794u);
        x13 = p1->f32_0004;
        q1 = at<q128>(p1->p_0380 == 0 ? (uint32_t)0 : (uint32_t)p1 + 256);
        at<q128>(fr + 32) = q1;
        at<float>(fr + 36) = x13;
        n3 = at<int32_t>(p2 + 3648);
        vu.hset(3, q1.hi);
        tick(8);
        ReconstructCollisionEdgeLinkDBVWallFinder(n3, p2 + 3616, x13, fr);
        tick(8);
        n4 = ClipEdgeLinkDBFinder(fr, p1, fr + 32, at<int32_t>(p2 + 3648), 3.0f, fr);
        x2 = vu.get(21);
        x3 = vu.get(22);
        x4 = vu.get(23);
        x5 = vu.get(31);
        x6 = vu.get(35);
        x7 = vu.get(41);
        x8 = vu.get(42);
        x9 = vu.get(43);
        x10 = vu.get(99);
        x11 = vu.get(104);
        x12 = vu.get(115);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        w3 = vu.hget(8);
        w4 = vu.hget(9);
        w5 = vu.hget(10);
        w6 = vu.hget(11);
        w7 = vu.hget(12);
        w8 = vu.hget(13);
        w9 = vu.hget(14);
        w10 = vu.hget(15);
        if (n4 != 0)
        {
            x14 = at<float>(fr + 36);
            x15 = at<float>(fr + 40);
            x16 = at<float>(fr + 44);
            x17 = p1->f32_0004;
            x18 = p1->f32_0008;
            x19 = p1->f32_000c;
            at<float>(fr + 48) = vusub(fin(at<float>(fr + 32)), fin(p1->f32_0000));
            at<float>(fr + 52) = vusub(fin(x14), fin(x17));
            at<float>(fr + 56) = vusub(fin(x15), fin(x18));
            at<float>(fr + 60) = vusub(fin(x16), fin(x19));
            x20 = fin(at<float>(fr + 48));
            x21 = fin(at<float>(fr + 52));
            x22 = fin(at<float>(fr + 56));
            x23 = at<float>(fr + 60);
            x5 = vuadd(vuadd(vumul(1.0f, vumul(x20, x20)), vumul(1.0f, vumul(x21, x21))), vumul(1.0f, vumul(x22, x22)));
            x24 = vursqrt(1.0f, x5);
            at<float>(fr + 48) = vumul(x20, x24);
            at<float>(fr + 52) = vumul(x21, x24);
            at<float>(fr + 56) = vumul(x22, x24);
            at<float>(fr + 60) = x23;
            x2 = at<float>(fr + 52);
            x3 = at<float>(fr + 56);
            x4 = at<float>(fr + 60);
            x25 = vuadd(0.0f, 1.0f);
            x26 = vumul(fin(x2), fin(at<float>(fr + 20)));
            x27 = vumul(fin(x3), fin(at<float>(fr + 24)));
            w1 = (uint64_t)(uint32_t)asint(x27) | sx64(asint(at<float>(fr + 28))) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 48)), fin(at<float>(fr + 16)))), vumul(x25, x26)), vumul(x25, x27))) | 0))) < -0.9396926f)
            {
                n5 = 1;
                x1 = -0.9396926f;
            }
            else
            {
                x28 = fin(at<float>(fr + 48));
                x29 = fin(at<float>(fr + 52));
                x30 = fin(at<float>(fr + 56));
                x31 = fin(g::f32_001e0fb0);
                x32 = fin(g::f32_001e0fb4);
                x33 = fin(g::f32_001e0fb8);
                at<float>(fr + 192) = vusub(vumul(x29, x33), vumul(x32, x30));
                at<float>(fr + 196) = vusub(vumul(x30, x31), vumul(x33, x28));
                at<float>(fr + 200) = vusub(vumul(x28, x32), vumul(x31, x29));
                at<float>(fr + 204) = vusub(x5, x5);
                x34 = fin(at<float>(fr + 192));
                x35 = fin(at<float>(fr + 196));
                x36 = fin(at<float>(fr + 200));
                x37 = at<float>(fr + 204);
                x38 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x34, x34)), vumul(1.0f, vumul(x35, x35))), vumul(1.0f, vumul(x36, x36))));
                at<float>(fr + 192) = vumul(x34, x38);
                at<float>(fr + 196) = vumul(x35, x38);
                at<float>(fr + 200) = vumul(x36, x38);
                at<float>(fr + 204) = x37;
                x39 = fin(at<float>(p2 + 996));
                x40 = at<float>(fr + 196);
                x41 = at<float>(fr + 200);
                x42 = at<float>(fr + 204);
                at<float>(fr + 192) = vumul(fin(at<float>(fr + 192)), x39);
                at<float>(fr + 196) = vumul(fin(x40), x39);
                at<float>(fr + 200) = vumul(fin(x41), x39);
                at<float>(fr + 204) = x42;
                q2 = p1->q_0000;
                q3 = at<q128>(fr + 32);
                at<q128>(fr + 144) = q2;
                at<q128>(fr + 176) = q3;
                at<q128>(fr + 128) = q2;
                at<q128>(fr + 160) = q3;
                x43 = at<float>(fr + 132);
                x44 = at<float>(fr + 136);
                x45 = at<float>(fr + 140);
                x46 = at<float>(fr + 196);
                x47 = at<float>(fr + 200);
                x48 = at<float>(fr + 204);
                at<float>(fr + 128) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(fr + 192)));
                at<float>(fr + 132) = vuadd(fin(x43), fin(x46));
                at<float>(fr + 136) = vuadd(fin(x44), fin(x47));
                at<float>(fr + 140) = vuadd(fin(x45), fin(x48));
                x49 = at<float>(fr + 164);
                x50 = at<float>(fr + 168);
                x51 = at<float>(fr + 172);
                x52 = at<float>(fr + 196);
                x53 = at<float>(fr + 200);
                x54 = at<float>(fr + 204);
                at<float>(fr + 160) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(fr + 192)));
                at<float>(fr + 164) = vuadd(fin(x49), fin(x52));
                at<float>(fr + 168) = vuadd(fin(x50), fin(x53));
                at<float>(fr + 172) = vuadd(fin(x51), fin(x54));
                x55 = at<float>(fr + 148);
                x56 = at<float>(fr + 152);
                x57 = at<float>(fr + 156);
                x58 = at<float>(fr + 196);
                x59 = at<float>(fr + 200);
                x60 = at<float>(fr + 204);
                at<float>(fr + 144) = vusub(fin(at<float>(fr + 144)), fin(at<float>(fr + 192)));
                at<float>(fr + 148) = vusub(fin(x55), fin(x58));
                at<float>(fr + 152) = vusub(fin(x56), fin(x59));
                at<float>(fr + 156) = vusub(fin(x57), fin(x60));
                x61 = at<float>(fr + 180);
                x62 = at<float>(fr + 184);
                x63 = at<float>(fr + 188);
                x64 = at<float>(fr + 196);
                x65 = at<float>(fr + 200);
                x66 = vusub(fin(x63), fin(at<float>(fr + 204)));
                at<float>(fr + 176) = vusub(fin(at<float>(fr + 176)), fin(at<float>(fr + 192)));
                at<float>(fr + 180) = vusub(fin(x61), fin(x64));
                at<float>(fr + 184) = vusub(fin(x62), fin(x65));
                at<float>(fr + 188) = x66;
                n6 = at<int32_t>(p2 + 3648);
                vu.hset(2, w1);
                vu.hset(3, q3.hi);
                vu.hset(4, q2.hi);
                vu.set(21, x61);
                vu.set(22, x62);
                vu.set(23, x63);
                vu.set(31, x66);
                tick(8);
                n7 = ClipEdgeLinkDBFinder(fr + 64, fr + 128, fr + 160, n6, 3.0f, fr);
                at<int32_t>(fr + 208) = n7;
                tick(8);
                n8 = ClipEdgeLinkDBFinder(fr + 96, fr + 144, fr + 176, at<int32_t>(p2 + 3648), 3.0f, fr);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(31);
                x6 = vu.get(35);
                x7 = vu.get(41);
                x8 = vu.get(42);
                x9 = vu.get(43);
                x10 = vu.get(99);
                x11 = vu.get(104);
                x12 = vu.get(115);
                x67 = fin(x12);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                w3 = vu.hget(8);
                w4 = vu.hget(9);
                w5 = vu.hget(10);
                w6 = vu.hget(11);
                w7 = vu.hget(12);
                w8 = vu.hget(13);
                w9 = vu.hget(14);
                w10 = vu.hget(15);
                n9 = at<int32_t>(fr + 208);
                at<int32_t>(fr + 212) = n8;
                if (n9 == 0 || n8 == 0)
                    n5 = 0;
                else
                {
                    slot::GetQuaternionByAxisDirZY(fr + 224, fr + 48, g::a_001e0fb0, fr, xd, nd, 0x1431978u);
                    x2 = vu.get(21);
                    x3 = vu.get(22);
                    x4 = vu.get(23);
                    x5 = vu.get(31);
                    w1 = vu.hget(2);
                    x68 = vuadd(0.0f, 1.0f);
                    x69 = vuadd(0.0f, 1.0f);
                    x70 = vuadd(0.0f, 1.0f);
                    x71 = fin(at<float>(fr + 236));
                    x72 = vumul(fin(at<float>(fr + 228)), x70);
                    x73 = vumul(fin(at<float>(fr + 232)), x68);
                    x74 = vumul(fin(at<float>(fr + 224)), x69);
                    x75 = vuadd(x72, vumul(0.0f, 0.0f));
                    x76 = vuadd(x73, vumul(0.0f, 0.0f));
                    x77 = vuadd(x74, vumul(0.0f, 0.0f));
                    x78 = vuadd(x72, vumul(x75, x68));
                    x79 = vuadd(x73, vumul(x76, x69));
                    x80 = vuadd(x74, vumul(x77, x70));
                    x81 = vumul(x75, x78);
                    x82 = vumul(x76, x79);
                    x83 = vumul(x77, x80);
                    x84 = vumul(x76, x80);
                    x85 = vumul(x77, x78);
                    x86 = vumul(x75, x79);
                    at<float>(fr + 240) = vusub(x68, vuadd(vumul(x82, x70), vumul(x81, x68)));
                    at<float>(fr + 244) = vusub(x85, vumul(x79, x71));
                    at<float>(fr + 248) = vuadd(vumul(vuadd(x84, vumul(x78, x71)), x69), vumul(0.0f, 0.0f));
                    at<float>(fr + 252) = 0.0f;
                    at<float>(fr + 256) = vuadd(vumul(vuadd(x85, vumul(x79, x71)), x70), vumul(0.0f, 0.0f));
                    at<float>(fr + 260) = vusub(x69, vuadd(vumul(x83, x68), vumul(x82, x69)));
                    at<float>(fr + 264) = vusub(x86, vumul(x80, x71));
                    at<float>(fr + 268) = 0.0f;
                    at<float>(fr + 272) = vusub(x84, vumul(x78, x71));
                    at<float>(fr + 276) = vuadd(vumul(vuadd(x86, vumul(x80, x71)), x68), vumul(0.0f, 0.0f));
                    at<float>(fr + 280) = vusub(x70, vuadd(vumul(x81, x69), vumul(x83, x70)));
                    at<float>(fr + 284) = 0.0f;
                    at<float>(fr + 288) = 0.0f;
                    at<float>(fr + 292) = 0.0f;
                    at<float>(fr + 296) = 0.0f;
                    at<float>(fr + 300) = 1.0f;
                    x87 = vusub(0.0f, 1.0f);
                    x88 = vumul(fin(at<float>(fr + 288)), x87);
                    x89 = vumul(fin(at<float>(fr + 292)), x87);
                    x90 = vumul(fin(at<float>(fr + 296)), x87);
                    x12 = vusub(x67, x67);
                    q4 = at<q128>(fr + 240);
                    q5 = at<q128>(fr + 256);
                    q6 = at<q128>(fr + 272);
                    w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                    w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                    w13 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
                    w7 = q4.lo >> 32 | q5.lo >> 32 << 32;
                    w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
                    w8 = q4.hi >> 32 | q5.hi >> 32 << 32;
                    w3 = (uint64_t)(uint32_t)q6.lo | w11 << 32;
                    w4 = q6.lo >> 32 | w11 >> 32 << 32;
                    w5 = (uint64_t)(uint32_t)q6.hi | w12 << 32;
                    w6 = q6.hi >> 32 | w12 >> 32 << 32;
                    x91 = asfloat((uint32_t)w13);
                    x92 = asfloat((uint32_t)(w13 >> 32));
                    x93 = asfloat((uint32_t)w3);
                    x10 = asfloat((uint32_t)(w3 >> 32));
                    x94 = asfloat((uint32_t)w7);
                    x95 = asfloat((uint32_t)(w7 >> 32));
                    x96 = asfloat((uint32_t)w4);
                    x97 = asfloat((uint32_t)(w4 >> 32));
                    x11 = asfloat((uint32_t)w14);
                    x98 = asfloat((uint32_t)(w14 >> 32));
                    x99 = asfloat((uint32_t)w5);
                    x100 = asfloat((uint32_t)(w5 >> 32));
                    x101 = vuadd(vuadd(vuadd(vumul(fin(x10), x88), vumul(fin(x97), x89)), vumul(fin(x100), x90)), vumul(1.0f, x12));
                    at<float>(fr + 240) = x91;
                    at<float>(fr + 244) = x92;
                    at<float>(fr + 248) = x93;
                    at<float>(fr + 252) = x10;
                    at<float>(fr + 256) = x94;
                    at<float>(fr + 260) = x95;
                    at<float>(fr + 264) = x96;
                    at<float>(fr + 268) = x97;
                    at<float>(fr + 272) = x11;
                    at<float>(fr + 276) = x98;
                    at<float>(fr + 280) = x99;
                    at<float>(fr + 284) = x100;
                    at<float>(fr + 288) = vuadd(vuadd(vuadd(vumul(fin(x91), x88), vumul(fin(x94), x89)), vumul(fin(x11), x90)), vumul(0.0f, x12));
                    at<float>(fr + 292) = vuadd(vuadd(vuadd(vumul(fin(x92), x88), vumul(fin(x95), x89)), vumul(fin(x98), x90)), vumul(0.0f, x12));
                    at<float>(fr + 296) = vuadd(vuadd(vuadd(vumul(fin(x93), x88), vumul(fin(x96), x89)), vumul(fin(x99), x90)), vumul(0.0f, x12));
                    at<float>(fr + 300) = vuadd(vusub(x101, x101), 1.0f);
                    x102 = fin(at<float>(fr + 80));
                    x103 = fin(at<float>(fr + 84));
                    x104 = fin(at<float>(fr + 88));
                    x105 = fin(at<float>(fr + 92));
                    x106 = at<float>(fr + 244);
                    x107 = at<float>(fr + 248);
                    x108 = at<float>(fr + 252);
                    x109 = at<float>(fr + 260);
                    x110 = at<float>(fr + 264);
                    x111 = at<float>(fr + 268);
                    x112 = at<float>(fr + 276);
                    x113 = at<float>(fr + 280);
                    x114 = at<float>(fr + 284);
                    x115 = at<float>(fr + 292);
                    x116 = at<float>(fr + 296);
                    x117 = at<float>(fr + 300);
                    at<float>(fr + 304) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 240)), x102), vumul(fin(at<float>(fr + 256)), x103)), vumul(fin(at<float>(fr + 272)), x104)), vumul(fin(at<float>(fr + 288)), x105));
                    at<float>(fr + 308) = vuadd(vuadd(vuadd(vumul(fin(x106), x102), vumul(fin(x109), x103)), vumul(fin(x112), x104)), vumul(fin(x115), x105));
                    at<float>(fr + 312) = vuadd(vuadd(vuadd(vumul(fin(x107), x102), vumul(fin(x110), x103)), vumul(fin(x113), x104)), vumul(fin(x116), x105));
                    at<float>(fr + 316) = vuadd(vuadd(vuadd(vumul(fin(x108), x102), vumul(fin(x111), x103)), vumul(fin(x114), x104)), vumul(fin(x117), x105));
                    x118 = fin(at<float>(fr + 112));
                    x119 = fin(at<float>(fr + 116));
                    x120 = fin(at<float>(fr + 120));
                    x6 = at<float>(fr + 124);
                    x121 = fin(x6);
                    x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 244)), x118), vumul(fin(at<float>(fr + 260)), x119)), vumul(fin(at<float>(fr + 276)), x120)), vumul(fin(at<float>(fr + 292)), x121));
                    x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 248)), x118), vumul(fin(at<float>(fr + 264)), x119)), vumul(fin(at<float>(fr + 280)), x120)), vumul(fin(at<float>(fr + 296)), x121));
                    x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 252)), x118), vumul(fin(at<float>(fr + 268)), x119)), vumul(fin(at<float>(fr + 284)), x120)), vumul(fin(at<float>(fr + 300)), x121));
                    at<float>(fr + 320) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 240)), x118), vumul(fin(at<float>(fr + 256)), x119)), vumul(fin(at<float>(fr + 272)), x120)), vumul(fin(at<float>(fr + 288)), x121));
                    at<float>(fr + 324) = x7;
                    at<float>(fr + 328) = x8;
                    at<float>(fr + 332) = x9;
                    x1 = at<float>(fr + 320);
                    if (!(0.0f < fin(at<float>(fr + 304))) || fin(x1) >= 0.0f)
                    {
                        n5 = 0;
                        w9 = w4;
                        w10 = w6;
                    }
                    else
                    {
                        n5 = 1;
                        w9 = w4;
                        w10 = w6;
                    }
                }
            }
            if (n5 != 0)
            {
                x122 = p1->f32_0004;
                x123 = p1->f32_0008;
                x124 = p1->f32_000c;
                p3 = fr;
                x125 = at<float>(p3 + 4);
                x126 = at<float>(p3 + 8);
                x127 = at<float>(p3 + 12);
                at<float>(fr + 208) = vusub(fin(p1->f32_0000), fin(at<float>(p3)));
                at<float>(fr + 212) = vusub(fin(x122), fin(x125));
                at<float>(fr + 216) = vusub(fin(x123), fin(x126));
                at<float>(fr + 220) = vusub(fin(x124), fin(x127));
                x128 = fin(at<float>(fr + 208));
                x129 = fin(at<float>(fr + 212));
                x130 = fin(at<float>(fr + 216));
                x131 = at<float>(fr + 220);
                x132 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x128, x128)), vumul(1.0f, vumul(x129, x129))), vumul(1.0f, vumul(x130, x130))));
                at<float>(fr + 208) = vumul(x128, x132);
                at<float>(fr + 212) = vumul(x129, x132);
                at<float>(fr + 216) = vumul(x130, x132);
                at<float>(fr + 220) = x131;
                x133 = at<float>(fr + 212);
                x134 = at<float>(fr + 216);
                x135 = at<float>(fr + 220);
                at<float>(fr + 208) = vumul(fin(at<float>(fr + 208)), 0.099999994f);
                at<float>(fr + 212) = vumul(fin(x133), 0.099999994f);
                at<float>(fr + 216) = vumul(fin(x134), 0.099999994f);
                at<float>(fr + 220) = x135;
                p4 = fr;
                x2 = at<float>(p4 + 4);
                x3 = at<float>(p4 + 8);
                x4 = at<float>(p4 + 12);
                x136 = at<float>(fr + 212);
                x137 = at<float>(fr + 216);
                x5 = vuadd(fin(x4), fin(at<float>(fr + 220)));
                at<float>(fr + 208) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 208)));
                at<float>(fr + 212) = vuadd(fin(x2), fin(x136));
                at<float>(fr + 216) = vuadd(fin(x3), fin(x137));
                at<float>(fr + 220) = x5;
                n10 = p1->p_041c;
                at<float>(fr + 220) = 1.0f;
                q7 = at<q128>(fr + 208);
                n11 = p1->i32_0420;
                p1->i16_011a = 1;
                p1->i16_0114 = n10;
                p1->i32_011c = n11;
                p1->i16_0116 = -1;
                p1->q_0100 = q7;
                p1->i32_0110 = 0;
                p1->i16_0118 = 0;
                p1->q_0070 = q7;
                n12 = p1->i32_0420;
                n13 = p1->p_00e0;
                p1->p_0080 = p1->p_041c;
                p1->i32_0084 = n12;
                p1->p_0380 = 1;
                p1->q_0060 = q7;
                if (n13 != 0)
                {
                    w2 = q7.hi;
                    x1 = 1.0f;
                }
                else
                {
                    vu.hset(2, w1);
                    vu.hset(3, q7.hi);
                    vu.hset(8, w3);
                    vu.hset(9, w4);
                    vu.hset(10, w5);
                    vu.hset(11, w6);
                    vu.hset(12, w7);
                    vu.hset(13, w8);
                    vu.hset(14, w9);
                    vu.hset(15, w10);
                    p5 = slot::GetCharacterClass(n1, xd, nd, 0x1431bc4u);
                    n14 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1431bd0u);
                    tick(8);
                    n15 = _getStopCtrlModeBaseMoveWork(n14 + 15632);
                    if (at<int32_t>(p5 + 1872) == n15)
                    {
                        w2 = q7.hi;
                        goto L_1431c00;
                    }
                    if (p1->p_0380 == 0)
                        w2 = q7.hi;
                    else
                    {
                        p6 = slot::getPassageWork(p1, 0, x1, nd, 0x1431bf8u);
                        at<int16_t>(p6 + 24) = 1;
                        w2 = q7.hi;
                    }
                }
            }
        }
    }
L_1431c00:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    vu.set(35, x6);
    vu.set(41, x7);
    vu.set(42, x8);
    vu.set(43, x9);
    vu.set(99, x10);
    vu.set(104, x11);
    vu.set(115, x12);
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(8, w3);
    vu.hset(9, w4);
    vu.hset(10, w5);
    vu.hset(11, w6);
    vu.hset(12, w7);
    vu.hset(13, w8);
    vu.hset(14, w9);
    vu.hset(15, w10);
    return x1;
}

// getPathColiGroup (0x1431c58)
int32_t getPathColiGroup(gptr<S1105> p1)
{
    const int32_t n1 = p1->p_3c50;
    return getPathColiGroupByType(n1);
}

// getAimPosFromPathManager (0x1431ca0)
int32_t getAimPosFromPathManager(int32_t n1, int32_t n2)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint32_t nd{};
    float xd{};
    int32_t n3 = slot::getPassageWork(n1, 0, xd, nd, 0x1431cb8u);
    if (n3 == 0)
    {
        vu.hset(3, w1);
        return n3;
    }
    q128 q1 = at<q128>(n3);
    at<q128>(n2) = q1;
    w1 = q1.hi;
    n3 = 1;
    vu.hset(3, w1);
    return n3;
}

// deletePassageWork (0x1431d20)
void deletePassageWork(gptr<S9023> p1, uint32_t n1)
{
    const int32_t n2 = p1->i32_0380;
    if (n2 == 0)
        return;
    int32_t n3{};
    if (n1 >= (uint32_t)(n2 - 1))
        n3 = n2 - 1;
    else
    {
        uint32_t p2 = (n1 << 5) + (uint32_t)p1 + 288;
        int32_t n4 = n1;
        int32_t n5{};
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p2);
            const uint64_t w2 = at<uint64_t>(p2 + 8);
            const uint64_t w3 = at<uint64_t>(p2 + 16);
            at<uint64_t>(p2 - 8) = at<uint64_t>(p2 + 24);
            at<uint64_t>(p2 - 32) = w1;
            at<uint64_t>(p2 - 24) = w2;
            at<uint64_t>(p2 - 16) = w3;
            at<int16_t>(p2 - 8) = 0;
            n5 = p1->i32_0380;
            if ((uint32_t)(n4 + 1) >= (uint32_t)(n5 - 1))
                break;
            p2 += 32;
            n4 += 1;
        }
        n3 = n5 - 1;
    }
    p1->i32_0380 = n3;
}

// resetUserPathWork (0x1431da8)
void resetUserPathWork(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1431dc8u);
    const int32_t n2 = p1->p_00a4;
    p1->p_0380 = 0;
    p1->p_0090 = 0;
    p1->i32_00a8 = 0;
    p1->i32_00ac = 0;
    p1->p_0080 = -1;
    p1->i32_0084 = -1;
    p1->p_0088 = -1;
    p1->i32_008c = -1;
    if (n2 != 0)
    {
        p1->p_00a4 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x1431e00u);
    }
    p1->i32_03a4 = -1;
    p1->p_0094 = 0;
    p1->i32_0408 = 0;
    p1->i32_040c = 0;
    p1->i32_0410 = 0;
    p1->p_041c = -1;
    p1->i32_0420 = -1;
    p1->i32_0424 = -1;
    p1->f32_00e4 = 3.1415925f;
    p1->i32_0428 = -1;
    p1->i32_042c = -1;
    p1->i32_0430 = -1;
    p1->p_00e0 = 0;
    p1->i32_03a0 = -1;
    p1->q_0000 = at<q128>(at<int32_t>(p2 + 308));
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0010 = q1;
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x1 = fin(at<float>(p3));
    const float x2 = fin(at<float>(p3 + 4));
    const float x3 = fin(at<float>(p3 + 8));
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = vumul(x1, x4);
    const float x6 = vuadd(1.0f, 1.0f);
    p1->f32_0020 = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x6);
    p1->f32_0024 = vumul(vuadd(vumul(x3, x2), x5), x6);
    p1->f32_0028 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x6), 1.0f);
    p1->f32_002c = vusub(1.0f, 1.0f);
    const int32_t n3 = at<int32_t>(p2 + 308);
    vu.hset(2, q1.hi);
    const int32_t n4 = GetStageAreaNumberByPos(n3, 3.1415925f, fr, xd);
    p1->i32_03ac = n4;
    p1->i32_03a8 = n4;
    vu.set(31, x5);
    vu.set(35, vumul(x2, x4));
    slot::setDataHeaderFromAreaIdx(xd, nd, 0x0u);
}

// setLockPassageWork (0x1431ef0)
void setLockPassageWork(gptr<S1105> p1, int32_t n1)
{
    if (p1->p_0380 == 0)
        return;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getPassageWork(p1, 0, xd, nd, 0x1431f14u);
    at<int16_t>(p2 + 24) = n1;
}

// setRayCutPassageWork (0x1431f60)
void setRayCutPassageWork(gptr<S1105> p1, uint32_t n1, int32_t n2)
{
    if (!(n1 < (uint32_t)p1->p_0380))
        return;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getPassageWork(p1, n1, xd, nd, 0x1431f84u);
    at<int16_t>(p2 + 26) = n2;
}

// deleteUserPathWork (0x1431fe0)
int32_t deleteUserPathWork(gptr<S9029> p1)
{
    const int32_t n1 = p1->i32_00a4;
    if (n1 == 0)
        return n1;
    p1->i32_00a4 = 0;
    uint32_t nd{};
    float xd{};
    return slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x0u);
}

// setTmpBasePos (0x1432078)
void setTmpBasePos(int32_t n1, uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x143208cu);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    at<int32_t>(p1 + 64) = -1;
    at<q128>(p1 + 80) = q1;
    vu.hset(2, q1.hi);
}

// setAttainmentPos (0x14320b8)
int32_t setAttainmentPos(gptr<S1105> p1, int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    const int32_t n2 = lib::memcmp((uint32_t)p1 + 96, n1, 16);
    uint64_t w1 = vu.hget(2);
    if (n2 != 0)
    {
        q128 q1 = at<q128>(n1);
        p1->q_0060 = q1;
        p1->f32_006c = 1.0f;
        p1->p_0090 = 1;
        w1 = q1.hi;
    }
    int32_t n3 = p1->p_00a4;
    if (n3 == 0)
        p1->i32_00ac = 0;
    else
    {
        p1->p_00a4 = 0;
        vu.hset(2, w1);
        uint32_t nd{};
        float xd{};
        n3 = slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x143211cu);
        p1->i32_00ac = 0;
    }
    p1->p_0094 = 0;
    p1->i32_0410 = 0;
    p1->i32_00a8 = 0;
    vu.hset(2, w1);
    return n3;
}

// setAttainmentObj (0x1432148)
int32_t setAttainmentObj(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = p1->p_0094;
    if (n1 == n2)
        return n2;
    const int32_t n3 = p1->p_00a4;
    p1->p_0090 = 1;
    uint32_t nd{};
    float xd{};
    if (n3 != 0)
    {
        p1->p_00a4 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x1432188u);
    }
    p1->p_0094 = n1;
    if (n1 != 0)
    {
        const int32_t n4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1432198u);
        slot::AddTwoWayLinkNext(n4 + 280, (uint32_t)p1 + 152, xd, nd, 0x14321a4u);
        p1->p_00a4 = 1;
    }
    p1->i32_0410 = 0;
    p1->i32_00a8 = 0;
    p1->i32_00ac = 0;
    p1->f32_00d0 = 0.0f;
    p1->f32_00d4 = 0.0f;
    p1->f32_00d8 = 0.0f;
    p1->f32_00dc = 1.0f;
    return (uint32_t)p1 + 208;
}

// setAttainmentPosAndLock (0x14321d8)
int32_t setAttainmentPosAndLock(gptr<S9038> p1, int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    const int32_t n2 = lib::memcmp((uint32_t)p1 + 96, n1, 16);
    uint64_t w1 = vu.hget(2);
    if (n2 != 0)
    {
        q128 q1 = at<q128>(n1);
        p1->q_0060 = q1;
        p1->f32_006c = 1.0f;
        p1->i32_0090 = 1;
        w1 = q1.hi;
    }
    if (p1->i32_00a4 != 0)
    {
        p1->i32_00a4 = 0;
        vu.hset(2, w1);
        uint32_t nd{};
        float xd{};
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x143223cu);
    }
    p1->i32_0094 = 0;
    p1->i32_0410 = 0;
    p1->i32_00a8 = 0;
    p1->i32_00ac = 1;
    vu.hset(2, w1);
    return 1;
}

// setAttainmentPosAndDirPos (0x1432268)
uint64_t setAttainmentPosAndDirPos(gptr<S1105> p1, int32_t n1, gptr<S9039> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    const int32_t n2 = lib::memcmp((uint32_t)p1 + 96, n1, 16);
    uint64_t w1 = vu.hget(2);
    if (n2 != 0)
    {
        q128 q1 = at<q128>(n1);
        p1->q_0060 = q1;
        p1->f32_006c = 1.0f;
        p1->p_0090 = 1;
        w1 = q1.hi;
    }
    uint64_t w2{}, w3{};
    if (p1->p_00a4 == 0)
    {
        q128 q2 = p1->q_00b0;
        w2 = q2.lo;
        w3 = q2.hi;
    }
    else
    {
        p1->p_00a4 = 0;
        vu.hset(2, w1);
        uint32_t nd{};
        float xd{};
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x14322d4u);
        q128 q3 = p1->q_00b0;
        w2 = q3.lo;
        w3 = q3.hi;
    }
    p1->p_0094 = 0;
    p1->i32_0410 = 0;
    p1->i32_00ac = 0;
    p1->i32_00a8 = 1;
    p1->q_00c0 = q128{w2, w3};
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = at<float>(n1 + 4);
    const float x5 = at<float>(n1 + 8);
    const float x6 = at<float>(n1 + 12);
    const uint32_t p3 = fr;
    at<float>(p3) = vusub(fin(p2->f32_0000), fin(at<float>(n1)));
    at<float>(p3 + 4) = vusub(fin(x1), fin(x4));
    at<float>(p3 + 8) = vusub(fin(x2), fin(x5));
    at<float>(p3 + 12) = vusub(fin(x3), fin(x6));
    const uint32_t p4 = fr;
    const float x7 = fin(at<float>(p4));
    const float x8 = fin(at<float>(p4 + 4));
    const float x9 = fin(at<float>(p4 + 8));
    const float x10 = at<float>(p4 + 12);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    const uint32_t p5 = fr;
    at<float>(p5) = vumul(x7, x11);
    at<float>(p5 + 4) = vumul(x8, x11);
    at<float>(p5 + 8) = vumul(x9, x11);
    at<float>(p5 + 12) = x10;
    q128 q4 = at<q128>(fr);
    p1->q_00b0 = q4;
    p1->f32_00bc = 1.0f;
    vu.hset(2, q4.hi);
    r_f0 = 1.0f;
    return q4.lo;
}

// setAttainmentPosAndDirPosAndLock (0x1432358)
uint64_t setAttainmentPosAndDirPosAndLock(gptr<S9040> p1, int32_t n1, gptr<S9041> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    const int32_t n2 = lib::memcmp((uint32_t)p1 + 96, n1, 16);
    uint64_t w1 = vu.hget(2);
    if (n2 != 0)
    {
        q128 q1 = at<q128>(n1);
        p1->q_0060 = q1;
        p1->f32_006c = 1.0f;
        p1->i32_0090 = 1;
        w1 = q1.hi;
    }
    uint64_t w2{}, w3{};
    if (p1->i32_00a4 == 0)
    {
        q128 q2 = p1->q_00b0;
        w2 = q2.lo;
        w3 = q2.hi;
    }
    else
    {
        p1->i32_00a4 = 0;
        vu.hset(2, w1);
        uint32_t nd{};
        float xd{};
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x14323c4u);
        q128 q3 = p1->q_00b0;
        w2 = q3.lo;
        w3 = q3.hi;
    }
    p1->i32_0094 = 0;
    p1->i32_0410 = 0;
    p1->i32_00ac = 0;
    p1->q_00c0 = q128{w2, w3};
    p1->i32_00a8 = 1;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = at<float>(n1 + 4);
    const float x5 = at<float>(n1 + 8);
    const float x6 = at<float>(n1 + 12);
    const uint32_t p3 = fr;
    at<float>(p3) = vusub(fin(p2->f32_0000), fin(at<float>(n1)));
    at<float>(p3 + 4) = vusub(fin(x1), fin(x4));
    at<float>(p3 + 8) = vusub(fin(x2), fin(x5));
    at<float>(p3 + 12) = vusub(fin(x3), fin(x6));
    const uint32_t p4 = fr;
    const float x7 = fin(at<float>(p4));
    const float x8 = fin(at<float>(p4 + 4));
    const float x9 = fin(at<float>(p4 + 8));
    const float x10 = at<float>(p4 + 12);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    const uint32_t p5 = fr;
    at<float>(p5) = vumul(x7, x11);
    at<float>(p5 + 4) = vumul(x8, x11);
    at<float>(p5 + 8) = vumul(x9, x11);
    at<float>(p5 + 12) = x10;
    q128 q4 = at<q128>(fr);
    p1->q_00b0 = q4;
    p1->i32_00ac = 1;
    p1->f32_00bc = 1.0f;
    vu.hset(2, q4.hi);
    r_f0 = 1.0f;
    return q4.lo;
}

// setAttainmentPosAndDir (0x1432448)
uint64_t setAttainmentPosAndDir(gptr<S1105> p1, int32_t n1, gptr<S9042> p2)
{
    const slot::Vu vu = slot::vufile();
    const int32_t n2 = lib::memcmp((uint32_t)p1 + 96, n1, 16);
    uint64_t w1 = vu.hget(2);
    if (n2 != 0)
    {
        q128 q1 = at<q128>(n1);
        p1->q_0060 = q1;
        p1->f32_006c = 1.0f;
        p1->p_0090 = 1;
        w1 = q1.hi;
    }
    uint64_t w2{}, w3{};
    if (p1->p_00a4 == 0)
    {
        q128 q2 = p1->q_00b0;
        w2 = q2.lo;
        w3 = q2.hi;
    }
    else
    {
        p1->p_00a4 = 0;
        vu.hset(2, w1);
        uint32_t nd{};
        float xd{};
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x14324b4u);
        q128 q3 = p1->q_00b0;
        w2 = q3.lo;
        w3 = q3.hi;
    }
    p1->i32_00a8 = 0;
    p1->p_0094 = 0;
    p1->i32_0410 = 0;
    p1->i32_00ac = 0;
    p1->q_00c0 = q128{w2, w3};
    q128 q4 = p2->q_0000;
    p1->i32_00a8 = 1;
    p1->q_00b0 = q4;
    vu.hset(2, w3);
    vu.hset(3, q4.hi);
    return w2;
}

// setAttainmentPosAndDirAndLock (0x14324f8)
uint64_t setAttainmentPosAndDirAndLock(gptr<S1105> p1, int32_t n1, gptr<S9043> p2)
{
    const slot::Vu vu = slot::vufile();
    const int32_t n2 = lib::memcmp((uint32_t)p1 + 96, n1, 16);
    uint64_t w1 = vu.hget(2);
    if (n2 != 0)
    {
        q128 q1 = at<q128>(n1);
        p1->q_0060 = q1;
        p1->f32_006c = 1.0f;
        p1->p_0090 = 1;
        w1 = q1.hi;
    }
    uint64_t w2{}, w3{};
    if (p1->p_00a4 == 0)
    {
        q128 q2 = p1->q_00b0;
        w2 = q2.lo;
        w3 = q2.hi;
    }
    else
    {
        p1->p_00a4 = 0;
        vu.hset(2, w1);
        uint32_t nd{};
        float xd{};
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x1432564u);
        q128 q3 = p1->q_00b0;
        w2 = q3.lo;
        w3 = q3.hi;
    }
    p1->i32_00a8 = 0;
    p1->i32_00ac = 0;
    p1->p_0094 = 0;
    p1->i32_0410 = 0;
    p1->q_00c0 = q128{w2, w3};
    q128 q4 = p2->q_0000;
    p1->i32_00ac = 1;
    p1->q_00b0 = q4;
    p1->i32_00a8 = 1;
    vu.hset(2, w3);
    vu.hset(3, q4.hi);
    return w2;
}

// setAttainmentObjAndDir (0x14325b0)
uint64_t setAttainmentObjAndDir(gptr<S9044> p1, int32_t n1, gptr<S9045> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    if (!(n1 == p1->i32_0094))
    {
        const int32_t n2 = p1->i32_00a4;
        p1->i32_0090 = 1;
        uint32_t nd{};
        float xd{};
        if (n2 != 0)
        {
            p1->i32_00a4 = 0;
            slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x14325f8u);
        }
        p1->i32_0094 = n1;
        if (n1 != 0)
        {
            const int32_t n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1432608u);
            slot::AddTwoWayLinkNext(n3 + 280, (uint32_t)p1 + 152, xd, nd, 0x1432614u);
            p1->i32_00a4 = 1;
        }
        p1->i32_0410 = 0;
        p1->i32_00a8 = 0;
        p1->i32_00ac = 0;
        p1->f32_00d0 = 0.0f;
        p1->f32_00d4 = 0.0f;
        p1->f32_00d8 = 0.0f;
        p1->f32_00dc = 1.0f;
    }
    q128 q1 = p1->q_00b0;
    p1->i32_00ac = 0;
    p1->i32_00a8 = 1;
    p1->q_00c0 = q1;
    q128 q2 = p2->q_0000;
    p1->q_00b0 = q2;
    p1->f32_00bc = 1.0f;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    r_f0 = 1.0f;
    return q2.lo;
}

// setAttainmentObjAndOffset (0x1432670)
uint64_t setAttainmentObjAndOffset(gptr<S9046> p1, int32_t n1, gptr<S9047> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    p1->i32_0090 = 1;
    uint32_t nd{};
    float xd{};
    if (p1->i32_00a4 != 0)
    {
        p1->i32_00a4 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x14326b0u);
    }
    p1->i32_0094 = n1;
    if (n1 != 0)
    {
        const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14326c0u);
        slot::AddTwoWayLinkNext(n2 + 280, (uint32_t)p1 + 152, xd, nd, 0x14326ccu);
        p1->i32_00a4 = 1;
    }
    p1->i32_0410 = 0;
    p1->i32_00a8 = 0;
    p1->i32_00ac = 0;
    q128 q1 = p2->q_0000;
    p1->q_00d0 = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
}

// getPathStatus (0x1432760)
int32_t getPathStatus(gptr<S9060> p1)
{
    const int32_t n1 = p1->i32_03a0;
    if (n1 == 0)
    {
        const int32_t n2 = p1->i32_0380;
        if (n2 != 0 || p1->i32_0408 != 0)
            return 1;
        return 0;
    }
    if (n1 > 0)
    {
        if (n1 == 1)
        {
            if (p1->i32_0380 != 0)
                return 1;
            return 0;
        }
        return 0;
    }
    if (n1 == -1)
        return 1;
    return 0;
}

// setRouteMinAngle (0x1432828)
int32_t setRouteMinAngle(gptr<S1105> p1, float x1, float &r_f0)
{
    uint32_t nd{};
    float x2{};
    const int32_t n1 = slot::iosGetCosf(x1, x2, nd, 0x143283cu);
    p1->f32_03b0 = x2;
    r_f0 = x2;
    return n1;
}

// setSearchRouteMaxAngle (0x1432850)
void setSearchRouteMaxAngle(gptr<S1105> p1, float x1)
{
    if (fin(x1) != 3.1415925f)
    {
        uint32_t nd{};
        float x2{};
        slot::iosGetCosf(x1, x2, nd, 0x1432890u);
        p1->f32_03b4 = x2;
        return;
    }
    p1->f32_03b4 = -1.0f;
}

// setSearchRadius (0x14328a8)
int32_t setSearchRadius(gptr<S1105> p1, float x1, float &r_f0)
{
    if (fin(x1) >= 0.0f)
    {
        p1->f32_03b8 = x1;
        r_f0 = 0.0f;
        return 21430272;
    }
    const float x2 = fsqrt(g::f32_0146c70c);
    p1->f32_03b8 = x2;
    r_f0 = x2;
    return 21430272;
}

// setReductionCosUserPathWork (0x14328f8)
float setReductionCosUserPathWork(gptr<S1105> p1, float x1)
{
    if (fin(x1) != 3.1415925f)
    {
        uint32_t nd{};
        float x2{};
        slot::iosGetCosf(x1, x2, nd, 0x1432938u);
        p1->f32_03c8 = x2;
        return x2;
    }
    p1->f32_03c8 = -1.0f;
    return -1.0f;
}

// setEventLineAttr (0x1432950)
int32_t setEventLineAttr(gptr<S9053> p1, int32_t n1, uint32_t n2)
{
    uint32_t p2{}, p3{}, p4{}, n9{}, n10{};
    int32_t n3{}, n5{}, n6{}, n7{}, n8{};
    bool b1{};
    p2 = getPathInfo(p1);
    n3 = at<int32_t>(p2 + 144);
    if (n3 <= 0)
        return p2;
    n5 = p2 + 8;
    n6 = 0;
    for (;;)
    {
        p3 = at<int32_t>(n5);
        if (p3 != 0 && at<int32_t>(p3) != 0)
        {
            n7 = 0;
            n8 = 0;
            for (;;)
            {
                p4 = getLineData(p3, n8);
                if (n1 == at<int16_t>(p4 + 16))
                    n9 = at<int32_t>(p4 + 8);
                else
                {
                    if (n1 != at<int16_t>(p4 + 18))
                    {
                        n10 = at<int32_t>(p3);
                        goto L_14329f0;
                    }
                    n9 = at<int32_t>(p4 + 8);
                }
                at<int32_t>(p4 + 8) = n9 | n2;
                n10 = at<int32_t>(p3);
L_14329f0:;
                if ((uint32_t)(n7 + 1) >= n10)
                    break;
                n8 = n7 + 1;
                n7 += 1;
            }
            n3 = at<int32_t>(p2 + 144);
        }
        b1 = n6 + 1 < n3;
        if (!b1)
            break;
        n5 += 36;
        n6 += 1;
    }
    return (int32_t)(b1);
}

// unsetEventLineAttr (0x1432a38)
int32_t unsetEventLineAttr(gptr<S9053> p1, int32_t n1, uint32_t n2)
{
    uint32_t p2{}, p3{}, n7{}, p4{}, n10{}, n11{};
    int32_t n3{}, n5{}, n6{}, n8{}, n9{};
    bool b1{};
    p2 = getPathInfo(p1);
    n3 = at<int32_t>(p2 + 144);
    if (n3 <= 0)
        return p2;
    n5 = p2 + 8;
    n6 = 0;
    for (;;)
    {
        p3 = at<int32_t>(n5);
        if (p3 != 0 && at<int32_t>(p3) != 0)
        {
            n7 = ~n2;
            n8 = 0;
            n9 = 0;
            for (;;)
            {
                p4 = getLineData(p3, n9);
                if (n1 == at<int16_t>(p4 + 16))
                    n10 = at<int32_t>(p4 + 8);
                else
                {
                    if (n1 != at<int16_t>(p4 + 18))
                    {
                        n11 = at<int32_t>(p3);
                        goto L_1432ae0;
                    }
                    n10 = at<int32_t>(p4 + 8);
                }
                at<int32_t>(p4 + 8) = n10 & n7;
                n11 = at<int32_t>(p3);
L_1432ae0:;
                if ((uint32_t)(n8 + 1) >= n11)
                    break;
                n9 = n8 + 1;
                n8 += 1;
            }
            n3 = at<int32_t>(p2 + 144);
        }
        b1 = n6 + 1 < n3;
        if (!b1)
            break;
        n5 += 36;
        n6 += 1;
    }
    return (int32_t)(b1);
}

// resetEventLineAttr (0x1432b30)
int32_t resetEventLineAttr(gptr<S9053> p1, int32_t n1)
{
    uint32_t p2{}, p3{}, p4{}, n9{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{};
    bool b1{};
    p2 = getPathInfo(p1);
    n2 = at<int32_t>(p2 + 144);
    if (n2 <= 0)
        return p2;
    n4 = p2 + 8;
    n5 = 0;
    for (;;)
    {
        p3 = at<int32_t>(n4);
        if (p3 != 0 && at<int32_t>(p3) != 0)
        {
            n6 = 0;
            n7 = 0;
            for (;;)
            {
                p4 = getLineData(p3, n7);
                if (n1 == at<int16_t>(p4 + 16))
                    n8 = at<int32_t>(p4 + 4);
                else
                {
                    if (n1 != at<int16_t>(p4 + 18))
                    {
                        n9 = at<int32_t>(p3);
                        goto L_1432bc4;
                    }
                    n8 = at<int32_t>(p4 + 4);
                }
                at<int32_t>(p4 + 8) = n8;
                n9 = at<int32_t>(p3);
L_1432bc4:;
                if ((uint32_t)(n6 + 1) >= n9)
                    break;
                n7 = n6 + 1;
                n6 += 1;
            }
            n2 = at<int32_t>(p2 + 144);
        }
        b1 = n5 + 1 < n2;
        if (!b1)
            break;
        n4 += 36;
        n5 += 1;
    }
    return (int32_t)(b1);
}

// allResetLineAttr (0x1432c08)
int32_t allResetLineAttr(gptr<S9053> p1)
{
    const uint32_t p2 = getPathInfo(p1);
    int32_t n1 = at<int32_t>(p2 + 144);
    if (n1 <= 0)
        return p2;
    int32_t n3 = p2 + 8;
    int32_t n4 = 0;
    bool b1{};
    for (;;)
    {
        const uint32_t p3 = at<int32_t>(n3);
        if (p3 != 0 && at<int32_t>(p3) != 0)
        {
            int32_t n5 = 0;
            int32_t n6 = 0;
            for (;;)
            {
                const uint32_t p4 = getLineData(p3, n6);
                const int32_t n7 = at<uint16_t>(p4 + 12);
                at<int32_t>(p4 + 8) = at<int32_t>(p4 + 4);
                at<int16_t>(p4 + 14) = n7;
                if (!((uint32_t)(n5 + 1) < (uint32_t)at<int32_t>(p3)))
                    break;
                n6 = n5 + 1;
                n5 += 1;
            }
            n1 = at<int32_t>(p2 + 144);
        }
        b1 = n4 + 1 < n1;
        if (!b1)
            break;
        n3 += 36;
        n4 += 1;
    }
    return (int32_t)(b1);
}

// setEventLinePrio (0x1432cc0)
int32_t setEventLinePrio(gptr<S9053> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{}, p4{}, n9{};
    int32_t n3{}, n5{}, n6{}, n7{}, n8{};
    bool b1{};
    p2 = getPathInfo(p1);
    n3 = at<int32_t>(p2 + 144);
    if (n3 <= 0)
        return p2;
    n5 = p2 + 8;
    n6 = 0;
    for (;;)
    {
        p3 = at<int32_t>(n5);
        if (p3 != 0 && at<int32_t>(p3) != 0)
        {
            n7 = 0;
            n8 = 0;
            for (;;)
            {
                p4 = getLineData(p3, n8);
                if (n1 == at<int16_t>(p4 + 16))
                    at<int16_t>(p4 + 14) = n2;
                else
                {
                    if (n1 != at<int16_t>(p4 + 18))
                    {
                        n9 = at<int32_t>(p3);
                        goto L_1432d58;
                    }
                    at<int16_t>(p4 + 14) = n2;
                }
                n9 = at<int32_t>(p3);
L_1432d58:;
                if ((uint32_t)(n7 + 1) >= n9)
                    break;
                n8 = n7 + 1;
                n7 += 1;
            }
            n3 = at<int32_t>(p2 + 144);
        }
        b1 = n6 + 1 < n3;
        if (!b1)
            break;
        n5 += 36;
        n6 += 1;
    }
    return (int32_t)(b1);
}

// setEventLineDir (0x1432da0)
int32_t setEventLineDir(gptr<S9053> p1, int32_t n1, uint32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(6));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(7));
    const uint32_t fr = sp - 112;
    uint32_t p2{}, p3{}, p4{}, n9{}, n11{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{};
    uint64_t w3{}, w4{};
    q128 q1{}, q2{};
    bool b1{};
    p2 = getPathInfo(p1);
    n3 = at<int32_t>(p2 + 144);
    if (n3 <= 0)
        n4 = p2;
    else
    {
        n5 = p2 + 8;
        n6 = 0;
        for (;;)
        {
            p3 = at<int32_t>(n5);
            if (p3 == 0)
                n6 += 1;
            else
            {
                if (at<int32_t>(p3) != 0)
                {
                    n7 = 0;
                    w3 = 0xffffffffffffff8full;
                    w4 = sx64(n6);
                    n8 = 0;
                    for (;;)
                    {
                        at<q128>(fr) = q128{w3, w1};
                        at<q128>(fr + 16) = q128{w4, w2};
                        vu.hset(6, w1);
                        vu.hset(7, w2);
                        p4 = getLineData(p3, n8);
                        q1 = at<q128>(fr);
                        q2 = at<q128>(fr + 16);
                        if (n1 == at<int16_t>(p4 + 16) || !(n1 != at<int16_t>(p4 + 18)))
                        {
                            n9 = at<int32_t>(p4 + 8) & (uint32_t)q1.lo;
                            at<int32_t>(p4 + 8) = n9;
                            if (n2 == 1)
                                at<int32_t>(p4 + 8) = n9 | 0x20u;
                            else
                            {
                                if (n2 == 0)
                                    n10 = n9 | 0x10u;
                                else
                                {
                                    if (n2 != 2)
                                    {
                                        n11 = at<int32_t>(p3);
                                        goto L_1432e90;
                                    }
                                    n10 = n9 | 0x40u;
                                }
                                at<int32_t>(p4 + 8) = n10;
                            }
                            n11 = at<int32_t>(p3);
                        }
                        else
                            n11 = at<int32_t>(p3);
L_1432e90:;
                        if ((uint32_t)(n7 + 1) >= n11)
                            break;
                        w3 = q1.lo;
                        w1 = q1.hi;
                        w4 = q2.lo;
                        w2 = q2.hi;
                        n8 = n7 + 1;
                        n7 += 1;
                    }
                    n6 = (uint32_t)q2.lo;
                    n3 = at<int32_t>(p2 + 144);
                    w1 = q1.hi;
                    w2 = q2.hi;
                }
                n6 += 1;
            }
            b1 = n6 < n3;
            if (!b1)
            {
                n4 = (int32_t)(b1);
                break;
            }
            n5 += 36;
        }
    }
    vu.hset(6, w1);
    vu.hset(7, w2);
    return n4;
}

// chkAttainExecLayout (0x1432ee0)
int32_t chkAttainExecLayout(gptr<S1105> p1, int32_t n1, gptr<S1105> p2, gptr<S1738> p3, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = chkAttainExecOffsetData(p1, n1, p2, g::a_001e0f90, p3, 0.0f, sp, x1);
    r_f0 = x1;
    return n2;
}

// chkAttainExecOffsetRadius (0x1432f08)
int32_t chkAttainExecOffsetRadius(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    float xd{};
    return chkAttainExecOffsetData(p1, n1, n2, g::a_001e0f90, n3, x1, sp, xd);
}

// chkAttainExecOffsetPos (0x1432f28)
int32_t chkAttainExecOffsetPos(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n6 = chkAttainExecOffsetData(n1, n2, n3, n4, n5, 0.0f, sp, x1);
    r_f0 = x1;
    return n6;
}

// chkAttainExecColumn (0x1432f40)
int32_t chkAttainExecColumn(gptr<S1105> p1, gptr<S1723> p2, gptr<S1724> p3, gptr<S1725> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 128;
    const float x2 = fin(x1);
    q128 q1 = p4->q_0470;
    const int32_t n1 = p1->i32_00e8;
    at<q128>(fr) = q1;
    if (n1 != 0)
    {
        vu.hset(2, q1.hi);
        uint32_t nd{};
        float xd{};
        slot::StabilizeToYRotQuaternion(fr, fr, xd, nd, 0x1432f7cu);
    }
    const gptr<S10056> p5 = p3->p_0134;
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const uint32_t p6 = fr;
    const float x6 = fin(at<float>(p6 + 12));
    const float x7 = vumul(fin(at<float>(p6 + 4)), x5);
    const float x8 = vumul(fin(at<float>(p6 + 8)), x3);
    const float x9 = vumul(fin(at<float>(p6)), x4);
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
    const float x22 = p5->f32_0004;
    const float x23 = p5->f32_0008;
    at<float>(fr + 64) = p5->f32_0000;
    at<float>(fr + 68) = x22;
    at<float>(fr + 72) = x23;
    at<float>(fr + 76) = 1.0f;
    const float x24 = vusub(0.0f, 1.0f);
    const float x25 = vumul(fin(at<float>(fr + 64)), x24);
    const float x26 = vumul(fin(at<float>(fr + 68)), x24);
    const float x27 = vumul(fin(at<float>(fr + 72)), x24);
    const float x28 = vusub(x2, x2);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    q128 q4 = at<q128>(fr + 48);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    const uint64_t w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
    const uint64_t w7 = q4.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
    const uint64_t w9 = q4.hi >> 32 | w2 >> 32 << 32;
    const float x29 = asfloat((uint32_t)w3);
    const float x30 = asfloat((uint32_t)(w3 >> 32));
    const float x31 = asfloat((uint32_t)w6);
    const float x32 = asfloat((uint32_t)(w6 >> 32));
    const float x33 = asfloat((uint32_t)w4);
    const float x34 = asfloat((uint32_t)(w4 >> 32));
    const float x35 = asfloat((uint32_t)w7);
    const float x36 = asfloat((uint32_t)(w7 >> 32));
    const float x37 = asfloat((uint32_t)w5);
    const float x38 = asfloat((uint32_t)(w5 >> 32));
    const float x39 = asfloat((uint32_t)w8);
    const float x40 = asfloat((uint32_t)(w8 >> 32));
    const float x41 = vuadd(vuadd(vuadd(vumul(fin(x32), x25), vumul(fin(x36), x26)), vumul(fin(x40), x27)), vumul(1.0f, x28));
    at<float>(fr + 16) = x29;
    at<float>(fr + 20) = x30;
    at<float>(fr + 24) = x31;
    at<float>(fr + 28) = x32;
    at<float>(fr + 32) = x33;
    at<float>(fr + 36) = x34;
    at<float>(fr + 40) = x35;
    at<float>(fr + 44) = x36;
    at<float>(fr + 48) = x37;
    at<float>(fr + 52) = x38;
    at<float>(fr + 56) = x39;
    at<float>(fr + 60) = x40;
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x29), x25), vumul(fin(x33), x26)), vumul(fin(x37), x27)), vumul(0.0f, x28));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x30), x25), vumul(fin(x34), x26)), vumul(fin(x38), x27)), vumul(0.0f, x28));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x31), x25), vumul(fin(x35), x26)), vumul(fin(x39), x27)), vumul(0.0f, x28));
    at<float>(fr + 76) = vuadd(vusub(x41, x41), 1.0f);
    p2->f32_000c = 1.0f;
    const float x42 = fin(p2->f32_0000);
    const float x43 = fin(p2->f32_0004);
    const float x44 = fin(p2->f32_0008);
    const float x45 = p2->f32_000c;
    const float x46 = fin(x45);
    const float x47 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 20)), x42), vumul(fin(at<float>(fr + 36)), x43)), vumul(fin(at<float>(fr + 52)), x44)), vumul(fin(at<float>(fr + 68)), x46));
    const float x48 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 24)), x42), vumul(fin(at<float>(fr + 40)), x43)), vumul(fin(at<float>(fr + 56)), x44)), vumul(fin(at<float>(fr + 72)), x46));
    const float x49 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 28)), x42), vumul(fin(at<float>(fr + 44)), x43)), vumul(fin(at<float>(fr + 60)), x44)), vumul(fin(at<float>(fr + 76)), x46));
    at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x42), vumul(fin(at<float>(fr + 32)), x43)), vumul(fin(at<float>(fr + 48)), x44)), vumul(fin(at<float>(fr + 64)), x46));
    at<float>(fr + 84) = x47;
    at<float>(fr + 88) = x48;
    at<float>(fr + 92) = x49;
    const float x50 = at<float>(fr + 84);
    at<int32_t>(fr + 84) = 0;
    const float x51 = at<float>(fr + 92);
    const float x52 = vuadd(0.0f, 1.0f);
    const float x53 = vumul(fin(at<float>(fr + 84)), fin(at<float>(fr + 84)));
    const float x54 = vumul(fin(at<float>(fr + 88)), fin(at<float>(fr + 88)));
    const float x55 = fin(p1->f32_03cc);
    const int32_t n2 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 80)), fin(at<float>(fr + 80)))), vumul(x52, x53)), vumul(x52, x54))) | 0))) > x55 * x55 || !(fin(fabs_(x50)) <= fin(p1->f32_03d0)) ? 0 : 1;
    vu.set(35, x45);
    vu.set(41, x47);
    vu.set(42, x48);
    vu.set(43, x49);
    vu.set(99, x32);
    vu.set(104, x37);
    vu.set(115, x28);
    vu.hset(2, (uint64_t)(uint32_t)asint(x54) | sx64(asint(x51)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    return n2;
}

// pathDetectCollision (0x1433128)
int32_t pathDetectCollision(gptr<S1105> p1, gptr<S9076> p2, gptr<S1105> p3, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 160;
    int32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        tick(8);
        const int32_t n4 = gamecore_sub_01434CF8(p1);
        at<int32_t>(fr) = g::a_014336a0;
        at<int32_t>(fr + 8) = 0;
        uint32_t nd{};
        float xd{};
        n3 = slot::ClipCollisionDirectCallBackDoubleSide(fr + 16, n1, p3, n2, 2, n4, 0, 0, fr, xd, nd, 0x1433194u);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        x4 = vu.get(31);
        w1 = vu.hget(3);
        if (n3 != 0)
        {
            const float x5 = p3->f32_0004;
            const float x6 = p3->f32_0008;
            const float x7 = p3->f32_000c;
            const float x8 = at<float>(fr + 84);
            const float x9 = at<float>(fr + 88);
            const float x10 = at<float>(fr + 92);
            at<float>(fr + 96) = vusub(fin(p3->f32_0000), fin(at<float>(fr + 80)));
            at<float>(fr + 100) = vusub(fin(x5), fin(x8));
            at<float>(fr + 104) = vusub(fin(x6), fin(x9));
            at<float>(fr + 108) = vusub(fin(x7), fin(x10));
            const float x11 = fin(at<float>(fr + 96));
            const float x12 = fin(at<float>(fr + 100));
            const float x13 = fin(at<float>(fr + 104));
            const float x14 = at<float>(fr + 108);
            const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
            at<float>(fr + 96) = vumul(x11, x15);
            at<float>(fr + 100) = vumul(x12, x15);
            at<float>(fr + 104) = vumul(x13, x15);
            at<float>(fr + 108) = x14;
            const float x16 = at<float>(fr + 100);
            const float x17 = at<float>(fr + 104);
            const float x18 = at<float>(fr + 108);
            at<float>(fr + 96) = vumul(fin(at<float>(fr + 96)), 0.099999994f);
            at<float>(fr + 100) = vumul(fin(x16), 0.099999994f);
            at<float>(fr + 104) = vumul(fin(x17), 0.099999994f);
            at<float>(fr + 108) = x18;
            x1 = at<float>(fr + 84);
            x2 = at<float>(fr + 88);
            x3 = at<float>(fr + 92);
            const float x19 = at<float>(fr + 100);
            const float x20 = at<float>(fr + 104);
            x4 = vuadd(fin(x3), fin(at<float>(fr + 108)));
            at<float>(fr + 80) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)));
            at<float>(fr + 84) = vuadd(fin(x1), fin(x19));
            at<float>(fr + 88) = vuadd(fin(x2), fin(x20));
            at<float>(fr + 92) = x4;
            at<float>(fr + 92) = 1.0f;
            q128 q1 = at<q128>(fr + 80);
            p2->q_0000 = q1;
            w1 = q1.hi;
            n3 = 1;
        }
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(3, w1);
    return n3;
}

// pathDetectCollision2 (0x1433238)
int32_t pathDetectCollision2(gptr<S1105> p1, gptr<S9076> p2, gptr<S1105> p3, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 160;
    int32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        tick(8);
        const int32_t n4 = gamecore_sub_01434CF8(p1);
        at<int32_t>(fr) = 0;
        uint32_t nd{};
        float xd{};
        n3 = slot::ClipCollisionDirectCallBack(fr + 16, p3, n1, n2, n4, 0, 0, g::a_014336a0, fr, xd, nd, 0x143329cu);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        x4 = vu.get(31);
        w1 = vu.hget(3);
        if (n3 != 0)
        {
            const float x5 = p3->f32_0004;
            const float x6 = p3->f32_0008;
            const float x7 = p3->f32_000c;
            const float x8 = at<float>(fr + 84);
            const float x9 = at<float>(fr + 88);
            const float x10 = at<float>(fr + 92);
            at<float>(fr + 96) = vusub(fin(p3->f32_0000), fin(at<float>(fr + 80)));
            at<float>(fr + 100) = vusub(fin(x5), fin(x8));
            at<float>(fr + 104) = vusub(fin(x6), fin(x9));
            at<float>(fr + 108) = vusub(fin(x7), fin(x10));
            const float x11 = fin(at<float>(fr + 96));
            const float x12 = fin(at<float>(fr + 100));
            const float x13 = fin(at<float>(fr + 104));
            const float x14 = at<float>(fr + 108);
            const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
            at<float>(fr + 96) = vumul(x11, x15);
            at<float>(fr + 100) = vumul(x12, x15);
            at<float>(fr + 104) = vumul(x13, x15);
            at<float>(fr + 108) = x14;
            const float x16 = at<float>(fr + 100);
            const float x17 = at<float>(fr + 104);
            const float x18 = at<float>(fr + 108);
            at<float>(fr + 96) = vumul(fin(at<float>(fr + 96)), 0.099999994f);
            at<float>(fr + 100) = vumul(fin(x16), 0.099999994f);
            at<float>(fr + 104) = vumul(fin(x17), 0.099999994f);
            at<float>(fr + 108) = x18;
            x1 = at<float>(fr + 84);
            x2 = at<float>(fr + 88);
            x3 = at<float>(fr + 92);
            const float x19 = at<float>(fr + 100);
            const float x20 = at<float>(fr + 104);
            x4 = vuadd(fin(x3), fin(at<float>(fr + 108)));
            at<float>(fr + 80) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)));
            at<float>(fr + 84) = vuadd(fin(x1), fin(x19));
            at<float>(fr + 88) = vuadd(fin(x2), fin(x20));
            at<float>(fr + 92) = x4;
            at<float>(fr + 92) = 1.0f;
            q128 q1 = at<q128>(fr + 80);
            p2->q_0000 = q1;
            w1 = q1.hi;
            n3 = 1;
        }
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(3, w1);
    return n3;
}

// getPathDataAddr (0x1433340)
int32_t getPathDataAddr(gptr<S9080> p1, int32_t n1)
{
    const uint32_t p2 = p1->i32_3c50 * 152;
    const int32_t n2 = at<int32_t>(p2 + 18878808);
    if (n2 > 0)
    {
        uint32_t p3 = p2 + 18878664;
        uint32_t p4 = at<int32_t>(p2 + 18878664);
        int32_t n3 = 0;
        for (;;)
        {
            if (n1 == at<int32_t>(p4 + 28))
                return p3;
            if (n3 + 1 >= n2)
                break;
            p4 = at<int32_t>(p3 + 36);
            p3 += 36;
            n3 += 1;
        }
    }
    return 0;
}

// getConnectLineArrayByAreaIdx (0x14334f0)
int32_t getConnectLineArrayByAreaIdx(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    p2 = (uint32_t)p1->p_3c50 * 152;
    n3 = p2 + 18878664;
    n4 = at<int32_t>(p2 + 18878808);
    if (n4 > 0)
    {
        n5 = n3;
        n6 = 0;
        while (n2 != at<int32_t>(at<int32_t>(n3) + 28))
        {
            if (n6 + 1 >= n4)
                goto L_143355c;
            n3 += 36;
            n5 += 36;
            n6 += 1;
        }
        p3 = n5;
        goto L_1433560;
    }
L_143355c:;
    p3 = 0;
L_1433560:;
    if (p3 == 0)
        return 0;
    n7 = at<int32_t>(p3 + 4);
    return getConnectLineArray(n7, n1);
}

// getConnectPointData (0x1433590)
int32_t getConnectPointData(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S9084> p2)
{
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    if (n1 != -1)
    {
        if (n2 == -1)
        {
            n3 = 0;
            goto L_1433680;
        }
        p3 = (uint32_t)p1->p_3c50 * 152;
        n4 = at<int32_t>(p3 + 18878808);
        if (n4 > 0)
        {
            p4 = p3 + 18878664;
            p5 = at<int32_t>(p3 + 18878664);
            n5 = 0;
            for (;;)
            {
                if (n1 == at<int32_t>(p5 + 28))
                    goto L_1433620;
                if (n5 + 1 >= n4)
                    break;
                p5 = at<int32_t>(p4 + 36);
                p4 += 36;
                n5 += 1;
            }
        }
        p4 = 0;
L_1433620:;
        if (p4 == 0)
        {
            n3 = 0;
            goto L_1433680;
        }
        p6 = at<int32_t>(p4 + 4);
        if (p6 == 0)
            return 0;
        if (at<int32_t>(p6) != 0)
        {
            n6 = 0;
            n7 = p6;
            for (;;)
            {
                p7 = getPointData(n7, n6);
                if (at<int16_t>(p7 + 34) == n2)
                    break;
                p8 = at<int32_t>(p4 + 4);
                if (!((uint32_t)(n6 + 1) < (uint32_t)at<int32_t>(p8)))
                    goto L_143367c;
                n6 += 1;
                n7 = p8;
            }
            if (p2 != 0)
            {
                p2->i32_0000 = n6;
                n3 = p7;
                goto L_1433680;
            }
            return p7;
        }
    }
L_143367c:;
    n3 = 0;
L_1433680:;
    return n3;
}

// addPassageInsertPos (0x1433798)
int32_t addPassageInsertPos(gptr<S9085> p1, int32_t n1)
{
    const uint32_t n2 = p1->i32_0380;
    if (p1->i32_03a0 != 0)
        return 0;
    int32_t n3 = n2 == 20 ? n2 - 1 : n2;
    int32_t n4{}, n5{};
    if (n3 <= 0)
    {
        n4 = (int32_t)(n2 < 20u);
        n5 = n2;
    }
    else
    {
        uint32_t p2 = (uint32_t)p1 + 256;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p2 + 8);
            const uint64_t w2 = at<uint64_t>(p2 + 16);
            const uint64_t w3 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p2 + 32) = at<uint64_t>(p2);
            at<uint64_t>(p2 + 40) = w1;
            at<uint64_t>(p2 + 48) = w2;
            at<uint64_t>(p2 + 56) = w3;
            if (n3 - 1 == 0)
                break;
            p2 += 32;
            n3 -= 1;
        }
        const uint32_t n6 = p1->i32_0380;
        n4 = (int32_t)(n6 < 20u);
        n5 = n6;
    }
    if (n4 != 0)
        p1->i32_0380 = n5 + 1;
    return forceAddPassageWork(p1, -1, -1, n1, -1, 0);
}

// forceSetWayFinish (0x1433848)
void forceSetWayFinish(gptr<S1105> p1)
{
    if (p1->i32_03a0 != 0)
        return;
    const int32_t n1 = p1->p_0380;
    if (n1 != 1)
        return;
    resetPassageWork(p1);
    p1->i32_0408 = n1;
}

// forceAddPassageWork (0x14338a0)
int32_t forceAddPassageWork(uint32_t n1, int32_t n2, int32_t n3, gptr<S9086> p1, int32_t n4, int32_t n5)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t p2 = n1 + (n5 << 5);
    if (n5 >= 20)
        return 0;
    q128 q1 = p1->q_0000;
    at<int16_t>(p2 + 282) = 1;
    at<q128>(p2 + 256) = q1;
    at<int16_t>(p2 + 276) = n2;
    at<int32_t>(p2 + 284) = n3;
    at<int16_t>(p2 + 278) = n4;
    at<int32_t>(p2 + 272) = 0;
    at<int16_t>(p2 + 280) = 0;
    vu.hset(3, q1.hi);
    return 1;
}

// getPointDataFromEvent (0x14338e8)
int32_t getPointDataFromEvent(gptr<S9053> p1, int32_t n1, gptr<S9054> p2)
{
    uint32_t p3{}, p4{}, p5{}, n7{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n8{};
    p3 = getPathInfo(p1);
    if (p2 != 0)
        p2->i32_0000 = -1;
    n2 = at<int32_t>(p3 + 144);
    if (n2 > 0)
    {
        n3 = p3 + 4;
        n4 = 0;
        for (;;)
        {
            p4 = at<int32_t>(n3);
            if (p4 != 0)
            {
                if (at<int32_t>(p4) != 0)
                {
                    n5 = 0;
                    n6 = 0;
                    for (;;)
                    {
                        p5 = getPointData(p4, n5);
                        if (p5 == 0)
                            n7 = at<int32_t>(p4);
                        else
                        {
                            if (!(n1 != at<int16_t>(p5 + 28)))
                                break;
                            n7 = at<int32_t>(p4);
                        }
                        if ((uint32_t)(n6 + 1) >= n7)
                        {
                            n2 = at<int32_t>(p3 + 144);
                            goto L_143399c;
                        }
                        n5 = n6 + 1;
                        n6 += 1;
                    }
                    if (p2 != 0)
                    {
                        p2->i32_0000 = n6;
                        n8 = p5;
                        goto L_14339b0;
                    }
                    return p5;
                }
L_143399c:;
            }
            if (n4 + 1 >= n2)
                break;
            n3 += 36;
            n4 += 1;
        }
    }
    n8 = 0;
L_14339b0:;
    return n8;
}

// getPointPosFromEvent (0x14339d8)
int32_t getPointPosFromEvent(gptr<S9053> p1, int32_t n1, gptr<S9054> p2)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint32_t p3{}, p4{}, p5{}, n8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{};
    q128 q1{};
    p3 = getPathInfo(p1);
    n2 = at<int32_t>(p3 + 144);
    if (n2 <= 0)
        n3 = 0;
    else
    {
        n4 = p3 + 4;
        n5 = 0;
        for (;;)
        {
            p4 = at<int32_t>(n4);
            if (p4 != 0 && at<int32_t>(p4) != 0)
            {
                n6 = 0;
                n7 = 0;
                for (;;)
                {
                    vu.hset(3, w1);
                    p5 = getPointData(p4, n7);
                    if (p5 == 0)
                        n8 = at<int32_t>(p4);
                    else
                    {
                        if (n1 == at<int16_t>(p5 + 28))
                        {
                            n3 = p5;
                            goto L_1433a8c;
                        }
                        n8 = at<int32_t>(p4);
                    }
                    if ((uint32_t)(n6 + 1) >= n8)
                        break;
                    n7 = n6 + 1;
                    n6 += 1;
                }
                n2 = at<int32_t>(p3 + 144);
            }
            if (n5 + 1 >= n2)
                break;
            n4 += 36;
            n5 += 1;
        }
        n3 = 0;
    }
L_1433a8c:;
    if (n3 == 0)
    {
        n9 = 0;
        vu.hset(3, w1);
        return n9;
    }
    q1 = at<q128>(n3);
    p2->q_0000 = q1;
    w1 = q1.hi;
    n9 = 1;
    vu.hset(3, w1);
    return n9;
}

// getRootPointIdxForGroupID (0x1433ac8)
int32_t getRootPointIdxForGroupID(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S6415> p2)
{
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    p3 = (uint32_t)p1->p_3c50 * 152;
    p4 = p3 + 18878664;
    if (n2 >= 0)
    {
        p5 = getPathDataAddr(p1, n2);
        if (p5 == 0)
            goto L_1433c10;
        p6 = at<int32_t>(p5 + 12);
        if (p6 == 0)
        {
            n3 = -1;
            n4 = -1;
            p2->i32_0000 = n3;
            return n4;
        }
        if (at<int32_t>(p6) == 0)
            goto L_1433c10;
        n4 = 0;
        n5 = p6;
        for (;;)
        {
            p7 = getRootPointData(n5, n4);
            if (!(n1 != at<int32_t>(p7 + 16)))
                break;
            p8 = at<int32_t>(p5 + 12);
            if (!((uint32_t)(n4 + 1) < (uint32_t)at<int32_t>(p8)))
                goto L_1433c0c;
            n4 += 1;
            n5 = p8;
        }
        n3 = at<int32_t>(at<int32_t>(p5) + 28);
        p2->i32_0000 = n3;
        return n4;
    }
    n6 = at<int32_t>(p3 + 18878808);
    if (n6 > 0)
    {
        p9 = p4;
        n7 = 0;
        for (;;)
        {
            p10 = at<int32_t>(p9 + 12);
            if (p10 != 0 && at<int32_t>(p10) != 0)
            {
                n4 = 0;
                n8 = p10;
                for (;;)
                {
                    p11 = getRootPointData(n8, n4);
                    if (!(n1 != at<int32_t>(p11 + 16)))
                    {
                        n3 = at<int32_t>(at<int32_t>(p9) + 28);
                        p2->i32_0000 = n3;
                        return n4;
                    }
                    p12 = at<int32_t>(p9 + 12);
                    if (!((uint32_t)(n4 + 1) < (uint32_t)at<int32_t>(p12)))
                        break;
                    n4 += 1;
                    n8 = p12;
                }
                n6 = at<int32_t>(p4 + 144);
            }
            if (n7 + 1 >= n6)
                break;
            p9 += 36;
            n7 += 1;
        }
        goto L_1433c10;
    }
L_1433c0c:;
L_1433c10:;
    n3 = -1;
    n4 = -1;
    p2->i32_0000 = n3;
    return n4;
}

// getRootPointDataByAreaIdx (0x1433c40)
int32_t getRootPointDataByAreaIdx(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    p2 = (uint32_t)p1->p_3c50 * 152;
    n3 = p2 + 18878664;
    n4 = at<int32_t>(p2 + 18878808);
    if (n4 > 0)
    {
        n5 = n3;
        n6 = 0;
        while (n2 != at<int32_t>(at<int32_t>(n3) + 28))
        {
            if (n6 + 1 >= n4)
                goto L_1433cac;
            n3 += 36;
            n5 += 36;
            n6 += 1;
        }
        p3 = n5;
        goto L_1433cb0;
    }
L_1433cac:;
    p3 = 0;
L_1433cb0:;
    if (p3 == 0)
        return 0;
    n7 = at<int32_t>(p3 + 12);
    return getRootPointData(n7, n1);
}

// getGoalPointDataByAreaIdx (0x1433ce0)
int32_t getGoalPointDataByAreaIdx(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    p2 = (uint32_t)p1->p_3c50 * 152;
    n3 = p2 + 18878664;
    n4 = at<int32_t>(p2 + 18878808);
    if (n4 > 0)
    {
        n5 = n3;
        n6 = 0;
        while (n2 != at<int32_t>(at<int32_t>(n3) + 28))
        {
            if (n6 + 1 >= n4)
                goto L_1433d4c;
            n3 += 36;
            n5 += 36;
            n6 += 1;
        }
        p3 = n5;
        goto L_1433d50;
    }
L_1433d4c:;
    p3 = 0;
L_1433d50:;
    if (p3 == 0)
        return 0;
    n7 = at<int32_t>(p3 + 16);
    return getGoalPointData(n7, n1);
}

// getSubPointDataByAreaIdx (0x1433d80)
int32_t getSubPointDataByAreaIdx(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    p2 = (uint32_t)p1->p_3c50 * 152;
    n3 = p2 + 18878664;
    n4 = at<int32_t>(p2 + 18878808);
    if (n4 > 0)
    {
        n5 = n3;
        n6 = 0;
        while (n2 != at<int32_t>(at<int32_t>(n3) + 28))
        {
            if (n6 + 1 >= n4)
                goto L_1433dec;
            n3 += 36;
            n5 += 36;
            n6 += 1;
        }
        p3 = n5;
        goto L_1433df0;
    }
L_1433dec:;
    p3 = 0;
L_1433df0:;
    if (p3 == 0)
        return 0;
    n7 = at<int32_t>(p3 + 20);
    return getSubPointData(n7, n1);
}

// getChildGoalPointIdxArrayByAreaIdx (0x1433e20)
int32_t getChildGoalPointIdxArrayByAreaIdx(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    p2 = (uint32_t)p1->p_3c50 * 152;
    n3 = p2 + 18878664;
    n4 = at<int32_t>(p2 + 18878808);
    if (n4 > 0)
    {
        n5 = n3;
        n6 = 0;
        while (n2 != at<int32_t>(at<int32_t>(n3) + 28))
        {
            if (n6 + 1 >= n4)
                goto L_1433e8c;
            n3 += 36;
            n5 += 36;
            n6 += 1;
        }
        p3 = n5;
        goto L_1433e90;
    }
L_1433e8c:;
    p3 = 0;
L_1433e90:;
    if (p3 == 0)
        return 0;
    n7 = at<int32_t>(p3 + 12);
    return getChildGoalPointIdxArray(n7, n1);
}

// getChildSubPointIdxArrayByAreaIdx (0x1433ec0)
int32_t getChildSubPointIdxArrayByAreaIdx(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    uint32_t p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    p2 = (uint32_t)p1->p_3c50 * 152;
    n3 = p2 + 18878664;
    n4 = at<int32_t>(p2 + 18878808);
    if (n4 > 0)
    {
        n5 = n3;
        n6 = 0;
        while (n2 != at<int32_t>(at<int32_t>(n3) + 28))
        {
            if (n6 + 1 >= n4)
                goto L_1433f2c;
            n3 += 36;
            n5 += 36;
            n6 += 1;
        }
        p3 = n5;
        goto L_1433f30;
    }
L_1433f2c:;
    p3 = 0;
L_1433f30:;
    if (p3 == 0)
        return 0;
    n7 = at<int32_t>(p3 + 16);
    return getChildSubPointIdxArray(n7, n1);
}

// gamecore_sub_01433F98 (0x1433f98)
void gamecore_sub_01433F98(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S9101> p2, int32_t n3)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const int32_t n4 = p1->p_0380;
    if ((uint32_t)n4 >= 19u)
    {
        vu.hset(3, w1);
        return;
    }
    const uint32_t p3 = n4 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n4 << 5) + 256);
    q128 q1 = p2->q_0000;
    at<int16_t>(p3 + 26) = 1;
    at<q128>(p3) = q1;
    at<int16_t>(p3 + 20) = n1;
    at<int32_t>(p3 + 28) = n2;
    at<int16_t>(p3 + 22) = n3;
    at<int32_t>(p3 + 16) = 0;
    at<int16_t>(p3 + 24) = 0;
    p1->p_0380 = (uint32_t)p1->p_0380 + 1;
    w1 = q1.hi;
    vu.hset(3, w1);
}

// gamecore_sub_01434000 (0x1434000)
void gamecore_sub_01434000(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::getPointDataByAreaIdx(p1, n1, n2, fr, xd, nd, 0x143402cu);
    if (n4 == 0)
    {
        vu.hset(3, w1);
        return;
    }
    const int32_t n5 = p1->p_0380;
    int32_t n6{};
    if ((uint32_t)n5 >= 19u)
        n6 = 0;
    else
    {
        const uint32_t p2 = n5 >= 20 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n5 << 5) + 256);
        q128 q1 = at<q128>(n4);
        at<int16_t>(p2 + 26) = 1;
        at<q128>(p2) = q1;
        at<int16_t>(p2 + 20) = n1;
        at<int32_t>(p2 + 28) = n2;
        at<int16_t>(p2 + 22) = n3;
        at<int32_t>(p2 + 16) = 0;
        at<int16_t>(p2 + 24) = 0;
        p1->p_0380 = (uint32_t)p1->p_0380 + 1;
        n6 = 1;
        w1 = q1.hi;
    }
    if (n6 == 0)
    {
        vu.hset(3, w1);
        return;
    }
    const uint32_t n7 = p1->p_0380;
    uint32_t p3{};
    if ((int32_t)(n7 - 1) >= 20)
        p3 = 0;
    else
        p3 = n7 - 1 >= n7 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n7 - 1 << 5) + 256);
    at<int32_t>(p3 + 16) = 1;
    vu.hset(3, w1);
}

// gamecore_sub_01434108 (0x1434108)
float gamecore_sub_01434108(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S8996> p2, uint32_t n4, int32_t n5, gptr<S8998> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t p4{}, p5{}, nd{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    at<int32_t>(fr + 32) = n3;
    at<int32_t>(fr + 36) = n5;
    n6 = at<int32_t>(sp + 24);
    n7 = at<int32_t>(sp);
    p4 = at<int32_t>(sp + 8);
    p5 = at<int32_t>(sp + 16);
    x1 = at<float>(p5 + 4);
    x2 = at<float>(p5 + 8);
    x3 = at<float>(p5 + 12);
    x4 = at<float>(p4 + 4);
    x5 = at<float>(p4 + 8);
    x6 = at<float>(p4 + 12);
    at<float>(fr) = vusub(fin(at<float>(p5)), fin(at<float>(p4)));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    n8 = slot::getPointDataByAreaIdx(p1, n1, n2, fr, xd, nd, 0x143417cu);
    x7 = at<float>(n8 + 4);
    x8 = at<float>(n8 + 8);
    x9 = at<float>(n8 + 12);
    x10 = at<float>(p4 + 4);
    x11 = at<float>(p4 + 8);
    x12 = at<float>(p4 + 12);
    at<float>(fr + 16) = vusub(fin(at<float>(n8)), fin(at<float>(p4)));
    at<float>(fr + 20) = vusub(fin(x7), fin(x10));
    at<float>(fr + 24) = vusub(fin(x8), fin(x11));
    at<float>(fr + 28) = vusub(fin(x9), fin(x12));
    if (p1->i32_00ec != 0)
    {
        at<int32_t>(fr + 4) = 0;
        at<int32_t>(fr + 20) = 0;
    }
    p6 = fr;
    x13 = fin(at<float>(p6));
    x14 = fin(at<float>(p6 + 4));
    x15 = fin(at<float>(p6 + 8));
    x16 = at<float>(p6 + 12);
    x17 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
    p7 = fr;
    at<float>(p7) = vumul(x13, x17);
    at<float>(p7 + 4) = vumul(x14, x17);
    at<float>(p7 + 8) = vumul(x15, x17);
    at<float>(p7 + 12) = x16;
    p8 = fr + 16;
    x18 = fin(at<float>(p8));
    x19 = fin(at<float>(p8 + 4));
    x20 = fin(at<float>(p8 + 8));
    x21 = at<float>(p8 + 12);
    x22 = vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20)));
    x23 = vursqrt(1.0f, x22);
    p9 = fr + 16;
    at<float>(p9) = vumul(x18, x23);
    at<float>(p9 + 4) = vumul(x19, x23);
    at<float>(p9 + 8) = vumul(x20, x23);
    at<float>(p9 + 12) = x21;
    p10 = fr;
    x24 = at<float>(p10 + 4);
    x25 = at<float>(p10 + 8);
    x26 = at<float>(p10 + 12);
    p11 = fr + 16;
    x27 = at<float>(p11 + 12);
    x28 = vuadd(0.0f, 1.0f);
    x29 = vumul(fin(x24), fin(at<float>(p11 + 4)));
    x30 = vumul(fin(x25), fin(at<float>(p11 + 8)));
    x31 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p10)), fin(at<float>(p11)))), vumul(x28, x29)), vumul(x28, x30))) | 0));
    x32 = fin(x31);
    x33 = p1->f32_03b0;
    if (x32 > fin(x33))
    {
        n9 = p3->i32_0000;
        if (n9 == 0)
            p3->i32_0000 = 0;
        else
        {
            if (at<int32_t>(n7) == 0)
                goto L_1434300;
            x33 = at<float>(n6);
            if (x32 >= fin(x33))
                goto L_1434304;
            p3->i32_0000 = 0;
        }
        p2->i32_0000 = n1;
        at<int32_t>((p3->i32_0000 << 2) + n4) = at<int32_t>(fr + 32);
        at<int32_t>((p3->i32_0000 << 2) + at<int32_t>(fr + 36)) = n2;
        at<float>(n6) = x31;
        p3->i32_0000 = p3->i32_0000 + 1;
        at<int32_t>(n7) = 1;
    }
    else
    {
        if (at<int32_t>(n7) == 0)
            n10 = p3->i32_0000;
        else
        {
            p3->i32_0000 = 0;
            at<int32_t>(n7) = 0;
            n10 = p3->i32_0000;
        }
        x33 = g::f32_0146c710;
        at<int32_t>((n10 << 2) + (uint32_t)p2) = n1;
        at<int32_t>((p3->i32_0000 << 2) + n4) = at<int32_t>(fr + 32);
        at<int32_t>((p3->i32_0000 << 2) + at<int32_t>(fr + 36)) = n2;
        p3->i32_0000 = p3->i32_0000 + 1;
        at<int32_t>(n7) = 0;
        at<float>(n6) = x33;
    }
L_1434300:;
L_1434304:;
    vu.set(21, x24);
    vu.set(22, x25);
    vu.set(23, x26);
    vu.set(31, x22);
    vu.hset(2, (uint64_t)(uint32_t)asint(x30) | sx64(asint(x27)) << 32);
    return x33;
}

// gamecore_sub_01434330 (0x1434330)
int32_t gamecore_sub_01434330(gptr<S1105> p1, int32_t n1, gptr<S1105> p2, gptr<S1105> p3, gptr<S1105> p4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n2 = gamecore_sub_01434B10(p4, p1, p2, fr);
    if (n2 != 0)
        return 0;
    const float x1 = p3->f32_0014;
    float xd{};
    return gamecore_sub_01434440(p2, p1, n1, x1, sp, xd);
}

// gamecore_sub_014343B8 (0x14343b8)
int32_t gamecore_sub_014343B8(gptr<S1105> p1, int32_t n1, gptr<S1105> p2, gptr<S1105> p3, gptr<S1105> p4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n2 = gamecore_sub_01434B10(p4, p1, p2, fr);
    if (n2 != 0)
        return 0;
    const float x1 = p3->f32_0014;
    float xd{};
    return gamecore_sub_01434440(p1, p2, n1, x1, sp, xd);
}

// gamecore_sub_01434440 (0x1434440)
int32_t gamecore_sub_01434440(int32_t n1, gptr<S7851> p1, gptr<S7852> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(CalcDistancePointAnd2Point(n1, p1, p2, fr));
    if (0.0f > x2 || x2 > fin(x1))
    {
        r_f0 = 0.0f;
        return 0;
    }
    r_f0 = 0.0f;
    return 1;
}

// gamecore_sub_01434488 (0x1434488)
int32_t gamecore_sub_01434488(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getLineDataByAreaIdx(n1, n3, n4, fr, xd, nd, 0x14344bcu);
    if (p1 != 0)
    {
        const int32_t n5 = slot::getPointDataByAreaIdx(n1, at<int16_t>(p1), n4, fr, xd, nd, 0x14344d4u);
        const int32_t n6 = slot::getPointDataByAreaIdx(n1, at<int16_t>(p1 + 2), n4, fr, xd, nd, 0x14344e8u);
        if (n5 == 0)
            return 0;
        if (n6 != 0)
        {
            const float x1 = at<float>(p1 + 20);
            return gamecore_sub_01434440(n2, n5, n6, x1, sp, xd);
        }
    }
    return 0;
}

// gamecore_sub_01434550 (0x1434550)
int32_t gamecore_sub_01434550(gptr<S1105> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3 = gamecore_sub_01434610(p1, n1, n2);
    int32_t n4 = n3 << 1;
    for (;;)
    {
        if (!(n3 != at<int16_t>((n4 + n3 << 3) + 18857160 + 6)))
            return 0;
        const uint32_t p2 = (n4 + n3 << 3) + 18857160;
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::getLineDataByAreaIdx(p1, at<int16_t>(p2 + 8), at<int16_t>(p2 + 4), fr, xd, nd, 0x14345a8u);
        if (p3 != 0 && (uint32_t)at<uint16_t>(p3 + 14) >= 129u)
            return 1;
        n3 = at<int16_t>((n4 + n3 << 3) + 18857160 + 6);
        n4 = n3 << 1;
    }
}

// gamecore_sub_01434610 (0x1434610)
int32_t gamecore_sub_01434610(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = (uint32_t)p1->p_3c50 * 152;
    if (n1 >= 0)
    {
        if (n2 < 0)
            return -1;
        const int32_t n4 = at<int32_t>(p2 + 18878808);
        if (n4 > 0)
        {
            uint32_t p3 = at<int32_t>(p2 + 18878664);
            int32_t n5 = 0;
            uint32_t p4 = p2 + 18878664;
            int32_t n6 = 0;
            for (;;)
            {
                if (n2 == at<int32_t>(p3 + 28))
                    return n5 + n1;
                const uint32_t p5 = at<int32_t>(p4 + 4);
                if (p5 != 0)
                    n5 = n5 + at<int32_t>(p5);
                if (n6 + 1 >= n4)
                    break;
                p3 = at<int32_t>(p4 + 36);
                p4 += 36;
                n6 += 1;
            }
        }
    }
    return -1;
}

// gamecore_sub_014346A0 (0x14346a0)
int32_t gamecore_sub_014346A0(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, gptr<S6410> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, n20{}, p8{}, p9{}, n27{}, p10{}, n29{}, p11{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w3{}, w4{}, w5{};
    n7 = p1->p_3c50;
    at<int32_t>(fr + 112) = n3;
    at<int32_t>(fr + 116) = n5;
    at<int32_t>(fr + 120) = n6;
    p3 = n7 * 152;
    n8 = p3 + 18878664;
    n9 = at<int32_t>(p3 + 18878808);
    if (n9 > 0)
    {
        n10 = n8;
        n11 = 0;
        while (n2 != at<int32_t>(at<int32_t>(n8) + 28))
        {
            tick(32);
            if (n11 + 1 >= n9)
                goto L_143474c;
            n8 += 36;
            n10 += 36;
            n11 += 1;
        }
        p4 = n10;
        goto L_1434750;
    }
L_143474c:;
    p4 = 0;
L_1434750:;
    if (p4 == 0)
        p5 = 0;
    else
    {
        tick(8);
        n12 = getPointData(at<int32_t>(p4 + 4), n1);
        p5 = n12;
    }
    if (n4 == 0 && (at<int32_t>(p5 + 24) & 1) != 0)
        n13 = p1->p_3c50;
    else
    {
        if (n4 != 1)
            return 0;
        if (p1->i32_038c != 0)
            n13 = p1->p_3c50;
        else
        {
            if ((at<int32_t>(p5 + 24) & 2) == 0)
                return 0;
            n13 = p1->p_3c50;
        }
    }
    at<int32_t>(fr + 124) = 0;
    p6 = n13 * 152;
    n15 = p6 + 18878664;
    n16 = at<int32_t>(p6 + 18878808);
    if (n16 > 0)
    {
        n17 = 0;
        n18 = n15;
        while (n2 != at<int32_t>(at<int32_t>(n15) + 28))
        {
            tick(32);
            if (n17 + 1 >= n16)
                goto L_1434824;
            n15 += 36;
            n17 += 1;
            n18 += 36;
        }
        p7 = n18;
        goto L_1434828;
    }
L_1434824:;
    p7 = 0;
L_1434828:;
    if (p7 == 0)
        n19 = 0;
    else
    {
        tick(8);
        n19 = getConnectLineArray(at<int32_t>(p7 + 4), n1);
    }
    if (n4 == 0)
        n20 = 1;
    else
        n20 = n4 != 1 ? 0 : 2;
    if (at<int32_t>(p5 + 16) != 0)
    {
        n21 = 0;
        for (;;)
        {
            tick(32);
            p8 = (uint32_t)p1->p_3c50 * 152;
            n22 = p8 + 18878664;
            n23 = at<int32_t>(p8 + 18878808);
            n24 = at<uint16_t>(n19);
            if (n23 > 0)
            {
                n25 = n22;
                n26 = 0;
                while (n2 != at<int32_t>(at<int32_t>(n22) + 28))
                {
                    tick(32);
                    if (n26 + 1 >= n23)
                        goto L_14348cc;
                    n22 += 36;
                    n25 += 36;
                    n26 += 1;
                }
                p9 = n25;
                goto L_14348d0;
            }
L_14348cc:;
            p9 = 0;
L_14348d0:;
            if (p9 == 0)
                n27 = at<int32_t>(0x8u);
            else
            {
                n28 = at<int32_t>(p9 + 8);
                vu.hset(2, w1);
                vu.hset(3, w2);
                tick(8);
                p10 = getLineData(n28, n24);
                n27 = at<int32_t>(p10 + 8);
            }
            if ((n27 & 4) == 0)
            {
                if ((n20 & n27) == 0)
                {
                    if (n4 != 1)
                    {
                        n29 = at<int32_t>(p5 + 16);
                        goto L_1434930;
                    }
                    if (p1->i32_038c == 0)
                    {
                        n29 = at<int32_t>(p5 + 16);
                        goto L_1434930;
                    }
                    break;
                }
L_1434924:;
                at<int32_t>(fr + 124) = 1;
                goto L_1434940;
            }
            n29 = at<int32_t>(p5 + 16);
L_1434930:;
            if ((uint32_t)(n21 + 1) >= n29)
                goto L_1434940;
            n19 += 2;
            n21 += 1;
        }
        goto L_1434924;
    }
L_1434940:;
    n30 = at<int32_t>(fr + 116);
    if (at<int32_t>(fr + 124) == 0)
        return 0;
    if (n30 == 0)
        return 1;
    if (p2 != 0)
        p2->i32_0000 = p2->i32_0000 + 1;
    p11 = at<int32_t>(fr + 112);
    if (at<int32_t>(fr + 120) != 0)
    {
        q1 = at<q128>(p5);
        q2 = at<q128>(p11);
        at<q128>(fr + 80) = q1;
        w3 = q2.lo;
        w4 = q2.hi;
        w5 = q1.hi;
    }
    else
    {
        q3 = at<q128>(at<int32_t>(fr + 112));
        at<q128>(fr + 80) = q3;
        q4 = at<q128>(p5);
        w3 = q4.lo;
        w4 = q4.hi;
        w5 = q3.hi;
    }
    at<q128>(fr + 96) = q128{w3, w4};
    if (at<int32_t>(fr + 120) == 0)
    {
        n31 = p1->p_3c50;
        n32 = g::a_014336a0;
    }
    else
    {
        n31 = p1->p_3c50;
        n32 = n31 != 1 ? int32_t(g::a_014336a0) : int32_t(g::a_01434c00);
    }
    vu.hset(2, w5);
    vu.hset(3, w4);
    tick(8);
    n33 = getPathColiGroupByType(n31);
    tick(8);
    n34 = gamecore_sub_01434CF8(p1);
    tick(8);
    n35 = gamecore_sub_01434AE0(fr, fr + 80, fr + 96, n33, n34, n32, fr);
    if (n35 != 0)
        return 0;
    return 1;
}

// gamecore_sub_01434A40 (0x1434a40)
int32_t gamecore_sub_01434A40(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    if (p1->p_00f4 != 0)
    {
        tick(8);
        const uint32_t n1 = widePathCollisionDirect(p1, p2, p3, p1->p_3c40, p1->i32_00f0, 0, p1->f32_3c3c, fr);
        return (int32_t)(n1 != 0);
    }
    tick(8);
    const int32_t n3 = getPathColiGroupByType(p1->p_3c50);
    tick(8);
    const int32_t n4 = gamecore_sub_01434CF8(p1);
    tick(8);
    const int32_t n2 = gamecore_sub_01434AE0(fr, p2, p3, n3, n4, g::a_014336a0, fr);
    return n2;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::initISysPathObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c928u); e.si(2, nb::initISysPathObj(e.i(4), e.i(5), e.i(6), e.i(7))); }
void initISysPathObj_0x142c928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initISysPathObj(m, c, r); }
void lift_d1::createUserPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142ccc8u); nb::createUserPathWork(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29)); }
void createUserPathWork_0x142ccc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createUserPathWork(m, c, r); }
void updateUserPathWork_0x142ce98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142ce98u); e.sl(2, nb::updateUserPathWork(e.i(4), e.i(5), e.i(29))); }
void lift_d1::chkAttainExecOffsetData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142d6b0u); float r1; e.si(2, nb::chkAttainExecOffsetData(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void chkAttainExecOffsetData_0x142d6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkAttainExecOffsetData(m, c, r); }
void getNearPoint_0x142dca0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142dca0u); e.si(2, nb::getNearPoint(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0142DF78_0x142df78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142df78u); e.sf(0, nb::gamecore_sub_0142DF78(e.i(4), e.f(0), e.i(29))); }
void lift_d1::gamecore_sub_0142E4E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142e4e8u); e.si(2, nb::gamecore_sub_0142E4E8(e.i(4), e.i(29))); }
void gamecore_sub_0142E4E8_0x142e4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142E4E8(m, c, r); }
void lift_d1::gamecore_sub_0142E8F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142e8f0u); e.sf(0, nb::gamecore_sub_0142E8F0(e.i(4), e.i(5), e.f(0), e.i(29))); }
void gamecore_sub_0142E8F0_0x142e8f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142E8F0(m, c, r); }
void lift_d1::gamecore_sub_0142ED48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142ed48u); e.si(2, nb::gamecore_sub_0142ED48(e.i(4), e.i(29))); }
void gamecore_sub_0142ED48_0x142ed48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142ED48(m, c, r); }
void lift_d1::gamecore_sub_0142F060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142f060u); e.sf(0, nb::gamecore_sub_0142F060(e.i(4), e.i(5), e.f(0), e.i(29))); }
void gamecore_sub_0142F060_0x142f060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142F060(m, c, r); }
void lift_d1::gamecore_sub_0142F4E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142f4e8u); e.si(2, nb::gamecore_sub_0142F4E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_0142F4E8_0x142f4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142F4E8(m, c, r); }
void lift_d1::updatePathInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142f9e8u); nb::updatePathInfo(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updatePathInfo_0x142f9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updatePathInfo(m, c, r); }
void lift_d1::gamecore_sub_0142FB60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142fb60u); nb::gamecore_sub_0142FB60(e.i(4), e.i(29)); }
void gamecore_sub_0142FB60_0x142fb60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142FB60(m, c, r); }
void lift_d1::widePathCollisionDirect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142fc88u); e.si(2, nb::widePathCollisionDirect(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29))); }
void widePathCollisionDirect_0x142fc88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::widePathCollisionDirect(m, c, r); }
void lift_d1::gamecore_sub_01430058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1430058u); e.si(2, nb::gamecore_sub_01430058(e.i(4))); }
void gamecore_sub_01430058_0x1430058(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01430058(m, c, r); }
void lift_d1::gamecore_sub_01430248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1430248u); e.sf(0, nb::gamecore_sub_01430248(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(0), e.f(12))); }
void gamecore_sub_01430248_0x1430248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01430248(m, c, r); }
void lift_d1::getNearPointPosUserPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14303a8u); e.si(2, nb::getNearPointPosUserPathWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void getNearPointPosUserPathWork_0x14303a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNearPointPosUserPathWork(m, c, r); }
void lift_d1::getDeadPosAndQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14310a8u); float r1; e.si(2, nb::getDeadPosAndQuaternion(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void getDeadPosAndQuaternion_0x14310a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDeadPosAndQuaternion(m, c, r); }
void lift_d1::gamecore_sub_01431460(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431460u); e.si(2, nb::gamecore_sub_01431460(e.i(4), e.i(29))); }
void gamecore_sub_01431460_0x1431460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01431460(m, c, r); }
void lift_d1::gamecore_sub_01431738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431738u); e.sf(0, nb::gamecore_sub_01431738(e.i(4), e.i(5), e.f(0), e.i(29))); }
void gamecore_sub_01431738_0x1431738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01431738(m, c, r); }
void lift_d1::delISysPathObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431c30u); nb::delISysPathObj(); }
void delISysPathObj_0x1431c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::delISysPathObj(m, c, r); }
void lift_d1::setBossPathColiGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431c38u); nb::setBossPathColiGroup(e.i(4)); }
void setBossPathColiGroup_0x1431c38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBossPathColiGroup(m, c, r); }
void lift_d1::setHorsePathColiGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431c48u); nb::setHorsePathColiGroup(e.i(4)); }
void setHorsePathColiGroup_0x1431c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHorsePathColiGroup(m, c, r); }
void lift_d1::getPathColiGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431c58u); e.si(2, nb::getPathColiGroup(e.i(4))); }
void getPathColiGroup_0x1431c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPathColiGroup(m, c, r); }
void lift_d1::getPathColiGroupByType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431c70u); e.si(2, nb::getPathColiGroupByType(e.i(4))); }
void getPathColiGroupByType_0x1431c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPathColiGroupByType(m, c, r); }
void getAimPosFromPathManager_0x1431ca0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431ca0u); e.si(2, nb::getAimPosFromPathManager(e.i(4), e.i(5))); }
void lift_d1::getPassageNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431d18u); e.si(2, nb::getPassageNum(e.i(4))); }
void getPassageNum_0x1431d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPassageNum(m, c, r); }
void deletePassageWork_0x1431d20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431d20u); nb::deletePassageWork(e.i(4), e.i(5)); }
void lift_d1::setDataHeaderFromAreaIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431da0u); e.si(2, nb::setDataHeaderFromAreaIdx()); }
void setDataHeaderFromAreaIdx_0x1431da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDataHeaderFromAreaIdx(m, c, r); }
void lift_d1::resetUserPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431da8u); nb::resetUserPathWork(e.i(4), e.i(5), e.i(29)); }
void resetUserPathWork_0x1431da8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetUserPathWork(m, c, r); }
void lift_d1::setRealColJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431ed0u); nb::setRealColJudgeFunc(e.i(4), e.i(5)); }
void setRealColJudgeFunc_0x1431ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRealColJudgeFunc(m, c, r); }
void lift_d1::getRealColJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431ed8u); e.si(2, nb::getRealColJudgeFunc(e.i(4))); }
void getRealColJudgeFunc_0x1431ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRealColJudgeFunc(m, c, r); }
void lift_d1::setSelfColAndNearMinDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431ee0u); nb::setSelfColAndNearMinDist(e.i(4), e.i(5), e.f(12)); }
void setSelfColAndNearMinDist_0x1431ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSelfColAndNearMinDist(m, c, r); }
void lift_d1::setLockPassageWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431ef0u); nb::setLockPassageWork(e.i(4), e.i(5)); }
void setLockPassageWork_0x1431ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLockPassageWork(m, c, r); }
void lift_d1::setStabilizeYPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431f38u); nb::setStabilizeYPathWork(e.i(4), e.i(5)); }
void setStabilizeYPathWork_0x1431f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setStabilizeYPathWork(m, c, r); }
void lift_d1::setAngleStabilizeYPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431f40u); nb::setAngleStabilizeYPathWork(e.i(4), e.i(5)); }
void setAngleStabilizeYPathWork_0x1431f40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAngleStabilizeYPathWork(m, c, r); }
void lift_d1::setRayByRealColPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431f48u); nb::setRayByRealColPathWork(e.i(4), e.i(5)); }
void setRayByRealColPathWork_0x1431f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRayByRealColPathWork(m, c, r); }
void lift_d1::setPassageWideRayPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431f50u); nb::setPassageWideRayPathWork(e.i(4), e.i(5)); }
void setPassageWideRayPathWork_0x1431f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPassageWideRayPathWork(m, c, r); }
void lift_d1::setExecRayChkPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431f58u); nb::setExecRayChkPathWork(e.i(4), e.i(5)); }
void setExecRayChkPathWork_0x1431f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecRayChkPathWork(m, c, r); }
void a6ad::setRayCutPassageWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431f60u); nb::setRayCutPassageWork(e.i(4), e.i(5), e.i(6)); }
void setRayCutPassageWork_0x1431f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setRayCutPassageWork(m, c, r); }
void lift_d1::setForceRouteAttrPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431fa8u); nb::setForceRouteAttrPathWork(e.i(4), e.i(5)); }
void setForceRouteAttrPathWork_0x1431fa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setForceRouteAttrPathWork(m, c, r); }
void lift_d1::setRouteColCheckPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431fb0u); nb::setRouteColCheckPathWork(e.i(4), e.i(5)); }
void setRouteColCheckPathWork_0x1431fb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRouteColCheckPathWork(m, c, r); }
void lift_d1::setRouteLockPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431fb8u); nb::setRouteLockPathWork(e.i(4), e.i(5)); }
void setRouteLockPathWork_0x1431fb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRouteLockPathWork(m, c, r); }
void lift_d1::setPlayerWayColCheckPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431fc0u); nb::setPlayerWayColCheckPathWork(e.i(4), e.i(5)); }
void setPlayerWayColCheckPathWork_0x1431fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPlayerWayColCheckPathWork(m, c, r); }
void lift_d1::setFollowModePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431fc8u); nb::setFollowModePathWork(e.i(4), e.i(5)); }
void setFollowModePathWork_0x1431fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFollowModePathWork(m, c, r); }
void a6ad::setPassageCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431fd0u); nb::setPassageCallBack(e.i(4), e.i(5), e.i(6)); }
void setPassageCallBack_0x1431fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setPassageCallBack(m, c, r); }
void lift_d1::deleteUserPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431fe0u); e.si(2, nb::deleteUserPathWork(e.i(4))); }
void deleteUserPathWork_0x1431fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteUserPathWork(m, c, r); }
void lift_d1::setUserPathMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432018u); nb::setUserPathMode(e.i(4), e.i(5)); }
void setUserPathMode_0x1432018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setUserPathMode(m, c, r); }
void lift_d1::setPassageRangeData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432020u); nb::setPassageRangeData(e.i(4), e.f(12), e.f(13)); }
void setPassageRangeData_0x1432020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPassageRangeData(m, c, r); }
void lift_d1::setAttainRangeData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432030u); nb::setAttainRangeData(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15)); }
void setAttainRangeData_0x1432030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainRangeData(m, c, r); }
void lift_d1::setAttainRangeStruct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432050u); e.sl(2, nb::setAttainRangeStruct(e.i(4), e.i(5))); }
void setAttainRangeStruct_0x1432050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainRangeStruct(m, c, r); }
void lift_d1::setTmpBasePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432078u); nb::setTmpBasePos(e.i(4), e.i(5), e.i(29)); }
void setTmpBasePos_0x1432078(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setTmpBasePos(m, c, r); }
void lift_d1::setCreateTempAttain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14320b0u); nb::setCreateTempAttain(e.i(4), e.i(5)); }
void setCreateTempAttain_0x14320b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setCreateTempAttain(m, c, r); }
void lift_d1::setAttainmentPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14320b8u); e.si(2, nb::setAttainmentPos(e.i(4), e.i(5))); }
void setAttainmentPos_0x14320b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainmentPos(m, c, r); }
void lift_d1::setAttainmentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432148u); e.si(2, nb::setAttainmentObj(e.i(4), e.i(5), e.i(29))); }
void setAttainmentObj_0x1432148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainmentObj(m, c, r); }
void lift_d1::setAttainmentPosAndLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14321d8u); e.si(2, nb::setAttainmentPosAndLock(e.i(4), e.i(5))); }
void setAttainmentPosAndLock_0x14321d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainmentPosAndLock(m, c, r); }
void lift_d1::setAttainmentPosAndDirPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432268u); float r1; e.sl(2, nb::setAttainmentPosAndDirPos(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void setAttainmentPosAndDirPos_0x1432268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainmentPosAndDirPos(m, c, r); }
void lift_d1::setAttainmentPosAndDirPosAndLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432358u); float r1; e.sl(2, nb::setAttainmentPosAndDirPosAndLock(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void setAttainmentPosAndDirPosAndLock_0x1432358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainmentPosAndDirPosAndLock(m, c, r); }
void lift_d1::setAttainmentPosAndDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432448u); e.sl(2, nb::setAttainmentPosAndDir(e.i(4), e.i(5), e.i(6))); }
void setAttainmentPosAndDir_0x1432448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainmentPosAndDir(m, c, r); }
void lift_d1::setAttainmentPosAndDirAndLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14324f8u); e.sl(2, nb::setAttainmentPosAndDirAndLock(e.i(4), e.i(5), e.i(6))); }
void setAttainmentPosAndDirAndLock_0x14324f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainmentPosAndDirAndLock(m, c, r); }
void a7ad::setAttainmentObjAndDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14325b0u); float r1; e.sl(2, nb::setAttainmentObjAndDir(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void setAttainmentObjAndDir_0x14325b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::setAttainmentObjAndDir(m, c, r); }
void a7ad::setAttainmentObjAndOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432670u); e.sl(2, nb::setAttainmentObjAndOffset(e.i(4), e.i(5), e.i(6), e.i(29))); }
void setAttainmentObjAndOffset_0x1432670(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::setAttainmentObjAndOffset(m, c, r); }
void lift_d1::setAttainModePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432700u); nb::setAttainModePathWork(e.i(4), e.i(5)); }
void setAttainModePathWork_0x1432700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainModePathWork(m, c, r); }
void lift_d1::setAttainRadPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432708u); nb::setAttainRadPathWork(e.i(4), e.f(12)); }
void setAttainRadPathWork_0x1432708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainRadPathWork(m, c, r); }
void lift_d1::getPathInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432710u); e.si(2, nb::getPathInfo(e.i(4))); }
void getPathInfo_0x1432710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPathInfo(m, c, r); }
void lift_d1::getWayFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432740u); e.si(2, nb::getWayFinish(e.i(4))); }
void getWayFinish_0x1432740(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getWayFinish(m, c, r); }
void lift_d1::getPathStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432760u); e.si(2, nb::getPathStatus(e.i(4))); }
void getPathStatus_0x1432760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPathStatus(m, c, r); }
void a6ad::useTempAttain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14327d0u); e.si(2, nb::useTempAttain(e.i(4))); }
void useTempAttain_0x14327d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::useTempAttain(m, c, r); }
void a6ad::getWayForRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14327f8u); e.si(2, nb::getWayForRoute(e.i(4))); }
void getWayForRoute_0x14327f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWayForRoute(m, c, r); }
void a6ad::getLastAttainUpdate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432800u); e.si(2, nb::getLastAttainUpdate(e.i(4))); }
void getLastAttainUpdate_0x1432800(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLastAttainUpdate(m, c, r); }
void lift_d1::getLastPassagePointIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432808u); e.si(2, nb::getLastPassagePointIdx(e.i(4))); }
void getLastPassagePointIdx_0x1432808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLastPassagePointIdx(m, c, r); }
void lift_d1::getLastPassageAreaIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432810u); e.si(2, nb::getLastPassageAreaIdx(e.i(4))); }
void getLastPassageAreaIdx_0x1432810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLastPassageAreaIdx(m, c, r); }
void lift_d1::getNowPassagePointIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432818u); e.si(2, nb::getNowPassagePointIdx(e.i(4))); }
void getNowPassagePointIdx_0x1432818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNowPassagePointIdx(m, c, r); }
void lift_d1::getNowPassageAreaIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432820u); e.si(2, nb::getNowPassageAreaIdx(e.i(4))); }
void getNowPassageAreaIdx_0x1432820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNowPassageAreaIdx(m, c, r); }
void lift_d1::setRouteMinAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432828u); float r1; e.si(2, nb::setRouteMinAngle(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void setRouteMinAngle_0x1432828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRouteMinAngle(m, c, r); }
void lift_d1::setSearchRouteMaxAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432850u); nb::setSearchRouteMaxAngle(e.i(4), e.f(12)); }
void setSearchRouteMaxAngle_0x1432850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSearchRouteMaxAngle(m, c, r); }
void lift_d1::setSearchRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14328a8u); float r1; e.si(2, nb::setSearchRadius(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void setSearchRadius_0x14328a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSearchRadius(m, c, r); }
void lift_d1::setSearchPointMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14328d0u); nb::setSearchPointMax(e.i(4), e.i(5)); }
void setSearchPointMax_0x14328d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSearchPointMax(m, c, r); }
void lift_d1::setPathRayWideParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14328e8u); nb::setPathRayWideParam(e.i(4), e.i(5), e.f(12)); }
void setPathRayWideParam_0x14328e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPathRayWideParam(m, c, r); }
void lift_d1::setReductionCosUserPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14328f8u); e.sf(0, nb::setReductionCosUserPathWork(e.i(4), e.f(12))); }
void setReductionCosUserPathWork_0x14328f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setReductionCosUserPathWork(m, c, r); }
void lift_d1::setEventLineAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432950u); e.si(2, nb::setEventLineAttr(e.i(4), e.i(5), e.i(6))); }
void setEventLineAttr_0x1432950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setEventLineAttr(m, c, r); }
void lift_d1::unsetEventLineAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432a38u); e.si(2, nb::unsetEventLineAttr(e.i(4), e.i(5), e.i(6))); }
void unsetEventLineAttr_0x1432a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unsetEventLineAttr(m, c, r); }
void resetEventLineAttr_0x1432b30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432b30u); e.si(2, nb::resetEventLineAttr(e.i(4), e.i(5))); }
void lift_d1::allResetLineAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432c08u); e.si(2, nb::allResetLineAttr(e.i(4))); }
void allResetLineAttr_0x1432c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::allResetLineAttr(m, c, r); }
void setEventLinePrio_0x1432cc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432cc0u); e.si(2, nb::setEventLinePrio(e.i(4), e.i(5), e.i(6))); }
void setEventLineDir_0x1432da0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432da0u); e.si(2, nb::setEventLineDir(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::chkAttainExecLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432ee0u); float r1; e.si(2, nb::chkAttainExecLayout(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void chkAttainExecLayout_0x1432ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkAttainExecLayout(m, c, r); }
void lift_d1::chkAttainExecOffsetRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432f08u); e.si(2, nb::chkAttainExecOffsetRadius(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void chkAttainExecOffsetRadius_0x1432f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkAttainExecOffsetRadius(m, c, r); }
void a11ad::chkAttainExecOffsetPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432f28u); float r1; e.si(2, nb::chkAttainExecOffsetPos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void chkAttainExecOffsetPos_0x1432f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::chkAttainExecOffsetPos(m, c, r); }
void a11ad::chkAttainExecColumn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432f40u); e.si(2, nb::chkAttainExecColumn(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void chkAttainExecColumn_0x1432f40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::chkAttainExecColumn(m, c, r); }
void lift_d1::resetPassageWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433120u); nb::resetPassageWork(e.i(4)); }
void resetPassageWork_0x1433120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetPassageWork(m, c, r); }
void lift_d1::pathDetectCollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433128u); e.si(2, nb::pathDetectCollision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void pathDetectCollision_0x1433128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::pathDetectCollision(m, c, r); }
void lift_d1::pathDetectCollision2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433238u); e.si(2, nb::pathDetectCollision2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void pathDetectCollision2_0x1433238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::pathDetectCollision2(m, c, r); }
void lift_d1::getPathDataAddr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433340u); e.si(2, nb::getPathDataAddr(e.i(4), e.i(5))); }
void getPathDataAddr_0x1433340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPathDataAddr(m, c, r); }
void lift_d1::getConnectLineArrayByAreaIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14334f0u); e.si(2, nb::getConnectLineArrayByAreaIdx(e.i(4), e.i(5), e.i(6))); }
void getConnectLineArrayByAreaIdx_0x14334f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getConnectLineArrayByAreaIdx(m, c, r); }
void lift_d1::getConnectPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433590u); e.si(2, nb::getConnectPointData(e.i(4), e.i(5), e.i(6), e.i(7))); }
void getConnectPointData_0x1433590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getConnectPointData(m, c, r); }
void a6ad::addPassageInsertPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433798u); e.si(2, nb::addPassageInsertPos(e.i(4), e.i(5))); }
void addPassageInsertPos_0x1433798(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::addPassageInsertPos(m, c, r); }
void a6ad::forceSetWayFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433848u); nb::forceSetWayFinish(e.i(4)); }
void forceSetWayFinish_0x1433848(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::forceSetWayFinish(m, c, r); }
void a6ad::forceAddPassageWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14338a0u); e.si(2, nb::forceAddPassageWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9))); }
void forceAddPassageWork_0x14338a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::forceAddPassageWork(m, c, r); }
void getPointDataFromEvent_0x14338e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14338e8u); e.si(2, nb::getPointDataFromEvent(e.i(4), e.i(5), e.i(6))); }
void getPointPosFromEvent_0x14339d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14339d8u); e.si(2, nb::getPointPosFromEvent(e.i(4), e.i(5), e.i(6))); }
void lift_d1::getRootPointIdxForGroupID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433ac8u); e.si(2, nb::getRootPointIdxForGroupID(e.i(4), e.i(5), e.i(6), e.i(7))); }
void getRootPointIdxForGroupID_0x1433ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRootPointIdxForGroupID(m, c, r); }
void lift_d1::getRootPointDataByAreaIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433c40u); e.si(2, nb::getRootPointDataByAreaIdx(e.i(4), e.i(5), e.i(6))); }
void getRootPointDataByAreaIdx_0x1433c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRootPointDataByAreaIdx(m, c, r); }
void lift_d1::getGoalPointDataByAreaIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433ce0u); e.si(2, nb::getGoalPointDataByAreaIdx(e.i(4), e.i(5), e.i(6))); }
void getGoalPointDataByAreaIdx_0x1433ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getGoalPointDataByAreaIdx(m, c, r); }
void lift_d1::getSubPointDataByAreaIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433d80u); e.si(2, nb::getSubPointDataByAreaIdx(e.i(4), e.i(5), e.i(6))); }
void getSubPointDataByAreaIdx_0x1433d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSubPointDataByAreaIdx(m, c, r); }
void lift_d1::getChildGoalPointIdxArrayByAreaIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433e20u); e.si(2, nb::getChildGoalPointIdxArrayByAreaIdx(e.i(4), e.i(5), e.i(6))); }
void getChildGoalPointIdxArrayByAreaIdx_0x1433e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getChildGoalPointIdxArrayByAreaIdx(m, c, r); }
void lift_d1::getChildSubPointIdxArrayByAreaIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433ec0u); e.si(2, nb::getChildSubPointIdxArrayByAreaIdx(e.i(4), e.i(5), e.i(6))); }
void getChildSubPointIdxArrayByAreaIdx_0x1433ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getChildSubPointIdxArrayByAreaIdx(m, c, r); }
void lift_d1::getColiGroupByUserPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433f60u); e.si(2, nb::getColiGroupByUserPathWork(e.i(4))); }
void getColiGroupByUserPathWork_0x1433f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getColiGroupByUserPathWork(m, c, r); }
void lift_d1::gamecore_sub_01433F98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433f98u); nb::gamecore_sub_01433F98(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void gamecore_sub_01433F98_0x1433f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01433F98(m, c, r); }
void lift_d1::gamecore_sub_01434000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434000u); nb::gamecore_sub_01434000(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01434000_0x1434000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434000(m, c, r); }
void lift_d1::gamecore_sub_014340F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14340f0u); nb::gamecore_sub_014340F0(e.i(4)); }
void gamecore_sub_014340F0_0x14340f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014340F0(m, c, r); }
void lift_d1::gamecore_sub_01434108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434108u); e.sf(0, nb::gamecore_sub_01434108(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01434108_0x1434108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434108(m, c, r); }
void gamecore_sub_01434330_0x1434330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434330u); e.si(2, nb::gamecore_sub_01434330(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_014343B8_0x14343b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14343b8u); e.si(2, nb::gamecore_sub_014343B8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void a7ad::gamecore_sub_01434440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434440u); float r1; e.si(2, nb::gamecore_sub_01434440(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01434440_0x1434440(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01434440(m, c, r); }
void gamecore_sub_01434488_0x1434488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434488u); e.si(2, nb::gamecore_sub_01434488(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::gamecore_sub_01434550(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434550u); e.si(2, nb::gamecore_sub_01434550(e.i(4), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_01434550_0x1434550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434550(m, c, r); }
void lift_d1::gamecore_sub_01434610(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434610u); e.si(2, nb::gamecore_sub_01434610(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_01434610_0x1434610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434610(m, c, r); }
void gamecore_sub_014346A0_0x14346a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14346a0u); e.si(2, nb::gamecore_sub_014346A0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_01434A40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434a40u); e.si(2, nb::gamecore_sub_01434A40(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01434A40_0x1434a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434A40(m, c, r); }
#endif
