// nb_native_34.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_0144CDF8 (0x144cdf8)
void gamecore_sub_0144CDF8(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    z2c::resetVelocityWormCtrlWork(p1);
    p1->f32_00b0 = p1->f32_0058;
    p1->f32_0074 = -3.1415925f;
    p1->f32_0078 = 3.1415925f;
    p1->i32_00dc = 1;
    p1->f32_0088 = -5.0f;
    p1->f32_008c = 1e+01f;
    p1->f32_0090 = -0.5f;
    p1->f32_0094 = -2.0f;
    p1->p_00d0 = 0;
    p1->i32_00d8 = 0;
    p1->i32_00e0 = 0;
    p1->i32_00e4 = 0;
    gamecore_sub_0144CEA8(p1);
}

// createAngryWork (0x144d020)
void createAngryWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d034u);
    const int32_t n4 = at<int32_t>(n2) & 0x3ffffu;
    const uint32_t p1 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5;
    if (p1 == 0)
        n5 = 0;
    else
        n5 = p1 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p1 + 16));
    at<int32_t>(n3 + 16628) = n5;
    at<int32_t>(n3 + 16628 + 4) = 0;
}

// updateAngryWork (0x144d098)
void updateAngryWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2, p3;
    float xd, x1, x2, x3;
    int32_t n2, n3;
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d0b0u);
    if (at<int32_t>(p1 + 16628) != 0)
    {
        p2 = slot::GetDamageClass(n1, fr, xd, nd, 0x144d0c8u);
        n2 = at<int32_t>(p2);
        n3 = at<int32_t>(p2 + 96);
        if (n2 != 3)
            at<float>(p1 + 16632) = fin(at<float>(p1 + 16632)) - fin(at<float>(at<int32_t>(p1 + 16628))) * fin(g::f32_014657e0);
        else
        {
            if (n3 == 0 || n3 == 5)
            {
                x1 = at<float>(p1 + 16628 + 4);
                x2 = at<float>(at<int32_t>(p1 + 16628) + 8);
            }
            else
            {
                if (n3 == 1 || n3 == 4)
                    p3 = at<int32_t>(p1 + 16628);
                else
                {
                    p3 = at<int32_t>(p1 + 16628);
                    if (n3 != 2)
                    {
                        if (at<int32_t>(p3 + 12) == 0 || n3 != n2)
                            goto L_144d168;
                        x2 = at<float>(p3 + 4);
                        goto L_144d138;
                    }
                }
                x2 = at<float>(p3 + 4);
L_144d138:;
                x1 = at<float>(p1 + 16628 + 4);
            }
            at<float>(p1 + 16628 + 4) = fin(x1) + fin(x2);
        }
    }
L_144d168:;
    x3 = at<float>(p1 + 16628 + 4);
    if (1e+02f <= fin(x3))
        x3 = 1e+02f;
    at<float>(p1 + 16628 + 4) = x3;
    if (fin(x3) <= 0.0f)
    {
        x3 = 0.0f;
        at<float>(p1 + 16628 + 4) = x3;
        return;
    }
    at<float>(p1 + 16628 + 4) = x3;
}

// SCRConditionOverAngryValue (0x144d1b0)
int32_t SCRConditionOverAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d1c4u);
    const float x2 = at<float>(p1 + 16632);
    int32_t n2;
    if (fin(x1) <= fin(x2))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionLessAngryValue (0x144d1e8)
int32_t SCRConditionLessAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d1fcu);
    const float x2 = at<float>(p1 + 16632);
    int32_t n2;
    if (fin(x2) <= fin(x1))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// updateArrowThrustWork (0x144d220)
void updateArrowThrustWork(int32_t n1, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S10139> p2;
    int32_t n2, n3, n4, n5, n7, n8, n9;
    uint32_t p3, nd, p4, p5, n6, p6;
    float xd, x1, x2, x3, x4, x5;
    p2 = p1->p_0000;
    if (p2 == 0)
        return;
    n2 = p2->i32_000c;
    n3 = p2->i32_0010;
    p3 = slot::GetAnimationClass(n1, fr, xd, nd, 0x144d25cu);
    p4 = slot::GetCharacterClass(n1, xd, nd, 0x144d268u);
    if (n2 <= 0)
        return;
    n4 = at<int32_t>(p3);
    p5 = n3;
    n5 = 0;
    for (;;)
    {
        n6 = at<int32_t>(p5);
        n7 = n6 & 0x3ffffu;
        p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n7));
        n8 = g::i32_001e0ed4;
        if (p6 != 0 && p6 != n8)
            n9 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n9 = 0;
        if (n4 == n9)
            break;
        if (n5 + 1 >= n2)
            return;
        p5 += 20;
        n5 += 1;
    }
    x1 = fin(at<float>(p3 + 8)) * fin(at<float>(p3 + 44));
    if (at<int8_t>(p4 + 864) != 0)
        p1->i32_0004 = 0;
    if (fin(at<float>(p5 + 12)) > x1)
        x2 = p1->f32_0004;
    else
    {
        x3 = fin(at<float>(p5 + 16));
        x2 = p1->f32_0004;
        if (x3 <= 0.0f || x1 <= x3)
        {
            if (fin(x2) > 0.0f)
            {
                x4 = g::f32_014657e0;
                goto L_144d360;
            }
            arrowObjThrustParent(n1, fr);
            slot::iosGetRandom(x5, nd, 0x144d348u);
            x2 = fin(at<float>(p5 + 4)) + fin(at<float>(p5 + 8)) * fin(x5);
            p1->f32_0004 = x2;
        }
    }
    x4 = g::f32_014657e0;
L_144d360:;
    p1->f32_0004 = fin(x2) - fin(x4);
}

// gamecore_sub_0144E2B0 (0x144e2b0)
int32_t gamecore_sub_0144E2B0(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x144e2c4u);
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 1;
    const int32_t n7 = n3 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
    int32_t n8;
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    if (n8 > 0)
    {
        const int32_t n9 = at<int32_t>(p1 + 1872);
        uint32_t n10 = at<int32_t>(n5);
        int32_t n11 = 0;
        for (;;)
        {
            const int32_t n12 = n10 & 0x3ffffu;
            const uint32_t p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n12));
            int32_t n13;
            if (p4 == 0)
                n13 = 0;
            else if (p4 == at<int32_t>(g::a_001e0ed4))
                n13 = 0;
            else
                n13 = at<int32_t>(p4 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            if (n9 == n13)
                return 1;
            if (n11 + 1 >= n8)
                break;
            n10 = at<int32_t>(n5 + 4);
            n5 += 4;
            n11 += 1;
        }
    }
    return 0;
}

// createAttackWork (0x144e410)
void createAttackWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e424u);
    at<int32_t>(p1 + 16596) = 0;
    at<int32_t>(p1 + 16576) = 0;
    resetAttackWork(n1, sp);
}

// resetAttackWork (0x144e448)
void resetAttackWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e46cu);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x144e478u);
    const int32_t n2 = at<int32_t>(p2 + 712);
    at<int32_t>(p1 + 16588) = 0;
    at<int32_t>(p1 + 16580) = 0;
    at<int32_t>(p1 + 16584) = 0;
    at<int32_t>(p1 + 16592) = 0;
    if (n2 <= 0)
        return;
    int32_t n3 = 0;
    int32_t n4 = 0;
    for (;;)
    {
        SetCharacterObjMotionShiftCallBackEntry(n1, n4, 0, 0, 0, 0);
        if (n3 + 1 >= n2)
            return;
        n4 = n3 + 1;
        n3 += 1;
    }
}

// setAttackHeadDataFormNewMode (0x144e4e0)
void setAttackHeadDataFormNewMode(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e4f4u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e500u);
    const uint32_t p2 = at<int32_t>(p1 + 16544);
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n5 = at<int32_t>(p4 + 16);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n6));
    int32_t n7;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n7 = 0;
    at<int32_t>(n2 + 16576) = n7;
    at<int32_t>(n2 + 16576 + 16) = 0;
}

// setAttackHeadDataFormNowMode (0x144e5e0)
void setAttackHeadDataFormNowMode(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e5f4u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e600u);
    const uint32_t p2 = at<int32_t>(p1 + 16540);
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n5 = at<int32_t>(p4 + 16);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n6));
    int32_t n7;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n7 = 0;
    at<int32_t>(n2 + 16576) = n7;
    at<int32_t>(n2 + 16576 + 16) = 0;
}

// gamecore_sub_0144E6E0 (0x144e6e0)
int32_t gamecore_sub_0144E6E0(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e6f4u);
    const int32_t n2 = at<int32_t>(p2 + 16584);
    at<int32_t>(p2 + 16592) = 0;
    at<int32_t>(p2 + 16584) = n2 + 1;
    if (p1 == 0)
        return n2 + 1;
    at<float>(p2 + 16596) = at<float>(p1 + 76);
    return n2 + 1;
}

// gamecore_sub_0144E728 (0x144e728)
int32_t gamecore_sub_0144E728(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e748u);
    const uint32_t p2 = at<int32_t>(p1 + 16580);
    int32_t n2;
    if (p2 == 0)
        n2 = p1;
    else
    {
        const uint32_t n3 = at<int32_t>(p2 + 4);
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n4));
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n2 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n2 = 0;
        if (n2 == 0)
            return n2;
        int32_t n5;
        if (fin(at<float>(p2 + 8)) >= 1e+02f)
            n5 = 1;
        else
        {
            float x1;
            slot::iosGetRandom(x1, nd, 0x144e7dcu);
            n5 = fin(at<float>(p2 + 8)) < fin(x1) * 1e+02f ? 0 : 1;
        }
        if (n5 == 0)
            n2 = 196608;
        else
        {
            const uint32_t n6 = at<int32_t>(p2 + 4);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n7));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n2 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n2 = 0;
            at<int32_t>(p1 + 16576) = n2;
        }
    }
    return n2;
}

