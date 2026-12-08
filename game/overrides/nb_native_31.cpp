// nb_native_31.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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

// _compPassagePos (0x1437b40)
int32_t _compPassagePos(gptr<S9152> p1)
{
    const int32_t n1 = p1->i32_000c;
    if (n1 != 0)
    {
        const int32_t n2 = lib::memcmp(p1->i32_0000 + 16, n1, 12);
        if (n2 != 0)
            return 1;
    }
    return 0;
}

// _initBaseMoveTmpWork (0x1437b90)
void _initBaseMoveTmpWork(int32_t n1, gptr<S9154> p1, gptr<S8240> p2, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0008 = n1;
    p1->i32_0000 = p2;
    p1->i32_0004 = n2;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getPassageWork(n2, 0, xd, nd, 0x1437bd0u);
    p1->i32_000c = n3;
    const int32_t n4 = slot::getPassageWork(n2, 1, xd, nd, 0x1437be0u);
    p1->i32_0010 = n4;
    const int32_t n5 = slot::GetCharacterClass(n1, xd, nd, 0x1437becu);
    p1->p_0014 = n5;
    const int32_t n6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1437bf8u);
    const gptr<S10068> p3 = p1->p_0014;
    p1->i32_0018 = n6;
    p1->i32_001c = (uint32_t)p3 + 448;
    const float x1 = g::f32_0146c9d8;
    p1->f32_00a4 = (float)asint(at<float>(p3->i32_01c0 + 116)) * 0.017453292f;
    p1->f32_00a8 = fin(p3->f32_072c) * 0.017453292f;
    p1->f32_00ac = p3->f32_01dc;
    p1->f32_00b0 = fdiv(1.0f, fin(p3->f32_0374) * fin(p3->f32_01dc) * fin(p3->f32_0524));
    p1->f32_00b4 = p3->f32_0574;
    p1->f32_00b8 = p3->f32_0570;
    const float x2 = g::f32_014657e0;
    p1->f32_00a0 = x2;
    if (fin(x1) >= fin(x2))
    {
        p2->i32_0000 = 0;
        return;
    }
    p1->f32_00a0 = x1;
    p2->i32_0000 = 0;
}

// analyzeMotionPropertyFromKey2 (0x1437cb8)
int32_t analyzeMotionPropertyFromKey2(gptr<S3962> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n5 = PredictMotionOrientByScriptCtrl(p1->i32_0008, n1, fr);
    if (n5 != 0)
    {
        const int32_t n6 = p1->i32_0008;
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 4) = 0;
        at<int32_t>(fr + 20) = 0;
        at<int32_t>(fr + 24) = 0;
        PredictMotionChangeState(fr, n6, n5, fr);
        const int32_t n7 = at<int32_t>(fr + 20);
        if (n7 != 0)
        {
            uint32_t nd;
            float xd;
            slot::analyzeMotionProperty(p1->i32_0008, n7, n2, n3, n4, p1->f32_00b0, 0.0f, fr, xd, nd, 0x1437d34u);
            return at<int32_t>(fr + 20);
        }
    }
    return 0;
}

// calcTurnTime2 (0x1437df8)
float calcTurnTime2(gptr<S9157> p1, float x1, uint32_t sp)
{
    const float x2 = p1->f32_00a4;
    const float x3 = p1->f32_00a8;
    const float x4 = at<float>((uint32_t)p1->p_001c->i32_0000 + 120);
    return calcAngleTime(x1, x3, x2, x4, sp);
}

// calcMoveTurnAngle2 (0x1437e20)
float calcMoveTurnAngle2(gptr<S9158> p1, float x1)
{
    const float x2 = g::f32_0146c808;
    const float x3 = p1->f32_00a8;
    const float x4 = at<float>((uint32_t)p1->p_001c->i32_0000 + 120);
    return calcMoveAngle(0, x1, x3, x4, x2);
}

// calcProgRotRatioForMove2 (0x1437e58)
float calcProgRotRatioForMove2(gptr<S9159> p1, float x1)
{
    const float x2 = g::f32_014657e0;
    const float x3 = p1->f32_00a8;
    const float x4 = p1->f32_00a4;
    const float x5 = at<float>((uint32_t)p1->p_001c->i32_0000 + 120);
    return calcProgRotRatio(x1, x4, x2, x3, x5);
}

// _initMovePathWork (0x14382f0)
void _initMovePathWork(gptr<S9164> p1, gptr<S9082> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1;
    gptr<S10075> p3;
    uint32_t nd, p4, p6;
    float xd, x2, x3;
    gptr<S10076> p5;
    n1 = p1->p_0004;
    p2->f32_0000 = x1;
    p2->i32_0004 = 0;
    p2->i32_0008 = 0;
    p3 = p1->p_000c;
    if (p3 != 0)
    {
        p4 = slot::getLineDataByAreaIdx(n1, p3->i16_0016, p3->i32_001c, fr, xd, nd, 0x1438334u);
        if (p4 == 0)
        {
            p5 = p1->p_0010;
            goto L_1438378;
        }
        if ((uint32_t)at<uint16_t>(p4 + 14) < 129u)
        {
            p5 = p1->p_0010;
            goto L_1438378;
        }
        p2->i32_0004 = 1;
        x2 = at<float>(p4 + 20);
        p2->f32_0000 = x2;
        if (fin(x2) < 1.0f)
            p2->f32_0000 = 1.0f;
    }
    p5 = p1->p_0010;
L_1438378:;
    if (p5 != 0)
    {
        p6 = slot::getLineDataByAreaIdx(n1, p5->i16_0016, p5->i32_001c, fr, xd, nd, 0x143838cu);
        if (p6 == 0 || (uint32_t)at<uint16_t>(p6 + 14) < 129u)
            return;
        x3 = at<float>(p6 + 20);
        p2->i32_0008 = 1;
        if (fin(x3) < 1.0f)
            x3 = 1.0f;
        if (fin(x3) < fin(p2->f32_0000))
            p2->f32_0000 = x3;
    }
}

