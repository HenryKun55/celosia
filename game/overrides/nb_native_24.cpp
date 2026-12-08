// nb_native_24.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// arrowFilter (0x136dfe0)
int32_t arrowFilter(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x136dff0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    const uint64_t w3 = w1 & 0xf80000000ull;
    if (w2 != 0x4000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull)
    {
        if (w2 == 0x24000000ull || w3 == 0x200000000ull || w3 == 0xb80000000ull || w3 == 0x300000000ull || w3 == 0x500000000ull || w3 == 0x380000000ull || w3 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// arrowObjThrustParent (0x136e380)
void arrowObjThrustParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1, p2, p3, nd;
    int32_t n2, n3, n4;
    float xd;
    p1 = g::i32_011e56d4;
    if (p1 != 0)
    {
        n2 = at<int32_t>(p1 + 148);
        for (;;)
        {
            p2 = at<int32_t>(p1 + 192);
            p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x136e3d0u);
            if (at<int32_t>(p3 + 292) != 0)
            {
                n3 = slot::GetGeometryPointerObject(p3 + 192, xd, nd, 0x136e3e4u);
                if (n1 == n3)
                {
                    n4 = at<int16_t>(p1 + 160);
                    if (n4 == 2)
                        break;
                    if (n4 != 5)
                        goto L_136e414;
                    at<float>(p1 + 152) = 1.8e+02f;
L_136e404:;
                    return;
                }
            }
L_136e414:;
            if (p2 == 0)
                goto L_136e41c;
            p1 = p2;
            n2 = at<int32_t>(p2 + 148);
        }
        at<float>(p1 + 152) = 1.8e+02f;
        goto L_136e404;
    }
L_136e41c:;
}

// getArrowObjParent (0x136e448)
int32_t getArrowObjParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1, p2, p3, nd;
    int32_t n3, n2, n4, n5;
    float xd;
    p1 = g::i32_011e56d4;
    if (p1 == 0)
        return 0;
    n3 = at<int32_t>(p1 + 148);
    n2 = 0;
    for (;;)
    {
        p2 = at<int32_t>(p1 + 192);
        p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x136e490u);
        if (at<int32_t>(p3 + 292) != 0)
        {
            n4 = slot::GetGeometryPointerObject(p3 + 192, xd, nd, 0x136e4a4u);
            if (n1 != n4)
                goto L_136e4c8;
            n5 = at<int16_t>(p1 + 160);
            if (n5 == 2)
                n2 += 1;
            else
            {
                if (n5 != 5)
                    goto L_136e4c8;
                n2 += 1;
            }
        }
L_136e4c8:;
        if (p2 == 0)
            return n2;
        p1 = p2;
        n3 = at<int32_t>(p2 + 148);
    }
}

// gamecore_sub_0136E5F8 (0x136e5f8)
void gamecore_sub_0136E5F8(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::GetLayoutClass(at<int32_t>(p1 + 148), fr, xd, nd, 0x136e608u);
    slot::UpdateLayoutClassPastGeometry(n1, sp, xd, nd, 0x0u);
}

// SCRFuncBirdInitRotMode (0x136ec38)
uint32_t SCRFuncBirdInitRotMode(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136ec48u);
    at<int32_t>(p1 + 16848) = 1;
    return p1;
}

// SCRBirdStartBreath (0x136ef58)
int32_t SCRBirdStartBreath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f238);
}

// SCRBirdStopBreath (0x136ef78)
int32_t SCRBirdStopBreath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f268);
}

// SCRBirdStartFlap (0x136ef98)
int32_t SCRBirdStartFlap(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136f298);
}

// SCRConditionBirdPassingEachOther (0x136f0c0)
int32_t SCRConditionBirdPassingEachOther(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f0d0u);
    const float x1 = at<float>(p1 + 16856);
    int32_t n2;
    if (fin(x1) < fin(at<float>(p1 + 16852)))
    {
        n2 = 1;
        r_f0 = x1;
        return n2;
    }
    n2 = 0;
    r_f0 = x1;
    return n2;
}

// SCRConditionBirdBeginningApproaching (0x136f0f8)
int32_t SCRConditionBirdBeginningApproaching(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x136f108u);
    const float x1 = at<float>(p1 + 16856);
    int32_t n2;
    if (fin(at<float>(p1 + 16852)) < fin(x1))
    {
        n2 = 1;
        r_f0 = x1;
        return n2;
    }
    n2 = 0;
    r_f0 = x1;
    return n2;
}

// SCRBossDebugDeath (0x136ff80)
int32_t SCRBossDebugDeath(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0136ffc0);
}

// SCRMammothBreaksWall (0x136ffa0)
int32_t SCRMammothBreaksWall(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, 20381696);
}

// getPinAttackIKWorkSize (0x1375000)
int32_t getPinAttackIKWorkSize(gptr<S3757> p1)
{
    const int32_t n1 = GetCharacterClassInitParamNbOptionNodes(p1);
    return n1 << 6;
}

// initPinAttackIKWork (0x1375020)
uint64_t initPinAttackIKWork(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1375034u);
    int32_t n3 = at<int32_t>(at<int32_t>(p1 + 856) + 32);
    if (n3 <= 0)
        return sx64(p1);
    uint32_t p2 = n2;
    q128 q2;
    for (;;)
    {
        at<q128>(p2) = at<q128>(g::a_001e0fd0);
        q128 q1 = at<q128>(g::a_001e0f90);
        at<float>(p2 + 56) = -1.0f;
        at<q128>(p2 + 16) = q1;
        at<float>(p2 + 52) = -1.0f;
        at<int32_t>(p2 + 48) = -1;
        at<int32_t>(p2 + 60) = 0;
        q2 = at<q128>(g::a_001e0fd0);
        at<q128>(p2 + 32) = q2;
        if (n3 - 1 == 0)
            break;
        n3 -= 1;
        p2 += 64;
    }
    return q2.lo;
}

// SCRSetCharacterObjPinAttackIKTargetInfo (0x13750a8)
uint64_t SCRSetCharacterObjPinAttackIKTargetInfo(int32_t n1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13750d4u);
    const uint32_t p2 = linked<0x13750dcu, 0x13750e4u>();
    uint32_t p3;
    int32_t n6;
    if (g::i32_001e0ed4 == p2)
    {
        p3 = 0;
        n6 = 1966080;
    }
    else
    {
        n6 = at<int32_t>(p1 + 4352);
        if (n6 != at<int32_t>(p2))
            p3 = 0;
        else
        {
            n6 = (n2 & 0xfffeffffu) << 6;
            p3 = at<int32_t>(p1 + 4368) + n6;
        }
    }
    if (p3 == 0)
        return sx64(n6);
    const int32_t n7 = n4 == 0 ? int32_t(-1) : int32_t((uint32_t)at<int32_t>(n4) >> 18 & 0xfffu);
    at<int32_t>(p3 + 48) = n7;
    at<int32_t>(p3 + 60) = n5;
    q128 q1 = at<q128>(n3);
    at<q128>(p3 + 32) = q1;
    return q1.lo;
}

// gamecore_sub_01375160 (0x1375160)
uint64_t gamecore_sub_01375160(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1375170u);
    return at<uint64_t>(n2) >> 46 & 1ull;
}

// nico_IK_getParentPoint (0x1375348)
uint64_t nico_IK_getParentPoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetLayoutClass(at<int32_t>(n1), fr, xd, nd, 0x1375358u);
    float x1;
    slot::GetGeometryPointerPosition(18767296, n2 + 192, fr, x1, nd, 0x1375368u);
    q128 q1 = g::q_001e0fd0;
    g::q_011e5dd0 = q1;
    r_f0 = x1;
    return q1.lo;
}

// nico_IK_recomputeAll (0x13757c8)
int32_t nico_IK_recomputeAll(gptr<S7459> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n1 = slot::GetMotionMatrix(p1->i32_0008, p1->i32_000c, p1->i32_0010, p1->i32_0004, p1->i32_00b4, p1->i32_00b8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// nico_IK_TargetFromRoot (0x1375818)
int32_t nico_IK_TargetFromRoot(gptr<S7461> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0014;
    const int32_t n2 = p1->i32_0008;
    const int32_t n3 = p1->i32_000c;
    const int32_t n4 = p1->i32_0010;
    const int32_t n5 = p1->i32_0004;
    const int32_t n6 = p1->i32_00b4;
    const int32_t n7 = p1->i32_00b8;
    return z2c::GetMotionMatrixOfTargetFromRoot(n2, n3, n4, n5, n6, n7, n1, sp);
}

// gamecore_sub_01375CE8 (0x1375ce8)
void gamecore_sub_01375CE8(int32_t n1, gptr<S7463> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t n3, p2, p3;
    int32_t n4, n5, n6, n7;
    float x1, x2, x3, x4;
    n3 = p1->i32_000c;
    n4 = n3 & 0x3ffffu;
    p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n4));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    convert_from_quater_to_rotXYZ_direct_motion_ik_base(fr, n2, p1->i32_0014, fr);
    n6 = fr;
    p3 = n5;
    n7 = 0;
    for (;;)
    {
        x1 = at<float>(n6);
        x2 = fin(at<float>(p3 + 4));
        x3 = fin(x1) * 57.295776f;
        if (x3 < x2)
            x1 = x2 * 0.017453292f;
        else
        {
            x4 = fin(at<float>(p3 + 8));
            if (x4 >= x3)
                goto L_1375dd0;
            x1 = x4 * 0.017453292f;
        }
L_1375dd0:;
        at<float>(n6) = x1;
        if (n7 + 1 >= 3)
            break;
        n6 += 4;
        p3 += 40;
        n7 += 1;
    }
    convert_from_rotXYZ_to_quater_direct_motion_ik_base(n1, fr, p1->i32_0014, x1, fr);
}

