// nb_native_27.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013A5A88 (0x13a5a88)
int32_t gamecore_sub_013A5A88(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a5a9cu);
    return (int32_t)((at<uint64_t>(p1 + 8) ^ at<uint64_t>(n2) & at<uint64_t>(p1)) < 1ull);
}

// SCRConditionMinoCTargetWallChangeChack (0x13a5ac8)
int32_t SCRConditionMinoCTargetWallChangeChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5ad8u);
    return at<int32_t>(p1 + 16888);
}

// SCRFuncMinoCTargetWallReset (0x13a5ae8)
uint32_t SCRFuncMinoCTargetWallReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5af8u);
    at<int32_t>(p1 + 16888) = 0;
    return p1;
}

// SCRFuncMinoCAtkCountInit (0x13a5b08)
uint32_t SCRFuncMinoCAtkCountInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b18u);
    at<int32_t>(p1 + 16872) = 0;
    return p1;
}

// SCRFuncMinoCAddAtkCount (0x13a5b28)
uint32_t SCRFuncMinoCAddAtkCount(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b38u);
    at<int32_t>(p1 + 16872) = at<int32_t>(p1 + 16872) + 1;
    return p1;
}

// SCRConditionMinoCAtkCountChack (0x13a5b50)
int32_t SCRConditionMinoCAtkCountChack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b64u);
    return (int32_t)(n2 < at<int32_t>(p1 + 16872));
}

// SCRMinoCSetAddFlag (0x13a5b80)
int32_t SCRMinoCSetAddFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5d00);
}

// SCRMinoCResetAddFlag (0x13a5ba0)
int32_t SCRMinoCResetAddFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5d38);
}

// SCRConditionMinoCAddFlagChack (0x13a5bc0)
int32_t SCRConditionMinoCAddFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5bd0u);
    return at<int32_t>(p1 + 16876);
}

// SCRConditionMinoCWallCaseFlagChack (0x13a5be0)
int32_t SCRConditionMinoCWallCaseFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5bf0u);
    return at<int32_t>(p1 + 16880);
}

// SCRFuncMinoCSetPlayerInCorridorFlag (0x13a5c00)
uint32_t SCRFuncMinoCSetPlayerInCorridorFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c10u);
    at<int32_t>(p1 + 16884) = 1;
    return p1;
}

// SCRFuncMinoCResetPlayerInCorridorFlag (0x13a5c28)
uint32_t SCRFuncMinoCResetPlayerInCorridorFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c38u);
    at<int32_t>(p1 + 16884) = 0;
    return p1;
}

// SCRFuncMinoCPlayerInCorridorFlagChack (0x13a5c48)
int32_t SCRFuncMinoCPlayerInCorridorFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c58u);
    return at<int32_t>(p1 + 16884);
}

// gamecore_sub_013A5C88 (0x13a5c88)
int32_t gamecore_sub_013A5C88(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c9cu);
    const int32_t n2 = _gameFlagChk(319);
    if (n2 != 0)
        return n2;
    at<int32_t>(p1 + 16896) = 1;
    return 1;
}

// gamecore_sub_013A5CC8 (0x13a5cc8)
int32_t gamecore_sub_013A5CC8()
{
    const int32_t n1 = _gameFlagChk(319);
    if (n1 != 0)
        return n1;
    uint32_t nd;
    float xd;
    return slot::_gameFlagSet(319, xd, nd, 0x0u);
}

// gamecore_sub_013A5D70 (0x13a5d70)
uint64_t gamecore_sub_013A5D70(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5d80u);
    const int32_t n2 = at<int32_t>(p1 + 16868);
    if (n2 == 0)
        return sx64(p1);
    const int32_t n3 = GetScriptAnimationObjChildObjWithName(n2, g::a_014692d0);
    const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13a5da4u);
    const int32_t n4 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    return ChangeCollisionResourceAttribute(n4, 1ull, 1ull, 1ull, 1ull, 1ull, 0ull);
}

// gamecore_sub_013A6FE0 (0x13a6fe0)
int32_t gamecore_sub_013A6FE0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a6ff0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    const uint64_t w3 = w1 & 0xf80000000ull;
    if (w2 != 0x4000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull)
    {
        if (w2 == 0x24000000ull || w3 == 0x200000000ull || w3 == 0xb80000000ull || w3 == 0x300000000ull || w3 == 0x500000000ull || w3 == 0x380000000ull || w3 == 0x280000000ull || w3 == 0x100000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// gamecore_sub_013A70D0 (0x13a70d0)
int32_t gamecore_sub_013A70D0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = arrowFilter(n1, fr);
    if (n2 == 0)
        return n2;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a70f4u);
    return (int32_t)(((uint32_t)at<uint64_t>(n3) & 1) == 0);
}

// MVHIST_Init (0x13a74b0)
void MVHIST_Init(gptr<S7860> p1)
{
    int32_t n1 = p1;
    int32_t n2 = (uint32_t)p1 + 1440;
    int32_t n3 = 89;
    int32_t n4 = (uint32_t)p1 + 2896;
    for (;;)
    {
        at<q128>(n1) = q128{0, 0};
        at<q128>(n2) = q128{0, 0};
        at<int32_t>(n4) = 0;
        if (n3 - 1 < 0)
        {
            p1->i32_0cb8 = 0;
            return;
        }
        n1 += 16;
        n2 += 16;
        n3 -= 1;
        n4 += 4;
    }
}

// gamecore_sub_013A7E20 (0x13a7e20)
int32_t gamecore_sub_013A7E20(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a7e30u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x34000000ull));
}

// gamecore_sub_013A7E58 (0x13a7e58)
int32_t gamecore_sub_013A7E58(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a7e70u);
    const uint64_t w1 = at<uint64_t>(n2);
    const int32_t n3 = slot::GetCollisionDBPlane(n1, fr, xd, nd, 0x13a7e84u);
    const float x1 = GetPlaneSlopeDegree(n3, fr);
    const float x2 = fabs_(x1);
    int32_t n4;
    if (7e+01f < fin(x2))
    {
        n4 = 0;
        r_f0 = x2;
        return n4;
    }
    n4 = (int32_t)((w1 & 0x7c000000ull ^ 0x34000000ull) < 1ull);
    r_f0 = x2;
    return n4;
}

// SCRFuncNargaFloatMain (0x13a84b0)
int32_t SCRFuncNargaFloatMain(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x4 = fin(x2);
    const float x5 = fin(x3);
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a84dcu);
    const float x6 = fin(at<float>(p1 + 16548));
    if (x6 < x5)
        x1 = (fin(x1) - x4) * fdiv(x6, x5) + x4;
    const int32_t n2 = at<int32_t>(p1 + 15632 + 188);
    const float x7 = at<float>(p1 + 15632 + 196);
    return setOffsetParamWormCtrlWork(n1, p1 + 15632, n2, x1, x7, fr + 48);
}

// SCRFuncNargaSetPlayerDamage (0x13a8538)
uint32_t SCRFuncNargaSetPlayerDamage(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a854cu);
    at<int32_t>(p1 + 23204) = n2;
    return p1;
}

// SCRConditionNargaWallCheck (0x13a8668)
int32_t SCRConditionNargaWallCheck(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a867cu);
    return (int32_t)((n2 ^ at<int32_t>(p1 + 23200)) == 0);
}

// SCRConditionNargaPlayerDamage (0x13a8698)
int32_t SCRConditionNargaPlayerDamage(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a86a8u);
    return (int32_t)(at<int32_t>(p1 + 23204) != 0);
}

// SCRFuncNargaWayVolumeMain (0x13a86c0)
int32_t SCRFuncNargaWayVolumeMain(int32_t n1, gptr<S7865> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a86e0u);
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return p3;
    const int32_t n4 = at<int32_t>(p3 + 8);
    if (n4 == 0)
        return p3;
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a8748u);
    const int32_t n5 = at<int32_t>(p4 + 308);
    return slot::CheckCollisionInsideOfSurfaceXZ(n2 + 23208, n4, n5, fr + 32, xd, nd, 0x0u);
}

// SCRConditionNargaWallNear (0x13a8788)
int32_t SCRConditionNargaWallNear(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a87a4u);
    return (int32_t)((w2 ^ at<uint64_t>(p1 + 23208) & w1) < 1ull);
}

// constructor_nico_sight_on (0x13a8978)
void constructor_nico_sight_on(gptr<S7866> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    constructor_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    p1->i32_014c = 0;
    p1->q_0150 = g::q_001e0f90;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 352, 0.0001f, 0.0f);
    set_param_double_spring_interp_common((uint32_t)p1 + 352, 9.0f, 3.1415925f, 4.5f, -1.0f);
    set_rot_radi_value_flag_double_spring_interp_cntrl3D((uint32_t)p1 + 352, 1, 0, 0);
    p1->i32_01a0 = 0;
    p1->i32_01a4 = 0;
    p1->q_01b0 = g::q_001e0fd0;
    p1->q_01c0 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_01e0 = 0;
    p1->q_01d0 = q1;
    q128 q2 = g::q_001e0fc0;
    p1->f32_0208 = 0.0f;
    p1->q_01f0 = q2;
    p1->f32_0204 = 0.0f;
    p1->f32_0200 = 0.0f;
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 524, 0.0001f);
    set_param_double_spring_interp_common((uint32_t)p1 + 524, 9.0f, -1.0f, 4.5f, -1.0f);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 556, 0.0001f);
    set_param_double_spring_interp_common((uint32_t)p1 + 556, 12.0f, -1.0f, 6.0f, -1.0f);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 592, 0.0001f, 0.0f);
    set_param_double_spring_interp_common((uint32_t)p1 + 592, 12.0f, -1.0f, 6.0f, -1.0f);
    set_rot_radi_value_flag_double_spring_interp_cntrl3D((uint32_t)p1 + 592, 1, 0, 0);
    p1->i32_0290 = 0;
    p1->f32_02c4 = 0.0f;
    p1->f32_029c = 0.0f;
    p1->f32_02a4 = 0.0f;
    p1->f32_02a0 = 0.0f;
    p1->f32_02ac = 0.0f;
    p1->f32_02a8 = 0.0f;
    p1->f32_02b4 = 0.0f;
    p1->f32_02b0 = 0.0f;
    p1->f32_02d4 = 0.0f;
    p1->f32_02d0 = 0.0f;
    p1->f32_02cc = 0.0f;
    p1->f32_02c8 = 0.0f;
    p1->i32_0294 = 0;
    p1->i32_0298 = 0;
    p1->i32_02c0 = 0;
    p1->i32_02bc = 0;
    p1->i32_02b8 = 0;
}

// gamecore_sub_013A93A8 (0x13a93a8)
float gamecore_sub_013A93A8(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2, n3, n4;
    float x3, x4, x5, xd, x6, x7, x8, x9, x10;
    if (n1 != 1)
    {
        n2 = p1->p_0000;
        if (n2 != 1)
        {
            x3 = z2c::get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x3, p1->f32_0150, x4);
            x5 = fin(x4);
            if (0.34906584f <= x5)
                n3 = 1;
            else
                n3 = x5 <= -0.34906584f ? -1 : 0;
        }
        else
        {
            n4 = z2c::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(1, (uint32_t)p1 + 12, fr, x1, x2, xd);
            if (n4 != n2)
                n3 = 0;
            else
                n3 = 0.0f >= fin(x1) ? -1 : 1;
        }
        if (n3 != 1)
        {
            if (n3 != -1)
            {
                x6 = p1->f32_02a0;
                x7 = p1->f32_0228;
                x8 = fin(x7);
                if (fin(x6) < x8)
                    goto L_13a94d4;
                x6 = p1->f32_02a4;
                if (x8 >= fin(x6))
                {
                    x6 = x7;
                    goto L_13a94d4;
                }
            }
            else
                x6 = p1->f32_02ac;
        }
        else
            x6 = p1->f32_02a8;
L_13a94d4:;
        doit_double_spring_interp_cntrl((uint32_t)p1 + 524, 0, x6, g::f32_014657d0, fr + 48, x9);
        return x9;
    }
    reset_double_spring_interp_cntrl((uint32_t)p1 + 524, 0.0f, x10);
    return x10;
}