// setParamBirdCtrlWork (0x143d568)
void setParamBirdCtrlWork(gptr<S9190> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const float x9 = at<float>(sp);
    p1->f32_00a8 = at<float>(sp + 8);
    p1->f32_0080 = x1;
    p1->f32_0084 = x2;
    p1->f32_0088 = x3;
    p1->f32_0090 = x4;
    p1->f32_0094 = x5;
    p1->f32_008c = x6;
    p1->f32_009c = fabs_(fin(x8) * 0.017453292f);
    p1->f32_0098 = fabs_(fin(x7) * 0.017453292f);
    p1->f32_00a0 = x9;
}

// gamecore_sub_0143D5F0 (0x143d5f0)
void gamecore_sub_0143D5F0(int32_t n1, gptr<S8240> p1)
{
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x143d60cu);
    q128 q1 = at<q128>(at<int32_t>(p2 + 316));
    p1->i32_0038 = 1;
    p1->q_0250 = q1;
    p1->i32_0034 = 1;
    p1->i32_003c = 0;
    p1->i32_0030 = 0;
    p1->i32_0154 = 0;
    _resetBaseMoveWork(p1);
    z2c::gamecore_sub_0143D718(p1);
    gamecore_sub_0143D660(p1);
}

// createFastLegCtrlWork (0x143d748)
void createFastLegCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S9198> p2, gptr<S9048> p3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p5;
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    const uint32_t n3 = at<int32_t>(p5 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n4));
    uint32_t p7;
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    const uint32_t n5 = at<int32_t>(p5 + 12);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p8 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 12 - n6));
    uint32_t p9;
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        p9 = at<int32_t>(p8 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        p9 = 0;
    setAttainRadPathWork(p3, 0.08726645f);
    float xd;
    z2c::gamecore_sub_01440F60(p1, xd);
    p1->f32_007c = at<float>(p7);
    p1->f32_0080 = at<float>(p9 + 12);
    p1->f32_0084 = at<float>(p7 + 8);
    p1->f32_0074 = fin(at<float>(p5)) * 0.017453292f;
    p1->f32_0078 = fin(at<float>(p5 + 4)) * 0.017453292f;
    p1->f32_0088 = at<float>(p5 + 16);
    p1->f32_009c = fin(at<float>(p5 + 40)) * 0.017453292f;
    const uint32_t n7 = at<int32_t>(p5 + 44);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p10 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 44 - n8));
    int32_t n9;
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n9 = at<int32_t>(p10 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n9 = 0;
    p1->i32_00a0 = n9;
    const uint32_t n10 = at<int32_t>(p5 + 48);
    const int32_t n11 = n10 & 0x3ffffu;
    const uint32_t p11 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 48 - n11));
    int32_t n12;
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n12 = at<int32_t>(p11 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n12 = 0;
    p1->i32_00a4 = n12;
    const uint32_t n13 = at<int32_t>(p5 + 52);
    const int32_t n14 = n13 & 0x3ffffu;
    const uint32_t p12 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 52 - n14));
    int32_t n15;
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n15 = at<int32_t>(p12 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n15 = 0;
    p1->p_00ac = n15;
    const uint32_t n16 = at<int32_t>(p5 + 56);
    const int32_t n17 = n16 & 0x3ffffu;
    const uint32_t p13 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 56 - n17));
    int32_t n18;
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n18 = at<int32_t>(p13 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n18 = 0;
    p1->i32_00b0 = n18;
    const uint32_t n19 = at<int32_t>(p5 + 60);
    const int32_t n20 = n19 & 0x3ffffu;
    const uint32_t p14 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 60 - n20));
    int32_t n21;
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n21 = at<int32_t>(p14 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n21 = 0;
    p1->i32_00b4 = n21;
    const uint32_t n22 = at<int32_t>(p5 + 64);
    const int32_t n23 = n22 & 0x3ffffu;
    const uint32_t p15 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 64 - n23));
    int32_t n24;
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n24 = at<int32_t>(p15 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n24 = 0;
    p1->i32_00b8 = n24;
    const uint32_t n25 = at<int32_t>(p5 + 100);
    const int32_t n26 = n25 & 0x3ffffu;
    const uint32_t p16 = n26 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 100 - n26));
    int32_t n27;
    if (p16 != 0 && p16 != g::i32_001e0ed4)
        n27 = at<int32_t>(p16 + 16) + (n25 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
    else
        n27 = 0;
    p1->i32_00bc = n27;
    const int32_t n28 = p1->p_00ac;
    p1->f32_00c0 = at<float>(p5 + 104);
    uint32_t nd;
    if (n28 == 0)
        p1->i32_00a8 = 0;
    else
        slot::analyzeMotionProperty(n1, n28, 0, 0, (uint32_t)p1 + 168, 1.0f, 0.0f, fr, xd, nd, 0x143dbe8u);
    const uint32_t n29 = at<int32_t>(p5 + 20);
    const int32_t n30 = n29 & 0x3ffffu;
    const uint32_t p17 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n30));
    int32_t n31;
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n31 = at<int32_t>(p17 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n31 = 0;
    _setStopCtrlModeBaseMoveWork(p1, n31);
    const uint32_t n32 = at<int32_t>(p5 + 24);
    const int32_t n33 = n32 & 0x3ffffu;
    const uint32_t p18 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n33));
    int32_t n34;
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n34 = at<int32_t>(p18 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n34 = 0;
    p1->i32_008c = n34;
    const uint32_t n35 = at<int32_t>(p5 + 28);
    const int32_t n36 = n35 & 0x3ffffu;
    const uint32_t p19 = n36 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 28 - n36));
    int32_t n37;
    if (p19 != 0 && p19 != g::i32_001e0ed4)
        n37 = at<int32_t>(p19 + 16) + (n35 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
    else
        n37 = 0;
    p1->i32_0090 = n37;
    const uint32_t n38 = at<int32_t>(p5 + 36);
    const int32_t n39 = n38 & 0x3ffffu;
    const uint32_t p20 = n39 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 36 - n39));
    int32_t n40;
    if (p20 != 0 && p20 != g::i32_001e0ed4)
        n40 = at<int32_t>(p20 + 16) + (n38 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p20 + 8) + 12);
    else
        n40 = 0;
    p1->i32_0094 = n40;
    const uint32_t n41 = at<int32_t>(p5 + 32);
    const int32_t n42 = n41 & 0x3ffffu;
    const uint32_t p21 = n42 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 32 - n42));
    int32_t n43;
    if (p21 != 0 && p21 != g::i32_001e0ed4)
        n43 = at<int32_t>(p21 + 16) + (n41 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p21 + 8) + 12);
    else
        n43 = 0;
    p1->i32_0098 = n43;
    const uint32_t n44 = at<int32_t>(p5 + 68);
    const int32_t n45 = n44 & 0x3ffffu;
    const uint32_t p22 = n45 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 68 - n45));
    int32_t n46;
    if (p22 != 0 && p22 != g::i32_001e0ed4)
        n46 = at<int32_t>(p22 + 16) + (n44 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
    else
        n46 = 0;
    if (n46 != 0)
    {
        const uint32_t n47 = at<int32_t>(p5 + 68);
        const int32_t n48 = n47 & 0x3ffffu;
        const uint32_t p23 = n48 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 68 - n48));
        int32_t n49;
        if (p23 != 0 && p23 != g::i32_001e0ed4)
            n49 = at<int32_t>(p23 + 16) + (n47 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p23 + 8) + 12);
        else
            n49 = 0;
        slot::analyzeMotionProperty(n1, n49, fr, fr + 4, 0, 1.0f, 0.0f, fr, xd, nd, 0x143dedcu);
        p1->f32_00c4 = fdiv(fin(at<float>(fr)), fin(at<float>(fr + 4)));
    }
    const uint32_t n50 = at<int32_t>(p5 + 72);
    const int32_t n51 = n50 & 0x3ffffu;
    const uint32_t p24 = n51 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 72 - n51));
    int32_t n52;
    if (p24 != 0 && p24 != g::i32_001e0ed4)
        n52 = at<int32_t>(p24 + 16) + (n50 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
    else
        n52 = 0;
    if (n52 != 0)
    {
        const uint32_t n53 = at<int32_t>(p5 + 72);
        const int32_t n54 = n53 & 0x3ffffu;
        const uint32_t p25 = n54 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 72 - n54));
        int32_t n55;
        if (p25 != 0 && p25 != g::i32_001e0ed4)
            n55 = at<int32_t>(p25 + 16) + (n53 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p25 + 8) + 12);
        else
            n55 = 0;
        slot::analyzeMotionProperty(n1, n55, fr + 8, fr + 12, 0, 1.0f, 0.0f, fr, xd, nd, 0x143dfd4u);
        p1->f32_00c8 = fdiv(fin(at<float>(fr + 8)), fin(at<float>(fr + 12)));
    }
    p1->f32_00cc = at<float>(p5 + 76);
    p1->f32_00d0 = fin(at<float>(p5 + 80)) * 0.017453292f;
    p1->f32_00d4 = at<float>(p5 + 84);
    p1->f32_00d8 = fin(at<float>(p5 + 88)) * 0.017453292f;
    const uint32_t n56 = at<int32_t>(p5 + 92);
    const int32_t n57 = n56 & 0x3ffffu;
    const uint32_t p26 = n57 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 92 - n57));
    int32_t n58;
    if (p26 != 0 && p26 != g::i32_001e0ed4)
        n58 = at<int32_t>(p26 + 16) + (n56 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p26 + 8) + 12);
    else
        n58 = 0;
    const uint32_t n59 = at<int32_t>(p5 + 96);
    const int32_t n60 = n59 & 0x3ffffu;
    const uint32_t p27 = n60 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 96 - n60));
    int32_t n61;
    if (p27 != 0 && p27 != g::i32_001e0ed4)
        n61 = at<int32_t>(p27 + 16) + (n59 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p27 + 8) + 12);
    else
        n61 = 0;
    if (n58 == 0)
        p1->i32_00dc = 0;
    else
        slot::analyzeMotionProperty(n1, n58, (uint32_t)p1 + 220, 0, 0, 1.0f, 0.0f, fr, xd, nd, 0x143e10cu);
    if (n61 == 0)
    {
        p1->i32_00e0 = 0;
        return;
    }
    slot::analyzeMotionProperty(n1, n61, (uint32_t)p1 + 224, 0, 0, 1.0f, 0.0f, fr, xd, nd, 0x143e144u);
}

