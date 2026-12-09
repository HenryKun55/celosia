// nb_native_29.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRYamori2BeginStand (0x140c820)
int32_t SCRYamori2BeginStand(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140dad8);
}

// SCRYamoriBReadyToBreeze (0x140c840)
int32_t SCRYamoriBReadyToBreeze(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140b428);
}

// SCRYamoriBReadyToBreeze2 (0x140c860)
int32_t SCRYamoriBReadyToBreeze2(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140dae0);
}

// SCRFuncYamoriBDamageCheckInit (0x140c880)
int32_t SCRFuncYamoriBDamageCheckInit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140c890u);
    int32_t n3 = 3;
    int32_t n4 = n2 + 16828;
    for (;;)
    {
        at<float>(n4) = -1.0f;
        if (n3 - 1 < 0)
        {
            r_f0 = -1.0f;
            return n4 - 4;
        }
        n3 -= 1;
        n4 -= 4;
    }
}

// SCRFuncYamoriBDamageCheckMain (0x140c8c8)
int32_t SCRFuncYamoriBDamageCheckMain(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2, xd, x3, x4;
    uint32_t nd, p1, p2, p3;
    int32_t n2, n3, n4, n5, n6, n7;
    uint64_t w1;
    x2 = fin(x1);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140c8f0u);
    n2 = nico_GetCharacterAttackedFlag(n1, fr);
    if (n2 != 0)
    {
        w1 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
        p2 = slot::GetDamageClass(n1, fr, xd, nd, 0x140c918u);
        p3 = slot::GetCharacterClass(n1, xd, nd, 0x140c924u);
        if ((at<uint64_t>(p3 + 1680) & 0x1e00000ull) != 0ull)
            n3 = at<int32_t>(p2 + 96);
        else
        {
            n4 = 3;
            n5 = p1 + 16828;
            for (;;)
            {
                at<float>(n5) = -1.0f;
                if (n4 - 1 < 0)
                    break;
                n4 -= 1;
                n5 -= 4;
            }
            n3 = at<int32_t>(p2 + 96);
        }
        if (n3 != 3)
        {
            if (w1 == 0x130ull)
                at<int32_t>(p1 + 16820) = 0;
            else if (w1 >= 0x131ull)
            {
                if (w1 == 0x140ull)
                    at<int32_t>(p1 + 16824) = 0;
                else
                {
                    if (w1 != 0x150ull)
                        goto L_140c9d0;
                    at<int32_t>(p1 + 16828) = 0;
                }
            }
            else
            {
                if (w1 != 0x120ull)
                    goto L_140c9d0;
                at<int32_t>(p1 + 16816) = 0;
            }
        }
    }
L_140c9d0:;
    n6 = p1 + 16816;
    n7 = 3;
    for (;;)
    {
        x3 = fin(at<float>(n6));
        if (0.0f <= x3)
        {
            x4 = x3 + fin(g::f32_014657d0);
            at<float>(n6) = x4;
            if (x2 < x4)
                at<float>(n6) = -1.0f;
        }
        if (n7 - 1 < 0)
            return n6 + 4;
        n6 += 4;
        n7 -= 1;
    }
}

// SCRConditionYamoriBDamageCheckFrontR (0x140ca40)
int32_t SCRConditionYamoriBDamageCheckFrontR(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140ca50u);
    if (0.0f <= fin(at<float>(p1 + 16816)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckBackR (0x140ca78)
int32_t SCRConditionYamoriBDamageCheckBackR(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140ca88u);
    if (0.0f <= fin(at<float>(p1 + 16820)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckFrontL (0x140cab0)
int32_t SCRConditionYamoriBDamageCheckFrontL(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cac0u);
    if (0.0f <= fin(at<float>(p1 + 16824)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckBackL (0x140cae8)
int32_t SCRConditionYamoriBDamageCheckBackL(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140caf8u);
    if (0.0f <= fin(at<float>(p1 + 16828)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRFuncYamoriBSetCalcPosOffset (0x140cd28)
uint32_t SCRFuncYamoriBSetCalcPosOffset(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cd3cu);
    at<float>(p1 + 16836) = x1;
    return p1;
}

// SCRFuncYamoriBSetBreathVolume (0x140d0b0)
uint32_t SCRFuncYamoriBSetBreathVolume(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d0c4u);
    at<int32_t>(p1 + 16844) = n2;
    return p1;
}

// SCRFuncYamoriBGounrdAttackMain (0x140d0d8)
int32_t SCRFuncYamoriBGounrdAttackMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140d0ecu);
    if (at<int32_t>(p1 + 292) == 0)
        return p1;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x140d100u);
    const uint64_t w1 = at<uint64_t>(p2 + 1680) & 0x1e00000ull;
    const uint32_t p3 = at<int32_t>(p2 + 4364);
    if (w1 == 0xc00000ull || w1 == 0xa00000ull)
    {
        at<int32_t>(p3 + 56) = 0;
        return p3;
    }
    at<float>(p3 + 56) = 1.0f;
    return p3;
}

// SCRFuncYamoriBSetRandomRadius (0x140d150)
uint32_t SCRFuncYamoriBSetRandomRadius(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d16cu);
    at<float>(p1 + 16856) = x1;
    at<float>(p1 + 16860) = x2;
    at<int32_t>(p1 + 16848) = 1;
    at<int32_t>(p1 + 16852) = 0;
    return p1;
}

// SCRFuncYamoriBSetRandomRadius2 (0x140d198)
uint32_t SCRFuncYamoriBSetRandomRadius2(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d1b4u);
    at<float>(p1 + 16856) = x1;
    at<float>(p1 + 16860) = x2;
    at<int32_t>(p1 + 16852) = 1;
    at<int32_t>(p1 + 16848) = 1;
    return p1;
}

// SCRFuncYamoriBUnsetRandom (0x140d1e0)
uint32_t SCRFuncYamoriBUnsetRandom(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d1f0u);
    at<int32_t>(p1 + 16852) = 0;
    at<int32_t>(p1 + 16848) = 0;
    return p1;
}

// SCRFuncYamoriBSetAttackPosAndGazePosInit (0x140d208)
uint32_t SCRFuncYamoriBSetAttackPosAndGazePosInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d218u);
    at<int32_t>(p1 + 16832) = 0;
    return p1;
}

// SCRFuncYamoriBSetBellyDamageParam (0x140d4b8)
uint32_t SCRFuncYamoriBSetBellyDamageParam(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d4ccu);
    at<float>(p1 + 16872) = x1;
    return p1;
}

// SCRFuncYamoriBSetBellyDamageInitWork (0x140d4e0)
uint32_t SCRFuncYamoriBSetBellyDamageInitWork(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d4f0u);
    const float x1 = g::f32_0146c2b4;
    at<int32_t>(p1 + 16864) = 0;
    at<float>(p1 + 16868) = x1;
    r_f0 = x1;
    return p1;
}

// SCRConditionYamoriBLessBellyDamageProgress (0x140d510)
int32_t SCRConditionYamoriBLessBellyDamageProgress(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d524u);
    const float x2 = at<float>(p1 + 16868);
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

// SCRConditionYamoriBBellyDamageCheck (0x140d548)
int32_t SCRConditionYamoriBBellyDamageCheck(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d55cu);
    return (int32_t)(at<int32_t>(p1 + 16864) < n2) ^ 1;
}

// gamecore_sub_0140DB90 (0x140db90)
float gamecore_sub_0140DB90(gptr<S8412> p1, gptr<S3552> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n4 = (uint32_t)p1->p_0004 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    int32_t n5;
    if (p3 == 0)
        n5 = 0;
    else
        n5 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t n6 = at<int32_t>((uint32_t)p1 + 4);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    int32_t n8;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    p2->i32_0000 = n5;
    float x1;
    if (n5 == 0)
    {
        x1 = 0.0f;
        return x1 * 0.03333333f;
    }
    uint32_t p5 = n8;
    int32_t n9 = n5 - 1;
    const int32_t n10 = n6;
    const int32_t n11 = p2;
    x1 = 0.0f;
    for (;;)
    {
        const uint32_t n12 = at<int32_t>(p5 + 4);
        const int32_t n13 = n12 & 0x3ffffu;
        const uint32_t p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n13));
        const int32_t n14 = g::i32_001e0ed4;
        int32_t n15;
        if (p6 != 0 && p6 != n14)
            n15 = at<int32_t>(p6 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n15 = 0;
        const uint32_t p7 = z2c::getAnimObjResource(n15 + 4, n10, n11, n1, n2, n3, fr);
        x1 = x1 + (float)at<int16_t>(p7 + 4);
        if (n9 - 1 == -1)
            return x1 * 0.03333333f;
        p5 += 48;
        n9 -= 1;
    }
}

// demoManBootRequest (0x140e2f0)
void demoManBootRequest(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e304u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    SetDisplayModelNearClippingSwitch(0);
    at<int32_t>(p2 + 4) = 1;
}

// demoManBootChk (0x140e328)
int32_t demoManBootChk(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e338u);
    return at<int32_t>(at<int32_t>(p1 + 728) + 8);
}

// demoManStart (0x140e350)
void demoManStart(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e364u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    at<int32_t>(p2 + 72) = n2;
    at<int32_t>(p2 + 12) = 1;
    at<int32_t>(p2 + 52) = 0;
    at<int32_t>(p2 + 56) = 0;
    at<int32_t>(p2 + 60) = 0;
    at<int32_t>(p2 + 68) = 0;
}

// demoManChkStart (0x140e398)
int32_t demoManChkStart(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e3a8u);
    return (int32_t)(at<int32_t>(at<int32_t>(p1 + 728) + 68) != 0);
}

// demoManChkLoadFinish (0x140e468)
int32_t demoManChkLoadFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e478u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    if (at<int32_t>(p2 + 76) < at<int32_t>(p2 + 80) - 1)
        return 1;
    return (int32_t)((at<int32_t>(p2) ^ 6) == 0);
}

// IsForwardTime__DemoMan (0x140e4e8)
int32_t IsForwardTime__DemoMan(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e4fcu);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    int32_t n2;
    if (at<int32_t>(p2 + 44) <= 0)
        n2 = 1;
    else if (fin(at<float>(p2 + 52)) > x2)
        n2 = 0;
    else
    {
        if (x2 <= fin(at<float>(p2 + 64)))
            return 1;
        n2 = 0;
    }
    return n2;
}

// ForwardTime__DemoMan (0x140e540)
void ForwardTime__DemoMan(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e554u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    const float x3 = at<float>(p2 + 52);
    const float x4 = at<float>(p2 + 36);
    at<float>(p2 + 56) = x1;
    at<float>(p2 + 52) = x1;
    at<float>(p2 + 60) = x2 * 3e+01f;
    at<float>(p2 + 36) = fin(x4) + (x2 - fin(x3));
}

// gamecore_sub_0140FA58 (0x140fa58)
int32_t gamecore_sub_0140FA58(int32_t n1, int32_t n2)
{
    const int32_t n3 = GAMEUTIL_is_horse_obj(n1);
    if (n3 == 1)
    {
        uint32_t nd;
        float xd;
        const int32_t n4 = slot::CollisionObjectJudgeCallbackExceptPluralObj(n1, n2, xd, nd, 0x140fa94u);
        if (n4 == n3)
            return n4;
    }
    return 0;
}

// gamecore_sub_0140FAD8 (0x140fad8)
int32_t gamecore_sub_0140FAD8(int32_t n1, gptr<S8443> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1 = p1->f32_0004;
    const float x2 = p1->f32_0000;
    const int32_t n2 = GAMEUTIL_is_boss_obj(n1, 1, fr);
    if (n2 == 1)
    {
        r_f0 = x1;
        return n2;
    }
    x1 = x2;
    r_f0 = x1;
    return n2;
}