// gamecore_sub_013A9710 (0x13a9710)
void gamecore_sub_013A9710(gptr<S7874> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    float x3, x4, x5, x6, x7, xd;
    int32_t n2, n3, n4, n5, n6, n7, n8, n9, n10;
    uint32_t p2, nd;
    x3 = fin(x1);
    n2 = p1->i32_014c;
    if (n2 != 1)
    {
        n3 = p1->p_0000;
        z2c::gamecore_sub_013A9A88(n2, p1, n1, fr, x1, x2);
        n4 = p1->i32_0290;
        if (n4 != 0)
        {
            n5 = p1->p_0000;
            if (n5 != 1)
            {
                x4 = z2c::get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
                GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, p1->f32_0150, x5);
                x6 = fin(x5);
                n6 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
                if (n6 == 0)
                    n6 = p1->p_0004;
                p2 = GAMEUTIL_get_motion_kind(n6);
                if (p2 == 0)
                    n7 = 1;
                else
                    n7 = at<int32_t>(p2 + 116) != 0 ? 0 : 1;
                if (n3 != 2)
                    p1->i32_01a0 = 0;
                if (n7 != 1)
                {
                    if (x6 < 0.0f)
                        x5 = -x5;
                    x7 = GAMEUTIL_get_dist_ratio(x5, 0.17453292f, 0.6981317f);
                    if (x6 >= 0.0f)
                    {
                        if (0.17453292f >= x6)
                            goto L_13a99b8;
                    }
                    else if (x6 >= -0.17453292f)
                        goto L_13a99b8;
                    if (0.0f >= x6)
                    {
                        gamecore_sub_013AA590(p1, fr);
                        SCRPlayableCharaTurnDirectInput(p1->p_0004, -x7);
                        goto L_13a99b0;
                    }
                    gamecore_sub_013AA5B8(p1, fr);
                    SCRPlayableCharaTurnDirectInput(p1->p_0004, x7);
                    goto L_13a99b0;
L_13a99b8:;
                    gamecore_sub_013AA6F0(p1, fr);
                    SCRPlayableCharaTurnDirectInput(p1->p_0004, x7);
                    p1->i32_01a0 = 0;
                    goto L_13a99d0;
                }
                if (x6 >= 0.0f)
                {
                    if (0.26179937f >= x6)
                        goto L_13a98f0;
                }
                else if (0.26179937f >= fin(-x5))
                    goto L_13a98f0;
                if (0.0f >= x6)
                {
                    gamecore_sub_013AA590(p1, fr);
                    goto L_13a99b0;
                }
                gamecore_sub_013AA5B8(p1, fr);
                goto L_13a99b0;
L_13a98f0:;
                gamecore_sub_013AA6F0(p1, fr);
                p1->i32_01a0 = 0;
                goto L_13a99d0;
L_13a99b0:;
                p1->i32_01a0 = 1;
L_13a99d0:;
                gamecore_sub_013AA5E0(p1, n3, 0, fr);
                n8 = p1->p_0004;
            }
            else
            {
                n9 = z2c::is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl(n4, (uint32_t)p1 + 12, fr, x1, x2, xd);
                if (n9 == n5)
                {
                    if (0.0f < x3)
                    {
                        gamecore_sub_013AA5B8(p1, fr);
                        n8 = p1->p_0004;
                        goto L_13a99e4;
                    }
                    if (x3 < 0.0f)
                    {
                        gamecore_sub_013AA590(p1, fr);
                        n8 = p1->p_0004;
                        goto L_13a99e4;
                    }
                }
                gamecore_sub_013AA6F0(p1, fr);
                n8 = p1->p_0004;
            }
L_13a99e4:;
            at<float>(fr + 20) = 0.0f;
            at<float>(fr + 16) = 0.0f;
            slot::GAMEUTIL_get_local_directionZ(fr, n8, fr, xd, nd, 0x13a99f8u);
            slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x13a9a08u);
            z2c::set_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, at<float>(fr + 16));
            n10 = p1->p_0000;
        }
        else
        {
            if ((uint32_t)p1->p_0000 != 2)
                goto L_13a9a38;
            gamecore_sub_013AA5E0(p1, n3, 1, fr);
            n10 = p1->p_0000;
        }
        if (n10 == 2)
            goto L_13a9a24;
L_13a9a38:;
        z2c::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0);
        goto L_13a9a44;
    }
    p1->p_0000 = 1;
L_13a9a24:;
    z2c::set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 1);
L_13a9a44:;
    doit_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x1, x2, fr);
}

// get_object_local_merge_yaw_nico_sight_on (0x13a9bf8)
float get_object_local_merge_yaw_nico_sight_on(gptr<S7882> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->p_0004;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    uint32_t nd;
    float xd;
    slot::GAMEUTIL_get_local_directionZ(fr, n1, fr, xd, nd, 0x13a9c20u);
    slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x13a9c30u);
    float x1;
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(at<float>(fr + 16), p1->f32_0280, x1);
    float x2;
    z2c::GAMEUTIL_increase_yaw(0, x1, p1->f32_0248, x2);
    return x2;
}

// get_radiate_direction_nico_sight_on (0x13a9c60)
void get_radiate_direction_nico_sight_on(int32_t n1, gptr<S2584> p1, uint32_t sp)
{
    float x1;
    z2c::GAMEUTIL_increase_yaw(0, p1->f32_0280, p1->f32_0248, x1);
    float x2;
    z2c::GAMEUTIL_increase_pitch(0, 0, p1->f32_0284, 0.0f, 1.4835298f, -1.4835298f, x2);
    uint32_t nd;
    float xd;
    slot::GAMEUTIL_get_direction_by_yaw_pitch(n1, x1, x2, sp, xd, nd, 0x0u);
}

// is_enable_reach_src_yaw_nico_sight_on (0x13a9ce0)
int32_t is_enable_reach_src_yaw_nico_sight_on(gptr<S7883> p1, gptr<S7884> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    if (p1 != 0)
        p1->i32_0000 = 0;
    const int32_t n1 = p2->i32_02b8;
    if (n1 != 1)
        return 1;
    const int32_t n3 = p2->i32_0004;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    uint32_t nd;
    float xd;
    slot::GAMEUTIL_get_local_directionZ(fr, n3, fr, xd, nd, 0x13a9d44u);
    slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x13a9d54u);
    const float x2 = at<float>(fr + 16);
    float x3;
    z2c::GAMEUTIL_increase_yaw(0, x2, p2->f32_02c4, x3);
    float x4;
    if (p2->i32_02bc != n1)
        z2c::GAMEUTIL_increase_yaw(0, x2, p2->f32_02d0, x4);
    else
        z2c::GAMEUTIL_increase_yaw(0, x2, p2->f32_02c8, x4);
    float x6;
    if (p2->i32_02c0 != 1)
    {
        const float x5 = p2->f32_02d4;
        z2c::GAMEUTIL_increase_yaw(0, x2, x5, x6);
    }
    else
        z2c::GAMEUTIL_increase_yaw(0, x2, p2->f32_02cc, x6);
    const int32_t n4 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x3, x4, x6, xd);
    int32_t n2;
    if (n4 != 0)
        n2 = 1;
    else
    {
        if (p1 != 0)
        {
            float x7;
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, x1, x7);
            float x8;
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x6, x1, x8);
            const float x9 = fin(x8);
            const float x10 = fin(x7) >= 0.0f ? x7 : -x7;
            const float x11 = fin(x10);
            if (x9 >= 0.0f)
            {
                if (x11 >= x9)
                    p1->f32_0000 = x8;
                else
                    p1->f32_0000 = x7;
            }
            else if (x11 < fin(-x8))
                p1->f32_0000 = x7;
            else
                p1->f32_0000 = x8;
        }
        n2 = 0;
    }
    return n2;
}

// set_parameter_nico_sight_on (0x13a9e98)
void set_parameter_nico_sight_on(gptr<S7885> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    const float x9 = at<float>(sp);
    const float x10 = at<float>(sp + 32);
    at<float>(fr + 108) = at<float>(sp + 280);
    at<float>(fr + 16) = x10;
    const float x11 = at<float>(sp + 56);
    const float x12 = fin(x8) * 0.017453292f;
    at<float>(fr + 20) = at<float>(sp + 48);
    const float x13 = at<float>(sp + 64);
    at<float>(fr + 24) = x11;
    const float x14 = at<float>(sp + 72);
    const float x15 = at<float>(sp + 16);
    const float x16 = at<float>(sp + 8);
    const float x17 = at<float>(sp + 24);
    const float x18 = at<float>(sp + 40);
    at<float>(fr + 28) = x13;
    at<float>(fr + 32) = x14;
    const float x19 = at<float>(sp + 120);
    at<float>(fr + 36) = at<float>(sp + 112);
    at<float>(fr + 40) = x19;
    const float x20 = at<float>(sp + 136);
    at<float>(fr + 44) = at<float>(sp + 128);
    at<float>(fr + 48) = x20;
    const float x21 = at<float>(sp + 168);
    at<float>(fr + 52) = at<float>(sp + 144);
    at<float>(fr + 56) = x21;
    const float x22 = at<float>(sp + 184);
    at<float>(fr + 60) = at<float>(sp + 176);
    at<float>(fr + 64) = x22;
    const float x23 = at<float>(sp + 200);
    at<float>(fr + 68) = at<float>(sp + 192);
    at<float>(fr + 72) = x23;
    const float x24 = at<float>(sp + 216);
    at<float>(fr + 76) = at<float>(sp + 208);
    at<float>(fr + 80) = x24;
    const float x25 = at<float>(sp + 240);
    const float x26 = at<float>(sp + 80);
    const float x27 = at<float>(sp + 88);
    const float x28 = at<float>(sp + 96);
    const float x29 = at<float>(sp + 104);
    at<float>(fr + 84) = at<float>(sp + 224);
    const float x30 = at<float>(sp + 152);
    const float x31 = at<float>(sp + 160);
    const int32_t n8 = at<int32_t>(sp + 232);
    at<float>(fr + 88) = x25;
    const float x32 = at<float>(sp + 256);
    at<float>(fr + 92) = at<float>(sp + 248);
    at<float>(fr + 96) = x32;
    const float x33 = at<float>(sp + 272);
    at<float>(fr + 100) = at<float>(sp + 264);
    at<float>(fr + 104) = x33;
    p1->i32_0290 = n1;
    p1->i32_0294 = n2;
    p1->i32_0298 = n3;
    p1->i32_02b8 = n4;
    p1->i32_02bc = n5;
    p1->i32_02c0 = n6;
    p1->f32_02a0 = fin(x2) * 0.017453292f;
    p1->f32_02ac = fin(x5) * 0.017453292f;
    p1->f32_02b0 = fin(x6) * 0.017453292f;
    p1->f32_02b4 = fin(x7) * 0.017453292f;
    p1->f32_02c4 = x12;
    p1->f32_02a4 = fin(x3) * 0.017453292f;
    p1->f32_02a8 = fin(x4) * 0.017453292f;
    p1->f32_029c = x1;
    float x34;
    z2c::GAMEUTIL_increase_yaw(0, x12, fin(x9) * 0.017453292f, x34);
    const float x35 = p1->f32_02c4;
    p1->f32_02c8 = x34;
    float x36;
    z2c::GAMEUTIL_increase_yaw(0, x35, fin(x16) * 0.017453292f, x36);
    const float x37 = p1->f32_02c4;
    p1->f32_02cc = x36;
    float x38;
    z2c::GAMEUTIL_increase_yaw(0, x37, fin(x15) * 0.017453292f, x38);
    const float x39 = p1->f32_02c4;
    p1->f32_02d0 = x38;
    float x40;
    z2c::GAMEUTIL_increase_yaw(0, x39, fin(x17) * 0.017453292f, x40);
    p1->f32_02d4 = x40;
    set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0.0f, at<float>(fr + 16), 0.0f, x18);
    const float x41 = at<float>(fr + 20);
    const float x42 = at<float>(fr + 24);
    const float x43 = at<float>(fr + 28);
    const float x44 = at<float>(fr + 32);
    at<float>(fr) = at<float>(fr + 36);
    set_offset_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x41, x42, x43, x44, x26, x27, x28, x29, fr);
    float x45;
    if (p1->i32_0290 != 0)
    {
        z2c::set_base_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n7, 0.0f, 0.0f, 0.0f, 0.0f, x30, x31);
        x45 = at<float>(fr + 56);
    }
    else
    {
        z2c::set_base_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n7, at<float>(fr + 40), at<float>(fr + 44), at<float>(fr + 48), at<float>(fr + 52), x30, x31);
        x45 = at<float>(fr + 56);
    }
    const float x46 = at<float>(fr + 60);
    const float x47 = at<float>(fr + 64);
    const float x48 = at<float>(fr + 68);
    const float x49 = at<float>(fr + 72);
    const float x50 = at<float>(fr + 76);
    const float x51 = at<float>(fr + 80);
    at<float>(fr) = at<float>(fr + 84);
    set_offset_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0.0f, x45, x46, x47, x48, x49, x50, x51, fr);
    z2c::set_base_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n8, at<float>(fr + 88), at<float>(fr + 92), at<float>(fr + 96), at<float>(fr + 100), at<float>(fr + 104), at<float>(fr + 108));
    set_max_min_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 8e+01f, -8e+01f, fr + 256);
}

