// nb_native_29.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRPoseidonShoot (0x13ce278)
int32_t SCRPoseidonShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013cd7d0);
}

// gamecore_sub_013CE4D8 (0x13ce4d8)
int32_t gamecore_sub_013CE4D8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13ce4e8u);
    return (int32_t)((at<uint64_t>(n2) & 0xf80000000ull ^ 0x780000000ull) < 1ull);
}

// SCRFuncPoseidonResetRevolutionDirection (0x13ce680)
uint32_t SCRFuncPoseidonResetRevolutionDirection(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce690u);
    at<int32_t>(p1 + 16840) = 0;
    return p1;
}

// SCRConditionPoseidonGetRevolutionRayChack (0x13ce6a0)
int32_t SCRConditionPoseidonGetRevolutionRayChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6b0u);
    return at<int32_t>(p1 + 16816);
}

// SCRFuncPoseidonMissAttackInit (0x13ce6c0)
uint32_t SCRFuncPoseidonMissAttackInit(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6d4u);
    at<int32_t>(p1 + 16836) = n2;
    return p1;
}

// SCRFuncPoseidonMissAttackAdd (0x13ce6e8)
uint32_t SCRFuncPoseidonMissAttackAdd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6f8u);
    at<int32_t>(p1 + 16836) = at<int32_t>(p1 + 16836) - 1;
    return p1;
}

// SCRConditionPoseidonMissAttackCheck (0x13ce710)
int32_t SCRConditionPoseidonMissAttackCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce720u);
    return (int32_t)(at<int32_t>(p1 + 16836) < 1);
}

// SCRFuncPoseidonSetPlayerTerrLog (0x13ce738)
int32_t SCRFuncPoseidonSetPlayerTerrLog(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce74cu);
    const bool b1 = (uint32_t)(n2 - 1) < 2u;
    if (b1)
    {
        at<int32_t>(p1 + 16844) = n2;
        return (int32_t)(b1);
    }
    return (int32_t)(b1);
}

// SCRFuncPoseidonResetPlayerTerrLog (0x13ce770)
uint32_t SCRFuncPoseidonResetPlayerTerrLog(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce780u);
    at<int32_t>(p1 + 16844) = 0;
    return p1;
}

// SCRConditionPoseidonGetPlayerTerrLog (0x13ce790)
int32_t SCRConditionPoseidonGetPlayerTerrLog(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce7a4u);
    if (n2 != 1)
    {
        if (n2 != 2)
            return 0;
        return (int32_t)((at<int32_t>(p1 + 16844) ^ 2) == 0);
    }
    return (int32_t)((at<int32_t>(p1 + 16844) ^ 1) == 0);
}

// SCRFuncPoseidonAngryCountAdd (0x13ce7f0)
uint32_t SCRFuncPoseidonAngryCountAdd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce800u);
    at<int32_t>(p1 + 16848) = at<int32_t>(p1 + 16848) + 1;
    return p1;
}

// SCRFuncPoseidonAngryCountInit (0x13ce818)
uint32_t SCRFuncPoseidonAngryCountInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce828u);
    at<int32_t>(p1 + 16848) = 0;
    return p1;
}

// SCRConditionPoseidonAngryCountChack (0x13ce838)
int32_t SCRConditionPoseidonAngryCountChack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce84cu);
    return (int32_t)(at<int32_t>(p1 + 16848) < n2);
}

// SCRConditionPoseidonDamageCoreTime (0x13ce868)
int32_t SCRConditionPoseidonDamageCoreTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce87cu);
    const float x2 = at<float>(p1 + 16856);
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

// SCRConditionPoseidonDamageFlagSet (0x13ce8a0)
uint32_t SCRConditionPoseidonDamageFlagSet(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce8b0u);
    at<int32_t>(p1 + 16828) = 1;
    return p1;
}

// SCRConditionPoseidonDamageFlagReset (0x13ce8c8)
uint32_t SCRConditionPoseidonDamageFlagReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce8d8u);
    at<int32_t>(p1 + 16856) = 0;
    at<int32_t>(p1 + 16828) = 0;
    return p1;
}

// SCRConditionPoseidonDamageCoreTimeMain (0x13ce8f0)
int32_t SCRConditionPoseidonDamageCoreTimeMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce900u);
    if (at<int32_t>(p1 + 16828) == 0)
        return 21364736;
    at<float>(p1 + 16856) = fin(at<float>(p1 + 16856)) + fin(g::f32_014657d0);
    return 21364736;
}

// SCRFuncPoseidonAngryMain (0x13cea30)
int32_t SCRFuncPoseidonAngryMain(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cea4cu);
    const bool b1 = at<int32_t>(p1 + 16848) < n2;
    if (b1)
        return (int32_t)(b1);
    const float x2 = fin(at<float>(p1 + 16860)) + fin(g::f32_014657d0);
    at<float>(p1 + 16860) = x2;
    if (fin(x1) > x2)
        return 21364736;
    at<int32_t>(p1 + 16848) = 0;
    at<int32_t>(p1 + 16860) = 0;
    return 21364736;
}

// gamecore_sub_013D15B0 (0x13d15b0)
int32_t gamecore_sub_013D15B0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13d15c0u);
    return deleteUserPathWork(n2 + 16);
}

// AI_UpdateVelocityXYZ (0x13d2580)
int32_t AI_UpdateVelocityXYZ(gptr<S8038> p1, gptr<S8039> p2, gptr<S8040> p3, float &r_f0)
{
    const float x1 = p2->f32_0000;
    const float x2 = fin(x1);
    const float x3 = fin(p1->f32_0000);
    const float x4 = fin(p3->f32_0000);
    float x5;
    bool b1;
    if (x3 >= x2)
    {
        x5 = x3 - x4 * fin(g::f32_014657e0);
        b1 = x5 < x2;
    }
    else
    {
        x5 = x3 + x4 * fin(g::f32_014657e0);
        b1 = x2 < x5;
    }
    if (b1)
        x5 = x1;
    p1->f32_0000 = x5;
    const float x6 = p2->f32_0004;
    const float x7 = fin(x6);
    const float x8 = fin(p1->f32_0004);
    const float x9 = fin(p3->f32_0004);
    float x10;
    bool b2;
    if (x8 >= x7)
    {
        x10 = x8 - x9 * fin(g::f32_014657e0);
        b2 = x10 < x7;
    }
    else
    {
        x10 = x8 + x9 * fin(g::f32_014657e0);
        b2 = x7 < x10;
    }
    if (b2)
        x10 = x6;
    at<float>((uint32_t)p1 + 4) = x10;
    const float x11 = p2->f32_0008;
    const float x12 = fin(x11);
    const float x13 = fin(p1->f32_0008);
    const float x14 = fin(p3->f32_0008);
    float x15, x16;
    bool b3;
    if (x13 >= x12)
    {
        x15 = x14 * fin(g::f32_014657e0);
        x16 = x13 - x15;
        b3 = x16 < x12;
    }
    else
    {
        x15 = x14 * fin(g::f32_014657e0);
        x16 = x13 + x15;
        b3 = x12 < x16;
    }
    if (b3)
    {
        x16 = x11;
        at<float>((uint32_t)p1 + 8) = x16;
        r_f0 = x15;
        return g::a_01465650;
    }
    at<float>((uint32_t)p1 + 8) = x16;
    r_f0 = x15;
    return g::a_01465650;
}

// AI_GetRandomSphereOfs (0x13d2690)
int32_t AI_GetRandomSphereOfs(gptr<S8041> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    uint32_t nd;
    float x4;
    slot::iosGetRandom(x4, nd, 0x13d26d0u);
    const float x5 = fin(x4);
    float x6;
    slot::iosGetRandom(x6, nd, 0x13d26d8u);
    const float x7 = fin(x6);
    float x8;
    slot::iosGetRandom(x8, nd, 0x13d2704u);
    const float x9 = x3 + (fin(x2) - x3) * fin(x8);
    const int32_t n1 = (int16_t)toint(fdiv((x7 + x7 - 1.0f) * 3.1415925f * 32768.0f, 3.1415925f));
    float x10;
    slot::iosGetTableSin(n1, x10, nd, 0x13d2748u);
    const int32_t n2 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11;
    slot::iosGetTableSin(n2, x11, nd, 0x13d2764u);
    p1->f32_0000 = fin(x10) * fin(x11) * x9;
    float x12;
    slot::iosGetTableSin(n1, x12, nd, 0x13d2778u);
    p1->f32_0004 = fin(x12) * x9;
    float x13;
    slot::iosGetTableSin(n1, x13, nd, 0x13d2788u);
    float x14;
    const int32_t n3 = iosGetTableCos(n2, x14);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x13) * fin(x14) * x9;
    r_f0 = x14;
    return n3;
}

// AI_CheckNearArrow (0x13d3aa0)
int32_t AI_CheckNearArrow(int32_t n1, int32_t n2, gptr<S8073> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::chkNearStickArrow(n1, n2, p1->f32_0004, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// AI_UpdateVelocity (0x13d3da0)
int32_t AI_UpdateVelocity(gptr<S7610> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const float x5 = fin(p1->f32_0000);
    float x6, x7;
    bool b1;
    if (x5 >= x4)
    {
        x6 = x3 * fin(g::f32_014657e0);
        x7 = x5 - x6;
        b1 = x7 < x4;
    }
    else
    {
        x6 = x3 * fin(g::f32_014657e0);
        x7 = x5 + x6;
        b1 = x4 < x7;
    }
    int32_t n1;
    if (!b1)
    {
        p1->f32_0000 = x7;
        n1 = 1;
        r_f0 = x6;
        return n1;
    }
    p1->f32_0000 = x1;
    n1 = 0;
    r_f0 = x6;
    return n1;
}

// AI_UpdateVelocity2 (0x13d3e00)
float AI_UpdateVelocity2(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    const float x7 = g::f32_014657e0;
    const float x8 = fin(x7);
    if (fin(x4) < x8)
        x4 = x7;
    const float x9 = fin(x4);
    const float x10 = x9 >= 0.0333667f ? x4 : 0.0333667f;
    const float x11 = fin(x10);
    const float x12 = x5 - x6 - (x5 - fdiv(fin(x3), x11)) * 3.0f;
    const float x13 = fdiv(x12 + x12, x11);
    if (x9 < 0.0333667f)
        x4 = 0.0333667f;
    const float x14 = fin(x4);
    const float x15 = x6 - x5 - x13 * x14;
    return x5 + fdiv(x15 + x15, x14 * x14) * 0.5f * x8 * x8 + x13 * x8;
}

// AI_GetRandomVelocity (0x13d3ec0)
float AI_GetRandomVelocity(gptr<S8081> p1, gptr<S8082> p2, gptr<S8083> p3, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    float x6 = p3->f32_0000;
    if (fin(p2->f32_0000) > fin(x6))
        return x6;
    uint32_t nd;
    slot::iosGetRandom(x6, nd, 0x13d3f18u);
    p1->f32_0000 = (x5 + (fin(x2) - x5) * fin(x6)) * fin(x3);
    p2->f32_0000 = x4;
    p3->i32_0000 = 0;
    return x6;
}

// AI_GetRandomRange (0x13d3f60)
float AI_GetRandomRange(float x1, float x2)
{
    const float x3 = fin(x1);
    uint32_t nd;
    float x4;
    slot::iosGetRandom(x4, nd, 0x13d3f80u);
    return x3 + (fin(x2) - x3) * fin(x4);
}

// AI_GetAccelA_at0 (0x13d40a8)
float AI_GetAccelA_at0(float x1, float x2, float x3)
{
    float x4;
    if (fin(x3) < 0.0333667f)
    {
        x3 = 0.0333667f;
        x4 = fin(x3);
        return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
    }
    x4 = fin(x3);
    return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
}

// AI_GetAccelB3 (0x13d4298)
float AI_GetAccelB3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7;
    if (fin(x5) >= 0.0333667f)
    {
        x7 = fin(x5);
        return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
    }
    x5 = 0.0333667f;
    x7 = fin(x5);
    return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
}

// AI_GetAccelC3 (0x13d43f0)
float AI_GetAccelC3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7;
    if (fin(x6) >= 0.0333667f)
    {
        x7 = fin(x6);
        return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
    }
    x6 = 0.0333667f;
    x7 = fin(x6);
    return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
}

// AI_GetTimeFromAccelC3 (0x13d4540)
float AI_GetTimeFromAccelC3(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x2) + fin(x1);
    if (fin(x4) < 0.099999994f)
        x4 = 0.099999994f;
    const float x6 = fin(x4);
    if (fin(x3) < 0.0f)
        x3 = -x3;
    const float x7 = x5 * 9.0f * x5 + x6 * 12.0f * fin(x3);
    if (x7 < 0.0f)
        return 0.0f;
    return fdiv(x5 * -3.0f + fsqrt(x7), x6);
}