// is_must_reach_normal_default_angle (0x1410a38)
int32_t is_must_reach_normal_default_angle(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = z2c::CAM_get_ground_contact_obj((uint32_t)p1 + 572);
    const int32_t n2 = GAMEUTIL_is_boss_obj(n1, 1, fr);
    if (n2 == 1 || (uint32_t)p1->p_0000->p_0004 == 2)
        return 1;
    return 0;
}

// gamecore_sub_01410A90 (0x1410a90)
void gamecore_sub_01410A90(gptr<S1105> p1)
{
    p1->i32_0378 = 1;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 892, 1);
}

// gamecore_sub_01410AB8 (0x1410ab8)
float gamecore_sub_01410AB8(gptr<S8468> p1)
{
    float x1;
    if (p1->i32_0060 != 1)
    {
        x1 = p1->f32_001c;
        const float x2 = p1->f32_002c;
        p1->f32_0040 = x1;
        p1->f32_0044 = x2;
        p1->f32_0038 = x1;
        p1->f32_003c = x2;
        return x1;
    }
    const float x3 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl((uint32_t)p1 + 96);
    const float x4 = GAMEUTIL_get_interp_yaw(p1->f32_0038, p1->f32_001c, x3);
    const float x5 = p1->f32_003c;
    p1->f32_0040 = x4;
    x1 = GAMEUTIL_get_interp_pitch(x5, p1->f32_002c, x3);
    p1->f32_0044 = x1;
    return x1;
}

// gamecore_sub_01410C78 (0x1410c78)
void gamecore_sub_01410C78(gptr<S8469> p1, gptr<S8470> p2, int32_t n1, gptr<S1105> p3, gptr<S1105> p4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p2->f32_0000 = 0.0f;
    p1->f32_0000 = 0.0f;
    const float x1 = z2c::CAM_get_interp_slope_pitch_ofst(n1 + 144);
    p2->f32_0000 = fin(p2->f32_0000) + fin(x1);
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::CAM_is_need_obstacle_avoid_ofst(p4, fr, xd, nd, 0x1410cccu);
    gptr<S1105> p5;
    if (n2 != 1)
        p5 = p3->p_0000;
    else
    {
        p2->f32_0000 = fin(p2->f32_0000) + fin(p3->f32_175c) * (fin(p4->p_2c44->f32_00b0) * 0.017453292f);
        p5 = p3->p_0000;
    }
    p1->f32_0000 = fin(p1->f32_0000) + fin(p5->f32_00c8) * 0.017453292f;
    p2->f32_0000 = fin(p2->f32_0000) + fin(p3->p_0000->f32_00cc) * 0.017453292f;
}

// gamecore_sub_01410EE8 (0x1410ee8)
void gamecore_sub_01410EE8(gptr<S1105> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->f32_0350 = x1;
    p1->f32_0354 = x2;
    doit_aim_angle_interp_cntrl((uint32_t)p1 + 856, n1, x1, 0.0f, x3, fr);
    doit_aim_angle_interp_cntrl((uint32_t)p1 + 872, n1, x2, 0.0f, x3, sp);
}

// gamecore_sub_01411AD0 (0x1411ad0)
void gamecore_sub_01411AD0(gptr<S8502> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    p1->i32_000c = 0;
    gamecore_sub_01411AF8(p1);
}

// gamecore_sub_01412AA0 (0x1412aa0)
float gamecore_sub_01412AA0(gptr<S2789> p1)
{
    const int32_t n1 = p1->i32_0000;
    if (n1 == 1)
        return gamecore_sub_01412BF0(g::a_0146c388, 6, p1);
    if (n1 == 0)
        return 0.0f;
    if (n1 == 2)
        return gamecore_sub_01412BF0(g::a_0146c3f0, 8, p1);
    return 0.0f;
}

// gamecore_sub_01412B18 (0x1412b18)
float gamecore_sub_01412B18(gptr<S2789> p1)
{
    const int32_t n1 = p1->i32_0000;
    if (n1 == 1)
        return gamecore_sub_01412BF0(g::a_0146c3b8, 7, p1);
    if (n1 == 0)
        return 0.0f;
    if (n1 == 2)
        return gamecore_sub_01412BF0(g::a_0146c430, 6, p1);
    return 0.0f;
}

// gamecore_sub_01412B90 (0x1412b90)
void gamecore_sub_01412B90(gptr<S2788> p1, gptr<S2789> p2)
{
    p1->q_0000 = g::q_001e0f90;
    const float x1 = p2->f32_0030;
    p1->f32_0004 = -1.5707963f;
    p1->f32_0000 = x1;
    float x2;
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(3.1415925f, p2->f32_0030, x2);
    p1->f32_0008 = x2;
}

// gamecore_sub_01412BF0 (0x1412bf0)
float gamecore_sub_01412BF0(gptr<S8520> p1, int32_t n1, gptr<S8521> p2)
{
    int32_t n2;
    if (n1 - 1 <= 0)
        n2 = 0;
    else
    {
        const float x1 = fin(p2->f32_0004);
        if (x1 <= fin(p1->f32_0000))
            n2 = 0;
        else
        {
            n2 = 1;
            uint32_t p3 = p1;
            while (!(n2 >= n1 - 1 || x1 <= fin(at<float>(p3 + 8))))
            {
                n2 += 1;
                p3 += 8;
            }
        }
    }
    if (n2 > 0)
    {
        const uint32_t p4 = (n2 << 3) + (uint32_t)p1;
        const float x2 = at<float>(p4 + 4);
        const float x3 = at<float>(p4 - 4);
        const float x4 = GAMEUTIL_get_dist_ratio(p2->f32_0004, at<float>(p4 - 8), at<float>(p4));
        return GAMEUTIL_get_interp_value(x2, x3, x4);
    }
    return p1->f32_0004;
}

// gamecore_sub_01412CB0 (0x1412cb0)
void gamecore_sub_01412CB0(gptr<S8522> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd, x2, x3, x4;
    int32_t n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14;
    n2 = slot::CAM_get_target_obj(n1 + 5548, xd, nd, 0x1412cf0u);
    x2 = GAMEUTIL_get_object_move_noise(n2, fr);
    n3 = slot::is_this_camera_region_alive(p1->p_000c, p1->i32_0010, fr, xd, nd, 0x1412d0cu);
    p1->p_000c = n3;
    n4 = z2c::get_region_type_camera_region(n3);
    if (n4 == 1)
    {
        x3 = z2c::get_hit_region_ofst_camera_region(p1->p_000c);
        if (fin(x2) < fin(x3))
            x2 = z2c::get_hit_region_ofst_camera_region(p1->p_000c);
    }
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 208, x2, 2.0f);
    slot::GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 208, n1 + 10160, x1, fr, xd, nd, 0x1412d6cu);
    n5 = z2c::get_camera_obj(p2);
    n6 = GAMEUTIL_is_boss_booting();
    n7 = slot::get_apply_camera_region(n2, p1->i32_00d8, p1->u64_00e0, p1->p_000c, n5, n6, fr, xd, nd, 0x1412d9cu);
    n8 = p1->p_000c;
    if (n8 == 0)
        n9 = 1;
    else
    {
        if (n8 == n7)
        {
            n9 = 1;
            goto L_1412df8;
        }
        n10 = z2c::get_priority_camera_region(n8);
        n11 = z2c::get_priority_camera_region(n7);
        if (n10 < n11)
        {
            n9 = 1;
            goto L_1412df8;
        }
        n12 = p1->p_000c;
        p1->f32_0014 = fin(p1->f32_0014) + fin(x1);
        x4 = z2c::get_change_grace_time_camera_region(n12);
        n9 = fin(p1->f32_0014) <= fin(x4) ? 0 : 1;
    }
L_1412df8:;
    if (n9 != 1)
        n13 = p1->p_000c;
    else
    {
        p1->p_000c = n7;
        p1->i32_0014 = 0;
        n13 = p1->p_000c;
    }
    if (n13 == 0)
    {
        p1->i32_0010 = -1;
        return;
    }
    n14 = z2c::get_manage_object_id_camera_region(n13);
    p1->i32_0010 = n14;
}

// gamecore_sub_01413720 (0x1413720)
void gamecore_sub_01413720(gptr<S2874> p1)
{
    p1->i32_0140 = 0;
    const float x1 = g::f32_0146c460;
    p1->i32_0144 = 0;
    p1->f32_0148 = x1;
    p1->i32_014c = 0;
    p1->i32_0150 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0170 = 0;
    p1->q_0160 = q1;
    p1->i32_0174 = 0;
    p1->q_0180 = g::q_001e0fd0;
    p1->q_0190 = g::q_001e0fd0;
    p1->q_01a0 = g::q_001e0fd0;
    q128 q2 = g::q_001e0fd0;
    p1->i32_01c0 = 0;
    p1->q_01b0 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->i32_01fc = 5;
    p1->f32_01f4 = 1.0f;
    p1->q_01d0 = q3;
    p1->i32_01e0 = 0;
    p1->i32_01e4 = 0;
    p1->i32_01e8 = 0;
    p1->f32_01ec = 1.0f;
    p1->i32_01f0 = 0;
    p1->f32_01f8 = 1.0f;
    p1->q_0200 = g::q_001e0fd0;
    p1->q_0210 = g::q_001e0fd0;
    p1->i32_0220 = 0;
    p1->q_0230 = g::q_001e0fd0;
    p1->q_0240 = g::q_001e0fd0;
    q128 q4 = g::q_001e0fd0;
    p1->i32_0260 = 0;
    p1->q_0250 = q4;
    p1->q_0270 = g::q_001e0fd0;
}

// gamecore_sub_014140B8 (0x14140b8)
void gamecore_sub_014140B8(gptr<S2874> p1, gptr<S1105> p2)
{
    const gptr<S1105> p3 = p2->p_0000;
    const float x1 = gamecore_sub_014144D0(p1->f32_002c, p1->f32_01e8, p1->f32_01ec);
    const float x2 = gamecore_sub_014144F0(p1->f32_0030, x1, p1->f32_01f0);
    const float x3 = p1->f32_0028;
    p1->f32_0030 = x2;
    const float x4 = 0.0f > fin(x3) ? p3->f32_00f4 : p3->f32_00f0;
    const float x5 = gamecore_sub_014144D0(p1->f32_0020, fin(p3->f32_00ec) * 0.017453292f, x4);
    const float x6 = gamecore_sub_014144F0(p1->f32_0024, fin(p1->f32_0028) * fin(x5), fin(p3->f32_00f8) * 0.017453292f);
    const float x7 = p1->f32_0030;
    p1->f32_0024 = x6;
    const float x8 = fin(x7) + fin(x6);
    p1->f32_0038 = x8;
    const float x9 = fin(p3->f32_00e0) * 0.017453292f;
    if (x9 < x8)
        p1->f32_0038 = x9;
    const float x10 = fin(p3->f32_00e4) * 0.017453292f;
    if (fin(p1->f32_0038) < x10)
    {
        p1->f32_0038 = x10;
        return;
    }
}

// gamecore_sub_014143D8 (0x14143d8)
float gamecore_sub_014143D8(gptr<S5464> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = GetPlaneSlopeDegree(p1, fr);
    return fin(x1) * 0.017453292f;
}

// gamecore_sub_01414B90 (0x1414b90)
float gamecore_sub_01414B90(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::CAM_get_target_obj(n1, xd, nd, 0x1414ba8u);
    const int32_t n4 = GAMEUTIL_get_riding_horse_object(n3);
    const float x1 = n4 == 0 ? 1.0f : 2.0f;
    if (n2 != 1)
        return x1;
    return x1 + 0.5f;
}