// set_option_parameter_nico_sight_on (0x13aa1e8)
void set_option_parameter_nico_sight_on(int32_t n1, int32_t n2, int32_t n3, float x1)
{
    z2c::set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl(n1 + 12, n2, n3);
    z2c::set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl(n1 + 12, n3, 0);
    z2c::set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(n1 + 12, x1);
    z2c::set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(n1 + 12, x1);
}

// end_nico_sight_on (0x13aa358)
int32_t end_nico_sight_on(gptr<S7886> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    return end_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
}

// get_merge_yaw_nico_sight_on (0x13aa410)
int32_t get_merge_yaw_nico_sight_on(gptr<S7890> p1, float &r_f0)
{
    float x1;
    const int32_t n1 = z2c::GAMEUTIL_increase_yaw(0, p1->f32_0280, p1->f32_0248, x1);
    r_f0 = x1;
    return n1;
}

// get_merge_pitch_nico_sight_on (0x13aa438)
float get_merge_pitch_nico_sight_on(gptr<S7891> p1)
{
    float x1;
    z2c::GAMEUTIL_increase_pitch(0, 0, p1->f32_0284, 0.0f, 1.4835298f, -1.4835298f, x1);
    return x1;
}

// gamecore_sub_013AA500 (0x13aa500)
float gamecore_sub_013AA500(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    uint32_t nd;
    float xd;
    slot::GAMEUTIL_get_local_directionZ(fr, n1, fr, xd, nd, 0x13aa520u);
    slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x13aa530u);
    return at<float>(fr + 16);
}

// gamecore_sub_013AA540 (0x13aa540)
void gamecore_sub_013AA540(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
    if (n1 == 0)
        n1 = p1->p_0004;
    GAMEUTIL_act_axis_rot_root_quaternion_abs(n1, g::a_001e0fb0, x1, fr + 32);
}

// gamecore_sub_013AA590 (0x13aa590)
void gamecore_sub_013AA590(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, at<int32_t>(linked<0x13aa594u, 0x13aa5a0u>()), at<int32_t>(linked<0x13aa59cu, 0x13aa5a4u>()), sp);
}

// gamecore_sub_013AA5B8 (0x13aa5b8)
void gamecore_sub_013AA5B8(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, at<int32_t>(linked<0x13aa5bcu, 0x13aa5c8u>()), at<int32_t>(linked<0x13aa5c4u, 0x13aa5ccu>()), sp);
}

// gamecore_sub_013AA5E0 (0x13aa5e0)
void gamecore_sub_013AA5E0(gptr<S7874> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x1 = z2c::get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    at<float>(fr + 16) = x1;
    const float x2 = z2c::get_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    at<float>(fr + 20) = x2;
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    if (n1 == 2)
        p1->q_0190 = at<q128>(fr);
    else
        reset_double_spring_interp_cntrl3D((uint32_t)p1 + 352, fr);
    float xd;
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 352, (uint32_t)p1 + 336, 0, g::f32_014657d0, fr, xd);
    if (n2 == 1)
    {
        const float x3 = z2c::get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        float x4;
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x3, p1->f32_0190, x4);
        uint32_t nd;
        slot::update_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x4, fr, xd, nd, 0x13aa6b0u);
    }
    const float x5 = z2c::get_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    const float x6 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x5, p1->f32_0194);
    z2c::update_base_pitch_nico_yaw_pitch_cntrl(0, (uint32_t)p1 + 12, fr, x6);
}

// gamecore_sub_013AA6F0 (0x13aa6f0)
void gamecore_sub_013AA6F0(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, 0, at<int32_t>(linked<0x13aa6f4u, 0x13aa700u>()), sp);
}

// gamecore_sub_013AA710 (0x13aa710)
void gamecore_sub_013AA710(gptr<S6497> p1, gptr<S6497> p2, int32_t n1, uint32_t sp)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(p1->p_0004);
    if (n2 != 1)
        return;
    const int32_t n3 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
    if (n3 == 0)
    {
        SCRRequestMotionDirect(n3, p1->p_0004, p2, sp);
        return;
    }
    setHorseForceScriptKey(n3, n1, sp);
}

// gamecore_sub_013AA7A8 (0x13aa7a8)
int32_t gamecore_sub_013AA7A8(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p1, n3, p2;
    int32_t n1, n2, n4, n5, n6, n7, n8, n9, n10, n11;
    p1 = linked<0x13aa7acu, 0x13aa7b4u>();
    n1 = at<int32_t>(p1 + 12);
    n2 = at<int32_t>(p1 + 16);
    n3 = getGameHardMode();
    g::i32_01466884 = 0;
    n4 = (int32_t)(n3 == 0);
    g::i32_01466880 = 0;
    n5 = (int32_t)(n3 != 0);
    n6 = mcGetCompleteTimeAttack(fr, fr + 4);
    if (n1 <= 0)
        n7 = at<int32_t>(fr);
    else
    {
        p2 = n2;
        for (;;)
        {
            if (n3 != 0)
            {
                if (n5 == 0)
                    goto L_13aa86c;
                n8 = at<int32_t>(p2 + 8);
                if (n8 != 0)
                {
                    n9 = _omakeGetFlagChk(n8);
                    n5 = n9 == 0 ? 0 : n5;
                    n8 = n9;
                }
            }
            else
            {
                if (n4 == 0)
                    goto L_13aa86c;
                n8 = at<int32_t>(p2);
                if (n8 != 0)
                {
                    n6 = _omakeGetFlagChk(n8);
                    if (n6 != 0)
                        goto L_13aa86c;
                    n4 = 0;
                    n8 = n6;
                }
            }
            n6 = n8;
L_13aa86c:;
            if (n1 - 1 == 0)
                break;
            p2 += 20;
            n1 -= 1;
        }
        n7 = at<int32_t>(fr);
    }
    n10 = at<int32_t>(fr + 4);
    if (n7 != 0)
    {
        if (n10 == 0)
        {
            if (n4 == 0 && n5 == 0)
                goto L_13aa8c4;
            g::i32_01466884 = 1;
            at<int32_t>(fr + 4) = 1;
            n10 = 1;
        }
    }
    else
    {
        if (n4 == 0 && n5 == 0)
            goto L_13aa8c4;
        g::i32_01466880 = 1;
        at<int32_t>(fr) = 1;
        n7 = 1;
    }
L_13aa8c4:;
    n11 = mcSetCompleteTimeAttack(n6, n7, n10);
    return n11;
}

// nico_setOmakeItemFlag (0x13aa8f8)
int32_t nico_setOmakeItemFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13aa90cu);
    gameflowSetPauseEnable(0);
    const int32_t n3 = slot::SCRGetGetGeometryPointerLegalParentObj(n2 + 192, fr, xd, nd, 0x13aa920u);
    const uint32_t p1 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13aa928u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n4 = at<int32_t>(p2 + 16);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n5));
    int32_t n6;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    gStatGobjDispGflagSet(n6);
    const int32_t n7 = at<int32_t>(n6) & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    uint32_t p5;
    if (p4 == 0)
        p5 = 0;
    else if (p4 == g::i32_001e0ed4)
        p5 = 0;
    else
        p5 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    const int32_t n8 = getGameHardMode();
    const int32_t n9 = n8 == 0 ? int32_t(at<int32_t>(p5)) : int32_t(at<int32_t>(p5 + 8));
    if (n9 == 0)
        return n8;
    _omakeGetFlagSet(n9);
    return gamecore_sub_013AA7A8(fr + 16);
}

// optionMenuParamSetDefault (0x13ac140)
void optionMenuParamSetDefault(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    _optionWorkSet(17, 1);
    _optionWorkSet(3, 0);
    const int32_t n1 = _optionWorkPtr(17);
    setVibrationEnableWorkAdrs(n1);
    const int32_t n2 = getBrightness();
    _optionWorkSet(1, at<int32_t>(n2));
    const int32_t n3 = getScreenOffsetX();
    _optionWorkSet(4, at<int32_t>(n3));
    const int32_t n4 = getScreenOffsetY();
    _optionWorkSet(5, at<int32_t>(n4));
    _optionWorkSet(2, 0);
    _optionWorkSet(6, 0);
    setAspect(fr);
    const int32_t n5 = getFreeModeRevControlUD();
    _optionWorkSet(18, at<int32_t>(n5));
    const int32_t n6 = getFreeModeRevControlLR();
    _optionWorkSet(19, at<int32_t>(n6));
    const int32_t n7 = getFreeModeRevAngleVelRatio();
    _optionWorkSet(20, at<int32_t>(n7));
    const int32_t n8 = getSightOnRevCntrlUD();
    _optionWorkSet(21, at<int32_t>(n8));
    const int32_t n9 = getSightOnRevCntrlLR();
    _optionWorkSet(22, at<int32_t>(n9));
    _optionWorkSet(7, g::i32_0146597c);
    _optionWorkSet(8, g::i32_0146596c);
    _optionWorkSet(9, g::i32_01465974);
    _optionWorkSet(10, g::i32_01465970);
    _optionWorkSet(11, g::i32_01465978);
    _optionWorkSet(12, g::i32_01465980);
    _optionWorkSet(13, g::i32_01465984);
    _optionWorkSet(14, g::i32_01465988);
    _optionWorkSet(15, g::i32_01465964);
    _optionWorkSet(16, g::i32_01465968);
}

// gamecore_sub_013ACD18 (0x13acd18)
int32_t gamecore_sub_013ACD18(int32_t n1, gptr<S7899> p1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8;
    uint32_t nd;
    float xd;
    if ((n2 & 1) == 0)
    {
        n8 = n2 & 2;
        if (n8 != 0)
        {
            const int32_t n9 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13acef4u);
            const int32_t n10 = SpriteMenuGetLayerNoByHash(n1, n9);
            SpriteMenuSetDispFlag(n1, n10, 0);
            const int32_t n11 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acf1cu);
            const int32_t n12 = SpriteMenuGetLayerNoByHash(n1, n11);
            SpriteMenuSetLayer(n1, n12);
            p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
            const int32_t n13 = getProgressiveMode();
            if (at<int32_t>(n13) != 0)
            {
                const int32_t n14 = getProgressiveMode();
                at<int32_t>(n14) = 0;
                graphFrameBufferReInitializeRequest();
            }
            g::i32_011e6f98 = 0;
            return SpriteMenuSetSelectSubMenuId(n1, 0);
        }
    }
    else
    {
        if (n3 != 0)
        {
            if (n3 == 1)
            {
                const int32_t n23 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ace44u);
                const int32_t n24 = SpriteMenuGetLayerNoByHash(n1, n23);
                SpriteMenuSetDispFlag(n1, n24, 0);
                const int32_t n25 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ace6cu);
                const int32_t n26 = SpriteMenuGetLayerNoByHash(n1, n25);
                SpriteMenuSetLayer(n1, n26);
                p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
                const int32_t n27 = getProgressiveMode();
                if (at<int32_t>(n27) != 0)
                {
                    const int32_t n28 = getProgressiveMode();
                    at<int32_t>(n28) = 0;
                    graphFrameBufferReInitializeRequest();
                }
                g::i32_011e6f98 = 0;
                return SpriteMenuSetSelectSubMenuId(n1, 0);
            }
            return 1;
        }
        const int32_t n15 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13acd6cu);
        const int32_t n16 = SpriteMenuGetLayerNoByHash(n1, n15);
        SpriteMenuSetDispFlag(n1, n16, 0);
        controllerAlertDisable(1);
        const int32_t n17 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acd9cu);
        const int32_t n18 = SpriteMenuGetLayerNoByHash(n1, n17);
        SpriteMenuSetDispFlag(n1, n18, 1);
        const int32_t n19 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acdc0u);
        const int32_t n20 = SpriteMenuGetLayerNoByHash(n1, n19);
        SpriteMenuSetLayer(n1, n20);
        SpriteMenuSetSelectMenuId(n1, 0);
        p1->f32_0014 = g::f32_014657b8;
        const int32_t n21 = getProgressiveMode();
        if (at<int32_t>(n21) != 1)
        {
            const int32_t n22 = getProgressiveMode();
            at<int32_t>(n22) = 1;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 1;
        n8 = SpriteMenuSetSelectSubMenuId(n1, 1);
        p1->f32_0018 = g::f32_014657b8;
    }
    return n8;
}

