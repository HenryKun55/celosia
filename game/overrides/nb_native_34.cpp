// nb_native_34.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// player_resetSlipEffect (0x13cd650)
int32_t player_resetSlipEffect(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->p_0000;
    if (n7 == 0)
        return n7;
    float xd{};
    uint32_t nd{};
    const int32_t n8 = slot::isysRequestDeleteObj(n7, p1, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13cd674u);
    p1->p_0000 = 0;
    return n8;
}

// SCRGetPlayerTiredParam (0x13cd688)
int32_t SCRGetPlayerTiredParam(int32_t n1, float &r_f0)
{
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x1{}, x2{}, x4{}, x5{}, x6{};
    int32_t n2{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13cd698u);
    if (p1 == 0)
        n2 = p1;
    else
    {
        n2 = at<int32_t>(p1 + 292);
        if (n2 != 0)
        {
            p2 = at<int32_t>(p1 + 412);
            x1 = at<float>(p2 + 136);
            x2 = fin(x1);
            if (x2 >= 0.0f)
            {
                if (1e+01f >= x2)
                {
                    x1 = at<float>(p2 + 136);
                    goto L_13cd710;
                }
            }
            else if (x2 >= -1e+01f)
                goto L_13cd710;
            r_f0 = 0.099999994f;
            return p2;
L_13cd710:;
            x4 = fin(x1);
            if (x4 >= 0.0f)
            {
                if (3.0f >= x4)
                {
                    x5 = at<float>(p2 + 136);
                    goto L_13cd768;
                }
            }
            else if (x4 >= -3.0f)
            {
                x5 = at<float>(p2 + 136);
                goto L_13cd768;
            }
            r_f0 = 0.03f;
            return p2;
L_13cd768:;
            x6 = fin(x5);
            if (x6 >= 0.0f)
            {
                if (1.0f >= x6)
                {
                    n2 = p2;
                    goto L_13cd7c0;
                }
            }
            else if (x6 >= -1.0f)
            {
                n2 = p2;
                goto L_13cd7c0;
            }
            r_f0 = 0.01f;
            return p2;
        }
    }
L_13cd7c0:;
    r_f0 = 0.0f;
    return n2;
}

// gamecore_sub_013CE218 (0x13ce218)
void gamecore_sub_013CE218(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13ce230u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13ce238u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x13ce24cu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13ce25cu);
        slot::SCRExecBossPostProcess(xd, nd, 0x13ce264u);
        slot::scrRunM(1, fr, xd, nd, 0x13ce26cu);
    }
}

// SCRPoseidonShoot (0x13ce278)
int32_t SCRPoseidonShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013cd7d0);
}

// nico_poseidonToothFTexAnimStrat (0x13ce298)
int32_t nico_poseidonToothFTexAnimStrat(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce2a8u);
    return bootTexAlphaAnim(n1, g::a_01466a08, 1.0f, 0.049999997f, sp);
}

// nico_poseidonToothFTexAnimEnd (0x13ce2d8)
int32_t nico_poseidonToothFTexAnimEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce2e8u);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothRTexAnimStrat (0x13ce310)
int32_t nico_poseidonToothRTexAnimStrat(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce324u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a20, 1.0f, 0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothRTexAnimEnd (0x13ce378)
int32_t nico_poseidonToothRTexAnimEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce388u);
    return bootTexAlphaAnim(n1, g::a_01466a20, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothLTexAnimStrat (0x13ce3b0)
int32_t nico_poseidonToothLTexAnimStrat(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce3c4u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a38, 1.0f, 0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothLTexAnimEnd (0x13ce418)
int32_t nico_poseidonToothLTexAnimEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce428u);
    return bootTexAlphaAnim(n1, g::a_01466a38, 0.0f, -0.049999997f, sp);
}

// nico_poseidonToothTexAnimInit (0x13ce450)
int32_t nico_poseidonToothTexAnimInit(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ce468u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a20, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466a38, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466a08, 0.0f, -0.049999997f, sp);
}

// gamecore_sub_013CE4D8 (0x13ce4d8)
int32_t gamecore_sub_013CE4D8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13ce4e8u);
    return (int32_t)((at<uint64_t>(n2) & 0xf80000000ull ^ 0x780000000ull) < 1ull);
}

// SCRConditoinPoseidonPlayerRayChack (0x13ce518)
int32_t SCRConditoinPoseidonPlayerRayChack(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13ce538u);
    float x1 = at<float>(p1 + 16548);
    if (n2 == 0)
        trap(0x13ce54cu);
    if (irem(toint(x1), n2) > 0)
    {
        r_f0 = x1;
        return 0;
    }
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ce570u);
    const uint32_t n4 = slot::ClipCollisionDirect(fr, at<int32_t>(p2 + 308), at<int32_t>(at<int32_t>(p1 + 16508) + 308), g::a_01465894, fr, x1, nd, 0x13ce58cu);
    r_f0 = x1;
    return (int32_t)(n4 == 0);
}

// SCRFuncPoseidonResetRevolutionDirection (0x13ce680)
uint32_t SCRFuncPoseidonResetRevolutionDirection(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce690u);
    at<int32_t>(p1 + 16840) = 0;
    return p1;
}

// SCRConditionPoseidonGetRevolutionRayChack (0x13ce6a0)
int32_t SCRConditionPoseidonGetRevolutionRayChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6b0u);
    return at<int32_t>(p1 + 16816);
}

// SCRFuncPoseidonMissAttackInit (0x13ce6c0)
uint32_t SCRFuncPoseidonMissAttackInit(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6d4u);
    at<int32_t>(p1 + 16836) = n2;
    return p1;
}

// SCRFuncPoseidonMissAttackAdd (0x13ce6e8)
uint32_t SCRFuncPoseidonMissAttackAdd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce6f8u);
    at<int32_t>(p1 + 16836) = at<int32_t>(p1 + 16836) - 1;
    return p1;
}

// SCRConditionPoseidonMissAttackCheck (0x13ce710)
int32_t SCRConditionPoseidonMissAttackCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce720u);
    return (int32_t)(at<int32_t>(p1 + 16836) < 1);
}

// SCRFuncPoseidonSetPlayerTerrLog (0x13ce738)
int32_t SCRFuncPoseidonSetPlayerTerrLog(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce780u);
    at<int32_t>(p1 + 16844) = 0;
    return p1;
}

// SCRConditionPoseidonGetPlayerTerrLog (0x13ce790)
int32_t SCRConditionPoseidonGetPlayerTerrLog(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce800u);
    at<int32_t>(p1 + 16848) = at<int32_t>(p1 + 16848) + 1;
    return p1;
}

// SCRFuncPoseidonAngryCountInit (0x13ce818)
uint32_t SCRFuncPoseidonAngryCountInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce828u);
    at<int32_t>(p1 + 16848) = 0;
    return p1;
}

// SCRConditionPoseidonAngryCountChack (0x13ce838)
int32_t SCRConditionPoseidonAngryCountChack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce84cu);
    return (int32_t)(at<int32_t>(p1 + 16848) < n2);
}

// SCRConditionPoseidonDamageCoreTime (0x13ce868)
int32_t SCRConditionPoseidonDamageCoreTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce87cu);
    const float x2 = at<float>(p1 + 16856);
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

// SCRConditionPoseidonDamageFlagSet (0x13ce8a0)
uint32_t SCRConditionPoseidonDamageFlagSet(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce8b0u);
    at<int32_t>(p1 + 16828) = 1;
    return p1;
}

// SCRConditionPoseidonDamageFlagReset (0x13ce8c8)
uint32_t SCRConditionPoseidonDamageFlagReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce8d8u);
    at<int32_t>(p1 + 16856) = 0;
    at<int32_t>(p1 + 16828) = 0;
    return p1;
}

// SCRConditionPoseidonDamageCoreTimeMain (0x13ce8f0)
int32_t SCRConditionPoseidonDamageCoreTimeMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ce900u);
    if (at<int32_t>(p1 + 16828) == 0)
        return 21364736;
    at<float>(p1 + 16856) = fin(at<float>(p1 + 16856)) + fin(g::f32_014657d0);
    return 21364736;
}