// gamecore_sub_01414EB0 (0x1414eb0)
int32_t gamecore_sub_01414EB0(gptr<S2597> p1, gptr<S2774> p2)
{
    int32_t n1, n2;
    float x1, x2, x3, x4;
    n1 = p1->i32_0000;
    if (n1 != 0)
    {
        x1 = p2->f32_0090;
        if (n1 != 1)
        {
            x2 = GAMEUTIL_get_difference_yaw_and_yaw(x1, p1->f32_0020);
            if (fin(x2) > 0.034906585f)
            {
                n2 = 0;
                goto L_1414f44;
            }
            x3 = GAMEUTIL_get_difference_pitch_and_pitch(p2->f32_0094, p1->f32_0024);
            if (fin(x3) <= 0.034906585f)
            {
                n2 = 1;
                goto L_1414f44;
            }
        }
        else
        {
            x4 = GAMEUTIL_get_difference_yaw_and_yaw(x1, p1->f32_0020);
            if (fin(x4) <= 0.034906585f)
                return 1;
        }
    }
    n2 = 0;
L_1414f44:;
    return n2;
}

// gamecore_sub_01415158 (0x1415158)
void gamecore_sub_01415158(gptr<S8600> p1, gptr<S8602> p2, gptr<S8603> p3, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GAMEUTIL_check_and_get_normalize_vector(fr, 0, n1, xd, nd, 0x1415190u);
    if (n2 != 1)
        return;
    const int32_t n3 = slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x14151acu);
    if (n3 == 0)
        at<float>(fr + 16) = x1;
    float x2 = at<float>(fr + 20);
    if (1.4835298f < fin(x2))
    {
        at<float>(fr + 20) = 1.4835298f;
        x2 = 1.4835298f;
    }
    float x3;
    if (fin(x2) >= -1.4835298f)
        x3 = at<float>(fr + 16);
    else
    {
        at<float>(fr + 20) = -1.4835298f;
        x3 = at<float>(fr + 16);
        x2 = -1.4835298f;
    }
    slot::GAMEUTIL_get_direction_by_yaw_pitch(fr, x3, x2, fr, xd, nd, 0x1415204u);
    const float x4 = at<float>(fr + 16);
    const float x5 = at<float>(fr + 20);
    p1->q_0000 = at<q128>(fr);
    p2->f32_0000 = x4;
    p3->f32_0000 = x5;
}

// gamecore_sub_01415AB8 (0x1415ab8)
int32_t gamecore_sub_01415AB8(int32_t n1, gptr<S2774> p1, gptr<S2775> p2, gptr<S1105> p3)
{
    float x1 = g::f32_0146c468;
    const float x2 = p3->f32_0a94;
    if (n1 <= 0)
        return -1;
    int32_t n3 = p1;
    int32_t n4 = 0;
    int32_t n2 = -1;
    for (;;)
    {
        float x3 = GAMEUTIL_get_difference_yaw_and_yaw(at<float>(at<int32_t>(n3) + 4), x2);
        const int32_t n5 = p2->i32_03d0;
        if (n5 == 1)
        {
            float xd;
            const int32_t n6 = GAMEUTIL_is_between_yaw_and_yaw(x2, at<float>(at<int32_t>(n3) + 4), p2->f32_03d4, xd);
            if (n6 == n5)
                x3 = fin(x3) + 0.08726646f;
        }
        if (fin(x3) < fin(x1))
        {
            x1 = x3;
            n2 = n4;
        }
        if (n4 + 1 >= n1)
            return n2;
        n3 += 4;
        n4 += 1;
    }
}

// gamecore_sub_01415BB8 (0x1415bb8)
int32_t gamecore_sub_01415BB8(gptr<S8630> p1, gptr<S2775> p2, gptr<S1105> p3, float x1)
{
    const int32_t n1 = p2->i32_03d0;
    if (n1 == 1)
    {
        const int32_t n2 = z2c::CAM_is_visible_now_target_visibility((uint32_t)p3 + 1312);
        float x2;
        if (n2 != 0)
            x2 = p1->f32_0004;
        else
        {
            const int32_t n3 = GAMEUTIL_is_nearly_equal_yaw(p2->f32_03d4, p3->f32_0090, 0.034906585f);
            if (n3 == n1)
            {
                const int32_t n4 = GAMEUTIL_is_nearly_equal_pitch(x1, p3->f32_0094, 0.034906585f);
                if (n4 == n3)
                    return 0;
            }
            x2 = p1->f32_0004;
        }
        const float x3 = GAMEUTIL_get_difference_yaw_and_yaw(x2, p2->f32_03d4);
        if (fin(x3) <= fin(p2->f32_03e8) * 1.1999999f)
            return 1;
    }
    return 0;
}

// gamecore_sub_01415CA0 (0x1415ca0)
int32_t gamecore_sub_01415CA0(gptr<S8631> p1, gptr<S8632> p2, float &r_f0)
{
    const float x1 = p2->p_0000->f32_0004;
    int32_t n1;
    if (fin(x1) < fin(p1->p_0000->f32_0004))
    {
        n1 = 1;
        r_f0 = x1;
        return n1;
    }
    n1 = -1;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_01416AC8 (0x1416ac8)
int32_t gamecore_sub_01416AC8(gptr<S2596> p1, gptr<S2597> p2, float x1, float x2, float x3)
{
    float x4, x5, x6;
    int32_t n1, n2;
    p1->f32_0000 = x1;
    if (p2->i32_0000 != 0)
    {
        GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(p1, p2->i32_001c, x1, x2, x3, p2->f32_0014, p2->f32_0018);
        x4 = p1->f32_0000;
        return GAMEUTIL_is_reach_aim_pitch_angle(p1, x1, x4, x3);
    }
    if (p2->i32_0010 != 1)
    {
        n1 = p2->i32_0004;
        if (n1 != 1)
            goto L_1416b80;
        n2 = GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(0, x1, 1.0f, x3);
        if (n2 != n1)
        {
            if (n2 != -1)
            {
                p2->i32_0004 = 0;
                n1 = 0;
            }
            else
            {
                p2->i32_0004 = 3;
                n1 = 3;
            }
        }
        else
        {
            p2->i32_0004 = 2;
            n1 = 2;
        }
    }
    else
    {
        p2->i32_0004 = 1;
        n1 = 1;
    }
L_1416b80:;
    if (n1 != 1)
    {
        if (n1 != 2)
        {
            if (n1 != 3)
            {
                trap(0x1416bd8u);
                goto L_1416bdc;
            }
            x2 = -x2;
        }
        z2c::GAMEUTIL_increase_yaw(0, x1, x2, x5);
        p1->f32_0000 = x5;
L_1416bdc:;
    }
    else
        GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(p1, x1, x2, x3);
    x6 = p1->f32_0000;
    return GAMEUTIL_is_reach_aim_yaw_angle(p1, x1, x6, x3);
}

// gamecore_sub_01416C58 (0x1416c58)
void gamecore_sub_01416C58(gptr<S1105> p1, gptr<S6571> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n3, n4, n5, n6, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17;
    uint32_t n7;
    float x1;
    n3 = GAMEUTIL_get_pre_status_status_manager((uint32_t)p1 + 52);
    if (n3 == 0)
        n4 = p1->i32_0130;
    else
    {
        n5 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 52);
        if (n5 == 0)
            goto L_1416cc4;
        n4 = p1->i32_0130;
    }
    if (n4 != 1)
        goto L_1416cc8;
L_1416cc4:;
    p1->i32_0030 = 1;
L_1416cc8:;
    n6 = z2c::is_reset_or_lws_movie_game_camera(n2);
    if (n6 != 1)
    {
        n7 = p1->i32_0030;
        n8 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 52);
        if (n8 != 0)
            n9 = 1;
        else
        {
            n10 = n1 + 572 + 716;
            n11 = at<int32_t>(n1 + 572 + 728);
            n12 = n11 < 2 ? n11 : 2;
            if (n12 > 0)
            {
                n13 = 0;
                n14 = 0;
                for (;;)
                {
                    n15 = GAMEUTIL_get_data_record_info(n10, n14);
                    if (at<int32_t>(n15) == 1)
                        break;
                    if (n13 + 1 >= n12)
                        goto L_1416d50;
                    n14 = n13 + 1;
                    n13 += 1;
                }
                n16 = 1;
                goto L_1416d54;
            }
L_1416d50:;
            n16 = 0;
L_1416d54:;
            n9 = n16 == 1 ? int32_t(1) : int32_t((int32_t)(n7 == 0));
        }
        x1 = GAMEUTIL_get_object_move_noise(at<int32_t>(n1 + 572), fr);
        GAMEUTIL_set_parameter_position_filter(p1, x1);
        n17 = z2c::GAMEUTIL_doit_position_filter(p1, p2, n9);
        if (n17 == 1)
        {
            p1->i32_0030 = 0;
            return;
        }
        return;
    }
    GAMEUTIL_reset_position_filter(p1, p2);
    p1->i32_0030 = 0;
}

// gamecore_sub_01418EC0 (0x1418ec0)
void gamecore_sub_01418EC0(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = z2c::CAM_get_ground_contact_obj(n2 + 572);
    int32_t n4;
    if (n3 == 0)
        n4 = 1;
    else
    {
        const uint32_t p1 = GAMEUTIL_get_motion_kind(n3);
        n4 = p1 == 0 ? int32_t(1) : int32_t(at<int32_t>(p1 + 108) & 0xfu);
    }
    const float x2 = (uint32_t)(n4 - 1) >= 2u ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 96, n1 + 128, x2, x1, fr);
    const float x3 = n4 != 1 && n4 != 3 ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 140, n1 + 172, x3, x1, fr);
    const float x4 = n4 != 1 && n4 != 4 ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 184, n1 + 216, x4, x1, fr);
    const float x5 = n4 != 1 && n4 != 5 ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 228, n1 + 260, x5, x1, fr);
    const float x6 = n4 != 1 && n4 != 6 ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 272, n1 + 304, x6, x1, fr);
    const float x7 = n4 != 1 && n4 != 7 ? 0.0f : 1.0f;
    gamecore_sub_0141C188(n1 + 316, n1 + 348, x7, x1, fr + 32);
}

// setAspect (0x14195d8)
int32_t setAspect(uint32_t sp)
{
    const int32_t n1 = _optionWorkChk(2);
    const int32_t n2 = _optionWorkChk(6);
    set_screen_wide_and_progressive(n1, n2);
    const int32_t n3 = z2c::get_main_cameraman();
    if (n3 == 0)
        return n3;
    const int32_t n4 = z2c::get_camera_obj(n3);
    if (n4 == 0)
        return n4;
    uint32_t nd;
    float xd;
    const int32_t n5 = slot::getDrawScreenWidth(xd, nd, 0x1419634u);
    const int32_t n6 = slot::getDrawScreenHeight(xd, nd, 0x141963cu);
    z2c::set_camera_obj_screen_size(n6, n4, n5, n6, xd);
    return slot::update_camera_obj(n4, sp, xd, nd, 0x0u);
}

// gamecore_sub_0141B450 (0x141b450)
int32_t gamecore_sub_0141B450(gptr<S8675> p1)
{
    gamecore_sub_0141B480(p1);
    p1->i32_0020 = 0;
    return GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 36);
}

// gamecore_sub_0141B488 (0x141b488)
void gamecore_sub_0141B488(gptr<S2597> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x5 = fin(x4);
    if (p1->i32_0004 == 0)
    {
        if (fin(x3) - x5 < 0.034906585f)
            x3 = x5 + 0.034906585f;
        uint32_t nd;
        float xd;
        const int32_t n1 = slot::CAM_is_inside_of_region_aim_angle_rot(0, 0, p1, x1, x2, x3, fr, xd, nd, 0x141b4dcu);
        if (n1 == 0)
        {
            gamecore_sub_0141B5B8(p1, 1, x1, x2);
            return;
        }
    }
}