// gamecore_sub_013ACFB0 (0x13acfb0)
int32_t gamecore_sub_013ACFB0(int32_t n1, gptr<S7570> p1, uint32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n4;
    uint32_t nd;
    float xd;
    if ((n2 & 1) == 0)
    {
        n4 = n2 & 2;
        if (n4 == 0)
            return n4;
        controllerAlertDisable(0);
        const int32_t n5 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad138u);
        const int32_t n6 = SpriteMenuGetLayerNoByHash(n1, n5);
        SpriteMenuSetDispFlag(n1, n6, 0);
        const int32_t n7 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad160u);
        const int32_t n8 = SpriteMenuGetLayerNoByHash(n1, n7);
        SpriteMenuSetLayer(n1, n8);
        p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
        p1->f32_0014 = fin(g::f32_014657b8) - 3.0f + 1.0f;
        const int32_t n9 = getProgressiveMode();
        if (at<int32_t>(n9) != 0)
        {
            const int32_t n10 = getProgressiveMode();
            at<int32_t>(n10) = 0;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 0;
        return SpriteMenuSetSelectSubMenuId(n1, 0);
    }
    if (n3 == 0)
    {
        controllerAlertDisable(0);
        const int32_t n11 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad05cu);
        const int32_t n12 = SpriteMenuGetLayerNoByHash(n1, n11);
        SpriteMenuSetDispFlag(n1, n12, 0);
        const int32_t n13 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad084u);
        const int32_t n14 = SpriteMenuGetLayerNoByHash(n1, n13);
        SpriteMenuSetLayer(n1, n14);
        p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
        p1->f32_0014 = fin(g::f32_014657b8) - 3.0f + 1.0f;
        const int32_t n15 = getProgressiveMode();
        if (at<int32_t>(n15) != 0)
        {
            const int32_t n16 = getProgressiveMode();
            at<int32_t>(n16) = 0;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 0;
        return SpriteMenuSetSelectSubMenuId(n1, 0);
    }
    if (n3 != 1)
        return 1;
    controllerAlertDisable(0);
    const int32_t n17 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acff4u);
    const int32_t n18 = SpriteMenuGetLayerNoByHash(n1, n17);
    SpriteMenuSetDispFlag(n1, n18, 0);
    const int32_t n19 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad01cu);
    const int32_t n20 = SpriteMenuGetLayerNoByHash(n1, n19);
    SpriteMenuSetLayer(n1, n20);
    n4 = p1->i32_0010 & 0xfffffffbu;
    p1->i32_0010 = n4;
    return n4;
}

// gamecore_sub_013AD208 (0x13ad208)
int32_t gamecore_sub_013AD208(gptr<S1105> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    int32_t n8, n9, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n22, n24, n26, n27, n28, n29, n30, n31, n32, n33, n34, n35, n36;
    uint32_t n10, nd, p2, n21, n23, n25;
    float xd;
    bool b1, b2;
    uint64_t w1, w2, w3, w4, w5, w6, w7, w8, w9, w10, w11, w12, w13, w14, w15, w16;
    if ((n1 & 1) == 0)
    {
        n8 = n1 & 2;
        if (n8 != 0)
        {
            n9 = 0;
            for (;;)
            {
                n10 = n9 << 2;
                n11 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n10 + g::a_01466998), n3, n4, n5, n6, n7, fr, xd);
                b1 = (uint32_t)(n9 + 1) < 10u;
                w1 = at<un64>(g::a_01469498);
                w2 = at<un64>(g::a_014694a0);
                at<un64>(fr) = at<un64>(g::a_01469490);
                at<un64>(fr + 8) = w1;
                at<un64>(fr + 16) = w2;
                w3 = at<un64>(g::a_014694a8);
                w4 = at<un64>(g::a_014694b0);
                at<un64>(fr + 24) = w3;
                at<un64>(fr + 32) = w4;
                at<int32_t>(at<int32_t>(fr + n10)) = at<int32_t>((n11 << 2) + 18771936);
                if (!b1)
                    break;
                n9 += 1;
                n4 = (uint32_t)w3;
            }
            n12 = slot::MakeStrHashValue(g::a_014694e8, (int32_t)(b1), 0, (uint32_t)w3, 0, 0, 0, fr, xd, nd, 0x13ad6a4u);
            n13 = SpriteMenuGetLayerNoByHash(p1, n12);
            SpriteMenuSetDispFlag(p1, n13, 0);
            n14 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad6ccu);
            n15 = SpriteMenuGetLayerNoByHash(p1, n14);
            SpriteMenuSetDispFlag(p1, n15, 1);
            n16 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad6f0u);
            n17 = SpriteMenuGetLayerNoByHash(p1, n16);
            n8 = SpriteMenuSetLayer(p1, n17);
        }
        return n8;
    }
    if (n2 == 10)
    {
        p2 = at<int32_t>(linked<0x13ad328u, 0x13ad330u>());
        w5 = at<un64>(p2 + 8);
        w6 = at<un64>(p2 + 16);
        w7 = at<un64>(p2 + 24);
        at<un64>(g::a_011e6fa4) = at<un64>(p2);
        at<un64>(g::a_011e6fac) = w5;
        at<un64>(g::a_011e6fb4) = w6;
        at<un64>(g::a_011e6fbc) = w7;
        at<un64>(g::a_011e6fc4) = at<un64>(p2 + 32);
        n18 = g::i32_01466958;
        n19 = 0;
        n20 = 18771936;
        for (;;)
        {
            if (n18 != n19)
            {
                n21 = 1;
                for (;;)
                {
                    if (n21 >= 16u)
                        goto L_13ad3e4;
                    if (at<int32_t>((n21 << 2) + g::a_01466958) == n19)
                        break;
                    n21 += 1;
                }
                at<int32_t>(n20) = n21;
            }
            else
                at<int32_t>(n20) = 0;
L_13ad3e4:;
            if ((uint32_t)(n19 + 1) >= 16u)
                break;
            n19 += 1;
            n20 += 4;
        }
        n22 = 0;
        for (;;)
        {
            w8 = at<un64>(g::a_01469498);
            w9 = at<un64>(g::a_014694a0);
            at<un64>(fr) = at<un64>(g::a_01469490);
            at<un64>(fr + 8) = w8;
            at<un64>(fr + 16) = w9;
            w10 = at<un64>(g::a_014694b0);
            at<un64>(fr + 24) = at<un64>(g::a_014694a8);
            at<un64>(fr + 32) = w10;
            n23 = n22 << 2;
            SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n23 + g::a_01466998), at<int32_t>((at<int32_t>(at<int32_t>(fr + n23)) << 2) + g::a_01466958), (uint32_t)w10, n5, n6, n7, fr, xd);
            b2 = (uint32_t)(n22 + 1) < 10u;
            if (!b2)
                break;
            n22 += 1;
        }
        return (int32_t)(b2);
    }
    if (n2 == 11)
    {
        n24 = 0;
        for (;;)
        {
            n25 = n24 << 2;
            n26 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n25 + g::a_01466998), n3, n4, n5, n6, n7, fr, xd);
            w11 = at<un64>(g::a_01469498);
            w12 = at<un64>(g::a_014694a0);
            at<un64>(fr + 48) = at<un64>(g::a_01469490);
            at<un64>(fr + 56) = w11;
            at<un64>(fr + 64) = w12;
            w13 = at<un64>(g::a_014694b0);
            at<un64>(fr + 72) = at<un64>(g::a_014694a8);
            at<un64>(fr + 80) = w13;
            at<int32_t>(at<int32_t>(fr + 48 + n25)) = at<int32_t>((n26 << 2) + 18771936);
            if ((uint32_t)(n24 + 1) >= 10u)
                break;
            n24 += 1;
            n3 = g::a_01469490;
        }
        n27 = slot::MakeStrHashValue(g::a_014694e8, (uint32_t)w12, g::a_01469490, 0, 0, 0, 0, fr, xd, nd, 0x13ad574u);
        n28 = SpriteMenuGetLayerNoByHash(p1, n27);
        SpriteMenuSetDispFlag(p1, n28, 0);
        n29 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad59cu);
        n30 = SpriteMenuGetLayerNoByHash(p1, n29);
        SpriteMenuSetDispFlag(p1, n30, 1);
        n31 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad5c0u);
        n32 = SpriteMenuGetLayerNoByHash(p1, n31);
        n8 = SpriteMenuSetLayer(p1, n32);
        return n8;
    }
    n33 = slot::MakeStrHashValue(g::a_01469568, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ad264u);
    n34 = SpriteMenuGetLayerNoByHash(p1, n33);
    SpriteMenuSetDispFlag(p1, n34, 1);
    n35 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad288u);
    n36 = SpriteMenuGetLayerNoByHash(p1, n35);
    SpriteMenuSetLayer(p1, n36);
    w14 = at<un64>(g::a_01469498);
    w15 = at<un64>(g::a_014694a0);
    at<un64>(fr + 96) = at<un64>(g::a_01469490);
    at<un64>(fr + 104) = w14;
    at<un64>(fr + 112) = w15;
    w16 = at<un64>(g::a_014694b0);
    at<un64>(fr + 120) = at<un64>(g::a_014694a8);
    at<un64>(fr + 128) = w16;
    n8 = SpriteMenuSetSelectMenuId(p1, at<int32_t>((at<int32_t>(at<int32_t>(fr + (n2 << 2) + 96)) << 2) + 21391704));
    return n8;
}

// gamecore_sub_013AD738 (0x13ad738)
int32_t gamecore_sub_013AD738(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n8 = slot::MakeStrHashValue(g::a_014694e8, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ad784u);
    const uint32_t p2 = SpriteMenuGetLayerByHash(p1, n8);
    const int32_t n9 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(((at<int32_t>(p2 + 56) << 11 >> 22) << 2) + 21391768), 0, 0, 0, 0, 0, fr, xd);
    uint32_t n10 = 0;
    int32_t n11 = g::a_01466998;
    while (n10 < 10u)
    {
        const int32_t n12 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n11), 0, 0, 0, 0, 0, fr, xd);
        if (n12 == n1)
        {
            SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n11), n9, 0, 0, 0, 0, fr, xd);
            break;
        }
        n10 += 1;
        n11 += 4;
    }
    float x1;
    const int32_t n13 = SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(((at<int32_t>(p2 + 52 + 4) << 11 >> 22) << 2) + g::a_01466998), n1, 0, 0, 0, 0, fr + 80, x1);
    r_f0 = x1;
    return n13;
}

// gamecore_sub_013AE538 (0x13ae538)
int32_t gamecore_sub_013AE538()
{
    return _optionWorkChk(1);
}

// gamecore_sub_013AE550 (0x13ae550)
int32_t gamecore_sub_013AE550()
{
    return _optionWorkChk(4);
}

// gamecore_sub_013AE568 (0x13ae568)
int32_t gamecore_sub_013AE568()
{
    return _optionWorkChk(5);
}

// gamecore_sub_013AE580 (0x13ae580)
int32_t gamecore_sub_013AE580()
{
    return _optionWorkChk(2);
}

// gamecore_sub_013AE598 (0x13ae598)
int32_t gamecore_sub_013AE598()
{
    return _optionWorkChk(6);
}

// gamecore_sub_013AE5B0 (0x13ae5b0)
int32_t gamecore_sub_013AE5B0()
{
    return _optionWorkChk(17);
}

// gamecore_sub_013AE5C8 (0x13ae5c8)
int32_t gamecore_sub_013AE5C8()
{
    return _optionWorkChk(22);
}

// gamecore_sub_013AE5E0 (0x13ae5e0)
int32_t gamecore_sub_013AE5E0()
{
    return _optionWorkChk(21);
}

// gamecore_sub_013AE5F8 (0x13ae5f8)
int32_t gamecore_sub_013AE5F8()
{
    return _optionWorkChk(19);
}

// gamecore_sub_013AE610 (0x13ae610)
int32_t gamecore_sub_013AE610()
{
    return _optionWorkChk(18);
}

// gamecore_sub_013AE628 (0x13ae628)
int32_t gamecore_sub_013AE628()
{
    return _optionWorkChk(20);
}