// SCRConditionPoseidonLessDistanceToGameobjWolrdXZ (0x13ce930)
int32_t SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S8002> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, p2, fr, xd, nd, 0x13ce998u);
    float x2{};
    const uint32_t p4 = slot::GetLayoutClass(n7, fr, x2, nd, 0x13ce9a0u);
    if (p3 != 0)
    {
        const int32_t n8 = at<int32_t>(p3 + 8);
        if (n8 == 0)
        {
            r_f0 = x2;
            return 0;
        }
        const int32_t n10 = slot::GetCharacterClass(n8, x2, nd, 0x13ce9bcu);
        if (n10 != 0)
        {
            const uint32_t p5 = slot::GetLayoutClass(at<int32_t>(p3 + 8), fr, xd, nd, 0x13ce9d8u);
            const uint32_t p6 = at<int32_t>(p4 + 308);
            const uint32_t p7 = at<int32_t>(p5 + 308);
            const float x3 = fin(at<float>(p7)) - fin(at<float>(p6));
            const float x4 = fin(at<float>(p7 + 8)) - fin(at<float>(p6 + 8));
            x2 = fsqrt(x3 * x3 + x4 * x4);
            if (x2 <= fin(x1))
            {
                r_f0 = x2;
                return 1;
            }
            r_f0 = x2;
            return 0;
        }
    }
    r_f0 = x2;
    return 0;
}

// SCRFuncPoseidonAngryMain (0x13cea30)
int32_t SCRFuncPoseidonAngryMain(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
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

// SCRFuncPoseidonToothMiLTexAnimStrat (0x13cea98)
int32_t SCRFuncPoseidonToothMiLTexAnimStrat(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ceaacu);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 0x10u;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 0x20u) != 32)
            n3 = n2 | 0x10u;
        else
        {
            const uint32_t n5 = n2 ^ 0x20u;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 0x10u;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a50, 1.0f, 0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiLTexAnimEnd (0x13ceb30)
int32_t SCRFuncPoseidonToothMiLTexAnimEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ceb44u);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 0x20u;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 0x10u) != 16)
            n3 = n2 | 0x20u;
        else
        {
            const uint32_t n5 = n2 ^ 0x10u;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 0x20u;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a50, 0.0f, -0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiFTexAnimStrat (0x13cebc0)
int32_t SCRFuncPoseidonToothMiFTexAnimStrat(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cebd4u);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3{}, n4{};
    if ((n2 & 1) == 1)
    {
        n3 = 0;
        n4 = 1;
    }
    else
    {
        if ((n2 & 2) != 2)
            n4 = n2 | 1;
        else
        {
            const uint32_t n5 = n2 ^ 2;
            at<int32_t>(p1 + 16852) = n5;
            n4 = n5 | 1;
        }
        at<int32_t>(p1 + 16852) = n4;
        n3 = 1;
    }
    if (n3 == 0)
        return n4;
    return bootTexAlphaAnim(n1, g::a_01466a68, 1.0f, 0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiFTexAnimEnd (0x13cec58)
int32_t SCRFuncPoseidonToothMiFTexAnimEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cec6cu);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 2;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 1) != 1)
            n3 = n2 | 2;
        else
        {
            const uint32_t n5 = n2 ^ 1;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 2;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a68, 0.0f, -0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiRTexAnimStrat (0x13cece8)
int32_t SCRFuncPoseidonToothMiRTexAnimStrat(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cecfcu);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 4;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 8) != 8)
            n3 = n2 | 4;
        else
        {
            const uint32_t n5 = n2 ^ 8;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 4;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a80, 1.0f, 0.049999997f, fr + 16);
}

// SCRFuncPoseidonToothMiRTexAnimEnd (0x13ced80)
int32_t SCRFuncPoseidonToothMiRTexAnimEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13ced94u);
    const uint32_t n2 = at<int32_t>(p1 + 16852);
    int32_t n3 = n2 & 8;
    int32_t n4{};
    if (n3 != 0)
        n4 = 0;
    else
    {
        if ((n2 & 4) != 4)
            n3 = n2 | 8;
        else
        {
            const uint32_t n5 = n2 ^ 4;
            at<int32_t>(p1 + 16852) = n5;
            n3 = n5 | 8;
        }
        at<int32_t>(p1 + 16852) = n3;
        n4 = 1;
    }
    if (n4 == 0)
        return n3;
    return bootTexAlphaAnim(n1, g::a_01466a80, 0.0f, -0.049999997f, fr + 16);
}

// gamecore_sub_013CEE10 (0x13cee10)
int32_t gamecore_sub_013CEE10(int32_t n1, int32_t n2, gptr<S8003> p1, uint32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{};
    uint32_t nd{};
    float xd{};
    if ((n3 & 1) != 0)
    {
        n5 = p1->i32_0004;
        if (n5 == 0)
        {
            if (n4 == 0)
            {
                tick(8);
                n6 = getProgressiveMode();
                if (at<int32_t>(n6) != 1)
                {
                    tick(8);
                    n7 = getProgressiveMode();
                    at<int32_t>(n7) = 1;
                    tick(8);
                    _optionWorkSet(6, 1);
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                    slot::scrRun(fr, xd, nd, 0x13ceec4u);
                    tick(8);
                    setAspect(fr);
                }
                tick(8);
                SpriteMenuSetDispFlag(n2, 0, 0);
                tick(8);
                SpriteMenuSetDispFlag(n2, 1, 1);
                tick(8);
                SpriteMenuSetLayer(n2, 1);
                p1->i32_0004 = 1;
                x1 = g::f32_014657b8;
                p1->f32_0008 = x1;
                p1->f32_000c = g::f32_014657b8;
                n1 = g::a_01465650;
            }
            else
            {
                if (n4 != 1)
                {
                    n1 = 1;
                    goto L_13cefe4;
                }
                tick(8);
                _optionWorkSet(6, 0);
                tick(8);
                graphFrameBufferReInitializeRequest();
                tick(8);
                n1 = setAspect(fr);
                p1->i32_0000 = 0;
            }
        }
        else
        {
            if (n5 != 1)
            {
                n1 = 1;
                goto L_13cefe4;
            }
            if (n4 == 0)
            {
                tick(8);
                n8 = getProgressiveMode();
                if (at<int32_t>(n8) != 0)
                {
                    tick(8);
                    n9 = getProgressiveMode();
                    at<int32_t>(n9) = 0;
                    tick(8);
                    _optionWorkSet(6, 0);
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                    slot::scrRun(fr, xd, nd, 0x13cef6cu);
                    tick(8);
                    setAspect(fr);
                }
                tick(8);
                SpriteMenuSetDispFlag(n2, 1, 0);
                tick(8);
                SpriteMenuSetDispFlag(n2, 0, 1);
                tick(8);
                SpriteMenuSetLayer(n2, 0);
                tick(8);
                SpriteMenuSetSelectMenuId(n2, 1);
                p1->i32_0004 = 0;
                x1 = fin(g::f32_014657b8) - 3.0f + 1.0f;
                p1->f32_000c = x1;
                n1 = 21364736;
            }
            else
            {
                if (n4 != n5)
                {
                    r_f0 = x1;
                    return 1;
                }
                p1->i32_0000 = 0;
                p1->i32_0004 = 0;
                n1 = 1;
            }
        }
    }
L_13cefe4:;
    r_f0 = x1;
    return n1;
}

// progressive_check_script (0x13ceff8)
int32_t progressive_check_script(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13cf024u);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    const uint64_t w1 = at<un64>(g::a_0146ac10);
    at<un64>(fr) = at<un64>(g::a_0146ac08);
    at<un64>(fr + 8) = w1;
    tick(8);
    ScrSpriteParamSetup(fr + 16, n1, (uint32_t)w1, 0, g::a_0146ac08, 0, 0, 0, fr);
    tick(8);
    _optionWorkSet(6, 0);
    tick(8);
    SpriteMenuSetDispFlag(n2, 0, 1);
    tick(8);
    SpriteMenuSetLayer(n2, 0);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, 1);
    const int32_t n3 = at<int32_t>(fr);
    at<float>(fr + 12) = fin(g::f32_014657b8) - 3.0f;
    if (n3 != 0)
    {
        float x1 = g::f32_014657b8;
        for (;;)
        {
            tick(32);
            const float x2 = fin(x1);
            const uint32_t n4 = 3.0f <= x2 - fin(at<float>(fr + 12)) ? 1 : 0;
            float x3{};
            if (at<int32_t>(fr + 4) != 1)
                x3 = g::f32_014657c0;
            else if (!(15.0f < x2 - fin(at<float>(fr + 8))))
                x3 = g::f32_014657c0;
            else
            {
                tick(8);
                const int32_t n9 = getProgressiveMode();
                if (at<int32_t>(n9) != 0)
                {
                    tick(8);
                    const int32_t n10 = getProgressiveMode();
                    at<int32_t>(n10) = 0;
                    tick(8);
                    _optionWorkSet(6, 0);
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                    slot::scrRun(fr, xd, nd, 0x13cf158u);
                    tick(8);
                    setAspect(fr);
                }
                tick(8);
                SpriteMenuSetDispFlag(n2, 1, 0);
                tick(8);
                SpriteMenuSetDispFlag(n2, 0, 1);
                tick(8);
                SpriteMenuSetLayer(n2, 0);
                tick(8);
                SpriteMenuSetSelectMenuId(n2, 1);
                const float x11 = g::f32_014657b8;
                at<int32_t>(fr + 4) = 0;
                at<float>(fr + 12) = fin(x11) - 3.0f + 1.0f;
                x3 = g::f32_014657c0;
            }
            int32_t n6{}, n7{}, n5{}, n8{};
            float x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
            slot::dyn(at<int32_t>(p1 + 40), n2, n4 | 4, g::a_013cee10, fr, n5, n6, n7, n8, x3, x4, x5, x6, x7, x8, x9, x10, fr, xd, 0x13cf1d0u);
            slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13cf1dcu);
            slot::scrRun(fr, xd, nd, 0x13cf1e4u);
            if (at<int32_t>(fr) == 0)
                break;
            x1 = g::f32_014657b8;
        }
    }
    tick(8);
    const int32_t n11 = ScrSpriteParamEnd(fr + 16, 1, fr);
    return n11;
}