// gamecore_sub_0144E878 (0x144e878)
int32_t gamecore_sub_0144E878(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e88cu);
    if (p1 == 0)
        return p2 + 16576;
    at<float>(p2 + 16596) = at<float>(p1 + 76);
    return p2 + 16576;
}

// gamecore_sub_0144E8B0 (0x144e8b0)
int32_t gamecore_sub_0144E8B0(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e8c4u);
    if (p1 == 0)
        return 0;
    const int32_t n3 = at<int32_t>(p1 + 24);
    if (n3 == 1)
        return at<int32_t>(p2 + 16476);
    if (n3 >= 2)
    {
        if (n3 == 2)
        {
            const uint32_t n4 = at<int32_t>(p2 + 16484);
            return at<int32_t>(p2 + 16480) | n4;
        }
        return 0;
    }
    if (n3 == 0)
        return 1;
    return 0;
}

// SCRFuncSetNextRouteMaxAngle (0x144f8d0)
int32_t SCRFuncSetNextRouteMaxAngle(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f8e4u);
    float x2;
    const int32_t n3 = setRouteMinAngle(n2, (1.8e+02f - fin(x1)) * 0.017453292f, x2);
    r_f0 = x2;
    return n3;
}

// SCRFuncLineCut (0x144f918)
int32_t SCRFuncLineCut(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f92cu);
    return setEventLineAttr(n3, n2, 4);
}

// SCRFuncLineConnect (0x144f948)
int32_t SCRFuncLineConnect(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f95cu);
    return unsetEventLineAttr(n3, n2, 4);
}

// SCRFuncLineSetRoute (0x144f978)
int32_t SCRFuncLineSetRoute(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f98cu);
    return setEventLineAttr(n3, n2, 2);
}

// SCRFuncLineUnsetRoute (0x144f9a8)
int32_t SCRFuncLineUnsetRoute(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f9bcu);
    return unsetEventLineAttr(n3, n2, 2);
}

// SCRFuncLineSetForcePrio (0x144f9d8)
int32_t SCRFuncLineSetForcePrio(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f9ecu);
    return setEventLinePrio(n3, n2, 129);
}

// SCRFuncLineAllReset (0x144fa08)
int32_t SCRFuncLineAllReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fa18u);
    return allResetLineAttr(n2);
}

// SCRFuncSetAttainNowPlayerPos (0x144faf0)
int32_t SCRFuncSetAttainNowPlayerPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fb04u);
    at<q128>(fr) = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainLostPlayerPos (0x144fb40)
int32_t SCRFuncSetAttainLostPlayerPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fb54u);
    at<q128>(fr) = at<q128>(p1 + 16432);
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainLostPlayerPosGlobalY (0x144fb88)
int32_t SCRFuncSetAttainLostPlayerPosGlobalY(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fb9cu);
    at<q128>(fr) = at<q128>(p1 + 16432);
    at<float>(fr + 4) = x1;
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainMyselfPosAndGlobalY (0x144fbc8)
int32_t SCRFuncSetAttainMyselfPosAndGlobalY(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fbe8u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144fbf4u);
    at<q128>(fr) = at<q128>(at<int32_t>(p1 + 308));
    at<float>(fr + 4) = x1;
    const int32_t n3 = setAttainmentPos(n2, fr);
    return n3;
}

// SCRFuncSetAttainPlayerPosAndGlobalY (0x144fc28)
int32_t SCRFuncSetAttainPlayerPosAndGlobalY(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fc3cu);
    at<q128>(fr) = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<float>(fr + 4) = x1;
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainPointPosForLanding (0x144fe48)
int32_t SCRFuncSetAttainPointPosForLanding(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fe60u);
    const int32_t n3 = at<int32_t>(p1 + 16528);
    if (n3 == 2 || n3 == 4)
    {
        int32_t n4 = getPointPosFromEvent(p1, n2, fr);
        if (n4 != 0)
            n4 = setAttainmentPos(p1, fr);
        return n4;
    }
    return 2;
}

// SCRFuncSetAttainNearPlayerPoint (0x144feb8)
int32_t SCRFuncSetAttainNearPlayerPoint(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fed0u);
    at<q128>(fr) = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    slot::getNearPointPosUserPathWork(p1, fr, at<int32_t>(at<int32_t>(p1 + 16508) + 308), 1, -1, fr, xd, nd, 0x144ff00u);
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainNearMyselfPoint (0x144ff30)
int32_t SCRFuncSetAttainNearMyselfPoint(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144ff50u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144ff5cu);
    at<q128>(fr) = at<q128>(at<int32_t>(p1 + 308));
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144ff70u);
    slot::getNearPointPosUserPathWork(n2, fr, at<int32_t>(p2 + 308), 1, -1, fr, xd, nd, 0x144ff88u);
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    const int32_t n3 = setAttainmentPos(n2, fr);
    return n3;
}

// SCRFuncResetPathSystem (0x144ffb8)
void SCRFuncResetPathSystem(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144ffc8u);
    resetPassageWork(n2);
}

// SCRFuncResetVolumeTime0 (0x14506e8)
uint32_t SCRFuncResetVolumeTime0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14506f8u);
    at<int32_t>(p1 + 16556) = 0;
    return p1;
}

// SCRFuncSendKeyToGameObj (0x14508b0)
uint64_t SCRFuncSendKeyToGameObj(gptr<S9352> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    uint32_t p5;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (p3 == 0)
        return sx64(p5);
    const int32_t n5 = at<int32_t>(p3 + 8);
    if (n5 == 0 || p5 == 0)
        return sx64(p5);
    const int32_t n6 = at<int32_t>(p5 + 4);
    uint32_t nd;
    float xd;
    return slot::CharaCtrlSetScriptCtrlStatus(n5, n6, fr + 16, xd, nd, 0x0u);
}

// SCRFuncOutsideSendKeyToGameObj (0x1450a08)
uint64_t SCRFuncOutsideSendKeyToGameObj(gptr<S9354> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    uint32_t p5;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (p3 == 0)
        return sx64(p5);
    const int32_t n5 = at<int32_t>(p3 + 8);
    if (n5 == 0 || p5 == 0)
        return sx64(p5);
    const int32_t n6 = at<int32_t>(p5 + 4);
    uint32_t nd;
    float xd;
    return slot::CharaCtrlSetOutsideScriptCtrlStatus(n5, n6, fr + 16, xd, nd, 0x0u);
}

// SCRFuncResetKeyToGameObj (0x1450af0)
int32_t SCRFuncResetKeyToGameObj(gptr<S9355> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return p3;
    const int32_t n2 = at<int32_t>(p3 + 8);
    if (n2 == 0)
        return p3;
    uint32_t nd;
    float xd;
    return slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr + 16, xd, nd, 0x0u);
}

// SCRFuncSetGpCalcDist (0x1450bd0)
void SCRFuncSetGpCalcDist(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450be4u);
    setGpCalcDist(n2, x1);
}

// SCRFuncSetGameFlagByGameObj (0x1451658)
int32_t SCRFuncSetGameFlagByGameObj(gptr<S9359> p1)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return 1966080;
    const int32_t n2 = at<int32_t>(p3 + 8);
    if (n2 == 0)
        return n2;
    const uint32_t n3 = at<int32_t>(p3 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n4));
    int32_t n5;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 196608;
    const uint32_t n6 = at<int32_t>(p3 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n7));
    int32_t n8;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n8 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n8 = 0;
    return gStatGobjDispGflagSet(n8);
}

// SCRFuncSetGameFlag (0x1451790)
int32_t SCRFuncSetGameFlag(int32_t n1)
{
    uint32_t nd;
    float xd;
    return slot::_gameFlagSet(n1, xd, nd, 0x0u);
}

// SCRFuncClsGameFlag (0x14517a8)
int32_t SCRFuncClsGameFlag(int32_t n1)
{
    return _gameFlagCls(n1);
}

// SCRFuncSetMyselfMotionSpeedRatio (0x14517c0)
int32_t SCRFuncSetMyselfMotionSpeedRatio(int32_t n1, float x1)
{
    return SCRSetCharaMotionPlaySpeedRatio(n1, x1);
}

// SCRFuncSetAttakIKPosForMotionCheck (0x14517d8)
uint64_t SCRFuncSetAttakIKPosForMotionCheck(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x14517f8u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1451804u);
    const uint32_t n4 = at<int32_t>(n2);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p2 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n5));
    int32_t n6;
    if (p2 == 0)
        n6 = 0;
    else if (p2 == g::i32_001e0ed4)
        n6 = 0;
    else
        n6 = at<int32_t>(p2 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    const int32_t n7 = at<int32_t>(n3 + 448);
    if (n6 != n7)
        return sx64(n7);
    const uint64_t w1 = updateAttackWaistIKWork(n1, at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    return w1;
}

// SCRFuncParentRelateInit (0x1451890)
int32_t SCRFuncParentRelateInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14518a0u);
    at<int32_t>(p1 + 16604) = 0;
    at<int32_t>(p1 + 16600) = 0;
    return p1 + 16600;
}

