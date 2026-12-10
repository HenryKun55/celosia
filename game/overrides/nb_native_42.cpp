// nb_native_42.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_01444738 (0x1444738)
int32_t gamecore_sub_01444738(gptr<S9251> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, uint32_t sp)
{
    const float x3 = p1->p_00cc->f32_0068;
    uint32_t nd{};
    float xd{};
    return slot::chkEstimatCollisionCore(p1, n1, (uint32_t)p1 + 288, n2, n3, n4, n5, n6, x1, x2, x3, sp, xd, nd, 0x0u);
}

// gamecore_sub_01444760 (0x1444760)
void gamecore_sub_01444760(gptr<S9243> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S10109> p2 = p1->p_00cc;
    uint32_t nd{};
    float xd{};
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
void createHumanCtrlWork(gptr<S8240> p1, gptr<S9255> p2, gptr<S9048> p3)
{
    const int32_t n1 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    setAttainRadPathWork(p3, 3.1415925f);
    gamecore_sub_014454B0(p1);
    const int32_t n2 = at<int32_t>(p5) & 0x3ffffu;
    const uint32_t p6 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n2));
    int32_t n3{};
    if (p6 == 0)
        n3 = 0;
    else if (p6 == g::i32_001e0ed4)
        n3 = 0;
    else
        n3 = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(p5) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    _setStopCtrlModeBaseMoveWork(p1, n3);
    p1->f32_0034 = at<float>(p5 + 4);
}

// gamecore_sub_014454B0 (0x14454b0)
void gamecore_sub_014454B0(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    p1->i32_0030 = 0;
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_014454E0(xd, nd, 0x0u);
}

// gamecore_sub_014454E8 (0x14454e8)
void gamecore_sub_014454E8(gptr<S9159> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14454ecu, 0x14454f8u>()) + 4), fr, xd, nd, 0x144550cu);
    if (p1->p_00cc->i32_0030 == 0)
        return;
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1445518u, 0x1445520u>()) + 4), sp, xd, nd, 0x0u);
}

// calcMoveQuaternion (0x1445770)
void calcMoveQuaternion(gptr<S1105> p1, int32_t n1, gptr<S4036> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const float x2 = fin(getRatioFromInterp(x1, 0.06666666f));
    at<q128>(fr) = p2->q_0000;
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    if (0.06666666f > fin(x1))
        return;
    const float x3 = fin(at<float>(n1 + 4)) * fin(at<float>(fr + 4));
    if (fin(asfloat((uint32_t)(asint(fin(at<float>(n1)) * fin(at<float>(fr)) + x3 + fin(at<float>(n1 + 8)) * fin(at<float>(fr + 8)) + fin(at<float>(n1 + 12)) * fin(at<float>(fr + 12))) | 0))) >= 0.9993908f)
        return;
    q128 q1 = g::q_001e0f40;
    uint64_t w1 = q1.lo;
    uint64_t w2 = q1.hi;
    for (;;)
    {
        at<q128>(fr + 32) = q128{w1, w2};
        const uint32_t p3 = fr;
        const uint32_t p4 = fr + 32;
        const float x4 = fin(at<float>(p3 + 4)) * fin(at<float>(p4 + 4));
        at<float>(fr + 64) = asfloat((uint32_t)(asint(fin(at<float>(p3)) * fin(at<float>(p4)) + x4 + fin(at<float>(p3 + 8)) * fin(at<float>(p4 + 8)) + fin(at<float>(p3 + 12)) * fin(at<float>(p4 + 12))) | 0));
        if (at<int32_t>(fr + 64) < 0)
        {
            const uint32_t p5 = fr + 32;
            const float x5 = at<float>(p5 + 4);
            const float x6 = at<float>(p5 + 8);
            const float x7 = at<float>(p5 + 12);
            const float x8 = fin(asfloat((uint32_t)-1082130432));
            const uint32_t p6 = fr + 32;
            at<float>(p6) = fin(at<float>(p5)) * x8;
            at<float>(p6 + 4) = fin(x5) * x8;
            at<float>(p6 + 8) = fin(x6) * x8;
            at<float>(p6 + 12) = fin(x7) * x8;
        }
        const uint32_t p7 = fr;
        const float x9 = at<float>(p7 + 4);
        const float x10 = at<float>(p7 + 8);
        const float x11 = at<float>(p7 + 12);
        const uint32_t p8 = fr + 32;
        const float x12 = at<float>(p8 + 4);
        const float x13 = at<float>(p8 + 8);
        const float x14 = at<float>(p8 + 12);
        const float x15 = 1.0f - 0.06666666f;
        const uint32_t p9 = fr + 16;
        at<float>(p9) = fin(at<float>(p7)) * 0.06666666f + fin(at<float>(p8)) * x15;
        at<float>(p9 + 4) = fin(x9) * 0.06666666f + fin(x12) * x15;
        at<float>(p9 + 8) = fin(x10) * 0.06666666f + fin(x13) * x15;
        at<float>(p9 + 12) = fin(x11) * 0.06666666f + fin(x14) * x15;
        const uint32_t p10 = fr + 16;
        const float x16 = fin(at<float>(p10));
        const float x17 = fin(at<float>(p10 + 4));
        const float x18 = fin(at<float>(p10 + 8));
        const float x19 = fin(at<float>(p10 + 12));
        const float x20 = frsqrt(1.0f, x16 * x16 + x17 * x17 + x18 * x18 + x19 * x19);
        const uint32_t p11 = fr + 16;
        at<float>(p11) = x16 * x20;
        at<float>(p11 + 4) = x17 * x20;
        at<float>(p11 + 8) = x18 * x20;
        at<float>(p11 + 12) = x19 * x20;
        const float x21 = fin(p1->f32_0000);
        const float x22 = fin(p1->f32_0004);
        const float x23 = fin(p1->f32_0008);
        const float x24 = fin(p1->f32_000c);
        const uint32_t p12 = fr + 16;
        const float x25 = fin(at<float>(p12));
        const float x26 = fin(at<float>(p12 + 4));
        const float x27 = fin(at<float>(p12 + 8));
        const float x28 = fin(at<float>(p12 + 12));
        p1->f32_0000 = x25 * x24 + x21 * x28 + (x26 * x23 - x22 * x27);
        p1->f32_0004 = x26 * x24 + x22 * x28 + (x27 * x21 - x23 * x25);
        p1->f32_0008 = x27 * x24 + x23 * x28 + (x25 * x22 - x21 * x26);
        p1->f32_000c = x24 * x28 - (x21 * x25 + x22 * x26 + x23 * x27);
        at<q128>(fr + 48) = at<q128>(fr);
        const uint32_t p13 = fr + 48;
        const float x29 = fin(at<float>(n1 + 4)) * fin(at<float>(p13 + 4));
        at<float>(fr + 68) = asfloat((uint32_t)(asint(fin(at<float>(n1)) * fin(at<float>(p13)) + x29 + fin(at<float>(n1 + 8)) * fin(at<float>(p13 + 8)) + fin(at<float>(n1 + 12)) * fin(at<float>(p13 + 12))) | 0));
        if (at<int32_t>(fr + 68) < 0)
        {
            const uint32_t p14 = fr + 48;
            const float x30 = at<float>(p14 + 4);
            const float x31 = at<float>(p14 + 8);
            const float x32 = at<float>(p14 + 12);
            const float x33 = fin(asfloat((uint32_t)-1082130432));
            const uint32_t p15 = fr + 48;
            at<float>(p15) = fin(at<float>(p14)) * x33;
            at<float>(p15 + 4) = fin(x30) * x33;
            at<float>(p15 + 8) = fin(x31) * x33;
            at<float>(p15 + 12) = fin(x32) * x33;
        }
        const float x34 = at<float>(n1 + 4);
        const float x35 = at<float>(n1 + 8);
        const float x36 = at<float>(n1 + 12);
        const uint32_t p16 = fr + 48;
        const float x37 = at<float>(p16 + 4);
        const float x38 = at<float>(p16 + 8);
        const float x39 = at<float>(p16 + 12);
        const float x40 = 1.0f - x2;
        const uint32_t p17 = fr;
        at<float>(p17) = fin(at<float>(n1)) * x2 + fin(at<float>(p16)) * x40;
        at<float>(p17 + 4) = fin(x34) * x2 + fin(x37) * x40;
        at<float>(p17 + 8) = fin(x35) * x2 + fin(x38) * x40;
        at<float>(p17 + 12) = fin(x36) * x2 + fin(x39) * x40;
        const uint32_t p18 = fr;
        const float x41 = fin(at<float>(p18));
        const float x42 = fin(at<float>(p18 + 4));
        const float x43 = fin(at<float>(p18 + 8));
        const float x44 = fin(at<float>(p18 + 12));
        const float x45 = frsqrt(1.0f, x41 * x41 + x42 * x42 + x43 * x43 + x44 * x44);
        const uint32_t p19 = fr;
        at<float>(p19) = x41 * x45;
        at<float>(p19 + 4) = x42 * x45;
        at<float>(p19 + 8) = x43 * x45;
        at<float>(p19 + 12) = x44 * x45;
        const uint32_t p20 = fr;
        const float x46 = fin(at<float>(n1 + 4)) * fin(at<float>(p20 + 4));
        if (fin(asfloat((uint32_t)(asint(fin(at<float>(n1)) * fin(at<float>(p20)) + x46 + fin(at<float>(n1 + 8)) * fin(at<float>(p20 + 8)) + fin(at<float>(n1 + 12)) * fin(at<float>(p20 + 12))) | 0))) >= 0.9993908f)
            break;
        q128 q2 = at<q128>(g::a_001e0f40);
        w1 = q2.lo;
        w2 = q2.hi;
    }
}

// calcAttainPosForDirExec (0x1445bb0)
uint32_t calcAttainPosForDirExec(int32_t n1, gptr<S9258> p1, int32_t n2, gptr<S9259> p2, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1445bd4u);
    const uint32_t p4 = at<int32_t>(p3 + 308);
    const float x1 = at<float>(n2 + 12);
    const float x2 = at<float>(p4 + 12);
    const float x3 = fin(at<float>(n2)) - fin(at<float>(p4));
    const float x4 = fin(at<float>(n2 + 8)) - fin(at<float>(p4 + 8));
    const float x5 = fin(asfloat((uint32_t)0));
    const float x6 = frsqrt(1.0f, 1.0f * (x3 * x3) + 1.0f * (x5 * x5) + 1.0f * (x4 * x4));
    const float x7 = fin(p1->f32_03e8) + (fin(p1->f32_03f0) + fin(p1->f32_03f4)) * 0.5f;
    const uint32_t p5 = at<int32_t>(p3 + 308);
    const float x8 = at<float>(p5 + 4);
    const float x9 = at<float>(p5 + 8);
    const float x10 = at<float>(p5 + 12);
    p2->f32_0000 = x3 * x6 * x7 + fin(at<float>(p5));
    p2->f32_0004 = x5 * x6 * x7 + fin(x8);
    p2->f32_0008 = x4 * x6 * x7 + fin(x9);
    p2->f32_000c = fin(x1) - fin(x2) + fin(x10);
    const float x11 = fin(p2->f32_0004) + fin(p1->f32_03e4);
    p2->f32_000c = 1.0f;
    p2->f32_0004 = x11;
    r_f0 = x11;
    return p3;
}