// bootprogressivecheck (0x13cf228)
void bootprogressivecheck(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x13cf22cu, 0x13cf238u>()), 0, 0, n1, 0, 0, n2, n3, sp, xd);
}

// SCRSetDispFlag (0x13cfa90)
int32_t SCRSetDispFlag(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->u8_0008;
    const bool b1 = n7 < 14;
    int32_t n8{};
    if (n7 == 13)
    {
        tick(8);
        n8 = SetScriptAnimationObjAccessSwitch(p1, n1, n2, n3, n4, n5, n6, fr);
        return n8;
    }
    if (!b1)
        return 13;
    const bool b2 = n7 < 9;
    n8 = (int32_t)(b2);
    if (n7 >= 12 || b2)
        return n8;
    uint32_t nd{};
    float xd{};
    return slot::SetLayoutObjAccessSwitch(p1, n1, (int32_t)(b1), n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// SCRSimpleExecCharaGeometry (0x13cfb30)
int32_t SCRSimpleExecCharaGeometry(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    g::i32_01466a94 = n1;
    tick(8);
    float x1{};
    const int32_t n2 = gamecore_sub_013CFF98(fr, x1);
    g::i32_01466a94 = 0;
    r_f0 = x1;
    return n2;
}

// __execScrLwsOri (0x13cfb68)
int32_t __execScrLwsOri(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x13cfb8cu);
    float x1{};
    slot::ViewIntervalClip(n1, n2, g::f32_014657d8, fr, x1, nd, 0x13cfb9cu);
    const int32_t n3 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x13cfba4u);
    float x2{};
    const int32_t n4 = slot::ExecScriptLwsOrientClass(n1, n3, g::a_014659c0, x1, fdiv(1.0f, fin(x1)), sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n4;
}

// gamecore_sub_013CFEF0 (0x13cfef0)
void gamecore_sub_013CFEF0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_011f7140 = fr;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13cff44u);
    const int32_t n2 = slot::get_main_cameraman_camera_obj(18837824, xd, nd, 0x13cff4cu);
    slot::ExecMotionSyncAnimation(n1, n2, g::f32_014657e0, g::f32_014657e4, 18837824, xd, nd, 0x13cff68u);
}

// gamecore_sub_013CFF98 (0x13cff98)
int32_t gamecore_sub_013CFF98(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    g::i32_011f7140 = fr;
    uint32_t nd{};
    float x1{};
    slot::simpleExecCharaGeometry(g::i32_01466a94, 18837824, x1, nd, 0x13cffecu);
    r_f0 = x1;
    return 18837824;
}

// AddDefaultAIGroup (0x13d01c8)
float AddDefaultAIGroup(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::isysAddGroupWithLinkParam(n1, 18837832, 0, 0, n2, n3, n4, n5, sp, x1, nd, 0x0u);
    return x1;
}

// initdefaultaitask (0x13d01f0)
void initdefaultaitask(uint32_t sp)
{
    tick(8);
    isysInitGroup(18837832);
    float xd{};
    gcCreateScriptObj(g::a_013d0418, 0, g::a_001e0c88, 4096, 0, 4, sp, xd);
}

// _initstage (0x13d0238)
int32_t _initstage(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const uint32_t p1 = gcGetStageData(g::i32_01466a9c);
    const uint32_t n1 = at<int32_t>(p1 + 4);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4 - n2));
    int32_t n3{};
    if (p2 == 0)
        n3 = 0;
    else if (p2 == g::i32_001e0ed4)
        n3 = 0;
    else
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    const int32_t n4 = g::i32_01466a98;
    const int32_t n5 = g::i32_01466aa0;
    const int32_t n6 = g::i32_01466aa8;
    const int32_t n7 = g::i32_01466aac;
    return initlayout(n4, n3, n5, n6, n7, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 16);
}

// initstage (0x13d02d8)
int32_t initstage(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    g::i32_01466a9c = n2;
    g::i32_01466a98 = n1;
    g::i32_01466aa0 = n3;
    g::i32_01466aa8 = n5;
    g::i32_01466aac = n6;
    g::i32_01466aa4 = n4;
    g::i32_011f7140 = fr;
    tick(8);
    const uint32_t p1 = gcGetStageData(n2);
    const uint32_t n7 = at<int32_t>(p1 + 4);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4 - n8));
    int32_t n9{};
    if (p2 == 0)
        n9 = 0;
    else if (p2 == g::i32_001e0ed4)
        n9 = 0;
    else
        n9 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    tick(8);
    initlayout(g::i32_01466a98, n9, g::i32_01466aa0, g::i32_01466aa8, g::i32_01466aac, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 18837824);
    return 18837824;
}

// gamecore_sub_013D0418 (0x13d0418)
void gamecore_sub_013D0418(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        tick(8);
        gamecore_sub_013D0440(n1, n2, n3, n4, n5, n6, fr);
        uint32_t nd{};
        float xd{};
        const int32_t n7 = slot::isysGetThisSubThread(xd, nd, 0x13d0430u);
        slot::gamecore_sub_013CF258(n7, fr, xd, nd, 0x13d0438u);
    }
}

// gamecore_sub_013D0440 (0x13d0440)
void gamecore_sub_013D0440(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_011f7140 = fr;
    tick(8);
    gamecore_sub_013D04B8(n1, n2, n3, n4, n5, n6, 18837824);
}

// gamecore_sub_013D04B8 (0x13d04b8)
void gamecore_sub_013D04B8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n7 = slot::isysGroupForFirst(18837832, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13d04dcu);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            slot::execObjectWithNonTaskSwitch(n8, fr, xd, nd, 0x13d04f8u);
            const int32_t n9 = slot::isysGroupForNext(n7, xd, nd, 0x13d0504u);
            if (n9 == 0)
                break;
            n8 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
        return;
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

// rootscripttest (0x13d0b48)
void rootscripttest(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13d0b64u);
    for (;;)
    {
        tick(32);
        tick(8);
        const uint32_t p1 = bossStatGetActiveBoss();
        if (p1 != 0 && g::i32_01466ab0 != 0)
        {
            tick(8);
            const int32_t n1 = bossStatBootChk();
            if (n1 >= 0)
            {
                const uint32_t p2 = slot::gStatGetGObjAdrs(at<int32_t>(p1 + 232), xd, nd, 0x13d0ba4u);
                if (at<int32_t>(p2 + 8) != 0)
                    g::i32_01466ab0 = 0;
            }
        }
        slot::scrRun(fr, xd, nd, 0x13d0bb8u);
    }
}

// st_boss_status (0x13d0be0)
void st_boss_status(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d0bf4u);
    slot::scrInit(xd, nd, 0x13d0c00u);
    tick(8);
    scriptIntrAllDeleteJump(n1, fr);
    tick(8);
    scriptIntrEntryJump(at<int32_t>(linked<0x13d0c08u, 0x13d0c10u>()), n1, g::a_01466ac0, 0, 0, 0, 0, fr);
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13d0c28u);
    }
}