// SCRFuncParentRelateMain (0x14518b8)
uint64_t SCRFuncParentRelateMain(int32_t n1, gptr<S9361> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14518ecu);
    float x1 = at<float>(p2 + 16600);
    const uint32_t p3 = at<int32_t>(p2 + 16604);
    const float x2 = fin(x1) + fin(g::f32_014657e0);
    at<float>(p2 + 16600) = x2;
    if (p3 != 0)
    {
        x1 = at<float>(p3 + 28);
        if (fin(x1) > x2)
        {
            r_f0 = x1;
            return sx64(p3);
        }
    }
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4;
    if (p4 == 0)
        n4 = 0;
    else
        n4 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6;
    if (p5 == 0)
        n6 = 0;
    else
        n6 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    int32_t n7 = 0;
    uint32_t p6 = n4;
    int32_t n8;
    uint64_t w1;
    for (;;)
    {
        const bool b1 = n7 < n6;
        if (!b1)
        {
            n8 = 0;
            w1 = sx64((int32_t)(b1));
            break;
        }
        const uint64_t w2 = at<uint64_t>(p6 + 8);
        if (w2 == 0xffffffffffffffffull)
        {
            w1 = at<uint64_t>(p6 + 16);
            if (w1 == w2)
            {
                n8 = p6;
                break;
            }
        }
        const int32_t n9 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x14519e4u);
        const int32_t n10 = slot::ColCont2_IsColStatus(n9, at<uint64_t>(p6 + 8), at<uint64_t>(p6 + 16), x1, nd, 0x14519f4u);
        if (n10 != 0)
        {
            n8 = p6;
            w1 = sx64(n10);
            break;
        }
        n7 += 1;
        p6 += 32;
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return w1;
    }
    const int32_t n11 = at<int32_t>(p2 + 16600 + 4);
    if (n8 == n11)
    {
        r_f0 = x1;
        return sx64(n11);
    }
    at<int32_t>(p2 + 16600) = 0;
    at<int32_t>(p2 + 16600 + 4) = n8;
    const int32_t n12 = slot::setSCRGazeStatus(n1, p2, n8 + 24, fr, x1, nd, 0x1451a28u);
    r_f0 = x1;
    return sx64(n12);
}

// SCRFuncSetAttainPointPosForEventID (0x1452198)
int32_t SCRFuncSetAttainPointPosForEventID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14521b0u);
    const int32_t n4 = getPointPosFromEvent(n3, n2, fr);
    if (n4 == 0)
        return n4;
    return setAttainmentPos(n3, fr);
}

// SCRFuncSetAngryValue (0x14521f0)
uint32_t SCRFuncSetAngryValue(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452204u);
    at<float>(p1 + 16632) = x1;
    return p1;
}

// SCRFuncAddAngryValue (0x1452218)
uint32_t SCRFuncAddAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145222cu);
    const float x2 = fin(at<float>(p1 + 16632)) + fin(x1);
    at<float>(p1 + 16632) = x2;
    r_f0 = x2;
    return p1;
}

// SCRFuncSetOrientCheckWork (0x1452248)
int32_t SCRFuncSetOrientCheckWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452264u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    at<int32_t>(p2 + 16568) = n5;
    const uint32_t n6 = at<int32_t>(n2);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
    int32_t n8;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
    {
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        at<int32_t>(p2 + 16572) = n8;
        return n8;
    }
    n8 = 0;
    at<int32_t>(p2 + 16572) = n8;
    return n8;
}

// SCRFuncSetAutoBossGazePos (0x1452340)
int32_t SCRFuncSetAutoBossGazePos()
{
    return GAMEUTIL_set_auto_get_flag_boss_interest_position(1);
}

// SCRFuncForceSetPerceptionWork (0x1452358)
uint64_t SCRFuncForceSetPerceptionWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float x1;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, x1, nd, 0x145236cu);
    float xd;
    return forceSetPerceptionWork(n2, n2 + 16432, x1, xd);
}

// SCRFuncForceRenewLastPos (0x1452388)
uint64_t SCRFuncForceRenewLastPos(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145239cu);
    return forceRenewLastPosPerceptionWork(n2 + 16432);
}

// SCRFuncResetWormCtrlParam (0x14523b8)
int32_t SCRFuncResetWormCtrlParam(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14523ccu);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    return z2c::resetVelocityWormCtrlWork(p1 + 15632);
}

// SCRFuncSetRotColCheckWormCtrlParam (0x1452400)
int32_t SCRFuncSetRotColCheckWormCtrlParam(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452414u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setRotColCheckWormCtrlWork(p1 + 15632, n2);
    return 0;
}

// SCRFuncSetMiddleTargetWormCtrlParam (0x1452448)
int32_t SCRFuncSetMiddleTargetWormCtrlParam(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145245cu);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setMiddleTargetWormCtrlWork(p1 + 15632, n2);
    return 0;
}

// SCRFuncSetAcceleParamWormCtrlParam (0x1452490)
int32_t SCRFuncSetAcceleParamWormCtrlParam(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14524b8u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setAttainSpeedWormCtrlWork(p1 + 15632, x1, xd);
    setAcceleParamWormCtrlWork(p1 + 15632, x2, x3);
    return 0;
}

// SCRFuncResetAcceleParamWormCtrlParam (0x1452520)
int32_t SCRFuncResetAcceleParamWormCtrlParam(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452534u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    const uint32_t p2 = slot::GetScriptClass(n1, fr, xd, nd, 0x1452554u);
    const uint32_t p3 = at<int32_t>(p2 + 68);
    const int32_t n2 = at<int32_t>(p3) & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n2));
    const uint32_t p5 = p4 == 0 || p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    setAcceleParamWormCtrlWork(p1 + 15632, at<float>(p5 + 12), at<float>(p5 + 16));
    return 0;
}

// SCRFuncSetSearchRadius (0x14525c0)
int32_t SCRFuncSetSearchRadius(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14525d4u);
    float x2;
    const int32_t n3 = setSearchRadius(n2, x1, x2);
    r_f0 = x2;
    return n3;
}

// SCRFuncResetSearchRadius (0x14525f0)
int32_t SCRFuncResetSearchRadius(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452600u);
    float x1;
    const int32_t n3 = setSearchRadius(n2, fsqrt(fin(g::f32_0146ca5c)), x1);
    r_f0 = x1;
    return n3;
}

// SCRFuncSetObstacleWormCtrl (0x14526f0)
int32_t SCRFuncSetObstacleWormCtrl(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452704u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setObstacleWormCtrlWork(p1 + 15632, n2);
    return 0;
}

// SCRFuncSegmentLoadWait (0x1452d70)
int32_t SCRFuncSegmentLoadWait(gptr<S7310> p1)
{
    const int32_t n1 = stagemanager_checkstageAlreadyLoadRequestedByStrptr(p1);
    if (n1 != 0)
        return n1;
    return setLoadingCheckFunc(g::a_01365ab0, p1);
}

// SCRFuncSetPerceptionParam (0x1452db8)
void SCRFuncSetPerceptionParam(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452dccu);
    const uint32_t n4 = at<int32_t>(n2);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p1 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n5));
    int32_t n6;
    if (p1 != 0 && p1 != g::i32_001e0ed4)
        n6 = at<int32_t>(p1 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p1 + 8) + 12);
    else
        n6 = 0;
    setPerceptionParam(n3 + 16432, n6);
}

// SCRFuncSetGripDamage (0x1452e88)
int32_t SCRFuncSetGripDamage(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452e9cu);
    const float x2 = g::f32_014657d0;
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return player_SetGripDamage(n2, fin(x1) * fin(x2), sp);
}

// SCRFuncSetPassageRangeData (0x1452ec0)
void SCRFuncSetPassageRangeData(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452edcu);
    setPassageRangeData(n2, x1, x2);
}

// SCRFuncSetGameWork (0x1452f40)
void SCRFuncSetGameWork(int32_t n1, int32_t n2)
{
    _gameWorkSet(n1, n2);
}

// SCRFuncSetAttainRange (0x1452f60)
uint64_t SCRFuncSetAttainRange(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452f74u);
    return setSCRAttainRange(n3, n2, sp);
}

// SCRFuncChangedColDamageOn (0x1452f90)
uint64_t SCRFuncChangedColDamageOn(uint64_t w1, uint64_t w2, gptr<S9362> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = GetCollisionResource(n3);
    return ChangeCollisionResourceAttribute(n4, w1, w2, 8ull, 0ull, 8ull, 8ull);
}

// SCRFuncChangedColDamageOff (0x1453040)
uint64_t SCRFuncChangedColDamageOff(uint64_t w1, uint64_t w2, gptr<S9363> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = GetCollisionResource(n3);
    return ChangeCollisionResourceAttribute(n4, w1, w2, 8ull, 8ull, 8ull, 0ull);
}

// SCRFuncSetPlayerAttainDir (0x14530f0)
uint64_t SCRFuncSetPlayerAttainDir(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1453108u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1453114u);
    float x1;
    const uint64_t w1 = z2c::setAttainmentPosAndDirPos(p2, p2, at<int32_t>(p1 + 308), at<int32_t>(at<int32_t>(p2 + 16508) + 308), x1);
    r_f0 = x1;
    return w1;
}

// SCRFuncSetCreateTempAttain (0x1453138)
void SCRFuncSetCreateTempAttain(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145314cu);
    setCreateTempAttain(n3, n2);
}

// gamecore_sub_01453168 (0x1453168)
int32_t gamecore_sub_01453168(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x145317cu);
    return (int32_t)((at<uint64_t>(p1 + 8) ^ at<uint64_t>(n2) & at<uint64_t>(p1)) < 1ull);
}