// calcMoveAngle (0x1445c90)
float calcMoveAngle(gptr<S1105> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x4);
    const float x6 = fin(x2);
    const float x7 = fin(x1);
    const float x8 = fin(getRatioFromInterp(x3, 0.03333333f));
    float x9{}, x10{};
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
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{};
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
    float x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    int32_t n1{};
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

// chkMoveAngle (0x14460a8)
int32_t chkMoveAngle(float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    if (fabs_(x4 + x3) <= 0.017453292f)
        return 1;
    float x5{};
    if (0.0f > x3 || 0.0f > x4)
    {
        if (x3 > 0.0f || x4 > 0.0f)
            return 0;
        x5 = fabs_(x1);
    }
    else
        x5 = fabs_(x1);
    if (fin(fabs_(x2)) <= fin(x5))
        return 1;
    return 0;
}

// chkLeftPointForLineXZ (0x14466d8)
int32_t chkLeftPointForLineXZ(gptr<S9270> p1, gptr<S9271> p2, gptr<S9272> p3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    q128 q1 = p2->q_0000;
    q128 q2 = p3->q_0000;
    at<q128>(fr) = p1->q_0000;
    at<q128>(fr + 16) = q1;
    at<q128>(fr + 32) = q2;
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 36) = 0;
    const float x1 = fin(at<float>(fr + 32));
    const float x2 = fin(at<float>(fr + 36));
    const float x3 = fin(at<float>(fr + 40));
    const float x4 = at<float>(fr + 44);
    const float x5 = frsqrt(1.0f, 1.0f * (x1 * x1) + 1.0f * (x2 * x2) + 1.0f * (x3 * x3));
    at<float>(fr + 32) = x1 * x5;
    at<float>(fr + 36) = x2 * x5;
    at<float>(fr + 40) = x3 * x5;
    at<float>(fr + 44) = x4;
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    const float x8 = at<float>(fr + 12);
    const float x9 = at<float>(fr + 20);
    const float x10 = at<float>(fr + 24);
    const float x11 = at<float>(fr + 28);
    at<float>(fr + 48) = fin(at<float>(fr)) - fin(at<float>(fr + 16));
    at<float>(fr + 52) = fin(x6) - fin(x9);
    at<float>(fr + 56) = fin(x7) - fin(x10);
    at<float>(fr + 60) = fin(x8) - fin(x11);
    const float x12 = fin(at<float>(fr + 48));
    const float x13 = fin(at<float>(fr + 52));
    const float x14 = fin(at<float>(fr + 56));
    const float x15 = at<float>(fr + 60);
    const float x16 = frsqrt(1.0f, 1.0f * (x12 * x12) + 1.0f * (x13 * x13) + 1.0f * (x14 * x14));
    at<float>(fr + 48) = x12 * x16;
    at<float>(fr + 52) = x13 * x16;
    at<float>(fr + 56) = x14 * x16;
    at<float>(fr + 60) = x15;
    const float x17 = fin(at<float>(fr + 40)) * fin(at<float>(fr + 48));
    int32_t n1{};
    if (0.0f <= fin(at<float>(fr + 32)) * fin(at<float>(fr + 56)) - x17)
    {
        n1 = 1;
        r_f0 = x17;
        return n1;
    }
    n1 = 0;
    r_f0 = x17;
    return n1;
}

// chkUpPointForLineYZ (0x14467a0)
int32_t chkUpPointForLineYZ(gptr<S9273> p1, gptr<S9274> p2, gptr<S9275> p3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    q128 q1 = p2->q_0000;
    q128 q2 = p3->q_0000;
    at<q128>(fr) = p1->q_0000;
    at<q128>(fr + 16) = q1;
    at<q128>(fr + 32) = q2;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 16) = 0;
    at<int32_t>(fr + 32) = 0;
    const float x1 = fin(at<float>(fr + 32));
    const float x2 = fin(at<float>(fr + 36));
    const float x3 = fin(at<float>(fr + 40));
    const float x4 = at<float>(fr + 44);
    const float x5 = frsqrt(1.0f, 1.0f * (x1 * x1) + 1.0f * (x2 * x2) + 1.0f * (x3 * x3));
    at<float>(fr + 32) = x1 * x5;
    at<float>(fr + 36) = x2 * x5;
    at<float>(fr + 40) = x3 * x5;
    at<float>(fr + 44) = x4;
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    const float x8 = at<float>(fr + 12);
    const float x9 = at<float>(fr + 20);
    const float x10 = at<float>(fr + 24);
    const float x11 = at<float>(fr + 28);
    at<float>(fr + 48) = fin(at<float>(fr)) - fin(at<float>(fr + 16));
    at<float>(fr + 52) = fin(x6) - fin(x9);
    at<float>(fr + 56) = fin(x7) - fin(x10);
    at<float>(fr + 60) = fin(x8) - fin(x11);
    const float x12 = fin(at<float>(fr + 48));
    const float x13 = fin(at<float>(fr + 52));
    const float x14 = fin(at<float>(fr + 56));
    const float x15 = at<float>(fr + 60);
    const float x16 = frsqrt(1.0f, 1.0f * (x12 * x12) + 1.0f * (x13 * x13) + 1.0f * (x14 * x14));
    at<float>(fr + 48) = x12 * x16;
    at<float>(fr + 52) = x13 * x16;
    at<float>(fr + 56) = x14 * x16;
    at<float>(fr + 60) = x15;
    const float x17 = fin(at<float>(fr + 40)) * fin(at<float>(fr + 52));
    int32_t n1{};
    if (0.0f <= fin(at<float>(fr + 36)) * fin(at<float>(fr + 56)) - x17)
    {
        n1 = 1;
        r_f0 = x17;
        return n1;
    }
    n1 = 0;
    r_f0 = x17;
    return n1;
}

// getBankAndPitchFromDir (0x1446a58)
int32_t getBankAndPitchFromDir(gptr<S9281> p1, gptr<S9282> p2, gptr<S9283> p3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    at<q128>(fr) = p1->q_0000;
    at<int32_t>(fr + 8) = 0;
    const float x1 = fin(at<float>(fr));
    const float x2 = fin(at<float>(fr + 4));
    const float x3 = fin(at<float>(fr + 8));
    const float x4 = at<float>(fr + 12);
    const float x5 = frsqrt(1.0f, 1.0f * (x1 * x1) + 1.0f * (x2 * x2) + 1.0f * (x3 * x3));
    at<float>(fr) = x1 * x5;
    at<float>(fr + 4) = x2 * x5;
    at<float>(fr + 8) = x3 * x5;
    at<float>(fr + 12) = x4;
    uint32_t nd{};
    float x6{};
    slot::iosGetATan2fExact(at<float>(fr), at<float>(fr + 4), fr, x6, nd, 0x1446ab4u);
    p2->f32_0000 = -x6;
    const float x7 = 0.0f + 1.0f;
    const float x8 = fin(p1->f32_0004) * fin(at<float>(fr + 4));
    float x9{};
    const int32_t n1 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(0.0f + fin(p1->f32_0000) * fin(at<float>(fr)) + x7 * x8 + x7 * (fin(p1->f32_0008) * fin(at<float>(fr + 8)))) | 0)), fr, x9, nd, 0x1446ae8u);
    p3->f32_0000 = x9;
    float x10 = p1->f32_0008;
    if (fin(x10) >= 0.0f)
    {
        r_f0 = x10;
        return n1;
    }
    x10 = -x9;
    p3->f32_0000 = x10;
    r_f0 = x10;
    return n1;
}