// gamecore_sub_013D15B0 (0x13d15b0)
int32_t gamecore_sub_013D15B0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    float x5{};
    bool b1{};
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
    float x10{};
    bool b2{};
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
    float x15{}, x16{};
    bool b3{};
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
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d26d0u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d26d8u);
    const float x7 = fin(x6);
    float x8{};
    slot::iosGetRandom(x8, nd, 0x13d2704u);
    const float x9 = x3 + (fin(x2) - x3) * fin(x8);
    const int32_t n1 = (int16_t)toint(fdiv((x7 + x7 - 1.0f) * 3.1415925f * 32768.0f, 3.1415925f));
    float x10{};
    slot::iosGetTableSin(n1, x10, nd, 0x13d2748u);
    const int32_t n2 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11{};
    slot::iosGetTableSin(n2, x11, nd, 0x13d2764u);
    p1->f32_0000 = fin(x10) * fin(x11) * x9;
    float x12{};
    slot::iosGetTableSin(n1, x12, nd, 0x13d2778u);
    p1->f32_0004 = fin(x12) * x9;
    float x13{};
    slot::iosGetTableSin(n1, x13, nd, 0x13d2788u);
    float x14{};
    const int32_t n3 = slot::iosGetTableCos(n2, x14, nd, 0x13d2794u);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x13) * fin(x14) * x9;
    r_f0 = x14;
    return n3;
}

// AI_CheckNearArrow (0x13d3aa0)
int32_t AI_CheckNearArrow(int32_t n1, int32_t n2, gptr<S8073> p1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::chkNearStickArrow(n1, n2, p1->f32_0004, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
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
    uint32_t nd{};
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
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d3f80u);
    return x3 + (fin(x2) - x3) * fin(x4);
}

// AI_GetAccelA_at0 (0x13d40a8)
float AI_GetAccelA_at0(float x1, float x2, float x3)
{
    float x4{};
    if (fin(x3) < 0.0333667f)
    {
        x3 = 0.0333667f;
        x4 = fin(x3);
        return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
    }
    x4 = fin(x3);
    return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
}

// AI_GetAccelA3XYZ (0x13d41a0)
void AI_GetAccelA3XYZ(gptr<S7598> p1, int32_t n1, gptr<S8091> p2, gptr<S8092> p3, gptr<S8093> p4, gptr<S8094> p5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (fin(x1) < 0.0333667f)
        x1 = 0.0333667f;
    const float x2 = fin(x1);
    const float x3 = x2 * x2;
    const float x4 = p3->f32_0004;
    const float x5 = p3->f32_0008;
    const float x6 = p3->f32_000c;
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    const uint32_t p6 = fr;
    at<float>(p6) = fin(p3->f32_0000) - fin(p2->f32_0000);
    at<float>(p6 + 4) = fin(x4) - fin(x7);
    at<float>(p6 + 8) = fin(x5) - fin(x8);
    at<float>(p6 + 12) = fin(x6) - fin(x9);
    const float x10 = fdiv(6.0f, x3);
    const uint32_t p7 = fr;
    const float x11 = at<float>(p7 + 4);
    const float x12 = at<float>(p7 + 8);
    const float x13 = at<float>(p7 + 12);
    p1->f32_0000 = fin(at<float>(p7)) * x10;
    p1->f32_0004 = fin(x11) * x10;
    p1->f32_0008 = fin(x12) * x10;
    p1->f32_000c = fin(x13) * x10;
    const float x14 = p5->f32_0004;
    const float x15 = p5->f32_0008;
    const float x16 = p5->f32_000c;
    const uint32_t p8 = fr;
    at<float>(p8) = fin(p5->f32_0000) * 2.0f;
    at<float>(p8 + 4) = fin(x14) * 2.0f;
    at<float>(p8 + 8) = fin(x15) * 2.0f;
    at<float>(p8 + 12) = fin(x16) * 2.0f;
    const float x17 = p1->f32_0004;
    const float x18 = p1->f32_0008;
    const float x19 = p1->f32_000c;
    const uint32_t p9 = fr;
    const float x20 = at<float>(p9 + 4);
    const float x21 = at<float>(p9 + 8);
    const float x22 = at<float>(p9 + 12);
    p1->f32_0000 = fin(p1->f32_0000) - fin(at<float>(p9));
    p1->f32_0004 = fin(x17) - fin(x20);
    p1->f32_0008 = fin(x18) - fin(x21);
    p1->f32_000c = fin(x19) - fin(x22);
    const float x23 = fdiv(6.0f, x2);
    const float x24 = at<float>(n1 + 4);
    const float x25 = at<float>(n1 + 8);
    const float x26 = at<float>(n1 + 12);
    const uint32_t p10 = fr;
    at<float>(p10) = fin(at<float>(n1)) * x23;
    at<float>(p10 + 4) = fin(x24) * x23;
    at<float>(p10 + 8) = fin(x25) * x23;
    at<float>(p10 + 12) = fin(x26) * x23;
    const float x27 = p1->f32_0004;
    const float x28 = p1->f32_0008;
    const float x29 = p1->f32_000c;
    const uint32_t p11 = fr;
    const float x30 = at<float>(p11 + 4);
    const float x31 = at<float>(p11 + 8);
    const float x32 = at<float>(p11 + 12);
    p1->f32_0000 = fin(p1->f32_0000) - fin(at<float>(p11));
    p1->f32_0004 = fin(x27) - fin(x30);
    p1->f32_0008 = fin(x28) - fin(x31);
    p1->f32_000c = fin(x29) - fin(x32);
    const float x33 = p1->f32_0004;
    const float x34 = p1->f32_0008;
    const float x35 = p1->f32_000c;
    const float x36 = p4->f32_0004;
    const float x37 = p4->f32_0008;
    const float x38 = p4->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) - fin(p4->f32_0000);
    p1->f32_0004 = fin(x33) - fin(x36);
    p1->f32_0008 = fin(x34) - fin(x37);
    p1->f32_000c = fin(x35) - fin(x38);
    const float x39 = fdiv(-2.0f, x3);
    const float x40 = p1->f32_0004;
    const float x41 = p1->f32_0008;
    const float x42 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) * x39;
    p1->f32_0004 = fin(x40) * x39;
    p1->f32_0008 = fin(x41) * x39;
    p1->f32_000c = fin(x42) * x39;
}

// AI_GetAccelB3 (0x13d4298)
float AI_GetAccelB3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7{};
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
    float x7{};
    if (fin(x6) >= 0.0333667f)
    {
        x7 = fin(x6);
        return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
    }
    x6 = 0.0333667f;
    x7 = fin(x6);
    return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
}