// SCRGetSizeOfBossWork (0x1376700)
int32_t SCRGetSizeOfBossWork(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1376714u);
    const uint32_t p2 = at<int32_t>(p1 + 1012);
    const uint32_t n2 = at<int32_t>(p2);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n3));
    uint32_t p4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n4 = at<int32_t>(p4 + 12);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 12 - n5));
    uint32_t p6;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n6 = at<int32_t>(p4 + 8) & 0x3ffffu;
    const uint32_t p7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n6));
    int32_t n7;
    if (p7 == 0)
        n7 = 0;
    else
        n7 = p7 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p7 + 12));
    const int32_t n8 = z2c::getEffectBloodWorkSize(at<int32_t>(p6 + 32));
    return (n7 << 2) + n8 + 342;
}

// getBossPartsLifeRatio (0x13784b8)
float getBossPartsLifeRatio(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2, p3, p4, p5;
    float xd, x1;
    int32_t n3, n4, n5, n6, n7, n8, n9, n10, n11;
    n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13784dcu);
    p1 = at<int32_t>(n3);
    n4 = n2 & 0x3f0u;
    n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        p2 = 0;
    else
    {
        p2 = at<int32_t>(p1 + 16);
        if (n4 != at<int32_t>(p2))
        {
            n6 = 1;
            for (;;)
            {
                if (n6 >= n5)
                {
                    p2 = 0;
                    goto L_1378538;
                }
                p3 = n6 * 88 + p2;
                if (!(n4 != at<int32_t>(p3)))
                    break;
                n6 += 1;
            }
            p2 = p3;
        }
    }
L_1378538:;
    n7 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378544u);
    p4 = at<int32_t>(n7);
    n8 = at<int32_t>(p4 + 84);
    if (n8 <= 0)
        n9 = 0;
    else
    {
        p5 = at<int32_t>(p4 + 16);
        if (n4 != at<int32_t>(p5))
        {
            n10 = 1;
            for (;;)
            {
                if (n10 >= n8)
                {
                    n9 = 0;
                    goto L_13785ac;
                }
                if (!(n4 != at<int32_t>(n10 * 88 + p5)))
                    break;
                n10 += 1;
            }
            n11 = at<int32_t>(p4 + 232) + (n10 << 3);
        }
        else
            n11 = at<int32_t>(p4 + 232);
        n9 = n11 + 36;
    }
L_13785ac:;
    if (p2 != 0)
    {
        x1 = fin(at<float>(p2 + 28));
        if (x1 != 0.0f)
            return fdiv(x1 - fin(at<float>(n9)), x1);
    }
    return 0.0f;
}

// getBossWeakLifeRatio (0x1378608)
float getBossWeakLifeRatio(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2, p3, p4, p5;
    float xd, x1;
    int32_t n2, n3, n4, n5, n6, n7, n8, n9;
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137862cu);
    p1 = at<int32_t>(n2);
    n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        p2 = 0;
    else
    {
        p2 = at<int32_t>(p1 + 16);
        if (w1 != at<uint64_t>(p2 + 40))
        {
            n4 = 1;
            for (;;)
            {
                if (n4 >= n3)
                {
                    p2 = 0;
                    goto L_1378688;
                }
                p3 = n4 * 88 + p2;
                if (!(w1 != at<uint64_t>(p3 + 40)))
                    break;
                n4 += 1;
            }
            p2 = p3;
        }
    }
L_1378688:;
    n5 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378694u);
    p4 = at<int32_t>(n5);
    n6 = at<int32_t>(p4 + 84);
    if (n6 <= 0)
        n7 = 0;
    else
    {
        p5 = at<int32_t>(p4 + 16);
        if (w1 != at<uint64_t>(p5 + 40))
        {
            n8 = 1;
            for (;;)
            {
                if (n8 >= n6)
                {
                    n7 = 0;
                    goto L_13786fc;
                }
                if (!(w1 != at<uint64_t>(n8 * 88 + p5 + 40)))
                    break;
                n8 += 1;
            }
            n9 = at<int32_t>(p4 + 232) + (n8 << 3);
        }
        else
            n9 = at<int32_t>(p4 + 232);
        n7 = n9 + 36;
    }
L_13786fc:;
    if (p2 != 0)
    {
        x1 = fin(at<float>(p2 + 28));
        if (x1 != 0.0f)
            return fdiv(x1 - fin(at<float>(n7)), x1);
    }
    return 0.0f;
}

// SCRSetCharaMotionPlaySpeedRatio (0x1378758)
int32_t SCRSetCharaMotionPlaySpeedRatio(int32_t n1, float x1)
{
    return MotSpdCtrl_SetSpeed(18767680, n1, x1);
}

// SCRGetBossCollisionAttribute (0x1378838)
uint64_t SCRGetBossCollisionAttribute(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x1378848u);
    slot::GetGeometryPointerSurfaceAttribute(fr, n2 + 16, fr, xd, nd, 0x1378854u);
    return at<uint64_t>(fr);
}

// SCRGetBossPartsDamage (0x1378868)
float SCRGetBossPartsDamage(gptr<S7492> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_0054;
    if (n2 <= 0)
        return -1.0f;
    int32_t n3 = p1->p_0010;
    uint32_t n4 = 32;
    int32_t n5 = 0;
    for (;;)
    {
        if (!(n1 != at<int32_t>(n3)))
            return at<float>(p1->i32_00e8 + n4 + 4);
        if (n5 + 1 >= n2)
            return -1.0f;
        n3 += 88;
        n4 += 8;
        n5 += 1;
    }
}

// SCRGetBossWork (0x1378af0)
int32_t SCRGetBossWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b00u);
    return at<int32_t>(n2);
}

// SCRGetBossTypeDef (0x1378b10)
int32_t SCRGetBossTypeDef(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b20u);
    const uint32_t p1 = at<int32_t>(n2);
    if (p1 == 0)
        return 0;
    return at<int32_t>(p1);
}

// SCRGetBossPartsDamageNum (0x1378b68)
int32_t SCRGetBossPartsDamageNum(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b78u);
    return at<int32_t>(at<int32_t>(n2) + 84);
}

// SCRGetBossPartsDamageFromIndex (0x1378b90)
int32_t SCRGetBossPartsDamageFromIndex(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378ba4u);
    return at<int32_t>(at<int32_t>(n3) + 16) + n2 * 88;
}

// SCRGetBossPartsDamageFromColAttr (0x1378bd8)
int32_t SCRGetBossPartsDamageFromColAttr(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x1378bf0u);
    const uint32_t p1 = at<int32_t>(n3);
    const int32_t n4 = n1 & 0x3f0u;
    const int32_t n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (n4 != at<int32_t>(p2))
    {
        int32_t n7 = 1;
        uint32_t p3;
        for (;;)
        {
            if (n7 >= n5)
                return 0;
            p3 = n7 * 88 + p2;
            if (!(n4 != at<int32_t>(p3)))
                break;
            n7 += 1;
        }
        return p3;
    }
    return p2;
}

// SCRGetBackStageBossPartsDamageFromColAttr (0x1378c68)
int32_t SCRGetBackStageBossPartsDamageFromColAttr(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x1378c80u);
    const uint32_t p1 = at<int32_t>(n3);
    const int32_t n4 = n1 & 0x3f0u;
    const int32_t n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    int32_t n8;
    if (n4 != at<int32_t>(p2))
    {
        int32_t n7 = 1;
        for (;;)
        {
            if (n7 >= n5)
                return 0;
            if (!(n4 != at<int32_t>(n7 * 88 + p2)))
                break;
            n7 += 1;
        }
        n8 = at<int32_t>(p1 + 232) + (n7 << 3);
    }
    else
        n8 = at<int32_t>(p1 + 232);
    return n8 + 36;
}

// SCRGetBossWeakPointIndexFromColAttr (0x1378d00)
int32_t SCRGetBossWeakPointIndexFromColAttr(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378d18u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return -1;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n4 = 1;
        for (;;)
        {
            if (n4 >= n3)
                return -1;
            if (!(w1 != at<uint64_t>(n4 * 88 + p2 + 40)))
                break;
            n4 += 1;
        }
        return n4;
    }
    return 0;
}

// SCRGetBossWeakPointAngleFromIndex (0x1378d90)
float SCRGetBossWeakPointAngleFromIndex(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378da4u);
    return at<float>(n2 * 88 + at<int32_t>(at<int32_t>(n3) + 16) + 48);
}

// getBossPartsCurDamage (0x1378dd8)
float getBossPartsCurDamage(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd, p1, p2, p3;
    float xd;
    int32_t n3, n4, n5, n6, n7;
    n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378decu);
    p1 = at<int32_t>(n3);
    n4 = n2 & 0x3f0u;
    n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        p2 = 0;
    else
    {
        p3 = at<int32_t>(p1 + 16);
        if (n4 != at<int32_t>(p3))
        {
            n6 = 1;
            for (;;)
            {
                if (n6 >= n5)
                {
                    p2 = 0;
                    goto L_1378e5c;
                }
                if (!(n4 != at<int32_t>(n6 * 88 + p3)))
                    break;
                n6 += 1;
            }
            n7 = at<int32_t>(p1 + 232) + (n6 << 3);
        }
        else
            n7 = at<int32_t>(p1 + 232);
        p2 = n7 + 36;
    }
L_1378e5c:;
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