// createSlowLegCtrlWork (0x14471c8)
void createSlowLegCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S9291> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    gamecore_sub_01449848(n1, p1);
    const uint32_t n3 = at<int32_t>(p4 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n4));
    int32_t n5{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n5 = at<int32_t>(p5 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n5 = 0;
    uint32_t nd{};
    float xd{};
    slot::analyzeMotionProperty(n1, n5, (uint32_t)p1 + 68, (uint32_t)p1 + 72, 0, 1.0f, 0.0f, fr, xd, nd, 0x14472c4u);
    const uint32_t n6 = at<int32_t>(p4 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n7));
    int32_t n8{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n8 = 0;
    float x1{};
    if (n8 == 0)
    {
        p1->i32_0050 = 0;
        p1->i32_0054 = 0;
        x1 = at<float>(p4);
    }
    else
    {
        const uint32_t n9 = at<int32_t>(p4 + 16);
        const int32_t n10 = n9 & 0x3ffffu;
        const uint32_t p7 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n10));
        int32_t n11{};
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            n11 = at<int32_t>(p7 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n11 = 0;
        slot::analyzeMotionProperty(n1, n11, (uint32_t)p1 + 80, (uint32_t)p1 + 84, 0, 1.0f, 0.0f, fr, xd, nd, 0x14473a4u);
        x1 = at<float>(p4);
    }
    p1->f32_004c = fin(x1) * 0.017453292f;
    const float x2 = at<float>(p4 + 24);
    p1->f32_0038 = 1.0f;
    p1->f32_0058 = x2;
    p1->f32_005c = at<float>(p4 + 28);
    p1->f32_0060 = at<float>(p4 + 32);
    const uint32_t n12 = at<int32_t>(p4 + 4);
    const int32_t n13 = n12 & 0x3ffffu;
    const uint32_t p8 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n13));
    int32_t n14{};
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n14 = at<int32_t>(p8 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n14 = 0;
    slot::analyzeMotionProperty(n1, n14, 0, 0, (uint32_t)p1 + 136, 1.0f, 0.0f, fr, xd, nd, 0x1447478u);
    p1->f32_0088 = fabs_(p1->f32_0088);
    const uint32_t n15 = at<int32_t>(p4 + 36);
    const int32_t n16 = n15 & 0x3ffffu;
    const uint32_t p9 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n16));
    int32_t n17{};
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n17 = at<int32_t>(p9 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n17 = 0;
    _setStopCtrlModeBaseMoveWork(p1, n17);
    const uint32_t n18 = at<int32_t>(p4 + 44);
    const int32_t n19 = n18 & 0x3ffffu;
    const uint32_t p10 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 44 - n19));
    int32_t n20{};
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n20 = at<int32_t>(p10 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n20 = 0;
    p1->i32_0064 = n20;
    const uint32_t n21 = at<int32_t>(p4 + 40);
    const int32_t n22 = n21 & 0x3ffffu;
    const uint32_t p11 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 40 - n22));
    int32_t n23{};
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n23 = at<int32_t>(p11 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n23 = 0;
    p1->i32_006c = n23;
    const uint32_t n24 = at<int32_t>(p4 + 52);
    const int32_t n25 = n24 & 0x3ffffu;
    const uint32_t p12 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 52 - n25));
    int32_t n26{};
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n26 = at<int32_t>(p12 + 16) + (n24 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n26 = 0;
    p1->i32_0070 = n26;
    const uint32_t n27 = at<int32_t>(p4 + 12);
    const int32_t n28 = n27 & 0x3ffffu;
    const uint32_t p13 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 12 - n28));
    int32_t n29{};
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n29 = at<int32_t>(p13 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n29 = 0;
    if (n29 == 0)
    {
        p1->i32_007c = 0;
        p1->p_0080 = 0;
        p1->i32_0084 = 0;
    }
    else
    {
        p1->i32_007c = 1;
        const uint32_t n30 = at<int32_t>(p4 + 12);
        const int32_t n31 = n30 & 0x3ffffu;
        const uint32_t p14 = n31 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 12 - n31));
        int32_t n32{};
        if (p14 != 0 && p14 != g::i32_001e0ed4)
            n32 = at<int32_t>(p14 + 16) + (n30 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
        else
            n32 = 0;
        slot::analyzeMotionProperty(n1, n32, (uint32_t)p1 + 128, 0, (uint32_t)p1 + 132, 1.0f, 0.0f, fr, xd, nd, 0x1447714u);
        p1->f32_0080 = fabs_(p1->f32_0080);
        p1->f32_0084 = fabs_(p1->f32_0084);
    }
    const uint32_t n33 = at<int32_t>(p4 + 20);
    const int32_t n34 = n33 & 0x3ffffu;
    const uint32_t p15 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n34));
    int32_t n35{};
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n35 = at<int32_t>(p15 + 16) + (n33 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n35 = 0;
    if (n35 == 0)
    {
        p1->i32_008c = 0;
        p1->i32_0090 = 0;
    }
    else
    {
        const uint32_t n36 = at<int32_t>(p4 + 20);
        const int32_t n37 = n36 & 0x3ffffu;
        const uint32_t p16 = n37 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n37));
        int32_t n38{};
        if (p16 != 0 && p16 != g::i32_001e0ed4)
            n38 = at<int32_t>(p16 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
        else
            n38 = 0;
        slot::analyzeMotionProperty(n1, n38, (uint32_t)p1 + 140, 0, (uint32_t)p1 + 144, 1.0f, 0.0f, fr, xd, nd, 0x1447820u);
        p1->f32_0090 = fabs_(p1->f32_0090);
    }
    const uint32_t n39 = at<int32_t>(p4 + 48);
    const int32_t n40 = n39 & 0x3ffffu;
    const uint32_t p17 = n40 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 48 - n40));
    int32_t n41{};
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n41 = at<int32_t>(p17 + 16) + (n39 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n41 = 0;
    float x3{};
    if (n41 == 0)
    {
        p1->i32_0068 = 0;
        x3 = at<float>(p4 + 60);
    }
    else
    {
        const uint32_t n42 = at<int32_t>(p4 + 48);
        const int32_t n43 = n42 & 0x3ffffu;
        const uint32_t p18 = n43 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 48 - n43));
        int32_t n44{};
        if (p18 != 0 && p18 != g::i32_001e0ed4)
            n44 = at<int32_t>(p18 + 16) + (n42 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
        else
            n44 = 0;
        slot::analyzeMotionProperty(n1, n44, (uint32_t)p1 + 104, 0, 0, 1.0f, 0.0f, fr, xd, nd, 0x144791cu);
        x3 = at<float>(p4 + 60);
    }
    p1->f32_00a0 = x3;
    const uint32_t n45 = at<int32_t>(p4 + 56);
    const int32_t n46 = n45 & 0x3ffffu;
    const uint32_t p19 = n46 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 56 - n46));
    int32_t n47{};
    if (p19 != 0 && p19 != g::i32_001e0ed4)
    {
        n47 = at<int32_t>(p19 + 16) + (n45 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
        p1->i32_00a4 = n47;
        return;
    }
    n47 = 0;
    p1->i32_00a4 = n47;
}

// gamecore_sub_01449168 (0x1449168)
void gamecore_sub_01449168(gptr<S9296> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S10127> p2{};
    float x1{}, x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{};
    uint32_t nd{};
    gptr<S10125> p3{};
    gptr<S10126> p4{}, p5{};
    int32_t n1{};
    p2 = p1->p_00cc;
    x1 = p1->p_0014->f32_0570;
    x2 = fin(x1);
    slot::analyzeMotionProperty(p1->p_0008, p1->p_001c->i32_0000, 0, 0, fr, 1.0f, 0.0f, fr, xd, nd, 0x14491c4u);
    if (((uint32_t)at<int32_t>((uint32_t)p1->p_001c->i32_0000 + 104) >> 4 & 1) != 0)
    {
        p3 = p1->p_0014;
        if (p3->i8_0360 != 0)
            x3 = p1->f32_0160;
        else
        {
            x4 = at<float>(fr);
            if (p3->i8_0363 == 0)
                x3 = p1->f32_0160;
            else
            {
                x3 = p1->f32_0160;
                x5 = fin(x3);
                if (fin(x4) != 0.0f)
                {
                    x6 = p2->f32_0078;
                    x7 = fin(x6);
                    if (x7 == x5)
                    {
                        p2->f32_0078 = x3;
                        goto L_1449258;
                    }
                    if (fabs_(x7 - x5) > 0.02f)
                    {
                        p2->f32_0078 = x3;
                        goto L_1449258;
                    }
                    p1->f32_0160 = x6;
                    x3 = x6;
                }
            }
        }
    }
    else
    {
        p1->f32_0160 = 1.0f;
        x3 = 1.0f;
    }
    p2->f32_0078 = x3;
L_1449258:;
    x8 = p1->f32_0160;
    x9 = fin(x8);
    if (x9 != x2)
    {
        x10 = fin(g::f32_014657e0);
        x11 = fin(p2->f32_005c) * x10;
        if (x2 >= x9)
        {
            if (x9 >= x2)
            {
                x12 = p2->f32_0038;
                goto L_1449348;
            }
            if (x9 - x2 >= -x11)
            {
                x12 = p2->f32_0038;
                goto L_1449348;
            }
            x8 = x2 - x11;
        }
        else
        {
            if ((uint32_t)p1->p_0014->i32_0750 != p2->i32_006c)
                x13 = x9 - x2;
            else if (!(0.052359875f < fin(fabs_(p1->f32_0148))))
                x13 = x9 - x2;
            else
            {
                x14 = fin(p1->f32_0144);
                if (0.01f >= x14)
                    x13 = x9 - x2;
                else
                {
                    x15 = fdiv(fabs_(x9 - x2), x14) * x10;
                    if (x15 < x11)
                        x11 = x15;
                    x13 = x9 - x2;
                }
            }
            if (x11 >= x13)
            {
                x12 = p2->f32_0038;
                goto L_1449348;
            }
            x8 = x2 + x11;
        }
        p1->f32_0160 = x8;
    }
    x12 = p2->f32_0038;
L_1449348:;
    x16 = fin(x8);
    if (fin(x12) < x16)
        p1->f32_0160 = x12;
    else
    {
        x12 = p2->f32_0058;
        if (x16 >= fin(x12))
        {
            x17 = x16 - x2;
            goto L_1449370;
        }
        p1->f32_0160 = x12;
    }
    x17 = fin(x12) - x2;
L_1449370:;
    slot::getValueInterp(p2->f32_0074, x17, p2->f32_0060, g::f32_014657e0, fr, x18, nd, 0x1449384u);
    x19 = fin(x18) + x2;
    p1->f32_0160 = x19;
    x20 = p2->f32_0038;
    if (fin(x20) < x19)
        p1->f32_0160 = x20;
    else
    {
        x21 = p2->f32_0058;
        if (x19 >= fin(x21))
        {
            x22 = p1->f32_0160;
            goto L_14493b4;
        }
        p1->f32_0160 = x21;
    }
    x22 = p1->f32_0160;
L_14493b4:;
    x23 = fin(x22) - x2;
    if (x23 >= 0.0f)
        p2->f32_0074 = x23;
    else
    {
        if (p2->i32_0098 != 0)
            p4 = p1->p_001c;
        else
        {
            if (p1->p_0014->i8_0363 == 0)
            {
                p2->f32_0074 = x23;
                goto L_14494f8;
            }
            p4 = p1->p_001c;
        }
        x24 = p4->f32_000c;
        x25 = at<float>(fr);
        if (fin(x24) == 0.0f)
        {
            p1->f32_0160 = x1;
            x22 = x1;
        }
        else if (fin(x25) != 0.0f)
        {
            slot::analyzeMotionProperty2(p1->p_0008, p4->i32_0000, 0, 0, fr + 4, 1.0f, 0.0f, x24, fr, xd, nd, 0x1449428u);
            p5 = p1->p_001c;
            n1 = p1->p_0008;
            at<float>(fr + 4) = fin(at<float>(fr + 4)) * x2;
            slot::analyzeMotionProperty2(n1, p5->i32_0000, 0, 0, fr + 8, 1.0f, 0.0f, p5->f32_0008, fr, xd, nd, 0x144945cu);
            x26 = p1->f32_0160;
            x27 = fin(at<float>(fr + 4));
            x28 = fin(at<float>(fr + 8));
            x29 = x28 * fin(x26);
            if (0.0f >= x27 || x29 >= x27)
            {
                if (x27 >= 0.0f)
                {
                    x22 = p2->f32_0038;
                    x1 = x26;
                    goto L_14494d0;
                }
                if (x27 >= x29)
                {
                    x22 = p2->f32_0038;
                    x1 = x26;
                    goto L_14494d0;
                }
            }
            if (x28 == 0.0f)
                p1->f32_0160 = x1;
            else
            {
                x1 = fabs_(fdiv(x27, x28));
                p1->f32_0160 = x1;
            }
            x22 = p2->f32_0038;
L_14494d0:;
            x30 = fin(x1);
            if (fin(x22) >= x30)
            {
                x31 = x30 - x2;
                goto L_14494f4;
            }
            p1->f32_0160 = x22;
        }
        x31 = fin(x22) - x2;
L_14494f4:;
        p2->f32_0074 = x31;
    }
L_14494f8:;
    p2->i32_0098 = p1->p_0014->i8_0363;
    SCRSetRootScaleRatio(p1->p_0008, p1->f32_0160);
    SCRSetCharaRootTurnScaleRatio(p1->p_0008, p1->f32_0160);
}