// AI_GetAccelC3XYZ (0x13d4458)
void AI_GetAccelC3XYZ(gptr<S8099> p1, int32_t n1, int32_t n2, gptr<S8100> p2, gptr<S8101> p3, gptr<S8102> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (fin(x1) < 0.0333667f)
        x1 = 0.0333667f;
    const float x2 = fin(x1);
    const float x3 = p3->f32_0004;
    const float x4 = p3->f32_0008;
    const float x5 = p3->f32_000c;
    const float x6 = p2->f32_0004;
    const float x7 = p2->f32_0008;
    const float x8 = p2->f32_000c;
    const uint32_t p5 = fr;
    at<float>(p5) = fin(p3->f32_0000) - fin(p2->f32_0000);
    at<float>(p5 + 4) = fin(x3) - fin(x6);
    at<float>(p5 + 8) = fin(x4) - fin(x7);
    at<float>(p5 + 12) = fin(x5) - fin(x8);
    const float x9 = fdiv(12.0f, x2);
    const uint32_t p6 = fr;
    const float x10 = at<float>(p6 + 4);
    const float x11 = at<float>(p6 + 8);
    const float x12 = at<float>(p6 + 12);
    p1->f32_0000 = fin(at<float>(p6)) * x9;
    p1->f32_0004 = fin(x10) * x9;
    p1->f32_0008 = fin(x11) * x9;
    p1->f32_000c = fin(x12) * x9;
    const float x13 = at<float>(n2 + 4);
    const float x14 = at<float>(n2 + 8);
    const float x15 = at<float>(n2 + 12);
    const float x16 = at<float>(n1 + 4);
    const float x17 = at<float>(n1 + 8);
    const float x18 = at<float>(n1 + 12);
    const uint32_t p7 = fr;
    at<float>(p7) = fin(at<float>(n2)) + fin(at<float>(n1));
    at<float>(p7 + 4) = fin(x13) + fin(x16);
    at<float>(p7 + 8) = fin(x14) + fin(x17);
    at<float>(p7 + 12) = fin(x15) + fin(x18);
    const uint32_t p8 = fr;
    const float x19 = at<float>(p8 + 4);
    const float x20 = at<float>(p8 + 8);
    const float x21 = at<float>(p8 + 12);
    const uint32_t p9 = fr;
    at<float>(p9) = fin(at<float>(p8)) * 6.0f;
    at<float>(p9 + 4) = fin(x19) * 6.0f;
    at<float>(p9 + 8) = fin(x20) * 6.0f;
    at<float>(p9 + 12) = fin(x21) * 6.0f;
    const float x22 = p1->f32_0004;
    const float x23 = p1->f32_0008;
    const float x24 = p1->f32_000c;
    const uint32_t p10 = fr;
    const float x25 = at<float>(p10 + 4);
    const float x26 = at<float>(p10 + 8);
    const float x27 = at<float>(p10 + 12);
    p1->f32_0000 = fin(p1->f32_0000) - fin(at<float>(p10));
    p1->f32_0004 = fin(x22) - fin(x25);
    p1->f32_0008 = fin(x23) - fin(x26);
    p1->f32_000c = fin(x24) - fin(x27);
    const float x28 = p4->f32_0004;
    const float x29 = p4->f32_0008;
    const float x30 = p4->f32_000c;
    const uint32_t p11 = fr;
    at<float>(p11) = fin(p4->f32_0000) * x2;
    at<float>(p11 + 4) = fin(x28) * x2;
    at<float>(p11 + 8) = fin(x29) * x2;
    at<float>(p11 + 12) = fin(x30) * x2;
    const float x31 = p1->f32_0004;
    const float x32 = p1->f32_0008;
    const float x33 = p1->f32_000c;
    const uint32_t p12 = fr;
    const float x34 = at<float>(p12 + 4);
    const float x35 = at<float>(p12 + 8);
    const float x36 = at<float>(p12 + 12);
    p1->f32_0000 = fin(p1->f32_0000) + fin(at<float>(p12));
    p1->f32_0004 = fin(x31) + fin(x34);
    p1->f32_0008 = fin(x32) + fin(x35);
    p1->f32_000c = fin(x33) + fin(x36);
    const float x37 = fdiv(1.0f, x2);
    const float x38 = p1->f32_0004;
    const float x39 = p1->f32_0008;
    const float x40 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) * x37;
    p1->f32_0004 = fin(x38) * x37;
    p1->f32_0008 = fin(x39) * x37;
    p1->f32_000c = fin(x40) * x37;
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

// AI_GetPosition3XYZ (0x13d4740)
void AI_GetPosition3XYZ(gptr<S8109> p1, gptr<S7598> p2, gptr<S8110> p3, gptr<S8111> p4, gptr<S8112> p5, gptr<S8113> p6, float x1)
{
    const float x2 = fin(x1);
    const float x3 = x2 * x2;
    const float x4 = x3 * x2;
    const float x5 = fdiv(x4 * x2, 12.0f);
    const float x6 = p2->f32_0004;
    const float x7 = p2->f32_0008;
    const float x8 = p2->f32_000c;
    p1->f32_0000 = fin(p2->f32_0000) * x5;
    p1->f32_0004 = fin(x6) * x5;
    p1->f32_0008 = fin(x7) * x5;
    p1->f32_000c = fin(x8) * x5;
    const float x9 = fdiv(x4, 6.0f);
    const float x10 = p3->f32_0004;
    const float x11 = p3->f32_0008;
    const float x12 = p3->f32_000c;
    const float x13 = p1->f32_0004;
    const float x14 = p1->f32_0008;
    const float x15 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p3->f32_0000) * x9;
    p1->f32_0004 = fin(x13) + fin(x10) * x9;
    p1->f32_0008 = fin(x14) + fin(x11) * x9;
    p1->f32_000c = fin(x15) + fin(x12) * x9;
    const float x16 = x3 * 0.5f;
    const float x17 = p4->f32_0004;
    const float x18 = p4->f32_0008;
    const float x19 = p4->f32_000c;
    const float x20 = p1->f32_0004;
    const float x21 = p1->f32_0008;
    const float x22 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p4->f32_0000) * x16;
    p1->f32_0004 = fin(x20) + fin(x17) * x16;
    p1->f32_0008 = fin(x21) + fin(x18) * x16;
    p1->f32_000c = fin(x22) + fin(x19) * x16;
    const float x23 = p6->f32_0004;
    const float x24 = p6->f32_0008;
    const float x25 = p6->f32_000c;
    const float x26 = p1->f32_0004;
    const float x27 = p1->f32_0008;
    const float x28 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p6->f32_0000) * x2;
    p1->f32_0004 = fin(x26) + fin(x23) * x2;
    p1->f32_0008 = fin(x27) + fin(x24) * x2;
    p1->f32_000c = fin(x28) + fin(x25) * x2;
    const float x29 = p1->f32_0004;
    const float x30 = p1->f32_0008;
    const float x31 = p1->f32_000c;
    const float x32 = p5->f32_0004;
    const float x33 = p5->f32_0008;
    const float x34 = p5->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p5->f32_0000);
    p1->f32_0004 = fin(x29) + fin(x32);
    p1->f32_0008 = fin(x30) + fin(x33);
    p1->f32_000c = fin(x31) + fin(x34);
}

// AI_GetTimeOfCurrMotion (0x13d4958)
float AI_GetTimeOfCurrMotion(gptr<S8114> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9978> p2 = p1->p_01c0;
    if (p2 == 0)
        return 0.0f;
    const float x3 = at<float>(p1->i32_1140 + 68);
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetMotionResourceFrames((uint32_t)p2 + 80, fr, xd, nd, 0x13d4994u);
    return fdiv((float)n1 * fin(p1->f32_01ec), (float)asint(p2->f32_005c) * fin(x3) * fin(x1));
}

// AI_GetCurMotionKind (0x13d49e8)
int32_t AI_GetCurMotionKind(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d49f8u);
    return at<int32_t>(p1 + 448);
}