// gamecore_sub_014531A8 (0x14531a8)
int32_t gamecore_sub_014531A8(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x14531bcu);
    return (int32_t)((at<uint64_t>(n2) & at<uint64_t>(p1)) < at<uint64_t>(p1 + 8)) ^ 1;
}

// setSCRAttainRange (0x1456098)
uint64_t setSCRAttainRange(gptr<S9031> p1, gptr<S9369> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    if (p4 == 0)
        return sx64(p4);
    at<float>(fr) = at<float>(p4);
    at<float>(fr + 4) = at<float>(p4 + 4);
    const float x1 = at<float>(p4 + 8);
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 8) = x1;
    at<float>(fr + 16) = at<float>(p4 + 12);
    at<float>(fr + 20) = at<float>(p4 + 16);
    at<float>(fr + 24) = fin(at<float>(p4 + 20)) * 0.017453292f;
    at<float>(fr + 28) = at<float>(p4 + 24);
    const uint64_t w1 = setAttainRangeStruct(p1, fr);
    return w1;
}

// finishLoadMotList (0x1456280)
int32_t finishLoadMotList(gptr<S9371> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    if (n3 == 0)
        return 1;
    const int32_t n5 = at<int32_t>(n3) & 0x3ffffu;
    const int32_t n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>(n3 - n5));
    if (n6 == 0)
        return 0;
    for (;;)
    {
        const int32_t n7 = at<int32_t>(n3) & 0x3ffffu;
        const int32_t n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n3 - n7));
        if (n8 == 0)
            return 1;
        uint32_t nd;
        float xd;
        const int32_t n4 = slot::stagemanager_checkstageAlreadyLoadedByStrptr(n3, fr, xd, nd, 0x1456338u);
        if (n4 == 0)
            return n4;
        n3 += 4;
    }
}

// SCRConditionAttacked (0x14563d8)
int32_t SCRConditionAttacked(int32_t n1, uint32_t sp)
{
    return nico_GetCharacterAttackedFlag(n1, sp);
}

// SCRConditionDamagedType (0x14563f0)
int32_t SCRConditionDamagedType(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetDamageClass(n1, fr, xd, nd, 0x1456404u);
    if (at<int32_t>(n3) != 1)
        return 0;
    const int32_t n5 = z2c::GetDamagerClassDamageSheetType(n3);
    if (n2 != n5)
        return 0;
    return 1;
}

// SCRConditionDamagedWeaponType (0x1456440)
int32_t SCRConditionDamagedWeaponType(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd, p1, n5;
    float xd;
    int32_t n4, n6, n7;
    p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x1456454u);
    if (p1 == 0)
        return 0;
    n4 = at<int32_t>(p1);
    if (n4 != 3)
        return 0;
    if (n2 != 1)
    {
        if (n2 != 0)
        {
            n5 = at<int32_t>(p1 + 96);
            return (int32_t)((n2 ^ n5) == 0);
        }
        n6 = at<int32_t>(p1 + 96);
        if (n6 != 5)
        {
            if (n6 == 0 || n6 == 2)
                goto L_14564d4;
            if (n6 != 4)
                return 0;
        }
L_14564d4:;
        return 1;
    }
    n7 = at<int32_t>(p1 + 96);
    if (n7 == n2 || n7 == n4)
        return 1;
    return 0;
}

// SCRConditionDamagedColType (0x1456508)
int32_t SCRConditionDamagedColType(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x145652cu);
    if (at<int32_t>(n2) == 0)
        return 0;
    const uint64_t w3 = nico_GetCharacterAttackedGPAttr(n1, w1, fr);
    if (w2 == 0xffffffffffffffffull)
        return (int32_t)(0ull < w3);
    return (int32_t)((w3 ^ w2) < 1ull);
}

// SCRConditionLastPassagePointEventID (0x14565e0)
int32_t SCRConditionLastPassagePointEventID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14565fcu);
    const int32_t n4 = getLastPassagePointIdx(n3);
    const int32_t n5 = getLastPassageAreaIdx(n3);
    const uint32_t p1 = slot::getPointDataByAreaIdx(n3, n4, n5, fr, xd, nd, 0x1456624u);
    if (p1 == 0 || !(n2 == at<int16_t>(p1 + 28)))
        return 0;
    return 1;
}

// SCRConditionNextPointEventID (0x1456658)
int32_t SCRConditionNextPointEventID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456670u);
    const uint32_t p1 = slot::getPassageWork(n3, 0, xd, nd, 0x1456680u);
    if (p1 != 0)
    {
        const uint32_t p2 = slot::getPointDataByAreaIdx(n3, at<int16_t>(p1 + 20), at<int32_t>(p1 + 28), fr, xd, nd, 0x1456694u);
        if (p2 != 0 && n2 == at<int16_t>(p2 + 28))
            return 1;
    }
    return 0;
}

// SCRConditionNowPassagePointEventID (0x14566c8)
int32_t SCRConditionNowPassagePointEventID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14566e4u);
    const int32_t n4 = getNowPassagePointIdx(n3);
    const int32_t n5 = getNowPassageAreaIdx(n3);
    const uint32_t p1 = slot::getPointDataByAreaIdx(n3, n4, n5, fr, xd, nd, 0x145670cu);
    if (p1 == 0 || !(n2 == at<int16_t>(p1 + 28)))
        return 0;
    return 1;
}

// SCRConditionNowPassagePointEventIDRange (0x1456740)
int32_t SCRConditionNowPassagePointEventIDRange(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456764u);
    const int32_t n5 = getNowPassagePointIdx(n4);
    const int32_t n6 = getNowPassageAreaIdx(n4);
    const uint32_t p1 = slot::getPointDataByAreaIdx(n4, n5, n6, fr, xd, nd, 0x145678cu);
    if (p1 != 0)
    {
        if (n3 < n2)
            return 0;
        const int32_t n8 = at<int16_t>(p1 + 28);
        for (;;)
        {
            if (n2 == n8)
                return 1;
            if (n3 < n2 + 1)
                break;
            n2 += 1;
        }
    }
    return 0;
}

// SCRConditionPlayerParentRangeColAttr (0x1456b50)
int32_t SCRConditionPlayerParentRangeColAttr(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd, p1;
    float xd;
    int32_t n2, n3, n4, n5;
    uint64_t w4, w5;
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456b80u);
    if (w1 == 0x1e00000ull)
    {
        n2 = (int32_t)((int64_t)w3 < (int64_t)w2);
        w4 = 0x200000ull;
    }
    else
    {
        if (w1 != 0x3f800000000000ull)
            return 0;
        n2 = (int32_t)((int64_t)w3 < (int64_t)w2);
        w4 = 0x800000000000ull;
    }
    if (n2 != 0)
        n3 = 0;
    else
    {
        for (;;)
        {
            n4 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1456bd0u);
            w5 = w2 + w4;
            n5 = slot::ColCont2_IsColStatus(n4, w1, w2, xd, nd, 0x1456be4u);
            if (n5 != 0)
                break;
            if ((int64_t)w3 < (int64_t)w5)
            {
                n3 = 0;
                goto L_1456bf4;
            }
            w2 = w5;
        }
        n3 = 1;
    }
L_1456bf4:;
    return n3;
}

// SCRConditionPlayerParentColAttrAndEquipmentCheck (0x1456c18)
int32_t SCRConditionPlayerParentColAttrAndEquipmentCheck(int32_t n1, uint64_t w1, uint64_t w2, gptr<S9378> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2, n3, n5, n6, n7, n8, n9, n11;
    uint32_t nd, p2, n4, p3, p4, n10, n12;
    float xd;
    n2 = equipmentInvisibilityCloak();
    if (n2 != 0)
        n3 = 0;
    else
    {
        p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456c58u);
        n4 = p1->i32_0000;
        n5 = n4 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
        if (p3 == 0)
            p4 = 0;
        else
            p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
        if (p4 != 0 && at<int32_t>(p4 + 8) != 0)
        {
            n6 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x1456cc4u);
            n7 = slot::ColCont2_IsParentObj(n6, p4, fr, xd, nd, 0x1456cd0u);
            if (n7 != 0)
            {
                n8 = 1;
                goto L_1456d00;
            }
            n8 = 0;
            goto L_1456d04;
        }
        n9 = n4 & 0x3ffffu;
        n10 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n9));
        n8 = (int32_t)(n10 == 0);
L_1456d00:;
L_1456d04:;
        if (n8 == 0)
            return 0;
        n11 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x1456d14u);
        n12 = slot::ColCont2_IsColStatus(n11, w1, w2, xd, nd, 0x1456d24u);
        n3 = (int32_t)(n12 != 0);
    }
    return n3;
}

// SCRConditionPlayerParentRangeColAttrAndEquipmentCheck (0x1456d48)
int32_t SCRConditionPlayerParentRangeColAttrAndEquipmentCheck(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2, n3, n4, n5;
    uint32_t nd, p1;
    float xd;
    uint64_t w4, w5;
    n2 = equipmentInvisibilityCloak();
    if (n2 != 0)
        n3 = 0;
    else
    {
        p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456d90u);
        if (w1 == 0x1e00000ull)
            w4 = 0x200000ull;
        else
        {
            if (w1 != 0x3f800000000000ull)
                return 0;
            w4 = 0x800000000000ull;
        }
        if ((int64_t)w3 < (int64_t)w2)
            n3 = 0;
        else
        {
            for (;;)
            {
                n4 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1456de0u);
                w5 = w2 + w4;
                n5 = slot::ColCont2_IsColStatus(n4, w1, w2, xd, nd, 0x1456df4u);
                if (n5 != 0)
                    break;
                if ((int64_t)w3 < (int64_t)w5)
                {
                    n3 = 0;
                    goto L_1456e04;
                }
                w2 = w5;
            }
            n3 = 1;
        }
    }