// gamecore_sub_01449540 (0x1449540)
void gamecore_sub_01449540(gptr<S9297> p1, uint32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gptr<S10129> p2{};
    uint32_t nd{};
    float xd{}, x1{}, x2{};
    p2 = p1->p_00cc;
    if (n1 < 7u)
    {
        switch (n1)
        {
        case 0:
        {
            if ((uint32_t)p1->p_0014->i32_0750 != p2->i32_0020)
                return;
            slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1449594u, 0x144959cu>()) + 4), fr, xd, nd, 0x14495a8u);
            if (p2->i32_0030 == 0)
                goto L_14497f0;
            slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14495b0u, 0x14495b8u>()) + 4), sp, xd, nd, 0x0u);
            return;
        }
        case 1:
        {
            if (0.0f <= fin(p1->f32_0158))
            {
                slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14496b8u, 0x14496ecu>()) + 4), sp, xd, nd, 0x0u);
                return;
            }
            slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14496bcu, 0x14496c4u>()) + 4), sp, xd, nd, 0x0u);
            return;
        }
        case 2:
        {
            x1 = p1->f32_0158;
            slot::adjustAnglePI(fin(p1->f32_01dc) - fin(x1), x2, nd, 0x14495f4u);
            if (p2->i32_009c != 0 && 1.5707963f < fin(fabs_(p1->f32_0158)) && 3.1415925f <= fabs_(fin(x2) - fin(-x1)))
                x1 = p1->f32_01dc;
            if (0.0f <= fin(x1))
            {
                slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x144964cu, 0x1449684u>()) + 4), fr + 48, xd, nd, 0x0u);
                return;
            }
            slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1449650u, 0x1449658u>()) + 4), fr + 48, xd, nd, 0x0u);
            return;
        }
        case 3:
        {
            slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1449710u, 0x1449718u>()) + 4), sp, xd, nd, 0x0u);
            return;
        }
        case 4:
        {
            slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1449740u, 0x1449748u>()) + 4), sp, xd, nd, 0x0u);
            return;
        }
        case 5:
        {
            slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1449770u, 0x1449778u>()) + 4), sp, xd, nd, 0x0u);
            return;
        }
        case 6:
        {
            if (!(0.0f <= fin(p1->f32_0130)))
            {
                slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14497b0u, 0x14497e4u>()) + 4), fr, xd, nd, 0x14497f0u);
                goto L_14497f0;
            }
            slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14497b4u, 0x14497bcu>()) + 4), sp, xd, nd, 0x0u);
            return;
        }
        default: __builtin_unreachable();
        }
    }
L_14497f0:;
}

// gamecore_sub_01449848 (0x1449848)
void gamecore_sub_01449848(int32_t n1, gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    p1->i32_0030 = 0;
    p1->f32_0040 = 1.0f;
    p1->i32_009c = 0;
    p1->i32_0034 = 0;
    p1->i32_0074 = 0;
    p1->i32_0078 = 0;
    p1->i32_003c = 0;
    gamecore_sub_014498B8(p1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1449898u);
    p1->i32_0098 = at<int8_t>(p2 + 867);
}

// gamecore_sub_014499A0 (0x14499a0)
float gamecore_sub_014499A0(gptr<S9293> p1, float x1, uint32_t sp)
{
    const float x2 = p1->f32_00a4;
    const float x3 = p1->f32_00a8;
    const float x4 = p1->p_001c->p_0000->f32_0078;
    return calcAngleTime(x1, x3, x2, x4, sp);
}

// gamecore_sub_014499C8 (0x14499c8)
void gamecore_sub_014499C8(gptr<S9293> p1, gptr<S9306> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    gptr<S9257> p3{};
    gptr<S10122> p4{};
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{};
    p3 = p1->p_001c;
    p4 = p1->p_00cc;
    slot::PredictMotionGeometryPotentialWithScaleElem(fr + 16, fr, p1->p_0008, p3->p_0000, p3->f32_000c, -1.0f, fr, xd, nd, 0x1449a14u);
    x2 = fin(at<float>(fr));
    if (0.0f > x2 || !(0.0f <= fin(p2->f32_0000)))
    {
        if (x2 > 0.0f)
            x3 = p4->f32_0058;
        else
        {
            if (fin(p2->f32_0000) <= 0.0f)
            {
                x4 = p1->f32_0154;
                goto L_1449a58;
            }
            x3 = p4->f32_0058;
        }
        p1->f32_0160 = x3;
        return;
    }
    x4 = p1->f32_0154;
L_1449a58:;
    p1->f32_0160 = fdiv(fin(x4), fin(x1));
}

// createWormCtrlWork (0x1449a90)
void createWormCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S9308> p2, gptr<S9048> p3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    uint32_t nd{};
    float xd{};
    const uint32_t p6 = slot::GetCharacterClass(n1, xd, nd, 0x1449b04u);
    at<int8_t>(p6 + 2597) = 2;
    const uint32_t p7 = slot::GetCharacterClass(n1, xd, nd, 0x1449b14u);
    at<int8_t>(p7 + 2848) = 1;
    setAttainRadPathWork(p3, 3.1415925f);
    p1->f32_0058 = at<float>(p5 + 8);
    p1->f32_005c = at<float>(p5 + 12);
    p1->f32_0060 = at<float>(p5 + 16);
    p1->f32_0064 = at<float>(p5 + 20);
    p1->f32_0068 = at<float>(p5 + 24);
    const int32_t n3 = at<int32_t>(p5) & 0x3ffffu;
    const uint32_t p8 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n3));
    int32_t n4{};
    if (p8 == 0)
        n4 = 0;
    else if (p8 == g::i32_001e0ed4)
        n4 = 0;
    else
        n4 = at<int32_t>(p8 + 16) + ((uint32_t)at<int32_t>(p5) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    _setStopCtrlModeBaseMoveWork(p1, n4);
    p1->i32_006c = 0;
    p1->f32_0070 = 1.5707963f;
    p1->f32_0054 = at<float>(p5 + 4);
    const float x1 = at<float>(p5 + 28);
    p1->i32_00ec = 0;
    p1->f32_007c = x1;
    p1->i32_00f0 = 0;
    const uint32_t n5 = at<int32_t>(p5 + 32);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p9 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 32 - n6));
    int32_t n7{};
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n7 = at<int32_t>(p9 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n7 = 0;
    p1->p_0080 = n7;
    const uint32_t n8 = at<int32_t>(p5 + 36);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p10 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 36 - n9));
    int32_t n10{};
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n10 = at<int32_t>(p10 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n10 = 0;
    const int32_t n11 = p1->i32_00bc;
    p1->i32_0084 = n10;
    p1->i32_00b8 = 0;
    p1->i32_00d4 = 0;
    p1->i32_00e8 = 0;
    if (n11 != 4)
    {
        const uint32_t p11 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1449ce0u);
        p1->f32_00cc = at<float>(at<int32_t>(p11 + 308) + 4);
    }
    p1->i32_00c8 = 0;
    p1->i32_00bc = 0;
    p1->p_00c0 = 0;
    p1->i32_00c4 = 0;
    gamecore_sub_0144CDF8(p1);
}

// setAttainSpeedWormCtrlWork (0x144cc60)
int32_t setAttainSpeedWormCtrlWork(gptr<S9324> p1, float x1, float &r_f0)
{
    const float x2 = fin(x1);
    if (0.0f > x2)
    {
        r_f0 = 0.0f;
        return 0;
    }
    const float x3 = p1->f32_0058;
    if (x2 > fin(x3))
    {
        r_f0 = x3;
        return 0;
    }
    p1->f32_00b0 = x1;
    r_f0 = x3;
    return 1;
}

// setOffsetParamWormCtrlWork (0x144cca0)
int32_t setOffsetParamWormCtrlWork(int32_t n1, gptr<S9326> p1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3 = p1->i32_00bc;
    if (n3 != 4)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144ccdcu);
        p1->f32_00cc = at<float>(at<int32_t>(p2 + 308) + 4);
        n3 = p2;
    }
    p1->f32_00c4 = x2;
    p1->i32_00bc = n2;
    p1->f32_00c0 = x1;
    p1->i32_00c8 = 0;
    return n3;
}

// gamecore_sub_0144CDF8 (0x144cdf8)
void gamecore_sub_0144CDF8(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    resetVelocityWormCtrlWork(p1);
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

// gamecore_sub_0144CED8 (0x144ced8)
void gamecore_sub_0144CED8(gptr<S9309> p1, gptr<S9342> p2, uint32_t sp)
{
    const gptr<S10133> p3 = p1->p_00cc;
    const int32_t n1 = p3->i32_00bc;
    if ((uint32_t)(n1 - 2) >= 2u)
    {
        float x1{};
        if (n1 != 1)
        {
            if ((uint32_t)(n1 - 4) >= 2u)
                return;
            x1 = p3->f32_00c0;
        }
        else
            x1 = fin(p2->f32_0004) + fin(p3->f32_00c0);
        p2->f32_0004 = x1;
        return;
    }
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_0144CF48(p1, p2, sp, xd, nd, 0x0u);
}

// createAngryWork (0x144d020)
void createAngryWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d034u);
    const int32_t n4 = at<int32_t>(n2) & 0x3ffffu;
    const uint32_t p1 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5{};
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
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{}, x1{}, x2{}, x3{};
    int32_t n2{}, n3{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d1c4u);
    const float x2 = at<float>(p1 + 16632);
    int32_t n2{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d1fcu);
    const float x2 = at<float>(p1 + 16632);
    int32_t n2{};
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
    gptr<S10139> p2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{};
    uint32_t p3{}, nd{}, p4{}, p5{}, n6{}, p6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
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