// AI_GetTimeOfCurrMotion (0x13d4958)
float AI_GetTimeOfCurrMotion(gptr<S8114> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9978> p2 = p1->p_01c0;
    if (p2 == 0)
        return 0.0f;
    const float x3 = at<float>(p1->i32_1140 + 68);
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::GetMotionResourceFrames((uint32_t)p2 + 80, fr, xd, nd, 0x13d4994u);
    return fdiv((float)n1 * fin(p1->f32_01ec), (float)asint(p2->f32_005c) * fin(x3) * fin(x1));
}

// AI_GetCurMotionKind (0x13d49e8)
int32_t AI_GetCurMotionKind(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d49f8u);
    return at<int32_t>(p1 + 448);
}

// AI_GetCurControlMode (0x13d4a08)
int32_t AI_GetCurControlMode(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d4a18u);
    return at<int32_t>(p1 + 1872);
}

// AI_GetInterRatioOutCut (0x13d4a60)
float AI_GetInterRatioOutCut(float x1, float x2, float x3, float x4, float x5)
{
    const float x6 = fin(x4);
    const float x7 = fin(x3);
    const float x8 = fin(x2);
    const float x9 = fin(x1);
    if (x9 <= x8)
        return x4;
    if (x7 <= x9)
        return x5;
    const float x10 = x7 - x8;
    if (x10 == 0.0f)
        return x4;
    return fdiv((x9 - x8) * (fin(x5) - x6), x10) + x6;
}

// AI_PlayerParentFlag (0x13d4dc0)
int32_t AI_PlayerParentFlag(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13d4dd8u);
    const uint32_t n4 = slot::GetGeometryPointerObject(n3 + 192, xd, nd, 0x13d4de0u);
    return (int32_t)((n4 ^ n1) == 0);
}

// AI_CheckNormZero (0x13d4df8)
int32_t AI_CheckNormZero(gptr<S8140> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0000);
    float x2;
    if (x1 >= 0.0f)
    {
        if (x1 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        x2 = p1->f32_0004;
    }
    else
    {
        if (-0.0001f >= x1)
        {
            r_f0 = -0.0001f;
            return 1;
        }
        x2 = p1->f32_0004;
    }
    const float x3 = fin(x2);
    float x4;
    if (x3 >= 0.0f)
    {
        if (x3 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        x4 = p1->f32_0008;
    }
    else
    {
        if (-0.0001f >= x3)
        {
            r_f0 = -0.0001f;
            return 1;
        }
        x4 = p1->f32_0008;
    }
    const float x5 = fin(x4);
    if (x5 >= 0.0f)
    {
        if (x5 >= 0.0001f)
        {
            r_f0 = 0.0001f;
            return 1;
        }
        r_f0 = 0.0001f;
        return 0;
    }
    if (-0.0001f < x5)
    {
        r_f0 = -0.0001f;
        return 0;
    }
    r_f0 = -0.0001f;
    return 1;
}

// AI_GetRandomCircleOfsXZ (0x13d4f38)
float AI_GetRandomCircleOfsXZ(gptr<S8142> p1, float x1, float x2)
{
    const float x3 = fin(x1);
    uint32_t nd;
    float x4;
    slot::iosGetRandom(x4, nd, 0x13d4f68u);
    const float x5 = fin(x4);
    float x6;
    slot::iosGetRandom(x6, nd, 0x13d4f70u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8;
    slot::iosGetTableSin(n1, x8, nd, 0x13d4fbcu);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x8) * x7;
    float x9;
    iosGetTableCos(n1, x9);
    p1->i32_000c = 0;
    const float x10 = fin(x9) * x7;
    p1->f32_0008 = x10;
    return x10;
}

// AI_GetRandomCircleOfsXY (0x13d5000)
int32_t AI_GetRandomCircleOfsXY(gptr<S8143> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    uint32_t nd;
    float x4;
    slot::iosGetRandom(x4, nd, 0x13d5030u);
    const float x5 = fin(x4);
    float x6;
    slot::iosGetRandom(x6, nd, 0x13d5038u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8;
    iosGetTableCos(n1, x8);
    p1->f32_0000 = fin(x8) * x7;
    float x9;
    const int32_t n2 = slot::iosGetTableSin(n1, x9, nd, 0x13d5094u);
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    const float x10 = fin(-x9) * x7;
    p1->f32_0004 = x10;
    r_f0 = x10;
    return n2;
}

// AI_GetRandomRectOfsXY (0x13d50d0)
void AI_GetRandomRectOfsXY(gptr<S8144> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x3);
    const float x6 = fin(x4);
    const float x7 = fin(x1);
    const float x8 = fin(x2);
    float x9;
    uint32_t nd;
    slot::iosGetRandom(x9, nd, 0x13d5108u);
    const float x10 = fin(x9);
    p1->f32_0000 = (x10 + x10 - 1.0f) * x8;
    float x11;
    slot::iosGetRandom(x11, nd, 0x13d5124u);
    const float x12 = fin(x11);
    p1->i32_0008 = 0;
    const float x13 = fin(p1->f32_0000);
    p1->i32_000c = 0;
    const float x14 = (x12 + x12 - 1.0f) * x6;
    p1->f32_0004 = x14;
    if (x13 < x7)
    {
        if (x14 >= x5)
            return;
        const float x15 = x13 * fdiv(x8 - x7, x7);
        const float x16 = !(x13 < fin(p1->f32_0008)) ? x7 + x15 : fin(-x1) + x15;
        const float x17 = fin(p1->f32_0004);
        p1->f32_0000 = x16;
        const float x18 = x17 * fdiv(x6 - x5, x5);
        const float x19 = x17 >= 0.0f ? x5 + x18 : fin(-x3) + x18;
        p1->f32_0004 = x19;
    }
}

// AI_GetRandomCylinderOfs (0x13d51e8)
float AI_GetRandomCylinderOfs(gptr<S8148> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x3);
    const float x6 = fin(x1);
    float x7;
    uint32_t nd;
    slot::iosGetRandom(x7, nd, 0x13d522cu);
    const float x8 = fin(x7);
    float x9;
    slot::iosGetRandom(x9, nd, 0x13d5234u);
    const float x10 = x6 + (fin(x2) - x6) * fin(x9);
    const int32_t n1 = (int16_t)toint(fdiv((x8 + x8) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11;
    slot::iosGetTableSin(n1, x11, nd, 0x13d5280u);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x11) * x10;
    float x12;
    iosGetTableCos(n1, x12);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x12) * x10;
    float x13;
    slot::iosGetRandom(x13, nd, 0x13d52a4u);
    float x14;
    slot::iosGetRandom(x14, nd, 0x13d52acu);
    const float x15 = fin(x14) - 0.5f;
    float x16 = x5 + (fin(x4) - x5) * fin(x13);
    if (x15 >= 0.0f)
    {
        p1->f32_0004 = x16;
        return x15;
    }
    x16 = -x16;
    p1->f32_0004 = x16;
    return x15;
}

// AI_CheckDamage_Bow (0x13d5330)
int32_t AI_CheckDamage_Bow(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5340u);
    int32_t n2;
    if (p1 == 0)
        n2 = 0;
    else
    {
        if (at<int32_t>(p1) != 3)
            return 0;
        const int32_t n3 = at<int32_t>(p1 + 96);
        if ((uint32_t)(n3 - 1) < 2u)
            return 1;
        if (n3 != 4)
            return 0;
        n2 = 1;
    }
    return n2;
}

// AI_CheckDamage_Impact (0x13d53d0)
int32_t AI_CheckDamage_Impact(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d53e8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = z2c::GetDamagerClassDamageSheetType(p1);
        if (n2 == 4)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Sword (0x13d5430)
int32_t AI_CheckDamage_Sword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5448u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = z2c::GetDamagerClassDamageSheetType(p1);
        if (n2 == 29)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Reaction (0x13d5490)
int32_t AI_CheckDamage_Reaction(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d54a8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = z2c::GetDamagerClassDamageSheetType(p1);
        if (n2 == 28)
            return 1;
    }
    return 0;
}

// gamecore_sub_013D5FC0 (0x13d5fc0)
int32_t gamecore_sub_013D5FC0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d5fd8u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d5fe4u);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        int32_t n6;
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n6 = 0;
        if (n6 != 0)
        {
            const uint32_t n7 = at<int32_t>(n6);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n8));
            int32_t n9;
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n9 = 0;
            const int32_t n10 = AI_GetCurMotionKind(n1);
            if (n9 != n10)
                return 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013D6120 (0x13d6120)
void gamecore_sub_013D6120(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, n1, n3, p2;
    float xd, x1, x2;
    int32_t n2, n4, n5, n6, n7, n8, n9, n10, n11, n12;
    gptr<S9984> p3;
    slot::isysGetThisSubThread(xd, nd, 0x13d613cu);
    n1 = p1->i32_0198;
    if (n1 >= 6u)
        return;
    switch (n1)
    {
    case 0:
    {
        n2 = p1->i32_01ac;
        if ((uint32_t)(n2 - 1) < 3u)
            n3 = p1->i32_026c;
        else
        {
            if (n2 != 7)
            {
                n4 = 1;
                goto L_13d6190;
            }
            n3 = p1->i32_026c;
        }
        n4 = (int32_t)(n3 != 0);
L_13d6190:;
        if (n4 == 0)
            goto L_13d62ec;
        p1->i32_01a4 = 1;
        goto L_13d62ec;
    }
    case 1:
    {
        if (!(fin(p1->f32_01b8) < fin(p1->f32_01bc)))
            return;
        n5 = 2;
        goto L_13d62e8;
    }
    case 2:
    {
        if (!(fin(p1->f32_01b8) < fin(p1->f32_01bc)))
            return;
        n5 = 3;
        goto L_13d62e8;
    }
    case 3:
    {
        n6 = p1->i32_01ac;
        if ((uint32_t)(n6 - 1) < 3u)
            n7 = p1->i32_026c;
        else
        {
            if (n6 != 7)
            {
                n8 = 0;
                goto L_13d62a4;
            }
            n7 = p1->i32_026c;
        }
        if (n7 != 0 || fin(p1->p_0020->f32_0034) < fin(p1->f32_00e0))
            n8 = 0;
        else
        {
            n9 = slot::isysGetThisSubThread(xd, nd, 0x13d622cu);
            p2 = slot::GetCharacterClass(n9, xd, nd, 0x13d6234u);
            n10 = at<int32_t>(p2 + 4080);
            if (n10 == 0)
                n8 = 0;
            else
            {
                n11 = slot::GetCollisionDBPlane(p2 + 4088, fr, xd, nd, 0x13d6248u);
                p1->q_0240 = at<q128>(n11);
                if (n10 != 0)
                {
                    x1 = iosGetASinfExact(p1->f32_0244, fr);
                    p3 = p1->p_0020;
                    x2 = -(fin(x1) * 57.295776f - 9e+01f);
                    if (fin(p3->f32_0040) > x2)
                    {
                        n8 = 0;
                        goto L_13d62a4;
                    }
                    if (x2 <= fin(p3->f32_0044))
                    {
                        n8 = 1;
                        goto L_13d62a4;
                    }
                }
                n8 = 0;
            }
        }
L_13d62a4:;
        if (n8 == 0)
            goto L_13d62ec;
        p1->i32_01a4 = 4;
        goto L_13d62ec;
    }
    case 4:
    {
        if (fin(p1->f32_01b8) <= fin(p1->f32_01bc))
        {
            p1->i32_01a4 = 0;
            goto L_13d62ec;
        }
        return;
    }
    case 5:
    {
        n12 = gamecore_sub_013D5FC0(fr);
        if (n12 == 0)
            goto L_13d62ec;
        n5 = 6;
        goto L_13d62e8;
    }
    default: __builtin_unreachable();
    }
L_13d62e8:;
    p1->i32_01a4 = n5;
L_13d62ec:;
}

// gamecore_sub_013D6308 (0x13d6308)
void gamecore_sub_013D6308(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10;
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13d6320u);
    n2 = p1->i32_01a0;
    p1->i32_01b0 = 0;
    if (n2 == 1)
    {
        if (p1->i32_0190 != 13)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_01b0 = 1;
        p1->i32_019c = 1;
    }
    else if (n2 >= 2)
    {
        if (n2 == 2)
            n4 = p1->i32_0190;
        else
        {
            if (n2 != 3)
            {
                n3 = p1->i32_01a4;
                goto L_13d63bc;
            }
            n4 = p1->i32_0190;
        }
        if (n4 != 13)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_019c = n2;
        p1->i32_01b0 = 1;
    }
    else
    {
        if (n2 != 0)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        n5 = p1->i32_0190;
        if (n5 != 12)
        {
            n3 = p1->i32_01a4;
            goto L_13d63bc;
        }
        p1->i32_01b0 = 1;
        p1->i32_019c = 0;
    }
    n3 = p1->i32_01a4;
L_13d63bc:;
    if (n3 == 4 || n3 == 6)
    {
        p1->i32_019c = n3;
        p1->i32_01b0 = 1;
        n6 = p1->i32_019c;
    }
    else
        n6 = p1->i32_019c;
    if (n6 >= 5)
        return;
    n7 = AI_CheckDamage_Bow(n1, fr);
    if (n7 == 0)
    {
        n8 = AI_CheckDamage_Sword(n1, fr);
        if (n8 == 0)
        {
            n9 = z2c::AI_CheckDamage_SoundBow(n8, 0, n1);
            if (n9 == 0)
            {
                if (p1->i32_0274 == 0)
                    goto L_13d6450;
                n10 = AI_CheckDamage_Impact(n1, fr);
                if (n10 == 0)
                    goto L_13d6450;
            }
        }
    }
    p1->i32_01b0 = 1;
    p1->i32_019c = 5;
