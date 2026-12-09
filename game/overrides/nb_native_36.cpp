// nb_native_36.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// setTmpBasePos (0x1432078)
void setTmpBasePos(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
        uint32_t nd{};
        float xd{};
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
        uint32_t nd{};
        float xd{};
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
    uint64_t w1{}, w2{};
    if (p1->p_00a4 == 0)
    {
        q128 q1 = p1->q_00b0;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        p1->p_00a4 = 0;
        uint32_t nd{};
        float xd{};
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
    uint64_t w1{}, w2{};
    if (p1->p_00a4 == 0)
    {
        q128 q1 = p1->q_00b0;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        p1->p_00a4 = 0;
        uint32_t nd{};
        float xd{};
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
    const uint32_t fr = sp - 112;
    uint32_t p2{}, p3{}, p4{}, n9{}, n11{};
    int32_t n3{}, n5{}, n6{}, n7{}, n8{}, n10{};
    uint64_t w3{}, w4{}, w1{}, w2{};
    q128 q1{}, q2{};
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
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::chkAttainExecOffsetData(n1, n2, n3, g::a_001e0f90, n4, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n5;
}

// chkAttainExecOffsetRadius (0x1432f08)
int32_t chkAttainExecOffsetRadius(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::chkAttainExecOffsetData(n1, n2, n3, g::a_001e0f90, n4, x1, sp, xd, nd, 0x0u);
}

// chkAttainExecOffsetPos (0x1432f28)
int32_t chkAttainExecOffsetPos(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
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
int32_t forceSetWayFinish(gptr<S1105> p1)
{
    if (p1->i32_03a0 != 0)
        return 0;
    const int32_t n2 = p1->p_0380;
    if (n2 != 1)
        return 0;
    resetPassageWork(p1);
    p1->i32_0408 = n2;
    return 1;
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
    uint32_t p3{}, p4{}, p5{}, n8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::getPointDataByAreaIdx(p1, n1, n2, fr, xd, nd, 0x143402cu);
    if (n4 == 0)
        return;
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
    }
    if (n6 == 0)
        return;
    const uint32_t n7 = p1->p_0380;
    uint32_t p3{};
    if ((int32_t)(n7 - 1) >= 20)
        p3 = 0;
    else
        p3 = n7 - 1 >= n7 ? uint32_t(0) : uint32_t((uint32_t)p1 + (n7 - 1 << 5) + 256);
    at<int32_t>(p3 + 16) = 1;
}

// gamecore_sub_01434330 (0x1434330)
int32_t gamecore_sub_01434330(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    float x1{};
    const int32_t n4 = gamecore_sub_01434B10(p2, n1, n3, fr, x1);
    if (n4 != 0)
    {
        r_f0 = x1;
        return 0;
    }
    float x2{};
    const int32_t n5 = gamecore_sub_01434440(n3, n1, n2, p1->f32_0014, sp, x2);
    r_f0 = x2;
    return n5;
}

// gamecore_sub_014343B8 (0x14343b8)
int32_t gamecore_sub_014343B8(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    float x1{};
    const int32_t n4 = gamecore_sub_01434B10(p2, n1, n3, fr, x1);
    if (n4 != 0)
    {
        r_f0 = x1;
        return 0;
    }
    float x2{};
    const int32_t n5 = gamecore_sub_01434440(n1, n3, n2, p1->f32_0014, sp, x2);
    r_f0 = x2;
    return n5;
}

// gamecore_sub_01434440 (0x1434440)
int32_t gamecore_sub_01434440(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x2{};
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
    const uint32_t fr = sp - 208;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, n20{}, p8{}, p9{}, n27{}, p10{}, n28{}, p11{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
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
                tick(8);
                p10 = getLineData(at<int32_t>(p9 + 8), n24);
                n27 = at<int32_t>(p10 + 8);
            }
            if ((n27 & 4) == 0)
            {
                if ((n20 & n27) == 0)
                {
                    if (n4 != 1)
                    {
                        n28 = at<int32_t>(p5 + 16);
                        goto L_1434930;
                    }
                    if (p1->i32_038c == 0)
                    {
                        n28 = at<int32_t>(p5 + 16);
                        goto L_1434930;
                    }
                    break;
                }
L_1434924:;
                at<int32_t>(fr + 124) = 1;
                goto L_1434940;
            }
            n28 = at<int32_t>(p5 + 16);
L_1434930:;
            if ((uint32_t)(n21 + 1) >= n28)
                goto L_1434940;
            n19 += 2;
            n21 += 1;
        }
        goto L_1434924;
    }
L_1434940:;
    n29 = at<int32_t>(fr + 116);
    if (at<int32_t>(fr + 124) == 0)
        return 0;
    if (n29 == 0)
        return 1;
    if (p2 != 0)
        p2->i32_0000 = p2->i32_0000 + 1;
    p11 = at<int32_t>(fr + 112);
    if (at<int32_t>(fr + 120) != 0)
    {
        q1 = at<q128>(p11);
        at<q128>(fr + 80) = at<q128>(p5);
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        at<q128>(fr + 80) = at<q128>(at<int32_t>(fr + 112));
        q2 = at<q128>(p5);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr + 96) = q128{w1, w2};
    if (at<int32_t>(fr + 120) == 0)
    {
        n30 = p1->p_3c50;
        n31 = g::a_014336a0;
    }
    else
    {
        n30 = p1->p_3c50;
        n31 = n30 != 1 ? int32_t(g::a_014336a0) : int32_t(g::a_01434c00);
    }
    tick(8);
    n32 = getPathColiGroupByType(n30);
    tick(8);
    n33 = gamecore_sub_01434CF8(p1);
    tick(8);
    n34 = gamecore_sub_01434AE0(fr, fr + 80, fr + 96, n32, n33, n31, fr);
    if (n34 != 0)
        return 0;
    return 1;
}

// gamecore_sub_01434A40 (0x1434a40)
int32_t gamecore_sub_01434A40(gptr<S1105> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    if (p1->p_00f4 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t n3 = slot::widePathCollisionDirect(p1, n1, n2, p1->p_3c40, p1->i32_00f0, 0, p1->f32_3c3c, fr, xd, nd, 0x1434abcu);
        return (int32_t)(n3 != 0);
    }
    tick(8);
    const int32_t n5 = getPathColiGroupByType(p1->p_3c50);
    tick(8);
    const int32_t n6 = gamecore_sub_01434CF8(p1);
    tick(8);
    const int32_t n4 = gamecore_sub_01434AE0(fr, n1, n2, n5, n6, g::a_014336a0, fr);
    return n4;
}

// gamecore_sub_01434AE0 (0x1434ae0)
int32_t gamecore_sub_01434AE0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n4 == 0)
        return 0;
    at<int32_t>(fr) = 0;
    uint32_t nd{};
    float xd{};
    return slot::ClipCollisionDirectCallBack(n1, n2, n3, n4, n5, 0, 0, n6, fr, xd, nd, 0x1434b04u);
}