// gamecore_sub_0141B520 (0x141b520)
float gamecore_sub_0141B520(gptr<S2597> p1, float x1, float x2, float x3)
{
    float x4, x5;
    if (p1->i32_0000 != 0)
    {
        x4 = GAMEUTIL_get_difference_pitch_and_pitch(x3, x1);
        x5 = GAMEUTIL_get_difference_pitch_and_pitch(x3, x2);
    }
    else
    {
        x4 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x1);
        x5 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x2);
    }
    if (fin(x4) < fin(x5))
        return x1;
    return x2;
}

// gamecore_sub_0141B5B8 (0x141b5b8)
void gamecore_sub_0141B5B8(gptr<S2597> p1, int32_t n1, float x1, float x2)
{
    if (p1->i32_0000 == 1 || p1->i32_0010 == 1)
        p1->i32_0004 = 1;
    else
    {
        const int32_t n2 = p1->i32_0004;
        if (n2 != 1 && n1 == 0)
            return;
        const int32_t n3 = GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(0, x1, 1.0f, x2);
        if (n3 != 1)
        {
            if (n3 != -1)
                p1->i32_0004 = 0;
            else
                p1->i32_0004 = 3;
        }
        else
            p1->i32_0004 = 2;
    }
}

// gamecore_sub_0141B650 (0x141b650)
void gamecore_sub_0141B650(gptr<S1105> p1)
{
    if (p1->i32_01e8 == 0)
    {
        p1->i32_0108 = 0;
        return;
    }
    z2c::CAM_get_motion_kind_interp_ratio_target(p1);
    if (p1->i32_0028 == 0)
        gamecore_sub_0141B6C0((uint32_t)p1 + 268, (uint32_t)p1 + 492);
    else
        gamecore_sub_0141B6C0((uint32_t)p1 + 268, (uint32_t)p1 + 492);
    p1->i32_0108 = 1;
}

// gamecore_sub_0141B6C0 (0x141b6c0)
void gamecore_sub_0141B6C0(gptr<S8742> p1, gptr<S8743> p2)
{
    uint32_t p5, p6;
    if ((((uint32_t)p2 | (uint32_t)p1) & 7) == 0)
    {
        uint32_t p3 = p2;
        uint32_t p4 = p1;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p3 + 8);
            const uint64_t w2 = at<uint64_t>(p3 + 16);
            const uint64_t w3 = at<uint64_t>(p3 + 24);
            at<uint64_t>(p4) = at<uint64_t>(p3);
            at<uint64_t>(p4 + 8) = w1;
            at<uint64_t>(p4 + 16) = w2;
            at<uint64_t>(p4 + 24) = w3;
            if (p3 + 32 == (uint32_t)p2 + 192)
            {
                p5 = p3 + 32;
                p6 = p4 + 32;
                break;
            }
            p3 += 32;
            p4 += 32;
        }
    }
    else
    {
        uint32_t p7 = p2;
        uint32_t p8 = p1;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p7 + 8);
            const uint64_t w5 = at<un64>(p7 + 16);
            const uint64_t w6 = at<un64>(p7 + 24);
            at<un64>(p8) = at<un64>(p7);
            at<un64>(p8 + 8) = w4;
            at<un64>(p8 + 16) = w5;
            at<un64>(p8 + 24) = w6;
            if (p7 + 32 == (uint32_t)p2 + 192)
                break;
            p7 += 32;
            p8 += 32;
        }
        p5 = p7 + 32;
        p6 = p8 + 32;
    }
    const uint64_t w7 = at<un64>(p5 + 8);
    const uint64_t w8 = at<un64>(p5 + 16);
    const int32_t n1 = at<int32_t>(p5 + 24);
    at<un64>(p6) = at<un64>(p5);
    at<un64>(p6 + 8) = w7;
    at<un64>(p6 + 16) = w8;
    at<int32_t>(p6 + 24) = n1;
}

// gamecore_sub_0141B7A0 (0x141b7a0)
void gamecore_sub_0141B7A0(gptr<S8744> p1)
{
    float xd;
    reset_double_spring_interp_cntrl((uint32_t)p1 + 352, 1.0f, xd);
    p1->f32_0180 = 1.0f;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 388, 0);
    p1->q_01a0 = g::q_001e0fd0;
    p1->q_01b0 = g::q_001e0fc0;
}

// gamecore_sub_0141B810 (0x141b810)
int32_t gamecore_sub_0141B810(gptr<S8745> p1, int32_t n1, gptr<S8732> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::CAM_is_need_obstacle_avoid_ofst(p4, fr, xd, nd, 0x141b864u);
    const float x3 = n3 != 1 ? 0.0f : fin(x1) * fin(p3->f32_175c) * fin(p4->p_2c44->f32_00ac);
    p1->q_0000 = p2->q_0000;
    set_param_double_spring_interp_common(n1 + 64, 5.0f, -1.0f, 2.5f, -1.0f);
    float x4;
    const int32_t n4 = doit_double_spring_interp_cntrl(n1 + 64, n2, x3, x2, fr, x4);
    p1->f32_0004 = fin(p1->f32_0004) + fin(x4);
    r_f0 = x4;
    return n4;
}

// gamecore_sub_0141B900 (0x141b900)
int32_t gamecore_sub_0141B900(gptr<S8746> p1, gptr<S1105> p2)
{
    if ((uint32_t)p2->p_0000->p_0004 == 2)
        return 0;
    const float x1 = fin(p1->f32_0008);
    bool b1 = x1 < 0.0f;
    if (!b1)
        b1 = 0.0f < x1;
    if (b1)
        return 1;
    const float x2 = fin(p1->f32_0010);
    const bool b2 = x2 < 0.0f;
    if (!b2)
    {
        if (0.0f >= x2)
            return 0;
        return 1;
    }
    if (b2)
        return 1;
    return 0;
}

// gamecore_sub_0141B998 (0x141b998)
int32_t gamecore_sub_0141B998(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2, n3, n4, n5;
    uint32_t nd, p2, p3;
    float xd;
    at<int32_t>(fr + 16) = n1;
    at<int32_t>(fr + 20) = p1->p_0504;
    at<un64>(fr) = at<un64>(fr + 16);
    n2 = fr;
    n3 = at<int32_t>(fr);
    n4 = 0;
    for (;;)
    {
        if (n3 != 0)
        {
            p2 = slot::GetCharacterClass(n3, xd, nd, 0x141b9e4u);
            if (p2 == 0)
                goto L_141ba18;
            p3 = at<int32_t>(p2 + 1400);
            if (p3 == 0)
                goto L_141ba18;
            n5 = at<int32_t>(p3 + 144);
            if (n5 >= 38)
                goto L_141ba18;
            if (n5 >= 35)
                return 1;
        }
L_141ba18:;
        if (n4 + 1 >= 2)
            return 0;
        n3 = at<int32_t>(n2 + 4);
        n2 += 4;
        n4 += 1;
    }
}

// gamecore_sub_0141BB20 (0x141bb20)
void gamecore_sub_0141BB20(gptr<S1105> p1, gptr<S1105> p2, float x1)
{
    const float x2 = fin(x1);
    if (p1->p_0000 == 0 || p2->i32_1834 == 1)
    {
        const float x3 = fin(p1->f32_0008) - x2 * 0.5f;
        p1->f32_0008 = x3;
        if (x3 >= 0.0f)
            return;
        p1->f32_0008 = 0.0f;
        return;
    }
    const float x4 = p1->f32_0008;
    p1->f32_0004 = 1.0f;
    p1->f32_0008 = fin(x4) + x2;
}

// gamecore_sub_0141BB88 (0x141bb88)
void gamecore_sub_0141BB88(gptr<S1105> p1, gptr<S1105> p2, float x1, float x2, float x3)
{
    int32_t n1, n2, n3, n4, n5;
    if (p1->p_000c == 0)
        n1 = 0;
    else
    {
        n2 = gamecore_sub_0141BCF8(p2);
        if (n2 == 1)
        {
            n1 = 0;
            goto L_141bc38;
        }
        n3 = z2c::is_leave_camera_dist_to_look_at(p2);
        if (n3 == 1)
            n1 = 1;
        else
        {
            if ((uint32_t)p1->p_000c != 1)
            {
                n4 = GAMEUTIL_is_nearly_equal_yaw(p2->f32_0110, x1, p1->f32_0014);
                if (n4 == 0)
                {
                    n1 = 0;
                    goto L_141bc34;
                }
                if ((uint32_t)p1->p_000c != 3)
                {
                    n1 = 1;
                    goto L_141bc34;
                }
                n5 = GAMEUTIL_is_nearly_equal_pitch(p2->f32_0114, x2, p1->f32_0018);
                if (n5 == 0)
                {
                    n1 = 0;
                    goto L_141bc38;
                }
            }
            n1 = 1;
        }
    }
L_141bc34:;
L_141bc38:;
    if (n1 != 1)
    {
        p1->p_0010 = 0;
        return;
    }
    p1->f32_0010 = fin(p1->f32_0010) + fin(x3);
}

// gamecore_sub_0141BC78 (0x141bc78)
void gamecore_sub_0141BC78(gptr<S8753> p1, gptr<S8754> p2, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const int32_t n1 = p1->i32_001c;
    p1->i32_0024 = 0;
    int32_t n2;
    if (n1 == 0 || 0.0f >= x4 || !(x4 <= fin(p2->f32_0118)))
        n2 = 0;
    else
    {
        p1->i32_0024 = 1;
        if (p2->i32_1834 != 0)
            n2 = 0;
        else
        {
            p1->f32_0020 = fin(p1->f32_0020) + x3;
            n2 = 1;
        }
    }
    if (n2 != 0)
        return;
    const float x5 = fin(p1->f32_0020) - x3;
    p1->f32_0020 = x5;
    if (x5 >= 0.0f)
        return;
    p1->f32_0020 = 0.0f;
}

// gamecore_sub_0141BD08 (0x141bd08)
float gamecore_sub_0141BD08(int32_t n1, int32_t n2, gptr<S2692> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float xd;
    z2c::GAMEUTIL_add_local_offset_root_position(n1, fr + 16, n2, p1, fr, p1->f32_0000, p1->f32_0004, p1->f32_0008, xd);
    GAMEUTIL_get_local_quaternion(fr + 32, n2, fr);
    const int32_t n3 = p2->p_023c;
    at<q128>(fr) = p2->q_00a0;
    uint32_t nd;
    const uint32_t p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x141bd6cu);
    const int32_t n4 = p1->i32_000c;
    const float x1 = p1->f32_0024;
    const float x2 = p1->f32_0010;
    const float x3 = p1->f32_0014;
    const float x4 = p1->f32_0018;
    const float x5 = p1->f32_001c;
    const float x6 = p1->f32_0020;
    at<float>(fr + 4) = at<float>(at<int32_t>(p3 + 308) + 4);
    float x7;
    slot::GAMEUTIL_is_inside_of_region_ratio(n4, fr, fr + 16, fr + 32, x2, x3, x4, x5, x6, x1, fr, x7, nd, 0x141bda4u);
    if (fin(x7) < 0.0f)
        return 0.0f;
    return x7;
}

// gamecore_sub_0141BF48 (0x141bf48)
void gamecore_sub_0141BF48(gptr<S2874> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    lib::memset(fr, 0, 16);
    float xd;
    doit_double_spring_interp_cntrl3D(p1, fr, n1, x1, fr, xd);
}