L_13d6450:;
}

// gamecore_sub_013D6DB0 (0x13d6db0)
void gamecore_sub_013D6DB0(gptr<S8174> p1)
{
    uint32_t nd, n1;
    float xd;
    int32_t n2, n3, n4, n5;
    slot::isysGetThisSubThread(xd, nd, 0x13d6dc4u);
    if (p1->i32_01ac != 8)
        return;
    n1 = p1->i32_0504;
    if (n1 >= 9u)
        return;
    switch (n1)
    {
    case 0:
    {
        n2 = p1->i32_0500;
        if (n2 < 0)
            n3 = 0;
        else
            n3 = fin(p1->f32_00e0) < fin(p1->p_0020->f32_0048) ? 1 : 0;
        if (n3 == 0)
            return;
        p1->i32_01ac = n1;
        Kite_StartEventCheck((uint32_t)p1 + 1424, n2);
        return;
    }
    case 1: case 2: case 3: case 4: case 5: case 6:
    {
        if (p1->i32_002c == 0)
        {
            n4 = p1->i32_036c;
            if (n4 != 0)
            {
                n5 = 1;
                goto L_13d6e7c;
            }
        }
        else if (!(p1->i32_0500 == p1->i32_0520))
        {
            n5 = 1;
            goto L_13d6e7c;
        }
        n5 = 0;
L_13d6e7c:;
        if (n5 == 0)
            return;
        p1->i32_01ac = n1;
        Kite_StartEventCheck((uint32_t)p1 + 1424, p1->i32_0500);
        return;
    }
    case 7:
    {
        goto L_13d6ea8;
    }
    case 8:
    {
        p1->i32_01ac = p1->i32_0524;
        goto L_13d6ea8;
    }
    default: __builtin_unreachable();
    }
L_13d6ea8:;
}

// gamecore_sub_013D84F0 (0x13d84f0)
float gamecore_sub_013D84F0(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d850cu);
    const uint32_t p2 = getSObjNode(n1);
    float x1;
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d8590u);
        x1 = Kite_SetAnimalLayout(p1 + 896, at<int32_t>(p3 + 308), 1e+01f, 3.0f, at<float>(at<int32_t>(p1 + 32) + 20));
        at<int32_t>(p1 + 8) = 0;
        at<int32_t>(p1 + 4) = -1;
        return x1;
    }
    const uint32_t n2 = at<int32_t>(linked<0x13d8528u, 0x13d852cu>());
    uint32_t p4;
    if (n2 == 0)
        p4 = at<int32_t>(p1 + 32);
    else
    {
        at<int32_t>(p1 + 628) = at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 44);
        p4 = at<int32_t>(p1 + 32);
    }
    x1 = Kite_SetAnimalLayout(p1 + 896, p2 + 32, at<float>(p2 + 48), at<float>(p2 + 64), at<float>(p4 + 20));
    at<int32_t>(p1 + 8) = at<int16_t>(p2 + 82);
    at<int32_t>(p1 + 4) = at<int16_t>(p2 + 80);
    return x1;
}

// gamecore_sub_013D9138 (0x13d9138)
int32_t gamecore_sub_013D9138(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d9150u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d915cu);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        uint32_t p5;
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (p5 != 0)
        {
            const uint32_t n6 = at<int32_t>(p5 + 4);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n7));
            int32_t n8;
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n8 = 0;
            const int32_t n9 = AI_GetCurMotionKind(n1);
            if (n8 != n9)
                return 0;
            return 1;
        }
    }
    return 0;
}

// gamecore_sub_013DA000 (0x13da000)
int32_t gamecore_sub_013DA000(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1, x2, xd, x3, x4, x5, x6, x7, x8, x9;
    int32_t n1;
    uint32_t nd, p3, p4, n2;
    x1 = p1->f32_0090;
    x2 = fdiv(fin(p1->f32_0098), fin(x1));
    if (p1->i32_0274 != 7)
        n1 = 0;
    else
    {
        if (3.0f < fin(p1->f32_0324))
        {
            r_f0 = 3.0f;
            return 0;
        }
        x1 = p1->f32_00a0;
        if (fin(x1) < 0.17364809f)
        {
            r_f0 = x1;
            return 0;
        }
        if (x2 < 0.17364809f)
        {
            r_f0 = x1;
            return 0;
        }
        if (0.70710665f < x2)
        {
            r_f0 = 0.70710665f;
            return 0;
        }
        n1 = slot::AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x13da0a0u);
        if (n1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        if (fin(p1->f32_0094) < 2e+01f)
        {
            n1 = 0;
            x1 = 2e+01f;
        }
        else
        {
            x1 = fin(p2->f32_0010) * 0.5f;
            if (fin(p2->f32_000c) < x1)
            {
                r_f0 = x1;
                return 0;
            }
            p3 = slot::GetLayoutClass(p1->p_0024, fr, xd, nd, 0x13da0e8u);
            p4 = slot::GetCharacterClass(p1->p_0024, x1, nd, 0x13da0f4u);
            if (at<int32_t>(p3 + 292) == 0)
                n2 = 0;
            else
            {
                if (at<int8_t>(p4 + 866) != 0)
                {
                    n1 = 0;
                    goto L_13da1ac;
                }
                x3 = p1->f32_0344;
                x4 = fin(x3);
                x5 = x4 >= 0.0f ? x3 : -x3;
                x6 = fin(x5);
                x1 = p1->f32_0340;
                x7 = fin(x1);
                if (x7 >= 0.0f)
                {
                    if (x7 >= x6)
                    {
                        n2 = 1;
                        goto L_13da1a8;
                    }
                }
                else
                {
                    x1 = -x1;
                    if (fin(x1) >= x6)
                    {
                        n1 = 1;
                        goto L_13da1ac;
                    }
                }
                if (x4 < 0.0f)
                    x3 = -x3;
                x8 = fin(x3);
                x1 = p1->f32_0348;
                x9 = fin(x1);
                if (x9 >= 0.0f)
                    n2 = x9 >= x8 ? 1 : 0;
                else
                {
                    x1 = -x1;
                    n2 = fin(x1) < x8 ? 0 : 1;
                }
            }
L_13da1a8:;
            n1 = (int32_t)(n2 != 0);
        }
    }
L_13da1ac:;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013DC4A8 (0x13dc4a8)
float gamecore_sub_013DC4A8(gptr<S7598> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd;
    z2c::AI_GetAccelC3XYZ((uint32_t)p1 + 32, (uint32_t)p1 + 48, (uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, p1->f32_0090, xd);
    z2c::AI_GetAccelA3XYZ(p1, (uint32_t)p1 + 48, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, (uint32_t)p1 + 32, p1->f32_0090, xd);
    uint32_t nd;
    slot::AI_GetAccelB3XYZ((uint32_t)p1 + 16, (uint32_t)p1 + 48, (uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 32, p1->f32_0090, fr, xd, nd, 0x13dc550u);
    float x1 = p1->f32_0094;
    if (fin(x1) == 0.0f)
    {
        p1->f32_00a0 = 0.0f;
        p1->f32_0098 = 0.0f;
        p1->f32_009c = 0.0f;
        return x1;
    }
    const float x2 = AI_GetAccelC3(0.0f, 0.0f, 0.0f, 0.0f, x1, p1->f32_0090);
    const float x3 = p1->f32_0094;
    const float x4 = p1->f32_0090;
    p1->f32_00a0 = x2;
    const float x5 = AI_GetAccelA3(0.0f, 0.0f, 0.0f, x3, x4, x2);
    p1->f32_0098 = x5;
    x1 = AI_GetAccelB3(0.0f, 0.0f, 0.0f, 0.0f, p1->f32_0090, p1->f32_00a0);
    p1->f32_009c = x1;
    return x1;
}

// gamecore_sub_013DCB80 (0x13dcb80)
int32_t gamecore_sub_013DCB80(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, n3;
    float xd;
    int32_t n1, n2, n4, n5, n6, n7, n8, n9, n10, n11;
    bool b1;
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13dcb98u);
    n2 = p1->i32_0278;
    p1->i32_0280 = 0;
    if ((uint32_t)(n2 - 2) < 19u)
    {
        switch (n2 - 2)
        {
        case 0:
        {
            if (p1->i32_0260 != 29)
            {
                n3 = p1->i32_027c;
                goto L_13dcc4c;
            }
            n4 = 2;
            goto L_13dcc3c;
        }
        case 1: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
        {
            goto L_13dcc48;
        }
        case 2:
        {
            if (p1->i32_0260 != 30)
            {
                n3 = p1->i32_027c;
                goto L_13dcc4c;
            }
            n4 = 4;
            goto L_13dcc3c;
        }
        case 3:
        {
            if (p1->i32_0260 != 31)
            {
                n3 = p1->i32_027c;
                goto L_13dcc4c;
            }
            n4 = 5;
            goto L_13dcc3c;
        }
        case 4:
        {
            if (p1->i32_0260 != 31)
            {
                n3 = p1->i32_027c;
                goto L_13dcc4c;
            }
            n4 = 6;
            goto L_13dcc3c;
        }
        case 18:
        {
            if (p1->i32_0260 != 30)
            {
                n3 = p1->i32_027c;
                goto L_13dcc4c;
            }
            n4 = 20;
            goto L_13dcc3c;
        }
        default: __builtin_unreachable();
        }
L_13dcc3c:;
        p1->i32_026c = n4;
        p1->i32_0280 = 1;
    }
L_13dcc48:;
    n3 = p1->i32_027c;
L_13dcc4c:;
    if (n3 >= 20u)
        n5 = p1->i32_026c;
    else
    {
        switch (n3)
        {
        case 0:
        {
            p1->i32_026c = 0;
            p1->i32_0280 = 1;
            goto L_13dccc0;
        }
        case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 10: case 11: case 12: case 17: case 18:
        {
            goto L_13dccc0;
        }
        case 7:
        {
            n6 = 7;
            goto L_13dccb4;
        }
        case 9:
        {
            n6 = 9;
            goto L_13dccb4;
        }
        case 13:
        {
            n6 = 13;
            goto L_13dccb4;
        }
        case 14:
        {
            n6 = 14;
            goto L_13dccb4;
        }
        case 15:
        {
            n6 = 15;
            goto L_13dccb4;
        }
        case 16:
        {
            n6 = 16;
            goto L_13dccb4;
        }
        case 19:
        {
            n6 = 19;
            goto L_13dccb4;
        }
        default: __builtin_unreachable();
        }
L_13dccb4:;
        p1->i32_026c = n6;
        p1->i32_0280 = 1;
L_13dccc0:;
        n5 = p1->i32_026c;
    }
    b1 = n5 < 18;
    if (!b1)
        return (int32_t)(b1);
    if (p1->i32_0260 != 33)
        n7 = (int32_t)(n5 < 18);
    else
    {
        p1->i32_026c = 18;
        p1->i32_0280 = 1;
        p1->i32_07bc = 0;
        n7 = 0;
    }
    if (n7 == 0)
        return n7;
    n8 = AI_CheckDamage_Bow(n1, fr);
    if (n8 == 0)
    {
        n9 = AI_CheckDamage_Sword(n1, fr);
        if (n9 == 0)
        {
            n10 = z2c::AI_CheckDamage_SoundBow(n9, 0, n1);
            if (n10 == 0)
            {
                n7 = p1->i32_07c4;
                if (n7 == 0)
                    goto L_13dcd60;
                n11 = AI_CheckDamage_Impact(n1, fr);
                if (n11 == 0)
                {
                    n7 = 1;
                    goto L_13dcd60;
                }
            }
        }
    }
    p1->i32_07bc = 1;
    n7 = 1;
L_13dcd60:;
    return n7;
}

// gamecore_sub_013DDDD8 (0x13dddd8)
float gamecore_sub_013DDDD8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x1;
    uint32_t nd;
    slot::gamecore_sub_013DD8D0(p1, p1->p_0020->f32_008c, fr, x1, nd, 0x13dddf8u);
    const float x2 = fin(x1);
    if (x2 == 0.0f)
    {
        const float x3 = fin(p1->p_0020->f32_0018);
        AI_GetRandomVelocity((uint32_t)p1 + 784, (uint32_t)p1 + 696, (uint32_t)p1 + 712, 1.0f - x3, x3 + 1.0f, 1.0f, 5.0f);
    }
    else
        p1->f32_0310 = 1.0f;
    const float x4 = p1->f32_0310;
    const gptr<S7610> p2 = p1->p_0020;
    const float x5 = p2->f32_0084;
    const int32_t n1 = p1->p_0040;
    at<float>(fr + 12) = 2.0f;
    at<float>(fr + 4) = x5;
    at<float>(fr + 8) = fin(x4) + x2;
    at<float>(fr + 16) = p2->f32_0088;
    if (n1 == 0)
    {
        const float x6 = p2->f32_0080;
        at<int32_t>(fr + 32) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr) = fin(x6) * 0.017453292f;
    }
    else
    {
        at<float>(fr) = fin(p2->f32_0100) * 0.017453292f;
        at<float>(fr + 28) = p2->f32_00f0;
        at<float>(fr + 32) = p2->f32_00ec;
    }
    float x7;
    slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p2 + 64, fr, x7, nd, 0x13ddeecu);
    return x7;
}