// gamecore_sub_01434B10 (0x1434b10)
int32_t gamecore_sub_01434B10(gptr<S1105> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t n3 = slot::widePathCollisionDirect(p1, n1, n2, p1->p_3c40, p1->i32_00f0, 0, p1->f32_3c3c, fr, x1, nd, 0x1434b30u);
    r_f0 = x1;
    return (int32_t)(n3 != 0);
}

// gamecore_sub_01434B40 (0x1434b40)
int32_t gamecore_sub_01434B40(gptr<S1105> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const int32_t n3 = getPathColiGroupByType(p1->p_3c50);
    tick(8);
    const int32_t n4 = gamecore_sub_01434CF8(p1);
    tick(8);
    const int32_t n5 = gamecore_sub_01434AE0(fr, n1, n2, n3, n4, g::a_014336a0, fr);
    return n5;
}

// gamecore_sub_01434BB8 (0x1434bb8)
int32_t gamecore_sub_01434BB8(gptr<S1105> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n3 = p1->i32_03c4;
    if (n3 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::ClipCollisionDirectCallBackOneObj(fr, n1, n2, n3, 0, 0, 0, 0, fr, xd, nd, 0x1434be4u);
    return n4;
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
    int32_t n1{};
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
    uint32_t p2{}, n8{}, p3{}, n10{}, nd{};
    int32_t n4{}, n5{}, n6{}, n7{}, n9{}, n11{}, n12{};
    float x1{};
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
int32_t createUserPathWorkEx(int32_t n1, gptr<S1105> p1, int32_t n2, float x1, float x2, uint32_t sp)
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
    return createAttackWork(n1, sp);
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
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1435a88u);
    const int32_t n4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1435a94u);
    const int32_t n5 = slot::gamecore_sub_01435C28(p1, n3, at<int32_t>(p1 + 15496), at<int32_t>(p1 + 15500), n4, fr, xd, nd, 0x1435ab0u);
    float x1{};
    const int32_t n6 = slot::gamecore_sub_014362E8(p1, n3, n4, at<int32_t>(p1 + 15504), n5, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n6;
}