// gamecore_sub_01440998 (0x1440998)
void gamecore_sub_01440998(gptr<S9206> p1, uint32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    if (n1 >= 6u)
        return;
    uint32_t nd;
    float xd;
    switch (n1)
    {
    case 0:
    {
        if (1.5707961f < fin(fabs_(x1)))
        {
            if (0.0f <= x2)
            {
                slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a14u, 0x1440a3cu>()) + 4), sp, xd, nd, 0x0u);
                return;
            }
            slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a18u, 0x1440a20u>()) + 4), sp, xd, nd, 0x0u);
            return;
        }
        gamecore_sub_01440AB0(p1, 1, sp);
        return;
    }
    case 1: case 4:
    {
        return;
    }
    case 2:
    {
        gamecore_sub_01440AB0(p1, 1, sp);
        return;
    }
    case 3:
    {
        slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x14409c0u, 0x14409c8u>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    case 5:
    {
        if (0.0f > x2)
        {
            slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a6cu, 0x1440a94u>()) + 4), fr, xd, nd, 0x1440aa0u);
            return;
        }
        slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a70u, 0x1440a78u>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_01440AB0 (0x1440ab0)
void gamecore_sub_01440AB0(gptr<S9207> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    gptr<S10095> p2, p3;
    uint32_t nd;
    float xd;
    int32_t n2, n3;
    p2 = p1->p_00cc;
    if (p1->i32_0148 != 0)
    {
        slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440c20u, 0x1440c28u>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440ad8u, 0x1440ae0u>()) + 4), fr, xd, nd, 0x1440aecu);
    p3 = p1->p_00cc;
    if (p3->i32_0034 == 0)
        n2 = 0;
    else
    {
        if (p1->i32_00c4 == 0)
            n3 = p1->i32_00c8;
        else
        {
            if (fin(p3->f32_0078) * 0.5f < fin(fabs_(p1->f32_0130)))
            {
                n2 = 0;
                goto L_1440bd0;
            }
            n3 = p1->i32_00c8;
        }
        if (n3 == 0 || fdiv(fin(p1->f32_013c), fin(p3->f32_00c4)) >= 1.0f || !(fin(p3->f32_0078) * 0.5f < fin(fabs_(p1->f32_0134))))
            n2 = n1 == 0 || p3->i32_0030 == 0 || fdiv(fin(fabs_(p1->f32_0130)), fin(p3->f32_0078)) < fdiv(fin(p1->f32_013c), fin(p3->f32_00c4)) ? 1 : 0;
        else
            n2 = 0;
    }