// updateAttackWork2 (0x144dd40)
void updateAttackWork2(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(p1, fr, xd, nd, 0x144dd74u);
    const float x1 = fin(at<float>(p2 + 16596));
    int32_t n2{};
    if (0.0f >= x1)
        n2 = at<int32_t>(p2 + 16540);
    else
    {
        float x2 = x1 - fin(g::f32_014657e0);
        at<float>(p2 + 16596) = x2;
        if (x2 <= 0.0f)
            x2 = 0.0f;
        at<float>(p2 + 16576 + 20) = x2;
        n2 = at<int32_t>(p2 + 16540);
    }
    if (n2 != 0)
    {
        const int32_t n3 = at<int32_t>(n2) & 0x3ffffu;
        const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n3));
        int32_t n4{};
        if (p3 == 0)
            n4 = 0;
        else if (p3 == g::i32_001e0ed4)
            n4 = 0;
        else
            n4 = at<int32_t>(p3 + 16) + ((uint32_t)at<int32_t>(n2) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        if (n4 != 0)
        {
            if (at<int32_t>(p2 + 16576) == 0)
                return;
            tick(8);
            const int32_t n5 = equipmentInvisibilityCloak();
            if (n5 == 0)
            {
                uint32_t p4 = at<int32_t>(p2 + 16576);
                int32_t n6 = 0;
                for (;;)
                {
                    tick(32);
                    const uint32_t n7 = at<int32_t>(p4 + 36);
                    const int32_t n8 = n7 & 0x3ffffu;
                    const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n8));
                    const int32_t n9 = g::i32_001e0ed4;
                    int32_t n10{};
                    if (p5 != 0 && p5 != n9)
                        n10 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
                    else
                        n10 = 0;
                    if (n10 == 0)
                        break;
                    const uint32_t n11 = at<int32_t>(p4 + 60);
                    const int32_t n12 = n11 & 0x3ffffu;
                    const uint32_t p6 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 60 - n12));
                    const int32_t n13 = g::i32_001e0ed4;
                    int32_t n14{};
                    if (p6 != 0 && p6 != n13)
                        n14 = at<int32_t>(p6 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                    else
                        n14 = 0;
                    tick(8);
                    SetCharacterObjMotionShiftCallBackEntry(p1, n6, n14, 0, g::a_0144e878, p4);
                    p4 += 84;
                    n6 += 1;
                }
                if (!(0.0f < fin(at<float>(p2 + 16576 + 20))))
                {
                    gamecore_sub_0144DFA0(p1, n1, fr + 80);
                    return;
                }
            }
        }
    }
}

// gamecore_sub_0144DFA0 (0x144dfa0)
void gamecore_sub_0144DFA0(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144dfd8u);
    const uint32_t p3 = slot::getSCRDataCtrlWork(p1, fr, xd, nd, 0x144dfe4u);
    uint32_t p4 = at<int32_t>(p3 + 16576);
    for (;;)
    {
        tick(32);
        const uint32_t n2 = at<int32_t>(p4 + 36);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n3));
        const int32_t n4 = g::i32_001e0ed4;
        int32_t n5{};
        if (p5 != 0 && p5 != n4)
            n5 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n5 = 0;
        if (n5 == 0)
            return;
        const uint32_t n6 = at<int32_t>(p4 + 36);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n7));
        const int32_t n8 = g::i32_001e0ed4;
        int32_t n9{};
        if (p6 != 0 && p6 != n8)
            n9 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n9 = 0;
        if (n9 != 0)
        {
            float x5{}, x4{}, x1{}, x3{}, x2{};
            const int32_t n10 = slot::execCondition(p1, p4 + 28, x1, x2, x3, x4, x5, fr, xd, nd, 0x144e04cu);
            if (n10 != 0)
            {
                tick(8);
                const int32_t n11 = gamecore_sub_0144E2B0(p1, p4 + 12);
                if (n11 != 0)
                {
                    tick(8);
                    const int32_t n12 = gamecore_sub_0144EA30(p1, p4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    tick(8);
                    const int32_t n13 = CheckPositionInsideOfJudgeVolumeObject(fr, p1, n12, at<int32_t>(p2 + 308), 0, 0, 0, 0, fr);
                    if (n13 != 0)
                    {
                        tick(8);
                        const int32_t n14 = gamecore_sub_0144E8B0(p1, p4, fr);
                        if (n14 == 0)
                        {
                            p4 += 84;
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        p4 += 84;
    }
    const uint32_t n15 = at<int32_t>(p4 + 52);
    const int32_t n16 = n15 & 0x3ffffu;
    const uint32_t p7 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 52 - n16));
    const int32_t n17 = g::i32_001e0ed4;
    uint32_t p8{};
    if (p7 != 0 && p7 != n17)
        p8 = at<int32_t>(p7 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    const uint32_t n18 = at<int32_t>(p4 + 56);
    const int32_t n19 = n18 & 0x3ffffu;
    const uint32_t p9 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 56 - n19));
    const int32_t n20 = g::i32_001e0ed4;
    uint32_t p10{};
    if (p9 != 0 && p9 != n20)
        p10 = at<int32_t>(p9 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        p10 = 0;
    if (p8 != 0)
        slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p8 + 4), fr, xd, nd, 0x144e150u);
    if (p10 != 0)
        slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p10 + 4), fr, xd, nd, 0x144e164u);
    const uint32_t n21 = at<int32_t>(p4 + 64);
    const int32_t n22 = n21 & 0x3ffffu;
    const uint32_t p11 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 64 - n22));
    const int32_t n23 = g::i32_001e0ed4;
    int32_t n24{};
    if (p11 != 0 && p11 != n23)
        n24 = at<int32_t>(p11 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n24 = 0;
    if (n24 == 0)
        return;
    const uint32_t n25 = at<int32_t>(p4 + 64);
    const int32_t n26 = n25 & 0x3ffffu;
    const uint32_t p12 = n26 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 64 - n26));
    const int32_t n27 = g::i32_001e0ed4;
    uint32_t p13{};
    if (p12 != 0 && p12 != n27)
        p13 = at<int32_t>(p12 + 16) + (n25 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        p13 = 0;
    tick(8);
    SCRSetCharacterObjPinAttackIKTargetInfo(p1, at<int32_t>(p13 + 8), at<int32_t>(p2 + 308), p4 + 68, 0);
}

// gamecore_sub_0144E2B0 (0x144e2b0)
int32_t gamecore_sub_0144E2B0(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x144e2c4u);
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 1;
    const int32_t n7 = n3 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
    int32_t n8{};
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
            int32_t n13{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e424u);
    at<int32_t>(p1 + 16596) = 0;
    at<int32_t>(p1 + 16576) = 0;
    resetAttackWork(n1, sp);
}

// resetAttackWork (0x144e448)
void resetAttackWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e4f4u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e500u);
    const uint32_t p2 = at<int32_t>(p1 + 16544);
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n5 = at<int32_t>(p4 + 16);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n6));
    int32_t n7{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e5f4u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e600u);
    const uint32_t p2 = at<int32_t>(p1 + 16540);
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n5 = at<int32_t>(p4 + 16);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n6));
    int32_t n7{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e748u);
    const uint32_t p2 = at<int32_t>(p1 + 16580);
    int32_t n2{};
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
        int32_t n5{};
        if (fin(at<float>(p2 + 8)) >= 1e+02f)
            n5 = 1;
        else
        {
            float x1{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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

// gamecore_sub_0144E928 (0x144e928)
void gamecore_sub_0144E928(int32_t n1, gptr<S9345> p1, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n2 = p1->i32_0028;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 40 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    if (n4 != 0)
    {
        const uint32_t n5 = p1->i32_002c;
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n6));
        int32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        if (n7 != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n8 = slot::execCondition(n1, (uint32_t)p1 + 44, x1, x2, x3, x4, x5, fr, xd, nd, 0x144ea14u);
            if (n8 != 0)
                return;
        }
    }
}

// gamecore_sub_0144EA30 (0x144ea30)
int32_t gamecore_sub_0144EA30(int32_t n1, gptr<S9346> p1, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n2 = p1->i32_0028;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 40 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    int32_t n9{};
    if (n4 != 0)
    {
        const uint32_t n5 = p1->i32_002c;
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n6));
        int32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        if (n7 != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n8 = slot::execCondition(n1, (uint32_t)p1 + 44, x1, x2, x3, x4, x5, fr, xd, nd, 0x144eb24u);
            if (n8 != 0)
            {
                n9 = 1;
                return n9 != 0 ? (uint32_t)p1 + 40 : (uint32_t)p1 + 36;
            }
        }
    }
    n9 = 0;
    return n9 != 0 ? (uint32_t)p1 + 40 : (uint32_t)p1 + 36;
}

// SCRFuncSetNextRouteMaxAngle (0x144f8d0)
int32_t SCRFuncSetNextRouteMaxAngle(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f8e4u);
    float x2{};
    const int32_t n3 = setRouteMinAngle(n2, (1.8e+02f - fin(x1)) * 0.017453292f, x2);
    r_f0 = x2;
    return n3;
}

// SCRFuncLineCut (0x144f918)
int32_t SCRFuncLineCut(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f92cu);
    return setEventLineAttr(n3, n2, 4);
}

// SCRFuncLineConnect (0x144f948)
int32_t SCRFuncLineConnect(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f95cu);
    return unsetEventLineAttr(n3, n2, 4);
}

// SCRFuncLineSetRoute (0x144f978)
int32_t SCRFuncLineSetRoute(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f98cu);
    return setEventLineAttr(n3, n2, 2);
}

// SCRFuncLineUnsetRoute (0x144f9a8)
int32_t SCRFuncLineUnsetRoute(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f9bcu);
    return unsetEventLineAttr(n3, n2, 2);
}

// SCRFuncLineSetForcePrio (0x144f9d8)
int32_t SCRFuncLineSetForcePrio(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f9ecu);
    return setEventLinePrio(n3, n2, 129);
}

// SCRFuncLineAllReset (0x144fa08)
int32_t SCRFuncLineAllReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fa18u);
    return allResetLineAttr(n2);
}

// SCRFuncSetDPGroupID (0x144fa28)
int32_t SCRFuncSetDPGroupID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fa48u);
    tick(8);
    const int32_t n4 = getDPGroupID(n1, n2, fr, xd);
    if (n4 == -1)
        return n4;
    tick(8);
    setUserPathGroupID(n3, n4, -1);
    return 0;
}

// SCRFuncSetAttainPlayer (0x144fa90)
uint64_t SCRFuncSetAttainPlayer(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144faa4u);
    if (fin(x1) != 0.0f)
    {
        at<float>(fr) = 0.0f;
        at<float>(fr + 4) = 0.0f;
        at<float>(fr + 8) = 0.0f;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 4) = x1;
        const uint64_t w1 = setAttainmentObjAndOffset(p1, at<int32_t>(p1 + 16504), fr, fr);
        return w1;
    }
    const int32_t n2 = setAttainmentObj(p1, at<int32_t>(p1 + 16504), fr);
    return sx64(n2);
}