// AI_GetCurControlMode (0x13d4a08)
int32_t AI_GetCurControlMode(int32_t n1)
{
    uint32_t nd{};
    float xd{};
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

// AI_GetHitPosPerpendicular (0x13d4ab8)
uint64_t AI_GetHitPosPerpendicular(gptr<S8125> p1, gptr<S8126> p2, gptr<S8127> p3, gptr<S8128> p4, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p3->f32_0004;
    const float x5 = p3->f32_0008;
    at<float>(fr) = fin(p2->f32_0000) - fin(p3->f32_0000);
    at<float>(fr + 4) = fin(x1) - fin(x4);
    at<float>(fr + 8) = fin(x2) - fin(x5);
    at<float>(fr + 12) = x3;
    const float x6 = p4->f32_0004;
    const float x7 = p4->f32_0008;
    const float x8 = p4->f32_000c;
    const float x9 = p3->f32_0004;
    const float x10 = p3->f32_0008;
    at<float>(fr + 16) = fin(p4->f32_0000) - fin(p3->f32_0000);
    at<float>(fr + 20) = fin(x6) - fin(x9);
    at<float>(fr + 24) = fin(x7) - fin(x10);
    at<float>(fr + 28) = x8;
    const float x11 = fin(at<float>(fr + 16));
    const float x12 = fin(at<float>(fr + 20));
    const float x13 = fin(at<float>(fr + 24));
    const float x14 = x12 * x12;
    const float x15 = fin(asfloat((uint32_t)(asint(x11 * x11 + x14 + x13 * x13) | 0)));
    uint64_t w1{};
    float x16{};
    if (x15 == 0.0f)
    {
        q128 q1 = g::q_001e0f90;
        at<q128>(fr + 32) = q1;
        w1 = q1.lo;
        x16 = 0.0f;
    }
    else
    {
        const float x17 = 0.0f + 1.0f;
        const float x18 = fin(at<float>(fr + 4)) * fin(at<float>(fr + 20));
        x16 = fdiv(fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr)) * fin(at<float>(fr + 16)) + x17 * x18 + x17 * (fin(at<float>(fr + 8)) * fin(at<float>(fr + 24)))) | 0))), x15);
        const float x19 = at<float>(fr + 20);
        const float x20 = at<float>(fr + 24);
        const float x21 = at<float>(fr + 28);
        at<float>(fr + 32) = fin(at<float>(fr + 16)) * x16;
        at<float>(fr + 36) = fin(x19) * x16;
        at<float>(fr + 40) = fin(x20) * x16;
        at<float>(fr + 44) = fin(x21) * x16;
        w1 = sx64(asint(x16));
    }
    const float x22 = p3->f32_0004;
    const float x23 = p3->f32_0008;
    const float x24 = p3->f32_000c;
    const uint32_t p5 = fr + 32;
    const float x25 = at<float>(p5 + 4);
    const float x26 = at<float>(p5 + 8);
    p1->f32_0000 = fin(p3->f32_0000) + fin(at<float>(p5));
    p1->f32_0004 = fin(x22) + fin(x25);
    p1->f32_0008 = fin(x23) + fin(x26);
    p1->f32_000c = x24;
    if (n1 == 0)
    {
        r_f0 = x16;
        return w1;
    }
    const uint32_t p6 = fr;
    const float x27 = fin(at<float>(p6));
    const float x28 = fin(at<float>(p6 + 4));
    const float x29 = fin(at<float>(p6 + 8));
    const float x30 = at<float>(p6 + 12);
    const float x31 = frsqrt(1.0f, 1.0f * (x27 * x27) + 1.0f * (x28 * x28) + 1.0f * (x29 * x29));
    const uint32_t p7 = fr;
    at<float>(p7) = x27 * x31;
    at<float>(p7 + 4) = x28 * x31;
    at<float>(p7 + 8) = x29 * x31;
    at<float>(p7 + 12) = x30;
    const uint32_t p8 = fr + 16;
    const float x32 = fin(at<float>(p8));
    const float x33 = fin(at<float>(p8 + 4));
    const float x34 = fin(at<float>(p8 + 8));
    const float x35 = at<float>(p8 + 12);
    const float x36 = frsqrt(1.0f, 1.0f * (x32 * x32) + 1.0f * (x33 * x33) + 1.0f * (x34 * x34));
    const uint32_t p9 = fr + 16;
    at<float>(p9) = x32 * x36;
    at<float>(p9 + 4) = x33 * x36;
    at<float>(p9 + 8) = x34 * x36;
    at<float>(p9 + 12) = x35;
    const uint32_t p10 = fr;
    const uint32_t p11 = fr + 16;
    const float x37 = 0.0f + 1.0f;
    const float x38 = fin(at<float>(p10 + 4)) * fin(at<float>(p11 + 4));
    uint64_t w2{};
    if (fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(p10)) * fin(at<float>(p11)) + x37 * x38 + x37 * (fin(at<float>(p10 + 8)) * fin(at<float>(p11 + 8)))) | 0))) >= 0.0f)
    {
        const float x39 = fin(p1->f32_0000) - fin(p3->f32_0000);
        const float x40 = fin(p1->f32_0004) - fin(p3->f32_0004);
        const float x41 = fin(p1->f32_0008) - fin(p3->f32_0008);
        const float x42 = x40 * x40;
        w1 = (uint64_t)(uint32_t)asint(x39 * x39 + x42 + x41 * x41) | sx64(asint(x42)) << 32;
        x16 = asfloat((uint32_t)w1);
        if (x15 >= fin(x16))
        {
            r_f0 = x16;
            return w1;
        }
        q128 q2 = p4->q_0000;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    else
    {
        q128 q3 = p3->q_0000;
        w1 = q3.lo;
        w2 = q3.hi;
        x16 = 0.0f;
    }
    p1->q_0000 = q128{w1, w2};
    r_f0 = x16;
    return w1;
}

// AI_GetLengthSquarePerpendicular (0x13d4c48)
uint64_t AI_GetLengthSquarePerpendicular(gptr<S8129> p1, int32_t n1, gptr<S8130> p2, float &r_f0)
{
    const float x1 = fin(p2->f32_0000) - fin(p1->f32_0000);
    const float x2 = fin(p2->f32_0004) - fin(p1->f32_0004);
    const float x3 = fin(p2->f32_0008) - fin(p1->f32_0008);
    const float x4 = fin(at<float>(n1)) - fin(p1->f32_0000);
    const float x5 = fin(at<float>(n1 + 4)) - fin(p1->f32_0004);
    const float x6 = fin(at<float>(n1 + 8)) - fin(p1->f32_0008);
    const float x7 = 0.0f + 1.0f;
    const float x8 = x2 * x5;
    const float x9 = fin(asfloat((uint32_t)(asint(0.0f + x1 * x4 + x7 * x8 + x7 * (x3 * x6)) | 0)));
    const float x10 = x2 * x2;
    const float x11 = x5 * x5;
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x4 * x4 + x11 + x6 * x6) | sx64(asint(x11)) << 32;
    r_f0 = fin(asfloat((uint32_t)(asint(x1 * x1 + x10 + x3 * x3) | 0))) - fdiv(x9 * x9, fin(asfloat((uint32_t)w1)));
    return w1;
}

// AI_GetTrgDir (0x13d4d30)
void AI_GetTrgDir(gptr<S8138> p1, gptr<S8139> p2, float x1)
{
    if (fin(p2->f32_0044) == 0.0f)
    {
        q128 q1 = p2->q_0020;
        p1->q_0000 = q1;
        return;
    }
    p1->f32_0000 = fin(p2->f32_0020) * fin(p2->f32_0040);
    const float x2 = fin(p2->f32_0048);
    p1->f32_0004 = -(x2 + fdiv(fin(x1) * x2, fin(p2->f32_0044)));
    const float x3 = p2->f32_0040;
    const float x4 = p2->f32_0028;
    p1->f32_000c = 0.0f;
    p1->f32_0008 = fin(x4) * fin(x3);
    const float x5 = fin(p1->f32_0000);
    const float x6 = fin(p1->f32_0004);
    const float x7 = fin(p1->f32_0008);
    const float x8 = p1->f32_000c;
    const float x9 = frsqrt(1.0f, 1.0f * (x5 * x5) + 1.0f * (x6 * x6) + 1.0f * (x7 * x7));
    p1->f32_0000 = x5 * x9;
    p1->f32_0004 = x6 * x9;
    p1->f32_0008 = x7 * x9;
    p1->f32_000c = x8;
}

// AI_PlayerParentFlag (0x13d4dc0)
int32_t AI_PlayerParentFlag(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13d4dd8u);
    const uint32_t n4 = slot::GetGeometryPointerObject(n3 + 192, xd, nd, 0x13d4de0u);
    return (int32_t)((n4 ^ n1) == 0);
}

// AI_CheckNormZero (0x13d4df8)
int32_t AI_CheckNormZero(gptr<S8140> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0000);
    float x2{};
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
    float x4{};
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
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d4f68u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d4f70u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8{};
    slot::iosGetTableSin(n1, x8, nd, 0x13d4fbcu);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x8) * x7;
    float x9{};
    slot::iosGetTableCos(n1, x9, nd, 0x13d4fd0u);
    p1->i32_000c = 0;
    const float x10 = fin(x9) * x7;
    p1->f32_0008 = x10;
    return x10;
}

// AI_GetRandomCircleOfsXY (0x13d5000)
int32_t AI_GetRandomCircleOfsXY(gptr<S8143> p1, float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    uint32_t nd{};
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13d5030u);
    const float x5 = fin(x4);
    float x6{};
    slot::iosGetRandom(x6, nd, 0x13d5038u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8{};
    slot::iosGetTableCos(n1, x8, nd, 0x13d5084u);
    p1->f32_0000 = fin(x8) * x7;
    float x9{};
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
    float x9{};
    uint32_t nd{};
    slot::iosGetRandom(x9, nd, 0x13d5108u);
    const float x10 = fin(x9);
    p1->f32_0000 = (x10 + x10 - 1.0f) * x8;
    float x11{};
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
    float x7{};
    uint32_t nd{};
    slot::iosGetRandom(x7, nd, 0x13d522cu);
    const float x8 = fin(x7);
    float x9{};
    slot::iosGetRandom(x9, nd, 0x13d5234u);
    const float x10 = x6 + (fin(x2) - x6) * fin(x9);
    const int32_t n1 = (int16_t)toint(fdiv((x8 + x8) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11{};
    slot::iosGetTableSin(n1, x11, nd, 0x13d5280u);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x11) * x10;
    float x12{};
    slot::iosGetTableCos(n1, x12, nd, 0x13d5294u);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x12) * x10;
    float x13{};
    slot::iosGetRandom(x13, nd, 0x13d52a4u);
    float x14{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5340u);
    int32_t n2{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d53e8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d540cu);
        if (n2 == 4)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Sword (0x13d5430)
int32_t AI_CheckDamage_Sword(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5448u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d546cu);
        if (n2 == 29)
            return 1;
    }
    return 0;
}

// AI_CheckDamage_Reaction (0x13d5490)
int32_t AI_CheckDamage_Reaction(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d54a8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d54ccu);
        if (n2 == 28)
            return 1;
    }
    return 0;
}