L_1440bd0:;
    if (n2 == 0)
    {
        if (!(fin(p2->f32_0050) < fin(p1->f32_00ac)))
            return;
        at<int32_t>(p1->i32_0014 + 1508) = 0;
        return;
    }
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440bd4u, 0x1440bdcu>()) + 4), fr + 32, xd, nd, 0x0u);
}

// gamecore_sub_01440FE0 (0x1440fe0)
void gamecore_sub_01440FE0(gptr<S8240> p1)
{
    const float x1 = g::f32_0146c8e0;
    const float x2 = g::f32_0146c8e4;
    p1->q_0060 = p1->q_0010;
    p1->f32_00e8 = x2;
    p1->f32_00ec = x1;
    p1->f32_0070 = x1;
    p1->i32_00e4 = 0;
    p1->i32_00f4 = 0;
    p1->q_0100 = g::q_0146c7d0;
}

// gamecore_sub_01441210 (0x1441210)
int32_t gamecore_sub_01441210(gptr<S9222> p1, int32_t n1)
{
    const gptr<S10098> p2 = p1->p_00cc;
    if (p2->i32_0034 == 0)
        return 0;
    int32_t n3;
    if (p1->i32_00c4 == 0)
        n3 = p1->i32_00c8;
    else
    {
        if (fin(p2->f32_0078) * 0.5f < fin(fabs_(p1->f32_0130)))
            return 0;
        n3 = p1->i32_00c8;
    }
    if (n3 == 0 || fdiv(fin(p1->f32_013c), fin(p2->f32_00c4)) >= 1.0f || !(fin(p2->f32_0078) * 0.5f < fin(fabs_(p1->f32_0134))))
    {
        if (n1 == 0 || p2->i32_0030 == 0 || fdiv(fin(fabs_(p1->f32_0130)), fin(p2->f32_0078)) < fdiv(fin(p1->f32_013c), fin(p2->f32_00c4)))
            return 1;
        return 0;
    }
    return 0;
}

// gamecore_sub_01441350 (0x1441350)
int32_t gamecore_sub_01441350(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1441360u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x34000000ull));
}

// initGazeCtrlWork (0x1441810)
float initGazeCtrlWork(gptr<S9225> p1)
{
    uint32_t nd;
    float xd;
    slot::InitTwoWayLink((uint32_t)p1 + 52, (uint32_t)p1 + 64, xd, nd, 0x144183cu);
    p1->i32_0040 = 0;
    p1->i32_0004 = 1;
    p1->i32_0000 = 0;
    p1->i32_0008 = 0;
    p1->i32_0014 = 0;
    if (0 != 0)
        slot::DeleteTwoWayLink((uint32_t)p1 + 52, xd, nd, 0x1441868u);
    p1->i32_0030 = 0;
    p1->i32_000c = 0;
    p1->f32_0010 = 1.0f;
    return 1.0f;
}

// deleteGazeCtrlWork (0x1441898)
int32_t deleteGazeCtrlWork(gptr<S9226> p1)
{
    const int32_t n1 = p1->i32_0040;
    if (n1 == 0)
        return n1;
    p1->i32_0040 = 0;
    uint32_t nd;
    float xd;
    return slot::DeleteTwoWayLink((uint32_t)p1 + 52, xd, nd, 0x0u);
}

// setObjGazeCtrlWork (0x1441900)
int32_t setObjGazeCtrlWork(gptr<S9233> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2 = p1->i32_0040;
    uint32_t nd;
    float xd;
    if (n2 != 0)
    {
        p1->i32_0040 = 0;
        n2 = slot::DeleteTwoWayLink((uint32_t)p1 + 52, xd, nd, 0x144192cu);
    }
    p1->i32_0030 = n1;
    if (n1 == 0)
        return n2;
    const int32_t n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144193cu);
    n2 = slot::AddTwoWayLinkNext(n3 + 280, (uint32_t)p1 + 52, xd, nd, 0x1441948u);
    p1->i32_0040 = 1;
    return n2;
}

// gamecore_sub_01441A90 (0x1441a90)
int32_t gamecore_sub_01441A90(uint32_t sp)
{
    const int32_t n1 = z2c::DEBUG_is_locking_debug_camera();
    if (n1 == 0)
        return n1;
    uint32_t nd;
    float xd;
    return slot::DebugGlobalMoveWith2ndController(18879280, 18879280, sp, xd, nd, 0x0u);
}