// gamecore_sub_013AE640 (0x13ae640)
int32_t gamecore_sub_013AE640(int32_t n1)
{
    _optionWorkSet(1, n1);
    const int32_t n2 = getBrightness();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE678 (0x13ae678)
int32_t gamecore_sub_013AE678(int32_t n1)
{
    _optionWorkSet(4, n1);
    const int32_t n2 = getScreenOffsetX();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE6B0 (0x13ae6b0)
int32_t gamecore_sub_013AE6B0(int32_t n1)
{
    _optionWorkSet(5, n1);
    const int32_t n2 = getScreenOffsetY();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE6E8 (0x13ae6e8)
int32_t gamecore_sub_013AE6E8(int32_t n1, uint32_t sp)
{
    _optionWorkSet(2, n1);
    return setAspect(sp);
}

// gamecore_sub_013AE718 (0x13ae718)
int32_t gamecore_sub_013AE718(int32_t n1, uint32_t sp)
{
    _optionWorkSet(6, n1);
    return setAspect(sp);
}

// gamecore_sub_013AE748 (0x13ae748)
void gamecore_sub_013AE748(int32_t n1)
{
    _optionWorkSet(17, n1);
}

// gamecore_sub_013AE768 (0x13ae768)
int32_t gamecore_sub_013AE768(int32_t n1)
{
    _optionWorkSet(22, n1);
    const int32_t n2 = getSightOnRevCntrlLR();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE7A0 (0x13ae7a0)
int32_t gamecore_sub_013AE7A0(int32_t n1)
{
    _optionWorkSet(21, n1);
    const int32_t n2 = getSightOnRevCntrlUD();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE7D8 (0x13ae7d8)
int32_t gamecore_sub_013AE7D8(int32_t n1)
{
    _optionWorkSet(19, n1);
    const int32_t n2 = getFreeModeRevControlLR();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE810 (0x13ae810)
int32_t gamecore_sub_013AE810(int32_t n1)
{
    _optionWorkSet(18, n1);
    const int32_t n2 = getFreeModeRevControlUD();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE848 (0x13ae848)
int32_t gamecore_sub_013AE848(int32_t n1)
{
    _optionWorkSet(20, n1);
    const int32_t n2 = getFreeModeRevAngleVelRatio();
    at<int32_t>(n2) = n1;
    return n2;
}

// gamecore_sub_013AE880 (0x13ae880)
int32_t gamecore_sub_013AE880()
{
    return _optionWorkChk(3);
}

// gamecore_sub_013AEEE8 (0x13aeee8)
int32_t gamecore_sub_013AEEE8(int32_t n1, gptr<S7902> p1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n8, n9, n10, n11, n12, n13, n14, n16, n17, n19, n20, n18, n21, n15, n22, n23, n24, n25, n30, n26, n27, n29, n31, n32, n28;
    uint32_t nd;
    float xd;
    if ((n2 & 1) == 0)
    {
        n8 = n2 & 2;
        if (n8 == 0)
            return n8;
        n9 = slot::MakeStrHashValue(g::a_01469610, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13aef38u);
        n10 = SpriteMenuGetLayerNoByHash(n1, n9);
        SpriteMenuSetDispFlag(n1, n10, 0);
        n11 = slot::getGameClearCnt(xd, nd, 0x13aef5cu);
        if (n11 > 0)
        {
            n12 = GetNumOmakeItem(fr);
            if (n12 > 0)
            {
                n13 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aef80u);
                n14 = SpriteMenuGetLayerNoByHash(n1, n13);
                goto L_13aefb0;
            }
        }
        n21 = slot::MakeStrHashValue(g::a_014695e8, n15, n16, n17, n18, n19, n20, fr, xd, nd, 0x13aefa0u);
        n14 = SpriteMenuGetLayerNoByHash(n1, n21);
L_13aefb0:;
        SpriteMenuSetDispFlag(n1, n14, 1);
        n22 = slot::getGameClearCnt(xd, nd, 0x13aefc4u);
        if (n22 > 0)
        {
            n23 = GetNumOmakeItem(fr);
            if (n23 > 0)
            {
                n24 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aefe8u);
                n25 = SpriteMenuGetLayerNoByHash(n1, n24);
                goto L_13af018;
            }
        }
        n32 = slot::MakeStrHashValue(g::a_014695e8, n26, n27, n28, n29, n30, n31, fr, xd, nd, 0x13af008u);
        n25 = SpriteMenuGetLayerNoByHash(n1, n32);
L_13af018:;
        SpriteMenuSetLayer(n1, n25);
        p1->i32_0000 = 2;
        return 2;
    }
    return SelectOmakeItem(n1, n3, n3, n4, n5, n6, n7, sp);
}

// gamecore_sub_013AF040 (0x13af040)
int32_t gamecore_sub_013AF040(gptr<S1105> p1, gptr<S6969> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1, n2, n3, n4, n5, n6, n7, n11, n12, n10, n13, n14, n9, n8, n15, n16, n17, n18, n24, n22, n19, n20, n25, n23, n21, n26, n27, n28, n29, n30, n34, n31, n32, n35, n36, n33, n37, n38;
    uint32_t nd;
    float xd;
    gptr<S9964> p3;
    n1 = p2->i32_0000;
    if ((uint32_t)(n1 - 1) >= 7u)
        n2 = 0;
    else
    {
        switch (n1 - 1)
        {
        case 0:
        {
            goto L_13af1e0;
        }
        case 1: case 3: case 4:
        {
            n2 = 0;
            goto L_13af220;
        }
        case 2:
        {
            if (p2->i32_000c == 0)
            {
                n3 = p2->i32_0008;
                if (n3 == 0)
                    return 0;
                n4 = slot::getGameClearCnt(xd, nd, 0x13af120u);
                if (n4 > 0)
                {
                    n5 = GetNumOmakeItem(fr);
                    if (n5 > 0)
                    {
                        n6 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13af144u);
                        n7 = SpriteMenuGetLayerNoByHash(p1, n6);
                        goto L_13af170;
                    }
                }
                n14 = slot::MakeStrHashValue(g::a_014695e8, n8, n9, n10, n11, n12, n13, fr, xd, nd, 0x13af160u);
                n7 = SpriteMenuGetLayerNoByHash(p1, n14);
L_13af170:;
                SpriteMenuSetDispFlag(p1, n7, 1);
                n15 = slot::getGameClearCnt(xd, nd, 0x13af184u);
                if (n15 > 0)
                {
                    n16 = GetNumOmakeItem(fr);
                    if (n16 > 0)
                    {
                        n17 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13af1a8u);
                        n18 = SpriteMenuGetLayerNoByHash(p1, n17);
                        goto L_13af1d8;
                    }
                }
                n25 = slot::MakeStrHashValue(g::a_014695e8, n19, n20, n21, n22, n23, n24, fr, xd, nd, 0x13af1c8u);
                n18 = SpriteMenuGetLayerNoByHash(p1, n25);
L_13af1d8:;
                SpriteMenuSetLayer(p1, n18);
                goto L_13af1e0;
            }
            n26 = slot::getGameClearCnt(xd, nd, 0x13af09cu);
            if (n26 > 0)
            {
                n27 = GetNumOmakeItem(fr);
                if (n27 > 0)
                {
                    n28 = slot::MakeStrHashValue(g::a_014695d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13af0c0u);
                    n29 = SpriteMenuGetLayerNoByHash(p1, n28);
                    goto L_13af0f0;
                }
            }
            n36 = slot::MakeStrHashValue(g::a_014695e8, n30, n31, n32, n33, n34, n35, fr, xd, nd, 0x13af0e0u);
            n29 = SpriteMenuGetLayerNoByHash(p1, n36);
L_13af0f0:;
            SpriteMenuSetDispFlag(p1, n29, 0);
            p3 = p2->p_0010;
            p2->i32_0000 = 7;
            p3->i32_0000 = 0;
            n2 = 0;
            goto L_13af220;
        }
        case 5:
        {
            n37 = fadeChkStat(2);
            if (n37 == 0)
                return 0;
            p2->i32_0000 = 0;
            goto L_13af21c;
        }
        case 6:
        {
            n38 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
            if (n38 != 0)
                return 0;
            p2->i32_0000 = 0;
            goto L_13af21c;
        }
        default: __builtin_unreachable();
        }
L_13af21c:;
        n2 = 1;
        goto L_13af220;
L_13af1e0:;
        p2->i32_0000 = 2;
        n2 = 0;
    }
L_13af220:;
    return n2;
}

// gamecore_sub_013AFB38 (0x13afb38)
void gamecore_sub_013AFB38(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd, p2, n4;
    float xd, x1, x2, x3, x4, x5, x6, x7;
    int32_t n1, n2, n3, n5, n6, n7;
    gptr<S9965> p3;
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13afb5cu);
    GAMEUTIL_get_1p_left_analog_input(fr, fr + 4, fr);
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13afb74u);
    x1 = at<float>(fr);
    if (at<int32_t>(linked<0x13afb40u, 0x13afb58u>()) != at<int32_t>(p2 + 1872))
    {
        x2 = at<float>(fr + 4);
        p1->f32_015c = x1;
        p1->f32_0160 = x2;
        p1->i32_0154 = 0;
        p1->i32_0158 = 0;
        return;
    }
    x3 = at<float>(fr);
    x4 = at<float>(fr + 4);
    if (fin(p1->f32_015c) * fin(x3) <= 0.0f)
    {
        if (0.7f >= fin(fabs_(x3)))
        {
            x5 = p1->f32_0160;
            goto L_13afbd8;
        }
        n2 = p1->i32_0154;
        x4 = at<float>(fr + 4);
        p1->f32_015c = x3;
        p1->i32_0154 = n2 + 1;
        p1->f32_0160 = x4;
    }
    x5 = p1->f32_0160;
L_13afbd8:;
    if (fin(x5) * fin(x4) <= 0.0f)
    {
        if (0.7f >= fin(fabs_(x4)))
            goto L_13afc24;
        n3 = p1->i32_0154;
        p1->f32_015c = x3;
        p1->f32_0160 = x4;
        p1->i32_0154 = n3 + 1;
    }
L_13afc24:;
    n4 = g::i32_0118d688;
    if ((n4 & 0x40u) == 0)
        n5 = n4 & 0x10u;
    else
    {
        p1->i32_0154 = p1->i32_0154 + 1;
        n4 = g::i32_0118d688;
        n5 = n4 & 0x10u;
    }
    if (n5 == 0)
        n6 = n4 & 0x80u;
    else
    {
        p1->i32_0154 = p1->i32_0154 + 1;
        n4 = g::i32_0118d688;
        n6 = n4 & 0x80u;
    }
    if (n6 == 0)
        n7 = n4 & 0x20u;
    else
    {
        p1->i32_0154 = p1->i32_0154 + 1;
        n7 = g::i32_0118d688 & 0x20u;
    }
    if (n7 != 0)
        p1->i32_0154 = p1->i32_0154 + 1;
    x6 = p1->f32_0154;
    p3 = p1->p_0184;
    x7 = fin(p1->f32_0158) + fin(g::f32_014657d0);
    p1->f32_0158 = x7;
    if (fin(p3->f32_0048) < x7 + (float)asint(x6) * fin(p3->f32_0044))
        return;
    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13afcd0u, 0x13afcd8u>()) + 4), fr, xd, nd, 0x13afce4u);
}