// getBossWeakCurDamage (0x1378e78)
float getBossWeakCurDamage(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd, p1, p2, p3;
    float xd;
    int32_t n2, n3, n4, n5;
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378e8cu);
    p1 = at<int32_t>(n2);
    n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        p2 = 0;
    else
    {
        p3 = at<int32_t>(p1 + 16);
        if (w1 != at<uint64_t>(p3 + 40))
        {
            n4 = 1;
            for (;;)
            {
                if (n4 >= n3)
                {
                    p2 = 0;
                    goto L_1378ef4;
                }
                if (!(w1 != at<uint64_t>(n4 * 88 + p3 + 40)))
                    break;
                n4 += 1;
            }
            n5 = at<int32_t>(p1 + 232) + (n4 << 3);
        }
        else
            n5 = at<int32_t>(p1 + 232);
        p2 = n5 + 36;
    }
L_1378ef4:;
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

// SCRGetBossPartsDamageFromWeak (0x13790f8)
int32_t SCRGetBossPartsDamageFromWeak(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1379110u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n5 = 1;
        uint32_t p3;
        for (;;)
        {
            if (n5 >= n3)
                return 0;
            p3 = n5 * 88 + p2;
            if (!(w1 != at<uint64_t>(p3 + 40)))
                break;
            n5 += 1;
        }
        return p3;
    }
    return p2;
}

// SCRGetBackStageBossPartsDamageFromWeak (0x1379188)
int32_t SCRGetBackStageBossPartsDamageFromWeak(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13791a0u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    int32_t n6;
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n5 = 1;
        for (;;)
        {
            if (n5 >= n3)
                return 0;
            if (!(w1 != at<uint64_t>(n5 * 88 + p2 + 40)))
                break;
            n5 += 1;
        }
        n6 = at<int32_t>(p1 + 232) + (n5 << 3);
    }
    else
        n6 = at<int32_t>(p1 + 232);
    return n6 + 36;
}

// SCRBuddhaShoot (0x1379578)
int32_t SCRBuddhaShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01379900);
}

// SCRFuncBuddhaMissileInit (0x1379598)
uint32_t SCRFuncBuddhaMissileInit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13795a8u);
    const float x1 = g::f32_0146854c;
    at<float>(p1 + 16820) = x1;
    r_f0 = x1;
    return p1;
}

// SCRFuncBuddhaMissileInit2 (0x1379738)
uint32_t SCRFuncBuddhaMissileInit2(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1379748u);
    const float x1 = g::f32_01468550;
    at<int32_t>(p1 + 16828) = 1;
    at<int32_t>(p1 + 16832) = 0;
    at<float>(p1 + 16820) = x1;
    at<int32_t>(p1 + 16824) = 0;
    r_f0 = x1;
    return p1;
}

// SCRFuncBuddhaMissileMain2 (0x1379770)
int32_t SCRFuncBuddhaMissileMain2(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13797b8u);
    float x5;
    if (at<int32_t>(p2 + 16828) == 0)
    {
        const float x4 = fin(at<float>(p2 + 16820));
        if (fin(x3) <= x4)
            at<int32_t>(p2 + 16828) = 1;
        x5 = x4 + fin(g::f32_014657d0);
        at<float>(p2 + 16820) = x5;
        r_f0 = x5;
        return 21364736;
    }
    float x6 = at<float>(p2 + 16824);
    if (fin(x6) <= 0.0f)
    {
        const uint32_t n4 = at<int32_t>(p1);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n5));
        uint32_t p4;
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        if (p4 != 0)
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p4 + 4), fr, xd, nd, 0x1379850u);
        int32_t n6;
        if (n2 != 0)
        {
            at<float>(p2 + 16840) = x2;
            n6 = 3;
        }
        else
            n6 = 2;
        at<int32_t>(p2 + 16836) = n6;
        const int32_t n7 = at<int32_t>(p2 + 16832);
        at<float>(p2 + 16824) = x1;
        at<int32_t>(p2 + 16832) = n7 + 1;
        if (n7 + 1 >= n3)
        {
            at<int32_t>(p2 + 16820) = 0;
            at<int32_t>(p2 + 16828) = 0;
            at<int32_t>(p2 + 16824) = 0;
            at<int32_t>(p2 + 16832) = 0;
            x1 = at<float>(p2 + 16820);
        }
        x6 = x1;
    }
    x5 = fin(x6) - fin(g::f32_014657d0);
    at<float>(p2 + 16824) = x5;
    r_f0 = x5;
    return 21364736;
}

// nico_leoBodyExpression (0x137b1c0)
int32_t nico_leoBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137b1fcu);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const uint32_t n3 = at<int32_t>(g::i32_001b7b60 + 4);
    const int32_t n4 = at<int32_t>(p1 + 856);
    const int32_t n5 = at<int32_t>(p1 + 744);
    const float x1 = fin(getexpressiondatapoint(n2, n3 >> 18 & 0xfffu));
    const uint32_t n6 = at<int32_t>(g::i32_001b7b60 + 4);
    const float x2 = fin(getexpressiondatapoint(n2, n6 >> 18 & 0xfffu));
    const uint32_t n7 = at<int32_t>(g::i32_001b7b60 + 4);
    const float x3 = x1 + x2;
    const float x4 = fin(getexpressiondatapoint(n2, n7 >> 18 & 0xfffu));
    const float x5 = x3 * 12.0f;
    const uint32_t n8 = at<int32_t>(g::i32_001b7b60 + 4);
    const float x6 = fin(getexpressiondatapoint(n2, n8 >> 18 & 0xfffu));
    const float x7 = x2 + x6;
    const float x8 = x3 - x4 - x6;
    const float x9 = x7 - x1 - x4;
    slot::_setRootXYZHPB(n4, n5, p1 + 1136, p1 + 64, p1 + 144, x9 * -0.099999994f, (x7 + x1 + x4) * 0.19999999f, x8 * 0.39999998f, 0.0f, x8 * 12.0f, x9 * -3.0f, fr, xd, nd, 0x137b318u);
    slot::_setNodeHPBIllegal(at<int32_t>(g::i32_001b7b60 + 8), n4, n5, p1 + 1136, 0.0f, x5, 0.0f, fr, xd, nd, 0x137b340u);
    slot::_setNodeHPBIllegal(at<int32_t>(g::i32_001b7b60 + 8), n4, n5, p1 + 1136, 0.0f, x5, 0.0f, fr, xd, nd, 0x137b368u);
    const float x10 = x3 * 5.0f;
    slot::_setNodeHPBIllegal(at<int32_t>(g::i32_001b7b60 + 8), n4, n5, p1 + 1136, 0.0f, x10, 0.0f, fr, xd, nd, 0x137b39cu);
    float x11;
    const int32_t n9 = slot::_setNodeHPBIllegal(at<int32_t>(g::i32_001b7b60 + 8), n4, n5, p1 + 1136, 0.0f, x10, 0.0f, sp, x11, nd, 0x0u);
    r_f0 = x11;
    return n9;
}

// gamecore_sub_0137B400 (0x137b400)
int32_t gamecore_sub_0137B400(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint64_t w1 = charrootdyn_getCollisionAttribute(n1, fr);
    return (int32_t)((w1 & 2ull) < 1ull);
}

// SCRCerberusEventLineCut (0x137b488)
int32_t SCRCerberusEventLineCut(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b49cu);
    return setEventLineAttr(n3 + 16, n2, 4);
}

// SCRCerberusPollFalldown (0x137b558)
int32_t SCRCerberusPollFalldown(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0137b790);
}

// SCRFuncCerberusSetPlayerParentObj (0x137b748)
uint32_t SCRFuncCerberusSetPlayerParentObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b760u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x137b76cu);
    const uint32_t p3 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x137b774u);
    at<int32_t>(p1 + 16840) = at<int32_t>(p3 + 16);
    return p3;
}

// SCRGetXZAngle (0x137c6e8)
float SCRGetXZAngle(gptr<S7519> p1, uint32_t sp)
{
    float x1;
    uint32_t nd;
    slot::iosGetATan2fExact(p1->f32_0000, p1->f32_0008, sp, x1, nd, 0x0u);
    return x1;
}

// SCRGetYZAngle (0x137c708)
float SCRGetYZAngle(gptr<S7520> p1, uint32_t sp)
{
    float x1;
    uint32_t nd;
    slot::iosGetATan2fExact(p1->f32_0004, p1->f32_0008, sp, x1, nd, 0x0u);
    return x1;
}

// SCRCharaTurn (0x137c728)
uint32_t SCRCharaTurn(int32_t n1, float x1, float &r_f0)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c748u);
    const float x2 = at<float>(p1 + 2024);
    float x3;
    const uint32_t p2 = slot::GetCharacterClass(n1, x3, nd, 0x137c774u);
    at<float>(p2 + 2024) = fin(x2) * 0.9f + fin(x1) * 0.099999994f;
    r_f0 = x3;
    return p2;
}

// SCRPlayableCharaTurnDirectInput (0x137c7c0)
uint32_t SCRPlayableCharaTurnDirectInput(int32_t n1, float x1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c7d4u);
    const uint64_t w1 = at<uint64_t>(p1 + 2008);
    at<float>(p1 + 1896) = x1;
    at<uint64_t>(p1 + 2008) = w1 | 0x40000ull;
    return p1;
}