// gamecore_sub_013E2A78 (0x13e2a78)
uint64_t gamecore_sub_013E2A78(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd, n2, p8;
    float xd, x1, x2, x3, x4, x5, x6;
    int32_t n1, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20;
    gptr<S7610> p2, p3, p4, p5, p6, p7;
    bool b1;
    uint64_t w1;
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e2a94u);
    n2 = p1->i32_026c;
    if (n2 >= 21u)
        n3 = p1->i32_07bc;
    else
    {
        switch (n2)
        {
        case 0:
        {
            if (p1->i32_027c != 2)
            {
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 22;
            goto L_13e2fec;
        }
        case 1: case 3: case 8: case 10: case 11: case 12: case 17:
        {
            goto L_13e2ff0;
        }
        case 2:
        {
            n5 = p1->p_0040;
            at<float>(fr + 12) = 2.0f;
            p1->f32_0310 = 1.0f;
            at<int32_t>(fr) = 0;
            at<float>(fr + 4) = 1.0f;
            at<float>(fr + 8) = 1.0f;
            at<int32_t>(fr + 16) = 0;
            if (n5 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                n6 = p1->p_0020;
            }
            else
            {
                p2 = p1->p_0020;
                at<float>(fr + 28) = p2->f32_00f0;
                n6 = p2;
            }
            at<int32_t>(fr + 32) = 0;
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, n6 + 48, fr, xd, nd, 0x13e2b3cu);
            p1->f32_030c = 1.0f;
            n4 = 23;
            goto L_13e2fec;
        }
        case 4:
        {
            if (p1->i32_0274 != 1)
            {
                n7 = p1->i32_0580;
                if (n7 == 0)
                {
                    slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2b98u);
                    n8 = p1->i32_027c;
                }
                else
                {
                    gamecore_sub_013DDDD8(p1, fr);
                    n8 = p1->i32_027c;
                }
            }
            else
            {
                slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2b6cu);
                n8 = p1->i32_027c;
            }
            if (n8 != 6)
            {
                if (n8 != 5)
                {
                    if (n8 != 9)
                    {
                        n4 = 24;
                        goto L_13e2fec;
                    }
                    n4 = 25;
                    goto L_13e2fec;
                }
                n4 = 25;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 5:
        {
            slot::gamecore_sub_013DE1A0(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2db4u);
            n9 = p1->i32_027c;
            if (n9 == 4)
                goto L_13e2fe8;
            if (n9 != 6)
            {
                if (n9 != 9)
                {
                    n4 = 25;
                    goto L_13e2fec;
                }
                p1->i32_0284 = 25;
                goto L_13e2ff0;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 6:
        {
            if (p1->i32_0274 != 1)
            {
                n10 = p1->i32_0580;
                if (n10 == 0)
                {
                    slot::gamecore_sub_013DEB88(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2cc8u);
                    n11 = p1->i32_027c;
                }
                else
                {
                    p3 = p1->p_0020;
                    p1->f32_0310 = 1.0f;
                    at<float>(fr + 4) = p3->f32_0094;
                    slot::gamecore_sub_013DD8D0(p1, p3->f32_009c, fr, x1, nd, 0x13e2c20u);
                    x2 = p1->f32_0310;
                    p4 = p1->p_0020;
                    at<float>(fr + 12) = 0.5f;
                    n12 = p1->p_0040;
                    at<float>(fr + 8) = fin(x2) + fin(x1);
                    at<float>(fr + 16) = p4->f32_0098;
                    if (n12 == 0)
                    {
                        x3 = p4->f32_0090;
                        at<float>(fr + 28) = 1.0f;
                        at<int32_t>(fr + 32) = 0;
                        at<float>(fr) = fin(x3) * 0.017453292f;
                    }
                    else
                    {
                        at<float>(fr) = fin(p4->f32_0104) * 0.017453292f;
                        at<float>(fr + 28) = p4->f32_00f0;
                        at<float>(fr + 32) = p4->f32_00ec;
                    }
                    slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p4 + 80, fr, xd, nd, 0x13e2cb8u);
                    n11 = p1->i32_027c;
                }
            }
            else
            {
                slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2becu);
                n11 = p1->i32_027c;
            }
            if (n11 == 4)
                goto L_13e2fe8;
            if (n11 != 5)
            {
                if (n11 != 9)
                {
                    n4 = 25;
                    goto L_13e2fec;
                }
                p1->i32_0284 = 25;
                goto L_13e2ff0;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 7:
        {
            p5 = p1->p_0020;
            p1->f32_0310 = 1.0f;
            at<float>(fr + 4) = 1.0f;
            slot::gamecore_sub_013DD8D0(p1, p5->f32_009c, fr, x4, nd, 0x13e2d18u);
            x5 = p1->f32_0310;
            p6 = p1->p_0020;
            at<float>(fr + 12) = 2.0f;
            n13 = p1->p_0040;
            at<float>(fr + 8) = fin(x5) + fin(x4);
            at<float>(fr + 16) = p6->f32_0088;
            if (n13 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                at<int32_t>(fr) = 0;
                at<int32_t>(fr + 32) = 0;
            }
            else
            {
                at<float>(fr) = fin(p6->f32_0100) * 0.017453292f;
                at<float>(fr + 28) = p6->f32_00f0;
                at<float>(fr + 32) = p6->f32_00ec;
            }
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p6 + 64, fr, xd, nd, 0x13e2d9cu);
            n14 = p1->i32_027c;
            goto L_13e2fdc;
        }
        case 9:
        {
            slot::gamecore_sub_013DF090(p1, (uint32_t)p1 + 176, fr, xd, nd, 0x13e2df4u);
            n15 = p1->i32_027c;
            if (n15 != 10)
            {
                if (n15 == 4)
                    goto L_13e2fe8;
                if (n15 != 14)
                {
                    if (n15 != 15)
                    {
                        if (n15 == 13)
                        {
                            n4 = 24;
                            goto L_13e2fec;
                        }
                        x6 = fin(p1->f32_02f4);
                        b1 = x6 >= 0.0f ? 0.5f < x6 : x6 < -0.5f;
                        if (b1)
                        {
                            n4 = 24;
                            goto L_13e2fec;
                        }
                        n4 = 25;
                        goto L_13e2fec;
                    }
                    n4 = 25;
                    goto L_13e2fec;
                }
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 13:
        {
            gamecore_sub_013DDDD8(p1, fr);
            n16 = p1->i32_027c;
            if (n16 == 4)
                goto L_13e2fe8;
            if (n16 != 9)
            {
                if (n16 != 14)
                {
                    n4 = 24;
                    goto L_13e2fec;
                }
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 14:
        {
            slot::gamecore_sub_013DF490(p1, fr, xd, nd, 0x13e2eccu);
            if (p1->i32_027c != 0)
            {
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 21;
            goto L_13e2fec;
        }
        case 15:
        {
            slot::gamecore_sub_013DF730(p1, fr, xd, nd, 0x13e2eecu);
            if (p1->i32_027c != 16)
            {
                n4 = 25;
                goto L_13e2fec;
            }
            p1->i32_0284 = 25;
            goto L_13e2ff0;
        }
        case 16:
        {
            n17 = p1->p_0040;
            at<float>(fr + 12) = 2.0f;
            p1->f32_0310 = 1.0f;
            at<float>(fr + 4) = 1.0f;
            at<float>(fr + 8) = 1.0f;
            at<float>(fr + 16) = 1.0f;
            if (n17 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                at<float>(fr) = 0.17453292f;
                at<int32_t>(fr + 32) = 0;
                n18 = p1->p_0020;
            }
            else
            {
                at<int32_t>(fr) = 0;
                p7 = p1->p_0020;
                at<float>(fr + 28) = p7->f32_00f0;
                at<float>(fr + 32) = p7->f32_00ec;
                n18 = p7;
            }
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, n18 + 64, fr, xd, nd, 0x13e2f84u);
            goto L_13e2fe8;
        }
        case 18:
        {
            slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, 1.0f, fr, xd, nd, 0x13e2fa0u);
            n4 = 27;
            goto L_13e2fec;
        }
        case 19:
        {
            CharaCtrlSetOutsideScriptCtrlStatus(p1->p_0024, at<int32_t>(at<int32_t>(linked<0x13e2fa8u, 0x13e2fb0u>()) + 4), fr);
            slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, 1.0f, fr, xd, nd, 0x13e2fccu);
            n4 = 27;
            goto L_13e2fec;
        }
        case 20:
        {
            n14 = p1->i32_027c;
            goto L_13e2fdc;
        }
        default: __builtin_unreachable();
        }
L_13e2fdc:;
        if (n14 != 4)
        {
            n3 = p1->i32_07bc;
            goto L_13e2ff4;
        }
L_13e2fe8:;
        n4 = 24;
L_13e2fec:;
        p1->i32_0284 = n4;
L_13e2ff0:;
        n3 = p1->i32_07bc;
    }
L_13e2ff4:;
    if (n3 >= 2)
        p1->i32_0284 = 27;
    if (n3 <= 0)
        n19 = p1->i32_0284;
    else
    {
        p1->i32_07bc = n3 + 1;
        n19 = p1->i32_0284;
    }
    if ((uint32_t)(n19 - 21) >= 7u)
        return sx64(n19 - 21);
    switch (n19 - 21)
    {
    case 0:
    {
        w1 = sx64(n19 - 21 << 2);
        goto L_13e30b4;
    }
    case 1:
    {
        p8 = at<int32_t>(linked<0x13e3040u, 0x13e304cu>());
        goto L_13e308c;
    }
    case 2:
    {
        p8 = at<int32_t>(linked<0x13e3050u, 0x13e305cu>());
        goto L_13e308c;
    }
    case 3:
    {
        p8 = at<int32_t>(linked<0x13e3060u, 0x13e306cu>());
        goto L_13e308c;
    }
    case 4:
    {
        p8 = at<int32_t>(linked<0x13e3070u, 0x13e307cu>());
        goto L_13e308c;
    }
    case 5:
    {
        p8 = at<int32_t>(linked<0x13e3080u, 0x13e3088u>());
        goto L_13e308c;
    }
    case 6:
    {
        n20 = at<int32_t>(at<int32_t>(linked<0x13e30a0u, 0x13e30a8u>()) + 4);
        w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, n20, fr, xd, nd, 0x13e30b4u);
        goto L_13e30b4;
    }
    default: __builtin_unreachable();
    }
L_13e308c:;
    w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p8 + 4), fr, xd, nd, 0x13e3094u);
    return w1;
L_13e30b4:;
    return w1;
}

// gamecore_sub_013E3B70 (0x13e3b70)
float gamecore_sub_013E3B70(gptr<S8222> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e3b98u);
    float x1;
    const uint32_t p2 = slot::GetScriptClass(n1, fr, x1, nd, 0x13e3ba4u);
    const uint32_t p3 = at<int32_t>(p2 + 72);
    const int32_t n2 = at<int32_t>(p3) & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n2));
    uint32_t p5;
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (p5 != 0)
    {
        const uint32_t n3 = at<int32_t>(p5);
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n4));
        uint32_t p7;
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            p7 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            p7 = 0;
        x1 = at<float>(p5 + 4);
        p1->f32_0018 = x1;
        if (p7 != 0)
        {
            const uint32_t n5 = at<int32_t>(p7);
            const int32_t n6 = n5 & 0x3ffffu;
            const uint32_t p8 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 - n6));
            uint32_t p9;
            if (p8 != 0 && p8 != g::i32_001e0ed4)
                p9 = at<int32_t>(p8 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            AI_SetSurprisedArea((uint32_t)p1 + 1992, at<float>(p7 + 8));
            x1 = at<float>(p7 + 20);
            const int32_t n7 = p1->i32_0000;
            p1->f32_07c0 = x1;
            if (n7 == 8)
            {
                const float x2 = at<float>(p7 + 12);
                const float x3 = at<float>(p7 + 16);
                at<q128>(fr) = p1->q_05f0;
                AI_SetAnimalLayout((uint32_t)p1 + 2048, fr, x2, x3);
                const float x4 = fin(x3) * 0.5f;
                const gptr<S9991> p10 = p1->p_0020;
                at<float>(fr + 4) = fin(at<float>(fr + 4)) + x4 * 0.5f;
                const float x5 = p10->f32_0014;
                x1 = Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr, x2, x4, x5);
            }
            if (p9 == 0)
                return x1;
            const uint32_t p11 = slot::GetCharacterClass(n1, xd, nd, 0x13e3d40u);
            const float x6 = at<float>(at<int32_t>(p11 + 4416) + 68);
            const int32_t n8 = slot::GetMotionResourceFrames(p9 + 80, fr, xd, nd, 0x13e3d58u);
            float x7 = p1->p_0020->f32_00dc;
            const float x8 = at<float>(p11 + 492);
            if (1.0f < fin(x7))
                x7 = 1.0f;
            x1 = fdiv((float)n8 * fin(x8), (float)asint(at<float>(p9 + 92)) * fin(x6)) * fin(x7);
            p1->f32_031c = x1;
            return x1;
        }
    }
    return x1;
}