L_1456e04:;
    return n3;
}

// SCRConditionPlayerRidingHorse (0x1456e28)
int32_t SCRConditionPlayerRidingHorse(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456e38u);
    const uint32_t n2 = nico_GetPlayerCharacterRidingHorseObject(at<int32_t>(p1 + 16504));
    return (int32_t)(n2 != 0);
}

// SCRConditionPlayerWaterIn (0x1456e50)
int32_t SCRConditionPlayerWaterIn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456e64u);
    int32_t n2 = nico_GetPlayerCharacterRidingHorseObject(at<int32_t>(p1 + 16504));
    if (n2 == 0)
        n2 = at<int32_t>(p1 + 16504);
    const uint32_t p2 = slot::GetCharacterClass(n2, xd, nd, 0x1456e84u);
    return at<int8_t>(p2 + 866);
}

// SCRConditionDamagedPlayer (0x1456e98)
int32_t SCRConditionDamagedPlayer(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456ea8u);
    const int32_t n2 = slot::GetDamageClass(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1456eb0u);
    return (int32_t)(at<int32_t>(n2) != 0);
}

// SCRConditionPlayerDamagedType (0x1456ec8)
int32_t SCRConditionPlayerDamagedType(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456edcu);
    const uint32_t p3 = slot::GetDamageClass(at<int32_t>(p2 + 16504), fr, xd, nd, 0x1456ee4u);
    if (at<int32_t>(p3) != 1)
        return 0;
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n5 = 0;
    if (n5 == at<int32_t>(p3 + 80))
        return 1;
    return 0;
}

// SCRConditionMyselfParentColAttr (0x1456f78)
int32_t SCRConditionMyselfParentColAttr(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1456f9cu);
    if (at<int32_t>(p1 + 292) == 0)
        return 0;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1456fb4u);
    const uint64_t w3 = at<uint64_t>(p2 + 1680);
    if (w2 == 0xffffffffffffffffull)
        return (int32_t)(0ull < (w3 & w1));
    return (int32_t)((w2 ^ w3 & w1) < 1ull);
}

// SCRConditionGameObjParentColAttr (0x1456ff8)
int32_t SCRConditionGameObjParentColAttr(uint64_t w1, uint64_t w2, gptr<S9379> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n2;
    if (p3 == 0)
        n2 = 0;
    else
    {
        const int32_t n3 = at<int32_t>(p3 + 8);
        if (n3 == 0)
            return 0;
        uint32_t nd;
        float xd;
        const uint32_t p4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1457078u);
        if (at<int32_t>(p4 + 292) == 0)
            n2 = 0;
        else
        {
            const uint32_t p5 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x145708cu);
            const uint64_t w3 = at<uint64_t>(p5 + 1680);
            n2 = w2 == 0xffffffffffffffffull ? int32_t((int32_t)(0ull < (w3 & w1))) : int32_t((int32_t)((w2 ^ w3 & w1) < 1ull));
        }
    }
    return n2;
}

// SCRConditionMyselfMotionCheck (0x1457170)
int32_t SCRConditionMyselfMotionCheck(int32_t n1, uint32_t sp)
{
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1457188u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t n5;
    if (p2 == 0)
    {
        n5 = 0;
        return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
    }
    if (p2 == g::i32_001e0ed4)
    {
        n5 = 0;
        return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
    }
    n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
}

// SCRConditionMyselfMotionShiftCheck (0x14571f8)
int32_t SCRConditionMyselfMotionShiftCheck(int32_t n1, uint32_t sp)
{
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1457214u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    if (n5 != at<int32_t>(n2 + 448))
        return 0;
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1457290u);
    return (int32_t)(at<int8_t>(p3 + 864) != 0);
}

// SCRConditionMyselfLastMotionShiftCheck (0x14572b0)
int32_t SCRConditionMyselfLastMotionShiftCheck(int32_t n1, uint32_t sp)
{
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x14572ccu);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    if (n5 != at<int32_t>(n2 + 448 + 4))
        return 0;
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1457348u);
    return (int32_t)(at<int8_t>(p3 + 864) != 0);
}

// SCRConditionMyselfAddMotionCheck (0x1457368)
int32_t SCRConditionMyselfAddMotionCheck(int32_t n1, uint32_t sp)
{
    const int32_t n2 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x14573acu);
    int32_t n3 = 0;
    uint32_t p2 = at<int32_t>(p1 + 780);
    for (;;)
    {
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1457428u);
        if (!(n3 < at<int32_t>(p3 + 1020)))
            break;
        const int32_t n4 = at<int32_t>(p2 + 68);
        if (n4 != -2)
        {
            const uint32_t n5 = at<int32_t>(n2);
            const int32_t n6 = n5 & 0x3ffffu;
            const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
            const int32_t n7 = g::i32_001e0ed4;
            int32_t n8;
            if (p4 != 0 && p4 != n7)
                n8 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n8 = 0;
            if (n8 == at<int32_t>(p2 + 4))
                return 1;
        }
        n3 += 1;
        p2 += 128;
    }
    return 0;
}

// SCRConditionMyselfControlModeCheck (0x1457468)
int32_t SCRConditionMyselfControlModeCheck(int32_t n1, uint32_t sp)
{
    const uint32_t p1 = at<int32_t>(sp);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t n4;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    uint32_t nd;
    float xd;
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x14574d4u);
    return (int32_t)((n4 ^ at<int32_t>(p3 + 1872)) == 0);
}

// SCRConditionPlayerMotionCheck (0x14574f0)
int32_t SCRConditionPlayerMotionCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457504u);
    const int32_t n2 = slot::GetCharacterClass(at<int32_t>(p2 + 16504), xd, nd, 0x145750cu);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t n5;
    if (p3 == 0)
    {
        n5 = 0;
        return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
    }
    if (p3 == g::i32_001e0ed4)
    {
        n5 = 0;
        return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
    }
    n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
}

// SCRConditionPlayerMotionShiftCheck (0x1457588)
int32_t SCRConditionPlayerMotionShiftCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14575a4u);
    const int32_t n2 = slot::GetCharacterClass(at<int32_t>(p2 + 16504), xd, nd, 0x14575b0u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5;
    if (p3 == 0)
        n5 = 0;
    else if (p3 == g::i32_001e0ed4)
        n5 = 0;
    else
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    if (n5 != at<int32_t>(n2 + 448))
        return 0;
    const uint32_t p4 = slot::GetCharacterClass(at<int32_t>(p2 + 16504), xd, nd, 0x1457624u);
    return (int32_t)(at<int8_t>(p4 + 864) != 0);
}

// SCRConditionMyselfOverGlobalY (0x14577a0)
int32_t SCRConditionMyselfOverGlobalY(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14577b4u);
    const float x2 = at<float>(at<int32_t>(p1 + 308) + 4);
    int32_t n2;
    if (fin(x1) <= fin(x2))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionMyselfLessGlobalY (0x14577e0)
int32_t SCRConditionMyselfLessGlobalY(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14577f4u);
    const float x2 = at<float>(at<int32_t>(p1 + 308) + 4);
    int32_t n2;
    if (fin(x2) <= fin(x1))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionPlayerLessGlobalY (0x1457820)
int32_t SCRConditionPlayerLessGlobalY(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457834u);
    const float x2 = at<float>(at<int32_t>(at<int32_t>(p1 + 16508) + 308) + 4);
    int32_t n2;
    if (fin(x2) <= fin(x1))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionMyselfKeepHit (0x1457868)
int32_t SCRConditionMyselfKeepHit(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1457878u);
    return at<int32_t>(p1 + 4080);
}

// SCRConditionPlayerTorch (0x1457888)
int32_t SCRConditionPlayerTorch(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457898u);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return getTorchInfo(n2, sp);
}

// SCRConditionAPFinish (0x14578a8)
int32_t SCRConditionAPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14578b8u);
    return getPathExFinish(n2, 2);
}

// SCRConditionGPFinish (0x14578d0)
int32_t SCRConditionGPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14578e0u);
    return getPathExFinish(n2, 5);
}

// SCRConditionPPFinish (0x14578f8)
int32_t SCRConditionPPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457908u);
    return getPathExFinish(n2, 9);
}

// SCRConditionPPPassageNum (0x1457920)
int32_t SCRConditionPPPassageNum(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457934u);
    const uint32_t n4 = getPPointPasasgeNum(n3);
    return (int32_t)((n2 ^ n4) == 0);
}