// SCRFuncSetAttainNowPlayerPos (0x144faf0)
int32_t SCRFuncSetAttainNowPlayerPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fc3cu);
    at<q128>(fr) = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<float>(fr + 4) = x1;
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainPlayerGroundPos (0x144fc70)
int32_t SCRFuncSetAttainPlayerGroundPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fc88u);
    at<q128>(fr + 96) = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<float>(fr + 100) = fin(at<float>(fr + 100)) - fin(x1);
    const int32_t n2 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    at<int32_t>(fr) = 0;
    const int32_t n3 = slot::ClipCollisionDirectCallBack(fr + 16, n2, fr + 96, g::a_01465880, 0, 0, 0, g::a_013b53d0, fr, xd, nd, 0x144fcdcu);
    int32_t n4{};
    if (n3 == 0)
    {
        tick(8);
        n4 = setAttainmentPos(p1, at<int32_t>(at<int32_t>(p1 + 16508) + 308));
        return n4;
    }
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + 1.5f;
    tick(8);
    n4 = setAttainmentPos(p1, fr + 80);
    return n4;
}

// SCRFuncSetAttainMyselfFrontPos (0x144fd28)
int32_t SCRFuncSetAttainMyselfFrontPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fd48u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144fd54u);
    const uint32_t p2 = at<int32_t>(p1 + 316);
    const float x3 = fin(at<float>(p2));
    const float x4 = fin(at<float>(p2 + 4));
    const float x5 = fin(at<float>(p2 + 8));
    const float x6 = fin(at<float>(p2 + 12));
    const float x7 = 1.0f + 1.0f;
    at<float>(fr) = (x5 * x3 - x6 * x4) * x7;
    at<float>(fr + 4) = (x5 * x4 + x3 * x6) * x7;
    at<float>(fr + 8) = (0.0f - x3 * x3 - x4 * x4) * x7 + 1.0f;
    at<float>(fr + 12) = 1.0f - 1.0f;
    at<int32_t>(fr + 4) = 0;
    const float x8 = fin(at<float>(fr));
    const float x9 = fin(at<float>(fr + 4));
    const float x10 = fin(at<float>(fr + 8));
    const float x11 = at<float>(fr + 12);
    const float x12 = frsqrt(1.0f, 1.0f * (x8 * x8) + 1.0f * (x9 * x9) + 1.0f * (x10 * x10));
    at<float>(fr) = x8 * x12;
    at<float>(fr + 4) = x9 * x12;
    at<float>(fr + 8) = x10 * x12;
    at<float>(fr + 12) = x11;
    const float x13 = at<float>(fr + 4);
    const float x14 = at<float>(fr + 8);
    const float x15 = at<float>(fr + 12);
    at<float>(fr) = fin(at<float>(fr)) * x2;
    at<float>(fr + 4) = fin(x13) * x2;
    at<float>(fr + 8) = fin(x14) * x2;
    at<float>(fr + 12) = x15;
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const float x16 = at<float>(fr + 4);
    const float x17 = at<float>(fr + 8);
    const float x18 = at<float>(fr + 12);
    const float x19 = at<float>(p3 + 4);
    const float x20 = at<float>(p3 + 8);
    at<float>(fr) = fin(at<float>(fr)) + fin(at<float>(p3));
    at<float>(fr + 4) = fin(x16) + fin(x19);
    at<float>(fr + 8) = fin(x17) + fin(x20);
    at<float>(fr + 12) = x18;
    at<float>(fr + 12) = 1.0f;
    const int32_t n3 = setAttainmentPosAndLock(n2, fr);
    return n3;
}

// SCRFuncUpdatePathSystem (0x144fe18)
uint64_t SCRFuncUpdatePathSystem(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fe2cu);
    float x1{};
    const uint64_t w1 = slot::updateUserPathWorkEx(n1, p1, at<int32_t>(p1 + 16504), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// SCRFuncSetAttainPointPosForLanding (0x144fe48)
int32_t SCRFuncSetAttainPointPosForLanding(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144ffc8u);
    resetPassageWork(n2);
}

// SCRFuncAttackCancelForTwoBoneRay (0x14502e0)
uint64_t SCRFuncAttackCancelForTwoBoneRay(int32_t n1, uint64_t w1, uint64_t w2, gptr<S9349> p1, gptr<S9350> p2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t n3 = p1->i32_0000;
    at<uint64_t>(fr + 64) = w1;
    const int32_t n4 = n3 & 0x3ffffu;
    at<uint64_t>(fr + 72) = w2;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n5 = p2->i32_0000;
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n6));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    tick(8);
    float xd{};
    const int32_t n7 = _SCRGetCollisionTwoBoneRay(fr, at<int32_t>(p4 + 8), at<int32_t>(p6 + 8), g::a_01465888, n1, g::a_01453168, fr + 64, fr, xd);
    uint64_t w3{};
    if (n7 == 0)
        w3 = 0x30000ull;
    else
    {
        const uint32_t n8 = at<int32_t>(n2);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p7 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n9));
        uint32_t p8{};
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            p8 = at<int32_t>(p7 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            p8 = 0;
        if (p8 == 0)
            return sx64(p8);
        const int32_t n10 = at<int32_t>(p8 + 4);
        uint32_t nd{};
        w3 = slot::CharaCtrlSetScriptCtrlStatus(n1, n10, fr, xd, nd, 0x1450458u);
    }
    return w3;
}

// SCRFuncResetVolumeTime0 (0x14506e8)
uint32_t SCRFuncResetVolumeTime0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14506f8u);
    at<int32_t>(p1 + 16556) = 0;
    return p1;
}

// SCRFuncVolumeTime0Main (0x1450708)
int32_t SCRFuncVolumeTime0Main(int32_t n1, gptr<S4385> p1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450728u);
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    at<q128>(fr + 96) = at<q128>(at<int32_t>(at<int32_t>(p2 + 16508) + 308));
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    if (n4 != 0)
    {
        tick(8);
        const int32_t n5 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, p1, fr + 96, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n5 != 0)
        {
            at<float>(p2 + 16556) = fin(at<float>(p2 + 16556)) + fin(g::f32_014657e0);
            return 21364736;
        }
        n4 = 21364736;
    }
    at<int32_t>(p2 + 16556) = 0;
    return n4;
}

// SCRFuncConditionSendKey (0x14507f0)
uint64_t SCRFuncConditionSendKey(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::execCondition(n1, n2, x1, x2, x3, x4, x5, fr, xd, nd, 0x1450810u);
    if (n3 == 0)
        return 0x30000ull;
    const uint32_t n5 = at<int32_t>(p1);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n6));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return sx64(p3);
    const int32_t n7 = at<int32_t>(p3 + 4);
    return slot::CharaCtrlSetScriptCtrlStatus(n1, n7, fr + 32, xd, nd, 0x0u);
}

// SCRFuncSendKeyToGameObj (0x14508b0)
uint64_t SCRFuncSendKeyToGameObj(gptr<S9352> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    uint32_t p5{};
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
    uint32_t nd{};
    float xd{};
    return slot::CharaCtrlSetScriptCtrlStatus(n5, n6, fr + 16, xd, nd, 0x0u);
}

// SCRFuncSetDispFlagGameObj (0x1450998)
int32_t SCRFuncSetDispFlagGameObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S9353> p1, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return p3;
    const int32_t n8 = at<int32_t>(p3 + 8);
    if (n8 == 0)
        return p3;
    uint32_t nd{};
    float xd{};
    return slot::SetLayoutObjAccessSwitch(n8, n1, n2, n3, n4, p2, n5, n6, fr + 16, xd, nd, 0x0u);
}

// SCRFuncOutsideSendKeyToGameObj (0x1450a08)
uint64_t SCRFuncOutsideSendKeyToGameObj(gptr<S9354> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    uint32_t p5{};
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
    uint32_t nd{};
    float xd{};
    return slot::CharaCtrlSetOutsideScriptCtrlStatus(n5, n6, fr + 16, xd, nd, 0x0u);
}

// SCRFuncResetKeyToGameObj (0x1450af0)
int32_t SCRFuncResetKeyToGameObj(gptr<S9355> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return p3;
    const int32_t n2 = at<int32_t>(p3 + 8);
    if (n2 == 0)
        return p3;
    uint32_t nd{};
    float xd{};
    return slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr + 16, xd, nd, 0x0u);
}

// SCRFuncSetGpCalcDist (0x1450bd0)
void SCRFuncSetGpCalcDist(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450be4u);
    setGpCalcDist(n2, x1);
}

// SCRFuncStartStageLayoutLWS (0x1451058)
int32_t SCRFuncStartStageLayoutLWS(int32_t n1, int32_t n2, gptr<S9356> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n3 = p1->i32_0000;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    tick(8);
    const int32_t n5 = _SCRStartLWS(at<int32_t>(p3 + 72), -1, n1, 0, fr);
    if (n2 == 0)
        return n5;
    const int32_t n6 = at<int32_t>(p3 + 72);
    return setGameFlagForGameObj(n6, fr + 32);
}

// SCRFuncStartGameObjectLWS (0x1451110)
int32_t SCRFuncStartGameObjectLWS(int32_t n1, int32_t n2, gptr<S9357> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return 1966080;
    const int32_t n5 = at<int32_t>(p3 + 8);
    int32_t n4{};
    if (n5 == 0)
        n4 = 1966080;
    else
    {
        tick(8);
        n4 = _SCRStartLWS(n5, -1, n1, 0, fr);
        if (n2 == 0)
            return n4;
        const int32_t n6 = at<int32_t>(p3 + 8);
        n4 = setGameFlagForGameObj(n6, fr);
    }
    return n4;
}

// SCRFuncStartGameObjectLWSCheckStatus (0x14511b0)
int32_t SCRFuncStartGameObjectLWSCheckStatus(int32_t n1, int32_t n2, gptr<S9358> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return 1966080;
    const int32_t n5 = at<int32_t>(p3 + 8);
    if (n5 == 0)
        return 1966080;
    tick(8);
    const uint32_t p4 = GetScriptAnimationClass(n5);
    int32_t n4{};
    if (n1 == at<int8_t>(p4 + 868))
        n4 = p4;
    else
    {
        tick(8);
        n4 = _SCRStartLWS(at<int32_t>(p3 + 8), -1, n1, 0, fr);
        if (n2 == 0)
            return n4;
        const int32_t n6 = at<int32_t>(p3 + 8);
        n4 = setGameFlagForGameObj(n6, fr);
    }
    return n4;
}

