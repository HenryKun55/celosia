// nb_native_33.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_0142C8B0 (0x142c8b0)
void gamecore_sub_0142C8B0(gptr<S8989> p1, gptr<S8990> p2, gptr<S8991> p3, gptr<S8992> p4, int32_t n1, int32_t n2, gptr<S8993> p5, float x1)
{
    const float x2 = fin(x1);
    const uint32_t p6 = (n1 << 2) + (uint32_t)p5;
    int32_t n3;
    if (n1 != 0)
    {
        p1->f32_0000 = 1.0f;
        p2->i32_0000 = n2;
        p3->f32_0000 = fin(at<float>(at<int32_t>(p6 + 4))) * x2;
        n3 = at<int32_t>(p6 + 4);
        p4->i32_0000 = n3 + 8;
        return;
    }
    p1->f32_0000 = fin(p5->p_0000->f32_0000) * x2;
    p2->i32_0000 = (uint32_t)p5->p_0000 + 8;
    p3->f32_0000 = fin(p5->p_0004->f32_0000) * x2;
    n3 = p5->p_0004;
    p4->i32_0000 = n3 + 8;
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
    uint32_t nd;
    float xd;
    slot::InitTwoWayLink((uint32_t)p1 + 152, (uint32_t)p1 + 164, xd, nd, 0x142cd38u);
    p1->p_00a4 = 0;
    slot::resetUserPathWork(n1, p1, fr, xd, nd, 0x142cd48u);
    setPassageRangeData(p1, x1, x2);
    setAttainRangeData(p1, g::a_001e0f90, 0.0f, 0.0f, 0.0f, 0.0f);
    setRouteMinAngle(p1, 0.0f, xd);
    setSearchRouteMaxAngle(p1, 3.1415925f);
    setReductionCosUserPathWork(p1, 3.1415925f);
    const float x3 = g::f32_0146c6f0;
    setSelfColAndNearMinDist(p1, 0, x3);
    setSearchRadius(p1, fsqrt(fin(x3)), xd);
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

// gamecore_sub_0142ED48 (0x142ed48)
int32_t gamecore_sub_0142ED48(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1, n2, n4, n5, n8, n9, n10, n11, n6, n7, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21, n23, n24;
    uint32_t n3, p2, nd, p3, p4, n22, p5, p6;
    float xd;
    q128 q1;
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
                return 0;
            p2 = (uint32_t)p1 + ((n3 << 5) + 240);
            n2 = slot::gamecore_sub_0142F4E8(p1, at<int16_t>(p2 + 4), at<int32_t>(p2 + 12), p1->p_0080, p1->i32_0084, fr, xd, nd, 0x142ede8u);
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
                            n19 = slot::getPointDataByAreaIdx(p1, n7, n12, fr, xd, nd, 0x142eed4u);
                            if (n19 != 0)
                            {
                                if (n17 >= 20)
                                    n20 = 0;
                                else
                                {
                                    p3 = (uint32_t)p1 + (n17 << 5);
                                    at<q128>(p3 + 256) = at<q128>(n19);
                                    at<int16_t>(p3 + 276) = n7;
                                    at<int32_t>(p3 + 284) = n12;
                                    at<int16_t>(p3 + 278) = n18;
                                    at<int16_t>(p3 + 282) = 1;
                                    at<int32_t>(p3 + 272) = 0;
                                    at<int16_t>(p3 + 280) = 0;
                                    n20 = 1;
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
                            q1 = at<q128>((uint32_t)p1 + 112);
                            at<int16_t>(p6 + 26) = 1;
                            at<q128>(p6) = q1;
                            at<int16_t>(p6 + 20) = n23;
                            at<int32_t>(p6 + 28) = n24;
                            at<int16_t>(p6 + 22) = -1;
                            at<int32_t>(p6 + 16) = 0;
                            at<int16_t>(p6 + 24) = 0;
                            p1->p_0380 = (uint32_t)p1->p_0380 + 1;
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
    return n2;
}

// gamecore_sub_01430058 (0x1430058)
int32_t gamecore_sub_01430058(gptr<S1105> p1)
{
    uint32_t n1, p2, p3, p4, p5;
    int32_t n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18;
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
    float x3, x4, x5, x6;
    uint32_t p3, p4, p5, p6, p7, p8;
    int32_t n5, n6, n7, n8;
    gptr<S10054> p9;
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

// getPathColiGroup (0x1431c58)
int32_t getPathColiGroup(gptr<S1105> p1)
{
    const int32_t n1 = p1->p_3c50;
    return getPathColiGroupByType(n1);
}

// getAimPosFromPathManager (0x1431ca0)
int32_t getAimPosFromPathManager(gptr<S1105> p1, int32_t n1)
{
    const int32_t n2 = getPassageWork(p1, 0);
    if (n2 == 0)
        return n2;
    at<q128>(n1) = at<q128>(n2);
    return 1;
}

// deletePassageWork (0x1431d20)
void deletePassageWork(gptr<S9023> p1, uint32_t n1)
{
    const int32_t n2 = p1->i32_0380;
    if (n2 == 0)
        return;
    int32_t n3;
    if (n1 >= (uint32_t)(n2 - 1))
        n3 = n2 - 1;
    else
    {
        uint32_t p2 = (n1 << 5) + (uint32_t)p1 + 288;
        int32_t n4 = n1;
        int32_t n5;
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

// setLockPassageWork (0x1431ef0)
void setLockPassageWork(gptr<S1105> p1, int32_t n1)
{
    if (p1->p_0380 == 0)
        return;
    const uint32_t p2 = getPassageWork(p1, 0);
    at<int16_t>(p2 + 24) = n1;
}

// setRayCutPassageWork (0x1431f60)
void setRayCutPassageWork(gptr<S1105> p1, uint32_t n1, int32_t n2)
{
    if (!(n1 < (uint32_t)p1->p_0380))
        return;
    const uint32_t p2 = getPassageWork(p1, n1);
    at<int16_t>(p2 + 26) = n2;
}

// deleteUserPathWork (0x1431fe0)
int32_t deleteUserPathWork(gptr<S9029> p1)
{
    const int32_t n1 = p1->i32_00a4;
    if (n1 == 0)
        return n1;
    p1->i32_00a4 = 0;
    uint32_t nd;
    float xd;
    return slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x0u);
}

// setTmpBasePos (0x1432078)
void setTmpBasePos(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x143208cu);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    at<int32_t>(p1 + 64) = -1;
    at<q128>(p1 + 80) = q1;
}

// setAttainmentPos (0x14320b8)
int32_t setAttainmentPos(gptr<S1105> p1, int32_t n1)
{
    const int32_t n2 = lib::memcmp((uint32_t)p1 + 96, n1, 16);
    if (n2 != 0)
    {
        p1->q_0060 = at<q128>(n1);
        p1->f32_006c = 1.0f;
        p1->p_0090 = 1;
    }
    int32_t n3 = p1->p_00a4;
    if (n3 == 0)
        p1->i32_00ac = 0;
    else
    {
        p1->p_00a4 = 0;
        uint32_t nd;
        float xd;
        n3 = slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x143211cu);
        p1->i32_00ac = 0;
    }
    p1->p_0094 = 0;
    p1->i32_0410 = 0;
    p1->i32_00a8 = 0;
    return n3;
}

// setAttainmentPosAndLock (0x14321d8)
int32_t setAttainmentPosAndLock(gptr<S9038> p1, int32_t n1)
{
    const int32_t n2 = lib::memcmp((uint32_t)p1 + 96, n1, 16);
    if (n2 != 0)
    {
        p1->q_0060 = at<q128>(n1);
        p1->f32_006c = 1.0f;
        p1->i32_0090 = 1;
    }
    if (p1->i32_00a4 != 0)
    {
        p1->i32_00a4 = 0;
        uint32_t nd;
        float xd;
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x143223cu);
    }
    p1->i32_0094 = 0;
    p1->i32_0410 = 0;
    p1->i32_00a8 = 0;
    p1->i32_00ac = 1;
    return 1;
}

// setAttainmentPosAndDir (0x1432448)
uint64_t setAttainmentPosAndDir(gptr<S1105> p1, int32_t n1, gptr<S9042> p2)
{
    const int32_t n2 = lib::memcmp((uint32_t)p1 + 96, n1, 16);
    if (n2 != 0)
    {
        p1->q_0060 = at<q128>(n1);
        p1->f32_006c = 1.0f;
        p1->p_0090 = 1;
    }
    uint64_t w1, w2;
    if (p1->p_00a4 == 0)
    {
        q128 q1 = p1->q_00b0;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        p1->p_00a4 = 0;
        uint32_t nd;
        float xd;
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x14324b4u);
        q128 q2 = p1->q_00b0;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->i32_00a8 = 0;
    p1->p_0094 = 0;
    p1->i32_0410 = 0;
    p1->i32_00ac = 0;
    p1->q_00c0 = q128{w1, w2};
    q128 q3 = p2->q_0000;
    p1->i32_00a8 = 1;
    p1->q_00b0 = q3;
    return w1;
}

// setAttainmentPosAndDirAndLock (0x14324f8)
uint64_t setAttainmentPosAndDirAndLock(gptr<S1105> p1, int32_t n1, gptr<S9043> p2)
{
    const int32_t n2 = lib::memcmp((uint32_t)p1 + 96, n1, 16);
    if (n2 != 0)
    {
        p1->q_0060 = at<q128>(n1);
        p1->f32_006c = 1.0f;
        p1->p_0090 = 1;
    }
    uint64_t w1, w2;
    if (p1->p_00a4 == 0)
    {
        q128 q1 = p1->q_00b0;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        p1->p_00a4 = 0;
        uint32_t nd;
        float xd;
        slot::DeleteTwoWayLink((uint32_t)p1 + 152, xd, nd, 0x1432564u);
        q128 q2 = p1->q_00b0;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->i32_00a8 = 0;
    p1->i32_00ac = 0;
    p1->p_0094 = 0;
    p1->i32_0410 = 0;
    p1->q_00c0 = q128{w1, w2};
    q128 q3 = p2->q_0000;
    p1->i32_00ac = 1;
    p1->q_00b0 = q3;
    p1->i32_00a8 = 1;
    return w1;
}

// setAttainmentObjAndOffset (0x1432670)
uint64_t setAttainmentObjAndOffset(gptr<S9046> p1, int32_t n1, gptr<S9047> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0090 = 1;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float x2;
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
        uint32_t nd;
        float x2;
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
    const float x2 = fsqrt(fin(g::f32_0146c70c));
    p1->f32_03b8 = x2;
    r_f0 = x2;
    return 21430272;
}

// setReductionCosUserPathWork (0x14328f8)
float setReductionCosUserPathWork(gptr<S1105> p1, float x1)
{
    if (fin(x1) != 3.1415925f)
    {
        uint32_t nd;
        float x2;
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
    uint32_t p2, p3, p4, n9, n10;
    int32_t n3, n5, n6, n7, n8;
    bool b1;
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
    uint32_t p2, p3, n7, p4, n10, n11;
    int32_t n3, n5, n6, n8, n9;
    bool b1;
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
    uint32_t p2, p3, p4, n9;
    int32_t n2, n4, n5, n6, n7, n8;
    bool b1;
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
    bool b1;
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
    uint32_t p2, p3, p4, n9;
    int32_t n3, n5, n6, n7, n8;
    bool b1;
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
    const uint32_t fr = sp - 112;
    uint32_t p2, p3, p4, n9, n11;
    int32_t n3, n5, n6, n7, n8, n10;
    uint64_t w3, w4, w1, w2;
    q128 q1, q2;
    bool b1;
    p2 = getPathInfo(p1);
    n3 = at<int32_t>(p2 + 144);
    if (n3 <= 0)
        return p2;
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
            return (int32_t)(b1);
        n5 += 36;
    }
}

// chkAttainExecLayout (0x1432ee0)
int32_t chkAttainExecLayout(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n5 = slot::chkAttainExecOffsetData(n1, n2, n3, g::a_001e0f90, n4, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n5;
}

// chkAttainExecOffsetRadius (0x1432f08)
int32_t chkAttainExecOffsetRadius(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    return slot::chkAttainExecOffsetData(n1, n2, n3, g::a_001e0f90, n4, x1, sp, xd, nd, 0x0u);
}

// chkAttainExecOffsetPos (0x1432f28)
int32_t chkAttainExecOffsetPos(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n6 = slot::chkAttainExecOffsetData(n1, n2, n3, n4, n5, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n6;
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
    uint32_t p2, p3;
    int32_t n3, n4, n5, n6, n7;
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
    int32_t n3, n4, n5, n6, n7;
    uint32_t p3, p4, p5, p6, p7, p8;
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
    int32_t n4, n5;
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
    return 1;
}

// getPointDataFromEvent (0x14338e8)
int32_t getPointDataFromEvent(gptr<S9053> p1, int32_t n1, gptr<S9054> p2)
{
    uint32_t p3, p4, p5, n7;
    int32_t n2, n3, n4, n5, n6, n8;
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
    uint32_t p3, p4, p5, n8;
    int32_t n2, n3, n4, n5, n6, n7;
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
        return 0;
    p2->q_0000 = at<q128>(n3);
    return 1;
}

// getRootPointIdxForGroupID (0x1433ac8)
int32_t getRootPointIdxForGroupID(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S6415> p2)
{
    uint32_t p3, p4, p5, p6, p7, p8, p9, p10, p11, p12;
    int32_t n3, n4, n5, n6, n7, n8;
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
    uint32_t p2, p3;
    int32_t n3, n4, n5, n6, n7;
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
    uint32_t p2, p3;
    int32_t n3, n4, n5, n6, n7;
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
    uint32_t p2, p3;
    int32_t n3, n4, n5, n6, n7;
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
    uint32_t p2, p3;
    int32_t n3, n4, n5, n6, n7;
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
    uint32_t p2, p3;
    int32_t n3, n4, n5, n6, n7;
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
    const int32_t n4 = p1->p_0380;
    if ((uint32_t)n4 >= 19u)
        return;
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
}

// gamecore_sub_01434000 (0x1434000)
void gamecore_sub_01434000(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::getPointDataByAreaIdx(p1, n1, n2, fr, xd, nd, 0x143402cu);
    if (n4 == 0)
        return;
    const int32_t n5 = p1->p_0380;
    int32_t n6;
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
    }
    if (n6 == 0)
        return;
    const uint32_t n7 = p1->p_0380;
    uint32_t p3;
    if ((int32_t)(n7 - 1) >= 20)
        p3 = 0;
    else
        p3 = n7 - 1 >= n7 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n7 - 1 << 5) + 256);
    at<int32_t>(p3 + 16) = 1;
}

// gamecore_sub_01434440 (0x1434440)
int32_t gamecore_sub_01434440(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float x2;
    slot::CalcDistancePointAnd2Point(n1, n2, n3, fr, x2, nd, 0x1434454u);
    const float x3 = fin(x2);
    if (0.0f > x3 || x3 > fin(x1))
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
    uint32_t nd;
    float xd;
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
        uint32_t nd;
        float xd;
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

// gamecore_sub_01434CF8 (0x1434cf8)
int32_t gamecore_sub_01434CF8(gptr<S1105> p1)
{
    if ((uint32_t)p1->p_3c50 != 1)
        return 0;
    if (p1->i32_0398 != 0)
    {
        const uint32_t p2 = g::i32_0120132c;
        if (p2 != 0 && at<int32_t>(p2 + 1456) != 0)
            return 0;
    }
    return g::a_01434fc0;
}

// gamecore_sub_01434F90 (0x1434f90)
int32_t gamecore_sub_01434F90(gptr<S9108> p1, float &r_f0)
{
    const float x1 = p1->f32_3c3c;
    int32_t n1;
    if (0.0f >= fin(x1))
    {
        n1 = 0;
        r_f0 = x1;
        return n1;
    }
    if (p1->i32_3c40 > 0)
    {
        n1 = 1;
        r_f0 = x1;
        return n1;
    }
    n1 = 0;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_01435758 (0x1435758)
int32_t gamecore_sub_01435758(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t p2, n8, p3, n10, nd;
    int32_t n4, n5, n6, n7, n9, n11, n12;
    float x1;
    at<int32_t>(fr) = fr;
    p2 = getGoalPointDataByAreaIdx(p1, n1, n3);
    n4 = getChildSubPointIdxArrayByAreaIdx(p1, n1, n3);
    n5 = fr - (((uint32_t)((g::i32_0146c720 << 2) + 15) >> 4) << 4);
    at<int32_t>(fr + 4) = n5;
    if (p2 == 0 || n4 == 0)
        return -1;
    n6 = at<int32_t>(p2 + 20);
    if (n6 == 0)
        n7 = 0;
    else
    {
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            p3 = getSubPointDataByAreaIdx(p1, at<int16_t>(n4), n3);
            if ((at<int32_t>(p3 + 16) & 2) == 0)
            {
                n10 = at<int32_t>(p2 + 20);
                n7 = n8;
            }
            else
            {
                n11 = at<int16_t>(n4);
                if (n2 == n11)
                    n7 = n8;
                else
                {
                    if (n8 >= 20u)
                    {
                        n10 = at<int32_t>(p2 + 20);
                        n7 = n8;
                        goto L_1435854;
                    }
                    at<int32_t>(n5) = n11;
                    n7 = n8 + 1;
                    n5 += 4;
                }
                n10 = at<int32_t>(p2 + 20);
            }
L_1435854:;
            if ((uint32_t)(n9 + 1) >= n10)
                break;
            n4 += 2;
            n8 = n7;
            n9 += 1;
        }
    }
    if (n7 <= 0)
        return n2;
    slot::iosGetRandom(x1, nd, 0x1435874u);
    n12 = toint(fin(x1) * (float)n7);
    return at<int32_t>(at<int32_t>(fr + 4) + ((n12 >= n7 ? n7 - 1 : n12) << 2));
}

// createUserPathWorkEx (0x14358e8)
void createUserPathWorkEx(int32_t n1, gptr<S1105> p1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_3c94 = -1;
    p1->p_3c60 = -1;
    p1->i32_3c64 = -1;
    p1->i32_3c68 = -1;
    p1->i32_3c6c = -1;
    p1->i32_3c70 = -1;
    p1->i32_3c74 = -1;
    p1->i32_3c88 = -1;
    p1->p_3c8c = -1;
    p1->p_3c90 = -1;
    p1->i32_3c7c = 0;
    p1->i32_3c80 = 0;
    p1->i32_3c84 = 0;
    p1->i32_3c78 = 0;
    gamecore_sub_01435EF0(p1);
    p1->i32_3ca0 = 1;
    p1->i32_3ca4 = 0;
    p1->i32_3ca8 = 0;
    p1->i32_3cac = 0;
    p1->i32_3cb0 = 0;
    createUserPathWork(n1, p1, n2, x1, x2, fr);
    createAttackWork(n1, sp);
}

// deleteUserPathWorkEx (0x14359b0)
int32_t deleteUserPathWorkEx(int32_t n1)
{
    return deleteUserPathWork(n1);
}

// getPathExFinish (0x14359e8)
int32_t getPathExFinish(gptr<S9117> p1, int32_t n1)
{
    if ((uint32_t)(n1 - 2) >= 8u)
        return 0;
    switch (n1 - 2)
    {
    case 0: case 1: case 2:
    {
        return p1->i32_3ca8;
    }
    case 3: case 4: case 5: case 6:
    {
        return p1->i32_3ca4;
    }
    case 7:
    {
        return p1->i32_3cac;
    }
    default: __builtin_unreachable();
    }
}

// changedGPIndex (0x1435a68)
int32_t changedGPIndex(int32_t n1, uint32_t p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1435a88u);
    const int32_t n4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1435a94u);
    const int32_t n5 = slot::gamecore_sub_01435C28(p1, n3, at<int32_t>(p1 + 15496), at<int32_t>(p1 + 15500), n4, fr, xd, nd, 0x1435ab0u);
    float x1;
    const int32_t n6 = slot::gamecore_sub_014362E8(p1, n3, n4, at<int32_t>(p1 + 15504), n5, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n6;
}

// changedAPIndex (0x1435ae0)
int32_t changedAPIndex(int32_t n1, uint32_t p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1435af4u);
    float x1;
    const uint32_t n3 = slot::gamecore_sub_01435D68(p1, n2, at<int32_t>(p1 + 15504), at<int32_t>(p1 + 15500), fr, x1, nd, 0x1435b08u);
    r_f0 = x1;
    return (int32_t)((at<int32_t>(p1 + 15512) ^ n3) != 0);
}

// getConnectPPointIdx (0x1435b58)
int32_t getConnectPPointIdx(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = getGoalPointDataByAreaIdx(p1, n1, n2);
    int32_t n3 = getChildSubPointIdxArrayByAreaIdx(p1, n1, n2);
    if (p2 == 0 || n3 == 0)
        return 0;
    const int32_t n5 = at<int32_t>(p2 + 20);
    int32_t n4;
    if (n5 == 0)
        n4 = 0;
    else
    {
        n4 = 0;
        int32_t n6 = 0;
        for (;;)
        {
            const uint32_t p3 = getSubPointDataByAreaIdx(p1, at<int16_t>(n3), n2);
            n4 = (at<int32_t>(p3 + 16) & 2) != 0 ? n4 + 1 : n4;
            if (!((uint32_t)(n6 + 1) < (uint32_t)at<int32_t>(p2 + 20)))
                break;
            n3 += 2;
            n6 += 1;
        }
    }
    return n4;
}

// gamecore_sub_01435EA0 (0x1435ea0)
void gamecore_sub_01435EA0(gptr<S1105> p1)
{
    const int32_t n1 = getSubPointDataByAreaIdx(p1, p1->p_3c9c, p1->p_3c8c);
    if (n1 == 0)
        return;
    setAttainmentPos(p1, n1);
    setUserPathMode(p1, 0);
}

// _resetBaseMoveWork (0x1437a88)
void _resetBaseMoveWork(gptr<S8240> p1)
{
    p1->i32_0004 = 0;
    p1->i32_0024 = 0;
    gamecore_sub_01438448(p1);
}

// _sendStopKeyMoveWork (0x1437aa8)
int32_t _sendStopKeyMoveWork(int32_t n1, gptr<S9151> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1437accu);
    if (p1->i32_0004 != 0)
        return 0;
    if (at<int32_t>(p2 + 1872) == p1->i32_0020)
        return 1;
    if (n2 == 0)
    {
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1437b10u, 0x1437b18u>()) + 4), fr, xd, nd, 0x1437b24u);
        return 0;
    }
    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1437af0u, 0x1437af8u>()) + 4), fr, xd, nd, 0x1437b04u);
    return 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::gamecore_sub_0142C8B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142c8b0u); nb::gamecore_sub_0142C8B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12)); }