// changedAPIndex (0x1435ae0)
int32_t changedAPIndex(int32_t n1, uint32_t p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1435af4u);
    float x1{};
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
    int32_t n4{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
            uint32_t nd{};
            float xd{};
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

// adjustCurveAngleForCollision (0x1437e88)
float adjustCurveAngleForCollision(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x4 = fin(x1);
    if (fin(x2) < fin(fabs_(x1)))
    {
        uint32_t nd{};
        float xd{};
        const int32_t n7 = slot::chkCurveCollision(n1, n2, n3, n4, n5, n6, x3, fr, xd, nd, 0x1437eb0u);
        if (n7 == 2)
        {
            if (0.0f >= x4)
                return x1;
            x1 = x4 + -6.283185f;
        }
        else
        {
            if (n7 != 3 || x4 >= 0.0f)
                return x1;
            x1 = x4 + 6.283185f;
        }
    }
    return x1;
}

// _initMovePathWork (0x14382f0)
float _initMovePathWork(gptr<S9164> p1, gptr<S9082> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{};
    gptr<S10075> p3{};
    uint32_t nd{}, p4{}, p6{};
    gptr<S10076> p5{};
    float x3{};
    n1 = p1->p_0004;
    p2->f32_0000 = x2;
    p2->i32_0004 = 0;
    p2->i32_0008 = 0;
    p3 = p1->p_000c;
    if (p3 != 0)
    {
        p4 = slot::getLineDataByAreaIdx(n1, p3->i16_0016, p3->i32_001c, fr, x1, nd, 0x1438334u);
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
        x1 = at<float>(p4 + 20);
        p2->f32_0000 = x1;
        if (fin(x1) < 1.0f)
            p2->f32_0000 = 1.0f;
    }
    p5 = p1->p_0010;
L_1438378:;
    if (p5 != 0)
    {
        p6 = slot::getLineDataByAreaIdx(n1, p5->i16_0016, p5->i32_001c, fr, x1, nd, 0x143838cu);
        if (p6 == 0 || (uint32_t)at<uint16_t>(p6 + 14) < 129u)
            return x1;
        x3 = at<float>(p6 + 20);
        p2->i32_0008 = 1;
        if (fin(x3) < 1.0f)
            x3 = 1.0f;
        x1 = p2->f32_0000;
        if (fin(x3) < fin(x1))
            p2->f32_0000 = x3;
    }
    return x1;
}

// setParamBirdCtrlWork (0x143d568)
float setParamBirdCtrlWork(gptr<S9190> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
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
    return 0.017453292f;
}

// gamecore_sub_0143D5F0 (0x143d5f0)
void gamecore_sub_0143D5F0(int32_t n1, gptr<S8240> p1)
{
    uint32_t nd{};
    float xd{};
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

// gamecore_sub_0143D660 (0x143d660)
float gamecore_sub_0143D660(gptr<S9196> p1)
{
    const float x1 = g::f32_0146c864;
    p1->f32_005c = 1.0f;
    p1->f32_0058 = x1;
    p1->i32_0040 = 0;
    p1->i32_0060 = 0;
    p1->i32_0044 = 0;
    p1->f32_0050 = x1;
    p1->f32_0054 = x1;
    return x1;
}

// createFastLegCtrlWork (0x143d748)
int32_t createFastLegCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S9198> p2, gptr<S9048> p3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    int32_t n2{}, n4{}, n6{}, n8{}, n9{}, n11{}, n12{}, n14{}, n15{}, n17{}, n18{}, n20{}, n21{}, n23{}, n24{}, n26{}, n27{}, n28{}, n30{}, n31{}, n33{}, n34{}, n36{}, n37{}, n39{}, n40{}, n42{}, n43{}, n45{}, n46{}, n48{}, n49{}, n51{}, n52{}, n54{}, n55{}, n57{}, n58{}, n60{}, n61{}, n63{};
    uint32_t p4{}, p5{}, n3{}, p6{}, p7{}, n5{}, p8{}, p9{}, n7{}, p10{}, n10{}, p11{}, n13{}, p12{}, n16{}, p13{}, n19{}, p14{}, n22{}, p15{}, n25{}, p16{}, nd{}, n29{}, p17{}, n32{}, p18{}, n35{}, p19{}, n38{}, p20{}, n41{}, p21{}, n44{}, p22{}, n47{}, p23{}, n50{}, p24{}, n53{}, p25{}, n56{}, p26{}, n59{}, p27{}, n62{};
    float xd{}, x1{};
    n2 = p2->i32_0000 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    n3 = at<int32_t>(p5 + 8);
    n4 = n3 & 0x3ffffu;
    p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n4));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    n5 = at<int32_t>(p5 + 12);
    n6 = n5 & 0x3ffffu;
    p8 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 12 - n6));
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        p9 = at<int32_t>(p8 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        p9 = 0;
    setAttainRadPathWork(p3, 0.08726645f);
    z2c::gamecore_sub_01440F60(p1, xd);
    p1->f32_007c = at<float>(p7);
    p1->f32_0080 = at<float>(p9 + 12);
    p1->f32_0084 = at<float>(p7 + 8);
    p1->f32_0074 = fin(at<float>(p5)) * 0.017453292f;
    p1->f32_0078 = fin(at<float>(p5 + 4)) * 0.017453292f;
    p1->f32_0088 = at<float>(p5 + 16);
    p1->f32_009c = fin(at<float>(p5 + 40)) * 0.017453292f;
    n7 = at<int32_t>(p5 + 44);
    n8 = n7 & 0x3ffffu;
    p10 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 44 - n8));
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n9 = at<int32_t>(p10 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n9 = 0;
    p1->i32_00a0 = n9;
    n10 = at<int32_t>(p5 + 48);
    n11 = n10 & 0x3ffffu;
    p11 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 48 - n11));
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n12 = at<int32_t>(p11 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n12 = 0;
    p1->i32_00a4 = n12;
    n13 = at<int32_t>(p5 + 52);
    n14 = n13 & 0x3ffffu;
    p12 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 52 - n14));
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n15 = at<int32_t>(p12 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n15 = 0;
    p1->p_00ac = n15;
    n16 = at<int32_t>(p5 + 56);
    n17 = n16 & 0x3ffffu;
    p13 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 56 - n17));
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n18 = at<int32_t>(p13 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n18 = 0;
    p1->i32_00b0 = n18;
    n19 = at<int32_t>(p5 + 60);
    n20 = n19 & 0x3ffffu;
    p14 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 60 - n20));
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n21 = at<int32_t>(p14 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n21 = 0;
    p1->i32_00b4 = n21;
    n22 = at<int32_t>(p5 + 64);
    n23 = n22 & 0x3ffffu;
    p15 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 64 - n23));
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n24 = at<int32_t>(p15 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n24 = 0;
    p1->i32_00b8 = n24;
    n25 = at<int32_t>(p5 + 100);
    n26 = n25 & 0x3ffffu;
    p16 = n26 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 100 - n26));
    if (p16 != 0 && p16 != g::i32_001e0ed4)
        n27 = at<int32_t>(p16 + 16) + (n25 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
    else
        n27 = 0;
    p1->i32_00bc = n27;
    n28 = p1->p_00ac;
    p1->f32_00c0 = at<float>(p5 + 104);
    if (n28 == 0)
        p1->i32_00a8 = 0;
    else
        slot::analyzeMotionProperty(n1, n28, 0, 0, (uint32_t)p1 + 168, 1.0f, 0.0f, fr, xd, nd, 0x143dbe8u);
    n29 = at<int32_t>(p5 + 20);
    n30 = n29 & 0x3ffffu;
    p17 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n30));
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n31 = at<int32_t>(p17 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n31 = 0;
    _setStopCtrlModeBaseMoveWork(p1, n31);
    n32 = at<int32_t>(p5 + 24);
    n33 = n32 & 0x3ffffu;
    p18 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n33));
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n34 = at<int32_t>(p18 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n34 = 0;
    p1->i32_008c = n34;
    n35 = at<int32_t>(p5 + 28);
    n36 = n35 & 0x3ffffu;
    p19 = n36 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 28 - n36));
    if (p19 != 0 && p19 != g::i32_001e0ed4)
        n37 = at<int32_t>(p19 + 16) + (n35 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
    else
        n37 = 0;
    p1->i32_0090 = n37;
    n38 = at<int32_t>(p5 + 36);
    n39 = n38 & 0x3ffffu;
    p20 = n39 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 36 - n39));
    if (p20 != 0 && p20 != g::i32_001e0ed4)
        n40 = at<int32_t>(p20 + 16) + (n38 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p20 + 8) + 12);
    else
        n40 = 0;
    p1->i32_0094 = n40;
    n41 = at<int32_t>(p5 + 32);
    n42 = n41 & 0x3ffffu;
    p21 = n42 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 32 - n42));
    if (p21 != 0 && p21 != g::i32_001e0ed4)
        n43 = at<int32_t>(p21 + 16) + (n41 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p21 + 8) + 12);
    else
        n43 = 0;
    p1->i32_0098 = n43;
    n44 = at<int32_t>(p5 + 68);
    n45 = n44 & 0x3ffffu;
    p22 = n45 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 68 - n45));
    if (p22 != 0 && p22 != g::i32_001e0ed4)
        n46 = at<int32_t>(p22 + 16) + (n44 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
    else
        n46 = 0;
    if (n46 != 0)
    {
        n47 = at<int32_t>(p5 + 68);
        n48 = n47 & 0x3ffffu;
        p23 = n48 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 68 - n48));
        if (p23 != 0 && p23 != g::i32_001e0ed4)
            n49 = at<int32_t>(p23 + 16) + (n47 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p23 + 8) + 12);
        else
            n49 = 0;
        slot::analyzeMotionProperty(n1, n49, fr, fr + 4, 0, 1.0f, 0.0f, fr, xd, nd, 0x143dedcu);
        p1->f32_00c4 = fdiv(fin(at<float>(fr)), fin(at<float>(fr + 4)));
    }
    n50 = at<int32_t>(p5 + 72);
    n51 = n50 & 0x3ffffu;
    p24 = n51 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 72 - n51));
    if (p24 != 0 && p24 != g::i32_001e0ed4)
        n52 = at<int32_t>(p24 + 16) + (n50 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
    else
        n52 = 0;
    if (n52 != 0)
    {
        n53 = at<int32_t>(p5 + 72);
        n54 = n53 & 0x3ffffu;
        p25 = n54 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 72 - n54));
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
    x1 = fin(at<float>(p5 + 88)) * 0.017453292f;
    p1->f32_00d8 = x1;
    n56 = at<int32_t>(p5 + 92);
    n57 = n56 & 0x3ffffu;
    p26 = n57 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 92 - n57));
    if (p26 != 0 && p26 != g::i32_001e0ed4)
        n58 = at<int32_t>(p26 + 16) + (n56 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p26 + 8) + 12);
    else
        n58 = 0;
    n59 = at<int32_t>(p5 + 96);
    n60 = n59 & 0x3ffffu;
    p27 = n60 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 96 - n60));
    if (p27 == 0)
        n61 = 1966080;
    else
    {
        n62 = n59 >> 18;
        if (p27 != g::i32_001e0ed4)
        {
            n61 = (n62 & 0xfffu) * at<int32_t>(at<int32_t>(p27 + 8) + 12);
            n63 = at<int32_t>(p27 + 16) + n61;
            goto L_143e0e4;
        }
        n61 = n62;
    }
    n63 = 0;