// gamecore_sub_0141BFA8 (0x141bfa8)
void gamecore_sub_0141BFA8(int32_t n1, gptr<S8762> p1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const gptr<S10027> p2 = p1->p_0000;
    lib::memset(fr, 0, 16);
    const float x2 = gamecore_sub_0141C0A8(fin(p1->f32_0040) * fin(p1->f32_1000), p1->f32_0ff0, p1->f32_0034);
    const float x3 = p1->f32_0044;
    const float x4 = p1->f32_1004;
    const float x5 = p1->f32_0ff4;
    const float x6 = p1->f32_0038;
    at<float>(fr) = x2;
    const float x7 = gamecore_sub_0141C0A8(fin(x3) * fin(x4), x5, x6);
    const float x8 = p1->f32_0048;
    const float x9 = p1->f32_00d8;
    const float x10 = p1->f32_0ff8;
    const float x11 = p1->f32_003c;
    at<float>(fr + 4) = x7;
    const float x12 = gamecore_sub_0141C0A8(fin(x8) * fin(x9), x10, x11);
    at<float>(fr + 8) = x12;
    set_param_double_spring_interp_common(n1 + 64, p2->f32_011c, p2->f32_0124, p2->f32_0120, -1.0f);
    float xd;
    doit_double_spring_interp_cntrl3D(n1 + 64, fr, n2, x1, fr, xd);
}

// gamecore_sub_0141C0F0 (0x141c0f0)
float gamecore_sub_0141C0F0(gptr<S8642> p1, gptr<S1105> p2, float x1)
{
    if (p2->i32_0564 != 0)
        x1 = -x1;
    return GAMEUTIL_doit_interp_ratio_cntrl(p1, x1);
}

// gamecore_sub_0141C110 (0x141c110)
float gamecore_sub_0141C110(int32_t n1, gptr<S1105> p1, float x1)
{
    if ((uint32_t)p1->p_1360 != 1)
        x1 = -x1;
    return GAMEUTIL_doit_interp_ratio_cntrl(n1 + 32, x1);
}

// gamecore_sub_0141C138 (0x141c138)
float gamecore_sub_0141C138(int32_t n1, gptr<S1105> p1, float x1)
{
    if (p1->i32_03b0 >= 0)
        x1 = -x1;
    return GAMEUTIL_doit_interp_ratio_cntrl(n1 + 64, x1);
}

// gamecore_sub_0141C160 (0x141c160)
float gamecore_sub_0141C160(gptr<S1105> p1)
{
    const float x1 = p1->f32_01a0;
    const float x2 = p1->p_0000->f32_0150;
    return GAMEUTIL_get_dist_ratio(x1, 0.0f, x2);
}

// gamecore_sub_0141C188 (0x141c188)
void gamecore_sub_0141C188(gptr<S2867> p1, gptr<S2924> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x3 = GAMEUTIL_get_hope_value_interp_value_cntrl(p2);
    uint32_t nd;
    float xd;
    if (fin(x3) != fin(x1))
    {
        GAMEUTIL_reset_interp_ratio_cntrl(p1);
        slot::GAMEUTIL_set_param_interp_ratio_cntrl(p1, 0.0f, 1.0f, fr, xd, nd, 0x141c1e0u);
    }
    GAMEUTIL_doit_interp_ratio_cntrl(p1, x2);
    slot::GAMEUTIL_doit_interp_value_cntrl(p2, p1, x1, fr + 48, xd, nd, 0x0u);
}

// gamecore_sub_0141C218 (0x141c218)
void gamecore_sub_0141C218(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S2827> p1, gptr<S8643> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (p2->i32_1360 == 1)
    {
        float xd;
        z2c::gamecore_sub_01419248(n4, n1 + 512, n2, n3, n1, n4, fr, xd);
        const float x2 = p1->p_0000->f32_0064;
        set_param_double_spring_interp_common(n1 + 448, x2, -1.0f, fin(x2) * 0.5f, -1.0f);
        doit_double_spring_interp_cntrl3D(n1 + 448, n1 + 512, 0, x1, sp, xd);
        return;
    }
    reset_double_spring_interp_cntrl3D(n1 + 448, g::a_001e0f90);
}

// gamecore_sub_0141C4A0 (0x141c4a0)
float gamecore_sub_0141C4A0(gptr<S2916> p1, gptr<S2917> p2, float x1)
{
    const float x2 = fin(x1);
    if (x2 == 0.0f)
        return 0.0f;
    float x3;
    if (0.0f >= x2)
        x3 = GAMEUTIL_get_interp_value_interp_value_cntrl(p2);
    else
        x3 = GAMEUTIL_get_interp_value_interp_value_cntrl(p1);
    return GAMEUTIL_mul_ratio(1, x1, x3);
}

// gamecore_sub_0141C9B8 (0x141c9b8)
float gamecore_sub_0141C9B8(int32_t n1, gptr<S8772> p1, int32_t n2)
{
    if (n1 != 1)
        return p1->f32_004c;
    return get_view_angle_lws_anime_mode_base(n2);
}

// gamecore_sub_0141C9E8 (0x141c9e8)
float gamecore_sub_0141C9E8(int32_t n1, gptr<S1105> p1, uint32_t p2)
{
    const int32_t n2 = z2c::is_view_angle_zoom_game_camera(p1);
    if (n2 != 1)
        return 1.0f;
    const float x1 = n1 != n2 ? p1->f32_13c0 : at<float>(p2 + 180);
    return x1;
}

// gamecore_sub_01420818 (0x1420818)
void gamecore_sub_01420818(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x1 = p1->f32_0228;
    const float x2 = g::f32_01467260;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 4) = 0;
    const float x3 = GAMEUTIL_get_dist_ratio(fin(x1) + fin(x2), 0.0f, 0.29999998f);
    const float x4 = 1.0f - fin(x3);
    const float x5 = p1->f32_0230;
    float x6;
    z2c::GAMEUTIL_increase_yaw(fr, p1->f32_00d0, x4 * fin(p1->f32_022c) * fin(g::f32_01467260), x6);
    const float x7 = p1->f32_00d4;
    p1->f32_00d0 = x6;
    float x8;
    z2c::GAMEUTIL_increase_pitch(fr + 4, 0, x7, x4 * fin(x5) * fin(g::f32_01467260), 1.4835298f, -1.4835298f, x8);
    const int32_t n1 = at<int32_t>(fr);
    p1->f32_00d4 = x8;
    if (n1 != 0 || at<int32_t>(fr + 4) != 0)
    {
        uint32_t nd;
        float xd;
        slot::GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 192, at<float>((uint32_t)p1 + 160 + 48), x8, fr, xd, nd, 0x14208fcu);
        z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, at<float>((uint32_t)p1 + 160 + 56));
        return;
    }
}

// gamecore_sub_01421588 (0x1421588)
void gamecore_sub_01421588(gptr<S1105> p1, gptr<S2775> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    gptr<S10025> p3;
    float x1, x2, x3, x4, xd, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x25, x26, x27, x28, x29, x30, x31, x32, x33, x34, x35, x36, x37, x38, x39, x40, x41, x42, x43, x44, x45, x46, x47;
    int32_t n2, n3, n4, n5, n7, n8, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21;
    uint32_t nd, n6, n9, p4, p5;
    p3 = p2->p_0000;
    x1 = p1->f32_0f30;
    x2 = p1->f32_0f34;
    x3 = p1->f32_00d0;
    x4 = p1->f32_00d4;
    n2 = z2c::CAM_is_visible_now_target_visibility((uint32_t)p1 + 1312);
    if (n2 != 0)
    {
        n3 = slot::is_safety_camera_default_angle((uint32_t)p1 + 1840, fr, xd, nd, 0x1421604u);
        if (n3 != 1)
        {
            slot::get_game_camera(n1, xd, nd, 0x1421618u);
            n4 = is_must_reach_normal_default_angle(p1, fr);
            if (n4 != 0 && (uint32_t)p1->p_0000->p_0004 != 2)
            {
                n5 = fr + 32;
                n6 = 0;
                goto L_1421644;
            }
        }
    }
    n5 = fr + 32;
    n6 = 1;
L_1421644:;
    gamecore_sub_01426BE0(fr + 16, n5, 4, x3);
    if (n6 != 1)
        n7 = 0;
    else
    {
        n8 = p3->i32_0020;
        if (n8 != 0)
        {
            if (n8 != n6)
            {
                n7 = 0;
                goto L_14216bc;
            }
            n9 = z2c::CAM_motion_kind_act_auto_yaw_rot_target((uint32_t)p1 + 572);
            n7 = (int32_t)((n9 ^ n6) == 0);
        }
        else
        {
            n10 = p3->i32_0024;
            if (n10 != n6)
            {
                if (n10 != 2)
                {
                    n7 = 0;
                    goto L_14216bc;
                }
                n11 = z2c::CAM_motion_kind_is_accept_auto_rot_motion_target((uint32_t)p1 + 572);
                if (n11 != n6)
                {
                    n7 = 0;
                    goto L_14216bc;
                }
            }
            n7 = 1;
        }
    }
L_14216bc:;
    if (n7 != 1)
        x5 = p3->f32_0028;
    else
    {
        p4 = slot::get_game_camera(n1, xd, nd, 0x14216ccu);
        x5 = p3->f32_0028;
        if (at<int32_t>(p4 + 80) != 0)
        {
            if (0.0f >= fin(x5))
                goto L_14216fc;
            z2c::CAM_interp_reset_aim_rot_common((uint32_t)p2 + 4);
            x5 = p3->f32_0028;
            goto L_14216fc;
        }
    }
L_14216fc:;
    x6 = p3->f32_002c;
    at<int32_t>(fr + 52) = (uint32_t)p1 + 5808;
    slot::CAM_set_interp_param_extend_aim_rot_common((uint32_t)p2 + 4, x5, x6, 0.29999998f, fr, xd, nd, 0x142171cu);
    x7 = p3->f32_0030;
    x8 = p3->f32_0034;
    x9 = p3->f32_0038;
    x10 = p3->f32_003c;
    x11 = p3->f32_0040;
    x12 = p3->f32_0044;
    at<float>(fr) = g::f32_01467260;
    slot::CAM_doit_aim_angle_rot((uint32_t)p2 + 4, n7, x3, x1, fin(x7) * 0.017453292f, fin(x8) * 0.017453292f, x9, x10, x11, x12, fr, x13, nd, 0x142176cu);
    x14 = g::f32_01467260;
    n12 = at<int32_t>(fr + 52);
    at<float>(fr + 32) = x13;
    slot::CAM_get_update_yaw_by_view_cut_avoid_cntrl(n12, p2, x3, x1, x14, fr, x15, nd, 0x142178cu);
    x16 = at<float>(fr + 32);
    at<float>(fr + 36) = x15;
    x17 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x16);
    x18 = at<float>(fr + 36);
    at<float>(fr + 16) = x17;
    x19 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x18);
    at<float>(fr + 20) = x19;
    n13 = gamecore_sub_01426C58((uint32_t)p1 + 160 + 48, 4, fr + 16, fr + 32, x3);
    at<int32_t>(fr + 48) = n13;
    gamecore_sub_01426BE0(fr + 16, fr + 32, 4, x4);
    if (n6 != 1)
        n14 = 0;
    else
    {
        n15 = p3->i32_0048;
        if (n15 != n6)
        {
            if (n15 != 2)
            {
                n14 = 0;
                goto L_1421824;
            }
            n16 = z2c::CAM_motion_kind_is_accept_auto_rot_motion_target((uint32_t)p1 + 572);
            if (n16 != n6)
            {
                n14 = 0;
                goto L_1421824;
            }
        }
        n14 = 1;
    }
L_1421824:;
    if (n14 != 1)
        x20 = p3->f32_004c;
    else
    {
        p5 = slot::get_game_camera(n1, xd, nd, 0x1421834u);
        x20 = p3->f32_004c;
        if (at<int32_t>(p5 + 80) != 0)
        {
            if (0.0f >= fin(x20))
                goto L_1421864;
            z2c::CAM_interp_reset_aim_rot_common((uint32_t)p2 + 72);
            x20 = p3->f32_004c;
            goto L_1421864;
        }
    }