void gamecore_sub_0142C8B0_0x142c8b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0142C8B0(m, c, r); }
void lift_d1::createUserPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142ccc8u); nb::createUserPathWork(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29)); }
void createUserPathWork_0x142ccc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createUserPathWork(m, c, r); }
void lift_d1::gamecore_sub_0142ED48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x142ed48u); e.si(2, nb::gamecore_sub_0142ED48(e.i(4), e.i(29))); }
void gamecore_sub_0142ED48_0x142ed48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0142ED48(m, c, r); }
void lift_d1::gamecore_sub_01430058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1430058u); e.si(2, nb::gamecore_sub_01430058(e.i(4))); }
void gamecore_sub_01430058_0x1430058(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01430058(m, c, r); }
void lift_d1::gamecore_sub_01430248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1430248u); e.sf(0, nb::gamecore_sub_01430248(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(0), e.f(12))); }
void gamecore_sub_01430248_0x1430248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01430248(m, c, r); }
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
void lift_d1::getPassageWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431ce0u); e.si(2, nb::getPassageWork(e.i(4), e.i(5))); }
void getPassageWork_0x1431ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPassageWork(m, c, r); }
void lift_d1::getPassageNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431d18u); e.si(2, nb::getPassageNum(e.i(4))); }
void getPassageNum_0x1431d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPassageNum(m, c, r); }
void deletePassageWork_0x1431d20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431d20u); nb::deletePassageWork(e.i(4), e.i(5)); }
void lift_d1::setDataHeaderFromAreaIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1431da0u); e.si(2, nb::setDataHeaderFromAreaIdx()); }
void setDataHeaderFromAreaIdx_0x1431da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDataHeaderFromAreaIdx(m, c, r); }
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
void lift_d1::setAttainmentPosAndLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14321d8u); e.si(2, nb::setAttainmentPosAndLock(e.i(4), e.i(5))); }
void setAttainmentPosAndLock_0x14321d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainmentPosAndLock(m, c, r); }
void lift_d1::setAttainmentPosAndDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1432448u); e.sl(2, nb::setAttainmentPosAndDir(e.i(4), e.i(5), e.i(6))); }
void setAttainmentPosAndDir_0x1432448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainmentPosAndDir(m, c, r); }
void lift_d1::setAttainmentPosAndDirAndLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14324f8u); e.sl(2, nb::setAttainmentPosAndDirAndLock(e.i(4), e.i(5), e.i(6))); }
void setAttainmentPosAndDirAndLock_0x14324f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainmentPosAndDirAndLock(m, c, r); }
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
void lift_d1::resetPassageWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433120u); nb::resetPassageWork(e.i(4)); }
void resetPassageWork_0x1433120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetPassageWork(m, c, r); }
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
void a7ad::gamecore_sub_01434440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434440u); float r1; e.si(2, nb::gamecore_sub_01434440(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01434440_0x1434440(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01434440(m, c, r); }
void gamecore_sub_01434488_0x1434488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434488u); e.si(2, nb::gamecore_sub_01434488(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::gamecore_sub_01434550(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434550u); e.si(2, nb::gamecore_sub_01434550(e.i(4), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_01434550_0x1434550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434550(m, c, r); }
void lift_d1::gamecore_sub_01434610(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434610u); e.si(2, nb::gamecore_sub_01434610(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_01434610_0x1434610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434610(m, c, r); }
void lift_d1::gamecore_sub_01434CF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434cf8u); e.si(2, nb::gamecore_sub_01434CF8(e.i(4))); }
void gamecore_sub_01434CF8_0x1434cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434CF8(m, c, r); }
void lift_d1::gamecore_sub_01434F90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434f90u); float r1; e.si(2, nb::gamecore_sub_01434F90(e.i(4), r1)); e.sf(0, r1); }
void gamecore_sub_01434F90_0x1434f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434F90(m, c, r); }
void gamecore_sub_01435758_0x1435758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435758u); e.si(2, nb::gamecore_sub_01435758(e.i(4), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::createUserPathWorkEx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14358e8u); nb::createUserPathWorkEx(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29)); }
void createUserPathWorkEx_0x14358e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createUserPathWorkEx(m, c, r); }
void a6ad::deleteUserPathWorkEx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14359b0u); e.si(2, nb::deleteUserPathWorkEx(e.i(4))); }
void deleteUserPathWorkEx_0x14359b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteUserPathWorkEx(m, c, r); }
void lift_d1::setUserPathExMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14359c8u); nb::setUserPathExMode(e.i(4), e.i(5)); }
void setUserPathExMode_0x14359c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setUserPathExMode(m, c, r); }
void lift_d1::setUserPathGroupID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14359d0u); nb::setUserPathGroupID(e.i(4), e.i(5), e.i(6)); }
void setUserPathGroupID_0x14359d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setUserPathGroupID(m, c, r); }
void a6ad::getUserPathExMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14359e0u); e.si(2, nb::getUserPathExMode(e.i(4))); }
void getUserPathExMode_0x14359e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getUserPathExMode(m, c, r); }
void lift_d1::getPathExFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14359e8u); e.si(2, nb::getPathExFinish(e.i(4), e.i(5))); }
void getPathExFinish_0x14359e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPathExFinish(m, c, r); }
void a6ad::getPPointPasasgeNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435a30u); e.si(2, nb::getPPointPasasgeNum(e.i(4))); }
void getPPointPasasgeNum_0x1435a30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPPointPasasgeNum(m, c, r); }
void lift_d1::setGPSelectMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435a50u); nb::setGPSelectMode(e.i(4), e.i(5)); }
void setGPSelectMode_0x1435a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGPSelectMode(m, c, r); }
void lift_d1::setForceInitPathEx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435a58u); nb::setForceInitPathEx(e.i(4), e.i(5)); }
void setForceInitPathEx_0x1435a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setForceInitPathEx(m, c, r); }
void lift_d1::setGpReferencePathEx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435a60u); nb::setGpReferencePathEx(e.i(4), e.i(5)); }
void setGpReferencePathEx_0x1435a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGpReferencePathEx(m, c, r); }
void changedGPIndex_0x1435a68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435a68u); float r1; e.si(2, nb::changedGPIndex(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void changedAPIndex_0x1435ae0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435ae0u); float r1; e.si(2, nb::changedAPIndex(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a6ad::changedDPGroupID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435b28u); e.si(2, nb::changedDPGroupID(e.i(5), e.i(6), e.i(7))); }
void changedDPGroupID_0x1435b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::changedDPGroupID(m, c, r); }
void a6ad::setGpCalcDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435b50u); nb::setGpCalcDist(e.i(4), e.f(12)); }
void setGpCalcDist_0x1435b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setGpCalcDist(m, c, r); }
void getConnectPPointIdx_0x1435b58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435b58u); e.si(2, nb::getConnectPPointIdx(e.i(4), e.i(5), e.i(6))); }
void a7ad::gamecore_sub_01435EA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435ea0u); nb::gamecore_sub_01435EA0(e.i(4)); }
void gamecore_sub_01435EA0_0x1435ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01435EA0(m, c, r); }
void lift_d1::gamecore_sub_01435EF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435ef0u); nb::gamecore_sub_01435EF0(e.i(4)); }
void gamecore_sub_01435EF0_0x1435ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01435EF0(m, c, r); }
void lift_d1::_setExecBaseMoveWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437a60u); nb::_setExecBaseMoveWork(e.i(4), e.i(5)); }
void _setExecBaseMoveWork_0x1437a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_setExecBaseMoveWork(m, c, r); }
void lift_d1::_setStopCtrlModeBaseMoveWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437a68u); nb::_setStopCtrlModeBaseMoveWork(e.i(4), e.i(5)); }
void _setStopCtrlModeBaseMoveWork_0x1437a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_setStopCtrlModeBaseMoveWork(m, c, r); }
void lift_d1::_getStopCtrlModeBaseMoveWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437a70u); e.si(2, nb::_getStopCtrlModeBaseMoveWork(e.i(4))); }
void _getStopCtrlModeBaseMoveWork_0x1437a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_getStopCtrlModeBaseMoveWork(m, c, r); }
void lift_d1::_setBackVolumeBaseMoveWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437a78u); nb::_setBackVolumeBaseMoveWork(e.i(4), e.i(5)); }
void _setBackVolumeBaseMoveWork_0x1437a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_setBackVolumeBaseMoveWork(m, c, r); }
void lift_d1::_setSlideVolumeBaseMoveWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437a80u); nb::_setSlideVolumeBaseMoveWork(e.i(4), e.i(5)); }
void _setSlideVolumeBaseMoveWork_0x1437a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_setSlideVolumeBaseMoveWork(m, c, r); }
void lift_d1::_resetBaseMoveWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437a88u); nb::_resetBaseMoveWork(e.i(5)); }
void _resetBaseMoveWork_0x1437a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_resetBaseMoveWork(m, c, r); }
void lift_d1::_sendStopKeyMoveWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437aa8u); e.si(2, nb::_sendStopKeyMoveWork(e.i(4), e.i(5), e.i(6), e.i(29))); }
void _sendStopKeyMoveWork_0x1437aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_sendStopKeyMoveWork(m, c, r); }
#endif