L_143e0e4:;
    if (n58 == 0)
        p1->i32_00dc = 0;
    else
        n61 = slot::analyzeMotionProperty(n1, n58, (uint32_t)p1 + 220, 0, 0, 1.0f, 0.0f, fr, x1, nd, 0x143e10cu);
    if (n63 == 0)
    {
        p1->i32_00e0 = 0;
        r_f0 = x1;
        return n61;
    }
    n61 = slot::analyzeMotionProperty(n1, n63, (uint32_t)p1 + 224, 0, 0, 1.0f, 0.0f, fr, x1, nd, 0x143e144u);
    r_f0 = x1;
    return n61;
}

// gamecore_sub_01440998 (0x1440998)
uint64_t gamecore_sub_01440998(gptr<S9206> p1, uint32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const bool b1 = n1 < 6u;
    if (!b1)
        return sx64((int32_t)(b1));
    uint32_t nd{};
    float xd{};
    switch (n1)
    {
    case 0:
    {
        if (1.5707961f < fin(fabs_(x1)))
        {
            if (0.0f <= x2)
            {
                const int32_t n2 = p1->p_0008;
                const int32_t n3 = at<int32_t>(at<int32_t>(linked<0x1440a14u, 0x1440a3cu>()) + 4);
                return slot::CharaCtrlSetScriptCtrlStatus(n2, n3, sp, xd, nd, 0x0u);
            }
            const int32_t n4 = p1->p_0008;
            const int32_t n5 = at<int32_t>(at<int32_t>(linked<0x1440a18u, 0x1440a20u>()) + 4);
            return slot::CharaCtrlSetScriptCtrlStatus(n4, n5, sp, xd, nd, 0x0u);
        }
        return gamecore_sub_01440AB0(p1, 1, sp, xd);
    }
    case 1: case 4:
    {
        return sx64(n1 << 2);
    }
    case 2:
    {
        return gamecore_sub_01440AB0(p1, 1, sp, xd);
    }
    case 3:
    {
        const int32_t n6 = p1->p_0008;
        const int32_t n7 = at<int32_t>(at<int32_t>(linked<0x14409c0u, 0x14409c8u>()) + 4);
        return slot::CharaCtrlSetScriptCtrlStatus(n6, n7, sp, xd, nd, 0x0u);
    }
    case 5:
    {
        if (0.0f > x2)
        {
            const int32_t n8 = p1->p_0008;
            const int32_t n9 = at<int32_t>(at<int32_t>(linked<0x1440a6cu, 0x1440a94u>()) + 4);
            return slot::CharaCtrlSetScriptCtrlStatus(n8, n9, fr, xd, nd, 0x1440aa0u);
        }
        const int32_t n10 = p1->p_0008;
        const int32_t n11 = at<int32_t>(at<int32_t>(linked<0x1440a70u, 0x1440a78u>()) + 4);
        return slot::CharaCtrlSetScriptCtrlStatus(n10, n11, sp, xd, nd, 0x0u);
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_01440AB0 (0x1440ab0)
uint64_t gamecore_sub_01440AB0(gptr<S9207> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    gptr<S10095> p2{}, p3{};
    uint32_t nd{}, p4{};
    uint64_t w1{}, w2{};
    float x1{}, xd{}, x2{}, x3{};
    int32_t n2{}, n3{};
    p2 = p1->p_00cc;
    if (p1->i32_0148 != 0)
    {
        w1 = slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440c20u, 0x1440c28u>()) + 4), sp, x1, nd, 0x0u);
        r_f0 = x1;
        return w1;
    }
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440ad8u, 0x1440ae0u>()) + 4), fr, xd, nd, 0x1440aecu);
    p3 = p1->p_00cc;
    n2 = p3->i32_0034;
    if (n2 == 0)
        n3 = 0;
    else
    {
        n2 = p1->i32_00c4;
        if (n2 == 0)
            n2 = p1->i32_00c8;
        else
        {
            if (fin(p3->f32_0078) * 0.5f < fin(fabs_(p1->f32_0130)))
            {
                n3 = 0;
                goto L_1440bd0;
            }
            n2 = p1->i32_00c8;
        }
        if (n2 == 0 || fdiv(fin(p1->f32_013c), fin(p3->f32_00c4)) >= 1.0f || !(fin(p3->f32_0078) * 0.5f < fin(fabs_(p1->f32_0134))))
        {
            if (n1 == 0)
                n3 = 1;
            else
            {
                n2 = p3->i32_0030;
                n3 = n2 == 0 || fdiv(fin(fabs_(p1->f32_0130)), fin(p3->f32_0078)) < fdiv(fin(p1->f32_013c), fin(p3->f32_00c4)) ? 1 : 0;
            }
        }
        else
            n3 = 0;
    }