// AI_CheckHorseParent (0x13d58e8)
int32_t AI_CheckHorseParent(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d5900u);
    float x1{};
    const uint32_t n3 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x13d5910u);
    if (n3 == 0)
    {
        r_f0 = x1;
        return n3;
    }
    const uint32_t n5 = slot::GetGeometryPointerObject(n2 + 192, x1, nd, 0x13d5924u);
    r_f0 = x1;
    return (int32_t)((n5 ^ n3) == 0);
}

// AI_GetYRotQuaternionFromVector (0x13d59c8)
int32_t AI_GetYRotQuaternionFromVector(int32_t n1, gptr<S8163> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    at<q128>(fr) = p1->q_0000;
    at<int32_t>(fr + 4) = 0;
    const float x1 = fin(at<float>(fr));
    const float x2 = fin(at<float>(fr + 4));
    const float x3 = fin(at<float>(fr + 8));
    const float x4 = at<float>(fr + 12);
    const float x5 = frsqrt(1.0f, 1.0f * (x1 * x1) + 1.0f * (x2 * x2) + 1.0f * (x3 * x3));
    at<float>(fr) = x1 * x5;
    at<float>(fr + 4) = x2 * x5;
    at<float>(fr + 8) = x3 * x5;
    at<float>(fr + 12) = x4;
    const float x6 = 0.0f + 1.0f;
    const float x7 = fin(at<float>(fr + 4)) * fin(g::f32_001e0fc4);
    const float x8 = asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr)) * fin(g::f32_001e0fc0) + x6 * x7 + x6 * (fin(at<float>(fr + 8)) * fin(g::f32_001e0fc8))) | 0));
    uint32_t nd{};
    int32_t n2{};
    float x9{};
    if (fin(at<float>(fr)) > 0.0f)
    {
        n2 = slot::SetQuaternionByCosineAxisRotateVWithNoRegularize(n1, g::a_001e1000, x8, x9, nd, 0x13d5a68u);
        r_f0 = x9;
        return n2;
    }
    n2 = slot::SetQuaternionByCosineAxisRotateVWithNoRegularize(n1, g::a_001e0fb0, x8, x9, nd, 0x13d5a50u);
    r_f0 = x9;
    return n2;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::player_resetSlipEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd650u); e.si(2, nb::player_resetSlipEffect(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void player_resetSlipEffect_0x13cd650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetSlipEffect(m, c, r); }
void a6ad::SCRGetPlayerTiredParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd688u); float r1; e.si(2, nb::SCRGetPlayerTiredParam(e.i(4), r1)); e.sf(0, r1); }
void SCRGetPlayerTiredParam_0x13cd688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGetPlayerTiredParam(m, c, r); }
void lift_d1::gamecore_sub_013CE218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce218u); nb::gamecore_sub_013CE218(e.i(4), e.i(29)); }
void gamecore_sub_013CE218_0x13ce218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CE218(m, c, r); }
void lift_d1::SCRPoseidonShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce278u); e.si(2, nb::SCRPoseidonShoot(e.i(4))); }
void SCRPoseidonShoot_0x13ce278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPoseidonShoot(m, c, r); }
void nico_poseidonToothFTexAnimStrat_0x13ce298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce298u); e.si(2, nb::nico_poseidonToothFTexAnimStrat(e.i(29))); }
void nico_poseidonToothFTexAnimEnd_0x13ce2d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce2d8u); e.si(2, nb::nico_poseidonToothFTexAnimEnd(e.i(29))); }
void nico_poseidonToothRTexAnimStrat_0x13ce310(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce310u); e.si(2, nb::nico_poseidonToothRTexAnimStrat(e.i(29))); }
void nico_poseidonToothRTexAnimEnd_0x13ce378(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce378u); e.si(2, nb::nico_poseidonToothRTexAnimEnd(e.i(29))); }
void nico_poseidonToothLTexAnimStrat_0x13ce3b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce3b0u); e.si(2, nb::nico_poseidonToothLTexAnimStrat(e.i(29))); }
void nico_poseidonToothLTexAnimEnd_0x13ce418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce418u); e.si(2, nb::nico_poseidonToothLTexAnimEnd(e.i(29))); }
void lift_d1::nico_poseidonToothTexAnimInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce450u); e.si(2, nb::nico_poseidonToothTexAnimInit(e.i(29))); }
void nico_poseidonToothTexAnimInit_0x13ce450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_poseidonToothTexAnimInit(m, c, r); }
void a7ad::gamecore_sub_013CE4D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce4d8u); e.si(2, nb::gamecore_sub_013CE4D8(e.i(4), e.i(29))); }
void gamecore_sub_013CE4D8_0x13ce4d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013CE4D8(m, c, r); }
void SCRConditoinPoseidonPlayerRayChack_0x13ce518(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce518u); float r1; e.si(2, nb::SCRConditoinPoseidonPlayerRayChack(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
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
void lift_d1::SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ce930u); float r1; e.si(2, nb::SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionPoseidonLessDistanceToGameobjWolrdXZ_0x13ce930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPoseidonLessDistanceToGameobjWolrdXZ(m, c, r); }
void a7ad::SCRFuncPoseidonAngryMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cea30u); e.si(2, nb::SCRFuncPoseidonAngryMain(e.i(4), e.i(5), e.f(12), e.i(29))); }
void SCRFuncPoseidonAngryMain_0x13cea30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncPoseidonAngryMain(m, c, r); }
void SCRFuncPoseidonToothMiLTexAnimStrat_0x13cea98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cea98u); e.si(2, nb::SCRFuncPoseidonToothMiLTexAnimStrat(e.i(4), e.i(29))); }
void lift_d1::SCRFuncPoseidonToothMiLTexAnimEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ceb30u); e.si(2, nb::SCRFuncPoseidonToothMiLTexAnimEnd(e.i(4), e.i(29))); }
void SCRFuncPoseidonToothMiLTexAnimEnd_0x13ceb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncPoseidonToothMiLTexAnimEnd(m, c, r); }
void SCRFuncPoseidonToothMiFTexAnimStrat_0x13cebc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cebc0u); e.si(2, nb::SCRFuncPoseidonToothMiFTexAnimStrat(e.i(4), e.i(29))); }
void lift_d1::SCRFuncPoseidonToothMiFTexAnimEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cec58u); e.si(2, nb::SCRFuncPoseidonToothMiFTexAnimEnd(e.i(4), e.i(29))); }
void SCRFuncPoseidonToothMiFTexAnimEnd_0x13cec58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncPoseidonToothMiFTexAnimEnd(m, c, r); }
void SCRFuncPoseidonToothMiRTexAnimStrat_0x13cece8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cece8u); e.si(2, nb::SCRFuncPoseidonToothMiRTexAnimStrat(e.i(4), e.i(29))); }
void lift_d1::SCRFuncPoseidonToothMiRTexAnimEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ced80u); e.si(2, nb::SCRFuncPoseidonToothMiRTexAnimEnd(e.i(4), e.i(29))); }
void SCRFuncPoseidonToothMiRTexAnimEnd_0x13ced80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncPoseidonToothMiRTexAnimEnd(m, c, r); }
void gamecore_sub_013CEE10_0x13cee10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cee10u); float r1; e.si(2, nb::gamecore_sub_013CEE10(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void progressive_check_script_0x13ceff8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ceff8u); e.si(2, nb::progressive_check_script(e.i(4), e.i(29))); }
void lift_d1::bootprogressivecheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cf228u); nb::bootprogressivecheck(e.i(4), e.i(10), e.i(11), e.i(29)); }
void bootprogressivecheck_0x13cf228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootprogressivecheck(m, c, r); }
void lift_d1::SCRSetDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfa90u); e.si(2, nb::SCRSetDispFlag(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SCRSetDispFlag_0x13cfa90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetDispFlag(m, c, r); }
void lift_d1::SCRSimpleExecCharaGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfb30u); float r1; e.si(2, nb::SCRSimpleExecCharaGeometry(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRSimpleExecCharaGeometry_0x13cfb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSimpleExecCharaGeometry(m, c, r); }
void ps2___execScrLwsOri_0x13cfb68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfb68u); float r1; e.si(2, nb::__execScrLwsOri(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013CFEF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cfef0u); nb::gamecore_sub_013CFEF0(e.i(29)); }
void gamecore_sub_013CFEF0_0x13cfef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CFEF0(m, c, r); }
void lift_d1::gamecore_sub_013CFF98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cff98u); float r1; e.si(2, nb::gamecore_sub_013CFF98(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013CFF98_0x13cff98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CFF98(m, c, r); }
void lift_d1::AddDefaultAIGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d01c8u); e.sf(0, nb::AddDefaultAIGroup(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void AddDefaultAIGroup_0x13d01c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddDefaultAIGroup(m, c, r); }
void lift_d1::initdefaultaitask(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d01f0u); nb::initdefaultaitask(e.i(29)); }
void initdefaultaitask_0x13d01f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initdefaultaitask(m, c, r); }
void _initstage_0x13d0238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0238u); e.si(2, nb::_initstage(e.i(29))); }
void lift_d1::initstage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d02d8u); e.si(2, nb::initstage(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void initstage_0x13d02d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initstage(m, c, r); }
void lift_d1::gamecore_sub_013D0418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0418u); nb::gamecore_sub_013D0418(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D0418_0x13d0418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D0418(m, c, r); }
void lift_d1::gamecore_sub_013D0440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0440u); nb::gamecore_sub_013D0440(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D0440_0x13d0440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D0440(m, c, r); }
void lift_d1::gamecore_sub_013D04B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d04b8u); nb::gamecore_sub_013D04B8(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013D04B8_0x13d04b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013D04B8(m, c, r); }
void a6ad::getBossCloudObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0aa8u); e.si(2, nb::getBossCloudObj()); }
void getBossCloudObj_0x13d0aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossCloudObj(m, c, r); }
void lift_d1::bossCloudStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ab8u); nb::bossCloudStart(); }
void bossCloudStart_0x13d0ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossCloudStart(m, c, r); }
void lift_d1::YattsukeGetSeamlessAreaCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0ac8u); nb::YattsukeGetSeamlessAreaCenter(e.i(4), e.i(5)); }
void YattsukeGetSeamlessAreaCenter_0x13d0ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::YattsukeGetSeamlessAreaCenter(m, c, r); }
void lift_d1::rootscripttest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0b48u); nb::rootscripttest(e.i(29)); }
void rootscripttest_0x13d0b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::rootscripttest(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownAccept(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bc0u); e.si(2, nb::bossDemoPlayerBreakDownAccept()); }
void bossDemoPlayerBreakDownAccept_0x13d0bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownAccept(m, c, r); }
void lift_d1::bossDemoPlayerBreakDownEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0bd0u); e.si(2, nb::bossDemoPlayerBreakDownEnd()); }
void bossDemoPlayerBreakDownEnd_0x13d0bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossDemoPlayerBreakDownEnd(m, c, r); }
void lift_d1::st_boss_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d0be0u); nb::st_boss_status(e.i(29)); }
void st_boss_status_0x13d0be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_boss_status(m, c, r); }
void a7ad::gamecore_sub_013D15B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d15b0u); e.si(2, nb::gamecore_sub_013D15B0(e.i(4), e.i(29))); }
void gamecore_sub_013D15B0_0x13d15b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D15B0(m, c, r); }
void a6ad::AI_UpdateVelocityXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2580u); float r1; e.si(2, nb::AI_UpdateVelocityXYZ(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void AI_UpdateVelocityXYZ_0x13d2580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocityXYZ(m, c, r); }
void lift_d1::AI_GetRandomSphereOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d2690u); float r1; e.si(2, nb::AI_GetRandomSphereOfs(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void AI_GetRandomSphereOfs_0x13d2690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomSphereOfs(m, c, r); }
void lift_d1::AI_InitAnimalOptimize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d38a0u); nb::AI_InitAnimalOptimize(e.i(4)); }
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
void lift_d1::AI_GetAccelA3XYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d41a0u); nb::AI_GetAccelA3XYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void AI_GetAccelA3XYZ_0x13d41a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelA3XYZ(m, c, r); }
void lift_d1::AI_GetAccelB3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4298u); e.sf(0, nb::AI_GetAccelB3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelB3_0x13d4298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB3(m, c, r); }
void lift_d1::AI_GetAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d43f0u); e.sf(0, nb::AI_GetAccelC3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelC3_0x13d43f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelC3(m, c, r); }
void lift_d1::AI_GetAccelC3XYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4458u); nb::AI_GetAccelC3XYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void AI_GetAccelC3XYZ_0x13d4458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelC3XYZ(m, c, r); }
void lift_d1::AI_GetTimeFromAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4540u); e.sf(0, nb::AI_GetTimeFromAccelC3(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetTimeFromAccelC3_0x13d4540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeFromAccelC3(m, c, r); }
void a6ad::AI_GetVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45c8u); e.sf(0, nb::AI_GetVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetVelocity2_0x13d45c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetVelocity2(m, c, r); }
void lift_d1::AI_GetVelocity3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45f0u); nb::AI_GetVelocity3(); }
void AI_GetVelocity3_0x13d45f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetVelocity3(m, c, r); }
void lift_d1::AI_GetPosition3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d46d8u); e.sf(0, nb::AI_GetPosition3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetPosition3_0x13d46d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetPosition3(m, c, r); }
void lift_d1::AI_GetPosition3XYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4740u); nb::AI_GetPosition3XYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12)); }
void AI_GetPosition3XYZ_0x13d4740(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetPosition3XYZ(m, c, r); }
void lift_d1::AI_GetTimeOfCurrMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4958u); e.sf(0, nb::AI_GetTimeOfCurrMotion(e.i(4), e.f(12), e.i(29))); }
void AI_GetTimeOfCurrMotion_0x13d4958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeOfCurrMotion(m, c, r); }
void lift_d1::AI_GetCurMotionKind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d49e8u); e.si(2, nb::AI_GetCurMotionKind(e.i(4))); }
void AI_GetCurMotionKind_0x13d49e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurMotionKind(m, c, r); }
void lift_d1::AI_GetCurControlMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a08u); e.si(2, nb::AI_GetCurControlMode(e.i(4))); }
void AI_GetCurControlMode_0x13d4a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurControlMode(m, c, r); }
void lift_d1::AI_GetInterRatioOutCut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a60u); e.sf(0, nb::AI_GetInterRatioOutCut(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void AI_GetInterRatioOutCut_0x13d4a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetInterRatioOutCut(m, c, r); }
void lift_d1::AI_GetHitPosPerpendicular(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4ab8u); float r1; e.sl(2, nb::AI_GetHitPosPerpendicular(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void AI_GetHitPosPerpendicular_0x13d4ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetHitPosPerpendicular(m, c, r); }
void a6ad::AI_GetLengthSquarePerpendicular(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4c48u); float r1; e.sl(2, nb::AI_GetLengthSquarePerpendicular(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void AI_GetLengthSquarePerpendicular_0x13d4c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetLengthSquarePerpendicular(m, c, r); }
void lift_d1::AI_GetAreaDistScale2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4d08u); e.sf(0, nb::AI_GetAreaDistScale2(e.f(12), e.f(13))); }
void AI_GetAreaDistScale2_0x13d4d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAreaDistScale2(m, c, r); }
void lift_d1::AI_GetTrgDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4d30u); nb::AI_GetTrgDir(e.i(4), e.i(5), e.f(12)); }
void AI_GetTrgDir_0x13d4d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTrgDir(m, c, r); }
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
void lift_d1::AI_CheckHorseParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d58e8u); float r1; e.si(2, nb::AI_CheckHorseParent(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckHorseParent_0x13d58e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckHorseParent(m, c, r); }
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
void a6ad::getDebugAdvertiseLoopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a0u); e.si(2, nb::getDebugAdvertiseLoopFlag()); }
void getDebugAdvertiseLoopFlag_0x13d59a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAdvertiseLoopFlag(m, c, r); }
void a6ad::getDebugAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a8u); e.si(2, nb::getDebugAnimalMode()); }
void getDebugAnimalMode_0x13d59a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalMode(m, c, r); }
void a6ad::getDebugAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b0u); e.si(2, nb::getDebugAnimalDispType()); }
void getDebugAnimalDispType_0x13d59b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispType(m, c, r); }
void a6ad::getDebugAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b8u); e.si(2, nb::getDebugAnimalDispID()); }
void getDebugAnimalDispID_0x13d59b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispID(m, c, r); }
void a6ad::AI_GetYRotQuaternionFromVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59c8u); float r1; e.si(2, nb::AI_GetYRotQuaternionFromVector(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void AI_GetYRotQuaternionFromVector_0x13d59c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetYRotQuaternionFromVector(m, c, r); }
#endif