// gamecore_sub_013B3050 (0x13b3050)
void gamecore_sub_013B3050(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 416;
    const gptr<S9965> p2 = p1->p_0184;
    at<float>(fr + 328) = 0.0f;
    const float x1 = p2->f32_00b4;
    const float x2 = p2->f32_0080;
    at<float>(fr + 324) = 0.0f;
    at<int32_t>(fr) = fr + 288;
    const float x3 = fin(x1) * 0.5f;
    at<int32_t>(fr + 8) = fr + 292;
    at<int32_t>(fr + 16) = fr + 296;
    at<int32_t>(fr + 24) = fr + 300;
    at<int32_t>(fr + 32) = fr + 304;
    at<int32_t>(fr + 40) = fr + 308;
    at<int32_t>(fr + 48) = fr + 312;
    const float x4 = fin(x2) * 0.5f;
    at<float>(fr + 344) = 0.0f;
    at<float>(fr + 348) = 0.0f;
    at<float>(fr + 352) = 0.0f;
    at<float>(fr + 356) = 0.0f;
    at<float>(fr + 360) = 0.0f;
    at<float>(fr + 288) = 0.0f;
    at<float>(fr + 292) = 0.0f;
    at<int32_t>(fr + 56) = fr + 316;
    at<int32_t>(fr + 64) = fr + 320;
    at<int32_t>(fr + 72) = fr + 324;
    at<int32_t>(fr + 80) = fr + 328;
    at<int32_t>(fr + 332) = 0;
    at<int32_t>(fr + 336) = 0;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 296) = 0;
    at<int32_t>(fr + 300) = 0;
    at<int32_t>(fr + 88) = n1;
    at<float>(fr + 308) = 0.0f;
    at<float>(fr + 312) = 0.0f;
    at<float>(fr + 316) = 0.0f;
    at<float>(fr + 320) = 0.0f;
    at<int32_t>(fr + 304) = 0;
    get_sight_on_cntrl_param_player_expression(fr + 332, fr + 336, fr + 340, fr + 344, fr + 348, fr + 352, fr + 356, fr + 360, fr);
    const float x5 = at<float>(fr + 324);
    const float x6 = at<float>(fr + 312);
    const float x7 = at<float>(fr + 316);
    const gptr<S9965> p3 = p1->p_0184;
    at<float>(fr + 16) = at<float>(fr + 320);
    at<float>(fr) = x6;
    at<float>(fr + 8) = x7;
    at<float>(fr + 24) = x5;
    const float x8 = at<float>(fr + 328);
    const int32_t n2 = at<int32_t>(fr + 332);
    at<float>(fr + 32) = p3->f32_0078;
    const int32_t n3 = at<int32_t>(fr + 336);
    const float x9 = p3->f32_007c;
    at<float>(fr + 48) = x8;
    at<float>(fr + 56) = x4;
    at<float>(fr + 40) = x9;
    at<float>(fr + 64) = -x4;
    const float x10 = at<float>(fr + 344);
    const int32_t n4 = at<int32_t>(fr + 340);
    at<float>(fr + 72) = p3->f32_0084;
    const float x11 = at<float>(fr + 348);
    const float x12 = at<float>(fr + 352);
    const float x13 = at<float>(fr + 356);
    const float x14 = at<float>(fr + 360);
    const float x15 = at<float>(fr + 288);
    const float x16 = at<float>(fr + 292);
    const int32_t n5 = at<int32_t>(fr + 296);
    const int32_t n6 = at<int32_t>(fr + 300);
    const int32_t n7 = at<int32_t>(fr + 304);
    const float x17 = at<float>(fr + 308);
    at<float>(fr + 80) = p3->f32_0088;
    at<float>(fr + 88) = p3->f32_008c;
    at<float>(fr + 96) = p3->f32_0090;
    at<float>(fr + 104) = p3->f32_0094;
    at<float>(fr + 112) = p3->f32_0098;
    at<float>(fr + 120) = p3->f32_009c;
    at<float>(fr + 128) = p3->f32_00a0;
    at<float>(fr + 136) = p3->f32_00a4;
    at<float>(fr + 144) = p3->f32_00a8;
    at<float>(fr + 152) = p3->f32_00ac;
    const float x18 = p3->f32_00b0;
    at<float>(fr + 168) = x3;
    at<float>(fr + 176) = -x3;
    at<float>(fr + 160) = x18;
    at<float>(fr + 184) = p3->f32_00b8;
    at<float>(fr + 192) = p3->f32_00bc;
    at<float>(fr + 200) = p3->f32_00c0;
    at<float>(fr + 208) = p3->f32_00c4;
    at<float>(fr + 216) = p3->f32_00c8;
    at<float>(fr + 224) = p3->f32_00cc;
    at<int32_t>(fr + 232) = 1;
    at<float>(fr + 240) = p3->f32_00d0;
    at<float>(fr + 248) = p3->f32_00d4;
    at<float>(fr + 256) = p3->f32_00d8;
    at<float>(fr + 264) = p3->f32_00dc;
    at<float>(fr + 272) = p3->f32_00e0;
    at<float>(fr + 280) = p3->f32_00e4;
    set_parameter_nico_sight_on((uint32_t)p1 + 400, n2, n3, n4, n5, n6, n7, 1, x10, x11, x12, x13, x14, x15, x16, x17, fr);
    const int32_t n8 = z2c::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool();
    const int32_t n9 = z2c::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool();
    const float x19 = GAMEUTIL_get_sight_on_angle_vel_ratio_float();
    set_option_parameter_nico_sight_on((uint32_t)p1 + 400, n8, n9, x19);
}

// nico_playerGetSightOn (0x13b4c80)
int32_t nico_playerGetSightOn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ca8u);
    return n4 + 400;
}

// nico_playerIsActingSightOn (0x13b4cc8)
int32_t nico_playerIsActingSightOn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4cf0u);
    return is_doing_nico_sight_on(n3 + 400);
}

// nico_playerSightOnDirection (0x13b4d20)
float nico_playerSightOnDirection(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n3 = GAMEUTIL_is_player_obj(n2);
    if (n3 != 1)
    {
        SCRGetLocalDirZ(n1, n2, sp);
        return 0.0f;
    }
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x13b4d64u);
    const int32_t n5 = is_doing_nico_sight_on(n4 + 400);
    if (n5 != n3)
    {
        SCRGetLocalDirZ(n1, n2, sp);
        return 0.0f;
    }
    float x1;
    slot::get_hope_camera_direction_nico_sight_on(n1, n4 + 400, sp, x1, nd, 0x0u);
    return x1;
}

// nico_playerSetAttentionHeadActFlag (0x13b4dd8)
void nico_playerSetAttentionHeadActFlag(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = GAMEUTIL_is_player_obj(n1);
    if (n3 != 1)
        return;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4e08u);
    at<int32_t>(p1 + 1200) = n2;
}

// nico_playerIsSwimmingNow (0x13b4e20)
int32_t nico_playerIsSwimmingNow(int32_t n1)
{
    int32_t n2, n3, n4;
    uint32_t nd, p1;
    float xd;
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b4e48u);
        n3 = at<int32_t>(p1 + 1872);
        if (n3 == at<int32_t>(linked<0x13b4e48u, 0x13b4e50u>()) || n3 == at<int32_t>(linked<0x13b4e5cu, 0x13b4e60u>()))
        {
            n4 = 1;
            goto L_13b4e7c;
        }
        if (n3 == at<int32_t>(linked<0x13b4e68u, 0x13b4e6cu>()))
            return 1;
    }
    n4 = 0;
L_13b4e7c:;
    return n4;
}

// nico_playerGetExpression (0x13b4e90)
int32_t nico_playerGetExpression(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ea0u);
    return n2 + 1504;
}

// nico_playerGetExpressionChange (0x13b4eb0)
int32_t nico_playerGetExpressionChange(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4ec0u);
    return n2 + 3344;
}

// nico_playerEndHoistSword (0x13b4f90)
void nico_playerEndHoistSword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b4fa4u);
    const int32_t n3 = is_doing_nico_sight_on(n2 + 400);
    if (n3 != 1)
        return;
    end_nico_sight_on(n2 + 400);
}

// getTorchInfo (0x13b5038)
int32_t getTorchInfo(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5048u);
    if (at<int32_t>(p1 + 112) != 9)
        return 0;
    return (int32_t)(at<uint8_t>(p1 + 148) != 0);
}

// getCurWeapon (0x13b5078)
int32_t getCurWeapon(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5088u);
    return at<int32_t>(p1 + 112);
}

// getPlayerMVHIST (0x13b5098)
int32_t getPlayerMVHIST(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b50a8u);
    return n2 + 3584;
}

// nico_returnPlayerRidingFlag (0x13b5138)
int32_t nico_returnPlayerRidingFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5148u);
    return at<int32_t>(p1 + 3480);
}

// IsHorseCalled_withFlgOff (0x13b5158)
int32_t IsHorseCalled_withFlgOff(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5168u);
    const int32_t n2 = at<uint8_t>(p1 + 3484);
    if (n2 != 1)
        return n2;
    at<int8_t>(p1 + 3484) = 0;
    return n2;
}

// IsHorseAutoControlled (0x13b5190)
int32_t IsHorseAutoControlled(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b51a0u);
    return at<uint8_t>(p1 + 3485);
}

// player_IsHorseHang (0x13b51b0)
int32_t player_IsHorseHang(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b51c0u);
    const int32_t n2 = at<int32_t>(p1 + 1872);
    if (n2 == at<int32_t>(linked<0x13b51c0u, 0x13b51c8u>()) || n2 == at<int32_t>(linked<0x13b51d0u, 0x13b51d4u>()) || n2 == at<int32_t>(linked<0x13b51dcu, 0x13b51e0u>()) || !(n2 != at<int32_t>(linked<0x13b51e8u, 0x13b51ecu>())))
        return 1;
    return 0;
}

// player_IsSwiming (0x13b5208)
int32_t player_IsSwiming(int32_t n1)
{
    return GAMEUTIL_is_swimming_now(n1);
}

// getArrowPos (0x13b5298)
void getArrowPos(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 == 0)
        return;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13b52bcu);
    if (at<int32_t>(p2 + 4608) == 0)
        return;
    const uint32_t p3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b52d0u);
    at<q128>(p3 + 16) = p1->q_0000;
}

// getArrowInfo (0x13b52f0)
void getArrowInfo(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n1 == 0)
        return;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13b5314u);
    if (at<int32_t>(p1 + 4608) == 0)
        return;
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5328u);
    at<int32_t>(p2 + 32) = n2;
}

// player_getWeaponType (0x13b5340)
int32_t player_getWeaponType(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5350u);
    return at<int32_t>(p1 + 112);
}

// getPlayerColCont (0x13b5370)
int32_t getPlayerColCont(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5380u);
    return n2 + 3520;
}

// playerPlaneJudgeFunc (0x13b53d0)
int32_t playerPlaneJudgeFunc(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13b53e0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    const uint64_t w3 = w1 & 0xf80000000ull;
    if (w2 != 0x34000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull && w2 != 0x24000000ull && w2 != 0x48000000ull && w2 != 0x30000000ull)
    {
        if (w2 == 0x4000000ull || w3 == 0x200000000ull || w3 == 0xb80000000ull || w3 == 0x80000000ull || w3 == 0x300000000ull || w3 == 0x500000000ull || w3 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// getTorchObj (0x13b5638)
int32_t getTorchObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5648u);
    return at<int32_t>(p1 + 336);
}

// getPlayerWeaponHitAttr (0x13b5658)
uint64_t getPlayerWeaponHitAttr(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5668u);
    return at<uint64_t>(p1 + 376);
}

// player_SetGripDamage (0x13b5678)
uint32_t player_SetGripDamage(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b568cu);
    at<float>(p1 + 312) = x1;
    return p1;
}

// nico_playerCheckNippingWithHorseAndWall (0x13b5760)
int32_t nico_playerCheckNippingWithHorseAndWall(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b5774u);
    if (at<int8_t>(p1 + 1333) != 0 && at<int32_t>(p1 + 4080) != 0)
    {
        const int32_t n2 = at<int32_t>(p1 + 4088);
        const uint32_t p2 = slot::GetCharacterClass(n2, xd, nd, 0x13b579cu);
        if (p2 != 0 && at<int16_t>(p2 + 880) == 3)
            return n2;
    }
    return 0;
}

// player_setWeaponScriptSwitch (0x13b57d0)
void player_setWeaponScriptSwitch(int32_t n1, gptr<S7928> p1)
{
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13b57ecu);
    const uint32_t n2 = p1->i32_0014;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n3));
    int32_t n4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    at<int32_t>(p2 + 4380) = n4;
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13b5860u);
    const uint32_t n5 = p1->i32_0018;
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 24 - n6));
    int32_t n7;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
    {
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        at<int32_t>(p4 + 4384) = n7;
        return;
    }
    n7 = 0;
    at<int32_t>(p4 + 4384) = n7;
}