L_1440bd0:;
    if (n3 == 0)
    {
        x2 = p1->f32_00ac;
        if (fin(p2->f32_0050) >= fin(x2))
        {
            r_f0 = x2;
            return sx64(n2);
        }
        p4 = p1->i32_0014;
        at<int32_t>(p4 + 1508) = 0;
        n2 = p4;
        r_f0 = x2;
        return sx64(n2);
    }
    w2 = slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440bd4u, 0x1440bdcu>()) + 4), fr + 32, x3, nd, 0x0u);
    r_f0 = x3;
    return w2;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void a6ad::forceSetWayFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1433848u); e.si(2, nb::forceSetWayFinish(e.i(4))); }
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
void gamecore_sub_01434330_0x1434330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434330u); float r1; e.si(2, nb::gamecore_sub_01434330(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_014343B8_0x14343b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14343b8u); float r1; e.si(2, nb::gamecore_sub_014343B8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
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
void lift_d1::gamecore_sub_01434AE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434ae0u); e.si(2, nb::gamecore_sub_01434AE0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void gamecore_sub_01434AE0_0x1434ae0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434AE0(m, c, r); }
void lift_d1::gamecore_sub_01434B10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434b10u); float r1; e.si(2, nb::gamecore_sub_01434B10(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01434B10_0x1434b10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434B10(m, c, r); }
void lift_d1::gamecore_sub_01434B40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434b40u); e.si(2, nb::gamecore_sub_01434B40(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01434B40_0x1434b40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434B40(m, c, r); }
void lift_d1::gamecore_sub_01434BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434bb8u); e.si(2, nb::gamecore_sub_01434BB8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01434BB8_0x1434bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434BB8(m, c, r); }
void lift_d1::gamecore_sub_01434CF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434cf8u); e.si(2, nb::gamecore_sub_01434CF8(e.i(4))); }
void gamecore_sub_01434CF8_0x1434cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434CF8(m, c, r); }
void lift_d1::gamecore_sub_01434F90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1434f90u); float r1; e.si(2, nb::gamecore_sub_01434F90(e.i(4), r1)); e.sf(0, r1); }
void gamecore_sub_01434F90_0x1434f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01434F90(m, c, r); }
void gamecore_sub_01435758_0x1435758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1435758u); e.si(2, nb::gamecore_sub_01435758(e.i(4), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::createUserPathWorkEx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14358e8u); e.si(2, nb::createUserPathWorkEx(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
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
void lift_d1::adjustCurveAngleForCollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437e88u); e.sf(0, nb::adjustCurveAngleForCollision(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29))); }
void adjustCurveAngleForCollision_0x1437e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::adjustCurveAngleForCollision(m, c, r); }
void lift_d1::calcDownSpeedRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437f28u); e.sf(0, nb::calcDownSpeedRatio(e.f(12), e.f(13), e.f(14))); }
void calcDownSpeedRatio_0x1437f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcDownSpeedRatio(m, c, r); }
void _initMovePathWork_0x14382f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14382f0u); e.sf(0, nb::_initMovePathWork(e.i(4), e.i(5), e.f(0), e.f(12), e.i(29))); }
void lift_d1::gamecore_sub_01438448(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1438448u); nb::gamecore_sub_01438448(e.i(4)); }
void gamecore_sub_01438448_0x1438448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01438448(m, c, r); }
void a6ad::getLandMotionOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d558u); e.sl(2, nb::getLandMotionOffset(e.i(4), e.i(5))); }
void getLandMotionOffset_0x143d558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLandMotionOffset(m, c, r); }
void lift_d1::setParamBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d568u); e.sf(0, nb::setParamBirdCtrlWork(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void setParamBirdCtrlWork_0x143d568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setParamBirdCtrlWork(m, c, r); }
void a6ad::setRouteAttackBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5b8u); e.si(2, nb::setRouteAttackBirdCtrlWork(e.i(4))); }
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
void lift_d1::gamecore_sub_0143D660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d660u); e.sf(0, nb::gamecore_sub_0143D660(e.i(4))); }
void gamecore_sub_0143D660_0x143d660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D660(m, c, r); }
void lift_d1::gamecore_sub_0143D6F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d6f8u); e.si(2, nb::gamecore_sub_0143D6F8(e.i(4))); }
void gamecore_sub_0143D6F8_0x143d6f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D6F8(m, c, r); }
void lift_d1::createFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d748u); float r1; e.si(2, nb::createFastLegCtrlWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void createFastLegCtrlWork_0x143d748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createFastLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01440998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440998u); e.sl(2, nb::gamecore_sub_01440998(e.i(4), e.i(5), e.f(12), e.i(29))); }
void gamecore_sub_01440998_0x1440998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440998(m, c, r); }
void lift_d1::gamecore_sub_01440AB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ab0u); float r1; e.sl(2, nb::gamecore_sub_01440AB0(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01440AB0_0x1440ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440AB0(m, c, r); }
#endif