// SCRCharaAccel (0x137c7f8)
int32_t SCRCharaAccel(int32_t n1, int32_t n2, float x1, float &r_f0)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c814u);
    const float x2 = (float)n2;
    int32_t n3 = at<int32_t>(p1 + 2072);
    float x3;
    if (n3 == 0)
    {
        at<int32_t>(p1 + 2068) = 1;
        at<int32_t>(p1 + 2076) = 0;
        at<int32_t>(p1 + 2072) = 1;
        x3 = x2;
    }
    else
    {
        n3 = at<int32_t>(p1 + 2068);
        x3 = fin(at<float>(p1 + 2076)) + fin(x1);
        at<float>(p1 + 2076) = x3;
        if (n3 != 0)
            at<int32_t>(p1 + 2068) = 0;
    }
    at<int32_t>(p1 + 2028) = n2;
    if (x2 != 0.0f)
    {
        r_f0 = x3;
        return n3;
    }
    at<float>(p1 + 2020) = -1.0f;
    x3 = -1.0f;
    r_f0 = x3;
    return n3;
}

// SCRCharaDead (0x137c888)
uint32_t SCRCharaDead(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c898u);
    at<uint64_t>(p1 + 2136) = at<uint64_t>(p1 + 2136) | 0x200ull;
    return p1;
}

// SCRCharaStand (0x137c8b8)
uint32_t SCRCharaStand(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c8c8u);
    at<int32_t>(p1 + 2068) = 0;
    at<int32_t>(p1 + 2020) = 0;
    at<int32_t>(p1 + 2028) = 0;
    at<int32_t>(p1 + 2076) = 0;
    at<int32_t>(p1 + 2072) = 0;
    return p1;
}

// SCRGetCharNodePos (0x137c8e8)
int32_t SCRGetCharNodePos(int32_t n1, int32_t n2, gptr<S7521> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::GetMotionNodeQuaternionPos(fr, n1, n2, p1->i32_0008, 1, fr, x1, nd, 0x137c908u);
    r_f0 = x1;
    return n3;
}

// SCRGetRoot (0x137c918)
uint64_t SCRGetRoot(gptr<S7527> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137c930u);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0000 = q1;
    return q1.lo;
}

// SCRGetLocalDirZ (0x137ca88)
uint64_t SCRGetLocalDirZ(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd;
    float xd;
    return slot::GAMEUTIL_get_local_directionZ(n1, n2, sp, xd, nd, 0x0u);
}

// SCRRequestMotionDirect (0x137caa0)
uint64_t SCRRequestMotionDirect(int32_t n1, int32_t n2, gptr<S7533> p1, uint32_t sp)
{
    if (p1 == 0)
        return sx64(n1);
    const int32_t n3 = p1->i32_0004;
    uint32_t nd;
    float xd;
    return slot::CharaCtrlSetScriptCtrlStatus(n2, n3, sp, xd, nd, 0x0u);
}

// SCRSetRootScaleRatio (0x137cad0)
int32_t SCRSetRootScaleRatio(int32_t n1, float x1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137cae4u);
    if (p1 == 0)
        return p1;
    at<float>(p1 + 1392) = x1;
    return 1;
}

// SCRSetCharaRootTurnScaleRatio (0x137cb08)
int32_t SCRSetCharaRootTurnScaleRatio(int32_t n1, float x1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137cb1cu);
    if (p1 == 0)
        return p1;
    at<float>(p1 + 1396) = x1;
    return 1;
}

// SCRSetLWSGeometryWithNoParentChange (0x137cf40)
int32_t SCRSetLWSGeometryWithNoParentChange(int32_t n1, int32_t n2, gptr<S7539> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137cf60u);
    at<q128>(at<int32_t>(p2 + 308)) = at<q128>(n2);
    at<q128>(at<int32_t>(p2 + 316)) = p1->q_0000;
    if (at<int32_t>(p2 + 292) != 0)
    {
        at<q128>(p2 + 96) = p1->q_0000;
        at<q128>(p2 + 112) = at<q128>(n2);
        slot::UpdateLayoutClassParentSimpleGeometry(p2, fr, xd, nd, 0x137cf9cu);
    }
    float x1;
    slot::UpdateLayoutClassSimpleGeometry(p2, 0.0f, fr, x1, nd, 0x137cfa8u);
    r_f0 = x1;
    return 1;
}

// SCRSetLWSGeometry (0x137cfc8)
int32_t SCRSetLWSGeometry(int32_t n1, int32_t n2, gptr<S4446> p1, gptr<S4447> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    if (n2 != 0)
        slot::ForceParentLayoutObj(n1, n2, fr, xd, nd, 0x137cff4u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137cffcu);
    at<q128>(at<int32_t>(p3 + 308)) = p1->q_0000;
    at<q128>(at<int32_t>(p3 + 316)) = p2->q_0000;
    if (at<int32_t>(p3 + 292) != 0)
    {
        at<q128>(p3 + 96) = p2->q_0000;
        at<q128>(p3 + 112) = p1->q_0000;
        slot::UpdateLayoutClassParentSimpleGeometry(p3, fr, xd, nd, 0x137d038u);
    }
    float x1;
    slot::UpdateLayoutClassSimpleGeometry(p3, 0.0f, fr, x1, nd, 0x137d044u);
    r_f0 = x1;
    return 1;
}

// SCRSetLWSGeometryWithZY (0x137d060)
float SCRSetLWSGeometryWithZY(int32_t n1, int32_t n2, gptr<S7540> p1, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::GetQuaternionByAxisDirZY(fr, n3, n4, fr, xd, nd, 0x137d090u);
    if (n2 != 0)
        slot::ForceParentLayoutObj(n1, n2, fr, xd, nd, 0x137d0a4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137d0acu);
    at<q128>(at<int32_t>(p2 + 308)) = p1->q_0000;
    at<q128>(at<int32_t>(p2 + 316)) = at<q128>(fr);
    if (at<int32_t>(p2 + 292) != 0)
    {
        at<q128>(p2 + 96) = at<q128>(fr);
        at<q128>(p2 + 112) = p1->q_0000;
        slot::UpdateLayoutClassParentSimpleGeometry(p2, fr, xd, nd, 0x137d0e8u);
    }
    float x1;
    slot::UpdateLayoutClassSimpleGeometry(p2, 0.0f, fr, x1, nd, 0x137d0f4u);
    return x1;
}

// setGameFlagForGameObj (0x137df08)
int32_t setGameFlagForGameObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137df1cu);
    uint32_t p1;
    if (n2 == 0)
        p1 = 0;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137df2cu);
        p1 = at<int32_t>(p2 + 420);
    }
    const uint32_t n3 = at<int32_t>(p1 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n4));
    int32_t n5;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 0;
    const uint32_t n7 = at<int32_t>(p1 + 16);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n8));
    int32_t n9;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n9 = 0;
    gStatGobjDispGflagSet(n9);
    return 1;
}

// chkGameFlagForGameObj (0x137e020)
int32_t chkGameFlagForGameObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e034u);
    uint32_t p1;
    if (n2 == 0)
        p1 = 0;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e044u);
        p1 = at<int32_t>(p2 + 420);
    }
    const uint32_t n3 = at<int32_t>(p1 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n4));
    int32_t n5;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 0;
    const uint32_t n6 = at<int32_t>(p1 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n7));
    int32_t n8;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    return gStatGobjDispGflagChk(n8);
}

// SCRSetScriptKeyToWallObject (0x137e2b8)
uint64_t SCRSetScriptKeyToWallObject(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e2ccu);
    const int32_t n3 = at<int32_t>(p1 + 3900);
    if (n3 == 0)
        return sx64(n3);
    const int32_t n4 = slot::GetGeometryPointerObject(p1 + 3824, xd, nd, 0x137e2e4u);
    if (n4 == 0)
        return 0x30000ull;
    const uint32_t n5 = at<int32_t>(n2);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
    uint32_t p3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const int32_t n7 = at<int32_t>(p3 + 4);
    return slot::CharaCtrlSetOutsideScriptCtrlStatus(n4, n7, fr + 16, xd, nd, 0x0u);
}

// SCRSetMyOwnGameFlag (0x137e4d0)
int32_t SCRSetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e4e0u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4;
    int32_t n4;
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return slot::_gameFlagSet(n6, xd, nd, 0x0u);
}

// SCRResetMyOwnGameFlag (0x137e558)
int32_t SCRResetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e568u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4;
    int32_t n4;
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return _gameFlagCls(n6);
}

// SCRResetCharacterObj4DDynamicsInfo (0x137e5e0)
int32_t SCRResetCharacterObj4DDynamicsInfo(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0137e6b8);
}

// gamecore_sub_0137E6B8 (0x137e6b8)
int32_t gamecore_sub_0137E6B8(int32_t n1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    return slot::ResetCharacterObj4DDynamicsInfo(n1, sp, xd, nd, 0x0u);
}

// controllerAlertDisable (0x137e828)
int32_t controllerAlertDisable(int32_t n1)
{
    const int32_t n2 = n1 != 1 ? int32_t(g::i32_014664e8 - 1) : int32_t(g::i32_014664e8 + 1);
    at<int32_t>(g::a_014664e8) = n2;
    const int32_t n3 = at<int32_t>(g::a_014664e8);
    if (n3 < 0)
    {
        at<int32_t>(g::a_014664e8) = 0;
        return n3;
    }
    return n3;
}

// NICO_is_quake_attack_hit (0x137e868)
int32_t NICO_is_quake_attack_hit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const uint32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    return (int32_t)((n2 ^ 1) == 0);
}

// NICO_is_quake_attack_hit_except_boss (0x137e898)
int32_t NICO_is_quake_attack_hit_except_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    if (n2 == 1 && (at<uint64_t>(fr) & 1ull) == 0ull)
        return n2;
    return 0;
}

// NICO_is_quake_attack_hit_only_boss (0x137e8e0)
int32_t NICO_is_quake_attack_hit_only_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    uint32_t n3;
    if (n2 != 1 || (at<uint64_t>(fr) & 1ull) != 0ull)
    {
        n3 = 0;
        return n3 ^ 1;
    }
    n3 = 1;
    return n3 ^ 1;
}