L_1421864:;
    slot::CAM_set_interp_param_extend_aim_rot_common((uint32_t)p2 + 72, x20, p3->f32_0050, 0.29999998f, fr, xd, nd, 0x1421890u);
    x21 = p3->f32_0054;
    x22 = p3->f32_0058;
    x23 = p3->f32_005c;
    x24 = p3->f32_0060;
    x25 = p3->f32_0064;
    x26 = p3->f32_0068;
    at<float>(fr) = g::f32_01467260;
    slot::CAM_doit_aim_angle_rot((uint32_t)p2 + 72, n14, x4, x2, fin(x21) * 0.017453292f, fin(x22) * 0.017453292f, x23, x24, x25, x26, fr, x27, nd, 0x14218d4u);
    n17 = at<int32_t>(fr + 52);
    x28 = g::f32_01467260;
    at<float>(fr + 32) = x27;
    slot::CAM_get_update_pitch_by_view_cut_avoid_cntrl(n17, p1, p2, x4, x2, x28, fr, x29, nd, 0x14218f4u);
    at<float>(fr + 36) = x29;
    n18 = z2c::CAM_act_avoid_rot_obstacle_avoid_cntrl(p1, p2);
    p2->p_00d0 = n18;
    slot::CAM_set_interp_param_aim_rot_common((uint32_t)p2 + 140, 0.0f, 0.79999995f, fr, xd, nd, 0x1421920u);
    n19 = p2->p_00d0;
    x30 = p3->f32_00b4;
    x31 = p3->f32_00b8;
    x32 = p3->f32_00c8;
    x33 = p3->f32_00bc;
    x34 = p3->f32_00c0;
    x35 = p3->f32_00c4;
    at<float>(fr) = g::f32_01467260;
    slot::CAM_doit_aim_angle_rot((uint32_t)p2 + 140, n19, x4, x2, fin(x30) * 0.017453292f, fin(x31) * 0.017453292f, x33, x34, x35, x32, fr, x36, nd, 0x142195cu);
    x37 = g::f32_01467260;
    at<float>(fr + 40) = x36;
    slot::act_pitch_rot_camera_target_approach((uint32_t)p1 + 1696, x4, x2, x37, fr, x38, nd, 0x1421974u);
    x39 = at<float>(fr + 32);
    at<float>(fr + 44) = x38;
    x40 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x39);
    x41 = at<float>(fr + 36);
    at<float>(fr + 16) = x40;
    x42 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x41);
    x43 = at<float>(fr + 40);
    at<float>(fr + 20) = x42;
    x44 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x43);
    x45 = at<float>(fr + 44);
    at<float>(fr + 24) = x44;
    x46 = GAMEUTIL_get_difference_pitch_and_pitch(x4, x45);
    at<float>(fr + 28) = x46;
    n20 = gamecore_sub_01426C58((uint32_t)p1 + 160 + 52, 4, fr + 16, fr + 32, x4);
    if (at<int32_t>(fr + 48) == 1)
        x47 = at<float>((uint32_t)p1 + 160 + 52);
    else
    {
        if (n20 != 1)
            return;
        x47 = at<float>((uint32_t)p1 + 160 + 52);
    }
    slot::GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p1 + 192, at<float>((uint32_t)p1 + 160 + 48), x47, fr, xd, nd, 0x1421a04u);
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 160, (uint32_t)p1 + 192, (uint32_t)p1 + 176, at<float>((uint32_t)p1 + 160 + 56));
    n21 = at<int32_t>(fr + 48);
    p1->i32_0f3c = n20;
    p1->i32_0f38 = n21;
}

// gamecore_sub_014225A8 (0x14225a8)
void gamecore_sub_014225A8(gptr<S8834> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S10030> p3;
    float x1, x2, xd, x3, x4;
    uint32_t nd;
    int32_t n1, n2, n3;
    p3 = p1->p_0000;
    x1 = fin(p3->f32_004c) * 0.017453292f;
    x2 = fin(p3->f32_0084) * 0.017453292f;
    if (x1 < 0.0f)
        x1 = 0.0f;
    if (x2 < 0.0f)
        x2 = 0.0f;
    n1 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x1422620u);
    n2 = slot::GAMEUTIL_get_player_look_around_direction(fr, n1, fr, xd, nd, 0x142262cu);
    if (n2 == 1)
    {
        n3 = slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x142264cu);
        if (n3 == n2)
        {
            z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 16), fin(p2->f32_000c) * x1, x3);
            p1->f32_00e0 = x3;
            goto L_1422678;
        }
    }
    p1->f32_00e0 = p1->f32_00d0;
L_1422678:;
    z2c::GAMEUTIL_increase_pitch(0, 0, 0.0f, fin(p2->f32_0010) * x2, fin(p3->f32_007c) * 0.017453292f, fin(p3->f32_0080) * 0.017453292f, x4);
    p1->f32_00e4 = x4;
    set_param_double_spring_interp_common((uint32_t)p1 + 160, p3->f32_0010, fin(p3->f32_0018) * 0.017453292f, p3->f32_0014, -1.0f);
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 160, (uint32_t)p1 + 224, 0, g::f32_01467260, fr, xd);
}

// gamecore_sub_01422D38 (0x1422d38)
void gamecore_sub_01422D38(gptr<S8842> p1, gptr<S6672> p2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const gptr<S10033> p3 = p2->p_0000;
    const float x1 = p1->f32_00d0;
    const float x2 = p3->f32_0010;
    const float x3 = p3->f32_0014;
    const float x4 = p1->f32_00d4;
    set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x2, x2, x3, x3);
    const float x5 = p3->f32_0018;
    const float x6 = p3->f32_001c;
    const float x7 = p3->f32_0020;
    const float x8 = p3->f32_0024;
    const float x9 = p3->f32_0028;
    const float x10 = p3->f32_002c;
    const float x11 = p3->f32_0030;
    at<float>(fr) = p3->f32_0034;
    set_offset_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 0.0f, x5, x6, x7, x8, x9, x10, x11, fr);
    const float x12 = p3->f32_004c;
    const float x13 = p3->f32_0050;
    const float x14 = p3->f32_0038;
    const float x15 = p3->f32_003c;
    const float x16 = p3->f32_0040;
    const float x17 = p3->f32_0044;
    const float x18 = p3->f32_0048;
    at<float>(fr) = p3->f32_0054;
    set_offset_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 0.0f, x14, x15, x16, x17, x18, x12, x13, fr);
    z2c::set_base_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 1, p3->f32_0058, p3->f32_005c, p3->f32_0060, p3->f32_0064, 0.0f, 1.0f);
    z2c::set_base_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, 1, p3->f32_0068, p3->f32_006c, p3->f32_0070, p3->f32_0074, p3->f32_0078, p3->f32_007c);
    set_max_min_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, p3->f32_0080, p3->f32_0084, fr);
    begin_nico_yaw_pitch_cntrl((uint32_t)p2 + 4, x1, x4);
    float xd;
    z2c::CAM_init_camera_warp_cntrl((uint32_t)p1 + 6208, 2, 0, 0, xd);
}

// gamecore_sub_01423410 (0x1423410)
void gamecore_sub_01423410(gptr<S8844> p1)
{
    p1->q_0000 = g::q_001e0fd0;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0f90;
    p1->q_0040 = g::q_001e0fd0;
    p1->q_0050 = g::q_001e0f90;
    p1->q_0060 = g::q_001e0f90;
    q128 q1 = g::q_001e0f90;
    p1->i32_008c = 4;
    p1->q_0070 = q1;
    p1->f32_00bc = 0.099999994f;
    p1->f32_00c0 = 0.39999998f;
    p1->f32_00a8 = 0.0f;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    p1->i32_0090 = 0;
    p1->i32_0094 = 0;
    p1->i32_0098 = 0;
    p1->i32_009c = 0;
    p1->i32_00a0 = 0;
    p1->f32_00a4 = 0.0f;
    p1->f32_0104 = -1.0f;
    p1->f32_00b0 = 0.0f;
    p1->f32_00ac = 0.0f;
    p1->f32_00b4 = 1.0f;
    p1->f32_00d4 = 1.0f;
    p1->f32_00e8 = 0.0f;
    p1->f32_00e4 = 0.0f;
    p1->f32_00e0 = 0.0f;
    p1->f32_00ec = 0.0f;
    p1->f32_00f0 = 0.0f;
    p1->f32_00f4 = 0.0f;
    p1->f32_0100 = 0.0f;
    p1->i32_00b8 = 0;
    p1->i32_00c4 = 0;
    p1->i32_00c8 = 0;
    p1->i32_00cc = 0;
    p1->i32_00d0 = 0;
    p1->i32_00d8 = 0;
    p1->i32_00dc = 0;
    p1->i32_00f8 = 0;
    p1->i32_00fc = 0;
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 272, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 320, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    float xd;
    z2c::constructor_camera_lws_anime_data((uint32_t)p1 + 368, xd);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 512, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    z2c::CAM_set_all_camera_base_data((uint32_t)p1 + 560, g::a_001e0fd0, g::a_001e0fd0, 0.0f, 0.0f, 1.0f);
    p1->i32_0260 = 0;
}