// SCRFuncStartEventDemo (0x1451278)
int32_t SCRFuncStartEventDemo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S6776> p1, gptr<S6777> p2, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n6 = at<int32_t>(sp);
    float x9{}, xd{};
    uint32_t nd{};
    if (n2 == 0)
        x9 = x4;
    else
    {
        const int32_t n7 = slot::_gameFlagChk(n2, xd, nd, 0x14512ecu);
        if (n7 != 0)
            return n7;
    }
    const int32_t n8 = slot::execCondition(n1, n5, x9, x5, x6, x7, x8, fr, xd, nd, 0x1451300u);
    if (n8 == 0)
        return 196608;
    const int32_t n9 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n9));
    int32_t n10{};
    if (p3 == 0)
        n10 = 0;
    else
        n10 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    const uint32_t n11 = p2->i32_0000;
    const int32_t n12 = n11 & 0x3ffffu;
    const uint32_t p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n12));
    int32_t n13{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n13 = at<int32_t>(p4 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n13 = 0;
    at<float>(sp + 8) = asfloat((uint32_t)toint(x4));
    at<int32_t>(sp) = n4;
    return slot::createScrEventDemoManager(n1, n10, n3, n13, n2, toint(x2), n6, toint(x3), x1, fr + 128, xd, nd, 0x0u);
}

// SCRFuncBootBoss (0x1451640)
int32_t SCRFuncBootBoss(uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::bossStatStartDemo(sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// SCRFuncSetGameFlagByGameObj (0x1451658)
int32_t SCRFuncSetGameFlagByGameObj(gptr<S9359> p1)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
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
    int32_t n5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 196608;
    const uint32_t n6 = at<int32_t>(p3 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n7));
    int32_t n8{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n8 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n8 = 0;
    return gStatGobjDispGflagSet(n8);
}

// SCRFuncSetGameFlag (0x1451790)
int32_t SCRFuncSetGameFlag(int32_t n1)
{
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x14517f8u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1451804u);
    const uint32_t n4 = at<int32_t>(n2);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p2 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n5));
    int32_t n6{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14518a0u);
    at<int32_t>(p1 + 16604) = 0;
    at<int32_t>(p1 + 16600) = 0;
    return p1 + 16600;
}

// SCRFuncParentRelateMain (0x14518b8)
uint64_t SCRFuncParentRelateMain(int32_t n1, gptr<S9361> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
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
    int32_t n4{};
    if (p4 == 0)
        n4 = 0;
    else
        n4 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6{};
    if (p5 == 0)
        n6 = 0;
    else
        n6 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    int32_t n7 = 0;
    uint32_t p6 = n4;
    int32_t n8{};
    uint64_t w1{};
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
    float x3{};
    const int32_t n12 = setSCRGazeStatus(n1, p2, n8 + 24, x1, fr, x3);
    r_f0 = x3;
    return sx64(n12);
}

// SCRFuncSetAttainHitPosByWayCollision (0x1452138)
int32_t SCRFuncSetAttainHitPosByWayCollision(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452150u);
    const int32_t n2 = slot::getHitPosWayCollision(p1, fr, at<int32_t>(at<int32_t>(p1 + 16508) + 308), x1, fr, xd, nd, 0x145216cu);
    if (n2 == 0)
        return n2;
    return setAttainmentPos(p1, fr);
}

// SCRFuncSetAttainPointPosForEventID (0x1452198)
int32_t SCRFuncSetAttainPointPosForEventID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452204u);
    at<float>(p1 + 16632) = x1;
    return p1;
}