// NICO_is_hit_except_underwater_or_boss (0x137e978)
int32_t NICO_is_hit_except_underwater_or_boss(int32_t n1)
{
    int32_t n2, n3;
    uint32_t nd, p1;
    float xd;
    uint64_t w1;
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e9a0u);
        if (at<int32_t>(p1 + 1872) == at<int32_t>(linked<0x137e9a0u, 0x137e9a8u>()))
        {
            n3 = 0;
            goto L_137e9b8;
        }
    }
    n3 = 1;
L_137e9b8:;
    w1 = getPlayerLastAttrStatus();
    return n3 != 0 ? (int32_t)(((w1 & 1ull) == 0ull ? 0 : 1) == 0) : 0;
}

// gamecore_sub_01381AA8 (0x1381aa8)
void gamecore_sub_01381AA8(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x1 = p1->f32_01a4;
    const float x2 = p1->f32_01a0;
    float xd;
    uint32_t nd;
    if (fin(x1) > fin(x2))
    {
        z2c::AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x2, xd);
        slot::AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a0, fr, xd, nd, 0x1381b84u);
        return;
    }
    z2c::AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x1, xd);
    slot::AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a4, fr, xd, nd, 0x1381b40u);
}

// gamecore_sub_01384200 (0x1384200)
void gamecore_sub_01384200(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const uint64_t w1 = g::u64_01468630;
    at<uint64_t>(fr + 8) = g::u64_01468638;
    at<int32_t>(fr + 16) = 0;
    at<uint64_t>(fr) = w1;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetMeshClass(n1, xd, nd, 0x1384264u);
    int32_t n3 = at<int32_t>(p1 + 8);
    uint32_t n4 = 0;
    for (;;)
    {
        if (n3 > 0)
        {
            int32_t n5 = at<int32_t>(p1 + 12);
            int32_t n6 = 0;
            for (;;)
            {
                if (n5 > 0)
                {
                    const float x1 = (float)n6;
                    int32_t n7 = 0;
                    int32_t n8 = 0;
                    for (;;)
                    {
                        int32_t n14;
                        uint32_t n15;
                        if (n7 != 0 || n2 != 0)
                        {
                            const uint32_t n9 = slot::GetMeshClass(n1, xd, nd, 0x1384380u);
                            const uint32_t p2 = slot::GetMeshClass(n1, xd, nd, 0x138438cu);
                            at<float>(n8 + at<int32_t>(n9 + n4) + n6 * ((at<int32_t>(p2 + 12) << 6) + 16) + 208) = x1;
                            const uint32_t n10 = slot::GetMeshClass(n1, xd, nd, 0x13843b8u);
                            const uint32_t p3 = slot::GetMeshClass(n1, xd, nd, 0x13843c4u);
                            const uint32_t n11 = n7 + n2;
                            at<float>(n8 + at<int32_t>(n10 + n4) + n6 * ((at<int32_t>(p3 + 12) << 6) + 16) + 212) = 0.98999995f - (float)(int32_t)(n11 - (((int32_t)(n11 + (n11 >> 31)) >> 1) << 1)) * 0.5f;
                            const uint32_t n12 = slot::GetMeshClass(n1, xd, nd, 0x138442cu);
                            const uint32_t p4 = slot::GetMeshClass(n1, xd, nd, 0x1384438u);
                            at<float>(n8 + at<int32_t>(n12 + n4) + n6 * ((at<int32_t>(p4 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n13 = slot::GetMeshClass(n1, xd, nd, 0x1384464u);
                            const uint32_t p5 = slot::GetMeshClass(n1, xd, nd, 0x1384470u);
                            n14 = (at<int32_t>(p5 + 12) << 6) + 16;
                            n15 = n8 + at<int32_t>(n13 + n4);
                        }
                        else
                        {
                            const uint32_t n16 = slot::GetMeshClass(n1, xd, nd, 0x13842b8u);
                            const uint32_t p6 = slot::GetMeshClass(n1, xd, nd, 0x13842c4u);
                            at<float>(at<int32_t>(n16 + n4) + n6 * ((at<int32_t>(p6 + 12) << 6) + 16) + 208) = x1;
                            const uint32_t n17 = slot::GetMeshClass(n1, xd, nd, 0x13842ecu);
                            const uint32_t p7 = slot::GetMeshClass(n1, xd, nd, 0x13842f8u);
                            at<int32_t>(at<int32_t>(n17 + n4) + n6 * ((at<int32_t>(p7 + 12) << 6) + 16) + 212) = 0;
                            const uint32_t n18 = slot::GetMeshClass(n1, xd, nd, 0x1384320u);
                            const uint32_t p8 = slot::GetMeshClass(n1, xd, nd, 0x138432cu);
                            at<float>(at<int32_t>(n18 + n4) + n6 * ((at<int32_t>(p8 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n19 = slot::GetMeshClass(n1, xd, nd, 0x1384354u);
                            const uint32_t p9 = slot::GetMeshClass(n1, xd, nd, 0x1384360u);
                            n14 = (at<int32_t>(p9 + 12) << 6) + 16;
                            n15 = at<int32_t>(n19 + n4);
                        }
                        at<int32_t>(n15 + n6 * n14 + 220) = 0;
                        const uint32_t n20 = slot::GetMeshClass(n1, xd, nd, 0x13844a0u);
                        const uint32_t p10 = slot::GetMeshClass(n1, xd, nd, 0x13844acu);
                        at<q128>(n8 + at<int32_t>(n20 + n4) + n6 * ((at<int32_t>(p10 + 12) << 6) + 16) + 224) = at<q128>(fr);
                        const uint32_t n21 = slot::GetMeshClass(n1, xd, nd, 0x13844dcu);
                        const uint32_t p11 = slot::GetMeshClass(n1, xd, nd, 0x13844e8u);
                        at<q128>(n8 + at<int32_t>(n21 + n4) + n6 * ((at<int32_t>(p11 + 12) << 6) + 16) + 192) = g::q_001e0fc0;
                        n5 = at<int32_t>(p1 + 12);
                        if (n7 + 1 >= n5)
                            break;
                        n7 += 1;
                        n8 += 64;
                    }
                    n3 = at<int32_t>(p1 + 8);
                }
                if (n6 + 1 >= n3)
                    break;
                n6 += 1;
            }
        }
        const int32_t n22 = at<int32_t>(fr + 16);
        at<int32_t>(fr + 16) = n22 + 1;
        if (n22 + 1 >= 2)
            return;
        n4 += 4;
    }
}

// gamecore_sub_01384EE0 (0x1384ee0)
int32_t gamecore_sub_01384EE0()
{
    return GAMEUTIL_set_auto_get_flag_boss_interest_position(1);
}

// GetMeshObjInfo (0x1384ef8)
int32_t GetMeshObjInfo(gptr<S7637> p1, int32_t n1, int32_t n2)
{
    const bool b1 = n1 < n2;
    int32_t n3, n4;
    if (!b1)
    {
        n3 = 1;
        n4 = (int32_t)(b1);
    }
    else
    {
        int32_t n5 = 1;
        for (;;)
        {
            const int32_t n6 = n2 - n1 + 2;
            const bool b2 = n1 < n6;
            if (!b2)
            {
                n3 = n5 + 1;
                n4 = (int32_t)(b2);
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    p1->i32_0004 = n3;
    p1->i32_0000 = 0;
    return n4;
}

// setDischargeParam (0x1385578)
void setDischargeParam(gptr<S7257> p1, gptr<S7258> p2, float x1, float x2)
{
    const uint32_t p3 = z2c::getSpecialEffectObjWork(p1);
    at<float>(p3 + 4) = x2;
    at<float>(p3) = x1;
    p1->q_0020 = p2->q_0000;
}

// getDischargeSize (0x13855d0)
int32_t getDischargeSize(gptr<S6394> p1, float &r_f0)
{
    const uint32_t p2 = getEditWorkInitData(p1->i32_0008);
    const int32_t n1 = toint(fin(at<float>(p2 + 16)) * 112.0f + 32.0f);
    r_f0 = asfloat((uint32_t)n1);
    return n1;
}

// gamecore_sub_01386308 (0x1386308)
int32_t gamecore_sub_01386308(uint32_t p1, gptr<S7645> p2, gptr<S7646> p3, gptr<S7647> p4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>(fr) = p1;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
    uint32_t n1 = p3->i32_0000;
    uint32_t p5;
    if ((n1 >> 24 & 0x60u) == 96)
        p5 = p3;
    else
    {
        int32_t n2 = (uint32_t)p3 + 4;
        for (;;)
        {
            n1 = at<int32_t>(n2);
            if ((n1 >> 24 & 0x60u) == 96)
            {
                p5 = n2;
                break;
            }
            n2 += 4;
        }
    }
    const uint32_t n3 = n1 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n3 & 3) << 2) + 21399120) * (((n3 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n1 >> 16);
    const int32_t n4 = at<int32_t>(fr + 4);
    p2->i32_0000 = at<int32_t>(p5 + 4) & 0x7fffu;
    const uint32_t p6 = p5 + 4 + (n4 << 2);
    uint32_t n5 = at<int32_t>(p6);
    int32_t n6;
    if ((n5 >> 24 & 0x60u) == 96)
        n6 = p6;
    else
    {
        n6 = p6 + 4;
        for (;;)
        {
            n5 = at<int32_t>(n6);
            if ((n5 >> 24 & 0x60u) == 96)
                break;
            n6 += 4;
        }
    }
    const uint32_t n7 = n5 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n7 & 3) << 2) + g::a_01468650) * (((n7 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n5 >> 16);
    at<int32_t>(p1 + 8) = n6 + 4;
    const uint64_t w1 = p4->u64_0018;
    const uint32_t p7 = n6 + 4 + (at<int32_t>(fr + 4) << 2);
    int32_t n8;
    if ((w1 & 0x30ull) == 0ull)
        n8 = p7;
    else
    {
        uint32_t n9 = at<int32_t>(p7);
        int32_t n10;
        if ((n9 >> 24 & 0x60u) == 96)
            n10 = p7;
        else
        {
            n10 = p7 + 4;
            for (;;)
            {
                n9 = at<int32_t>(n10);
                if ((n9 >> 24 & 0x60u) == 96)
                    break;
                n10 += 4;
            }
        }
        const uint32_t n11 = n9 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n11 & 3) << 2) + g::a_01468650) * (((n11 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n9 >> 16);
        n8 = n10 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (p4->i32_001c != 0)
    {
        uint32_t n12 = at<int32_t>(n8);
        if ((n12 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n12 = at<int32_t>(n8);
                if ((n12 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n13 = n12 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n13 & 3) << 2) + g::a_01468650) * (((n13 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n12 >> 16);
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (((uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull) != 0ull)
    {
        uint32_t n14 = at<int32_t>(n8);
        if ((n14 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n14 = at<int32_t>(n8);
                if ((n14 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n15 = n14 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n15 & 3) << 2) + g::a_01468650) * (((n15 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n14 >> 16);
        at<int32_t>(p1) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((at<int32_t>(at<int32_t>(p1 + 12) + 24) & 1) != 0)
    {
        uint32_t n16 = at<int32_t>(n8);
        if ((n16 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n16 = at<int32_t>(n8);
                if ((n16 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n17 = n16 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n17 & 3) << 2) + g::a_01468650) * (((n17 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n16 >> 16);
        at<int32_t>(p1 + 4) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((uint32_t)p4->i32_001c < 2u && ((uint64_t)((int64_t)(p4->u64_0018 << 27) >> 32) & 1ull) == 0ull)
        return n8;
    uint32_t n18 = at<int32_t>(n8);
    if ((n18 >> 24 & 0x60u) != 96)
    {
        n8 += 4;
        for (;;)
        {
            n18 = at<int32_t>(n8);
            if ((n18 >> 24 & 0x60u) == 96)
                break;
            n8 += 4;
        }
    }
    const uint32_t n19 = n18 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n19 & 3) << 2) + g::a_01468650) * (((n19 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n18 >> 16);
    return n8 + 4 + (at<int32_t>(fr + 4) << 2);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::arrowFilter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136dfe0u); e.si(2, nb::arrowFilter(e.i(4), e.i(29))); }
void arrowFilter_0x136dfe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowFilter(m, c, r); }
void lift_d1::arrowObjThrustParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e380u); nb::arrowObjThrustParent(e.i(4), e.i(29)); }
void arrowObjThrustParent_0x136e380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowObjThrustParent(m, c, r); }
void lift_d1::getArrowObjParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e448u); e.si(2, nb::getArrowObjParent(e.i(4), e.i(29))); }
void getArrowObjParent_0x136e448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getArrowObjParent(m, c, r); }
void lift_d1::gamecore_sub_0136E4F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e4f8u); nb::gamecore_sub_0136E4F8(e.i(4)); }
void gamecore_sub_0136E4F8_0x136e4f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E4F8(m, c, r); }
void lift_d1::gamecore_sub_0136E5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e5f8u); nb::gamecore_sub_0136E5F8(e.i(4), e.i(29)); }
void gamecore_sub_0136E5F8_0x136e5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E5F8(m, c, r); }
void lift_d1::gamecore_sub_0136E7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136e7a0u); nb::gamecore_sub_0136E7A0(e.i(5)); }
void gamecore_sub_0136E7A0_0x136e7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136E7A0(m, c, r); }
void lift_d1::SCRFuncBirdInitRotMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ec38u); e.si(2, nb::SCRFuncBirdInitRotMode(e.i(4), e.i(29))); }
void SCRFuncBirdInitRotMode_0x136ec38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBirdInitRotMode(m, c, r); }
void a6ad::SCRBirdStartBreath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef58u); e.si(2, nb::SCRBirdStartBreath(e.i(4))); }
void SCRBirdStartBreath_0x136ef58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStartBreath(m, c, r); }
void a6ad::SCRBirdStopBreath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef78u); e.si(2, nb::SCRBirdStopBreath(e.i(4))); }
void SCRBirdStopBreath_0x136ef78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStopBreath(m, c, r); }
void a6ad::SCRBirdStartFlap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ef98u); e.si(2, nb::SCRBirdStartFlap(e.i(4))); }
void SCRBirdStartFlap_0x136ef98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBirdStartFlap(m, c, r); }
void a7ad::SCRConditionBirdPassingEachOther(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f0c0u); float r1; e.si(2, nb::SCRConditionBirdPassingEachOther(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBirdPassingEachOther_0x136f0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionBirdPassingEachOther(m, c, r); }
void a7ad::SCRConditionBirdBeginningApproaching(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f0f8u); float r1; e.si(2, nb::SCRConditionBirdBeginningApproaching(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBirdBeginningApproaching_0x136f0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionBirdBeginningApproaching(m, c, r); }
void a6ad::gamecore_sub_0136F298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136f298u); nb::gamecore_sub_0136F298(); }
void gamecore_sub_0136F298_0x136f298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0136F298(m, c, r); }
void a6ad::bootmccheckscriptNoBoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136fd68u); nb::bootmccheckscriptNoBoot(); }
void bootmccheckscriptNoBoot_0x136fd68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bootmccheckscriptNoBoot(m, c, r); }
void a6ad::SCRBossDebugDeath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ff80u); e.si(2, nb::SCRBossDebugDeath(e.i(4))); }
void SCRBossDebugDeath_0x136ff80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBossDebugDeath(m, c, r); }
void a6ad::SCRMammothBreaksWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136ffa0u); e.si(2, nb::SCRMammothBreaksWall(e.i(4))); }
void SCRMammothBreaksWall_0x136ffa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMammothBreaksWall(m, c, r); }
void lift_d1::getPinAttackIKWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375000u); e.si(2, nb::getPinAttackIKWorkSize(e.i(4))); }
void getPinAttackIKWorkSize_0x1375000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPinAttackIKWorkSize(m, c, r); }
void lift_d1::initPinAttackIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375020u); e.sl(2, nb::initPinAttackIKWork(e.i(4), e.i(6))); }
void initPinAttackIKWork_0x1375020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initPinAttackIKWork(m, c, r); }
void lift_d1::SCRSetCharacterObjPinAttackIKTargetInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13750a8u); e.sl(2, nb::SCRSetCharacterObjPinAttackIKTargetInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8))); }
void SCRSetCharacterObjPinAttackIKTargetInfo_0x13750a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetCharacterObjPinAttackIKTargetInfo(m, c, r); }
void a7ad::gamecore_sub_01375160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375160u); e.sl(2, nb::gamecore_sub_01375160(e.i(4), e.i(29))); }
void gamecore_sub_01375160_0x1375160(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01375160(m, c, r); }
void nico_IK_getParentPoint_0x1375348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375348u); float r1; e.sl(2, nb::nico_IK_getParentPoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::nico_IK_leafSetWithMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13757c0u); nb::nico_IK_leafSetWithMotion(); }
void nico_IK_leafSetWithMotion_0x13757c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_IK_leafSetWithMotion(m, c, r); }
void lift_d1::nico_IK_recomputeAll(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13757c8u); float r1; e.si(2, nb::nico_IK_recomputeAll(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_IK_recomputeAll_0x13757c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_recomputeAll(m, c, r); }
void lift_d1::nico_IK_idDetect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13757f8u); e.si(2, nb::nico_IK_idDetect(e.i(4))); }
void nico_IK_idDetect_0x13757f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_idDetect(m, c, r); }
void lift_d1::nico_IK_TargetFromRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375818u); e.si(2, nb::nico_IK_TargetFromRoot(e.i(4), e.i(29))); }
void nico_IK_TargetFromRoot_0x1375818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_IK_TargetFromRoot(m, c, r); }
void gamecore_sub_01375CE8_0x1375ce8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1375ce8u); nb::gamecore_sub_01375CE8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::SCRGetSizeOfBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1376700u); e.si(2, nb::SCRGetSizeOfBossWork(e.i(4))); }
void SCRGetSizeOfBossWork_0x1376700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetSizeOfBossWork(m, c, r); }
void lift_d1::getBossPartsLifeRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13784b8u); e.sf(0, nb::getBossPartsLifeRatio(e.i(4), e.i(5), e.i(29))); }
void getBossPartsLifeRatio_0x13784b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossPartsLifeRatio(m, c, r); }
void lift_d1::getBossWeakLifeRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378608u); e.sf(0, nb::getBossWeakLifeRatio(e.i(4), e.l(5), e.i(29))); }
void getBossWeakLifeRatio_0x1378608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossWeakLifeRatio(m, c, r); }
void a6ad::SCRSetCharaMotionPlaySpeedRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378758u); e.si(2, nb::SCRSetCharaMotionPlaySpeedRatio(e.i(4), e.f(12))); }
void SCRSetCharaMotionPlaySpeedRatio_0x1378758(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRSetCharaMotionPlaySpeedRatio(m, c, r); }
void a11ad::SCRGetBossCollisionAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378838u); e.sl(2, nb::SCRGetBossCollisionAttribute(e.i(4), e.i(29))); }
void SCRGetBossCollisionAttribute_0x1378838(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::SCRGetBossCollisionAttribute(m, c, r); }
void a6ad::SCRGetBossPartsDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378868u); e.sf(0, nb::SCRGetBossPartsDamage(e.i(4), e.i(5))); }
void SCRGetBossPartsDamage_0x1378868(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGetBossPartsDamage(m, c, r); }
void lift_d1::SCRGetBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378af0u); e.si(2, nb::SCRGetBossWork(e.i(4), e.i(29))); }
void SCRGetBossWork_0x1378af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossWork(m, c, r); }
void lift_d1::SCRGetBossTypeDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b10u); e.si(2, nb::SCRGetBossTypeDef(e.i(4), e.i(29))); }
void SCRGetBossTypeDef_0x1378b10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossTypeDef(m, c, r); }
void a7ad::SCRGetBossPartsDamageNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b68u); e.si(2, nb::SCRGetBossPartsDamageNum(e.i(4), e.i(29))); }
void SCRGetBossPartsDamageNum_0x1378b68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossPartsDamageNum(m, c, r); }
void lift_d1::SCRGetBossPartsDamageFromIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b90u); e.si(2, nb::SCRGetBossPartsDamageFromIndex(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromIndex_0x1378b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossPartsDamageFromIndex(m, c, r); }
void lift_d1::SCRGetBossPartsDamageFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378bd8u); e.si(2, nb::SCRGetBossPartsDamageFromColAttr(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromColAttr_0x1378bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossPartsDamageFromColAttr(m, c, r); }
void lift_d1::SCRGetBackStageBossPartsDamageFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378c68u); e.si(2, nb::SCRGetBackStageBossPartsDamageFromColAttr(e.i(4), e.i(5), e.i(29))); }
void SCRGetBackStageBossPartsDamageFromColAttr_0x1378c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBackStageBossPartsDamageFromColAttr(m, c, r); }
void lift_d1::SCRGetBossWeakPointIndexFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378d00u); e.si(2, nb::SCRGetBossWeakPointIndexFromColAttr(e.l(4), e.i(5), e.i(29))); }
void SCRGetBossWeakPointIndexFromColAttr_0x1378d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossWeakPointIndexFromColAttr(m, c, r); }
void a7ad::SCRGetBossWeakPointAngleFromIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378d90u); e.sf(0, nb::SCRGetBossWeakPointAngleFromIndex(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossWeakPointAngleFromIndex_0x1378d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossWeakPointAngleFromIndex(m, c, r); }
void a7ad::getBossPartsCurDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378dd8u); e.sf(0, nb::getBossPartsCurDamage(e.i(4), e.i(5), e.i(29))); }
void getBossPartsCurDamage_0x1378dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getBossPartsCurDamage(m, c, r); }
void lift_d1::getBossWeakCurDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378e78u); e.sf(0, nb::getBossWeakCurDamage(e.i(4), e.l(5), e.i(29))); }
void getBossWeakCurDamage_0x1378e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossWeakCurDamage(m, c, r); }
void lift_d1::SCRExecBossPostProcess(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13790a0u); nb::SCRExecBossPostProcess(); }
void SCRExecBossPostProcess_0x13790a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRExecBossPostProcess(m, c, r); }
void a7ad::SCRGetBossPartsDamageFromWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13790f8u); e.si(2, nb::SCRGetBossPartsDamageFromWeak(e.l(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromWeak_0x13790f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossPartsDamageFromWeak(m, c, r); }
void a7ad::SCRGetBackStageBossPartsDamageFromWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379188u); e.si(2, nb::SCRGetBackStageBossPartsDamageFromWeak(e.l(4), e.i(5), e.i(29))); }
void SCRGetBackStageBossPartsDamageFromWeak_0x1379188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBackStageBossPartsDamageFromWeak(m, c, r); }
void a6ad::GetBossPartsDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379220u); float r1; e.si(2, nb::GetBossPartsDamage(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetBossPartsDamage_0x1379220(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetBossPartsDamage(m, c, r); }
void lift_d1::GetBossPartsDamagePerParts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379270u); e.sf(0, nb::GetBossPartsDamagePerParts(e.i(4), e.i(5))); }
void GetBossPartsDamagePerParts_0x1379270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetBossPartsDamagePerParts(m, c, r); }
void a6ad::SCRBuddhaShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379578u); e.si(2, nb::SCRBuddhaShoot(e.i(4))); }
void SCRBuddhaShoot_0x1379578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBuddhaShoot(m, c, r); }
void lift_d1::SCRFuncBuddhaMissileInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379598u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit_0x1379598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBuddhaMissileInit(m, c, r); }
void a7ad::SCRFuncBuddhaMissileInit2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379738u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit2(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit2_0x1379738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileInit2(m, c, r); }
void a7ad::SCRFuncBuddhaMissileMain2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379770u); float r1; e.si(2, nb::SCRFuncBuddhaMissileMain2(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileMain2_0x1379770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileMain2(m, c, r); }
void lift_d1::nico_leoBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b1c0u); float r1; e.si(2, nb::nico_leoBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_leoBodyExpression_0x137b1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_leoBodyExpression(m, c, r); }
void a11ad::gamecore_sub_0137B400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b400u); e.si(2, nb::gamecore_sub_0137B400(e.i(4), e.i(29))); }
void gamecore_sub_0137B400_0x137b400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_0137B400(m, c, r); }
void SCRCerberusEventLineCut_0x137b488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b488u); e.si(2, nb::SCRCerberusEventLineCut(e.i(4), e.i(5), e.i(29))); }
void a6ad::SCRCerberusPollFalldown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b558u); e.si(2, nb::SCRCerberusPollFalldown(e.i(4))); }
void SCRCerberusPollFalldown_0x137b558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRCerberusPollFalldown(m, c, r); }
void lift_d1::gamecore_sub_0137B738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b738u); e.si(2, nb::gamecore_sub_0137B738(e.i(4), e.i(5))); }
void gamecore_sub_0137B738_0x137b738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137B738(m, c, r); }
void a7ad::SCRFuncCerberusSetPlayerParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b748u); e.si(2, nb::SCRFuncCerberusSetPlayerParentObj(e.i(4), e.i(29))); }
void SCRFuncCerberusSetPlayerParentObj_0x137b748(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncCerberusSetPlayerParentObj(m, c, r); }
void a6ad::gamecore_sub_0137B790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b790u); nb::gamecore_sub_0137B790(); }
void gamecore_sub_0137B790_0x137b790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0137B790(m, c, r); }
void lift_d1::menuSelected(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b800u); e.si(2, nb::menuSelected()); }
void menuSelected_0x137b800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::menuSelected(m, c, r); }
void a6ad::getDebugDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2c0u); e.si(2, nb::getDebugDispType()); }
void getDebugDispType_0x137c2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugDispType(m, c, r); }
void a6ad::getDebugMotionStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2c8u); e.si(2, nb::getDebugMotionStop()); }
void getDebugMotionStop_0x137c2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugMotionStop(m, c, r); }
void a6ad::getDebugScrDataPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2d0u); e.si(2, nb::getDebugScrDataPrintf()); }
void getDebugScrDataPrintf_0x137c2d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugScrDataPrintf(m, c, r); }
void a6ad::getDebugHorseRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2d8u); e.si(2, nb::getDebugHorseRoute()); }
void getDebugHorseRoute_0x137c2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseRoute(m, c, r); }
void a6ad::getDebugHorseBikko(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2e0u); e.si(2, nb::getDebugHorseBikko()); }
void getDebugHorseBikko_0x137c2e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseBikko(m, c, r); }
void a6ad::getDebugParentAttrReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2e8u); e.si(2, nb::getDebugParentAttrReset()); }
void getDebugParentAttrReset_0x137c2e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugParentAttrReset(m, c, r); }
void a6ad::getDebugTrigerPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2f0u); e.si(2, nb::getDebugTrigerPrintf()); }
void getDebugTrigerPrintf_0x137c2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugTrigerPrintf(m, c, r); }
void a6ad::getDebugHorseInsurance(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2f8u); e.si(2, nb::getDebugHorseInsurance()); }
void getDebugHorseInsurance_0x137c2f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseInsurance(m, c, r); }
void a6ad::getDebugHorsePathVirtual(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c300u); e.si(2, nb::getDebugHorsePathVirtual()); }
void getDebugHorsePathVirtual_0x137c300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorsePathVirtual(m, c, r); }
void a6ad::getDebugViewDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c308u); e.si(2, nb::getDebugViewDisp()); }
void getDebugViewDisp_0x137c308(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugViewDisp(m, c, r); }
void lift_d1::GetDebugDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c310u); e.si(2, nb::GetDebugDispType()); }
void GetDebugDispType_0x137c310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDebugDispType(m, c, r); }
void a6ad::GetDebugMotionStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c318u); e.si(2, nb::GetDebugMotionStop()); }
void GetDebugMotionStop_0x137c318(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugMotionStop(m, c, r); }
void a6ad::GetDebugScrDataPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c320u); e.si(2, nb::GetDebugScrDataPrintf()); }
void GetDebugScrDataPrintf_0x137c320(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugScrDataPrintf(m, c, r); }
void a6ad::GetDebugViewDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c328u); e.si(2, nb::GetDebugViewDisp()); }
void GetDebugViewDisp_0x137c328(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugViewDisp(m, c, r); }
void a9ad::SCRGetXZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c6e8u); e.sf(0, nb::SCRGetXZAngle(e.i(4), e.i(29))); }
void SCRGetXZAngle_0x137c6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRGetXZAngle(m, c, r); }
void a9ad::SCRGetYZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c708u); e.sf(0, nb::SCRGetYZAngle(e.i(4), e.i(29))); }
void SCRGetYZAngle_0x137c708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRGetYZAngle(m, c, r); }
void a7ad::SCRCharaTurn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c728u); float r1; e.si(2, nb::SCRCharaTurn(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void SCRCharaTurn_0x137c728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaTurn(m, c, r); }
void a7ad::SCRPlayableCharaTurnDirectInput(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c7c0u); e.si(2, nb::SCRPlayableCharaTurnDirectInput(e.i(4), e.f(12))); }
void SCRPlayableCharaTurnDirectInput_0x137c7c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRPlayableCharaTurnDirectInput(m, c, r); }
void a7ad::SCRCharaAccel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c7f8u); float r1; e.si(2, nb::SCRCharaAccel(e.i(4), e.i(5), e.f(12), r1)); e.sf(0, r1); }
void SCRCharaAccel_0x137c7f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaAccel(m, c, r); }
void lift_d1::SCRCharaDead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c888u); e.si(2, nb::SCRCharaDead(e.i(4))); }
void SCRCharaDead_0x137c888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRCharaDead(m, c, r); }
void a7ad::SCRCharaStand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c8b8u); e.si(2, nb::SCRCharaStand(e.i(4))); }
void SCRCharaStand_0x137c8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaStand(m, c, r); }
void lift_d1::SCRGetCharNodePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c8e8u); float r1; e.si(2, nb::SCRGetCharNodePos(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SCRGetCharNodePos_0x137c8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetCharNodePos(m, c, r); }
void lift_d1::SCRGetRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c918u); e.sl(2, nb::SCRGetRoot(e.i(4), e.i(5), e.i(29))); }
void SCRGetRoot_0x137c918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetRoot(m, c, r); }
void lift_d1::SCRGetLocalDirZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ca88u); e.sl(2, nb::SCRGetLocalDirZ(e.i(4), e.i(5), e.i(29))); }
void SCRGetLocalDirZ_0x137ca88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetLocalDirZ(m, c, r); }
void SCRRequestMotionDirect_0x137caa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137caa0u); e.sl(2, nb::SCRRequestMotionDirect(e.i(2), e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRSetRootScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cad0u); e.si(2, nb::SCRSetRootScaleRatio(e.i(4), e.f(12))); }
void SCRSetRootScaleRatio_0x137cad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetRootScaleRatio(m, c, r); }
void lift_d1::SCRSetCharaRootTurnScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cb08u); e.si(2, nb::SCRSetCharaRootTurnScaleRatio(e.i(4), e.f(12))); }
void SCRSetCharaRootTurnScaleRatio_0x137cb08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetCharaRootTurnScaleRatio(m, c, r); }
void SCRSetLWSGeometryWithNoParentChange_0x137cf40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cf40u); float r1; e.si(2, nb::SCRSetLWSGeometryWithNoParentChange(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRSetLWSGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cfc8u); float r1; e.si(2, nb::SCRSetLWSGeometry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void SCRSetLWSGeometry_0x137cfc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetLWSGeometry(m, c, r); }
void SCRSetLWSGeometryWithZY_0x137d060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d060u); e.sf(0, nb::SCRSetLWSGeometryWithZY(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::getexpressiondatapoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137def8u); e.sf(0, nb::getexpressiondatapoint(e.i(4), e.i(5))); }
void getexpressiondatapoint_0x137def8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getexpressiondatapoint(m, c, r); }
void a7ad::setGameFlagForGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137df08u); e.si(2, nb::setGameFlagForGameObj(e.i(4), e.i(29))); }
void setGameFlagForGameObj_0x137df08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::setGameFlagForGameObj(m, c, r); }
void a7ad::chkGameFlagForGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e020u); e.si(2, nb::chkGameFlagForGameObj(e.i(4), e.i(29))); }
void chkGameFlagForGameObj_0x137e020(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::chkGameFlagForGameObj(m, c, r); }
void a6ad::getBosstatusDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e238u); e.si(2, nb::getBosstatusDispMode()); }
void getBosstatusDispMode_0x137e238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBosstatusDispMode(m, c, r); }
void a6ad::getBoneCollisionDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e2a8u); e.si(2, nb::getBoneCollisionDebugMode()); }
void getBoneCollisionDebugMode_0x137e2a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBoneCollisionDebugMode(m, c, r); }
void SCRSetScriptKeyToWallObject_0x137e2b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e2b8u); e.sl(2, nb::SCRSetScriptKeyToWallObject(e.i(4), e.i(5), e.i(29))); }
void a7ad::SCRSetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e4d0u); e.si(2, nb::SCRSetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRSetMyOwnGameFlag_0x137e4d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRSetMyOwnGameFlag(m, c, r); }
void a7ad::SCRResetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e558u); e.si(2, nb::SCRResetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRResetMyOwnGameFlag_0x137e558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRResetMyOwnGameFlag(m, c, r); }
void a6ad::SCRResetCharacterObj4DDynamicsInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e5e0u); e.si(2, nb::SCRResetCharacterObj4DDynamicsInfo(e.i(4))); }
void SCRResetCharacterObj4DDynamicsInfo_0x137e5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRResetCharacterObj4DDynamicsInfo(m, c, r); }
void gamecore_sub_0137E6B8_0x137e6b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e6b8u); e.si(2, nb::gamecore_sub_0137E6B8(e.i(4), e.i(29))); }
void lift_d1::controllerAlertDisable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e828u); e.si(2, nb::controllerAlertDisable(e.i(4))); }
void controllerAlertDisable_0x137e828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::controllerAlertDisable(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e868u); e.si(2, nb::NICO_is_quake_attack_hit(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_0x137e868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit_except_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e898u); e.si(2, nb::NICO_is_quake_attack_hit_except_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_except_boss_0x137e898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit_except_boss(m, c, r); }
void a7ad::NICO_is_quake_attack_hit_only_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e8e0u); e.si(2, nb::NICO_is_quake_attack_hit_only_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_only_boss_0x137e8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_quake_attack_hit_only_boss(m, c, r); }
void a7ad::NICO_is_hit_except_underwater_or_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e978u); e.si(2, nb::NICO_is_hit_except_underwater_or_boss(e.i(4))); }
void NICO_is_hit_except_underwater_or_boss_0x137e978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_hit_except_underwater_or_boss(m, c, r); }
void lift_d1::is_LwsOrientObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e9f0u); e.si(2, nb::is_LwsOrientObj(e.i(4))); }
void is_LwsOrientObj_0x137e9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_LwsOrientObj(m, c, r); }
void lift_d1::gamecore_sub_01381AA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381aa8u); nb::gamecore_sub_01381AA8(e.i(4), e.i(29)); }
void gamecore_sub_01381AA8_0x1381aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381AA8(m, c, r); }
void lift_d1::gamecore_sub_01384200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384200u); nb::gamecore_sub_01384200(e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01384200_0x1384200(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384200(m, c, r); }
void lift_d1::CheckDeathTentacle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384de0u); e.si(2, nb::CheckDeathTentacle()); }
void CheckDeathTentacle_0x1384de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckDeathTentacle(m, c, r); }
void a6ad::AI_GetDeathTentWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384e98u); e.si(2, nb::AI_GetDeathTentWorkSize(e.i(4), e.i(5))); }
void AI_GetDeathTentWorkSize_0x1384e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetDeathTentWorkSize(m, c, r); }
void lift_d1::gamecore_sub_01384EE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384ee0u); e.si(2, nb::gamecore_sub_01384EE0()); }
void gamecore_sub_01384EE0_0x1384ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384EE0(m, c, r); }
void a6ad::GetMeshObjInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384ef8u); e.si(2, nb::GetMeshObjInfo(e.i(4), e.i(5), e.i(6))); }
void GetMeshObjInfo_0x1384ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMeshObjInfo(m, c, r); }
void a6ad::AI_GetBaseWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384f30u); e.si(2, nb::AI_GetBaseWorkSize(e.i(4), e.i(5))); }
void AI_GetBaseWorkSize_0x1384f30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetBaseWorkSize(m, c, r); }
void lift_d1::setDischargeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1385578u); nb::setDischargeParam(e.i(4), e.i(5), e.f(12), e.f(13)); }
void setDischargeParam_0x1385578(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDischargeParam(m, c, r); }
void lift_d1::getDischargeSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13855d0u); float r1; e.si(2, nb::getDischargeSize(e.i(4), r1)); e.sf(0, r1); }
void getDischargeSize_0x13855d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDischargeSize(m, c, r); }
void a6ad::getDynamicsTestType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862c0u); e.si(2, nb::getDynamicsTestType()); }
void getDynamicsTestType_0x13862c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDynamicsTestType(m, c, r); }
void a6ad::getPendulumGravityRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862d0u); e.si(2, nb::getPendulumGravityRatio()); }
void getPendulumGravityRatio_0x13862d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumGravityRatio(m, c, r); }
void a6ad::getPendulumAirResistRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862e0u); e.si(2, nb::getPendulumAirResistRatio()); }
void getPendulumAirResistRatio_0x13862e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumAirResistRatio(m, c, r); }
void a6ad::getPendulumSideFriction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862f0u); e.si(2, nb::getPendulumSideFriction()); }
void getPendulumSideFriction_0x13862f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumSideFriction(m, c, r); }
void a6ad::dynamicstest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386300u); nb::dynamicstest(); }
void dynamicstest_0x1386300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::dynamicstest(m, c, r); }
void lift_d1::gamecore_sub_01386308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386308u); e.si(2, nb::gamecore_sub_01386308(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01386308_0x1386308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01386308(m, c, r); }
#endif