// SCRConditionGPChanged (0x1457958)
int32_t SCRConditionGPChanged(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145796cu);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return changedGPIndex(n1, p1, n2, sp, xd);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::setMaxFallSpeedWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd70u); nb::setMaxFallSpeedWormCtrlWork(e.i(4), e.f(12)); }
void setMaxFallSpeedWormCtrlWork_0x144cd70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setMaxFallSpeedWormCtrlWork(m, c, r); }
void lift_d1::setGroundFrictionCoffWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd78u); nb::setGroundFrictionCoffWormCtrlWork(e.i(4), e.f(12)); }
void setGroundFrictionCoffWormCtrlWork_0x144cd78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGroundFrictionCoffWormCtrlWork(m, c, r); }
void lift_d1::setUnderFrictionCoffWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd80u); nb::setUnderFrictionCoffWormCtrlWork(e.i(4), e.f(12)); }
void setUnderFrictionCoffWormCtrlWork_0x144cd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setUnderFrictionCoffWormCtrlWork(m, c, r); }
void lift_d1::setWorldPitchLimitWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd88u); nb::setWorldPitchLimitWormCtrlWork(e.i(4), e.f(12), e.f(13)); }
void setWorldPitchLimitWormCtrlWork_0x144cd88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWorldPitchLimitWormCtrlWork(m, c, r); }
void a6ad::setAcceleParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdd8u); nb::setAcceleParamWormCtrlWork(e.i(4), e.f(12), e.f(13)); }
void setAcceleParamWormCtrlWork_0x144cdd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setAcceleParamWormCtrlWork(m, c, r); }
void lift_d1::setColOffsetJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cde8u); nb::setColOffsetJudgeFunc(e.i(4), e.i(5)); }
void setColOffsetJudgeFunc_0x144cde8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setColOffsetJudgeFunc(m, c, r); }
void a6ad::getBuryingWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdf0u); e.si(2, nb::getBuryingWormCtrlWork(e.i(4))); }
void getBuryingWormCtrlWork_0x144cdf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBuryingWormCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_0144CDF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdf8u); nb::gamecore_sub_0144CDF8(e.i(5)); }
void gamecore_sub_0144CDF8_0x144cdf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CDF8(m, c, r); }
void lift_d1::gamecore_sub_0144CEA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cea8u); nb::gamecore_sub_0144CEA8(e.i(4)); }
void gamecore_sub_0144CEA8_0x144cea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CEA8(m, c, r); }
void lift_d1::createAngryWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d020u); nb::createAngryWork(e.i(4), e.i(5), e.i(29)); }
void createAngryWork_0x144d020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createAngryWork(m, c, r); }
void lift_d1::updateAngryWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d098u); nb::updateAngryWork(e.i(4), e.i(29)); }
void updateAngryWork_0x144d098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAngryWork(m, c, r); }
void lift_d1::SCRConditionOverAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d1b0u); float r1; e.si(2, nb::SCRConditionOverAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverAngryValue_0x144d1b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverAngryValue(m, c, r); }
void a7ad::SCRConditionLessAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d1e8u); float r1; e.si(2, nb::SCRConditionLessAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessAngryValue_0x144d1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionLessAngryValue(m, c, r); }
void lift_d1::updateArrowThrustWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d220u); nb::updateArrowThrustWork(e.i(4), e.i(5), e.i(29)); }
void updateArrowThrustWork_0x144d220(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateArrowThrustWork(m, c, r); }
void lift_d1::createArrowThrustWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d3a0u); nb::createArrowThrustWork(e.i(5), e.i(6)); }
void createArrowThrustWork_0x144d3a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createArrowThrustWork(m, c, r); }
void lift_d1::gamecore_sub_0144E2B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e2b0u); e.si(2, nb::gamecore_sub_0144E2B0(e.i(4), e.i(5))); }
void gamecore_sub_0144E2B0_0x144e2b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E2B0(m, c, r); }
void lift_d1::createAttackWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e410u); nb::createAttackWork(e.i(4), e.i(29)); }
void createAttackWork_0x144e410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createAttackWork(m, c, r); }
void lift_d1::resetAttackWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e448u); nb::resetAttackWork(e.i(4), e.i(29)); }
void resetAttackWork_0x144e448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetAttackWork(m, c, r); }
void lift_d1::setAttackHeadDataFormNewMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e4e0u); nb::setAttackHeadDataFormNewMode(e.i(4), e.i(29)); }
void setAttackHeadDataFormNewMode_0x144e4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttackHeadDataFormNewMode(m, c, r); }
void lift_d1::setAttackHeadDataFormNowMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e5e0u); nb::setAttackHeadDataFormNowMode(e.i(4), e.i(29)); }
void setAttackHeadDataFormNowMode_0x144e5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttackHeadDataFormNowMode(m, c, r); }
void lift_d1::gamecore_sub_0144E6E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e6e0u); e.si(2, nb::gamecore_sub_0144E6E0(e.i(4), e.i(7), e.i(29))); }
void gamecore_sub_0144E6E0_0x144e6e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E6E0(m, c, r); }
void lift_d1::gamecore_sub_0144E728(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e728u); e.si(2, nb::gamecore_sub_0144E728(e.i(4), e.i(29))); }
void gamecore_sub_0144E728_0x144e728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E728(m, c, r); }
void lift_d1::gamecore_sub_0144E878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e878u); e.si(2, nb::gamecore_sub_0144E878(e.i(4), e.i(7), e.i(29))); }
void gamecore_sub_0144E878_0x144e878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E878(m, c, r); }
void lift_d1::gamecore_sub_0144E8B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e8b0u); e.si(2, nb::gamecore_sub_0144E8B0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0144E8B0_0x144e8b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E8B0(m, c, r); }
void lift_d1::SCRFuncSetNextRouteMaxAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f8d0u); float r1; e.si(2, nb::SCRFuncSetNextRouteMaxAngle(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetNextRouteMaxAngle_0x144f8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetNextRouteMaxAngle(m, c, r); }
void lift_d1::SCRFuncLineCut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f918u); e.si(2, nb::SCRFuncLineCut(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineCut_0x144f918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineCut(m, c, r); }
void lift_d1::SCRFuncLineConnect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f948u); e.si(2, nb::SCRFuncLineConnect(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineConnect_0x144f948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineConnect(m, c, r); }
void lift_d1::SCRFuncLineSetRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f978u); e.si(2, nb::SCRFuncLineSetRoute(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineSetRoute_0x144f978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineSetRoute(m, c, r); }
void lift_d1::SCRFuncLineUnsetRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f9a8u); e.si(2, nb::SCRFuncLineUnsetRoute(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineUnsetRoute_0x144f9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineUnsetRoute(m, c, r); }
void SCRFuncLineSetForcePrio_0x144f9d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f9d8u); e.si(2, nb::SCRFuncLineSetForcePrio(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncLineAllReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fa08u); e.si(2, nb::SCRFuncLineAllReset(e.i(4), e.i(29))); }
void SCRFuncLineAllReset_0x144fa08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineAllReset(m, c, r); }
void lift_d1::SCRFuncSetAttainNowPlayerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144faf0u); e.si(2, nb::SCRFuncSetAttainNowPlayerPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainNowPlayerPos_0x144faf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainNowPlayerPos(m, c, r); }
void a7ad::SCRFuncSetAttainLostPlayerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fb40u); e.si(2, nb::SCRFuncSetAttainLostPlayerPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainLostPlayerPos_0x144fb40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainLostPlayerPos(m, c, r); }
void a7ad::SCRFuncSetAttainLostPlayerPosGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fb88u); e.si(2, nb::SCRFuncSetAttainLostPlayerPosGlobalY(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainLostPlayerPosGlobalY_0x144fb88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainLostPlayerPosGlobalY(m, c, r); }
void a7ad::SCRFuncSetAttainMyselfPosAndGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fbc8u); e.si(2, nb::SCRFuncSetAttainMyselfPosAndGlobalY(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainMyselfPosAndGlobalY_0x144fbc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainMyselfPosAndGlobalY(m, c, r); }
void a7ad::SCRFuncSetAttainPlayerPosAndGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fc28u); e.si(2, nb::SCRFuncSetAttainPlayerPosAndGlobalY(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPlayerPosAndGlobalY_0x144fc28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainPlayerPosAndGlobalY(m, c, r); }
void SCRFuncSetAttainPointPosForLanding_0x144fe48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fe48u); e.si(2, nb::SCRFuncSetAttainPointPosForLanding(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncSetAttainNearPlayerPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144feb8u); e.si(2, nb::SCRFuncSetAttainNearPlayerPoint(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainNearPlayerPoint_0x144feb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainNearPlayerPoint(m, c, r); }
void lift_d1::SCRFuncSetAttainNearMyselfPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ff30u); e.si(2, nb::SCRFuncSetAttainNearMyselfPoint(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainNearMyselfPoint_0x144ff30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainNearMyselfPoint(m, c, r); }
void lift_d1::SCRFuncResetPathSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ffb8u); nb::SCRFuncResetPathSystem(e.i(4), e.i(29)); }
void SCRFuncResetPathSystem_0x144ffb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncResetPathSystem(m, c, r); }
void a7ad::SCRFuncResetVolumeTime0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14506e8u); e.si(2, nb::SCRFuncResetVolumeTime0(e.i(4), e.i(29))); }
void SCRFuncResetVolumeTime0_0x14506e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncResetVolumeTime0(m, c, r); }
void a7ad::SCRFuncSendKeyToGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14508b0u); e.sl(2, nb::SCRFuncSendKeyToGameObj(e.i(9), e.i(29))); }
void SCRFuncSendKeyToGameObj_0x14508b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSendKeyToGameObj(m, c, r); }
void a7ad::SCRFuncOutsideSendKeyToGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450a08u); e.sl(2, nb::SCRFuncOutsideSendKeyToGameObj(e.i(9), e.i(29))); }
void SCRFuncOutsideSendKeyToGameObj_0x1450a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncOutsideSendKeyToGameObj(m, c, r); }
void SCRFuncResetKeyToGameObj_0x1450af0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450af0u); e.si(2, nb::SCRFuncResetKeyToGameObj(e.i(9), e.i(29))); }
void a7ad::SCRFuncSetGpCalcDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450bd0u); nb::SCRFuncSetGpCalcDist(e.i(4), e.f(12), e.i(29)); }
void SCRFuncSetGpCalcDist_0x1450bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetGpCalcDist(m, c, r); }
void a6ad::SCRFuncSetGameFlagByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451658u); e.si(2, nb::SCRFuncSetGameFlagByGameObj(e.i(9))); }
void SCRFuncSetGameFlagByGameObj_0x1451658(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetGameFlagByGameObj(m, c, r); }
void lift_d1::SCRFuncSetGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451790u); e.si(2, nb::SCRFuncSetGameFlag(e.i(5))); }
void SCRFuncSetGameFlag_0x1451790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetGameFlag(m, c, r); }
void a6ad::SCRFuncClsGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14517a8u); e.si(2, nb::SCRFuncClsGameFlag(e.i(5))); }
void SCRFuncClsGameFlag_0x14517a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncClsGameFlag(m, c, r); }
void a6ad::SCRFuncSetMyselfMotionSpeedRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14517c0u); e.si(2, nb::SCRFuncSetMyselfMotionSpeedRatio(e.i(4), e.f(12))); }
void SCRFuncSetMyselfMotionSpeedRatio_0x14517c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetMyselfMotionSpeedRatio(m, c, r); }
void lift_d1::SCRFuncSetAttakIKPosForMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14517d8u); e.sl(2, nb::SCRFuncSetAttakIKPosForMotionCheck(e.i(4), e.i(10), e.i(29))); }
void SCRFuncSetAttakIKPosForMotionCheck_0x14517d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttakIKPosForMotionCheck(m, c, r); }
void lift_d1::SCRFuncParentRelateInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451890u); e.si(2, nb::SCRFuncParentRelateInit(e.i(4), e.i(29))); }
void SCRFuncParentRelateInit_0x1451890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncParentRelateInit(m, c, r); }
void lift_d1::SCRFuncParentRelateMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14518b8u); float r1; e.sl(2, nb::SCRFuncParentRelateMain(e.i(4), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncParentRelateMain_0x14518b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncParentRelateMain(m, c, r); }
void SCRFuncSetAttainPointPosForEventID_0x1452198(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452198u); e.si(2, nb::SCRFuncSetAttainPointPosForEventID(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncSetAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14521f0u); e.si(2, nb::SCRFuncSetAngryValue(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAngryValue_0x14521f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAngryValue(m, c, r); }
void lift_d1::SCRFuncAddAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452218u); float r1; e.si(2, nb::SCRFuncAddAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncAddAngryValue_0x1452218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncAddAngryValue(m, c, r); }
void a7ad::SCRFuncSetOrientCheckWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452248u); e.si(2, nb::SCRFuncSetOrientCheckWork(e.i(4), e.i(10), e.i(29))); }
void SCRFuncSetOrientCheckWork_0x1452248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetOrientCheckWork(m, c, r); }
void a6ad::SCRFuncSetAutoBossGazePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452340u); e.si(2, nb::SCRFuncSetAutoBossGazePos()); }
void SCRFuncSetAutoBossGazePos_0x1452340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetAutoBossGazePos(m, c, r); }
void a7ad::SCRFuncForceSetPerceptionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452358u); e.sl(2, nb::SCRFuncForceSetPerceptionWork(e.i(4), e.i(29))); }
void SCRFuncForceSetPerceptionWork_0x1452358(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncForceSetPerceptionWork(m, c, r); }
void a7ad::SCRFuncForceRenewLastPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452388u); e.sl(2, nb::SCRFuncForceRenewLastPos(e.i(4), e.i(29))); }
void SCRFuncForceRenewLastPos_0x1452388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncForceRenewLastPos(m, c, r); }
void a7ad::SCRFuncResetWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14523b8u); e.si(2, nb::SCRFuncResetWormCtrlParam(e.i(4), e.i(29))); }
void SCRFuncResetWormCtrlParam_0x14523b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncResetWormCtrlParam(m, c, r); }
void a7ad::SCRFuncSetRotColCheckWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452400u); e.si(2, nb::SCRFuncSetRotColCheckWormCtrlParam(e.i(4), e.i(5), e.i(29))); }
void SCRFuncSetRotColCheckWormCtrlParam_0x1452400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetRotColCheckWormCtrlParam(m, c, r); }
void a7ad::SCRFuncSetMiddleTargetWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452448u); e.si(2, nb::SCRFuncSetMiddleTargetWormCtrlParam(e.i(4), e.i(5), e.i(29))); }
void SCRFuncSetMiddleTargetWormCtrlParam_0x1452448(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetMiddleTargetWormCtrlParam(m, c, r); }
void a7ad::SCRFuncSetAcceleParamWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452490u); e.si(2, nb::SCRFuncSetAcceleParamWormCtrlParam(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncSetAcceleParamWormCtrlParam_0x1452490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAcceleParamWormCtrlParam(m, c, r); }
void SCRFuncResetAcceleParamWormCtrlParam_0x1452520(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452520u); e.si(2, nb::SCRFuncResetAcceleParamWormCtrlParam(e.i(4), e.i(29))); }
void a7ad::SCRFuncSetSearchRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14525c0u); float r1; e.si(2, nb::SCRFuncSetSearchRadius(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetSearchRadius_0x14525c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetSearchRadius(m, c, r); }
void a7ad::SCRFuncResetSearchRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14525f0u); float r1; e.si(2, nb::SCRFuncResetSearchRadius(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncResetSearchRadius_0x14525f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncResetSearchRadius(m, c, r); }
void a7ad::SCRFuncSetObstacleWormCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14526f0u); e.si(2, nb::SCRFuncSetObstacleWormCtrl(e.i(4), e.i(5), e.i(29))); }
void SCRFuncSetObstacleWormCtrl_0x14526f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetObstacleWormCtrl(m, c, r); }
void a6ad::SCRFuncSegmentLoadWait(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452d70u); e.si(2, nb::SCRFuncSegmentLoadWait(e.i(10))); }
void SCRFuncSegmentLoadWait_0x1452d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSegmentLoadWait(m, c, r); }
void a7ad::SCRFuncSetPerceptionParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452db8u); nb::SCRFuncSetPerceptionParam(e.i(4), e.i(10), e.i(29)); }
void SCRFuncSetPerceptionParam_0x1452db8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetPerceptionParam(m, c, r); }
void a7ad::SCRFuncSetGripDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452e88u); e.si(2, nb::SCRFuncSetGripDamage(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetGripDamage_0x1452e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetGripDamage(m, c, r); }
void a7ad::SCRFuncSetPassageRangeData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452ec0u); nb::SCRFuncSetPassageRangeData(e.i(4), e.f(12), e.f(13), e.i(29)); }
void SCRFuncSetPassageRangeData_0x1452ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetPassageRangeData(m, c, r); }
void a6ad::SCRFuncSetGameWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452f40u); nb::SCRFuncSetGameWork(e.i(5), e.i(6)); }
void SCRFuncSetGameWork_0x1452f40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetGameWork(m, c, r); }
void lift_d1::SCRFuncSetAttainRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452f60u); e.sl(2, nb::SCRFuncSetAttainRange(e.i(4), e.i(11), e.i(29))); }
void SCRFuncSetAttainRange_0x1452f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainRange(m, c, r); }
void lift_d1::SCRFuncChangedColDamageOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452f90u); e.sl(2, nb::SCRFuncChangedColDamageOn(e.l(7), e.l(8), e.i(10))); }
void SCRFuncChangedColDamageOn_0x1452f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncChangedColDamageOn(m, c, r); }
void lift_d1::SCRFuncChangedColDamageOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1453040u); e.sl(2, nb::SCRFuncChangedColDamageOff(e.l(7), e.l(8), e.i(10))); }
void SCRFuncChangedColDamageOff_0x1453040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncChangedColDamageOff(m, c, r); }
void lift_d1::SCRFuncSetPlayerAttainDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14530f0u); float r1; e.sl(2, nb::SCRFuncSetPlayerAttainDir(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetPlayerAttainDir_0x14530f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetPlayerAttainDir(m, c, r); }
void a7ad::SCRFuncSetCreateTempAttain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1453138u); nb::SCRFuncSetCreateTempAttain(e.i(4), e.i(5), e.i(29)); }
void SCRFuncSetCreateTempAttain_0x1453138(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetCreateTempAttain(m, c, r); }
void lift_d1::gamecore_sub_01453168(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1453168u); e.si(2, nb::gamecore_sub_01453168(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01453168_0x1453168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01453168(m, c, r); }
void a7ad::gamecore_sub_014531A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14531a8u); e.si(2, nb::gamecore_sub_014531A8(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_014531A8_0x14531a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_014531A8(m, c, r); }
void lift_d1::setSCRAttainRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456098u); e.sl(2, nb::setSCRAttainRange(e.i(4), e.i(5), e.i(29))); }
void setSCRAttainRange_0x1456098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSCRAttainRange(m, c, r); }
void lift_d1::finishLoadMotList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456280u); e.si(2, nb::finishLoadMotList(e.i(4), e.i(29))); }
void finishLoadMotList_0x1456280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::finishLoadMotList(m, c, r); }
void a6ad::setConditionResultBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456378u); e.si(2, nb::setConditionResultBoss(e.i(4))); }
void setConditionResultBoss_0x1456378(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setConditionResultBoss(m, c, r); }
void a6ad::setConditionResultHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456388u); e.si(2, nb::setConditionResultHorse(e.i(4))); }
void setConditionResultHorse_0x1456388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setConditionResultHorse(m, c, r); }
void a6ad::SCRConditionResultBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456398u); e.si(2, nb::SCRConditionResultBoss()); }
void SCRConditionResultBoss_0x1456398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRConditionResultBoss(m, c, r); }
void a6ad::SCRConditionResultHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14563a8u); e.si(2, nb::SCRConditionResultHorse()); }
void SCRConditionResultHorse_0x14563a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRConditionResultHorse(m, c, r); }
void lift_d1::SCRConditionTrue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14563b8u); e.si(2, nb::SCRConditionTrue()); }
void SCRConditionTrue_0x14563b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionTrue(m, c, r); }
void lift_d1::SCRConditionAttacked(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14563d8u); e.si(2, nb::SCRConditionAttacked(e.i(4), e.i(29))); }
void SCRConditionAttacked_0x14563d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionAttacked(m, c, r); }
void a7ad::SCRConditionDamagedType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14563f0u); e.si(2, nb::SCRConditionDamagedType(e.i(4), e.i(8), e.i(29))); }
void SCRConditionDamagedType_0x14563f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionDamagedType(m, c, r); }
void a7ad::SCRConditionDamagedWeaponType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456440u); e.si(2, nb::SCRConditionDamagedWeaponType(e.i(4), e.i(5), e.i(29))); }
void SCRConditionDamagedWeaponType_0x1456440(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionDamagedWeaponType(m, c, r); }
void lift_d1::SCRConditionDamagedColType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456508u); e.si(2, nb::SCRConditionDamagedColType(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionDamagedColType_0x1456508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionDamagedColType(m, c, r); }
void lift_d1::SCRConditionLastPassagePointEventID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14565e0u); e.si(2, nb::SCRConditionLastPassagePointEventID(e.i(4), e.i(5), e.i(29))); }
void SCRConditionLastPassagePointEventID_0x14565e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLastPassagePointEventID(m, c, r); }
void SCRConditionNextPointEventID_0x1456658(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456658u); e.si(2, nb::SCRConditionNextPointEventID(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRConditionNowPassagePointEventID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14566c8u); e.si(2, nb::SCRConditionNowPassagePointEventID(e.i(4), e.i(5), e.i(29))); }
void SCRConditionNowPassagePointEventID_0x14566c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionNowPassagePointEventID(m, c, r); }
void SCRConditionNowPassagePointEventIDRange_0x1456740(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456740u); e.si(2, nb::SCRConditionNowPassagePointEventIDRange(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::SCRConditionPlayerParentRangeColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456b50u); e.si(2, nb::SCRConditionPlayerParentRangeColAttr(e.i(4), e.l(8), e.l(9), e.l(10), e.i(29))); }
void SCRConditionPlayerParentRangeColAttr_0x1456b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerParentRangeColAttr(m, c, r); }
void lift_d1::SCRConditionPlayerParentColAttrAndEquipmentCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456c18u); e.si(2, nb::SCRConditionPlayerParentColAttrAndEquipmentCheck(e.i(4), e.l(8), e.l(9), e.i(11), e.i(29))); }
void SCRConditionPlayerParentColAttrAndEquipmentCheck_0x1456c18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerParentColAttrAndEquipmentCheck(m, c, r); }
void a7ad::SCRConditionPlayerParentRangeColAttrAndEquipmentCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456d48u); e.si(2, nb::SCRConditionPlayerParentRangeColAttrAndEquipmentCheck(e.i(4), e.l(8), e.l(9), e.l(10), e.i(29))); }
void SCRConditionPlayerParentRangeColAttrAndEquipmentCheck_0x1456d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPlayerParentRangeColAttrAndEquipmentCheck(m, c, r); }
void lift_d1::SCRConditionPlayerRidingHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456e28u); e.si(2, nb::SCRConditionPlayerRidingHorse(e.i(4), e.i(29))); }
void SCRConditionPlayerRidingHorse_0x1456e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerRidingHorse(m, c, r); }
void lift_d1::SCRConditionPlayerWaterIn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456e50u); e.si(2, nb::SCRConditionPlayerWaterIn(e.i(4), e.i(29))); }
void SCRConditionPlayerWaterIn_0x1456e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerWaterIn(m, c, r); }
void lift_d1::SCRConditionDamagedPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456e98u); e.si(2, nb::SCRConditionDamagedPlayer(e.i(4), e.i(29))); }
void SCRConditionDamagedPlayer_0x1456e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionDamagedPlayer(m, c, r); }
void lift_d1::SCRConditionPlayerDamagedType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456ec8u); e.si(2, nb::SCRConditionPlayerDamagedType(e.i(4), e.i(29))); }
void SCRConditionPlayerDamagedType_0x1456ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerDamagedType(m, c, r); }
void lift_d1::SCRConditionMyselfParentColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456f78u); e.si(2, nb::SCRConditionMyselfParentColAttr(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionMyselfParentColAttr_0x1456f78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfParentColAttr(m, c, r); }
void SCRConditionGameObjParentColAttr_0x1456ff8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456ff8u); e.si(2, nb::SCRConditionGameObjParentColAttr(e.l(8), e.l(9), e.i(11), e.i(29))); }
void lift_d1::SCRConditionMyselfMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457170u); e.si(2, nb::SCRConditionMyselfMotionCheck(e.i(4), e.i(29))); }
void SCRConditionMyselfMotionCheck_0x1457170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfMotionCheck(m, c, r); }
void lift_d1::SCRConditionMyselfMotionShiftCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14571f8u); e.si(2, nb::SCRConditionMyselfMotionShiftCheck(e.i(4), e.i(29))); }
void SCRConditionMyselfMotionShiftCheck_0x14571f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfMotionShiftCheck(m, c, r); }
void lift_d1::SCRConditionMyselfLastMotionShiftCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14572b0u); e.si(2, nb::SCRConditionMyselfLastMotionShiftCheck(e.i(4), e.i(29))); }
void SCRConditionMyselfLastMotionShiftCheck_0x14572b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfLastMotionShiftCheck(m, c, r); }
void lift_d1::SCRConditionMyselfAddMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457368u); e.si(2, nb::SCRConditionMyselfAddMotionCheck(e.i(4), e.i(29))); }
void SCRConditionMyselfAddMotionCheck_0x1457368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfAddMotionCheck(m, c, r); }
void lift_d1::SCRConditionMyselfControlModeCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457468u); e.si(2, nb::SCRConditionMyselfControlModeCheck(e.i(4), e.i(29))); }
void SCRConditionMyselfControlModeCheck_0x1457468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfControlModeCheck(m, c, r); }
void lift_d1::SCRConditionPlayerMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14574f0u); e.si(2, nb::SCRConditionPlayerMotionCheck(e.i(4), e.i(29))); }
void SCRConditionPlayerMotionCheck_0x14574f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerMotionCheck(m, c, r); }
void lift_d1::SCRConditionPlayerMotionShiftCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457588u); e.si(2, nb::SCRConditionPlayerMotionShiftCheck(e.i(4), e.i(29))); }
void SCRConditionPlayerMotionShiftCheck_0x1457588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerMotionShiftCheck(m, c, r); }
void a7ad::SCRConditionMyselfOverGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14577a0u); float r1; e.si(2, nb::SCRConditionMyselfOverGlobalY(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionMyselfOverGlobalY_0x14577a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMyselfOverGlobalY(m, c, r); }
void a7ad::SCRConditionMyselfLessGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14577e0u); float r1; e.si(2, nb::SCRConditionMyselfLessGlobalY(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionMyselfLessGlobalY_0x14577e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMyselfLessGlobalY(m, c, r); }
void a7ad::SCRConditionPlayerLessGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457820u); float r1; e.si(2, nb::SCRConditionPlayerLessGlobalY(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionPlayerLessGlobalY_0x1457820(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPlayerLessGlobalY(m, c, r); }
void a7ad::SCRConditionMyselfKeepHit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457868u); e.si(2, nb::SCRConditionMyselfKeepHit(e.i(4))); }
void SCRConditionMyselfKeepHit_0x1457868(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMyselfKeepHit(m, c, r); }
void lift_d1::SCRConditionPlayerTorch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457888u); e.si(2, nb::SCRConditionPlayerTorch(e.i(4), e.i(29))); }
void SCRConditionPlayerTorch_0x1457888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerTorch(m, c, r); }
void lift_d1::SCRConditionAPFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14578a8u); e.si(2, nb::SCRConditionAPFinish(e.i(4), e.i(29))); }
void SCRConditionAPFinish_0x14578a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionAPFinish(m, c, r); }
void lift_d1::SCRConditionGPFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14578d0u); e.si(2, nb::SCRConditionGPFinish(e.i(4), e.i(29))); }
void SCRConditionGPFinish_0x14578d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionGPFinish(m, c, r); }
void a7ad::SCRConditionPPFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14578f8u); e.si(2, nb::SCRConditionPPFinish(e.i(4), e.i(29))); }
void SCRConditionPPFinish_0x14578f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPPFinish(m, c, r); }
void a7ad::SCRConditionPPPassageNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457920u); e.si(2, nb::SCRConditionPPPassageNum(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPPPassageNum_0x1457920(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPPPassageNum(m, c, r); }
void SCRConditionGPChanged_0x1457958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457958u); e.si(2, nb::SCRConditionGPChanged(e.i(4), e.i(29))); }
#endif