// gamecore_sub_013E3DD8 (0x13e3dd8)
float gamecore_sub_013E3DD8(gptr<S8223> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e3dfcu);
    const uint32_t p2 = getSObjNode(n1);
    float x1;
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, x1, nd, 0x13e3f10u);
        if (p1->i32_0000 != 8)
        {
            const gptr<S8267> p4 = p1->p_0020;
            at<q128>(fr + 16) = at<q128>(at<int32_t>(p3 + 308));
            const float x2 = p4->f32_0014;
            x1 = Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr + 16, 2e+01f, 1e+01f, x2);
        }
        p1->i32_0008 = 0;
        p1->i32_0004 = -1;
    }
    else
    {
        q128 q1 = at<q128>(p2 + 32);
        float x3, x4;
        if (p1->i32_0000 != 8)
        {
            x3 = at<float>(p2 + 48);
            x4 = at<float>(p2 + 64);
            at<q128>(fr) = q1;
        }
        else
        {
            const float x5 = at<float>(p2 + 64);
            x3 = at<float>(p2 + 48);
            at<q128>(fr) = q1;
            AI_SetAnimalLayout((uint32_t)p1 + 2048, fr, x3, x5);
            x4 = fin(x5) * 0.5f;
            at<float>(fr + 4) = fin(at<float>(fr + 4)) + x4 * 0.5f;
        }
        x1 = Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr, x3, x4, p1->p_0020->f32_0014);
        p1->i32_0008 = at<int16_t>(p2 + 82);
        p1->i32_0004 = at<int16_t>(p2 + 80);
        const uint32_t n2 = at<int32_t>(linked<0x13e3e8cu, 0x13e3e9cu>());
        if (n2 == 0)
            return x1;
        int32_t n3;
        if (at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 28) == 0)
            n3 = at<uint16_t>(p2 + 52);
        else
        {
            p1->i32_0288 = 0;
            n3 = at<uint16_t>(p2 + 52);
        }
        p1->i32_07c4 = at<int32_t>((int16_t)n3 * 52 + n2 + 44);
    }
    return x1;
}

// gamecore_sub_013E4DA0 (0x13e4da0)
void gamecore_sub_013E4DA0(gptr<S8228> p1)
{
    uint32_t nd, n1, p2, p5, p8;
    float xd;
    int32_t n2, n3, n4, n5, n6, n7, n8, n9, n10, n11;
    gptr<S9992> p3, p6, p9;
    gptr<S8229> p4, p7;
    slot::isysGetThisSubThread(xd, nd, 0x13e4db4u);
    n1 = p1->i32_0258;
    if (n1 >= 7u)
        n2 = 2;
    else
    {
        switch (n1)
        {
        case 0:
        {
            if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
                return;
            n2 = 1;
            goto L_13e503c;
        }
        case 1:
        {
            n2 = 2;
            goto L_13e503c;
        }
        case 2:
        {
            if (p1->i32_0030 == 0)
                n3 = 0;
            else
            {
                p2 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4e14u);
                if (at<int32_t>(p2 + 1872) != g::i32_001b7b60)
                    n3 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n3 = 1;
                }
            }
            if (n3 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p3 = p1->p_0034;
            p4 = p1->p_0220;
            n4 = fin(p4->f32_0048) - fin(p3->f32_0000) < fin(-p3->f32_0004) ? 1 : 0;
            if (n4 != 0)
            {
                n2 = 2;
                goto L_13e503c;
            }
            n5 = fin(p3->f32_0004) < fin(p4->f32_0048) - fin(p3->f32_0000) ? 1 : 0;
            if (n5 != 0)
            {
                n2 = 4;
                goto L_13e503c;
            }
            if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
                return;
            n2 = 3;
            goto L_13e503c;
        }
        case 3:
        {
            if (p1->i32_0030 == 0)
                n6 = 0;
            else
            {
                p5 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4ed4u);
                if (at<int32_t>(p5 + 1872) != g::i32_001b7b60)
                    n6 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n6 = 1;
                }
            }
            if (n6 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p6 = p1->p_0034;
            p7 = p1->p_0220;
            n7 = fin(p7->f32_0048) - fin(p6->f32_0000) < fin(-p6->f32_0004) ? 1 : 0;
            if (n7 != 0)
            {
                n2 = 2;
                goto L_13e503c;
            }
            n8 = fin(p6->f32_0004) < fin(p7->f32_0048) - fin(p6->f32_0000) ? 1 : 0;
            if (n8 != 0)
            {
                n2 = 4;
                goto L_13e503c;
            }
            goto L_13e4f64;
        }
        case 4:
        {
            if (p1->i32_0030 == 0)
                n9 = 0;
            else
            {
                p8 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4f94u);
                if (at<int32_t>(p8 + 1872) != g::i32_001b7b60)
                    n9 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n9 = 1;
                }
            }
            if (n9 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p9 = p1->p_0034;
            n10 = fin(p1->p_0220->f32_0048) - fin(p9->f32_0000) < fin(-p9->f32_0004) ? 1 : 0;
            if (n10 == 0)
                goto L_13e4f64;
            p1->i32_0264 = 2;
            goto L_13e5040;
        }
        case 5:
        {
            n11 = fin(p1->p_0220->f32_0044) < 1e+01f ? 1 : 0;
            if (n11 == 0)
                goto L_13e5040;
            p1->i32_0264 = 6;
            goto L_13e5040;
        }
        case 6:
        {
            goto L_13e5040;
        }
        default: __builtin_unreachable();
        }
L_13e4f64:;
        if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
            return;
        n2 = 2;
    }
L_13e503c:;
    p1->i32_0264 = n2;
L_13e5040:;
}

// gamecore_sub_013E5050 (0x13e5050)
void gamecore_sub_013E5050(gptr<S8228> p1)
{
    uint32_t nd, n1;
    float xd;
    int32_t n2;
    slot::isysGetThisSubThread(xd, nd, 0x13e5064u);
    n1 = p1->i32_0260;
    p1->i32_0268 = 0;
    if (n1 < 7u)
    {
        switch (n1)
        {
        case 0:
        {
            if (p1->i32_0250 != 13)
                return;
            p1->i32_025c = 0;
            p1->i32_0268 = 1;
            goto L_13e5150;
        }
        case 1:
        {
            if (p1->i32_0250 != 14)
                return;
            p1->i32_0268 = 1;
            p1->i32_025c = 1;
            goto L_13e5150;
        }
        case 2:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 2;
            goto L_13e5144;
        }
        case 3:
        {
            if (p1->i32_0250 != 16)
                return;
            n2 = 3;
            goto L_13e5144;
        }
        case 4:
        {
            if (p1->i32_0250 != 16)
                return;
            n2 = 4;
            goto L_13e5144;
        }
        case 5:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 5;
            goto L_13e5144;
        }
        case 6:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 6;
            goto L_13e5144;
        }
        default: __builtin_unreachable();
        }
L_13e5144:;
        p1->i32_0268 = 1;
        p1->i32_025c = n2;
    }
L_13e5150:;
}

// gamecore_sub_013E5160 (0x13e5160)
void gamecore_sub_013E5160(gptr<S8228> p1)
{
    uint32_t nd, n1;
    float xd, x1, x2, x3, x4, x5, x6, x7, x8, x9;
    slot::isysGetThisSubThread(xd, nd, 0x13e5174u);
    n1 = p1->i32_025c;
    if (p1->i32_0258 == n1)
        return;
    p1->i32_0280 = 0;
    p1->i32_0278 = 0;
    p1->i32_027c = 0;
    p1->i32_0288 = 0;
    p1->i32_028c = 0;
    p1->i32_02dc = 0;
    p1->i32_02e0 = 0;
    if (n1 >= 7u)
    {
        p1->i32_0270 = 0;
        return;
    }
    switch (n1)
    {
    case 0:
    {
        slot::iosGetRandom(x1, nd, 0x13e51c8u);
        x2 = fin(x1) * 5.0f;
        goto L_13e51f0;
    }
    case 1: case 5:
    {
        return;
    }
    case 2:
    {
        slot::iosGetRandom(x3, nd, 0x13e51e0u);
        p1->i32_031c = 0;
        x2 = fin(x3) * 1e+01f;
        goto L_13e51f0;
    }
    case 3:
    {
        slot::iosGetRandom(x4, nd, 0x13e5200u);
        x5 = fin(x4);
        p1->f32_0270 = x5 + x5;
        return;
    }
    case 4:
    {
        slot::iosGetRandom(x6, nd, 0x13e5218u);
        x7 = fin(x6);
        p1->f32_0270 = x7 + x7 + 2.0f;
        return;
    }
    case 6:
    {
        slot::iosGetRandom(x8, nd, 0x13e5238u);
        x9 = fin(x8);
        if (x9 >= 0.29999998f)
        {
            if (x9 < 0.59999996f)
            {
                p1->i32_0320 = 1;
                return;
            }
            p1->i32_0320 = 2;
            return;
        }
        p1->i32_0320 = 0;
        return;
    }
    default: __builtin_unreachable();
    }
L_13e51f0:;
    p1->f32_0270 = x2;
}

// gamecore_sub_013E55F8 (0x13e55f8)
void gamecore_sub_013E55F8(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e561cu);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e5624u);
    gptr<S9992> p4;
    if (p1->i32_002c == 0)
    {
        const gptr<S9992> p3 = p1->p_0034;
        AI_GetRandomVelocity((uint32_t)p1 + 712, (uint32_t)p1 + 636, (uint32_t)p1 + 652, p3->f32_0020, p3->f32_0024, 1.0f, p3->f32_0014);
        AI_UpdateVelocity((uint32_t)p1 + 708, p1->f32_02c8, p1->p_0034->f32_004c, xd);
        p4 = p1->p_0034;
    }
    else
    {
        p1->i32_028c = 0;
        p1->i32_027c = 0;
        p4 = p1->p_0034;
        p1->f32_02c4 = p4->f32_001c;
    }
    const float x1 = fin(p4->f32_0020);
    const float x2 = fin(p4->f32_0028);
    const float x3 = p1->f32_02c4;
    p1->f32_02d0 = fdiv((fin(p1->f32_02c8) - x1) * (fin(p4->f32_002c) - x2), fin(p4->f32_0024) - x1) + x2;
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, x3, xd, nd, 0x13e56e0u);
    const gptr<S9992> p5 = p1->p_0034;
    const float x4 = p1->f32_02d0;
    p1->q_0330 = at<q128>(fr);
    p1->f32_0340 = fin(p5->f32_000c) * fin(x4);
    AI_UpdateVelocity((uint32_t)p1 + 736, p5->f32_0054, p5->f32_0050, xd);
    AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, p1->f32_02e0, xd);
    const float x5 = p1->f32_02f8;
    const float x6 = p1->p_0034->f32_000c;
    p1->i32_02f0 = 0;
    const float x7 = p1->f32_02f0;
    p1->f32_02cc = fdiv(fin(x5), fin(x6));
    float x8 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (fin(x7) < fin(p2->f32_0010))
        x8 = -x8;
    p1->f32_0314 = x8;
    AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd);
    AI_UpdateVelocity((uint32_t)p1 + 756, 1.5f, p1->f32_02dc, xd);
    const gptr<S9992> p6 = p1->p_0034;
    const int32_t n3 = fin(p2->f32_0048) - fin(p6->f32_0000) < fin(-p6->f32_0004) ? 1 : 0;
    if (n3 == 0)
    {
        AI_GetRandomVelocity((uint32_t)p1 + 796, (uint32_t)p1 + 628, (uint32_t)p1 + 644, -1.0f, 1.0f, 0.19999999f, 3.0f);
        float x9 = p1->f32_031c;
        if (0.0f < fin(x9))
        {
            p1->f32_031c = 0.0f;
            x9 = 0.0f;
        }
        AI_UpdateVelocity((uint32_t)p1 + 792, x9, 0.099999994f, xd);
        return;
    }
    p1->i32_031c = 0;
    const float x10 = p1->f32_031c;
    p1->f32_0274 = 3.0f;
    AI_UpdateVelocity((uint32_t)p1 + 792, x10, 0.099999994f, xd);
}