// SCRFuncAddAngryValue (0x1452218)
uint32_t SCRFuncAddAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452264u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    at<int32_t>(p2 + 16568) = n5;
    const uint32_t n6 = at<int32_t>(n2);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
    int32_t n8{};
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_01444738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444738u); e.si(2, nb::gamecore_sub_01444738(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29))); }
void gamecore_sub_01444738_0x1444738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444738(m, c, r); }
void lift_d1::gamecore_sub_01444760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444760u); nb::gamecore_sub_01444760(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01444760_0x1444760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444760(m, c, r); }
void a6ad::createHumanCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445388u); nb::createHumanCtrlWork(e.i(5), e.i(6), e.i(7)); }
void createHumanCtrlWork_0x1445388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::createHumanCtrlWork(m, c, r); }
void a6ad::setDashHumanCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454a8u); nb::setDashHumanCtrlWork(e.i(4), e.i(5)); }
void setDashHumanCtrlWork_0x14454a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setDashHumanCtrlWork(m, c, r); }
void a6ad::gamecore_sub_014454B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454b0u); nb::gamecore_sub_014454B0(e.i(5)); }
void gamecore_sub_014454B0_0x14454b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_014454B0(m, c, r); }
void a7ad::gamecore_sub_014454E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454e8u); nb::gamecore_sub_014454E8(e.i(4), e.i(29)); }
void gamecore_sub_014454E8_0x14454e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_014454E8(m, c, r); }
void lift_d1::calcMoveQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445770u); nb::calcMoveQuaternion(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void calcMoveQuaternion_0x1445770(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcMoveQuaternion(m, c, r); }
void a7ad::calcAttainPosForDirExec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445bb0u); float r1; e.si(2, nb::calcAttainPosForDirExec(e.i(4), e.i(5), e.i(6), e.i(7), r1)); e.sf(0, r1); }
void calcAttainPosForDirExec_0x1445bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::calcAttainPosForDirExec(m, c, r); }
void lift_d1::calcMoveAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445c90u); e.sf(0, nb::calcMoveAngle(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void calcMoveAngle_0x1445c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcMoveAngle(m, c, r); }
void lift_d1::calcAngleTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445dd0u); e.sf(0, nb::calcAngleTime(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void calcAngleTime_0x1445dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcAngleTime(m, c, r); }
void lift_d1::calcProgRotRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445ec8u); e.sf(0, nb::calcProgRotRatio(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void calcProgRotRatio_0x1445ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcProgRotRatio(m, c, r); }
void lift_d1::chkMoveAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14460a8u); e.si(2, nb::chkMoveAngle(e.f(12), e.f(13))); }
void chkMoveAngle_0x14460a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkMoveAngle(m, c, r); }
void a6ad::chkMoveAngle2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446120u); float r1; e.si(2, nb::chkMoveAngle2(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void chkMoveAngle2_0x1446120(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkMoveAngle2(m, c, r); }
void a6ad::chkLeftPointForLineXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14466d8u); float r1; e.si(2, nb::chkLeftPointForLineXZ(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void chkLeftPointForLineXZ_0x14466d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkLeftPointForLineXZ(m, c, r); }
void a6ad::chkUpPointForLineYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14467a0u); float r1; e.si(2, nb::chkUpPointForLineYZ(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void chkUpPointForLineYZ_0x14467a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkUpPointForLineYZ(m, c, r); }
void lift_d1::adjustAngleForLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446868u); e.sf(0, nb::adjustAngleForLimit(e.f(12), e.f(13))); }
void adjustAngleForLimit_0x1446868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::adjustAngleForLimit(m, c, r); }
void a9ad::getBankAndPitchFromDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446a58u); float r1; e.si(2, nb::getBankAndPitchFromDir(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void getBankAndPitchFromDir_0x1446a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::getBankAndPitchFromDir(m, c, r); }
void lift_d1::createSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14471c8u); nb::createSlowLegCtrlWork(e.i(4), e.i(5), e.i(6), e.i(29)); }
void createSlowLegCtrlWork_0x14471c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createSlowLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01449168(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449168u); nb::gamecore_sub_01449168(e.i(4), e.i(29)); }
void gamecore_sub_01449168_0x1449168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01449168(m, c, r); }
void lift_d1::gamecore_sub_01449540(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449540u); nb::gamecore_sub_01449540(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01449540_0x1449540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01449540(m, c, r); }
void lift_d1::setDashSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449810u); nb::setDashSlowLegCtrlWork(e.i(4), e.i(5)); }
void setDashSlowLegCtrlWork_0x1449810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDashSlowLegCtrlWork(m, c, r); }
void lift_d1::setStabilizeYSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449818u); nb::setStabilizeYSlowLegCtrlWork(e.i(4), e.i(5)); }
void setStabilizeYSlowLegCtrlWork_0x1449818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setStabilizeYSlowLegCtrlWork(m, c, r); }
void lift_d1::setMoveModeSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449820u); nb::setMoveModeSlowLegCtrlWork(e.i(4), e.i(5)); }
void setMoveModeSlowLegCtrlWork_0x1449820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setMoveModeSlowLegCtrlWork(m, c, r); }
void lift_d1::setMotScaleMaxSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449828u); nb::setMotScaleMaxSlowLegCtrlWork(e.i(4), e.f(12)); }
void setMotScaleMaxSlowLegCtrlWork_0x1449828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setMotScaleMaxSlowLegCtrlWork(m, c, r); }
void a6ad::setAttainMotScaleSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449830u); nb::setAttainMotScaleSlowLegCtrlWork(e.i(4), e.f(12)); }
void setAttainMotScaleSlowLegCtrlWork_0x1449830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setAttainMotScaleSlowLegCtrlWork(m, c, r); }
void lift_d1::setGuardModeSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449838u); nb::setGuardModeSlowLegCtrlWork(e.i(4), e.i(5)); }
void setGuardModeSlowLegCtrlWork_0x1449838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGuardModeSlowLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01449848(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449848u); nb::gamecore_sub_01449848(e.i(4), e.i(5)); }
void gamecore_sub_01449848_0x1449848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01449848(m, c, r); }
void lift_d1::gamecore_sub_014498B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14498b8u); nb::gamecore_sub_014498B8(e.i(4)); }
void gamecore_sub_014498B8_0x14498b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014498B8(m, c, r); }
void lift_d1::gamecore_sub_014499A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14499a0u); e.sf(0, nb::gamecore_sub_014499A0(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_014499A0_0x14499a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014499A0(m, c, r); }
void gamecore_sub_014499C8_0x14499c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14499c8u); nb::gamecore_sub_014499C8(e.i(4), e.i(5), e.f(12), e.i(29)); }
void lift_d1::createWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449a90u); nb::createWormCtrlWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void createWormCtrlWork_0x1449a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createWormCtrlWork(m, c, r); }
void lift_d1::setAttainSpeedWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cc60u); float r1; e.si(2, nb::setAttainSpeedWormCtrlWork(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void setAttainSpeedWormCtrlWork_0x144cc60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainSpeedWormCtrlWork(m, c, r); }
void lift_d1::setAttackParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cc98u); nb::setAttackParamWormCtrlWork(e.i(4), e.f(12)); }
void setAttackParamWormCtrlWork_0x144cc98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttackParamWormCtrlWork(m, c, r); }
void lift_d1::setOffsetParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cca0u); e.si(2, nb::setOffsetParamWormCtrlWork(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
void setOffsetParamWormCtrlWork_0x144cca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setOffsetParamWormCtrlWork(m, c, r); }
void lift_d1::setRotParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd18u); nb::setRotParamWormCtrlWork(e.i(4), e.f(12), e.f(13)); }
void setRotParamWormCtrlWork_0x144cd18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRotParamWormCtrlWork(m, c, r); }
void lift_d1::setChkKeepHitWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd38u); nb::setChkKeepHitWormCtrlWork(e.i(4), e.i(5)); }
void setChkKeepHitWormCtrlWork_0x144cd38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setChkKeepHitWormCtrlWork(m, c, r); }
void lift_d1::setRotColCheckWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd40u); nb::setRotColCheckWormCtrlWork(e.i(4), e.i(5)); }
void setRotColCheckWormCtrlWork_0x144cd40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRotColCheckWormCtrlWork(m, c, r); }
void a6ad::setMiddleTargetWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd48u); nb::setMiddleTargetWormCtrlWork(e.i(4), e.i(5)); }
void setMiddleTargetWormCtrlWork_0x144cd48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setMiddleTargetWormCtrlWork(m, c, r); }
void lift_d1::setObstacleWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd50u); nb::setObstacleWormCtrlWork(e.i(4), e.i(5)); }
void setObstacleWormCtrlWork_0x144cd50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setObstacleWormCtrlWork(m, c, r); }
void lift_d1::setSelfEvasionUpWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd58u); nb::setSelfEvasionUpWormCtrlWork(e.i(4), e.i(5)); }
void setSelfEvasionUpWormCtrlWork_0x144cd58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSelfEvasionUpWormCtrlWork(m, c, r); }
void lift_d1::setTypeWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd60u); nb::setTypeWormCtrlWork(e.i(4), e.i(5)); }
void setTypeWormCtrlWork_0x144cd60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setTypeWormCtrlWork(m, c, r); }
void lift_d1::setFallGravCoffWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd68u); nb::setFallGravCoffWormCtrlWork(e.i(4), e.f(12)); }
void setFallGravCoffWormCtrlWork_0x144cd68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFallGravCoffWormCtrlWork(m, c, r); }
void lift_d1::setMaxFallSpeedWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd70u); nb::setMaxFallSpeedWormCtrlWork(e.i(4), e.f(12)); }
void setMaxFallSpeedWormCtrlWork_0x144cd70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setMaxFallSpeedWormCtrlWork(m, c, r); }
void lift_d1::setGroundFrictionCoffWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd78u); nb::setGroundFrictionCoffWormCtrlWork(e.i(4), e.f(12)); }
void setGroundFrictionCoffWormCtrlWork_0x144cd78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGroundFrictionCoffWormCtrlWork(m, c, r); }
void lift_d1::setUnderFrictionCoffWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd80u); nb::setUnderFrictionCoffWormCtrlWork(e.i(4), e.f(12)); }
void setUnderFrictionCoffWormCtrlWork_0x144cd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setUnderFrictionCoffWormCtrlWork(m, c, r); }
void lift_d1::setWorldPitchLimitWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd88u); nb::setWorldPitchLimitWormCtrlWork(e.i(4), e.f(12), e.f(13)); }
void setWorldPitchLimitWormCtrlWork_0x144cd88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWorldPitchLimitWormCtrlWork(m, c, r); }
void lift_d1::resetVelocityWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdb8u); e.si(2, nb::resetVelocityWormCtrlWork(e.i(5))); }
void resetVelocityWormCtrlWork_0x144cdb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetVelocityWormCtrlWork(m, c, r); }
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
void lift_d1::gamecore_sub_0144CED8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ced8u); nb::gamecore_sub_0144CED8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0144CED8_0x144ced8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CED8(m, c, r); }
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
void lift_d1::updateAttackWork2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144dd40u); nb::updateAttackWork2(e.i(4), e.i(5), e.i(29)); }
void updateAttackWork2_0x144dd40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAttackWork2(m, c, r); }
void lift_d1::gamecore_sub_0144DFA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144dfa0u); nb::gamecore_sub_0144DFA0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0144DFA0_0x144dfa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144DFA0(m, c, r); }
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
void lift_d1::gamecore_sub_0144E928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e928u); nb::gamecore_sub_0144E928(e.i(4), e.i(5), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_0144E928_0x144e928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E928(m, c, r); }
void lift_d1::gamecore_sub_0144EA30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ea30u); e.si(2, nb::gamecore_sub_0144EA30(e.i(4), e.i(5), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_0144EA30_0x144ea30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144EA30(m, c, r); }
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
void lift_d1::SCRFuncSetDPGroupID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fa28u); e.si(2, nb::SCRFuncSetDPGroupID(e.i(4), e.i(9), e.i(29))); }
void SCRFuncSetDPGroupID_0x144fa28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetDPGroupID(m, c, r); }
void lift_d1::SCRFuncSetAttainPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fa90u); e.sl(2, nb::SCRFuncSetAttainPlayer(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPlayer_0x144fa90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainPlayer(m, c, r); }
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
void lift_d1::SCRFuncSetAttainPlayerGroundPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fc70u); e.si(2, nb::SCRFuncSetAttainPlayerGroundPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPlayerGroundPos_0x144fc70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainPlayerGroundPos(m, c, r); }
void a7ad::SCRFuncSetAttainMyselfFrontPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fd28u); e.si(2, nb::SCRFuncSetAttainMyselfFrontPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainMyselfFrontPos_0x144fd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainMyselfFrontPos(m, c, r); }
void lift_d1::SCRFuncUpdatePathSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fe18u); float r1; e.sl(2, nb::SCRFuncUpdatePathSystem(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncUpdatePathSystem_0x144fe18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUpdatePathSystem(m, c, r); }
void SCRFuncSetAttainPointPosForLanding_0x144fe48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fe48u); e.si(2, nb::SCRFuncSetAttainPointPosForLanding(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncSetAttainNearPlayerPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144feb8u); e.si(2, nb::SCRFuncSetAttainNearPlayerPoint(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainNearPlayerPoint_0x144feb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainNearPlayerPoint(m, c, r); }
void lift_d1::SCRFuncSetAttainNearMyselfPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ff30u); e.si(2, nb::SCRFuncSetAttainNearMyselfPoint(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainNearMyselfPoint_0x144ff30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainNearMyselfPoint(m, c, r); }
void lift_d1::SCRFuncResetPathSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ffb8u); nb::SCRFuncResetPathSystem(e.i(4), e.i(29)); }
void SCRFuncResetPathSystem_0x144ffb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncResetPathSystem(m, c, r); }
void SCRFuncAttackCancelForTwoBoneRay_0x14502e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14502e0u); e.sl(2, nb::SCRFuncAttackCancelForTwoBoneRay(e.i(4), e.l(7), e.l(8), e.i(10), e.i(11), e.i(29))); }
void a7ad::SCRFuncResetVolumeTime0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14506e8u); e.si(2, nb::SCRFuncResetVolumeTime0(e.i(4), e.i(29))); }
void SCRFuncResetVolumeTime0_0x14506e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncResetVolumeTime0(m, c, r); }
void SCRFuncVolumeTime0Main_0x1450708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450708u); e.si(2, nb::SCRFuncVolumeTime0Main(e.i(4), e.i(10), e.i(29))); }
void lift_d1::SCRFuncConditionSendKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14507f0u); e.sl(2, nb::SCRFuncConditionSendKey(e.i(4), e.i(10), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void SCRFuncConditionSendKey_0x14507f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncConditionSendKey(m, c, r); }
void a7ad::SCRFuncSendKeyToGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14508b0u); e.sl(2, nb::SCRFuncSendKeyToGameObj(e.i(9), e.i(29))); }
void SCRFuncSendKeyToGameObj_0x14508b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSendKeyToGameObj(m, c, r); }
void lift_d1::SCRFuncSetDispFlagGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450998u); e.si(2, nb::SCRFuncSetDispFlagGameObj(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SCRFuncSetDispFlagGameObj_0x1450998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetDispFlagGameObj(m, c, r); }
void a7ad::SCRFuncOutsideSendKeyToGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450a08u); e.sl(2, nb::SCRFuncOutsideSendKeyToGameObj(e.i(9), e.i(29))); }
void SCRFuncOutsideSendKeyToGameObj_0x1450a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncOutsideSendKeyToGameObj(m, c, r); }
void SCRFuncResetKeyToGameObj_0x1450af0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450af0u); e.si(2, nb::SCRFuncResetKeyToGameObj(e.i(9), e.i(29))); }
void a7ad::SCRFuncSetGpCalcDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450bd0u); nb::SCRFuncSetGpCalcDist(e.i(4), e.f(12), e.i(29)); }
void SCRFuncSetGpCalcDist_0x1450bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetGpCalcDist(m, c, r); }
void SCRFuncStartStageLayoutLWS_0x1451058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451058u); e.si(2, nb::SCRFuncStartStageLayoutLWS(e.i(5), e.i(6), e.i(10), e.i(29))); }
void lift_d1::SCRFuncStartGameObjectLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451110u); e.si(2, nb::SCRFuncStartGameObjectLWS(e.i(5), e.i(6), e.i(9), e.i(29))); }
void SCRFuncStartGameObjectLWS_0x1451110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncStartGameObjectLWS(m, c, r); }
void lift_d1::SCRFuncStartGameObjectLWSCheckStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14511b0u); e.si(2, nb::SCRFuncStartGameObjectLWSCheckStatus(e.i(5), e.i(6), e.i(9), e.i(29))); }
void SCRFuncStartGameObjectLWSCheckStatus_0x14511b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncStartGameObjectLWSCheckStatus(m, c, r); }
void lift_d1::SCRFuncStartEventDemo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451278u); e.si(2, nb::SCRFuncStartEventDemo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void SCRFuncStartEventDemo_0x1451278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncStartEventDemo(m, c, r); }
void lift_d1::SCRFuncBootBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451640u); float r1; e.si(2, nb::SCRFuncBootBoss(e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBootBoss_0x1451640(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBootBoss(m, c, r); }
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
void SCRFuncSetAttainHitPosByWayCollision_0x1452138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452138u); e.si(2, nb::SCRFuncSetAttainHitPosByWayCollision(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPointPosForEventID_0x1452198(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452198u); e.si(2, nb::SCRFuncSetAttainPointPosForEventID(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncSetAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14521f0u); e.si(2, nb::SCRFuncSetAngryValue(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAngryValue_0x14521f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAngryValue(m, c, r); }
void lift_d1::SCRFuncAddAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452218u); float r1; e.si(2, nb::SCRFuncAddAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncAddAngryValue_0x1452218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncAddAngryValue(m, c, r); }
void a7ad::SCRFuncSetOrientCheckWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452248u); e.si(2, nb::SCRFuncSetOrientCheckWork(e.i(4), e.i(10), e.i(29))); }
void SCRFuncSetOrientCheckWork_0x1452248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetOrientCheckWork(m, c, r); }
void a6ad::SCRFuncSetAutoBossGazePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452340u); e.si(2, nb::SCRFuncSetAutoBossGazePos()); }
void SCRFuncSetAutoBossGazePos_0x1452340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetAutoBossGazePos(m, c, r); }
#endif