// gamecore_sub_01444370 (0x1444370)
int32_t gamecore_sub_01444370(gptr<S9243> p1, int32_t n1)
{
    const gptr<S10109> p2 = p1->p_00cc;
    if (p2->i32_0034 == 0)
        return 0;
    int32_t n3;
    if (p1->i32_00c4 == 0)
        n3 = p1->i32_00c8;
    else
    {
        if (fin(p2->f32_0064) * 0.5f < fin(fabs_(p1->f32_0130)))
            return 0;
        n3 = p1->i32_00c8;
    }
    if (n3 == 0 || fdiv(fin(p1->f32_013c), fin(p2->f32_0088)) >= 1.0f || !(fin(p2->f32_0064) * 0.5f < fin(fabs_(p1->f32_0134))))
    {
        if (n1 != 0)
        {
            const int32_t n4 = p2->i32_0030;
            if (n4 == 0)
                return 1;
            const float x1 = fin(p1->f32_013c);
            const float x2 = p2->f32_0088;
            if (9.0f >= x1 || fdiv(fin(fabs_(p1->f32_0130)), fin(p2->f32_0064)) >= fdiv(x1, fin(x2)))
                return 0;
            return 1;
        }
        if (fdiv(fin(p1->f32_013c), fin(p2->f32_0088)) >= 1.0f || !(fin(p2->f32_0064) * 0.5f < fin(fabs_(p1->f32_0134))))
            return 1;
        return 0;
    }
    return 0;
}

// gamecore_sub_01444518 (0x1444518)
void gamecore_sub_01444518(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    const float x1 = g::f32_0146c9b8;
    p1->i32_0030 = 1;
    p1->f32_0040 = x1;
    p1->i32_00f0 = 0;
    p1->i32_0034 = 0;
    p1->i32_0038 = 1;
    p1->p_00ac = 0;
    p1->i32_003c = 0;
    gamecore_sub_01444568(p1);
}

// gamecore_sub_01444568 (0x1444568)
void gamecore_sub_01444568(gptr<S8240> p1)
{
    const float x1 = g::f32_0146c9bc;
    const float x2 = g::f32_0146c9c0;
    p1->q_0050 = p1->q_0010;
    p1->f32_00a4 = x2;
    p1->f32_00a8 = x1;
    p1->f32_0060 = x1;
    p1->i32_00a0 = 0;
    p1->i32_00d4 = 0;
    p1->q_00e0 = g::q_0146c7d0;
}

// gamecore_sub_01444760 (0x1444760)
void gamecore_sub_01444760(gptr<S9243> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S10109> p2 = p1->p_00cc;
    uint32_t nd;
    float xd;
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1444764u, 0x1444780u>()) + 4), fr, xd, nd, 0x1444794u);
    const int32_t n2 = gamecore_sub_01444370(p1, n1);
    if (n2 == 0)
    {
        if (!(fin(p2->f32_0040) < fin(p1->f32_00ac)))
            return;
        at<int32_t>(p1->i32_0014 + 1508) = 0;
        return;
    }
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14447a4u, 0x14447acu>()) + 4), sp, xd, nd, 0x0u);
}

// createHumanCtrlWork (0x1445388)
float createHumanCtrlWork(gptr<S8240> p1, gptr<S9255> p2, gptr<S9048> p3)
{
    const int32_t n1 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
    uint32_t p5;
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    setAttainRadPathWork(p3, 3.1415925f);
    gamecore_sub_014454B0(p1);
    const int32_t n2 = at<int32_t>(p5) & 0x3ffffu;
    const uint32_t p6 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n2));
    int32_t n3;
    if (p6 == 0)
        n3 = 0;
    else if (p6 == g::i32_001e0ed4)
        n3 = 0;
    else
        n3 = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(p5) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    _setStopCtrlModeBaseMoveWork(p1, n3);
    const float x1 = at<float>(p5 + 4);
    p1->f32_0034 = x1;
    return x1;
}

// gamecore_sub_014454B0 (0x14454b0)
void gamecore_sub_014454B0(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    p1->i32_0030 = 0;
    uint32_t nd;
    float xd;
    slot::gamecore_sub_014454E0(xd, nd, 0x0u);
}

// gamecore_sub_014454E8 (0x14454e8)
void gamecore_sub_014454E8(gptr<S9159> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14454ecu, 0x14454f8u>()) + 4), fr, xd, nd, 0x144550cu);
    if (p1->p_00cc->i32_0030 == 0)
        return;
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1445518u, 0x1445520u>()) + 4), sp, xd, nd, 0x0u);
}

// calcMoveAngle (0x1445c90)
float calcMoveAngle(gptr<S1105> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x4);
    const float x6 = fin(x2);
    const float x7 = fin(x1);
    const float x8 = fin(getRatioFromInterp(x3, 0.03333333f));
    float x9, x10;
    if (0.03333333f > fin(x3) || 0.017453292f >= fabs_(x7 - x6))
    {
        x9 = 0.0f;
        x10 = 0.0f;
    }
    else
    {
        x10 = x6 * 0.03333333f + 0.0f;
        if (fabs_(x10 + x5) <= 0.017453292f)
            x9 = 0.03333333f;
        else
        {
            const float x11 = x7 * x8;
            x9 = 0.03333333f;
            for (;;)
            {
                const float x12 = x11 + fin(x2) * (1.0f - x8);
                if (0.017453292f >= fabs_(x7 - x12))
                    break;
                x9 += 0.03333333f;
                x10 = x10 + x12 * 0.03333333f;
                if (fabs_(x10 + x5) <= 0.017453292f)
                    break;
                x2 = x12;
            }
        }
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x9;
        return x10;
    }
    return x10;
}