// gamecore_sub_013E5880 (0x13e5880)
void gamecore_sub_013E5880(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e58c4u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e58ccu);
    const gptr<S9992> p3 = p1->p_0034;
    p1->f32_02c8 = 1.0f;
    AI_UpdateVelocity((uint32_t)p1 + 708, 1.0f, p3->f32_004c, xd);
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, p1->f32_02c4, xd, nd, 0x13e58fcu);
    gptr<S9992> p4;
    float x1;
    if (p1->i32_002c == 0)
    {
        p4 = p1->p_0034;
        x1 = p4->f32_0030;
    }
    else
    {
        p4 = p1->p_0034;
        const float x2 = fin(p4->f32_0020);
        const float x3 = fin(p4->f32_0028);
        x1 = fdiv((fin(p4->f32_001c) - x2) * (fin(p4->f32_002c) - x3), fin(p4->f32_0024) - x2) + x3;
    }
    p1->f32_02d0 = x1;
    q128 q1 = at<q128>(fr);
    p1->i32_027c = 0;
    p1->i32_028c = 0;
    p1->q_0330 = q1;
    p1->f32_0340 = fin(p4->f32_000c) * fin(p1->f32_02d0);
    AI_UpdateVelocity((uint32_t)p1 + 736, p4->f32_005c, p4->f32_0058, xd);
    AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, at<float>((uint32_t)p1 + 736), xd);
    const float x4 = at<float>((uint32_t)p1 + 760);
    const float x5 = p1->p_0034->f32_000c;
    p1->i32_031c = 0;
    p1->i32_0274 = 0;
    p1->f32_02cc = fdiv(fin(x4), fin(x5));
    AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd);
    AI_UpdateVelocity((uint32_t)p1 + 756, -0.099999994f, at<float>((uint32_t)p1 + 732), xd);
    p1->i32_02f0 = 0;
    const float x6 = p1->f32_02f0;
    float x7 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (fin(x6) < fin(p2->f32_0010))
        x7 = -x7;
    p1->f32_0314 = x7 * 0.79999995f;
    AI_UpdateVelocity((uint32_t)p1 + 792, x6, 0.099999994f, xd);
}

// gamecore_sub_013E5A70 (0x13e5a70)
void gamecore_sub_013E5A70(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e5ab0u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e5ab8u);
    const gptr<S9992> p3 = p1->p_0034;
    p1->f32_02c8 = 1.0f;
    AI_UpdateVelocity((uint32_t)p1 + 708, 1.0f, p3->f32_004c, xd);
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, p1->f32_02c4, xd, nd, 0x13e5ae8u);
    gptr<S9992> p4;
    float x1;
    if (p1->i32_002c == 0)
    {
        p4 = p1->p_0034;
        x1 = p4->f32_0034;
    }
    else
    {
        p4 = p1->p_0034;
        const float x2 = fin(p4->f32_0020);
        const float x3 = fin(p4->f32_0028);
        x1 = fdiv((fin(p4->f32_001c) - x2) * (fin(p4->f32_002c) - x3), fin(p4->f32_0024) - x2) + x3;
    }
    p1->f32_02d0 = x1;
    q128 q1 = at<q128>(fr);
    p1->i32_027c = 0;
    p1->i32_028c = 0;
    p1->q_0330 = q1;
    p1->f32_0340 = fin(p4->f32_000c) * fin(p1->f32_02d0);
    AI_UpdateVelocity((uint32_t)p1 + 736, p4->f32_0064, p4->f32_0060, xd);
    AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, 0.5f, xd);
    const float x4 = at<float>((uint32_t)p1 + 760);
    const float x5 = p1->p_0034->f32_000c;
    p1->f32_031c = 0.0f;
    p1->f32_0274 = 0.0f;
    p1->f32_02cc = fdiv(fin(x4), fin(x5));
    AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd);
    AI_UpdateVelocity((uint32_t)p1 + 756, 0.0f, at<float>((uint32_t)p1 + 732), xd);
    p1->f32_02f0 = 0.0f;
    float x6 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (0.0f < fin(p2->f32_0010))
        x6 = -x6;
    p1->f32_0314 = x6 * 0.79999995f;
    AI_UpdateVelocity((uint32_t)p1 + 792, -0.29999998f, 0.099999994f, xd);
}

// gamecore_sub_013E7240 (0x13e7240)
int32_t gamecore_sub_013E7240(gptr<S8240> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint64_t w1, w2, w3, w4, w5, w6, w7, w8, w9, w10;
    int32_t n6, n7, n5, n8;
    uint32_t nd;
    float xd;
    if (n1 != 0)
    {
        if (n1 != 1)
            return 0;
        w1 = p1->u64_0148;
        w2 = p1->u64_0150;
        w3 = p1->u64_0158;
        n6 = p1->i32_0150;
        p1->u64_0180 = p1->u64_0140;
        p1->u64_0188 = w1;
        p1->u64_0190 = w2;
        p1->u64_0198 = w3;
        if (n6 == -1)
        {
            p1->i32_0150 = 100;
            n7 = p1->i32_0000;
        }
        else
        {
            if (p1->i32_01b8 == 0)
            {
                n5 = (uint32_t)p1 + 320;
                goto L_13e73d8;
            }
            n7 = p1->i32_0000;
        }
        n5 = (uint32_t)p1 + 288 + 32;
        if (n7 == 8)
        {
            slot::KiteSpecial_SetNewPathPoint(n5, p1, (uint32_t)p1 + 288 + 96, p1, n2, n3, n4, fr, xd, nd, 0x13e73bcu);
            return n5;
        }
        slot::gamecore_sub_013E6C20(n5, (uint32_t)p1 + 256, p1, -1, p1, n2, n3, n4, fr, xd, nd, 0x13e73d8u);
L_13e73d8:;
        return n5;
    }
    w4 = p1->u64_0128;
    w5 = p1->u64_0130;
    w6 = p1->u64_0138;
    n8 = p1->i32_0130;
    p1->u64_0160 = p1->u64_0120;
    p1->u64_0168 = w4;
    p1->u64_0170 = w5;
    p1->u64_0178 = w6;
    if (n8 != -1)
    {
        if (p1->i32_01b8 == 0 || p1->i32_0150 == -1)
            return (uint32_t)p1 + 288;
        if (p1->i32_0000 != 8)
        {
            w7 = p1->u64_0140;
            w8 = p1->u64_0148;
            w9 = p1->u64_0150;
            w10 = p1->u64_0158;
            p1->u64_0120 = w7;
            p1->u64_0128 = w8;
            p1->u64_0130 = w9;
            p1->u64_0138 = w10;
            return (uint32_t)p1 + 288;
        }
        slot::KiteSpecial_SetNewPathPoint((uint32_t)p1 + 288, p1, (uint32_t)p1 + 352, p1, n2, n3, n4, fr, xd, nd, 0x13e730cu);
        return (uint32_t)p1 + 288;
    }
    p1->i32_0130 = 99;
    if (p1->i32_0000 != 8)
    {
        slot::gamecore_sub_013E6C20((uint32_t)p1 + 288, (uint32_t)p1 + 256, p1, -1, p1, n2, n3, n4, fr, xd, nd, 0x13e72c4u);
        return (uint32_t)p1 + 288;
    }
    slot::KiteSpecial_SetNewPathPoint((uint32_t)p1 + 288, p1, (uint32_t)p1 + 256, p1, n2, n3, n4, fr, xd, nd, 0x13e72b0u);
    return (uint32_t)p1 + 288;
}

// Kite_InitSpecialPathWork (0x13e7900)
int32_t Kite_InitSpecialPathWork(int32_t n1)
{
    return AI_InitAnimalLayout(n1);
}

// Kite_InitKiteAdvertisePathWork (0x13e7bd8)
void Kite_InitKiteAdvertisePathWork(int32_t n1, gptr<S8230> p1, int32_t n2, int32_t n3, float x1, float x2)
{
    z2c::Kite_InitKitePathWork(n1, p1, n2, n3, x1, x2);
    p1->i32_0004 = 0;
}

// Kite_SetAnimalLayout (0x13e7c78)
float Kite_SetAnimalLayout(gptr<S8265> p1, gptr<S8266> p2, float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    float x5 = fin(x1) - x4;
    p1->q_0000 = p2->q_0000;
    float x6 = fin(x2) - x4;
    if (0.0f >= x5)
        x5 = x1;
    if (0.0f >= x6)
        x6 = x2;
    p1->f32_0014 = x6;
    p1->f32_0010 = x5;
    return 0.0f;
}

// Kite_SetSpecialPathLayout (0x13e7ce0)
void Kite_SetSpecialPathLayout(int32_t n1, int32_t n2, float x1, float x2)
{
    AI_SetAnimalLayout(n1 + 496, n2, x1, x2);
}

// Kite_SucceedKitePathWork (0x13e7cf8)
uint64_t Kite_SucceedKitePathWork(gptr<S8271> p1, gptr<S8272> p2)
{
    p1->u64_0010 = p2->u64_0010;
    p1->u64_0018 = p2->u64_0018;
    p1->u64_0020 = p2->u64_0020;
    p1->u64_0028 = p2->u64_0028;
    p1->u64_0030 = p2->u64_0030;
    p1->u64_0038 = p2->u64_0038;
    p1->u64_0040 = p2->u64_0040;
    p1->u64_0048 = p2->u64_0048;
    p1->u64_0050 = p2->u64_0050;
    p1->u64_0058 = p2->u64_0058;
    p1->u64_0060 = p2->u64_0060;
    p1->u64_0068 = p2->u64_0068;
    p1->u64_0070 = p2->u64_0070;
    p1->u64_0078 = p2->u64_0078;
    p1->u64_0080 = p2->u64_0080;
    p1->u64_0088 = p2->u64_0088;
    p1->u64_0090 = p2->u64_0090;
    p1->u64_0098 = p2->u64_0098;
    p1->u64_00a0 = p2->u64_00a0;
    p1->u64_00a8 = p2->u64_00a8;
    p1->u64_00b0 = p2->u64_00b0;
    p1->u64_00b8 = p2->u64_00b8;
    const uint64_t w1 = p2->u64_00c0;
    p1->u64_00c0 = w1;
    p1->u64_00c8 = p2->u64_00c8;
    return w1;
}

// gamecore_sub_013E7DC0 (0x13e7dc0)
int32_t gamecore_sub_013E7DC0(gptr<S1105> p1)
{
    const uint32_t p2 = p1->i32_020c;
    const uint32_t n1 = at<int32_t>(p2 + 24);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 24 - n2));
    int32_t n3;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = AI_GetCurMotionKind(p1->p_0044);
    int32_t n5;
    if (n3 == 0)
        n5 = 0;
    else
    {
        const uint32_t p4 = p1->i32_020c;
        const int32_t n6 = at<int32_t>(p4 + 24) & 0x3ffffu;
        const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 24 - n6));
        if (p5 == 0)
            n5 = 0;
        else
            n5 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    }
    if (n5 > 0)
    {
        uint32_t n7 = at<int32_t>(n3);
        int32_t n8 = 0;
        for (;;)
        {
            const int32_t n9 = n7 & 0x3ffffu;
            const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n9));
            int32_t n10;
            if (p6 == 0)
                n10 = 0;
            else if (p6 == at<int32_t>(g::a_001e0ed4))
                n10 = 0;
            else
                n10 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            if (n4 == n10)
                return 0;
            if (n8 + 1 >= n5)
                break;
            n7 = at<int32_t>(n3 + 4);
            n3 += 4;
            n8 += 1;
        }
    }
    return 1;
}

// gamecore_sub_013E7F48 (0x13e7f48)
int32_t gamecore_sub_013E7F48(gptr<S8273> p1)
{
    const uint32_t p2 = p1->i32_020c;
    const uint32_t n1 = at<int32_t>(p2 + 28);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 28 - n2));
    int32_t n3;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = AI_GetCurControlMode(p1->i32_0044);
    int32_t n5;
    if (n4 == 0)
        n5 = 0;
    else
    {
        const uint32_t p4 = p1->i32_020c;
        const int32_t n6 = at<int32_t>(p4 + 28) & 0x3ffffu;
        const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 28 - n6));
        if (p5 == 0)
            n5 = 0;
        else
            n5 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    }
    if (n5 > 0)
    {
        uint32_t n7 = at<int32_t>(n3);
        int32_t n8 = 0;
        for (;;)
        {
            const int32_t n9 = n7 & 0x3ffffu;
            const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n9));
            int32_t n10;
            if (p6 == 0)
                n10 = 0;
            else if (p6 == at<int32_t>(g::a_001e0ed4))
                n10 = 0;
            else
                n10 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            if (n4 == n10)
                return 0;
            if (n8 + 1 >= n5)
                break;
            n7 = at<int32_t>(n3 + 4);
            n3 += 4;
            n8 += 1;
        }
    }
    return 1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::SCRPoseidonShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce278u); e.si(2, nb::SCRPoseidonShoot(e.i(4))); }