// player_GetBoundDamageLevel (0x13b5a88)
float player_GetBoundDamageLevel(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b5a98u);
    return at<float>(at<int32_t>(p1 + 388) + 84);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::gamecore_sub_013A5A88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5a88u); e.si(2, nb::gamecore_sub_013A5A88(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013A5A88_0x13a5a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A5A88(m, c, r); }
void a7ad::SCRConditionMinoCTargetWallChangeChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ac8u); e.si(2, nb::SCRConditionMinoCTargetWallChangeChack(e.i(4), e.i(29))); }
void SCRConditionMinoCTargetWallChangeChack_0x13a5ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCTargetWallChangeChack(m, c, r); }
void a7ad::SCRFuncMinoCTargetWallReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ae8u); e.si(2, nb::SCRFuncMinoCTargetWallReset(e.i(4), e.i(29))); }
void SCRFuncMinoCTargetWallReset_0x13a5ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCTargetWallReset(m, c, r); }
void a7ad::SCRFuncMinoCAtkCountInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b08u); e.si(2, nb::SCRFuncMinoCAtkCountInit(e.i(4), e.i(29))); }
void SCRFuncMinoCAtkCountInit_0x13a5b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCAtkCountInit(m, c, r); }
void a7ad::SCRFuncMinoCAddAtkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b28u); e.si(2, nb::SCRFuncMinoCAddAtkCount(e.i(4), e.i(29))); }
void SCRFuncMinoCAddAtkCount_0x13a5b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCAddAtkCount(m, c, r); }
void a7ad::SCRConditionMinoCAtkCountChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b50u); e.si(2, nb::SCRConditionMinoCAtkCountChack(e.i(4), e.i(5), e.i(29))); }
void SCRConditionMinoCAtkCountChack_0x13a5b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCAtkCountChack(m, c, r); }
void a6ad::SCRMinoCSetAddFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b80u); e.si(2, nb::SCRMinoCSetAddFlag(e.i(4))); }
void SCRMinoCSetAddFlag_0x13a5b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinoCSetAddFlag(m, c, r); }
void a6ad::SCRMinoCResetAddFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ba0u); e.si(2, nb::SCRMinoCResetAddFlag(e.i(4))); }
void SCRMinoCResetAddFlag_0x13a5ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinoCResetAddFlag(m, c, r); }
void lift_d1::SCRConditionMinoCAddFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5bc0u); e.si(2, nb::SCRConditionMinoCAddFlagChack(e.i(4), e.i(29))); }
void SCRConditionMinoCAddFlagChack_0x13a5bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMinoCAddFlagChack(m, c, r); }
void a7ad::SCRConditionMinoCWallCaseFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5be0u); e.si(2, nb::SCRConditionMinoCWallCaseFlagChack(e.i(4), e.i(29))); }
void SCRConditionMinoCWallCaseFlagChack_0x13a5be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCWallCaseFlagChack(m, c, r); }
void a7ad::SCRFuncMinoCSetPlayerInCorridorFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c00u); e.si(2, nb::SCRFuncMinoCSetPlayerInCorridorFlag(e.i(4), e.i(29))); }
void SCRFuncMinoCSetPlayerInCorridorFlag_0x13a5c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCSetPlayerInCorridorFlag(m, c, r); }
void a7ad::SCRFuncMinoCResetPlayerInCorridorFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c28u); e.si(2, nb::SCRFuncMinoCResetPlayerInCorridorFlag(e.i(4), e.i(29))); }
void SCRFuncMinoCResetPlayerInCorridorFlag_0x13a5c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCResetPlayerInCorridorFlag(m, c, r); }
void a7ad::SCRFuncMinoCPlayerInCorridorFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c48u); e.si(2, nb::SCRFuncMinoCPlayerInCorridorFlagChack(e.i(4), e.i(29))); }
void SCRFuncMinoCPlayerInCorridorFlagChack_0x13a5c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCPlayerInCorridorFlagChack(m, c, r); }
void gamecore_sub_013A5C88_0x13a5c88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c88u); e.si(2, nb::gamecore_sub_013A5C88(e.i(4), e.i(29))); }
void a6ad::gamecore_sub_013A5CC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5cc8u); e.si(2, nb::gamecore_sub_013A5CC8()); }
void gamecore_sub_013A5CC8_0x13a5cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013A5CC8(m, c, r); }
void gamecore_sub_013A5D70_0x13a5d70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5d70u); e.sl(2, nb::gamecore_sub_013A5D70(e.i(4), e.i(29))); }
void a6ad::gamecore_sub_013A6FB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6fb0u); e.si(2, nb::gamecore_sub_013A6FB0(e.i(4))); }
void gamecore_sub_013A6FB0_0x13a6fb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013A6FB0(m, c, r); }
void a7ad::gamecore_sub_013A6FE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6fe0u); e.si(2, nb::gamecore_sub_013A6FE0(e.i(4), e.i(29))); }
void gamecore_sub_013A6FE0_0x13a6fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013A6FE0(m, c, r); }
void lift_d1::gamecore_sub_013A70D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a70d0u); e.si(2, nb::gamecore_sub_013A70D0(e.i(4), e.i(29))); }
void gamecore_sub_013A70D0_0x13a70d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A70D0(m, c, r); }
void lift_d1::MVHIST_Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a74b0u); nb::MVHIST_Init(e.i(4)); }
void MVHIST_Init_0x13a74b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MVHIST_Init(m, c, r); }
void lift_d1::DirectTurn_Reset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a75f8u); nb::DirectTurn_Reset(e.i(4)); }
void DirectTurn_Reset_0x13a75f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DirectTurn_Reset(m, c, r); }
void lift_d1::gamecore_sub_013A7E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7e20u); e.si(2, nb::gamecore_sub_013A7E20(e.i(4), e.i(29))); }
void gamecore_sub_013A7E20_0x13a7e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7E20(m, c, r); }
void lift_d1::gamecore_sub_013A7E58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7e58u); float r1; e.si(2, nb::gamecore_sub_013A7E58(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A7E58_0x13a7e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7E58(m, c, r); }
void a7ad::SCRFuncNargaFloatMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a84b0u); e.si(2, nb::SCRFuncNargaFloatMain(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncNargaFloatMain_0x13a84b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncNargaFloatMain(m, c, r); }
void a7ad::SCRFuncNargaSetPlayerDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8538u); e.si(2, nb::SCRFuncNargaSetPlayerDamage(e.i(4), e.i(5), e.i(29))); }
void SCRFuncNargaSetPlayerDamage_0x13a8538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncNargaSetPlayerDamage(m, c, r); }
void a7ad::SCRConditionNargaWallCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8668u); e.si(2, nb::SCRConditionNargaWallCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionNargaWallCheck_0x13a8668(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaWallCheck(m, c, r); }
void a7ad::SCRConditionNargaPlayerDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8698u); e.si(2, nb::SCRConditionNargaPlayerDamage(e.i(4), e.i(29))); }
void SCRConditionNargaPlayerDamage_0x13a8698(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaPlayerDamage(m, c, r); }
void SCRFuncNargaWayVolumeMain_0x13a86c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a86c0u); e.si(2, nb::SCRFuncNargaWayVolumeMain(e.i(4), e.i(9), e.i(29))); }
void a7ad::SCRConditionNargaWallNear(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8788u); e.si(2, nb::SCRConditionNargaWallNear(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionNargaWallNear_0x13a8788(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaWallNear(m, c, r); }
void a6ad::SCRFuncNargaPlayerStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8970u); nb::SCRFuncNargaPlayerStop(); }
void SCRFuncNargaPlayerStop_0x13a8970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncNargaPlayerStop(m, c, r); }
void lift_d1::constructor_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8978u); nb::constructor_nico_sight_on(e.i(4)); }
void constructor_nico_sight_on_0x13a8978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013A93A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a93a8u); e.sf(0, nb::gamecore_sub_013A93A8(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void gamecore_sub_013A93A8_0x13a93a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A93A8(m, c, r); }
void lift_d1::gamecore_sub_013A9710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9710u); nb::gamecore_sub_013A9710(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_013A9710_0x13a9710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A9710(m, c, r); }
void lift_d1::get_object_local_merge_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9bf8u); e.sf(0, nb::get_object_local_merge_yaw_nico_sight_on(e.i(4), e.i(29))); }
void get_object_local_merge_yaw_nico_sight_on_0x13a9bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_object_local_merge_yaw_nico_sight_on(m, c, r); }
void lift_d1::get_radiate_direction_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9c60u); nb::get_radiate_direction_nico_sight_on(e.i(4), e.i(5), e.i(29)); }
void get_radiate_direction_nico_sight_on_0x13a9c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_radiate_direction_nico_sight_on(m, c, r); }
void lift_d1::is_enable_reach_src_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9ce0u); e.si(2, nb::is_enable_reach_src_yaw_nico_sight_on(e.i(4), e.i(5), e.f(12), e.i(29))); }
void is_enable_reach_src_yaw_nico_sight_on_0x13a9ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_enable_reach_src_yaw_nico_sight_on(m, c, r); }
void lift_d1::set_parameter_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9e98u); nb::set_parameter_nico_sight_on(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void set_parameter_nico_sight_on_0x13a9e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_parameter_nico_sight_on(m, c, r); }
void lift_d1::set_option_parameter_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa1e8u); nb::set_option_parameter_nico_sight_on(e.i(4), e.i(5), e.i(6), e.f(12)); }
void set_option_parameter_nico_sight_on_0x13aa1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_option_parameter_nico_sight_on(m, c, r); }
void lift_d1::end_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa358u); e.si(2, nb::end_nico_sight_on(e.i(4))); }
void end_nico_sight_on_0x13aa358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_nico_sight_on(m, c, r); }
void lift_d1::is_doing_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa380u); e.si(2, nb::is_doing_nico_sight_on(e.i(4))); }
void is_doing_nico_sight_on_0x13aa380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_doing_nico_sight_on(m, c, r); }
void a6ad::get_ofst_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa390u); e.sf(0, nb::get_ofst_yaw_nico_sight_on(e.i(4))); }
void get_ofst_yaw_nico_sight_on_0x13aa390(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_ofst_yaw_nico_sight_on(m, c, r); }
void a6ad::get_ofst_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa398u); e.sf(0, nb::get_ofst_pitch_nico_sight_on()); }
void get_ofst_pitch_nico_sight_on_0x13aa398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_ofst_pitch_nico_sight_on(m, c, r); }
void a7ad::get_merge_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa410u); float r1; e.si(2, nb::get_merge_yaw_nico_sight_on(e.i(4), r1)); e.sf(0, r1); }
void get_merge_yaw_nico_sight_on_0x13aa410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::get_merge_yaw_nico_sight_on(m, c, r); }
void lift_d1::get_merge_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa438u); e.sf(0, nb::get_merge_pitch_nico_sight_on(e.i(4))); }
void get_merge_pitch_nico_sight_on_0x13aa438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_merge_pitch_nico_sight_on(m, c, r); }
void a6ad::get_hope_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa478u); e.sf(0, nb::get_hope_yaw_nico_sight_on(e.i(4))); }
void get_hope_yaw_nico_sight_on_0x13aa478(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_hope_yaw_nico_sight_on(m, c, r); }
void a6ad::get_hope_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa480u); e.sf(0, nb::get_hope_pitch_nico_sight_on(e.i(4))); }
void get_hope_pitch_nico_sight_on_0x13aa480(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_hope_pitch_nico_sight_on(m, c, r); }
void a6ad::get_snipe_position_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa488u); nb::get_snipe_position_nico_sight_on(e.i(4), e.i(5)); }
void get_snipe_position_nico_sight_on_0x13aa488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_snipe_position_nico_sight_on(m, c, r); }
void lift_d1::get_predict_hit_position_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa498u); e.si(2, nb::get_predict_hit_position_nico_sight_on(e.i(4), e.i(5))); }
void get_predict_hit_position_nico_sight_on_0x13aa498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_predict_hit_position_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013AA500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa500u); e.sf(0, nb::gamecore_sub_013AA500(e.i(4), e.i(29))); }
void gamecore_sub_013AA500_0x13aa500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AA500(m, c, r); }
void lift_d1::gamecore_sub_013AA540(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa540u); nb::gamecore_sub_013AA540(e.i(4), e.f(12), e.i(29)); }
void gamecore_sub_013AA540_0x13aa540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AA540(m, c, r); }
void gamecore_sub_013AA590_0x13aa590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa590u); nb::gamecore_sub_013AA590(e.i(4), e.i(29)); }
void gamecore_sub_013AA5B8_0x13aa5b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa5b8u); nb::gamecore_sub_013AA5B8(e.i(4), e.i(29)); }
void gamecore_sub_013AA5E0_0x13aa5e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa5e0u); nb::gamecore_sub_013AA5E0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013AA6F0_0x13aa6f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa6f0u); nb::gamecore_sub_013AA6F0(e.i(4), e.i(29)); }
void gamecore_sub_013AA710_0x13aa710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa710u); nb::gamecore_sub_013AA710(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013AA7A8_0x13aa7a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa7a8u); e.si(2, nb::gamecore_sub_013AA7A8(e.i(29))); }
void nico_setOmakeItemFlag_0x13aa8f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa8f8u); e.si(2, nb::nico_setOmakeItemFlag(e.i(4), e.i(29))); }
void lift_d1::optionMenuParamSetDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac140u); nb::optionMenuParamSetDefault(e.i(29)); }
void optionMenuParamSetDefault_0x13ac140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionMenuParamSetDefault(m, c, r); }
void gamecore_sub_013ACD18_0x13acd18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13acd18u); e.si(2, nb::gamecore_sub_013ACD18(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013ACFB0_0x13acfb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13acfb0u); e.si(2, nb::gamecore_sub_013ACFB0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_013AD208_0x13ad208(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ad208u); e.si(2, nb::gamecore_sub_013AD208(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a7ad::gamecore_sub_013AD738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ad738u); float r1; e.si(2, nb::gamecore_sub_013AD738(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013AD738_0x13ad738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013AD738(m, c, r); }
void lift_d1::gamecore_sub_013AE538(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae538u); e.si(2, nb::gamecore_sub_013AE538()); }
void gamecore_sub_013AE538_0x13ae538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE538(m, c, r); }
void lift_d1::gamecore_sub_013AE550(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae550u); e.si(2, nb::gamecore_sub_013AE550()); }
void gamecore_sub_013AE550_0x13ae550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE550(m, c, r); }
void lift_d1::gamecore_sub_013AE568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae568u); e.si(2, nb::gamecore_sub_013AE568()); }
void gamecore_sub_013AE568_0x13ae568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE568(m, c, r); }
void lift_d1::gamecore_sub_013AE580(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae580u); e.si(2, nb::gamecore_sub_013AE580()); }
void gamecore_sub_013AE580_0x13ae580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE580(m, c, r); }
void lift_d1::gamecore_sub_013AE598(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae598u); e.si(2, nb::gamecore_sub_013AE598()); }
void gamecore_sub_013AE598_0x13ae598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE598(m, c, r); }
void lift_d1::gamecore_sub_013AE5B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5b0u); e.si(2, nb::gamecore_sub_013AE5B0()); }
void gamecore_sub_013AE5B0_0x13ae5b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5B0(m, c, r); }
void lift_d1::gamecore_sub_013AE5C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5c8u); e.si(2, nb::gamecore_sub_013AE5C8()); }
void gamecore_sub_013AE5C8_0x13ae5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5C8(m, c, r); }
void lift_d1::gamecore_sub_013AE5E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5e0u); e.si(2, nb::gamecore_sub_013AE5E0()); }
void gamecore_sub_013AE5E0_0x13ae5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5E0(m, c, r); }
void lift_d1::gamecore_sub_013AE5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae5f8u); e.si(2, nb::gamecore_sub_013AE5F8()); }
void gamecore_sub_013AE5F8_0x13ae5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE5F8(m, c, r); }
void lift_d1::gamecore_sub_013AE610(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae610u); e.si(2, nb::gamecore_sub_013AE610()); }
void gamecore_sub_013AE610_0x13ae610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE610(m, c, r); }
void lift_d1::gamecore_sub_013AE628(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae628u); e.si(2, nb::gamecore_sub_013AE628()); }
void gamecore_sub_013AE628_0x13ae628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE628(m, c, r); }
void lift_d1::gamecore_sub_013AE640(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae640u); e.si(2, nb::gamecore_sub_013AE640(e.i(4))); }
void gamecore_sub_013AE640_0x13ae640(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE640(m, c, r); }
void lift_d1::gamecore_sub_013AE678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae678u); e.si(2, nb::gamecore_sub_013AE678(e.i(4))); }
void gamecore_sub_013AE678_0x13ae678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE678(m, c, r); }
void lift_d1::gamecore_sub_013AE6B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae6b0u); e.si(2, nb::gamecore_sub_013AE6B0(e.i(4))); }
void gamecore_sub_013AE6B0_0x13ae6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE6B0(m, c, r); }
void lift_d1::gamecore_sub_013AE6E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae6e8u); e.si(2, nb::gamecore_sub_013AE6E8(e.i(4), e.i(29))); }
void gamecore_sub_013AE6E8_0x13ae6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE6E8(m, c, r); }
void lift_d1::gamecore_sub_013AE718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae718u); e.si(2, nb::gamecore_sub_013AE718(e.i(4), e.i(29))); }
void gamecore_sub_013AE718_0x13ae718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE718(m, c, r); }
void lift_d1::gamecore_sub_013AE748(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae748u); nb::gamecore_sub_013AE748(e.i(4)); }
void gamecore_sub_013AE748_0x13ae748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE748(m, c, r); }
void lift_d1::gamecore_sub_013AE768(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae768u); e.si(2, nb::gamecore_sub_013AE768(e.i(4))); }
void gamecore_sub_013AE768_0x13ae768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE768(m, c, r); }
void lift_d1::gamecore_sub_013AE7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae7a0u); e.si(2, nb::gamecore_sub_013AE7A0(e.i(4))); }
void gamecore_sub_013AE7A0_0x13ae7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE7A0(m, c, r); }
void lift_d1::gamecore_sub_013AE7D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae7d8u); e.si(2, nb::gamecore_sub_013AE7D8(e.i(4))); }
void gamecore_sub_013AE7D8_0x13ae7d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE7D8(m, c, r); }
void lift_d1::gamecore_sub_013AE810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae810u); e.si(2, nb::gamecore_sub_013AE810(e.i(4))); }
void gamecore_sub_013AE810_0x13ae810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE810(m, c, r); }
void lift_d1::gamecore_sub_013AE848(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae848u); e.si(2, nb::gamecore_sub_013AE848(e.i(4))); }
void gamecore_sub_013AE848_0x13ae848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE848(m, c, r); }
void lift_d1::gamecore_sub_013AE880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae880u); e.si(2, nb::gamecore_sub_013AE880()); }
void gamecore_sub_013AE880_0x13ae880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE880(m, c, r); }
void gamecore_sub_013AEEE8_0x13aeee8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aeee8u); e.si(2, nb::gamecore_sub_013AEEE8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_013AF040(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13af040u); e.si(2, nb::gamecore_sub_013AF040(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_013AF040_0x13af040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AF040(m, c, r); }
void lift_d1::gamecore_sub_013AFB38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13afb38u); nb::gamecore_sub_013AFB38(e.i(4), e.i(29)); }
void gamecore_sub_013AFB38_0x13afb38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AFB38(m, c, r); }
void lift_d1::gamecore_sub_013B3050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b3050u); nb::gamecore_sub_013B3050(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013B3050_0x13b3050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B3050(m, c, r); }
void lift_d1::nico_playerGetSightOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4c80u); e.si(2, nb::nico_playerGetSightOn(e.i(4), e.i(29))); }
void nico_playerGetSightOn_0x13b4c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerGetSightOn(m, c, r); }
void lift_d1::nico_playerIsActingSightOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4cc8u); e.si(2, nb::nico_playerIsActingSightOn(e.i(4), e.i(29))); }
void nico_playerIsActingSightOn_0x13b4cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerIsActingSightOn(m, c, r); }
void lift_d1::nico_playerSightOnDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4d20u); e.sf(0, nb::nico_playerSightOnDirection(e.i(4), e.i(5), e.i(29))); }
void nico_playerSightOnDirection_0x13b4d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerSightOnDirection(m, c, r); }
void lift_d1::nico_playerSetAttentionHeadActFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4dd8u); nb::nico_playerSetAttentionHeadActFlag(e.i(4), e.i(5), e.i(29)); }
void nico_playerSetAttentionHeadActFlag_0x13b4dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerSetAttentionHeadActFlag(m, c, r); }
void a7ad::nico_playerIsSwimmingNow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4e20u); e.si(2, nb::nico_playerIsSwimmingNow(e.i(4))); }
void nico_playerIsSwimmingNow_0x13b4e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_playerIsSwimmingNow(m, c, r); }
void lift_d1::nico_playerGetExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4e90u); e.si(2, nb::nico_playerGetExpression(e.i(4), e.i(29))); }
void nico_playerGetExpression_0x13b4e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerGetExpression(m, c, r); }
void lift_d1::nico_playerGetExpressionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4eb0u); e.si(2, nb::nico_playerGetExpressionChange(e.i(4), e.i(29))); }
void nico_playerGetExpressionChange_0x13b4eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerGetExpressionChange(m, c, r); }
void lift_d1::nico_playerEndHoistSword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b4f90u); nb::nico_playerEndHoistSword(e.i(4), e.i(29)); }
void nico_playerEndHoistSword_0x13b4f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerEndHoistSword(m, c, r); }
void lift_d1::getTorchInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5038u); e.si(2, nb::getTorchInfo(e.i(4), e.i(29))); }
void getTorchInfo_0x13b5038(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTorchInfo(m, c, r); }
void a7ad::getCurWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5078u); e.si(2, nb::getCurWeapon(e.i(4), e.i(29))); }
void getCurWeapon_0x13b5078(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getCurWeapon(m, c, r); }
void a7ad::getPlayerMVHIST(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5098u); e.si(2, nb::getPlayerMVHIST(e.i(4), e.i(29))); }
void getPlayerMVHIST_0x13b5098(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getPlayerMVHIST(m, c, r); }
void lift_d1::nico_returnPlayerRidingFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5138u); e.si(2, nb::nico_returnPlayerRidingFlag(e.i(4), e.i(29))); }
void nico_returnPlayerRidingFlag_0x13b5138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_returnPlayerRidingFlag(m, c, r); }
void a7ad::IsHorseCalled_withFlgOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5158u); e.si(2, nb::IsHorseCalled_withFlgOff(e.i(4), e.i(29))); }
void IsHorseCalled_withFlgOff_0x13b5158(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsHorseCalled_withFlgOff(m, c, r); }
void a7ad::IsHorseAutoControlled(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5190u); e.si(2, nb::IsHorseAutoControlled(e.i(4), e.i(29))); }
void IsHorseAutoControlled_0x13b5190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsHorseAutoControlled(m, c, r); }
void a7ad::player_IsHorseHang(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b51b0u); e.si(2, nb::player_IsHorseHang(e.i(4))); }
void player_IsHorseHang_0x13b51b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_IsHorseHang(m, c, r); }
void a7ad::player_IsSwiming(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5208u); e.si(2, nb::player_IsSwiming(e.i(4))); }
void player_IsSwiming_0x13b5208(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_IsSwiming(m, c, r); }
void lift_d1::getArrowPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5298u); nb::getArrowPos(e.i(4), e.i(5), e.i(29)); }
void getArrowPos_0x13b5298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getArrowPos(m, c, r); }
void lift_d1::getArrowInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b52f0u); nb::getArrowInfo(e.i(4), e.i(5), e.i(29)); }
void getArrowInfo_0x13b52f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getArrowInfo(m, c, r); }
void a7ad::player_getWeaponType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5340u); e.si(2, nb::player_getWeaponType(e.i(4), e.i(29))); }
void player_getWeaponType_0x13b5340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_getWeaponType(m, c, r); }
void a6ad::player_AutoHorseCtrlOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5360u); e.si(2, nb::player_AutoHorseCtrlOff(e.i(4))); }
void player_AutoHorseCtrlOff_0x13b5360(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::player_AutoHorseCtrlOff(m, c, r); }
void a7ad::getPlayerColCont(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5370u); e.si(2, nb::getPlayerColCont(e.i(4), e.i(29))); }
void getPlayerColCont_0x13b5370(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getPlayerColCont(m, c, r); }
void lift_d1::getPlayerLastAttrStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b53b0u); e.sl(2, nb::getPlayerLastAttrStatus()); }
void getPlayerLastAttrStatus_0x13b53b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerLastAttrStatus(m, c, r); }
void lift_d1::getPlayerLastParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b53c0u); e.si(2, nb::getPlayerLastParentObj()); }
void getPlayerLastParentObj_0x13b53c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerLastParentObj(m, c, r); }
void lift_d1::playerPlaneJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b53d0u); e.si(2, nb::playerPlaneJudgeFunc(e.i(4), e.i(29))); }
void playerPlaneJudgeFunc_0x13b53d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::playerPlaneJudgeFunc(m, c, r); }
void lift_d1::getTorchObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5638u); e.si(2, nb::getTorchObj(e.i(4), e.i(29))); }
void getTorchObj_0x13b5638(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTorchObj(m, c, r); }
void lift_d1::getPlayerWeaponHitAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5658u); e.sl(2, nb::getPlayerWeaponHitAttr(e.i(4), e.i(29))); }
void getPlayerWeaponHitAttr_0x13b5658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerWeaponHitAttr(m, c, r); }
void a7ad::player_SetGripDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5678u); e.si(2, nb::player_SetGripDamage(e.i(4), e.f(12), e.i(29))); }
void player_SetGripDamage_0x13b5678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_SetGripDamage(m, c, r); }
void lift_d1::nico_playerCheckNippingWithHorseAndWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5760u); e.si(2, nb::nico_playerCheckNippingWithHorseAndWall(e.i(4))); }
void nico_playerCheckNippingWithHorseAndWall_0x13b5760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerCheckNippingWithHorseAndWall(m, c, r); }
void lift_d1::player_setWeaponScriptSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b57d0u); nb::player_setWeaponScriptSwitch(e.i(4), e.i(5)); }
void player_setWeaponScriptSwitch_0x13b57d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setWeaponScriptSwitch(m, c, r); }
void a6ad::player_IsHorseCtrlOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5a78u); e.si(2, nb::player_IsHorseCtrlOff()); }
void player_IsHorseCtrlOff_0x13b5a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::player_IsHorseCtrlOff(m, c, r); }
void a7ad::player_GetBoundDamageLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b5a88u); e.sf(0, nb::player_GetBoundDamageLevel(e.i(4), e.i(29))); }
void player_GetBoundDamageLevel_0x13b5a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::player_GetBoundDamageLevel(m, c, r); }
#endif