// calcAngleTime (0x1445dd0)
float calcAngleTime(float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x5, x6, x7, x8, x9, x10;
    int32_t n1;
    x5 = fin(x1);
    if (0.0f > x5)
        x6 = calcMoveAngle(fr, -x3, x2, x4, x1);
    else
        x6 = calcMoveAngle(fr, x3, x2, x4, x1);
    x7 = fin(x6);
    x8 = x7 + x5;
    if (fabs_(x8) <= 0.017453292f)
        n1 = 1;
    else
    {
        if (0.0f > x5 || 0.0f > x7)
        {
            if (x5 > 0.0f || x7 > 0.0f)
            {
                n1 = 0;
                goto L_1445e90;
            }
            x9 = fabs_(x6);
        }
        else
            x9 = fabs_(x6);
        n1 = fin(fabs_(x1)) <= fin(x9) ? 1 : 0;
    }
L_1445e90:;
    x10 = at<float>(fr);
    if (n1 != 0)
        return x10;
    x10 = fin(x10) + fdiv(fabs_(x8), fin(x3));
    at<float>(fr) = x10;
    return x10;
}

// calcProgRotRatio (0x1445ec8)
float calcProgRotRatio(float x1, float x2, float x3, float x4, float x5)
{
    float x6, x7, x8, x9, x10, x11, x12, x13, x14, x15;
    int32_t n1;
    x6 = fin(x1);
    x7 = fin(x2);
    x8 = fin(x4);
    x9 = fin(g::f32_0146c9e0);
    x10 = fin(getRatioFromInterp(x5, 0.03333333f));
    if (0.03333333f > fin(x5) || 0.017453292f >= fabs_(0.0f - x8))
        x11 = 0.0f;
    else
    {
        x11 = x8 * 0.03333333f + 0.0f;
        if (fabs_(x11 + x9) > 0.017453292f)
        {
            x12 = x10 * 0.0f;
            for (;;)
            {
                x13 = x12 + fin(x4) * (1.0f - x10);
                if (0.017453292f >= fabs_(0.0f - x13))
                    break;
                x11 = x11 + x13 * 0.03333333f;
                if (fabs_(x11 + x9) <= 0.017453292f)
                    break;
                x4 = x13;
            }
        }
    }
    if (0.0f >= x7)
        x14 = 0.0f;
    else
    {
        x15 = x11 + x6;
        n1 = fabs_(x15) <= 0.017453292f ? 1 : 0;
        if (n1 != 0)
        {
            x14 = 0.0f;
            goto L_1446084;
        }
        x14 = fdiv(fabs_(x15), x7 * fin(x3)) * 0.9f;
        if (1.0f < x14)
            x14 = 1.0f;
        if (0.0f >= x6 || x15 >= 0.0f)
        {
            if (x6 >= 0.0f)
                goto L_1446084;
            if (0.0f >= x15)
                return x14;
            x14 = -x14;
        }
        else
            x14 = -x14;
    }
L_1446084:;
    return x14;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::_compPassagePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437b40u); e.si(2, nb::_compPassagePos(e.i(4))); }