void SCRPoseidonShoot_0x13ce278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPoseidonShoot(m, c, r); }
void a7ad::gamecore_sub_013CE4D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce4d8u); e.si(2, nb::gamecore_sub_013CE4D8(e.i(4), e.i(29))); }
void gamecore_sub_013CE4D8_0x13ce4d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013CE4D8(m, c, r); }
void a7ad::SCRFuncPoseidonResetRevolutionDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce680u); e.si(2, nb::SCRFuncPoseidonResetRevolutionDirection(e.i(4), e.i(29))); }
void SCRFuncPoseidonResetRevolutionDirection_0x13ce680(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonResetRevolutionDirection(m, c, r); }
void a7ad::SCRConditionPoseidonGetRevolutionRayChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6a0u); e.si(2, nb::SCRConditionPoseidonGetRevolutionRayChack(e.i(4), e.i(29))); }
void SCRConditionPoseidonGetRevolutionRayChack_0x13ce6a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonGetRevolutionRayChack(m, c, r); }
void a7ad::SCRFuncPoseidonMissAttackInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6c0u); e.si(2, nb::SCRFuncPoseidonMissAttackInit(e.i(4), e.i(5), e.i(29))); }
void SCRFuncPoseidonMissAttackInit_0x13ce6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonMissAttackInit(m, c, r); }
void a7ad::SCRFuncPoseidonMissAttackAdd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce6e8u); e.si(2, nb::SCRFuncPoseidonMissAttackAdd(e.i(4), e.i(29))); }
void SCRFuncPoseidonMissAttackAdd_0x13ce6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonMissAttackAdd(m, c, r); }
void a7ad::SCRConditionPoseidonMissAttackCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce710u); e.si(2, nb::SCRConditionPoseidonMissAttackCheck(e.i(4), e.i(29))); }
void SCRConditionPoseidonMissAttackCheck_0x13ce710(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonMissAttackCheck(m, c, r); }
void a7ad::SCRFuncPoseidonSetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce738u); e.si(2, nb::SCRFuncPoseidonSetPlayerTerrLog(e.i(4), e.i(5), e.i(29))); }
void SCRFuncPoseidonSetPlayerTerrLog_0x13ce738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonSetPlayerTerrLog(m, c, r); }
void a7ad::SCRFuncPoseidonResetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce770u); e.si(2, nb::SCRFuncPoseidonResetPlayerTerrLog(e.i(4), e.i(29))); }
void SCRFuncPoseidonResetPlayerTerrLog_0x13ce770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonResetPlayerTerrLog(m, c, r); }
void a7ad::SCRConditionPoseidonGetPlayerTerrLog(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce790u); e.si(2, nb::SCRConditionPoseidonGetPlayerTerrLog(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPoseidonGetPlayerTerrLog_0x13ce790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonGetPlayerTerrLog(m, c, r); }
void a7ad::SCRFuncPoseidonAngryCountAdd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce7f0u); e.si(2, nb::SCRFuncPoseidonAngryCountAdd(e.i(4), e.i(29))); }
void SCRFuncPoseidonAngryCountAdd_0x13ce7f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryCountAdd(m, c, r); }
void a7ad::SCRFuncPoseidonAngryCountInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce818u); e.si(2, nb::SCRFuncPoseidonAngryCountInit(e.i(4), e.i(29))); }
void SCRFuncPoseidonAngryCountInit_0x13ce818(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryCountInit(m, c, r); }
void a7ad::SCRConditionPoseidonAngryCountChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce838u); e.si(2, nb::SCRConditionPoseidonAngryCountChack(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPoseidonAngryCountChack_0x13ce838(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonAngryCountChack(m, c, r); }
void a7ad::SCRConditionPoseidonDamageCoreTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce868u); float r1; e.si(2, nb::SCRConditionPoseidonDamageCoreTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionPoseidonDamageCoreTime_0x13ce868(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageCoreTime(m, c, r); }
void a7ad::SCRConditionPoseidonDamageFlagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8a0u); e.si(2, nb::SCRConditionPoseidonDamageFlagSet(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageFlagSet_0x13ce8a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageFlagSet(m, c, r); }
void a7ad::SCRConditionPoseidonDamageFlagReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8c8u); e.si(2, nb::SCRConditionPoseidonDamageFlagReset(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageFlagReset_0x13ce8c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageFlagReset(m, c, r); }
void a7ad::SCRConditionPoseidonDamageCoreTimeMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce8f0u); e.si(2, nb::SCRConditionPoseidonDamageCoreTimeMain(e.i(4), e.i(29))); }
void SCRConditionPoseidonDamageCoreTimeMain_0x13ce8f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPoseidonDamageCoreTimeMain(m, c, r); }
void a7ad::SCRFuncPoseidonAngryMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cea30u); e.si(2, nb::SCRFuncPoseidonAngryMain(e.i(4), e.i(5), e.f(12), e.i(29))); }
void SCRFuncPoseidonAngryMain_0x13cea30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryMain(m, c, r); }
void lift_d1::scrInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfb60u); nb::scrInit(); }
void scrInit_0x13cfb60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scrInit(m, c, r); }
void a6ad::getBossCloudObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0aa8u); e.si(2, nb::getBossCloudObj()); }
void getBossCloudObj_0x13d0aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossCloudObj(m, c, r); }
void lift_d1::bossCloudStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ab8u); nb::bossCloudStart(); }
void bossCloudStart_0x13d0ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossCloudStart(m, c, r); }
void lift_d1::YattsukeGetSeamlessAreaCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ac8u); nb::YattsukeGetSeamlessAreaCenter(e.i(4), e.i(5)); }
void YattsukeGetSeamlessAreaCenter_0x13d0ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::YattsukeGetSeamlessAreaCenter(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownAccept(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bc0u); e.si(2, nb::bossDemoPlayerBreakDownAccept()); }
void bossDemoPlayerBreakDownAccept_0x13d0bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownAccept(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bd0u); e.si(2, nb::bossDemoPlayerBreakDownEnd()); }
void bossDemoPlayerBreakDownEnd_0x13d0bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownEnd(m, c, r); }
void a7ad::gamecore_sub_013D15B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d15b0u); e.si(2, nb::gamecore_sub_013D15B0(e.i(4), e.i(29))); }
void gamecore_sub_013D15B0_0x13d15b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D15B0(m, c, r); }
void a6ad::AI_UpdateVelocityXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2580u); float r1; e.si(2, nb::AI_UpdateVelocityXYZ(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void AI_UpdateVelocityXYZ_0x13d2580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocityXYZ(m, c, r); }
void lift_d1::AI_GetRandomSphereOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2690u); float r1; e.si(2, nb::AI_GetRandomSphereOfs(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void AI_GetRandomSphereOfs_0x13d2690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomSphereOfs(m, c, r); }
void lift_d1::AI_InitAnimalOptimize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d38a0u); e.sf(0, nb::AI_InitAnimalOptimize(e.i(4))); }
void AI_InitAnimalOptimize_0x13d38a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalOptimize(m, c, r); }
void lift_d1::AI_InitAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3980u); e.si(2, nb::AI_InitAnimalLayout(e.i(4))); }
void AI_InitAnimalLayout_0x13d3980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalLayout(m, c, r); }
void lift_d1::AI_SetAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d39a0u); nb::AI_SetAnimalLayout(e.i(4), e.i(5), e.f(12), e.f(13)); }
void AI_SetAnimalLayout_0x13d39a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetAnimalLayout(m, c, r); }
void lift_d1::AI_InitAnimalWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a48u); nb::AI_InitAnimalWork(e.i(4), e.i(5)); }
void AI_InitAnimalWork_0x13d3a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitAnimalWork(m, c, r); }
void lift_d1::AI_SetAnimalWorkParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a68u); nb::AI_SetAnimalWorkParam(e.i(4), e.i(5)); }
void AI_SetAnimalWorkParam_0x13d3a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetAnimalWorkParam(m, c, r); }
void lift_d1::AI_InitGexCommonWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a70u); nb::AI_InitGexCommonWork(e.i(4)); }
void AI_InitGexCommonWork_0x13d3a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitGexCommonWork(m, c, r); }
void lift_d1::AI_InitSurpriseArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a88u); nb::AI_InitSurpriseArrow(e.i(4)); }
void AI_InitSurpriseArrow_0x13d3a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_InitSurpriseArrow(m, c, r); }
void lift_d1::AI_SetSurprisedArea(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3a98u); nb::AI_SetSurprisedArea(e.i(4), e.f(12)); }
void AI_SetSurprisedArea_0x13d3a98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_SetSurprisedArea(m, c, r); }
void lift_d1::AI_CheckNearArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3aa0u); float r1; e.si(2, nb::AI_CheckNearArrow(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckNearArrow_0x13d3aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckNearArrow(m, c, r); }
void lift_d1::AI_UpdateVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3da0u); float r1; e.si(2, nb::AI_UpdateVelocity(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void AI_UpdateVelocity_0x13d3da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_UpdateVelocity(m, c, r); }
void a6ad::AI_UpdateVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3e00u); e.sf(0, nb::AI_UpdateVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_UpdateVelocity2_0x13d3e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocity2(m, c, r); }
void lift_d1::AI_GetRandomVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3ec0u); e.sf(0, nb::AI_GetRandomVelocity(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetRandomVelocity_0x13d3ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomVelocity(m, c, r); }
void lift_d1::AI_GetRandomRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3f60u); e.sf(0, nb::AI_GetRandomRange(e.f(12), e.f(13))); }
void AI_GetRandomRange_0x13d3f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomRange(m, c, r); }
void lift_d1::AI_GetAccelB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4008u); e.sf(0, nb::AI_GetAccelB(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetAccelB_0x13d4008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB(m, c, r); }
void lift_d1::AI_GetAccelA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4060u); e.sf(0, nb::AI_GetAccelA(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetAccelA_0x13d4060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA(m, c, r); }
void lift_d1::AI_GetAccelA_at0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d40a8u); e.sf(0, nb::AI_GetAccelA_at0(e.f(12), e.f(13), e.f(14))); }
void AI_GetAccelA_at0_0x13d40a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA_at0(m, c, r); }
void lift_d1::AI_GetAccelB_at0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d40f0u); e.sf(0, nb::AI_GetAccelB_at0(e.f(12), e.f(13), e.f(14))); }
void AI_GetAccelB_at0_0x13d40f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB_at0(m, c, r); }
void lift_d1::AI_GetAccelA3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4128u); e.sf(0, nb::AI_GetAccelA3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelA3_0x13d4128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA3(m, c, r); }
void lift_d1::AI_GetAccelB3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4298u); e.sf(0, nb::AI_GetAccelB3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelB3_0x13d4298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB3(m, c, r); }
void lift_d1::AI_GetAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d43f0u); e.sf(0, nb::AI_GetAccelC3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelC3_0x13d43f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelC3(m, c, r); }
void lift_d1::AI_GetTimeFromAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4540u); e.sf(0, nb::AI_GetTimeFromAccelC3(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetTimeFromAccelC3_0x13d4540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeFromAccelC3(m, c, r); }
void a6ad::AI_GetVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45c8u); e.sf(0, nb::AI_GetVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetVelocity2_0x13d45c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetVelocity2(m, c, r); }
void lift_d1::AI_GetVelocity3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45f0u); nb::AI_GetVelocity3(); }
void AI_GetVelocity3_0x13d45f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetVelocity3(m, c, r); }
void lift_d1::AI_GetPosition3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d46d8u); e.sf(0, nb::AI_GetPosition3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetPosition3_0x13d46d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetPosition3(m, c, r); }
void lift_d1::AI_GetTimeOfCurrMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4958u); e.sf(0, nb::AI_GetTimeOfCurrMotion(e.i(4), e.f(12), e.i(29))); }
void AI_GetTimeOfCurrMotion_0x13d4958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeOfCurrMotion(m, c, r); }
void lift_d1::AI_GetCurMotionKind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d49e8u); e.si(2, nb::AI_GetCurMotionKind(e.i(4))); }
void AI_GetCurMotionKind_0x13d49e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurMotionKind(m, c, r); }
void lift_d1::AI_GetCurControlMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a08u); e.si(2, nb::AI_GetCurControlMode(e.i(4))); }
void AI_GetCurControlMode_0x13d4a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurControlMode(m, c, r); }
void lift_d1::AI_GetInterRatioOutCut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a60u); e.sf(0, nb::AI_GetInterRatioOutCut(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void AI_GetInterRatioOutCut_0x13d4a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetInterRatioOutCut(m, c, r); }
void lift_d1::AI_GetAreaDistScale2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4d08u); e.sf(0, nb::AI_GetAreaDistScale2(e.f(12), e.f(13))); }
void AI_GetAreaDistScale2_0x13d4d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAreaDistScale2(m, c, r); }
void lift_d1::AI_PlayerParentFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4dc0u); e.si(2, nb::AI_PlayerParentFlag(e.i(4), e.i(5), e.i(29))); }
void AI_PlayerParentFlag_0x13d4dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_PlayerParentFlag(m, c, r); }
void lift_d1::AI_CheckNormZero(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4df8u); float r1; e.si(2, nb::AI_CheckNormZero(e.i(4), r1)); e.sf(0, r1); }
void AI_CheckNormZero_0x13d4df8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckNormZero(m, c, r); }
void lift_d1::AI_GetRandomCircleOfsXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4f38u); e.sf(0, nb::AI_GetRandomCircleOfsXZ(e.i(4), e.f(12), e.f(13))); }
void AI_GetRandomCircleOfsXZ_0x13d4f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomCircleOfsXZ(m, c, r); }
void AI_GetRandomCircleOfsXY_0x13d5000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5000u); float r1; e.si(2, nb::AI_GetRandomCircleOfsXY(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void lift_d1::AI_GetRandomRectOfsXY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d50d0u); nb::AI_GetRandomRectOfsXY(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void AI_GetRandomRectOfsXY_0x13d50d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomRectOfsXY(m, c, r); }
void lift_d1::AI_GetRandomCylinderOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d51e8u); e.sf(0, nb::AI_GetRandomCylinderOfs(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetRandomCylinderOfs_0x13d51e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomCylinderOfs(m, c, r); }
void lift_d1::AI_GetNegaVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5300u); nb::AI_GetNegaVector(e.i(4), e.i(5)); }
void AI_GetNegaVector_0x13d5300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetNegaVector(m, c, r); }
void lift_d1::AI_CheckDamage_Bow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5330u); e.si(2, nb::AI_CheckDamage_Bow(e.i(5), e.i(29))); }
void AI_CheckDamage_Bow_0x13d5330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Bow(m, c, r); }
void lift_d1::AI_CheckDamage_Impact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d53d0u); e.si(2, nb::AI_CheckDamage_Impact(e.i(5), e.i(29))); }
void AI_CheckDamage_Impact_0x13d53d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Impact(m, c, r); }
void lift_d1::AI_CheckDamage_Sword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5430u); e.si(2, nb::AI_CheckDamage_Sword(e.i(5), e.i(29))); }
void AI_CheckDamage_Sword_0x13d5430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Sword(m, c, r); }
void lift_d1::AI_CheckDamage_Reaction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5490u); e.si(2, nb::AI_CheckDamage_Reaction(e.i(5), e.i(29))); }
void AI_CheckDamage_Reaction_0x13d5490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Reaction(m, c, r); }
void a6ad::AI_DebugDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5940u); nb::AI_DebugDir(); }
void AI_DebugDir_0x13d5940(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_DebugDir(m, c, r); }
void a6ad::AI_DebugArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5948u); nb::AI_DebugArrow(); }
void AI_DebugArrow_0x13d5948(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_DebugArrow(m, c, r); }
void a6ad::AI_DebugCylinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5950u); nb::AI_DebugCylinder(); }
void AI_DebugCylinder_0x13d5950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_DebugCylinder(m, c, r); }
void a6ad::AIDebug_GetFirstObjOfMyGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5958u); e.si(2, nb::AIDebug_GetFirstObjOfMyGroup()); }
void AIDebug_GetFirstObjOfMyGroup_0x13d5958(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetFirstObjOfMyGroup(m, c, r); }
void a6ad::AIDebug_GetAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5960u); e.si(2, nb::AIDebug_GetAnimalMode()); }
void AIDebug_GetAnimalMode_0x13d5960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalMode(m, c, r); }
void a6ad::AIDebug_CheckPlayerParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5968u); e.si(2, nb::AIDebug_CheckPlayerParent()); }
void AIDebug_CheckPlayerParent_0x13d5968(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_CheckPlayerParent(m, c, r); }
void a6ad::AIDebug_SetID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5970u); e.si(2, nb::AIDebug_SetID()); }
void AIDebug_SetID_0x13d5970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_SetID(m, c, r); }
void a6ad::AIDebug_GetAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5978u); e.si(2, nb::AIDebug_GetAnimalDispType()); }
void AIDebug_GetAnimalDispType_0x13d5978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalDispType(m, c, r); }
void a6ad::AIDebug_GetAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5980u); e.si(2, nb::AIDebug_GetAnimalDispID()); }
void AIDebug_GetAnimalDispID_0x13d5980(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAnimalDispID(m, c, r); }
void a6ad::AIDebug_GetAdvertiseLoopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5988u); e.si(2, nb::AIDebug_GetAdvertiseLoopFlag()); }
void AIDebug_GetAdvertiseLoopFlag_0x13d5988(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAdvertiseLoopFlag(m, c, r); }
void a6ad::AIDebug_GetAdvertisePauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5990u); e.si(2, nb::AIDebug_GetAdvertisePauseFlag()); }
void AIDebug_GetAdvertisePauseFlag_0x13d5990(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_GetAdvertisePauseFlag(m, c, r); }
void a6ad::AIDebug_SetAdvertisePauseFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5998u); nb::AIDebug_SetAdvertisePauseFlag(); }
void AIDebug_SetAdvertisePauseFlag_0x13d5998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_SetAdvertisePauseFlag(m, c, r); }
void a6ad::getDebugAdvertiseLoopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a0u); e.si(2, nb::getDebugAdvertiseLoopFlag()); }
void getDebugAdvertiseLoopFlag_0x13d59a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAdvertiseLoopFlag(m, c, r); }
void a6ad::getDebugAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a8u); e.si(2, nb::getDebugAnimalMode()); }
void getDebugAnimalMode_0x13d59a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalMode(m, c, r); }
void a6ad::getDebugAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b0u); e.si(2, nb::getDebugAnimalDispType()); }
void getDebugAnimalDispType_0x13d59b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispType(m, c, r); }
void a6ad::getDebugAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b8u); e.si(2, nb::getDebugAnimalDispID()); }
void getDebugAnimalDispID_0x13d59b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispID(m, c, r); }
void a6ad::AIDebug_AdvertisePauseKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59c0u); nb::AIDebug_AdvertisePauseKey(); }
void AIDebug_AdvertisePauseKey_0x13d59c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AIDebug_AdvertisePauseKey(m, c, r); }
void a7ad::gamecore_sub_013D5FC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5fc0u); e.si(2, nb::gamecore_sub_013D5FC0(e.i(29))); }
void gamecore_sub_013D5FC0_0x13d5fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D5FC0(m, c, r); }
void gamecore_sub_013D6120_0x13d6120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6120u); nb::gamecore_sub_013D6120(e.i(4), e.i(29)); }
void gamecore_sub_013D6308_0x13d6308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6308u); nb::gamecore_sub_013D6308(e.i(4), e.i(29)); }
void gamecore_sub_013D6DB0_0x13d6db0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6db0u); nb::gamecore_sub_013D6DB0(e.i(4)); }
void a7ad::gamecore_sub_013D84F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d84f0u); e.sf(0, nb::gamecore_sub_013D84F0(e.i(4), e.i(29))); }
void gamecore_sub_013D84F0_0x13d84f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D84F0(m, c, r); }
void a7ad::gamecore_sub_013D9138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d9138u); e.si(2, nb::gamecore_sub_013D9138(e.i(29))); }
void gamecore_sub_013D9138_0x13d9138(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D9138(m, c, r); }
void gamecore_sub_013DA000_0x13da000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da000u); float r1; e.si(2, nb::gamecore_sub_013DA000(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013DC4A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dc4a8u); e.sf(0, nb::gamecore_sub_013DC4A8(e.i(5), e.i(29))); }
void gamecore_sub_013DC4A8_0x13dc4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DC4A8(m, c, r); }
void lift_d1::gamecore_sub_013DCB80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dcb80u); e.si(2, nb::gamecore_sub_013DCB80(e.i(4), e.i(29))); }
void gamecore_sub_013DCB80_0x13dcb80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DCB80(m, c, r); }
void lift_d1::gamecore_sub_013DDDD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dddd8u); e.sf(0, nb::gamecore_sub_013DDDD8(e.i(4), e.i(29))); }
void gamecore_sub_013DDDD8_0x13dddd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DDDD8(m, c, r); }
void lift_d1::gamecore_sub_013E2A78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e2a78u); e.sl(2, nb::gamecore_sub_013E2A78(e.i(4), e.i(29))); }
void gamecore_sub_013E2A78_0x13e2a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E2A78(m, c, r); }
void lift_d1::gamecore_sub_013E3B70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e3b70u); e.sf(0, nb::gamecore_sub_013E3B70(e.i(4), e.i(29))); }
void gamecore_sub_013E3B70_0x13e3b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E3B70(m, c, r); }
void lift_d1::gamecore_sub_013E3DD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e3dd8u); e.sf(0, nb::gamecore_sub_013E3DD8(e.i(4), e.i(29))); }
void gamecore_sub_013E3DD8_0x13e3dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E3DD8(m, c, r); }
void lift_d1::gamecore_sub_013E4DA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4da0u); nb::gamecore_sub_013E4DA0(e.i(4)); }
void gamecore_sub_013E4DA0_0x13e4da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E4DA0(m, c, r); }
void lift_d1::gamecore_sub_013E5050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5050u); nb::gamecore_sub_013E5050(e.i(4)); }
void gamecore_sub_013E5050_0x13e5050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5050(m, c, r); }
void lift_d1::gamecore_sub_013E5160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5160u); nb::gamecore_sub_013E5160(e.i(4)); }
void gamecore_sub_013E5160_0x13e5160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5160(m, c, r); }
void lift_d1::gamecore_sub_013E55F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e55f8u); nb::gamecore_sub_013E55F8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E55F8_0x13e55f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E55F8(m, c, r); }
void lift_d1::gamecore_sub_013E5880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5880u); nb::gamecore_sub_013E5880(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E5880_0x13e5880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5880(m, c, r); }
void lift_d1::gamecore_sub_013E5A70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5a70u); nb::gamecore_sub_013E5A70(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E5A70_0x13e5a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5A70(m, c, r); }
void lift_d1::gamecore_sub_013E7240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7240u); e.si(2, nb::gamecore_sub_013E7240(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013E7240_0x13e7240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E7240(m, c, r); }
void lift_d1::Kite_InitSpecialPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7900u); e.si(2, nb::Kite_InitSpecialPathWork(e.i(4))); }
void Kite_InitSpecialPathWork_0x13e7900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitSpecialPathWork(m, c, r); }
void lift_d1::Kite_CmpPathPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e79c8u); e.si(2, nb::Kite_CmpPathPoint(e.i(4), e.i(5))); }
void Kite_CmpPathPoint_0x13e79c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_CmpPathPoint(m, c, r); }
void a7ad::Kite_InitKiteAdvertisePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7bd8u); nb::Kite_InitKiteAdvertisePathWork(e.i(2), e.i(4), e.i(5), e.i(8), e.f(12), e.f(13)); }
void Kite_InitKiteAdvertisePathWork_0x13e7bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::Kite_InitKiteAdvertisePathWork(m, c, r); }
void lift_d1::Kite_SetAnimalID_KitePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c00u); nb::Kite_SetAnimalID_KitePathWork(e.i(4), e.i(5)); }
void Kite_SetAnimalID_KitePathWork_0x13e7c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetAnimalID_KitePathWork(m, c, r); }
void lift_d1::Kite_SetEventIDList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c08u); nb::Kite_SetEventIDList(e.i(4), e.i(5), e.i(6)); }
void Kite_SetEventIDList_0x13e7c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetEventIDList(m, c, r); }
void lift_d1::Kite_InitEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c28u); nb::Kite_InitEventCheck(e.i(4)); }
void Kite_InitEventCheck_0x13e7c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitEventCheck(m, c, r); }
void lift_d1::Kite_ResetEventFrameCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c40u); nb::Kite_ResetEventFrameCheck(e.i(4)); }
void Kite_ResetEventFrameCheck_0x13e7c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_ResetEventFrameCheck(m, c, r); }
void lift_d1::Kite_StartEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c50u); nb::Kite_StartEventCheck(e.i(4), e.i(5)); }
void Kite_StartEventCheck_0x13e7c50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_StartEventCheck(m, c, r); }
void lift_d1::Kite_EndEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c68u); nb::Kite_EndEventCheck(e.i(4)); }
void Kite_EndEventCheck_0x13e7c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_EndEventCheck(m, c, r); }
void lift_d1::Kite_SetAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c78u); e.sf(0, nb::Kite_SetAnimalLayout(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void Kite_SetAnimalLayout_0x13e7c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetAnimalLayout(m, c, r); }
void a6ad::Kite_SetKiteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7cb8u); nb::Kite_SetKiteObj(e.i(4), e.i(5)); }
void Kite_SetKiteObj_0x13e7cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Kite_SetKiteObj(m, c, r); }
void lift_d1::Kite_SetPathOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7cc8u); nb::Kite_SetPathOfs(e.i(4), e.i(5)); }
void Kite_SetPathOfs_0x13e7cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetPathOfs(m, c, r); }
void lift_d1::Kite_SetSpecialPathLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7ce0u); nb::Kite_SetSpecialPathLayout(e.i(4), e.i(5), e.f(12), e.f(13)); }
void Kite_SetSpecialPathLayout_0x13e7ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetSpecialPathLayout(m, c, r); }
void lift_d1::Kite_SucceedKitePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7cf8u); e.sl(2, nb::Kite_SucceedKitePathWork(e.i(4), e.i(5))); }
void Kite_SucceedKitePathWork_0x13e7cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SucceedKitePathWork(m, c, r); }
void lift_d1::gamecore_sub_013E7DC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7dc0u); e.si(2, nb::gamecore_sub_013E7DC0(e.i(4))); }
void gamecore_sub_013E7DC0_0x13e7dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E7DC0(m, c, r); }
void lift_d1::gamecore_sub_013E7F48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7f48u); e.si(2, nb::gamecore_sub_013E7F48(e.i(4))); }
void gamecore_sub_013E7F48_0x13e7f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E7F48(m, c, r); }
#endif