// is_lws_fixed_point_mode (0x1425728)
int32_t is_lws_fixed_point_mode(int32_t n1)
{
    const int32_t n2 = z2c::get_fixed_point_type_camera_lws_animation();
    return gamecore_sub_01425700(n1, n2);
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::getLogLineColorB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae88u); e.si(2, nb::getLogLineColorB()); }
void getLogLineColorB_0x140ae88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorB(m, c, r); }
void a6ad::getLogLineColorA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae98u); e.si(2, nb::getLogLineColorA()); }
void getLogLineColorA_0x140ae98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorA(m, c, r); }
void lift_d1::initPauseMenuMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140af68u); nb::initPauseMenuMap(); }
void initPauseMenuMap_0x140af68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initPauseMenuMap(m, c, r); }
void lift_d1::setLoadMapOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140afb0u); nb::setLoadMapOffset(e.i(4), e.i(5), e.f(12), e.f(13)); }
void setLoadMapOffset_0x140afb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLoadMapOffset(m, c, r); }
void lift_d1::isInLoadWait(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b0c0u); e.si(2, nb::isInLoadWait()); }
void isInLoadWait_0x140b0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isInLoadWait(m, c, r); }
void lift_d1::LoadWaitCancel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b0d0u); nb::LoadWaitCancel(e.i(4)); }
void LoadWaitCancel_0x140b0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoadWaitCancel(m, c, r); }
void a6ad::SCRYamori2BeginStand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c820u); e.si(2, nb::SCRYamori2BeginStand(e.i(4))); }
void SCRYamori2BeginStand_0x140c820(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRYamori2BeginStand(m, c, r); }
void a6ad::SCRYamoriBReadyToBreeze(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c840u); e.si(2, nb::SCRYamoriBReadyToBreeze(e.i(4))); }
void SCRYamoriBReadyToBreeze_0x140c840(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRYamoriBReadyToBreeze(m, c, r); }
void a6ad::SCRYamoriBReadyToBreeze2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c860u); e.si(2, nb::SCRYamoriBReadyToBreeze2(e.i(4))); }
void SCRYamoriBReadyToBreeze2_0x140c860(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRYamoriBReadyToBreeze2(m, c, r); }
void a7ad::SCRFuncYamoriBDamageCheckInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c880u); float r1; e.si(2, nb::SCRFuncYamoriBDamageCheckInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBDamageCheckInit_0x140c880(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBDamageCheckInit(m, c, r); }
void SCRFuncYamoriBDamageCheckMain_0x140c8c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c8c8u); e.si(2, nb::SCRFuncYamoriBDamageCheckMain(e.i(4), e.f(12), e.i(29))); }
void a7ad::SCRConditionYamoriBDamageCheckFrontR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ca40u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckFrontR(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckFrontR_0x140ca40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckFrontR(m, c, r); }
void a7ad::SCRConditionYamoriBDamageCheckBackR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ca78u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckBackR(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckBackR_0x140ca78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckBackR(m, c, r); }
void a7ad::SCRConditionYamoriBDamageCheckFrontL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cab0u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckFrontL(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckFrontL_0x140cab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckFrontL(m, c, r); }
void a7ad::SCRConditionYamoriBDamageCheckBackL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cae8u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckBackL(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckBackL_0x140cae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckBackL(m, c, r); }
void a7ad::SCRFuncYamoriBSetCalcPosOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cd28u); e.si(2, nb::SCRFuncYamoriBSetCalcPosOffset(e.i(4), e.f(12), e.i(29))); }
void SCRFuncYamoriBSetCalcPosOffset_0x140cd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetCalcPosOffset(m, c, r); }
void a7ad::SCRFuncYamoriBSetBreathVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d0b0u); e.si(2, nb::SCRFuncYamoriBSetBreathVolume(e.i(4), e.i(10), e.i(29))); }
void SCRFuncYamoriBSetBreathVolume_0x140d0b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetBreathVolume(m, c, r); }
void a7ad::SCRFuncYamoriBGounrdAttackMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d0d8u); e.si(2, nb::SCRFuncYamoriBGounrdAttackMain(e.i(4), e.i(29))); }
void SCRFuncYamoriBGounrdAttackMain_0x140d0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBGounrdAttackMain(m, c, r); }
void a7ad::SCRFuncYamoriBSetRandomRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d150u); e.si(2, nb::SCRFuncYamoriBSetRandomRadius(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRFuncYamoriBSetRandomRadius_0x140d150(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetRandomRadius(m, c, r); }
void a7ad::SCRFuncYamoriBSetRandomRadius2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d198u); e.si(2, nb::SCRFuncYamoriBSetRandomRadius2(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRFuncYamoriBSetRandomRadius2_0x140d198(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetRandomRadius2(m, c, r); }
void a7ad::SCRFuncYamoriBUnsetRandom(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d1e0u); e.si(2, nb::SCRFuncYamoriBUnsetRandom(e.i(4), e.i(29))); }
void SCRFuncYamoriBUnsetRandom_0x140d1e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBUnsetRandom(m, c, r); }
void a7ad::SCRFuncYamoriBSetAttackPosAndGazePosInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d208u); e.si(2, nb::SCRFuncYamoriBSetAttackPosAndGazePosInit(e.i(4), e.i(29))); }
void SCRFuncYamoriBSetAttackPosAndGazePosInit_0x140d208(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetAttackPosAndGazePosInit(m, c, r); }
void a7ad::SCRFuncYamoriBSetBellyDamageParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d4b8u); e.si(2, nb::SCRFuncYamoriBSetBellyDamageParam(e.i(4), e.f(12), e.i(29))); }
void SCRFuncYamoriBSetBellyDamageParam_0x140d4b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetBellyDamageParam(m, c, r); }
void a7ad::SCRFuncYamoriBSetBellyDamageInitWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d4e0u); float r1; e.si(2, nb::SCRFuncYamoriBSetBellyDamageInitWork(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBSetBellyDamageInitWork_0x140d4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetBellyDamageInitWork(m, c, r); }
void a7ad::SCRConditionYamoriBLessBellyDamageProgress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d510u); float r1; e.si(2, nb::SCRConditionYamoriBLessBellyDamageProgress(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBLessBellyDamageProgress_0x140d510(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBLessBellyDamageProgress(m, c, r); }
void a7ad::SCRConditionYamoriBBellyDamageCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d548u); e.si(2, nb::SCRConditionYamoriBBellyDamageCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionYamoriBBellyDamageCheck_0x140d548(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBBellyDamageCheck(m, c, r); }
void lift_d1::gamecore_sub_0140DB90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140db90u); e.sf(0, nb::gamecore_sub_0140DB90(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0140DB90_0x140db90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140DB90(m, c, r); }
void lift_d1::demoManBootRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e2f0u); nb::demoManBootRequest(e.i(4), e.i(29)); }
void demoManBootRequest_0x140e2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManBootRequest(m, c, r); }
void lift_d1::demoManBootChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e328u); e.si(2, nb::demoManBootChk(e.i(4), e.i(29))); }
void demoManBootChk_0x140e328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManBootChk(m, c, r); }
void lift_d1::demoManStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e350u); nb::demoManStart(e.i(4), e.i(5), e.i(29)); }
void demoManStart_0x140e350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManStart(m, c, r); }
void lift_d1::demoManChkStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e398u); e.si(2, nb::demoManChkStart(e.i(4), e.i(29))); }
void demoManChkStart_0x140e398(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManChkStart(m, c, r); }
void a7ad::demoManChkLoadFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e468u); e.si(2, nb::demoManChkLoadFinish(e.i(4), e.i(29))); }
void demoManChkLoadFinish_0x140e468(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::demoManChkLoadFinish(m, c, r); }
void a7ad::IsForwardTime__DemoMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e4e8u); e.si(2, nb::IsForwardTime__DemoMan(e.i(4), e.f(12), e.i(29))); }
void IsForwardTime__DemoMan_0x140e4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsForwardTime__DemoMan(m, c, r); }
void a7ad::ForwardTime__DemoMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e540u); nb::ForwardTime__DemoMan(e.i(4), e.f(12), e.i(29)); }
void ForwardTime__DemoMan_0x140e540(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::ForwardTime__DemoMan(m, c, r); }
void lift_d1::gamecore_sub_0140FA58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fa58u); e.si(2, nb::gamecore_sub_0140FA58(e.i(4), e.i(5))); }
void gamecore_sub_0140FA58_0x140fa58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FA58(m, c, r); }
void lift_d1::gamecore_sub_0140FAD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fad8u); float r1; e.si(2, nb::gamecore_sub_0140FAD8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140FAD8_0x140fad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FAD8(m, c, r); }
void lift_d1::gamecore_sub_0140FE00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe00u); e.sf(0, nb::gamecore_sub_0140FE00(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE00_0x140fe00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE00(m, c, r); }
void lift_d1::gamecore_sub_0140FE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe20u); e.sf(0, nb::gamecore_sub_0140FE20(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_0140FE20_0x140fe20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE20(m, c, r); }
void lift_d1::gamecore_sub_0140FE50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe50u); e.sf(0, nb::gamecore_sub_0140FE50(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE50_0x140fe50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE50(m, c, r); }
void lift_d1::gamecore_sub_0140FE70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe70u); e.si(2, nb::gamecore_sub_0140FE70(e.f(12))); }
void gamecore_sub_0140FE70_0x140fe70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE70(m, c, r); }
void lift_d1::is_must_reach_normal_default_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a38u); e.si(2, nb::is_must_reach_normal_default_angle(e.i(4), e.i(29))); }
void is_must_reach_normal_default_angle_0x1410a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_must_reach_normal_default_angle(m, c, r); }
void lift_d1::gamecore_sub_01410A90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a90u); nb::gamecore_sub_01410A90(e.i(4)); }
void gamecore_sub_01410A90_0x1410a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410A90(m, c, r); }
void lift_d1::gamecore_sub_01410AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ab8u); e.sf(0, nb::gamecore_sub_01410AB8(e.i(4))); }
void gamecore_sub_01410AB8_0x1410ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410AB8(m, c, r); }
void lift_d1::gamecore_sub_01410C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410c78u); nb::gamecore_sub_01410C78(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_01410C78_0x1410c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410C78(m, c, r); }
void lift_d1::gamecore_sub_01410EE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ee8u); nb::gamecore_sub_01410EE8(e.i(4), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_01410EE8_0x1410ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410EE8(m, c, r); }
void lift_d1::gamecore_sub_01411708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411708u); nb::gamecore_sub_01411708(e.i(4), e.i(5)); }
void gamecore_sub_01411708_0x1411708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411708(m, c, r); }
void lift_d1::gamecore_sub_01411AD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411ad0u); nb::gamecore_sub_01411AD0(e.i(4)); }
void gamecore_sub_01411AD0_0x1411ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AD0(m, c, r); }
void lift_d1::gamecore_sub_01411AF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411af8u); nb::gamecore_sub_01411AF8(e.i(4)); }
void gamecore_sub_01411AF8_0x1411af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AF8(m, c, r); }
void lift_d1::gamecore_sub_01412AA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412aa0u); e.sf(0, nb::gamecore_sub_01412AA0(e.i(4))); }
void gamecore_sub_01412AA0_0x1412aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412AA0(m, c, r); }
void lift_d1::gamecore_sub_01412B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412b18u); e.sf(0, nb::gamecore_sub_01412B18(e.i(4))); }
void gamecore_sub_01412B18_0x1412b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412B18(m, c, r); }
void lift_d1::gamecore_sub_01412B90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412b90u); nb::gamecore_sub_01412B90(e.i(4), e.i(5)); }
void gamecore_sub_01412B90_0x1412b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412B90(m, c, r); }
void lift_d1::gamecore_sub_01412BF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412bf0u); e.sf(0, nb::gamecore_sub_01412BF0(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_01412BF0_0x1412bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412BF0(m, c, r); }
void lift_d1::gamecore_sub_01412CB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412cb0u); nb::gamecore_sub_01412CB0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_01412CB0_0x1412cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412CB0(m, c, r); }
void lift_d1::gamecore_sub_01413708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413708u); nb::gamecore_sub_01413708(e.i(4)); }
void gamecore_sub_01413708_0x1413708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01413708(m, c, r); }
void lift_d1::gamecore_sub_01413720(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413720u); nb::gamecore_sub_01413720(e.i(4)); }
void gamecore_sub_01413720_0x1413720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01413720(m, c, r); }
void lift_d1::gamecore_sub_014140B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14140b8u); nb::gamecore_sub_014140B8(e.i(4), e.i(5)); }
void gamecore_sub_014140B8_0x14140b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014140B8(m, c, r); }
void lift_d1::gamecore_sub_014143D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14143d8u); e.sf(0, nb::gamecore_sub_014143D8(e.i(4), e.i(29))); }
void gamecore_sub_014143D8_0x14143d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014143D8(m, c, r); }
void lift_d1::gamecore_sub_014144D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14144d0u); e.sf(0, nb::gamecore_sub_014144D0(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_014144D0_0x14144d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014144D0(m, c, r); }
void lift_d1::gamecore_sub_014144F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14144f0u); e.sf(0, nb::gamecore_sub_014144F0(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_014144F0_0x14144f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014144F0(m, c, r); }
void lift_d1::gamecore_sub_01414B90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414b90u); e.sf(0, nb::gamecore_sub_01414B90(e.i(4), e.i(5))); }
void gamecore_sub_01414B90_0x1414b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414B90(m, c, r); }
void lift_d1::gamecore_sub_01414E78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414e78u); e.si(2, nb::gamecore_sub_01414E78(e.i(4))); }
void gamecore_sub_01414E78_0x1414e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414E78(m, c, r); }
void lift_d1::gamecore_sub_01414EB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414eb0u); e.si(2, nb::gamecore_sub_01414EB0(e.i(4), e.i(5))); }
void gamecore_sub_01414EB0_0x1414eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414EB0(m, c, r); }
void lift_d1::gamecore_sub_01415158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415158u); nb::gamecore_sub_01415158(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01415158_0x1415158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415158(m, c, r); }
void lift_d1::gamecore_sub_01415AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ab8u); e.si(2, nb::gamecore_sub_01415AB8(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_01415AB8_0x1415ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415AB8(m, c, r); }
void lift_d1::gamecore_sub_01415BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415bb8u); e.si(2, nb::gamecore_sub_01415BB8(e.i(4), e.i(5), e.i(6), e.f(13))); }
void gamecore_sub_01415BB8_0x1415bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415BB8(m, c, r); }
void lift_d1::gamecore_sub_01415CA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ca0u); float r1; e.si(2, nb::gamecore_sub_01415CA0(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void gamecore_sub_01415CA0_0x1415ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415CA0(m, c, r); }
void lift_d1::gamecore_sub_01416AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416ac8u); e.si(2, nb::gamecore_sub_01416AC8(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_01416AC8_0x1416ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416AC8(m, c, r); }
void lift_d1::gamecore_sub_01416C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416c58u); nb::gamecore_sub_01416C58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01416C58_0x1416c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01416C58(m, c, r); }
void lift_d1::gamecore_sub_01418EC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1418ec0u); nb::gamecore_sub_01418EC0(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01418EC0_0x1418ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01418EC0(m, c, r); }
void lift_d1::setAspect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14195d8u); e.si(2, nb::setAspect(e.i(29))); }
void setAspect_0x14195d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAspect(m, c, r); }
void lift_d1::gamecore_sub_0141B428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b428u); e.sf(0, nb::gamecore_sub_0141B428(e.f(12), e.f(13))); }
void gamecore_sub_0141B428_0x141b428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B428(m, c, r); }
void lift_d1::gamecore_sub_0141B450(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b450u); e.si(2, nb::gamecore_sub_0141B450(e.i(4))); }
void gamecore_sub_0141B450_0x141b450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B450(m, c, r); }
void lift_d1::gamecore_sub_0141B480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b480u); nb::gamecore_sub_0141B480(e.i(4)); }
void gamecore_sub_0141B480_0x141b480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B480(m, c, r); }
void lift_d1::gamecore_sub_0141B488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b488u); nb::gamecore_sub_0141B488(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_0141B488_0x141b488(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B488(m, c, r); }
void lift_d1::gamecore_sub_0141B520(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b520u); e.sf(0, nb::gamecore_sub_0141B520(e.i(4), e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_0141B520_0x141b520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B520(m, c, r); }
void lift_d1::gamecore_sub_0141B5B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b5b8u); nb::gamecore_sub_0141B5B8(e.i(4), e.i(5), e.f(12), e.f(13)); }
void gamecore_sub_0141B5B8_0x141b5b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B5B8(m, c, r); }
void lift_d1::gamecore_sub_0141B650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b650u); nb::gamecore_sub_0141B650(e.i(4)); }
void gamecore_sub_0141B650_0x141b650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B650(m, c, r); }
void lift_d1::gamecore_sub_0141B6C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b6c0u); nb::gamecore_sub_0141B6C0(e.i(4), e.i(7)); }
void gamecore_sub_0141B6C0_0x141b6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B6C0(m, c, r); }
void lift_d1::gamecore_sub_0141B7A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b7a0u); nb::gamecore_sub_0141B7A0(e.i(4)); }
void gamecore_sub_0141B7A0_0x141b7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B7A0(m, c, r); }
void lift_d1::gamecore_sub_0141B810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b810u); float r1; e.si(2, nb::gamecore_sub_0141B810(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0141B810_0x141b810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B810(m, c, r); }
void lift_d1::gamecore_sub_0141B900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b900u); e.si(2, nb::gamecore_sub_0141B900(e.i(4), e.i(5))); }
void gamecore_sub_0141B900_0x141b900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B900(m, c, r); }
void lift_d1::gamecore_sub_0141B978(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b978u); e.si(2, nb::gamecore_sub_0141B978(e.i(4))); }
void gamecore_sub_0141B978_0x141b978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B978(m, c, r); }
void lift_d1::gamecore_sub_0141B988(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b988u); e.si(2, nb::gamecore_sub_0141B988(e.i(4))); }
void gamecore_sub_0141B988_0x141b988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B988(m, c, r); }
void lift_d1::gamecore_sub_0141B998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141b998u); e.si(2, nb::gamecore_sub_0141B998(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0141B998_0x141b998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141B998(m, c, r); }
void lift_d1::gamecore_sub_0141BA40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ba40u); e.si(2, nb::gamecore_sub_0141BA40(e.i(4), e.f(12))); }
void gamecore_sub_0141BA40_0x141ba40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BA40(m, c, r); }
void lift_d1::gamecore_sub_0141BB20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bb20u); nb::gamecore_sub_0141BB20(e.i(4), e.i(5), e.f(12)); }
void gamecore_sub_0141BB20_0x141bb20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BB20(m, c, r); }
void lift_d1::gamecore_sub_0141BB88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bb88u); nb::gamecore_sub_0141BB88(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14)); }
void gamecore_sub_0141BB88_0x141bb88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BB88(m, c, r); }
void lift_d1::gamecore_sub_0141BC78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bc78u); nb::gamecore_sub_0141BC78(e.i(4), e.i(5), e.f(12), e.f(13)); }
void gamecore_sub_0141BC78_0x141bc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BC78(m, c, r); }
void lift_d1::gamecore_sub_0141BCF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bcf8u); e.si(2, nb::gamecore_sub_0141BCF8(e.i(5))); }
void gamecore_sub_0141BCF8_0x141bcf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BCF8(m, c, r); }
void lift_d1::gamecore_sub_0141BD08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bd08u); e.sf(0, nb::gamecore_sub_0141BD08(e.i(2), e.i(4), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_0141BD08_0x141bd08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BD08(m, c, r); }
void lift_d1::gamecore_sub_0141BF48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bf48u); nb::gamecore_sub_0141BF48(e.i(4), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_0141BF48_0x141bf48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BF48(m, c, r); }
void lift_d1::gamecore_sub_0141BFA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141bfa8u); nb::gamecore_sub_0141BFA8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_0141BFA8_0x141bfa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141BFA8(m, c, r); }
void lift_d1::gamecore_sub_0141C0A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c0a8u); e.sf(0, nb::gamecore_sub_0141C0A8(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_0141C0A8_0x141c0a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C0A8(m, c, r); }
void lift_d1::gamecore_sub_0141C0F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c0f0u); e.sf(0, nb::gamecore_sub_0141C0F0(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C0F0_0x141c0f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C0F0(m, c, r); }
void lift_d1::gamecore_sub_0141C110(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c110u); e.sf(0, nb::gamecore_sub_0141C110(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C110_0x141c110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C110(m, c, r); }
void lift_d1::gamecore_sub_0141C138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c138u); e.sf(0, nb::gamecore_sub_0141C138(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C138_0x141c138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C138(m, c, r); }
void lift_d1::gamecore_sub_0141C160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c160u); e.sf(0, nb::gamecore_sub_0141C160(e.i(4))); }
void gamecore_sub_0141C160_0x141c160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C160(m, c, r); }
void lift_d1::gamecore_sub_0141C188(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c188u); nb::gamecore_sub_0141C188(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_0141C188_0x141c188(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C188(m, c, r); }
void lift_d1::gamecore_sub_0141C218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c218u); nb::gamecore_sub_0141C218(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void gamecore_sub_0141C218_0x141c218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C218(m, c, r); }
void lift_d1::gamecore_sub_0141C4A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c4a0u); e.sf(0, nb::gamecore_sub_0141C4A0(e.i(4), e.i(5), e.f(12))); }
void gamecore_sub_0141C4A0_0x141c4a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C4A0(m, c, r); }
void lift_d1::gamecore_sub_0141C9B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c9b8u); e.sf(0, nb::gamecore_sub_0141C9B8(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0141C9B8_0x141c9b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C9B8(m, c, r); }
void lift_d1::gamecore_sub_0141C9E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141c9e8u); e.sf(0, nb::gamecore_sub_0141C9E8(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0141C9E8_0x141c9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0141C9E8(m, c, r); }
void lift_d1::get_player_collision_group_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce48u); e.si(2, nb::get_player_collision_group_cameraman(e.i(4))); }
void get_player_collision_group_cameraman_0x141ce48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_player_collision_group_cameraman(m, c, r); }
void a6ad::get_lws_animation_collision_group_cameraman(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x141ce50u); e.si(2, nb::get_lws_animation_collision_group_cameraman(e.i(4))); }
void get_lws_animation_collision_group_cameraman_0x141ce50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_lws_animation_collision_group_cameraman(m, c, r); }
void lift_d1::gamecore_sub_01420818(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1420818u); nb::gamecore_sub_01420818(e.i(4), e.i(29)); }
void gamecore_sub_01420818_0x1420818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01420818(m, c, r); }
void lift_d1::gamecore_sub_01421588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1421588u); nb::gamecore_sub_01421588(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01421588_0x1421588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01421588(m, c, r); }
void lift_d1::gamecore_sub_014225A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14225a8u); nb::gamecore_sub_014225A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_014225A8_0x14225a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014225A8(m, c, r); }
void lift_d1::gamecore_sub_01422D38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1422d38u); nb::gamecore_sub_01422D38(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01422D38_0x1422d38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01422D38(m, c, r); }
void lift_d1::gamecore_sub_01423410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1423410u); nb::gamecore_sub_01423410(e.i(4)); }
void gamecore_sub_01423410_0x1423410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01423410(m, c, r); }
void lift_d1::get_cur_using_lws_anime_mode_base_class(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1424f38u); e.si(2, nb::get_cur_using_lws_anime_mode_base_class(e.i(4))); }
void get_cur_using_lws_anime_mode_base_class_0x1424f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_cur_using_lws_anime_mode_base_class(m, c, r); }
void lift_d1::is_view_angle_exist_lws_anime_mode_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425548u); e.si(2, nb::is_view_angle_exist_lws_anime_mode_base(e.i(4))); }
void is_view_angle_exist_lws_anime_mode_base_0x1425548(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_view_angle_exist_lws_anime_mode_base(m, c, r); }
void lift_d1::get_view_angle_lws_anime_mode_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425568u); e.sf(0, nb::get_view_angle_lws_anime_mode_base(e.i(4))); }
void get_view_angle_lws_anime_mode_base_0x1425568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_view_angle_lws_anime_mode_base(m, c, r); }
void lift_d1::getBossInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256a0u); e.si(2, nb::getBossInterestKey()); }
void getBossInterestKey_0x14256a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossInterestKey(m, c, r); }
void lift_d1::getInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256b0u); e.si(2, nb::getInterestKey()); }
void getInterestKey_0x14256b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getInterestKey(m, c, r); }
void lift_d1::getZoomKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256c0u); e.si(2, nb::getZoomKey()); }
void getZoomKey_0x14256c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getZoomKey(m, c, r); }
void lift_d1::setBossInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256d0u); nb::setBossInterestKey(e.i(4)); }
void setBossInterestKey_0x14256d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBossInterestKey(m, c, r); }
void lift_d1::setInterestKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256e0u); nb::setInterestKey(e.i(4)); }
void setInterestKey_0x14256e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setInterestKey(m, c, r); }
void lift_d1::setZoomKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14256f0u); nb::setZoomKey(e.i(4)); }
void setZoomKey_0x14256f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setZoomKey(m, c, r); }
void lift_d1::gamecore_sub_01425700(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425700u); e.si(2, nb::gamecore_sub_01425700(e.i(4), e.i(5))); }
void gamecore_sub_01425700_0x1425700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01425700(m, c, r); }
void a7ad::is_lws_fixed_point_mode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1425728u); e.si(2, nb::is_lws_fixed_point_mode(e.i(4))); }
void is_lws_fixed_point_mode_0x1425728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::is_lws_fixed_point_mode(m, c, r); }
#endif