void _compPassagePos_0x1437b40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_compPassagePos(m, c, r); }
void a6ad::_getExecBaseMoveWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437b80u); e.si(2, nb::_getExecBaseMoveWork(e.i(4))); }
void _getExecBaseMoveWork_0x1437b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_getExecBaseMoveWork(m, c, r); }
void lift_d1::_setAttainFlagBaseMoveWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437b88u); nb::_setAttainFlagBaseMoveWork(e.i(4), e.i(5)); }
void _setAttainFlagBaseMoveWork_0x1437b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_setAttainFlagBaseMoveWork(m, c, r); }
void lift_d1::_initBaseMoveTmpWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437b90u); nb::_initBaseMoveTmpWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void _initBaseMoveTmpWork_0x1437b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_initBaseMoveTmpWork(m, c, r); }
void lift_d1::analyzeMotionPropertyFromKey2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437cb8u); e.si(2, nb::analyzeMotionPropertyFromKey2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void analyzeMotionPropertyFromKey2_0x1437cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::analyzeMotionPropertyFromKey2(m, c, r); }
void lift_d1::calcTurnTime2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437df8u); e.sf(0, nb::calcTurnTime2(e.i(4), e.f(12), e.i(29))); }
void calcTurnTime2_0x1437df8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcTurnTime2(m, c, r); }
void a6ad::calcMoveTurnAngle2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437e20u); e.sf(0, nb::calcMoveTurnAngle2(e.i(4), e.f(12))); }
void calcMoveTurnAngle2_0x1437e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::calcMoveTurnAngle2(m, c, r); }
void lift_d1::calcProgRotRatioForMove2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437e58u); e.sf(0, nb::calcProgRotRatioForMove2(e.i(4), e.f(12))); }
void calcProgRotRatioForMove2_0x1437e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcProgRotRatioForMove2(m, c, r); }
void lift_d1::calcDownSpeedRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437f28u); e.sf(0, nb::calcDownSpeedRatio(e.f(12), e.f(13), e.f(14))); }
void calcDownSpeedRatio_0x1437f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcDownSpeedRatio(m, c, r); }
void _initMovePathWork_0x14382f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14382f0u); nb::_initMovePathWork(e.i(4), e.i(5), e.f(12), e.i(29)); }
void lift_d1::gamecore_sub_01438448(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1438448u); nb::gamecore_sub_01438448(e.i(4)); }
void gamecore_sub_01438448_0x1438448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01438448(m, c, r); }
void a6ad::getLandMotionOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d558u); e.sl(2, nb::getLandMotionOffset(e.i(4), e.i(5))); }
void getLandMotionOffset_0x143d558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLandMotionOffset(m, c, r); }
void lift_d1::setParamBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d568u); nb::setParamBirdCtrlWork(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void setParamBirdCtrlWork_0x143d568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setParamBirdCtrlWork(m, c, r); }
void a6ad::setRouteAttackBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5b8u); nb::setRouteAttackBirdCtrlWork(e.i(4)); }
void setRouteAttackBirdCtrlWork_0x143d5b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setRouteAttackBirdCtrlWork(m, c, r); }
void lift_d1::resetRouteAttackBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5c8u); nb::resetRouteAttackBirdCtrlWork(e.i(4)); }
void resetRouteAttackBirdCtrlWork_0x143d5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetRouteAttackBirdCtrlWork(m, c, r); }
void lift_d1::setFlapWingBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5d8u); nb::setFlapWingBirdCtrlWork(e.i(4), e.i(5)); }
void setFlapWingBirdCtrlWork_0x143d5d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFlapWingBirdCtrlWork(m, c, r); }
void lift_d1::setHoveringBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5e0u); nb::setHoveringBirdCtrlWork(e.i(4), e.i(5)); }
void setHoveringBirdCtrlWork_0x143d5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHoveringBirdCtrlWork(m, c, r); }
void lift_d1::setHoverAttackBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5e8u); nb::setHoverAttackBirdCtrlWork(e.i(4), e.i(5)); }
void setHoverAttackBirdCtrlWork_0x143d5e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHoverAttackBirdCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_0143D5F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5f0u); nb::gamecore_sub_0143D5F0(e.i(4), e.i(5)); }
void gamecore_sub_0143D5F0_0x143d5f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D5F0(m, c, r); }
void lift_d1::gamecore_sub_0143D660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d660u); nb::gamecore_sub_0143D660(e.i(4)); }
void gamecore_sub_0143D660_0x143d660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D660(m, c, r); }
void lift_d1::gamecore_sub_0143D6F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d6f8u); e.si(2, nb::gamecore_sub_0143D6F8(e.i(4))); }
void gamecore_sub_0143D6F8_0x143d6f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D6F8(m, c, r); }
void lift_d1::createFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d748u); nb::createFastLegCtrlWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void createFastLegCtrlWork_0x143d748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createFastLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01440998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440998u); nb::gamecore_sub_01440998(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01440998_0x1440998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440998(m, c, r); }
void lift_d1::gamecore_sub_01440AB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ab0u); nb::gamecore_sub_01440AB0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01440AB0_0x1440ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440AB0(m, c, r); }
void lift_d1::setDashFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ef0u); nb::setDashFastLegCtrlWork(e.i(4), e.i(5)); }
void setDashFastLegCtrlWork_0x1440ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDashFastLegCtrlWork(m, c, r); }
void lift_d1::setFinalAttainWalkFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ef8u); nb::setFinalAttainWalkFastLegCtrlWork(e.i(4), e.i(5)); }
void setFinalAttainWalkFastLegCtrlWork_0x1440ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFinalAttainWalkFastLegCtrlWork(m, c, r); }
void lift_d1::setAllowMaxSpeedFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f00u); nb::setAllowMaxSpeedFastLegCtrlWork(e.i(4), e.f(12)); }
void setAllowMaxSpeedFastLegCtrlWork_0x1440f00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAllowMaxSpeedFastLegCtrlWork(m, c, r); }
void lift_d1::setBackFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f18u); nb::setBackFastLegCtrlWork(e.i(4), e.i(5)); }
void setBackFastLegCtrlWork_0x1440f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBackFastLegCtrlWork(m, c, r); }
void lift_d1::setNotFastTurnFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f20u); nb::setNotFastTurnFastLegCtrlWork(e.i(4), e.i(5)); }
void setNotFastTurnFastLegCtrlWork_0x1440f20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNotFastTurnFastLegCtrlWork(m, c, r); }
void lift_d1::setRunStopTurnFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f28u); nb::setRunStopTurnFastLegCtrlWork(e.i(4), e.i(5)); }
void setRunStopTurnFastLegCtrlWork_0x1440f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRunStopTurnFastLegCtrlWork(m, c, r); }
void lift_d1::setWalkStopTurnFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f30u); nb::setWalkStopTurnFastLegCtrlWork(e.i(4), e.i(5)); }
void setWalkStopTurnFastLegCtrlWork_0x1440f30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWalkStopTurnFastLegCtrlWork(m, c, r); }
void lift_d1::setCurveCollisionFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f38u); nb::setCurveCollisionFastLegCtrlWork(e.i(4), e.i(5)); }
void setCurveCollisionFastLegCtrlWork_0x1440f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setCurveCollisionFastLegCtrlWork(m, c, r); }
void a6ad::getChkColWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f40u); e.sf(0, nb::getChkColWidth(e.i(4))); }
void getChkColWidth_0x1440f40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getChkColWidth(m, c, r); }
void lift_d1::setRunStopTurnAngleFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f48u); nb::setRunStopTurnAngleFastLegCtrlWork(e.i(4), e.f(12)); }
void setRunStopTurnAngleFastLegCtrlWork_0x1440f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRunStopTurnAngleFastLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01440FE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440fe0u); nb::gamecore_sub_01440FE0(e.i(4)); }
void gamecore_sub_01440FE0_0x1440fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440FE0(m, c, r); }
void lift_d1::gamecore_sub_01441020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441020u); e.si(2, nb::gamecore_sub_01441020(e.i(4))); }
void gamecore_sub_01441020_0x1441020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01441020(m, c, r); }
void lift_d1::gamecore_sub_01441210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441210u); e.si(2, nb::gamecore_sub_01441210(e.i(4), e.i(5))); }
void gamecore_sub_01441210_0x1441210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01441210(m, c, r); }
void lift_d1::gamecore_sub_01441350(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441350u); e.si(2, nb::gamecore_sub_01441350(e.i(4), e.i(29))); }
void gamecore_sub_01441350_0x1441350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01441350(m, c, r); }
void lift_d1::initGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441810u); e.sf(0, nb::initGazeCtrlWork(e.i(4))); }
void initGazeCtrlWork_0x1441810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initGazeCtrlWork(m, c, r); }
void lift_d1::deleteGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441898u); e.si(2, nb::deleteGazeCtrlWork(e.i(4))); }
void deleteGazeCtrlWork_0x1441898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteGazeCtrlWork(m, c, r); }
void lift_d1::setExecGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418d0u); nb::setExecGazeCtrlWork(e.i(4), e.i(5)); }
void setExecGazeCtrlWork_0x14418d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecGazeCtrlWork(m, c, r); }
void lift_d1::setViewJudgeGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418d8u); nb::setViewJudgeGazeCtrlWork(e.i(4), e.i(5)); }
void setViewJudgeGazeCtrlWork_0x14418d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setViewJudgeGazeCtrlWork(m, c, r); }
void lift_d1::setNextDistGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418e0u); nb::setNextDistGazeCtrlWork(e.i(4), e.f(12)); }
void setNextDistGazeCtrlWork_0x14418e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNextDistGazeCtrlWork(m, c, r); }
void lift_d1::setValidPosGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418e8u); nb::setValidPosGazeCtrlWork(e.i(4), e.i(5)); }
void setValidPosGazeCtrlWork_0x14418e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setValidPosGazeCtrlWork(m, c, r); }
void lift_d1::setPosGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418f0u); nb::setPosGazeCtrlWork(e.i(4), e.i(5)); }
void setPosGazeCtrlWork_0x14418f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPosGazeCtrlWork(m, c, r); }
void lift_d1::setObjGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441900u); e.si(2, nb::setObjGazeCtrlWork(e.i(4), e.i(5), e.i(29))); }
void setObjGazeCtrlWork_0x1441900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setObjGazeCtrlWork(m, c, r); }
void lift_d1::setBirdModeGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441968u); nb::setBirdModeGazeCtrlWork(e.i(4), e.i(5)); }
void setBirdModeGazeCtrlWork_0x1441968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBirdModeGazeCtrlWork(m, c, r); }
void lift_d1::setGazeCoffGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441970u); nb::setGazeCoffGazeCtrlWork(e.i(4), e.f(12)); }
void setGazeCoffGazeCtrlWork_0x1441970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGazeCoffGazeCtrlWork(m, c, r); }
void a6ad::chkGazeTool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441a68u); e.si(2, nb::chkGazeTool()); }
void chkGazeTool_0x1441a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkGazeTool(m, c, r); }
void a6ad::getGazeToolPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441a78u); e.si(2, nb::getGazeToolPos(e.i(4))); }
void getGazeToolPos_0x1441a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGazeToolPos(m, c, r); }
void gamecore_sub_01441A90_0x1441a90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441a90u); e.si(2, nb::gamecore_sub_01441A90(e.i(29))); }
void lift_d1::gamecore_sub_01444370(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444370u); e.si(2, nb::gamecore_sub_01444370(e.i(4), e.i(5))); }
void gamecore_sub_01444370_0x1444370(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444370(m, c, r); }
void lift_d1::setDashHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444d0u); nb::setDashHorseCtrlWork(e.i(4), e.i(5)); }
void setDashHorseCtrlWork_0x14444d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDashHorseCtrlWork(m, c, r); }
void lift_d1::setWallStopHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444d8u); nb::setWallStopHorseCtrlWork(e.i(4), e.i(5)); }
void setWallStopHorseCtrlWork_0x14444d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWallStopHorseCtrlWork(m, c, r); }
void lift_d1::setLimitModeHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444e0u); nb::setLimitModeHorseCtrlWork(e.i(4), e.i(5)); }
void setLimitModeHorseCtrlWork_0x14444e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLimitModeHorseCtrlWork(m, c, r); }
void lift_d1::setFinalAttainWalkHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444e8u); nb::setFinalAttainWalkHorseCtrlWork(e.i(4), e.i(5)); }
void setFinalAttainWalkHorseCtrlWork_0x14444e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFinalAttainWalkHorseCtrlWork(m, c, r); }
void lift_d1::setAllowMaxSpeedHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444f0u); nb::setAllowMaxSpeedHorseCtrlWork(e.i(4), e.f(12)); }
void setAllowMaxSpeedHorseCtrlWork_0x14444f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAllowMaxSpeedHorseCtrlWork(m, c, r); }
void lift_d1::setFreezeHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444510u); nb::setFreezeHorseCtrlWork(e.i(4), e.i(5)); }
void setFreezeHorseCtrlWork_0x1444510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFreezeHorseCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01444518(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444518u); nb::gamecore_sub_01444518(e.i(5)); }
void gamecore_sub_01444518_0x1444518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444518(m, c, r); }
void lift_d1::gamecore_sub_01444568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444568u); nb::gamecore_sub_01444568(e.i(4)); }
void gamecore_sub_01444568_0x1444568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444568(m, c, r); }
void lift_d1::gamecore_sub_01444760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444760u); nb::gamecore_sub_01444760(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01444760_0x1444760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444760(m, c, r); }
void a6ad::createHumanCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445388u); e.sf(0, nb::createHumanCtrlWork(e.i(5), e.i(6), e.i(7))); }
void createHumanCtrlWork_0x1445388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::createHumanCtrlWork(m, c, r); }
void a6ad::setDashHumanCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454a8u); nb::setDashHumanCtrlWork(e.i(4), e.i(5)); }
void setDashHumanCtrlWork_0x14454a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setDashHumanCtrlWork(m, c, r); }
void a6ad::gamecore_sub_014454B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454b0u); nb::gamecore_sub_014454B0(e.i(5)); }
void gamecore_sub_014454B0_0x14454b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_014454B0(m, c, r); }
void a7ad::gamecore_sub_014454E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454e8u); nb::gamecore_sub_014454E8(e.i(4), e.i(29)); }
void gamecore_sub_014454E8_0x14454e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_014454E8(m, c, r); }
void lift_d1::calcMoveAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445c90u); e.sf(0, nb::calcMoveAngle(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void calcMoveAngle_0x1445c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcMoveAngle(m, c, r); }
void lift_d1::calcAngleTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445dd0u); e.sf(0, nb::calcAngleTime(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void calcAngleTime_0x1445dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcAngleTime(m, c, r); }
void lift_d1::calcProgRotRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445ec8u); e.sf(0, nb::calcProgRotRatio(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void calcProgRotRatio_0x1445ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcProgRotRatio(m, c, r); }
#endif
