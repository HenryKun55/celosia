// nb_native_30.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRFuncHorseInterestMain (0x1396178)
int32_t SCRFuncHorseInterestMain(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396194u);
    return updateInterestWork(n1, n3 + 16816, n2, sp);
}

// SCRConditionHorseInterestExec (0x13961b8)
int32_t SCRConditionHorseInterestExec(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13961c8u);
    return getInterestExec(n2 + 16816);
}

// SCRConditionHorseCalled (0x13961d8)
int32_t SCRConditionHorseCalled(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13961e8u);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return IsHorseCalled_withFlgOff(n2, sp);
}

// getHorseInterpSpeed (0x13961f8)
float getHorseInterpSpeed(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396208u);
    return at<float>(p1 + 15888);
}

// setHorseSemiAutomaticCtrl (0x1396218)
void setHorseSemiAutomaticCtrl(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139622cu);
    at<int32_t>(p1 + 16884) = n2;
    if (n2 == 0)
    {
        setWallStopHorseCtrlWork(p1 + 15648, 1);
        return;
    }
    setWallStopHorseCtrlWork(p1 + 15648, 0);
}

// SCRFuncHorseForceScriptKey (0x1396268)
uint64_t SCRFuncHorseForceScriptKey(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396280u);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else if (p3 == g::i32_001e0ed4)
        p4 = 0;
    else
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    if (p4 == 0)
        return 1ull;
    const uint64_t w1 = 1ull << (at<int32_t>(p4 + 4) & 0x3fu);
    at<uint64_t>(p2 + 16904) = at<uint64_t>(p2 + 16904) | w1;
    return w1;
}

// SCRFuncHorseAdvertisFlag (0x1396300)
uint32_t SCRFuncHorseAdvertisFlag(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396314u);
    at<int32_t>(p1 + 16900) = n2;
    return p1;
}

// SCRConditionOverHorseLife (0x1396338)
int32_t SCRConditionOverHorseLife(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139634cu);
    const float x2 = at<float>(p1 + 16928);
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

// SCRConditionPlayerNippingHorseAndWall (0x1396370)
int32_t SCRConditionPlayerNippingHorseAndWall(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396380u);
    const uint32_t n2 = nico_playerCheckNippingWithHorseAndWall(at<int32_t>(p1 + 16504));
    return (int32_t)(n2 != 0);
}

// SCRFuncHorseEscapeCounterInit (0x1396398)
uint32_t SCRFuncHorseEscapeCounterInit(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13963acu);
    at<float>(p1 + 16940) = x1;
    return p1;
}

// SCRFuncHorseEscapeCounterMain (0x13963c0)
int32_t SCRFuncHorseEscapeCounterMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13963d0u);
    const float x1 = fin(at<float>(p1 + 16940));
    if (0.0f >= x1)
    {
        r_f0 = 0.0f;
        return p1;
    }
    const float x2 = x1 - fin(g::f32_014657d0);
    at<float>(p1 + 16940) = x2;
    r_f0 = x2;
    return 21364736;
}

// SCRConditionHorseEscapeCounterChack (0x1396400)
int32_t SCRConditionHorseEscapeCounterChack(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396410u);
    if (0.0f < fin(at<float>(p1 + 16940)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionHorseNeighPermission (0x1396438)
int32_t SCRConditionHorseNeighPermission(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x139644cu);
    const float x2 = fin(at<float>(p1 + 16548)) * 1e+01f;
    const int32_t n2 = toint(fin(x1) * 1e+01f);
    if (n2 == 0)
    {
        trap(0x1396474u);
        r_f0 = x2;
        return (int32_t)(irem(toint(x2), n2) == 0);
    }
    r_f0 = x2;
    return (int32_t)(irem(toint(x2), n2) == 0);
}

// SRCConditionHorseBossChackAll (0x1396498)
int32_t SRCConditionHorseBossChackAll(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13964acu);
    r_f0 = x1;
    return (int32_t)(n7 != 0);
}

// SRCConditionHorseAngleFromPlayerToHorse (0x1396688)
int32_t SRCConditionHorseAngleFromPlayerToHorse(int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13966a4u);
    const float x3 = fin(at<float>(p1 + 16948));
    if (x3 == -1.0f)
    {
        r_f0 = -1.0f;
        return 0;
    }
    float x4 = fin(x1) * 0.017453292f;
    if (x4 > x3)
    {
        r_f0 = x4;
        return 0;
    }
    x4 = fin(x2) * 0.017453292f;
    const int32_t n2 = x3 <= x4 ? 1 : 0;
    r_f0 = x4;
    return n2;
}

// SRCConditionHorseHitColAttrChack (0x13968b0)
int32_t SRCConditionHorseHitColAttrChack(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13968ccu);
    return (int32_t)((w2 ^ at<uint64_t>(p1 + 16952) & w1) < 1ull);
}

// SRCConditionHorseHitColChack (0x13968f8)
int32_t SRCConditionHorseHitColChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396908u);
    return (int32_t)(0ull < at<uint64_t>(p1 + 16952));
}

// setHorseForceScriptKey (0x1396920)
uint64_t setHorseForceScriptKey(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396934u);
    if (p1 == 0)
        return sx64(p2);
    const uint64_t w1 = 1ull << (at<int32_t>(p1 + 4) & 0x3fu);
    at<uint64_t>(p2 + 16904) = at<uint64_t>(p2 + 16904) | w1;
    return w1;
}

// SCRFuncFromHorceToPlayerSendKey (0x1396968)
uint64_t SCRFuncFromHorceToPlayerSendKey(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396984u);
    const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1396994u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    float x1 = at<float>(p2 + 16960);
    const float x2 = fin(x1);
    if (0.0f < x2)
    {
        x1 = x2 - fin(g::f32_014657d0);
        at<float>(p2 + 16960) = x1;
        if (x1 < 0.0f)
        {
            at<float>(p2 + 16960) = 0.0f;
            x1 = 0.0f;
        }
    }
    if (fin(x1) > 0.0f || p4 == 0)
    {
        r_f0 = 0.0f;
        return 0x1460000ull;
    }
    float x3{};
    const uint64_t w1 = slot::CharaCtrlSetOutsideScriptCtrlStatus(n2, at<int32_t>(p4 + 4), fr + 32, x3, nd, 0x0u);
    r_f0 = x3;
    return w1;
}

// SCRFuncSetPlayerAttainForHorse (0x1396a68)
int32_t SCRFuncSetPlayerAttainForHorse(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396a90u);
    n3 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396a9cu);
    n4 = slot::ColCont2_IsColStatus(n3, w1, w2, xd, nd, 0x1396aacu);
    if (n4 == 0)
    {
        n5 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396ad8u);
        n6 = slot::ColCont2_IsColStatus(n5, 0x3f800000000000ull, 0x25800000000000ull, xd, nd, 0x1396af0u);
        if (n6 != 0)
            p2 = at<int32_t>(p1 + 16508);
        else
        {
            n7 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b00u);
            n8 = slot::ColCont2_IsColStatus(n7, 0x3f800000000000ull, 0x26000000000000ull, xd, nd, 0x1396b18u);
            if (n8 != 0)
                p2 = at<int32_t>(p1 + 16508);
            else
            {
                n9 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b28u);
                n10 = slot::ColCont2_IsColStatus(n9, 0x3f800000000000ull, 0x26800000000000ull, xd, nd, 0x1396b40u);
                if (n10 != 0)
                    p2 = at<int32_t>(p1 + 16508);
                else
                {
                    n11 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b50u);
                    n12 = slot::ColCont2_IsColStatus(n11, 0x3f800000000000ull, 0x27000000000000ull, xd, nd, 0x1396b68u);
                    if (n12 == 0)
                        goto L_1396ba8;
                    p2 = at<int32_t>(p1 + 16508);
                }
            }
        }
        n13 = at<int32_t>(p2 + 308);
        n2 = 32;
    }
    else
        n13 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    n14 = slot::getNearPointPosUserPathWork(p1, fr, n13, 1, n2, fr, xd, nd, 0x1396b90u);
    if (n14 != 0)
    {
        n15 = setAttainmentPos(p1, fr);
        return n15;
    }
L_1396ba8:;
    n15 = setAttainmentObj(p1, at<int32_t>(p1 + 16504), fr);
    return n15;
}

// SCRFuncHorseEscapeFromBoss (0x1396bd0)
int32_t SCRFuncHorseEscapeFromBoss(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1396c00u);
    if (n8 == 0)
        return n8;
    const int32_t n9 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396c14u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396c20u);
    const uint32_t p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1396c2cu);
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const float x3 = at<float>(p3 + 4);
    const float x4 = at<float>(p3 + 8);
    const float x5 = at<float>(p3 + 12);
    const float x6 = at<float>(p4 + 4);
    const float x7 = at<float>(p4 + 8);
    const float x8 = at<float>(p4 + 12);
    at<float>(fr) = fin(at<float>(p3)) - fin(at<float>(p4));
    at<float>(fr + 4) = fin(x3) - fin(x6);
    at<float>(fr + 8) = fin(x4) - fin(x7);
    at<float>(fr + 12) = fin(x5) - fin(x8);
    tick(8);
    z2c::iosGetStabXZVector(fr, fr);
    const float x9 = at<float>(fr + 4);
    const float x10 = at<float>(fr + 8);
    const float x11 = at<float>(fr + 12);
    at<float>(fr) = fin(at<float>(fr)) * x2;
    at<float>(fr + 4) = fin(x9) * x2;
    at<float>(fr + 8) = fin(x10) * x2;
    at<float>(fr + 12) = x11;
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396c6cu);
    const uint32_t p6 = at<int32_t>(p5 + 308);
    const float x12 = at<float>(fr + 4);
    const float x13 = at<float>(fr + 8);
    const float x14 = at<float>(fr + 12);
    const float x15 = at<float>(p6 + 4);
    const float x16 = at<float>(p6 + 8);
    at<float>(fr) = fin(at<float>(fr)) + fin(at<float>(p6));
    at<float>(fr + 4) = fin(x12) + fin(x15);
    at<float>(fr + 8) = fin(x13) + fin(x16);
    at<float>(fr + 12) = x14;
    at<float>(fr + 12) = 1.0f;
    return setAttainmentPos(n9, fr);
}

// SCRFuncHorseBossDetectStop (0x1396cb8)
int32_t SCRFuncHorseBossDetectStop(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1396cd0u);
    int32_t n2 = at<int32_t>(p1 + 4080);
    if (n2 == 0)
        return n2;
    n2 = at<int32_t>(p1 + 4084);
    if (n2 == 0)
        return n2;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396cf4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396d00u);
    const int32_t n4 = at<int32_t>(p2 + 308);
    return setAttainmentPos(n3, n4);
}

// SCRFuncConditionStillnessTimerSet (0x1396d30)
int32_t SCRFuncConditionStillnessTimerSet(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396d60u);
    const int32_t n4 = slot::execCondition(n1, n2, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1396d70u);
    if (n4 == 0)
    {
        at<float>(p1 + 16960) = x1;
        return n4;
    }
    return slot::execSCRBaseFunc(n1, n3, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// SCRConditionHorseForceStandby (0x1396dc8)
int32_t SCRConditionHorseForceStandby()
{
    const int32_t n1 = gameflowGetJumpSekiban();
    gameflowSetJumpSekiban(0);
    return n1;
}

// SCRHorseUnLoad (0x1396e00)
int32_t SCRHorseUnLoad(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013970f8);
}

// nico_setHorseBridleObjToHorseWork (0x1396e20)
void nico_setHorseBridleObjToHorseWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396e34u);
    at<int32_t>(p1 + 16968) = n2;
}

// nico_setHorseRidingStatusForHorse (0x1396e48)
int32_t nico_setHorseRidingStatusForHorse(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x2{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x2, nd, 0x1396e74u);
    const int32_t n5 = at<int32_t>(p1 + 16968);
    if (n5 == 0)
    {
        r_f0 = x2;
        return p1;
    }
    float x3{};
    const int32_t n6 = nico_setHorseBridleTerminalParentPoint(n5, n2, n3, n4, x1, sp, x3);
    r_f0 = x3;
    return n6;
}

// nico_setHorseRidingStatusForHorseIndep (0x1396ed0)
int32_t nico_setHorseRidingStatusForHorseIndep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396f04u);
    const int32_t n7 = at<int32_t>(p1 + 16968);
    if (n7 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n8 = nico_setHorseBridleTerminalParentPointIndep(n7, n2, n5, n6, n3, n4, sp, x2);
    r_f0 = x2;
    return n8;
}

// nico_setHorseBridleDoubleShort (0x1396fa0)
int32_t nico_setHorseBridleDoubleShort(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396fb0u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 0, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleLeftLong (0x1396fe0)
int32_t nico_setHorseBridleLeftLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396ff0u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 1, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleRightLong (0x1397020)
int32_t nico_setHorseBridleRightLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1397030u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 2, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleDoubleLong (0x1397060)
int32_t nico_setHorseBridleDoubleLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1397070u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 3, sp, x2);
    r_f0 = x2;
    return n3;
}

// gamecore_sub_013970F8 (0x13970f8)
int32_t gamecore_sub_013970F8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    return gStatUnloadHorseChara(n1, n2, n3, n4, sp);
}

// nico_resetHorseBridleTerminalParentPoint (0x1397528)
int32_t nico_resetHorseBridleTerminalParentPoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139755cu);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n2 = at<int16_t>(p2 + 4);
    int32_t n3 = at<int32_t>(p2);
    if (n2 > 0)
    {
        uint32_t p3 = g::a_0146891c;
        int32_t n4 = g::u8_0146891c;
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            SetClothSingleFixedChainLeafFixNodeOffset(n3, n4);
            tick(8);
            SetClothWorkDispFlag(p2, n5, at<int8_t>(n5 + g::a_01468920), 0, 0, 0, 0, fr);
            if (n5 + 1 >= n2)
                break;
            n3 += 144;
            n4 = at<uint8_t>(p3 + 1);
            p3 += 1;
            n5 += 1;
        }
    }
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13975ccu);
    const float x1 = g::f32_01468930;
    const int32_t n6 = at<int32_t>(p4 + 404);
    at<q128>(fr + 128) = g::q_01468930;
    at<float>(fr + 128) = fin(x1) - 0.0f;
    slot::SetGeometryPointerNodePosState(fr, n6, 0, g::a_001e0f40, fr + 128, xd, nd, 0x139760cu);
    at<float>(fr + 128) = fin(g::f32_01468930) + 0.0f;
    slot::SetGeometryPointerNodePosState(fr + 64, n6, 0, g::a_001e0f40, fr + 128, xd, nd, 0x1397630u);
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139763cu);
    const uint32_t p6 = at<int32_t>(p5 + 376);
    const int32_t n7 = at<int16_t>(p6 + 4);
    int32_t n8 = at<int32_t>(p6);
    if (n7 > 0)
    {
        int32_t n9 = 0;
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            SetClothSingleFixedChainLeafFixGeometryPointer(n8, n10 == 0 ? fr + 64 : fr);
            if (n9 + 1 >= n7)
                break;
            n8 += 144;
            n10 = n9 + 1 & 1;
            n9 += 1;
        }
    }
    float x2{};
    const int32_t n11 = slot::ParentLayoutObj(n1, fr, fr, x2, nd, 0x1397688u);
    r_f0 = x2;
    return n11;
}

// gamecore_sub_01397F38 (0x1397f38)
int32_t gamecore_sub_01397F38(gptr<S7780> p1, gptr<S7781> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9957> p3 = p1->p_0000;
    const gptr<S9958> p4 = p1->p_000c;
    const int32_t n1 = p3->i32_0004;
    const uint32_t p5 = p3->i32_0028;
    const int32_t n2 = p3->i32_0008;
    const float x1 = fin(at<float>(p5 + 8));
    const float x2 = fin(at<float>(p5 + 4));
    if (n1 - 1 == -1)
        return n2;
    uint32_t p6 = p4;
    int32_t n3 = n1 - 1;
    int32_t n4 = n2;
    for (;;)
    {
        int32_t n5 = at<int32_t>(p6 + 16);
        if (n2 - 2 != -1)
        {
            int32_t n6 = n2 - 2;
            for (;;)
            {
                const int32_t n7 = p2->i32_0120;
                if (n7 - 1 != -1)
                {
                    uint32_t p7 = p2;
                    int32_t n8 = n7 - 1;
                    for (;;)
                    {
                        const uint32_t p8 = n5 + 16;
                        const float x3 = fin(at<float>(p8));
                        const float x4 = fin(at<float>(p8 + 4));
                        const float x5 = fin(at<float>(p8 + 8));
                        const float x6 = fin(at<float>(p8 + 12));
                        const float x7 = at<float>(p7 + 68);
                        const float x8 = at<float>(p7 + 72);
                        const float x9 = at<float>(p7 + 76);
                        const float x10 = at<float>(p7 + 84);
                        const float x11 = at<float>(p7 + 88);
                        const float x12 = at<float>(p7 + 92);
                        const float x13 = at<float>(p7 + 100);
                        const float x14 = at<float>(p7 + 104);
                        const float x15 = at<float>(p7 + 108);
                        const float x16 = at<float>(p7 + 116);
                        const float x17 = at<float>(p7 + 120);
                        const float x18 = at<float>(p7 + 124);
                        const uint32_t p9 = fr;
                        at<float>(p9) = fin(at<float>(p7 + 64)) * x3 + fin(at<float>(p7 + 80)) * x4 + fin(at<float>(p7 + 96)) * x5 + fin(at<float>(p7 + 112)) * x6;
                        at<float>(p9 + 4) = fin(x7) * x3 + fin(x10) * x4 + fin(x13) * x5 + fin(x16) * x6;
                        at<float>(p9 + 8) = fin(x8) * x3 + fin(x11) * x4 + fin(x14) * x5 + fin(x17) * x6;
                        at<float>(p9 + 12) = fin(x9) * x3 + fin(x12) * x4 + fin(x15) * x5 + fin(x18) * x6;
                        const float x19 = fin(at<float>(fr + 8));
                        if (fin(at<float>(p7 + 132)) < x19 && x19 < 0.0f)
                        {
                            const uint32_t p10 = fr;
                            const float x20 = fin(at<float>(p10));
                            const float x21 = fin(at<float>(p10 + 4));
                            const float x22 = x21 * x21;
                            const float x23 = fin(asfloat((uint32_t)(asint(x20 * x20 + x22) | 0)));
                            const float x24 = fin(at<float>(p7 + 128));
                            if (x23 < x24)
                            {
                                const float x25 = fsqrt(fdiv(x24, x23));
                                const uint32_t p11 = fr;
                                const float x26 = at<float>(p11 + 4);
                                const float x27 = at<float>(p11 + 8);
                                const float x28 = at<float>(p11 + 12);
                                const uint32_t p12 = fr;
                                at<float>(p12) = fin(at<float>(p11)) * x25;
                                at<float>(p12 + 4) = fin(x26) * x25;
                                at<float>(p12 + 8) = x27;
                                at<float>(p12 + 12) = x28;
                                const uint32_t p13 = fr;
                                const float x29 = fin(at<float>(p13));
                                const float x30 = fin(at<float>(p13 + 4));
                                const float x31 = fin(at<float>(p13 + 8));
                                const float x32 = fin(at<float>(p13 + 12));
                                const float x33 = at<float>(p7 + 4);
                                const float x34 = at<float>(p7 + 8);
                                const float x35 = at<float>(p7 + 12);
                                const float x36 = at<float>(p7 + 20);
                                const float x37 = at<float>(p7 + 24);
                                const float x38 = at<float>(p7 + 28);
                                const float x39 = at<float>(p7 + 36);
                                const float x40 = at<float>(p7 + 40);
                                const float x41 = at<float>(p7 + 44);
                                const float x42 = at<float>(p7 + 52);
                                const float x43 = at<float>(p7 + 56);
                                const float x44 = at<float>(p7 + 60);
                                const uint32_t p14 = n5 + 16;
                                at<float>(p14) = fin(at<float>(p7)) * x29 + fin(at<float>(p7 + 16)) * x30 + fin(at<float>(p7 + 32)) * x31 + fin(at<float>(p7 + 48)) * x32;
                                at<float>(p14 + 4) = fin(x33) * x29 + fin(x36) * x30 + fin(x39) * x31 + fin(x42) * x32;
                                at<float>(p14 + 8) = fin(x34) * x29 + fin(x37) * x30 + fin(x40) * x31 + fin(x43) * x32;
                                at<float>(p14 + 12) = fin(x35) * x29 + fin(x38) * x30 + fin(x41) * x31 + fin(x44) * x32;
                            }
                        }
                        if (n8 - 1 == -1)
                            break;
                        p7 += 144;
                        n8 -= 1;
                    }
                }
                const uint32_t p15 = n5 + 16;
                const float x45 = at<float>(p15 + 12);
                const float x46 = at<float>(n5 + 12);
                const float x47 = fin(at<float>(p15)) - fin(at<float>(n5));
                const float x48 = fin(at<float>(p15 + 4)) - fin(at<float>(n5 + 4));
                const float x49 = fin(at<float>(p15 + 8)) - fin(at<float>(n5 + 8));
                const float x50 = frsqrt(1.0f, x47 * x47 + x48 * x48 + x49 * x49);
                const uint32_t p16 = fr + 16;
                at<float>(p16) = x47;
                at<float>(p16 + 4) = x48;
                at<float>(p16 + 8) = x49;
                at<float>(p16 + 12) = fin(x45) - fin(x46);
                if (x50 < x1)
                {
                    const float x51 = x2 * x50;
                    const float x52 = at<float>(n5 + 4);
                    const float x53 = at<float>(n5 + 8);
                    const float x54 = at<float>(n5 + 12);
                    const uint32_t p17 = fr + 16;
                    const float x55 = at<float>(p17 + 4);
                    const float x56 = at<float>(p17 + 8);
                    const uint32_t p18 = n5 + 16;
                    at<float>(p18) = fin(at<float>(n5)) + fin(at<float>(p17)) * x51;
                    at<float>(p18 + 4) = fin(x52) + fin(x55) * x51;
                    at<float>(p18 + 8) = fin(x53) + fin(x56) * x51;
                    at<float>(p18 + 12) = x54;
                }
                if (n6 - 1 == -1)
                {
                    n4 = asint(x50);
                    break;
                }
                n5 += 16;
                n6 -= 1;
            }
        }
        if (n3 - 1 == -1)
            return n4;
        p6 += 24;
        n3 -= 1;
    }
}

// gamecore_sub_01398678 (0x1398678)
int32_t gamecore_sub_01398678(gptr<S7782> p1, uint32_t p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9959> p3 = p1->p_0000;
    const gptr<S9960> p4 = p1->p_000c;
    const int32_t n1 = p3->i32_0004;
    const uint32_t p5 = p3->i32_0028;
    const int32_t n2 = p3->i32_0008;
    const float x1 = fin(at<float>(p5 + 8));
    const float x2 = fin(at<float>(p5 + 4));
    if (n1 - 1 == -1)
        return n2;
    uint32_t p6 = p4;
    int32_t n3 = n1 - 1;
    int32_t n4 = n2;
    for (;;)
    {
        const int32_t n5 = at<int32_t>(p6 + 16);
        if (n2 - 2 != -1)
        {
            uint32_t p7 = n5;
            int32_t n6 = n2 - 2;
            for (;;)
            {
                const float x3 = at<float>(p7 + 28);
                const float x4 = at<float>(p7 + 12);
                const float x5 = fin(at<float>(p7 + 16)) - fin(at<float>(p7));
                const float x6 = fin(at<float>(p7 + 20)) - fin(at<float>(p7 + 4));
                const float x7 = fin(at<float>(p7 + 24)) - fin(at<float>(p7 + 8));
                const float x8 = frsqrt(1.0f, x5 * x5 + x6 * x6 + x7 * x7);
                const uint32_t p8 = fr;
                at<float>(p8) = x5;
                at<float>(p8 + 4) = x6;
                at<float>(p8 + 8) = x7;
                at<float>(p8 + 12) = fin(x3) - fin(x4);
                int32_t n7{};
                if (x8 >= x1)
                    n7 = at<int32_t>(p2 + 288);
                else
                {
                    const float x9 = x2 * x8;
                    const float x10 = at<float>(p7 + 4);
                    const float x11 = at<float>(p7 + 8);
                    const float x12 = at<float>(p7 + 12);
                    const uint32_t p9 = fr;
                    const float x13 = at<float>(p9 + 4);
                    const float x14 = at<float>(p9 + 8);
                    at<float>(p7 + 16) = fin(at<float>(p7)) + fin(at<float>(p9)) * x9;
                    at<float>(p7 + 20) = fin(x10) + fin(x13) * x9;
                    at<float>(p7 + 24) = fin(x11) + fin(x14) * x9;
                    at<float>(p7 + 28) = x12;
                    n7 = at<int32_t>(p2 + 288);
                }
                if (n7 - 1 != -1)
                {
                    uint32_t p10 = p2;
                    int32_t n8 = n7 - 1;
                    for (;;)
                    {
                        const uint32_t p11 = p7 + 16;
                        const float x15 = fin(at<float>(p11));
                        const float x16 = fin(at<float>(p11 + 4));
                        const float x17 = fin(at<float>(p11 + 8));
                        const float x18 = fin(at<float>(p11 + 12));
                        const float x19 = at<float>(p10 + 68);
                        const float x20 = at<float>(p10 + 72);
                        const float x21 = at<float>(p10 + 76);
                        const float x22 = at<float>(p10 + 84);
                        const float x23 = at<float>(p10 + 88);
                        const float x24 = at<float>(p10 + 92);
                        const float x25 = at<float>(p10 + 100);
                        const float x26 = at<float>(p10 + 104);
                        const float x27 = at<float>(p10 + 108);
                        const float x28 = at<float>(p10 + 116);
                        const float x29 = at<float>(p10 + 120);
                        const float x30 = at<float>(p10 + 124);
                        const uint32_t p12 = fr + 16;
                        at<float>(p12) = fin(at<float>(p10 + 64)) * x15 + fin(at<float>(p10 + 80)) * x16 + fin(at<float>(p10 + 96)) * x17 + fin(at<float>(p10 + 112)) * x18;
                        at<float>(p12 + 4) = fin(x19) * x15 + fin(x22) * x16 + fin(x25) * x17 + fin(x28) * x18;
                        at<float>(p12 + 8) = fin(x20) * x15 + fin(x23) * x16 + fin(x26) * x17 + fin(x29) * x18;
                        at<float>(p12 + 12) = fin(x21) * x15 + fin(x24) * x16 + fin(x27) * x17 + fin(x30) * x18;
                        const float x31 = fin(at<float>(fr + 24));
                        if (fin(at<float>(p10 + 132)) < x31 && x31 < 0.0f)
                        {
                            const uint32_t p13 = fr + 16;
                            const float x32 = fin(at<float>(p13));
                            const float x33 = fin(at<float>(p13 + 4));
                            const float x34 = x33 * x33;
                            const float x35 = fin(asfloat((uint32_t)(asint(x32 * x32 + x34) | 0)));
                            const float x36 = fin(at<float>(p10 + 128));
                            if (x35 < x36)
                            {
                                const float x37 = fsqrt(fdiv(x36, x35));
                                const uint32_t p14 = fr + 16;
                                const float x38 = at<float>(p14 + 4);
                                const float x39 = at<float>(p14 + 8);
                                const float x40 = at<float>(p14 + 12);
                                const uint32_t p15 = fr + 16;
                                at<float>(p15) = fin(at<float>(p14)) * x37;
                                at<float>(p15 + 4) = fin(x38) * x37;
                                at<float>(p15 + 8) = x39;
                                at<float>(p15 + 12) = x40;
                                const uint32_t p16 = fr + 16;
                                const float x41 = fin(at<float>(p16));
                                const float x42 = fin(at<float>(p16 + 4));
                                const float x43 = fin(at<float>(p16 + 8));
                                const float x44 = fin(at<float>(p16 + 12));
                                const float x45 = at<float>(p10 + 4);
                                const float x46 = at<float>(p10 + 8);
                                const float x47 = at<float>(p10 + 12);
                                const float x48 = at<float>(p10 + 20);
                                const float x49 = at<float>(p10 + 24);
                                const float x50 = at<float>(p10 + 28);
                                const float x51 = at<float>(p10 + 36);
                                const float x52 = at<float>(p10 + 40);
                                const float x53 = at<float>(p10 + 44);
                                const float x54 = at<float>(p10 + 52);
                                const float x55 = at<float>(p10 + 56);
                                const float x56 = at<float>(p10 + 60);
                                const uint32_t p17 = p7 + 16;
                                at<float>(p17) = fin(at<float>(p10)) * x41 + fin(at<float>(p10 + 16)) * x42 + fin(at<float>(p10 + 32)) * x43 + fin(at<float>(p10 + 48)) * x44;
                                at<float>(p17 + 4) = fin(x45) * x41 + fin(x48) * x42 + fin(x51) * x43 + fin(x54) * x44;
                                at<float>(p17 + 8) = fin(x46) * x41 + fin(x49) * x42 + fin(x52) * x43 + fin(x55) * x44;
                                at<float>(p17 + 12) = fin(x47) * x41 + fin(x50) * x42 + fin(x53) * x43 + fin(x56) * x44;
                            }
                        }
                        if (n8 - 1 == -1)
                            break;
                        p10 += 144;
                        n8 -= 1;
                    }
                }
                const uint32_t p18 = p7 + 16;
                const float x57 = at<float>(p18 + 12);
                const float x58 = at<float>(p7 + 12);
                const float x59 = fin(at<float>(p18)) - fin(at<float>(p7));
                const float x60 = fin(at<float>(p18 + 4)) - fin(at<float>(p7 + 4));
                const float x61 = fin(at<float>(p18 + 8)) - fin(at<float>(p7 + 8));
                const float x62 = frsqrt(1.0f, x59 * x59 + x60 * x60 + x61 * x61);
                const uint32_t p19 = fr + 16;
                at<float>(p19) = x59;
                at<float>(p19 + 4) = x60;
                at<float>(p19 + 8) = x61;
                at<float>(p19 + 12) = fin(x57) - fin(x58);
                if (x62 < x1)
                {
                    const float x63 = x2 * x62;
                    const float x64 = at<float>(p7 + 4);
                    const float x65 = at<float>(p7 + 8);
                    const float x66 = at<float>(p7 + 12);
                    const uint32_t p20 = fr + 16;
                    const float x67 = at<float>(p20 + 4);
                    const float x68 = at<float>(p20 + 8);
                    const uint32_t p21 = p7 + 16;
                    at<float>(p21) = fin(at<float>(p7)) + fin(at<float>(p20)) * x63;
                    at<float>(p21 + 4) = fin(x64) + fin(x67) * x63;
                    at<float>(p21 + 8) = fin(x65) + fin(x68) * x63;
                    at<float>(p21 + 12) = x66;
                }
                if (n6 - 1 == -1)
                {
                    n4 = asint(x62);
                    break;
                }
                p7 += 16;
                n6 -= 1;
            }
        }
        if (n3 - 1 == -1)
            return n4;
        p6 += 24;
        n3 -= 1;
    }
}

// nico_setHorseBridleType (0x1398b98)
int32_t nico_setHorseBridleType(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const uint32_t p1 = n2 << 2;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1398bd4u);
    const uint32_t p3 = at<int32_t>(p2 + 376);
    const int32_t n3 = at<int16_t>(p3 + 4);
    int32_t n4 = at<int32_t>(p3);
    if (n3 <= 0)
    {
        r_f0 = x1;
        return p2;
    }
    uint32_t p4 = p1 + g::a_01468910;
    int32_t n6 = at<uint8_t>(p1 + 21399824);
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        SetClothSingleFixedChainLeafFixNodeOffset(n4, n6);
        tick(8);
        x1 = SetClothWorkDispFlag(p3, n7, at<int8_t>(n7 + g::a_01468920), 0, 0, 0, 0, fr);
        const bool b1 = n7 + 1 < n3;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n4 += 144;
        n6 = at<uint8_t>(p4 + 1);
        p4 += 1;
        n7 += 1;
    }
}

// nico_setHorseBridleTerminalParentPoint (0x1398c48)
int32_t nico_setHorseBridleTerminalParentPoint(int32_t n1, int32_t n2, int32_t n3, gptr<S7783> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    at<q128>(fr + 128) = p1->q_0000;
    at<float>(fr + 128) = fin(x3) - x2;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, fr + 128, xd, nd, 0x1398cb4u);
    at<float>(fr + 128) = fin(p1->f32_0000) + x2;
    slot::SetGeometryPointerNodePosState(fr + 64, n2, n3, g::a_001e0f40, fr + 128, xd, nd, 0x1398ce0u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1398cecu);
    const uint32_t p3 = at<int32_t>(p2 + 376);
    const int32_t n4 = at<int16_t>(p3 + 4);
    int32_t n5 = at<int32_t>(p3);
    if (n4 > 0)
    {
        int32_t n6 = 0;
        int32_t n7 = 0;
        for (;;)
        {
            SetClothSingleFixedChainLeafFixGeometryPointer(n5, n7 == 0 ? fr + 64 : fr);
            if (n6 + 1 >= n4)
                break;
            n5 += 144;
            n7 = n6 + 1 & 1;
            n6 += 1;
        }
    }
    float x4{};
    const int32_t n8 = slot::ParentLayoutObj(n1, fr, fr, x4, nd, 0x1398d30u);
    r_f0 = x4;
    return n8;
}

// nico_setHorseBridleTerminalParentPointIndep (0x1398d60)
int32_t nico_setHorseBridleTerminalParentPointIndep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 192;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, n4, xd, nd, 0x1398da8u);
    slot::SetGeometryPointerNodePosState(fr + 64, n2, n5, g::a_001e0f40, n6, xd, nd, 0x1398dc4u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1398dd0u);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n7 = at<int16_t>(p2 + 4);
    int32_t n8 = at<int32_t>(p2);
    if (n7 > 0)
    {
        int32_t n9 = 0;
        int32_t n10 = 0;
        for (;;)
        {
            SetClothSingleFixedChainLeafFixGeometryPointer(n8, n10 == 0 ? fr + 64 : fr);
            if (n9 + 1 >= n7)
                break;
            n8 += 144;
            n10 = n9 + 1 & 1;
            n9 += 1;
        }
    }
    float x1{};
    const int32_t n11 = slot::ParentLayoutObj(n1, fr, fr, x1, nd, 0x1398e18u);
    r_f0 = x1;
    return n11;
}

// nico_initHorseBriddle (0x1399020)
int32_t nico_initHorseBriddle(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = nico_resetHorseBridleTerminalParentPoint(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// drawbar (0x1399088)
int32_t drawbar(gptr<S7784> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    const uint64_t w1 = g::u64_01468940;
    at<uint64_t>(fr + 56) = g::u64_01468948;
    at<uint64_t>(fr + 48) = w1;
    lib::memset(fr + 64, 0, 16);
    const float x3 = p1->f32_0048;
    const float x4 = fin(x3);
    const float x5 = fin(p1->f32_0040);
    at<float>(fr + 76) = 0.29999998f;
    if (x4 < x5)
    {
        const float x6 = x5 - fin(p1->f32_0050) * fin(g::f32_014657d0) * 3e+01f;
        p1->f32_0040 = x6;
        if (x6 <= x4)
        {
            p1->f32_0040 = x3;
            p1->f32_0044 = x3;
            p1->i32_0050 = 0;
        }
    }
    const int32_t n1 = p1->i32_003c;
    at<float>(fr + 76) = fin(at<float>(fr + 76)) * x2;
    float x7{}, x8{};
    if (n1 != 0)
    {
        x7 = fdiv((x4 + fin(p1->f32_004c)) * fin(p1->f32_000c), fin(p1->f32_0038));
        x8 = p1->f32_0008;
        if (x7 < 0.0f)
            x7 = 0.0f;
    }
    else
    {
        x8 = fdiv((x4 + fin(p1->f32_004c)) * fin(p1->f32_0008), fin(p1->f32_0038));
        if (x8 < 0.0f)
            x8 = 0.0f;
        x7 = p1->f32_000c;
    }
    const float x9 = fin(x7);
    const float x10 = fin(x8);
    at<q128>(fr) = p1->q_0020;
    at<float>(fr + 12) = fin(at<float>(fr + 12)) * (x2 * 0.7f);
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x19ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13991f0u);
    const float x11 = fin(p1->f32_0038);
    const float x12 = fdiv(fin(p1->f32_0044), x11);
    const float x13 = fdiv(fin(p1->f32_0040), x11);
    const float x14 = fdiv(fin(p1->f32_0048), x11);
    const float x15 = p1->f32_0024;
    const float x16 = p1->f32_0028;
    const float x17 = p1->f32_002c;
    const float x18 = p1->f32_0014;
    const float x19 = p1->f32_0018;
    const float x20 = p1->f32_001c;
    at<float>(fr + 32) = fin(p1->f32_0020) - fin(p1->f32_0010);
    at<float>(fr + 36) = fin(x15) - fin(x18);
    at<float>(fr + 40) = fin(x16) - fin(x19);
    at<float>(fr + 44) = fin(x17) - fin(x20);
    const float x21 = at<float>(fr + 36);
    const float x22 = at<float>(fr + 40);
    const float x23 = at<float>(fr + 44);
    at<float>(fr + 32) = fin(at<float>(fr + 32)) * x14;
    at<float>(fr + 36) = fin(x21) * x14;
    at<float>(fr + 40) = fin(x22) * x14;
    at<float>(fr + 44) = fin(x23) * x14;
    const float x24 = at<float>(fr + 36);
    const float x25 = at<float>(fr + 40);
    const float x26 = at<float>(fr + 44);
    const float x27 = p1->f32_0014;
    const float x28 = p1->f32_0018;
    const float x29 = p1->f32_001c;
    at<float>(fr + 32) = fin(at<float>(fr + 32)) + fin(p1->f32_0010);
    at<float>(fr + 36) = fin(x24) + fin(x27);
    at<float>(fr + 40) = fin(x25) + fin(x28);
    at<float>(fr + 44) = fin(x26) + fin(x29);
    const float x30 = fin(p1->f32_0054);
    at<q128>(fr + 16) = p1->q_0010;
    const float x31 = at<float>(fr + 20);
    const float x32 = at<float>(fr + 24);
    const float x33 = at<float>(fr + 28);
    at<float>(fr + 16) = fin(at<float>(fr + 16)) * x30;
    at<float>(fr + 20) = fin(x31) * x30;
    at<float>(fr + 24) = fin(x32) * x30;
    at<float>(fr + 28) = x33;
    const float x34 = fin(p1->f32_0054);
    const float x35 = at<float>(fr + 36);
    const float x36 = at<float>(fr + 40);
    const float x37 = at<float>(fr + 44);
    at<float>(fr + 32) = fin(at<float>(fr + 32)) * x34;
    at<float>(fr + 36) = fin(x35) * x34;
    at<float>(fr + 40) = fin(x36) * x34;
    at<float>(fr + 44) = x37;
    const float x38 = at<float>(fr + 44);
    at<float>(fr + 28) = fin(at<float>(fr + 28)) * x2;
    at<float>(fr + 44) = fin(x38) * x2;
    slot::glEnable(3, xd, nd, 0x13992c0u);
    slot::glBegin(7, fr, xd, nd, 0x13992c8u);
    glBlendFunc(5, 6);
    if (p1->i32_003c != 0)
    {
        glColor4fv(fr, xd);
        const float x39 = fin(p1->f32_000c);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x39 - x39 * x12 + 0.5f, fr, xd, nd, 0x13993b4u);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 - 0.5f, fr, xd, nd, 0x13993dcu);
        glBlendFunc(5, 1);
        const float x40 = fin(p1->f32_000c);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x40 - x40 * x13 + 0.5f, fr, xd, nd, 0x139940cu);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 - 0.5f, fr, xd, nd, 0x1399434u);
    }
    else
    {
        glColor4fv(fr, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x1399308u);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) * x12 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x139932cu);
        glBlendFunc(5, 1);
        slot::glVertex2f(fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x1399350u);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) * x13 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x1399374u);
    }
    slot::glEnd(fr, xd, nd, 0x139943cu);
    slot::glBegin(5, fr, xd, nd, 0x1399444u);
    glBlendFunc(5, 6);
    if (p1->i32_003c != 0)
    {
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 + 0.5f, fr, xd, nd, 0x1399520u);
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 + 0.5f, fr, xd, nd, 0x139954cu);
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x1399570u);
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x1399598u);
    }
    else
    {
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x1399480u);
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x13994a0u);
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x13994c0u);
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x13994e4u);
    }
    slot::glEnd(fr, xd, nd, 0x13995a0u);
    slot::glBegin(7, fr, xd, nd, 0x13995a8u);
    glColor4fv(fr + 64, xd);
    slot::glVertex2f(fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x13995d0u);
    slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x13995f4u);
    slot::glEnd(fr, xd, nd, 0x13995fcu);
    const float x41 = fin(p1->f32_0054);
    const float x42 = at<float>(fr + 52);
    const float x43 = at<float>(fr + 56);
    const float x44 = at<float>(fr + 60);
    at<float>(fr + 48) = fin(at<float>(fr + 48)) * x41;
    at<float>(fr + 52) = fin(x42) * x41;
    at<float>(fr + 56) = fin(x43) * x41;
    at<float>(fr + 60) = x44;
    at<q128>(fr) = at<q128>(fr + 48);
    at<float>(fr + 12) = fin(at<float>(fr + 12)) * x2;
    slot::glBegin(2, fr, xd, nd, 0x1399634u);
    glColor4fv(fr, xd);
    slot::glVertex2f(p1->f32_0000, p1->f32_0004, fr, xd, nd, 0x1399648u);
    slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008), p1->f32_0004, fr, xd, nd, 0x139965cu);
    slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008), fin(p1->f32_0004) + fin(p1->f32_000c), fr, xd, nd, 0x1399678u);
    slot::glVertex2f(p1->f32_0000, fin(p1->f32_0004) + fin(p1->f32_000c), fr, xd, nd, 0x139968cu);
    slot::glVertex2f(p1->f32_0000, p1->f32_0004, fr, xd, nd, 0x1399698u);
    slot::glEnd(fr, xd, nd, 0x13996a0u);
    slot::glDisable(3, xd, nd, 0x13996a8u);
    float x45{};
    if (0.5f >= x2)
        x45 = p1->f32_0054;
    else
    {
        slot::glEnable(7, xd, nd, 0x13996bcu);
        slot::glBegin(2, fr, xd, nd, 0x13996c4u);
        glColor4fv(fr, xd);
        if (p1->i32_003c != 0)
        {
            const float x46 = p1->f32_000c;
            slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(x46) - x9 + 0.5f, fr, xd, nd, 0x139972cu);
            slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 - 0.5f, fr, xd, nd, 0x1399750u);
        }
        else
        {
            slot::glVertex2f(fin(p1->f32_0000) + x10, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x13996ecu);
            slot::glVertex2f(fin(p1->f32_0000) + x10, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x1399708u);
        }
        slot::glEnd(fr, xd, nd, 0x1399758u);
        slot::glDisable(7, xd, nd, 0x1399760u);
        x45 = p1->f32_0054;
    }
    const float x47 = fin(x45);
    const float x48 = 1.0f >= x47 ? 1.0f : x47 * 0.97999996f;
    p1->f32_0054 = x48;
    const int32_t n2 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1399790u);
    const float x49 = fin(p1->f32_004c);
    float x50{};
    if (x49 == 0.0f)
    {
        x50 = 0.0f;
        r_f0 = x50;
        return n2;
    }
    x50 = x49 * -0.79999995f;
    p1->f32_004c = x50;
    r_f0 = x50;
    return n2;
}

// SpriteInitStatusClut (0x13997f0)
int32_t SpriteInitStatusClut(uint32_t n1)
{
    const int32_t n2 = texGetCSM1Idx(255);
    const int32_t n3 = at<uint8_t>((n2 << 2) + n1 + 3);
    const int32_t n4 = texGetCSM1Idx(0);
    const int32_t n5 = texGetCSM1Idx(0);
    const int32_t n6 = texGetCSM1Idx(0);
    const int32_t n7 = texGetCSM1Idx(0);
    const uint32_t p1 = (n7 << 2) + n1;
    at<int8_t>(p1 + 3) = 0;
    at<int8_t>((n6 << 2) + n1 + 2) = 0;
    at<int8_t>((n5 << 2) + n1 + 1) = 0;
    at<int8_t>((n4 << 2) + n1) = 0;
    if (n3 == 0)
        return p1;
    int32_t n9 = 1;
    for (;;)
    {
        const int32_t n10 = texGetCSM1Idx(n9);
        const int32_t n11 = texGetCSM1Idx(252);
        const int32_t n12 = texGetCSM1Idx(253);
        const int32_t n13 = texGetCSM1Idx(252);
        const int32_t n14 = at<uint8_t>((n13 << 2) + n1);
        const int32_t n15 = at<uint8_t>((n12 << 2) + n1);
        if (n3 == 0)
            trap(0x13998e0u);
        at<int8_t>((n10 << 2) + n1) = at<uint8_t>((n11 << 2) + n1) + idiv((n15 - n14) * n9, n3);
        const int32_t n16 = texGetCSM1Idx(n9);
        const int32_t n17 = texGetCSM1Idx(252);
        const int32_t n18 = texGetCSM1Idx(253);
        const int32_t n19 = texGetCSM1Idx(252);
        const int32_t n20 = at<uint8_t>((n19 << 2) + n1 + 1);
        const int32_t n21 = at<uint8_t>((n18 << 2) + n1 + 1);
        if (n3 == 0)
            trap(0x1399958u);
        at<int8_t>((n16 << 2) + n1 + 1) = at<uint8_t>((n17 << 2) + n1 + 1) + idiv((n21 - n20) * n9, n3);
        const int32_t n22 = texGetCSM1Idx(n9);
        const int32_t n23 = texGetCSM1Idx(252);
        const int32_t n24 = texGetCSM1Idx(253);
        const int32_t n25 = texGetCSM1Idx(252);
        const int32_t n26 = at<uint8_t>((n25 << 2) + n1 + 2);
        const int32_t n27 = at<uint8_t>((n24 << 2) + n1 + 2);
        if (n3 == 0)
            trap(0x13999d0u);
        at<int8_t>((n22 << 2) + n1 + 2) = at<uint8_t>((n23 << 2) + n1 + 2) + idiv((n27 - n26) * n9, n3);
        const int32_t n28 = texGetCSM1Idx(n9);
        const int32_t n29 = texGetCSM1Idx(252);
        const int32_t n30 = texGetCSM1Idx(253);
        const int32_t n31 = texGetCSM1Idx(252);
        const int32_t n32 = at<uint8_t>((n31 << 2) + n1 + 3);
        const int32_t n33 = at<uint8_t>((n30 << 2) + n1 + 3);
        if (n3 == 0)
            trap(0x1399a48u);
        const int32_t n8 = at<uint8_t>((n29 << 2) + n1 + 3) + idiv((n33 - n32) * n9, n3);
        at<int8_t>((n28 << 2) + n1 + 3) = n8;
        if (n3 < n9 + 1)
            return n8;
        n9 += 1;
    }
}

// SpriteSetStatusClut (0x1399aa0)
int32_t SpriteSetStatusClut(uint32_t n1, gptr<S3315> p1, int32_t n2)
{
    const int32_t n3 = texGetCSM1Idx(255);
    float x1 = p1->f32_0008;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    const float x4 = fin(x3);
    const int32_t n4 = at<uint8_t>((n3 << 2) + n1 + 3);
    int32_t n5{};
    if (x4 >= x2)
        n5 = n2 + 1;
    else
    {
        x1 = x2 - 0.01f;
        p1->f32_0008 = x1;
        if (x1 > x4)
            n5 = n2 + 1;
        else
        {
            p1->f32_0008 = x3;
            x1 = x3;
            n5 = 0;
        }
    }
    const float x5 = fin(x1);
    if (x5 < x4)
    {
        x1 = x5 + 0.01f;
        p1->f32_0008 = x1;
        if (x4 <= x1)
        {
            p1->f32_0008 = x3;
            x1 = x3;
            n5 = 0;
        }
    }
    const float x6 = (float)n4;
    const int32_t n6 = toint(fin(x1) * x6 + 1.5f);
    const int32_t n7 = toint(x4 * x6 + 1.5f);
    int32_t n8{};
    if (n4 < n6)
        n8 = (int32_t)(n7 < n6);
    else
    {
        int32_t n9 = n6;
        for (;;)
        {
            const int32_t n10 = texGetCSM1Idx(n9);
            const int32_t n11 = texGetCSM1Idx(254);
            at<int8_t>((n10 << 2) + n1) = at<uint8_t>((n11 << 2) + n1);
            const int32_t n12 = texGetCSM1Idx(n9);
            const int32_t n13 = texGetCSM1Idx(254);
            at<int8_t>((n12 << 2) + n1 + 1) = at<uint8_t>((n13 << 2) + n1 + 1);
            const int32_t n14 = texGetCSM1Idx(n9);
            const int32_t n15 = texGetCSM1Idx(254);
            at<int8_t>((n14 << 2) + n1 + 2) = at<uint8_t>((n15 << 2) + n1 + 2);
            const int32_t n16 = texGetCSM1Idx(n9);
            const int32_t n17 = texGetCSM1Idx(254);
            at<int8_t>((n16 << 2) + n1 + 3) = at<uint8_t>((n17 << 2) + n1 + 3);
            if (n4 < n9 + 1)
                break;
            n9 += 1;
        }
        n8 = (int32_t)(n7 < n6);
    }
    if (n8 != 0)
    {
        int32_t n18 = n7;
        for (;;)
        {
            const int32_t n19 = texGetCSM1Idx(n18);
            const int32_t n20 = texGetCSM1Idx(252);
            const int32_t n21 = texGetCSM1Idx(253);
            const int32_t n22 = texGetCSM1Idx(252);
            const int32_t n23 = at<uint8_t>((n22 << 2) + n1);
            const int32_t n24 = at<uint8_t>((n21 << 2) + n1);
            const int32_t n25 = at<uint8_t>((n20 << 2) + n1);
            if (n4 == 0)
                trap(0x1399cd0u);
            at<int8_t>((n19 << 2) + n1) = n25 + idiv((n24 - n23) * n18, n4) >> 1;
            const int32_t n26 = texGetCSM1Idx(n18);
            const int32_t n27 = texGetCSM1Idx(252);
            const int32_t n28 = texGetCSM1Idx(253);
            const int32_t n29 = texGetCSM1Idx(252);
            const int32_t n30 = at<uint8_t>((n29 << 2) + n1 + 1);
            const int32_t n31 = at<uint8_t>((n28 << 2) + n1 + 1);
            const int32_t n32 = at<uint8_t>((n27 << 2) + n1 + 1);
            if (n4 == 0)
                trap(0x1399d4cu);
            at<int8_t>((n26 << 2) + n1 + 1) = n32 + idiv((n31 - n30) * n18, n4) >> 1;
            const int32_t n33 = texGetCSM1Idx(n18);
            const int32_t n34 = texGetCSM1Idx(252);
            const int32_t n35 = texGetCSM1Idx(253);
            const int32_t n36 = texGetCSM1Idx(252);
            const int32_t n37 = at<uint8_t>((n36 << 2) + n1 + 2);
            const int32_t n38 = at<uint8_t>((n35 << 2) + n1 + 2);
            const int32_t n39 = at<uint8_t>((n34 << 2) + n1 + 2);
            if (n4 == 0)
                trap(0x1399dc8u);
            at<int8_t>((n33 << 2) + n1 + 2) = n39 + idiv((n38 - n37) * n18, n4) >> 1;
            const int32_t n40 = texGetCSM1Idx(n18);
            const int32_t n41 = texGetCSM1Idx(252);
            const int32_t n42 = texGetCSM1Idx(253);
            const int32_t n43 = texGetCSM1Idx(252);
            const int32_t n44 = at<uint8_t>((n43 << 2) + n1 + 3);
            const int32_t n45 = at<uint8_t>((n42 << 2) + n1 + 3);
            if (n4 == 0)
                trap(0x1399e2cu);
            at<int8_t>((n40 << 2) + n1 + 3) = at<uint8_t>((n41 << 2) + n1 + 3) + idiv((n45 - n44) * n18, n4);
            if (n18 + 1 >= n6)
                break;
            n18 += 1;
        }
    }
    if (1 >= n7)
        return n5;
    int32_t n46 = 1;
    for (;;)
    {
        const int32_t n47 = texGetCSM1Idx(n46);
        const int32_t n48 = texGetCSM1Idx(252);
        const int32_t n49 = texGetCSM1Idx(253);
        const int32_t n50 = texGetCSM1Idx(252);
        const int32_t n51 = at<uint8_t>((n50 << 2) + n1);
        const int32_t n52 = at<uint8_t>((n49 << 2) + n1);
        if (n4 == 0)
            trap(0x1399ec0u);
        at<int8_t>((n47 << 2) + n1) = at<uint8_t>((n48 << 2) + n1) + idiv((n52 - n51) * n46, n4);
        const int32_t n53 = texGetCSM1Idx(n46);
        const int32_t n54 = texGetCSM1Idx(252);
        const int32_t n55 = texGetCSM1Idx(253);
        const int32_t n56 = texGetCSM1Idx(252);
        const int32_t n57 = at<uint8_t>((n56 << 2) + n1 + 1);
        const int32_t n58 = at<uint8_t>((n55 << 2) + n1 + 1);
        if (n4 == 0)
            trap(0x1399f38u);
        at<int8_t>((n53 << 2) + n1 + 1) = at<uint8_t>((n54 << 2) + n1 + 1) + idiv((n58 - n57) * n46, n4);
        const int32_t n59 = texGetCSM1Idx(n46);
        const int32_t n60 = texGetCSM1Idx(252);
        const int32_t n61 = texGetCSM1Idx(253);
        const int32_t n62 = texGetCSM1Idx(252);
        const int32_t n63 = at<uint8_t>((n62 << 2) + n1 + 2);
        const int32_t n64 = at<uint8_t>((n61 << 2) + n1 + 2);
        if (n4 == 0)
            trap(0x1399fb0u);
        at<int8_t>((n59 << 2) + n1 + 2) = at<uint8_t>((n60 << 2) + n1 + 2) + idiv((n64 - n63) * n46, n4);
        const int32_t n65 = texGetCSM1Idx(n46);
        const int32_t n66 = texGetCSM1Idx(252);
        const int32_t n67 = texGetCSM1Idx(253);
        const int32_t n68 = texGetCSM1Idx(252);
        const int32_t n69 = at<uint8_t>((n68 << 2) + n1 + 3);
        const int32_t n70 = at<uint8_t>((n67 << 2) + n1 + 3);
        if (n4 == 0)
            trap(0x139a028u);
        at<int8_t>((n65 << 2) + n1 + 3) = at<uint8_t>((n66 << 2) + n1 + 3) + idiv((n70 - n69) * n46, n4);
        if (n46 + 1 >= n7)
            break;
        n46 += 1;
    }
    return n5;
}

// initbar (0x139a090)
uint64_t initbar(gptr<S7785> p1, int32_t n1, gptr<S7786> p2, gptr<S7787> p3, gptr<S7788> p4, float x1, float x2, float x3, float &r_f0)
{
    p1->f32_0000 = p2->f32_0000;
    p1->f32_0004 = p2->f32_0004;
    p1->f32_0008 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    p1->i32_003c = n1;
    p1->f32_000c = x4;
    q128 q1 = p3->q_0000;
    p1->q_0010 = q1;
    q128 q2 = p4->q_0000;
    p1->f32_0030 = x2;
    p1->q_0020 = q2;
    p1->f32_0034 = x3;
    p1->f32_0048 = x1;
    p1->f32_0054 = 1.0f;
    p1->i32_004c = 0;
    p1->f32_0038 = x1;
    p1->f32_0040 = x1;
    p1->f32_0044 = x1;
    r_f0 = x4;
    return q1.lo;
}

// setbar (0x139a0f0)
float setbar(gptr<S7789> p1, float x1)
{
    const float x2 = fin(x1);
    float x3 = p1->f32_0048;
    if (fin(x3) == x2)
        return x3;
    float x4 = p1->f32_0040;
    const float x5 = fin(x4);
    p1->f32_0048 = x1;
    p1->f32_0044 = x4;
    if (x2 < x5)
    {
        const float x6 = fin(p1->f32_0038);
        if (0.0f < x2)
            p1->f32_004c = fdiv(x5 - x2, x6) * fin(p1->f32_0030);
        x4 = p1->f32_0044;
        x1 = p1->f32_0048;
        p1->f32_0054 = fdiv(fin(x4) - fin(x1), x6) * fin(p1->f32_0034) + 1.0f;
    }
    x3 = (fin(x4) - fin(x1)) * 0.03f;
    p1->f32_0050 = x3;
    return x3;
}

// SpriteSetStatus (0x139a198)
int32_t SpriteSetStatus(gptr<S7790> p1, int32_t n1)
{
    float x1 = p1->f32_0008;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    const float x4 = fin(x3);
    int32_t n2{};
    if (x4 >= x2)
        n2 = n1 + 1;
    else
    {
        x1 = x2 - 0.01f;
        p1->f32_0008 = x1;
        if (x1 > x4)
            n2 = n1 + 1;
        else
        {
            p1->f32_0008 = x3;
            x1 = x3;
            n2 = 0;
        }
    }
    const float x5 = fin(x1);
    if (x5 >= x4)
        return n2;
    const float x6 = x5 + 0.01f;
    p1->f32_0008 = x6;
    if (x4 > x6)
        return n2;
    p1->f32_0008 = x3;
    return 0;
}

// Update_TimeFloatInter (0x139a230)
int32_t Update_TimeFloatInter(gptr<S7792> p1, float &r_f0)
{
    float x1 = p1->f32_0010;
    const float x2 = fin(x1);
    if (0.0f >= x2)
    {
        r_f0 = x1;
        return 21364736;
    }
    const float x3 = fin(p1->f32_0000);
    const float x4 = x2 - fin(g::f32_014657d0);
    const float x5 = p1->f32_0008;
    const float x6 = p1->f32_0004;
    p1->f32_0010 = x4;
    const float x7 = fdiv(x3 - x4, x3);
    x1 = fin(x5) * x7 + fin(x6) * (1.0f - x7);
    p1->f32_000c = x1;
    if (x4 > 0.0f)
    {
        r_f0 = x1;
        return 21364736;
    }
    p1->f32_000c = x5;
    r_f0 = x1;
    return 21364736;
}

// Update_TimeFVECTORInter (0x139a2c8)
uint64_t Update_TimeFVECTORInter(int32_t n1, gptr<S7796> p1, float x1, float &r_f0)
{
    const float x2 = fin(p1->f32_0034);
    if (0.0f >= x2)
    {
        r_f0 = x1;
        return sx64(n1);
    }
    const float x3 = fin(p1->f32_0030);
    const float x4 = x2 - fin(g::f32_014657d0);
    p1->f32_0034 = x4;
    const float x5 = fdiv(x3 - x4, x3);
    const float x6 = p1->f32_0014;
    const float x7 = p1->f32_0018;
    const float x8 = p1->f32_001c;
    const float x9 = p1->f32_0004;
    const float x10 = p1->f32_0008;
    const float x11 = 1.0f - x5;
    p1->f32_0020 = fin(p1->f32_0010) * x5 + fin(p1->f32_0000) * x11;
    p1->f32_0024 = fin(x6) * x5 + fin(x9) * x11;
    p1->f32_0028 = fin(x7) * x5 + fin(x10) * x11;
    p1->f32_002c = x8;
    x1 = p1->f32_0034;
    if (fin(x1) > 0.0f)
    {
        r_f0 = x1;
        return 0x1460000ull;
    }
    q128 q1 = p1->q_0010;
    p1->q_0020 = q1;
    r_f0 = x1;
    return q1.lo;
}

// Update_TimeFloatSpeed (0x139a360)
int32_t Update_TimeFloatSpeed(gptr<S7798> p1, float &r_f0)
{
    const float x1 = p1->f32_0004;
    const float x2 = fin(x1);
    const float x3 = p1->f32_000c;
    const float x4 = !(x2 < fin(p1->f32_0000)) ? 1.0f : -1.0f;
    const float x5 = fin(x3) * x4 * fin(g::f32_014657d0);
    const float x6 = fin(p1->f32_0008) + x5;
    p1->f32_0008 = x6;
    const bool b1 = 0.0f >= x4 ? x6 < x2 : x2 < x6;
    if (b1)
    {
        p1->f32_0008 = x1;
        r_f0 = x5;
        return 21364736;
    }
    r_f0 = x5;
    return 21364736;
}

// MotSpdCtrl_Update (0x139a590)
void MotSpdCtrl_Update(gptr<S7800> p1, int32_t n1)
{
    const gptr<S9961> p2 = p1->p_0014;
    if (p2 != 0)
    {
        const float x1 = fin(p1->f32_0000);
        uint32_t nd{};
        float xd{};
        if (0.0f >= x1)
        {
            if (x1 >= 0.0f)
                return;
            p1->f32_0000 = 0.0f;
            const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x139a6d8u);
            at<float>(p3 + 1316) = p1->f32_0004;
            p1->i8_0011 = 0;
            p1->i8_0010 = 0;
        }
        else
        {
            const float x2 = 3.1415925f > x1 ? p2->f32_0008 : p2->f32_0004;
            const int32_t n2 = p1->u8_0011;
            const float x3 = x1 - fdiv(3.1415925f, fin(x2)) * fin(g::f32_014657d0);
            p1->f32_0000 = x3;
            float x4{};
            if (n2 == 0 || 3.1415925f <= x3)
            {
                slot::iosGetCosf((x3 + 1.0f) * 0.5f * fin(p1->f32_0004), x4, nd, 0x139a648u);
                const float x5 = p1->p_0014->f32_0000;
                if (fin(x4) < fin(x5))
                    x4 = x5;
                p1->i8_0011 = 0;
            }
            else
            {
                const float x6 = p2->f32_0000;
                const float x7 = 6.283185f - x3;
                x4 = (fin(p1->f32_0008) * (3.1415925f - x7) + fin(x6) * x7) * 0.31830987f;
            }
            const float x8 = fin(x4);
            const float x9 = fin(p1->f32_000c) * (x8 * x8);
            const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x139a6b0u);
            at<float>(p4 + 1316) = x9 * x9;
        }
    }
}

// SearchNearestObjByGroup (0x139a700)
int32_t SearchNearestObjByGroup(int32_t n1, gptr<S7801> p1, gptr<S7802> p2, gptr<S7803> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x1 = g::f32_01468960;
    uint32_t nd{};
    float xd{};
    int32_t n6 = slot::isysGroupForFirst(n1, 0, p2, p3, n2, n3, n4, n5, fr, xd, nd, 0x139a748u);
    int32_t n7{}, n8{};
    if (n6 == 0)
    {
        n7 = 0;
        n8 = 0;
    }
    else
    {
        n7 = at<int32_t>(n6);
        n8 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p4 = slot::GetLayoutClass(n7, fr, xd, nd, 0x139a760u);
            const uint32_t p5 = at<int32_t>(p4 + 308);
            const float x2 = fin(at<float>(p5)) - fin(p1->f32_0000);
            const float x3 = fin(at<float>(p5 + 4)) - fin(p1->f32_0004);
            const float x4 = fin(at<float>(p5 + 8)) - fin(p1->f32_0008);
            const float x5 = x3 * x3;
            const float x6 = asfloat((uint32_t)(asint(x2 * x2 + x5 + x4 * x4) | 0));
            if (at<int8_t>(p4 + 440) != 0 && fin(x6) < fin(x1))
            {
                p2->i32_0000 = p4;
                x1 = x6;
                n8 = n7;
            }
            const int32_t n9 = slot::isysGroupForNext(n6, xd, nd, 0x139a7b8u);
            if (n9 == 0)
                break;
            n7 = at<int32_t>(n9);
            n6 = n9;
        }
    }
    if (n7 == 0)
    {
        p3->f32_0000 = x1;
        return n8;
    }
    slot::isysGroupForExit(n7, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139a7d4u);
    p3->f32_0000 = x1;
    return n8;
}

// ColCont_Update (0x139a888)
void ColCont_Update(gptr<S7805> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139a8b0u);
    if (at<int32_t>(p2 + 292) != 0)
    {
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x139a908u);
        p1->u64_0000 = at<uint64_t>(p3 + 1680);
        return;
    }
    const float x1 = fin(p1->f32_0008) + fin(g::f32_014657d0);
    p1->f32_0008 = x1;
    if (n2 != 0)
        return;
    const float x2 = x1 + fin(g::f32_014657d0);
    p1->f32_0008 = x2;
    if (0.5f >= x2)
        return;
    p1->u64_0000 = 0ull;
    p1->i32_0008 = 0;
}

// ColCont_IsColStatus (0x139a928)
int32_t ColCont_IsColStatus(gptr<S7806> p1, uint64_t w1, uint64_t w2)
{
    if (w2 == 0xffffffffffffffffull)
    {
        const uint64_t w3 = p1->u64_0000;
        if ((w3 & w1) != 0ull)
            return 1;
        return 0;
    }
    if ((p1->u64_0000 & w1) != w2)
        return 0;
    return 1;
}

// ColCont2_Init (0x139a968)
void ColCont2_Init(gptr<S7807> p1)
{
    p1->u64_0000 = 0ull;
    p1->u64_0008 = 0ull;
    p1->i32_0010 = 0;
    p1->i32_0024 = 0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink((uint32_t)p1 + 20, (uint32_t)p1 + 32, xd, nd, 0x139a998u);
    p1->i32_0020 = 0;
}

// ColCont2_Release (0x139a9b0)
void ColCont2_Release(gptr<S7808> p1)
{
    p1->u64_0008 = 0ull;
    const int32_t n1 = p1->i32_0020;
    p1->u64_0000 = 0ull;
    p1->i32_0010 = 0;
    p1->i32_0024 = 0;
    if (n1 == 0)
        return;
    p1->i32_0020 = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 20, xd, nd, 0x0u);
}

// MotSpdCtrl_Init (0x139aaf8)
void MotSpdCtrl_Init(gptr<S7814> p1, int32_t n1)
{
    MotSpdCtrl_Reset(p1);
    p1->i32_0014 = n1;
}

// MotSpdCtrl_Start (0x139ab30)
void MotSpdCtrl_Start(int32_t n1, int32_t n2)
{
    MotSpdCtrl_StartExt(n1, n2, 1.0f);
}

// MotSpdCtrl_StartExt (0x139ab50)
void MotSpdCtrl_StartExt(gptr<S7822> p1, int32_t n1, float x1)
{
    const gptr<S9962> p2 = p1->p_0014;
    if (p2 != 0)
    {
        p1->f32_000c = x1;
        int32_t n2{};
        if (fin(p2->f32_0004) != 0.0f)
            n2 = p1->u8_0010;
        else
        {
            if (fin(p2->f32_0008) == 0.0f)
                return;
            n2 = p1->u8_0010;
        }
        uint32_t nd{};
        float xd{};
        if (n2 != 0)
        {
            p1->i8_0011 = 1;
            p1->f32_0000 = 6.283185f;
            const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x139abe8u);
            p1->f32_0008 = at<float>(p3 + 1316);
        }
        else
        {
            p1->i8_0010 = 1;
            const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x139abacu);
            const float x2 = at<float>(p4 + 1316);
            p1->f32_0000 = 6.283185f;
            p1->f32_0004 = x2;
            p1->i8_0011 = 0;
        }
    }
}

// MotSpdCtrl_SetSpeed (0x139ac18)
int32_t MotSpdCtrl_SetSpeed(gptr<S7823> p1, int32_t n1, float x1)
{
    if (p1->i32_0014 == 0 || p1->u8_0010 != 0)
        return 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x139ac48u);
    at<float>(p2 + 1316) = x1;
    return 1;
}

// IsColStatus (0x139ac68)
int32_t IsColStatus(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139ac98u);
        const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x139aca4u);
        if (at<int32_t>(p1 + 292) != 0 && (at<uint64_t>(p2 + 1680) & w1) == w2)
            return 1;
    }
    return 0;
}

// IsColStatusCUP (0x139ace8)
int32_t IsColStatusCUP(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139ad18u);
        const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x139ad24u);
        if (at<int32_t>(p1 + 292) != 0 && (at<uint64_t>(p2 + 1680) & w1 & w2) != 0ull)
            return 1;
    }
    return 0;
}

// IsGeoColStatus (0x139ad68)
int32_t IsGeoColStatus(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint64_t w3 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x139ad84u);
    return (int32_t)((w3 & w1 ^ w2) < 1ull);
}

// gamecore_sub_0139ADA8 (0x139ada8)
void gamecore_sub_0139ADA8(gptr<S7825> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n7 = g::i32_011e6854;
    at<int32_t>(fr) = (uint32_t)p1->p_0000->i32_0040 + 1;
    int32_t n8{};
    uint32_t nd{};
    float xd{};
    if (n7 <= 0)
        n8 = p1;
    else
    {
        uint32_t n9 = 0;
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = g::i32_011e6850 + n9;
            const uint32_t n11 = at<int32_t>(p2 + 8);
            const int32_t n12 = n11 & 0x3ffffu;
            const uint32_t p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n12));
            const int32_t n13 = g::i32_001e0ed4;
            uint32_t p4{};
            if (p3 != 0 && p3 != n13)
                p4 = at<int32_t>(p3 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            int32_t n14{};
            if (p4 == 0)
                n14 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139ae88u);
            else
                n14 = at<int32_t>(p4 + 8);
            tick(8);
            SetCharacterObjDemoMotionMode(n14, 0, 0, 0.0f, fr);
            const uint32_t p5 = slot::GetScriptCharacterClass(n14, xd, nd, 0x139aea8u);
            at<int32_t>(p5 + 4612) = 0;
            if (n10 + 1 >= g::i32_011e6854)
                break;
            n9 += 12;
            n10 += 1;
        }
    }
    slot::isysRequestDeleteObj(p1->i32_0004, n8, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x139aec8u);
    tick(8);
    FinishDemoCameraOrient(p1->p_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n15 = z2c::get_main_cameraman();
    const int32_t n16 = slot::get_game_camera(n15, xd, nd, 0x139aee0u);
    tick(8);
    z2c::end_stream_lws_movie_playing_game_camera(n16);
    tick(8);
    demoManEnd(g::i32_011e6844, fr);
    jumphokoraflowDemoEnd(g::i32_011e6858 == 0 ? 0 : at<int32_t>(fr));
}

// demo_battle (0x139af38)
int32_t demo_battle(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{}, p2{}, p3{}, n3{}, p4{}, n4{}, p5{}, p6{}, p7{}, n8{}, p8{}, p9{}, p10{}, p11{}, n11{}, p12{}, p13{}, n13{}, p14{}, p15{}, p16{}, n25{}, p17{}, n27{}, p18{}, p19{}, p20{}, p21{}, p22{};
    float xd{}, x1{};
    int32_t n1{}, n2{}, n5{}, n6{}, n7{}, n9{}, n10{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n26{}, n28{}, n30{}, n34{}, n29{}, n31{}, n32{}, n33{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x139af6cu);
    n2 = slot::iosCreatePartition(g::a_001e0c88, 59, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139af80u);
    p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x139af8cu);
    at<int32_t>(p1 + 724) = n2;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n1, 1);
    p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x139afa4u);
    tick(8);
    p3 = _SCRMallocAlign(n2, 8, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    n3 = at<int32_t>(linked<0x139afbcu, 0x139afd0u>());
    g::i32_011e6858 = 0;
    tick(8);
    jumphokoraGetDemoInfo(fr, fr + 4);
    p4 = n3 + at<int32_t>(fr) * 20;
    n4 = at<int32_t>(p4 + 4);
    n5 = n4 & 0x3ffffu;
    p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n5));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n6 = 0;
    n7 = at<int32_t>(n6) & 0x3ffffu;
    p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    if (p6 == 0)
        p7 = 0;
    else if (p6 == g::i32_001e0ed4)
        p7 = 0;
    else
        p7 = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    n8 = at<int32_t>(p7 + 4);
    n9 = n8 & 0x3ffffu;
    p8 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 4 - n9));
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        p9 = at<int32_t>(p8 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        p9 = 0;
    g::i32_011e6844 = at<int32_t>(p9 + 8);
    n10 = at<int32_t>(p9) & 0x3ffffu;
    p10 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n10));
    if (p10 == 0)
        p11 = 0;
    else if (p10 == g::i32_001e0ed4)
        p11 = 0;
    else
        p11 = at<int32_t>(p10 + 16) + ((uint32_t)at<int32_t>(p9) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    n11 = at<int32_t>(p11 + 48);
    n12 = n11 & 0x3ffffu;
    p12 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p11 + 48 - n12));
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        p13 = at<int32_t>(p12 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        p13 = 0;
    n13 = at<int32_t>(p13 + 4);
    n14 = n13 & 0x3ffffu;
    p14 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 4 - n14));
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n15 = at<int32_t>(p14 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n15 = 0;
    n16 = at<int32_t>(p13 + 4) & 0x3ffffu;
    p15 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 4 - n16));
    if (p15 == 0)
        n17 = 0;
    else
        n17 = p15 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p15 + 12));
    x1 = at<float>(p13 + 16);
    n18 = g::i32_011e6844;
    g::i32_011e684c = n15 + n17 * 12 - 12;
    g::f32_011e685c = x1;
    g::i32_011e6854 = n17 < 2 ? 0 : n17 - 2;
    g::i32_011e6850 = n15 + 12;
    g::i32_011e6848 = n15;
    tick(8);
    demoManBootRequest(n18, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n19 = demoManBootChk(g::i32_011e6844, fr);
        if (n19 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x139b300u);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        n20 = jumphokoraflowDemoStart();
        if (n20 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x139b320u);
    }
    n21 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x139b338u);
    p16 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139b344u);
    tick(8);
    n22 = PlayDemoCameraOrient(n21, g::i32_011e6848 + 4, at<int32_t>(p16 + 308), n1, g::i32_011e6844, g::f32_011e685c, fr);
    at<int32_t>(p3) = n22;
    tick(8);
    n23 = z2c::get_main_cameraman();
    n24 = slot::get_game_camera(n23, xd, nd, 0x139b374u);
    tick(8);
    z2c::begin_stream_lws_movie_playing_game_camera(n24);
    if (g::i32_011e6854 > 0)
    {
        n25 = 0;
        n26 = 0;
        for (;;)
        {
            tick(32);
            p17 = g::i32_011e6850 + n25;
            n27 = at<int32_t>(p17 + 8);
            n28 = n27 & 0x3ffffu;
            p18 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p17 + 8 - n28));
            if (p18 != 0 && p18 != g::i32_001e0ed4)
                p19 = at<int32_t>(p18 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
            else
                p19 = 0;
            if (p19 == 0)
                n34 = slot::SCRGetFirstObj(g::a_01465904, n29, 21364736, n30, n31, n32, n33, fr, xd, nd, 0x139b418u);
            else
                n34 = at<int32_t>(p19 + 8);
            p20 = slot::GetScriptCharacterClass(n34, xd, nd, 0x139b428u);
            at<int32_t>(p20 + 4612) = 1;
            p21 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139b43cu);
            tick(8);
            SetCharacterObjDemoMotionMode(n34, p17 + 4, at<int32_t>(p21 + 308), 0.0f, fr);
            slot::isysAddGroupWithLinkParam(n34, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139b464u);
            if (n26 + 1 >= g::i32_011e6854)
                break;
            n25 += 12;
            n26 += 1;
        }
    }
    p22 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139b47cu);
    tick(8);
    n35 = _SCRStartLwsDemoOrient(at<int32_t>(p3), g::i32_011e684c + 4, at<int32_t>(p22 + 308), n1, fr);
    n36 = at<int32_t>(p3);
    at<int32_t>(p3 + 4) = n35;
    tick(8);
    demoManStart(g::i32_011e6844, n36, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_0139ada8, p3, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n37 = z2c::CheckDemoCameraOrientFinished(at<int32_t>(p3));
        if (n37 != 0)
            break;
        tick(8);
        n38 = demoscrCheckDemoFinish();
        g::i32_011e6858 = n38;
        if (n38 == 0)
        {
            tick(8);
            n39 = demoscrCheckDemoCutSkip();
            if (n39 != 0)
            {
                tick(8);
                n40 = demoManChkLoadFinish(g::i32_011e6844, fr);
                if (n40 != 0)
                {
                    tick(8);
                    demoManSkip(g::i32_011e6844, at<int32_t>(p3), fr);
                }
            }
            slot::scrRun(fr, xd, nd, 0x139b4fcu);
            continue;
        }
        n41 = at<int32_t>(fr + 4);
L_139b524:;
        if (n41 != 0 || g::i32_011e6858 != 0)
        {
            tick(8);
            fadeOut(1, 0, 1.0f, fr);
        }
        else
            n42 = 18743296;
        tick(8);
        gamecore_sub_0139ADA8(p3, 0, n42, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        n43 = SetScriptObjDeleteCallBackFunc(n1, 0, 0, fr);
        return n43;
    }
    n41 = at<int32_t>(fr + 4);
    goto L_139b524;
}

// nico_kirinBodyExpression (0x139b6b0)
int32_t nico_kirinBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x139b700u);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const int32_t n3 = at<int32_t>(p1 + 856);
    const int32_t n4 = at<int32_t>(p1 + 744);
    const uint64_t w1 = g::u64_01468968;
    const float x1 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b704u, 0x139b708u>()) + 4) >> 18 & 0xfffu);
    const float x2 = fin(x1);
    const float x3 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b738u, 0x139b73cu>()) + 4) >> 18 & 0xfffu);
    const float x4 = fin(x3);
    const float x5 = x4 - x2;
    const float x6 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b758u, 0x139b75cu>()) + 4) >> 18 & 0xfffu);
    const float x7 = fin(x6);
    float x8 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b780u, 0x139b784u>()) + 4) >> 18 & 0xfffu);
    const float x9 = fin(x8);
    const float x10 = x9 + x7;
    const float x11 = x7 - x9;
    const float x12 = x4 + x2 - x9 - x7;
    slot::_setRootXYZHPB(n3, n4, p1 + 1136, p1 + 64, p1 + 144, (float)((double)(x2 + x7 * 5.0f - x4 - x9 * 5.0f) * asdouble(w1)), (float)((double)(x10 + x10 - x4 - x2) * asdouble(w1)), (float)((double)x12 * asdouble(w1)), x5 + x11 * 3.0f, x12, -(x4 + x9 - x2 - x7), fr, xd, nd, 0x139b890u);
    const float x13 = x4 <= x2 ? x3 : x1;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b8a8u, 0x139b8acu>()) + 8), n3, n4, p1 + 1136, 0.0f, fin(x13) * -2.0f, x5, fr, xd, nd, 0x139b8d0u);
    const float x14 = x4 <= x2 ? x3 : x1;
    const float x15 = x2 - x4;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b8f8u, 0x139b900u>()) + 8), n3, n4, p1 + 1136, x5 + x5, fin(x14) * -2.0f + x10, -(x15 * 4.0f), fr, xd, nd, 0x139b924u);
    const float x16 = x4 <= x2 ? x3 : x1;
    const float x17 = fin(x16);
    const float x18 = x9 - x7;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b940u, 0x139b94cu>()) + 8), n3, n4, p1 + 1136, x15 * 5.0f + (x18 + x18), x17 + x17, 0.0f, fr, xd, nd, 0x139b97cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b97cu, 0x139b984u>()) + 8), n3, n4, p1 + 1136, 0.0f, 0.0f, -(x5 * 3.0f), fr, xd, nd, 0x139b9acu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b9acu, 0x139b9d8u>()) + 8), n3, n4, p1 + 1136, x3, x4 * -8.0f + x2 * -3.0f, x4 * 2e+01f, fr, xd, nd, 0x139b9f4u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b9f4u, 0x139ba14u>()) + 8), n3, n4, p1 + 1136, -x1, -(x2 * 8.0f) - x4 * 3.0f, x2 * -2e+01f, fr, xd, nd, 0x139ba34u);
    const float x19 = x9 <= x7 ? x8 : x6;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139ba4cu, 0x139ba60u>()) + 8), n3, n4, p1 + 1136, 0.0f, fin(x19) * -4.0f, -(x18 * 5.0f), fr, xd, nd, 0x139ba88u);
    const float x20 = x9 * -1e+01f;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139ba88u, 0x139ba90u>()) + 8), n3, n4, p1 + 1136, x9 * 5.0f, x20, x20, fr, xd, nd, 0x139bab0u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139bab0u, 0x139baccu>()) + 8), n3, n4, p1 + 1136, x7 * -5.0f, x7 * -1e+01f, x7 * 1e+01f, fr, xd, nd, 0x139bae8u);
    const int32_t n5 = at<int32_t>(at<int32_t>(linked<0x139bae8u, 0x139baf0u>()) + 8);
    if (x9 > x7)
        x8 = x6;
    float x21{};
    const int32_t n6 = slot::_setNodeHPBIllegal(n5, n3, n4, p1 + 1136, x11 * 3.0f, x8, 0.0f, fr + 144, x21, nd, 0x0u);
    r_f0 = x21;
    return n6;
}

// gamecore_sub_0139BB70 (0x139bb70)
void gamecore_sub_0139BB70(gptr<S7826> p1, int32_t n1, int32_t n2, gptr<S7827> p2)
{
    int32_t n3{};
    if (n1 <= 0)
        n3 = 0;
    else
    {
        int32_t n4 = n1;
        int32_t n5 = p1;
        for (;;)
        {
            at<int32_t>(n5) = 0;
            if (n4 - 1 == 0)
                break;
            n4 -= 1;
            n5 += 4;
        }
        n3 = n1;
    }
    float x1 = at<float>((n3 << 2) + (uint32_t)p2);
    if (n2 > 0)
    {
        float x2 = p2->f32_0000;
        int32_t n6 = p2;
        int32_t n7 = 0;
        for (;;)
        {
            if (fin(x1) < fin(x2))
            {
                p1->i32_0000 = n7;
                x1 = x2;
            }
            if (n7 + 1 >= n2)
                break;
            x2 = at<float>(n6 + 4);
            n6 += 4;
            n7 += 1;
        }
    }
    if (n2 <= 0)
        return;
    int32_t n8 = p2;
    int32_t n9 = 0;
    for (;;)
    {
        if (0 < n1)
        {
            int32_t n10 = 0 + (uint32_t)p1;
            int32_t n11 = 0;
            for (;;)
            {
                int32_t n12 = at<int32_t>(n10);
                if (!(fin(at<float>(n8)) <= fin(at<float>((n12 << 2) + (uint32_t)p2))) || n12 == n9)
                    n11 += 1;
                else
                {
                    at<int32_t>(n10) = n9;
                    int32_t n13{};
                    if (n11 + 1 >= n1)
                    {
                        n13 = n11 + 1;
                        n10 += 4;
                    }
                    else
                    {
                        int32_t n14 = (n11 + 1 << 2) + (uint32_t)p1;
                        int32_t n15 = n1 - (n11 + 1);
                        int32_t n16 = n10 + 4;
                        for (;;)
                        {
                            const int32_t n17 = at<int32_t>(n14);
                            at<int32_t>(n14) = n12;
                            if (n15 - 1 == 0)
                                break;
                            n14 += 4;
                            n15 -= 1;
                            n12 = n17;
                            n16 += 4;
                        }
                        n13 = n1;
                        n10 = n16 + 4;
                    }
                    n11 = n13 + 1;
                }
                if (n11 >= n1)
                    break;
                n10 += 4;
            }
        }
        if (n9 + 1 >= n2)
            return;
        n8 += 4;
        n9 += 1;
    }
}

// gamecore_sub_0139CAB8 (0x139cab8)
void gamecore_sub_0139CAB8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x139cad0u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x139cad8u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x139caecu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x139cafcu);
        slot::SCRExecBossPostProcess(xd, nd, 0x139cb04u);
        slot::scrRunM(1, fr, xd, nd, 0x139cb0cu);
    }
}

// gamecore_sub_0139CB18 (0x139cb18)
int32_t gamecore_sub_0139CB18(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465954, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x139cb3cu);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            tick(8);
            float xd{};
            unloadObj(n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd);
            const int32_t n9 = slot::isysGroupForNext(n7, x1, nd, 0x139cb64u);
            if (n9 == 0)
            {
                n7 = n9;
                break;
            }
            n8 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    float x2{};
    const int32_t n10 = slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// SCRKirinFallRockEnd (0x139cbf0)
int32_t SCRKirinFallRockEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139ce08);
}

// SCRFuncSetFallRockTimerAndSetGroundDestFlag (0x139cc10)
int32_t SCRFuncSetFallRockTimerAndSetGroundDestFlag(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x139cc24u);
    if (n7 != 0)
    {
        const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x139cc34u);
        n7 = at<int32_t>(p1 + 16824);
        if (n7 == 0)
        {
            r_f0 = x1;
            return n7;
        }
        x1 = fin(at<float>(p1 + 16820)) + 0.5f;
        at<float>(p1 + 16820) = x1;
        if (5.0f < x1)
            at<float>(p1 + 16820) = 5.0f;
        at<int32_t>(p1 + 16828) = 1;
        n7 = 1;
    }
    r_f0 = x1;
    return n7;
}

// SCRFuncSetFallRockTimer (0x139cc80)
int32_t SCRFuncSetFallRockTimer(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x139cc94u);
    if (n7 != 0)
    {
        const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x139cca4u);
        n7 = at<int32_t>(p1 + 16824);
        if (n7 == 0)
        {
            r_f0 = x1;
            return n7;
        }
        x1 = fin(at<float>(p1 + 16820)) + 0.5f;
        at<float>(p1 + 16820) = x1;
        if (5.0f >= x1)
        {
            r_f0 = x1;
            return n7;
        }
        at<float>(p1 + 16820) = 5.0f;
    }
    r_f0 = x1;
    return n7;
}

// SCRFuncKirinFallRockMain (0x139cce8)
int32_t SCRFuncKirinFallRockMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139ccf8u);
    const float x1 = fin(at<float>(p1 + 16820));
    if (0.0f >= x1)
        return p1;
    const float x2 = x1 - fin(g::f32_014657d0);
    at<float>(p1 + 16820) = x2;
    if (x2 >= 0.0f)
        return 21364736;
    at<float>(p1 + 16820) = 0.0f;
    return 21364736;
}

// SCRConditionFallRockChack (0x139cd38)
int32_t SCRConditionFallRockChack(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139cd48u);
    if (0.0f < fin(at<float>(p1 + 16820)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRFuncKirinFallRockTimerSetFlagOn (0x139cd70)
uint32_t SCRFuncKirinFallRockTimerSetFlagOn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139cd80u);
    at<int32_t>(p1 + 16824) = 1;
    return p1;
}

// SCRFuncKirinFallRockTimerSetFlagOff (0x139cd98)
uint32_t SCRFuncKirinFallRockTimerSetFlagOff(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139cda8u);
    at<int32_t>(p1 + 16824) = 0;
    return p1;
}

// SCRConditionKirinIntervalOfMovement (0x139cdb8)
int32_t SCRConditionKirinIntervalOfMovement(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x139cdd4u);
    float x1{};
    if (n2 == 0)
    {
        trap(0x139cdd8u);
        x1 = at<float>(p1 + 16548);
        r_f0 = x1;
        return (int32_t)(irem(toint(x1), n2) < n3);
    }
    x1 = at<float>(p1 + 16548);
    r_f0 = x1;
    return (int32_t)(irem(toint(x1), n2) < n3);
}

// gamecore_sub_0139CE08 (0x139ce08)
int32_t gamecore_sub_0139CE08(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x139ce1cu);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x139ce2cu);
    n7 = at<int32_t>(p1 + 16816);
    if (n7 <= 0)
    {
        r_f0 = x1;
        return n7;
    }
    at<int32_t>(p1 + 16816) = n7 - 1;
    r_f0 = x1;
    return n7;
}

// SCRFuncKnightParentMoveControlScriptKey (0x139d1c0)
uint64_t SCRFuncKnightParentMoveControlScriptKey(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{};
    uint32_t nd{}, p1{}, p2{}, n2{}, n8{}, n13{}, n32{}, n45{}, n58{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n59{};
    uint64_t w1{};
    x4 = fin(x3);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139d1f4u);
    p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x139d200u);
    n2 = at<int32_t>(p1 + 16816);
    if ((n2 & 2) == 0)
        n3 = n2 & 4;
    else
    {
        x5 = at<float>(p1 + 16820);
        x6 = fin(x5);
        if (x6 < x4)
        {
            x5 = x6 + fin(g::f32_014657d0);
            at<float>(p1 + 16820) = x5;
        }
        if (x4 > fin(x5))
            n4 = n2 & 1;
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x139d240u, 0x139d248u>()) + 4), fr, xd, nd, 0x139d254u);
            n2 = at<int32_t>(p1 + 16816);
            n4 = n2 & 1;
        }
        if (n4 != 0)
        {
            x7 = fin(at<float>(p1 + 16820)) + fin(g::f32_014657d0);
            at<float>(p1 + 16820) = x7;
            if (fin(x2) + x4 <= x7)
            {
                n5 = n2 ^ 3;
                at<int32_t>(p1 + 16820) = 0;
                at<int32_t>(p1 + 16816) = n5;
                n2 = n5;
            }
        }
        n3 = n2 & 4;
    }
    if (n3 == 0)
    {
        n6 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d330u);
        n7 = slot::ColCont2_IsColStatus(n6, 0x3f0ull, 0x10ull, xd, nd, 0x139d340u);
        if (n7 != 0)
            n8 = linkhi<0x139d344u>();
        else
        {
            n9 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d350u);
            n10 = slot::ColCont2_IsColStatus(n9, 0x3f0ull, 0x20ull, xd, nd, 0x139d360u);
            if (n10 == 0)
                goto L_139d378;
            n8 = linkhi<0x139d364u>();
        }
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n8 + linklo<0x139d36cu>()) + 4), fr, xd, nd, 0x139d378u);
L_139d378:;
        n11 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d380u);
        n12 = slot::ColCont2_IsColStatus(n11, 0x3f0ull, 0x160ull, xd, nd, 0x139d390u);
        if (n12 != 0)
            n13 = linkhi<0x139d394u>();
        else
        {
            n14 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d3a0u);
            n15 = slot::ColCont2_IsColStatus(n14, 0x3f0ull, 0x170ull, xd, nd, 0x139d3b0u);
            if (n15 != 0)
                n13 = linkhi<0x139d3b4u>();
            else
            {
                n16 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d3c0u);
                n17 = slot::ColCont2_IsColStatus(n16, 0x3f0ull, 0x180ull, xd, nd, 0x139d3d0u);
                if (n17 != 0)
                    n13 = linkhi<0x139d3d4u>();
                else
                {
                    n18 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d3e0u);
                    n19 = slot::ColCont2_IsColStatus(n18, 0x3f0ull, 0x190ull, xd, nd, 0x139d3f0u);
                    if (n19 != 0)
                        n13 = linkhi<0x139d3f4u>();
                    else
                    {
                        n20 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d400u);
                        n21 = slot::ColCont2_IsColStatus(n20, 0x3f0ull, 0x1a0ull, xd, nd, 0x139d410u);
                        if (n21 != 0)
                            n13 = linkhi<0x139d414u>();
                        else
                        {
                            n22 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d420u);
                            n23 = slot::ColCont2_IsColStatus(n22, 0x3f0ull, 0x1c0ull, xd, nd, 0x139d430u);
                            if (n23 != 0)
                                n13 = linkhi<0x139d434u>();
                            else
                            {
                                n24 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d440u);
                                n25 = slot::ColCont2_IsColStatus(n24, 0x3f0ull, 0x1e0ull, xd, nd, 0x139d450u);
                                if (n25 != 0)
                                    n13 = linkhi<0x139d454u>();
                                else
                                {
                                    n26 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d460u);
                                    n27 = slot::ColCont2_IsColStatus(n26, 0x3f0ull, 0x1f0ull, xd, nd, 0x139d470u);
                                    if (n27 != 0)
                                        n13 = linkhi<0x139d474u>();
                                    else
                                    {
                                        n28 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d480u);
                                        n29 = slot::ColCont2_IsColStatus(n28, 0x3f0ull, 0x50ull, xd, nd, 0x139d490u);
                                        if (n29 == 0)
                                            goto L_139d4a8;
                                        n13 = linkhi<0x139d494u>();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n13 + linklo<0x139d49cu>()) + 4), fr, xd, nd, 0x139d4a8u);
L_139d4a8:;
        n30 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d4b0u);
        n31 = slot::ColCont2_IsColStatus(n30, 0x3f0ull, 0x60ull, xd, nd, 0x139d4c0u);
        if (n31 != 0)
            n32 = linkhi<0x139d4c4u>();
        else
        {
            n33 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d4d0u);
            n34 = slot::ColCont2_IsColStatus(n33, 0x3f0ull, 0xe0ull, xd, nd, 0x139d4e0u);
            if (n34 != 0)
                n32 = linkhi<0x139d4e4u>();
            else
            {
                n35 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d4f0u);
                n36 = slot::ColCont2_IsColStatus(n35, 0x3f0ull, 0xf0ull, xd, nd, 0x139d500u);
                if (n36 != 0)
                    n32 = linkhi<0x139d504u>();
                else
                {
                    n37 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d510u);
                    n38 = slot::ColCont2_IsColStatus(n37, 0x3f0ull, 0xa0ull, xd, nd, 0x139d520u);
                    if (n38 != 0)
                        n32 = linkhi<0x139d524u>();
                    else
                    {
                        n39 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d530u);
                        n40 = slot::ColCont2_IsColStatus(n39, 0x3f0ull, 0xb0ull, xd, nd, 0x139d540u);
                        if (n40 != 0)
                            n32 = linkhi<0x139d544u>();
                        else
                        {
                            n41 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d550u);
                            n42 = slot::ColCont2_IsColStatus(n41, 0x3f0ull, 0x40ull, xd, nd, 0x139d560u);
                            if (n42 == 0)
                                goto L_139d578;
                            n32 = linkhi<0x139d564u>();
                        }
                    }
                }
            }
        }
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n32 + linklo<0x139d56cu>()) + 4), fr, xd, nd, 0x139d578u);
L_139d578:;
        n43 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d580u);
        n44 = slot::ColCont2_IsColStatus(n43, 0x3f0ull, 0x80ull, xd, nd, 0x139d590u);
        if (n44 != 0)
            n45 = linkhi<0x139d594u>();
        else
        {
            n46 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d5a0u);
            n47 = slot::ColCont2_IsColStatus(n46, 0x3f0ull, 0x100ull, xd, nd, 0x139d5b0u);
            if (n47 != 0)
                n45 = linkhi<0x139d5b4u>();
            else
            {
                n48 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d5c0u);
                n49 = slot::ColCont2_IsColStatus(n48, 0x3f0ull, 0x110ull, xd, nd, 0x139d5d0u);
                if (n49 != 0)
                    n45 = linkhi<0x139d5d4u>();
                else
                {
                    n50 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d5e0u);
                    n51 = slot::ColCont2_IsColStatus(n50, 0x3f0ull, 0xc0ull, xd, nd, 0x139d5f0u);
                    if (n51 != 0)
                        n45 = linkhi<0x139d5f4u>();
                    else
                    {
                        n52 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d600u);
                        n53 = slot::ColCont2_IsColStatus(n52, 0x3f0ull, 0xd0ull, xd, nd, 0x139d610u);
                        if (n53 == 0)
                        {
                            w1 = sx64(n53);
                            goto L_139d628;
                        }
                        n45 = linkhi<0x139d614u>();
                    }
                }
            }
        }
        n54 = at<int32_t>(at<int32_t>(n45 + linklo<0x139d61cu>()) + 4);
        w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, n54, fr, xd, nd, 0x139d628u);
    }
    else
    {
        at<float>(p1 + 16824) = fin(at<float>(p1 + 16824)) + fin(g::f32_014657d0);
        n55 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d2b8u);
        n56 = slot::ColCont2_IsColStatus(n55, 0x3f0ull, 0x10ull, xd, nd, 0x139d2c8u);
        if (n56 != 0)
            x8 = g::f32_014657d0;
        else
        {
            n57 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x139d2d8u);
            n56 = slot::ColCont2_IsColStatus(n57, 0x3f0ull, 0x20ull, xd, nd, 0x139d2e8u);
            if (n56 == 0)
            {
                x9 = at<float>(p1 + 16824);
                goto L_139d304;
            }
            x8 = g::f32_014657d0;
        }
        at<float>(p1 + 16824) = fin(at<float>(p1 + 16824)) + fin(x8);
        x9 = at<float>(p1 + 16824);
L_139d304:;
        if (fin(x1) > fin(x9))
            return sx64(n56);
        n58 = at<int32_t>(p1 + 16816);
        at<int32_t>(p1 + 16824) = 0;
        n59 = n58 ^ 4;
        at<int32_t>(p1 + 16816) = n59;
        w1 = sx64(n59);
    }
L_139d628:;
    return w1;
}

// gamecore_sub_0139D650 (0x139d650)
void gamecore_sub_0139D650(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x139d668u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x139d670u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x139d684u);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x139d694u);
        slot::SCRExecBossPostProcess(xd, nd, 0x139d69cu);
        slot::scrRunM(1, fr, xd, nd, 0x139d6a4u);
    }
}

// SCRKnightBossPartsBroken (0x139d6b0)
int32_t SCRKnightBossPartsBroken(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139cfd0);
}

// SCRKnightBossPartsDelete (0x139d6d0)
int32_t SCRKnightBossPartsDelete(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139d7b0);
}

// SCRFuncKnightSetStand (0x139d6f0)
uint32_t SCRFuncKnightSetStand(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139d700u);
    at<int32_t>(p1 + 16816) = at<int32_t>(p1 + 16816) | 1;
    return p1;
}

// SCRFuncKnightSetWalk (0x139d718)
int32_t SCRFuncKnightSetWalk(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139d728u);
    const uint32_t n2 = at<int32_t>(p1 + 16816);
    const int32_t n3 = n2 & 4;
    if (n3 == 0)
    {
        at<int32_t>(p1 + 16816) = n2 | 2;
        return n3;
    }
    return n3;
}

// SCRFuncKnightSetShakeStop (0x139d750)
int32_t SCRFuncKnightSetShakeStop(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139d760u);
    const uint32_t n2 = at<int32_t>(p1 + 16816);
    const int32_t n3 = n2 & 4;
    if (n3 == 0)
    {
        at<int32_t>(p1 + 16816) = n2 | 4;
        return n3;
    }
    return n3;
}

// SCRConditionKnightGetStandKeyFlag (0x139d788)
int32_t SCRConditionKnightGetStandKeyFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139d798u);
    return at<int32_t>(p1 + 16816) & 1;
}

// gamecore_sub_0139D7B0 (0x139d7b0)
int32_t gamecore_sub_0139D7B0(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x139d7b4u, 0x139d7bcu>();
    tick(8);
    const int32_t n1 = chkGameFlagForGameObj(at<int32_t>(at<int32_t>(p1) + 8), fr);
    if (n1 != 0)
        return n1;
    tick(8);
    _SCRStartLWS(at<int32_t>(at<int32_t>(linked<0x139d7e0u, 0x139d7e4u>()) + 8), -1, 1, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(at<int32_t>(linked<0x139d7f0u, 0x139d7f4u>()) + 8), -1, 1, 0, fr);
    tick(8);
    setGameFlagForGameObj(at<int32_t>(at<int32_t>(p1) + 8), fr);
    const int32_t n2 = at<int32_t>(at<int32_t>(linked<0x139d818u, 0x139d81cu>()) + 8);
    return setGameFlagForGameObj(n2, sp);
}

// gamecore_sub_0139DAA0 (0x139daa0)
void gamecore_sub_0139DAA0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x139dad4u);
    const int32_t n2 = linked<0x139dad4u, 0x139dadcu>();
    const int32_t n3 = linked<0x139dad8u, 0x139dae0u>();
    for (;;)
    {
        tick(32);
        const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x139daf0u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n4, fr, xd, nd, 0x139db04u);
        tick(8);
        updateScriptDataSystem(n4, fr);
        if (at<int32_t>(at<int32_t>(linked<0x139db0cu, 0x139db10u>()) + 72) != 0)
        {
            const uint32_t p1 = linked<0x139db20u, 0x139db24u>();
            if (at<int32_t>(at<int32_t>(p1) + 72) != 0)
            {
                const uint32_t p2 = linked<0x139db34u, 0x139db38u>();
                if (at<int32_t>(at<int32_t>(p2) + 72) != 0)
                {
                    const uint32_t p3 = linked<0x139db48u, 0x139db4cu>();
                    if (at<int32_t>(at<int32_t>(p3) + 72) != 0)
                    {
                        const int32_t n5 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139db68u);
                        tick(8);
                        const int32_t n6 = getTorchObj(n5, fr);
                        tick(8);
                        const int32_t n7 = _omakeGetFlagChk(16);
                        if (n7 != 0)
                        {
                            slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139db80u, 0x139db84u>()) + 72), at<int32_t>(at<int32_t>(n2) + 4), fr, xd, nd, 0x139db98u);
                            slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139db98u, 0x139db9cu>()) + 72), at<int32_t>(at<int32_t>(n2) + 4), fr, xd, nd, 0x139dbb0u);
                            slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dbb0u, 0x139dbb4u>()) + 72), at<int32_t>(at<int32_t>(n2) + 4), fr, xd, nd, 0x139dbc8u);
                            slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dbc8u, 0x139dbccu>()) + 72), at<int32_t>(at<int32_t>(n2) + 4), fr, xd, nd, 0x139dbe0u);
                            g::i32_011e6860 = 1;
                        }
                        uint32_t n8{};
                        if (g::i32_011e6860 != 2)
                            n8 = 1769472;
                        else
                        {
                            slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dc04u, 0x139dc08u>()) + 72), fr, xd, nd, 0x139dc14u);
                            slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dc14u, 0x139dc18u>()) + 72), fr, xd, nd, 0x139dc24u);
                            slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dc24u, 0x139dc28u>()) + 72), fr, xd, nd, 0x139dc34u);
                            slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dc34u, 0x139dc38u>()) + 72), fr, xd, nd, 0x139dc44u);
                            g::i32_011e6860 = 0;
                            n8 = linkhi<0x139dc48u>();
                        }
                        const uint32_t p4 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(n8 + linklo<0x139dc4cu>()) + 72), fr, xd, nd, 0x139dc5cu);
                        if (at<int8_t>(p4 + 440) == 0)
                        {
                            const uint32_t p5 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(p1) + 72), fr, xd, nd, 0x139dc74u);
                            if (at<int8_t>(p5 + 440) == 0)
                            {
                                const uint32_t p6 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(p2) + 72), fr, xd, nd, 0x139dc8cu);
                                if (at<int8_t>(p6 + 440) == 0)
                                {
                                    const uint32_t p7 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(p3) + 72), fr, xd, nd, 0x139dca4u);
                                    if (at<int8_t>(p7 + 440) == 0 && at<int32_t>(18770016) == 1 && n6 != 0)
                                    {
                                        const uint32_t p8 = slot::GetLayoutClass(n6, fr, xd, nd, 0x139dcccu);
                                        if (at<int32_t>(p8 + 292) != 0)
                                        {
                                            const int32_t n9 = slot::GetLayoutClass(n6, fr, xd, nd, 0x139dce0u);
                                            const uint64_t w1 = slot::nico_GetGeometryPointerAttr(n9 + 192, fr, xd, nd, 0x139dce8u);
                                            if ((w1 & 0x1e00000ull) != 0x200000ull)
                                            {
                                                const int32_t n10 = slot::GetLayoutClass(n6, fr, xd, nd, 0x139dd00u);
                                                const uint64_t w2 = slot::nico_GetGeometryPointerAttr(n10 + 192, fr, xd, nd, 0x139dd08u);
                                                if ((w2 & 0x1e00000ull) != 0x400000ull)
                                                {
                                                    slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd14u, 0x139dd18u>()) + 72), fr, xd, nd, 0x139dd28u);
                                                    slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd28u, 0x139dd2cu>()) + 72), fr, xd, nd, 0x139dd3cu);
                                                    slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd3cu, 0x139dd40u>()) + 72), fr, xd, nd, 0x139dd50u);
                                                    slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd50u, 0x139dd54u>()) + 72), fr, xd, nd, 0x139dd64u);
                                                    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd64u, 0x139dd68u>()) + 72), at<int32_t>(at<int32_t>(n3) + 4), fr, xd, nd, 0x139dd80u);
                                                    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd80u, 0x139dd84u>()) + 72), at<int32_t>(at<int32_t>(n3) + 4), fr, xd, nd, 0x139dd9cu);
                                                    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139dd9cu, 0x139dda0u>()) + 72), at<int32_t>(at<int32_t>(n3) + 4), fr, xd, nd, 0x139ddb8u);
                                                    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139ddb8u, 0x139ddbcu>()) + 72), at<int32_t>(at<int32_t>(n3) + 4), fr, xd, nd, 0x139ddd4u);
                                                    at<int32_t>(18770016) = 2;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        slot::isysGetThisSubThread(xd, nd, 0x139dde0u);
        slot::SCRExecBossPostProcess(xd, nd, 0x139dde8u);
        slot::scrRunM(1, fr, xd, nd, 0x139ddf0u);
    }
}

// gamecore_sub_0139E030 (0x139e030)
int32_t gamecore_sub_0139E030(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139e044u);
    float x1{};
    const int32_t n8 = torchObjRelease(n7, sp, x1);
    r_f0 = x1;
    return n8;
}

// SCRLeoTorch0_Disp (0x139e058)
int32_t SCRLeoTorch0_Disp(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e1a0);
}

// SCRLeoTorch1_Disp (0x139e078)
int32_t SCRLeoTorch1_Disp(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e240);
}

// SCRLeoTorch2_Disp (0x139e098)
int32_t SCRLeoTorch2_Disp(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e2e0);
}

// SCRLeoTorch3_Disp (0x139e0b8)
int32_t SCRLeoTorch3_Disp(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e380);
}

// SCRConditionLeoCheckArmorBroken (0x139e0d8)
int32_t SCRConditionLeoCheckArmorBroken(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139e0e8u);
    return (int32_t)(at<int32_t>(p1 + 16832) != 0);
}

// SCRLeoArmorBroken (0x139e100)
int32_t SCRLeoArmorBroken(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e420);
}

// SCRLeoFall (0x139e120)
int32_t SCRLeoFall(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e490);
}

// SCRLeoDamage (0x139e140)
int32_t SCRLeoDamage(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e498);
}

// SCRLeoDashAttackEnd (0x139e160)
int32_t SCRLeoDashAttackEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e4a0);
}

// SCRLeoDashAttack (0x139e180)
int32_t SCRLeoDashAttack(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139e4a8);
}

// gamecore_sub_0139E1A0 (0x139e1a0)
uint64_t gamecore_sub_0139E1A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x139e1acu, 0x139e1bcu>();
    uint32_t nd{};
    float xd{};
    slot::SetLayoutObjAccessSwitch(at<int32_t>(at<int32_t>(linked<0x139e1a4u, 0x139e1b8u>()) + 72), 1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139e1c8u);
    g::i32_011e6860 = 1;
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139e1e0u);
    tick(8);
    torchObjRelease(n7, fr, xd);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e1e8u, 0x139e1ecu>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e200u);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e200u, 0x139e204u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e218u);
    float x1{};
    const uint64_t w1 = slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e218u, 0x139e220u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// gamecore_sub_0139E240 (0x139e240)
uint64_t gamecore_sub_0139E240(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x139e24cu, 0x139e25cu>();
    uint32_t nd{};
    float xd{};
    slot::SetLayoutObjAccessSwitch(at<int32_t>(at<int32_t>(linked<0x139e244u, 0x139e258u>()) + 72), 1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139e268u);
    g::i32_011e6860 = 1;
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139e280u);
    tick(8);
    torchObjRelease(n7, fr, xd);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e288u, 0x139e28cu>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e2a0u);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e2a0u, 0x139e2a4u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e2b8u);
    float x1{};
    const uint64_t w1 = slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e2b8u, 0x139e2c0u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// gamecore_sub_0139E2E0 (0x139e2e0)
uint64_t gamecore_sub_0139E2E0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x139e2ecu, 0x139e2fcu>();
    uint32_t nd{};
    float xd{};
    slot::SetLayoutObjAccessSwitch(at<int32_t>(at<int32_t>(linked<0x139e2e4u, 0x139e2f8u>()) + 72), 1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139e308u);
    g::i32_011e6860 = 1;
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139e320u);
    tick(8);
    torchObjRelease(n7, fr, xd);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e328u, 0x139e32cu>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e340u);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e340u, 0x139e344u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e358u);
    float x1{};
    const uint64_t w1 = slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e358u, 0x139e360u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// gamecore_sub_0139E380 (0x139e380)
uint64_t gamecore_sub_0139E380(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x139e38cu, 0x139e39cu>();
    uint32_t nd{};
    float xd{};
    slot::SetLayoutObjAccessSwitch(at<int32_t>(at<int32_t>(linked<0x139e384u, 0x139e398u>()) + 72), 1, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139e3a8u);
    g::i32_011e6860 = 1;
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139e3c0u);
    tick(8);
    torchObjRelease(n7, fr, xd);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e3c8u, 0x139e3ccu>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e3e0u);
    slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e3e0u, 0x139e3e4u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), fr, xd, nd, 0x139e3f8u);
    float x1{};
    const uint64_t w1 = slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(at<int32_t>(linked<0x139e3f8u, 0x139e400u>()) + 72), at<int32_t>(at<int32_t>(p1) + 4), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// gamecore_sub_0139E420 (0x139e420)
int32_t gamecore_sub_0139E420(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139e434u);
    int32_t n2 = at<int32_t>(p1 + 16832);
    if (n2 != 0)
    {
        if (n2 != 1)
            return n2;
        n2 = 2;
    }
    else
    {
        slot::isysRequestDeleteObj(at<int32_t>(p1 + 16824), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x139e44cu);
        slot::isysRequestDeleteObj(at<int32_t>(p1 + 16828), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x139e454u);
        slot::isysRequestDeleteObj(at<int32_t>(p1 + 16816), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x139e45cu);
        slot::isysRequestDeleteObj(at<int32_t>(p1 + 16820), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x139e464u);
        n2 = at<int32_t>(p1 + 16832) + 1;
    }
    at<int32_t>(p1 + 16832) = n2;
    return n2;
}

// gamecore_sub_0139E5C8 (0x139e5c8)
int32_t gamecore_sub_0139E5C8(gptr<S7828> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, n9{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x139e604u);
    n2 = slot::texSearchMopByName(g::a_01468b38, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x139e614u);
    x2 = g::f32_014657b8;
    if (g::i32_01466714 == 0)
    {
        tick(8);
        n3 = _SCRSetupLWSSetScriptSetStackSize(at<int32_t>(linked<0x139e62cu, 0x139e648u>()), 0, g::a_001e0fd0, g::a_001e0f40, n1, g::a_0139e4b0, 6144, fr, xd);
        n4 = at<int32_t>(linked<0x139e670u, 0x139e674u>());
        g::i32_011e6868 = n3;
        tick(8);
        n5 = _SCRSetupLWSSetScriptSetStackSize(n4, 0, g::a_001e0fd0, g::a_001e0f40, n1, g::a_0139e4b0, 6144, fr, xd);
        n6 = at<int32_t>(linked<0x139e698u, 0x139e69cu>());
        g::i32_011e686c = n5;
        tick(8);
        n7 = _SCRSetupLWSSetScriptSetStackSize(n6, 0, g::a_001e0fd0, g::a_001e0f40, n1, g::a_0139e4b0, 6144, fr, x1);
        g::i32_011e6870 = n7;
    }
    tick(8);
    x3 = _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6868), -1, 1, 0, x1, fr);
    tick(8);
    x4 = _SCRStartLWSIgnorePause(uint32_t(g::i32_011e686c), -1, 1, 0, x3, fr);
    tick(8);
    x5 = _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6870), -1, 1, 0, x4, fr);
    g::i32_0146671c = 0;
    n8 = g::i32_01466710;
    if (n8 == 0)
        return n8;
    do
    {
        tick(32);
        if (g::i32_014657fc != 0)
        {
            slot::texAnimationOne(n2, x2, g::f32_014657c0, fr, x5, nd, 0x139e740u);
            x2 = x5;
        }
        n9 = g::i32_0146671c;
        if (n9 < 10u)
        {
            switch (n9)
            {
            case 0:
            {
                g::i32_0146671c = 1;
                goto L_139e82c;
            }
            case 1:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6868), -1, 3, 0, x5, fr);
                g::i32_0146671c = 2;
                goto L_139e82c;
            }
            case 2: case 6: case 8:
            {
                goto L_139e82c;
            }
            case 3:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e686c), -1, 5, 0, x5, fr);
                g::i32_0146671c = 4;
                goto L_139e7b8;
            }
            case 4:
            {
                goto L_139e7b8;
            }
            case 5:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e686c), -1, 3, 0, x5, fr);
                g::i32_0146671c = 6;
                goto L_139e82c;
            }
            case 7:
            {
                tick(8);
                _SCRStartLWSIgnorePause(uint32_t(g::i32_011e6870), -1, 3, 0, x5, fr);
                g::i32_0146671c = 8;
                goto L_139e82c;
            }
            case 9:
            {
                g::i32_01466710 = 0;
                goto L_139e82c;
            }
            default: __builtin_unreachable();
            }
L_139e7b8:;
            if (p1 != 0 && p1->i32_0000 != 0)
                g::i32_0146671c = 5;
        }
L_139e82c:;
        slot::scrRun(fr, x5, nd, 0x139e834u);
        n8 = g::i32_01466710;
    } while (n8 != 0);
    return n8;
}

// setNowLoadingMessageDisplayFlag (0x139e878)
void setNowLoadingMessageDisplayFlag(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::set_nowloadingflag(n1, n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// nowLoadingScript (0x139e890)
void nowLoadingScript(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x12{}, x11{}, x9{}, x7{}, x10{}, x8{}, x6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x139e8c8u);
    tick(8);
    p1 = GetSpriteMenuClass(n1);
    n2 = slot::texSearchMopByName(g::a_01468b00, 0, 0, 0, 0, fr, xd, nd, 0x139e8e4u);
    g::i32_0146670c = 0;
    x1 = g::f32_014657b8;
    tick(8);
    SpriteMenuSetLayer(n1, 0);
    n3 = -1;
    n4 = g::i32_0146670c;
    for (;;)
    {
        tick(32);
        if (n3 != n4)
        {
            tick(8);
            SpriteMenuSetDispFlagAll(n1, n4, x2);
            n4 = at<int32_t>(g::a_0146670c);
        }
        if (n4 != 0)
            x3 = g::f32_014657c0;
        else
        {
            tick(8);
            n5 = SpriteMenuIsFadeCheckAllLayer(n1);
            if (n5 == 0)
            {
                x4 = g::f32_014657c0;
                goto L_139e954;
            }
            x3 = g::f32_014657c0;
        }
        slot::texAnimationOne(n2, x1, x3, fr, x5, nd, 0x139e94cu);
        x4 = g::f32_014657c0;
        x1 = x5;
L_139e954:;
        slot::dyn(at<int32_t>(p1 + 40), n1, 0, 0, 0, n6, n7, n8, n9, x4, x6, x7, x8, x9, x10, x11, x12, fr, xd, 0x139e96cu);
        slot::dyn(at<int32_t>(p1 + 44), n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x139e978u);
        n3 = g::i32_0146670c;
        slot::scrRun(fr, x2, nd, 0x139e980u);
        n4 = at<int32_t>(g::a_0146670c);
    }
}

// setNowLoadingEffectDisplayFlagHokoraBack (0x139e998)
void setNowLoadingEffectDisplayFlagHokoraBack(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n4 = g::i32_01466710;
    g::i32_01466718 = 1;
    if (n4 != n1)
    {
        g::i32_01466710 = n1;
        if (n1 != 0)
        {
            g::i32_01466714 = 0;
            g::i32_0146671c = 0;
            tick(8);
            float xd{};
            gcCreateScriptObj(g::a_0139e5c8, n2, g::a_001e0c88, 4608, 0, 8, fr, xd);
            if (n3 == 0 || g::i32_0146671c >= 4)
                return;
            do
            {
                tick(32);
                uint32_t nd{};
                slot::scrRun(fr, xd, nd, 0x139ea38u);
            } while (g::i32_0146671c < 4);
        }
    }
}

// gamecore_sub_0139EB48 (0x139eb48)
void gamecore_sub_0139EB48(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x139eb60u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x139eb68u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x139eb7cu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x139eb8cu);
        slot::SCRExecBossPostProcess(xd, nd, 0x139eb94u);
        slot::scrRunM(1, fr, xd, nd, 0x139eb9cu);
    }
}

// nico_mammothArmRightTexEnd (0x139eba8)
int32_t nico_mammothArmRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ebb8u);
    return bootTexAlphaAnim(n1, g::a_01466720, 0.0f, -0.049999997f, sp);
}

// nico_mammothArmRightTexStart (0x139ebe0)
int32_t nico_mammothArmRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ebf0u);
    return bootTexAlphaAnim(n1, g::a_01466720, 1.0f, 0.049999997f, sp);
}

// nico_mammothArmLeftTexEnd (0x139ec20)
int32_t nico_mammothArmLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ec30u);
    return bootTexAlphaAnim(n1, g::a_01466738, 0.0f, -0.049999997f, sp);
}

// nico_mammothArmLeftTexStart (0x139ec58)
int32_t nico_mammothArmLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139ec68u);
    return bootTexAlphaAnim(n1, g::a_01466738, 1.0f, 0.049999997f, sp);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::SCRFuncHorseInterestMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396178u); e.si(2, nb::SCRFuncHorseInterestMain(e.i(4), e.i(9), e.i(29))); }
void SCRFuncHorseInterestMain_0x1396178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseInterestMain(m, c, r); }
void lift_d1::SCRConditionHorseInterestExec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961b8u); e.si(2, nb::SCRConditionHorseInterestExec(e.i(4), e.i(29))); }
void SCRConditionHorseInterestExec_0x13961b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseInterestExec(m, c, r); }
void a7ad::SCRConditionHorseCalled(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961d8u); e.si(2, nb::SCRConditionHorseCalled(e.i(4), e.i(29))); }
void SCRConditionHorseCalled_0x13961d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionHorseCalled(m, c, r); }
void lift_d1::getHorseInterpSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961f8u); e.sf(0, nb::getHorseInterpSpeed(e.i(4), e.i(29))); }
void getHorseInterpSpeed_0x13961f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getHorseInterpSpeed(m, c, r); }
void lift_d1::setHorseSemiAutomaticCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396218u); nb::setHorseSemiAutomaticCtrl(e.i(4), e.i(5), e.i(29)); }
void setHorseSemiAutomaticCtrl_0x1396218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHorseSemiAutomaticCtrl(m, c, r); }
void lift_d1::SCRFuncHorseForceScriptKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396268u); e.sl(2, nb::SCRFuncHorseForceScriptKey(e.i(4), e.i(29))); }
void SCRFuncHorseForceScriptKey_0x1396268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseForceScriptKey(m, c, r); }
void a7ad::SCRFuncHorseAdvertisFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396300u); e.si(2, nb::SCRFuncHorseAdvertisFlag(e.i(4), e.i(5), e.i(29))); }
void SCRFuncHorseAdvertisFlag_0x1396300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseAdvertisFlag(m, c, r); }
void lift_d1::SCRFuncHorseStandByFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396328u); e.si(2, nb::SCRFuncHorseStandByFlag(e.i(5))); }
void SCRFuncHorseStandByFlag_0x1396328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseStandByFlag(m, c, r); }
void lift_d1::SCRConditionOverHorseLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396338u); float r1; e.si(2, nb::SCRConditionOverHorseLife(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverHorseLife_0x1396338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverHorseLife(m, c, r); }
void lift_d1::SCRConditionPlayerNippingHorseAndWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396370u); e.si(2, nb::SCRConditionPlayerNippingHorseAndWall(e.i(4), e.i(29))); }
void SCRConditionPlayerNippingHorseAndWall_0x1396370(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerNippingHorseAndWall(m, c, r); }
void a7ad::SCRFuncHorseEscapeCounterInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396398u); e.si(2, nb::SCRFuncHorseEscapeCounterInit(e.i(4), e.f(12), e.i(29))); }
void SCRFuncHorseEscapeCounterInit_0x1396398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseEscapeCounterInit(m, c, r); }
void a7ad::SCRFuncHorseEscapeCounterMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13963c0u); float r1; e.si(2, nb::SCRFuncHorseEscapeCounterMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncHorseEscapeCounterMain_0x13963c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseEscapeCounterMain(m, c, r); }
void a7ad::SCRConditionHorseEscapeCounterChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396400u); float r1; e.si(2, nb::SCRConditionHorseEscapeCounterChack(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseEscapeCounterChack_0x1396400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionHorseEscapeCounterChack(m, c, r); }
void lift_d1::SCRConditionHorseNeighPermission(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396438u); float r1; e.si(2, nb::SCRConditionHorseNeighPermission(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseNeighPermission_0x1396438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseNeighPermission(m, c, r); }
void lift_d1::SRCConditionHorseBossChackAll(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396498u); float r1; e.si(2, nb::SRCConditionHorseBossChackAll(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SRCConditionHorseBossChackAll_0x1396498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseBossChackAll(m, c, r); }
void lift_d1::SRCConditionHorseAngleFromPlayerToHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396688u); float r1; e.si(2, nb::SRCConditionHorseAngleFromPlayerToHorse(e.i(4), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void SRCConditionHorseAngleFromPlayerToHorse_0x1396688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseAngleFromPlayerToHorse(m, c, r); }
void lift_d1::SRCConditionHorseHitColAttrChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13968b0u); e.si(2, nb::SRCConditionHorseHitColAttrChack(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SRCConditionHorseHitColAttrChack_0x13968b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseHitColAttrChack(m, c, r); }
void lift_d1::SRCConditionHorseHitColChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13968f8u); e.si(2, nb::SRCConditionHorseHitColChack(e.i(4), e.i(29))); }
void SRCConditionHorseHitColChack_0x13968f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseHitColChack(m, c, r); }
void a7ad::setHorseForceScriptKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396920u); e.sl(2, nb::setHorseForceScriptKey(e.i(4), e.i(5), e.i(29))); }
void setHorseForceScriptKey_0x1396920(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::setHorseForceScriptKey(m, c, r); }
void SCRFuncFromHorceToPlayerSendKey_0x1396968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396968u); float r1; e.sl(2, nb::SCRFuncFromHorceToPlayerSendKey(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRFuncSetPlayerAttainForHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396a68u); e.si(2, nb::SCRFuncSetPlayerAttainForHorse(e.i(4), e.i(5), e.l(7), e.l(8), e.i(29))); }
void SCRFuncSetPlayerAttainForHorse_0x1396a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetPlayerAttainForHorse(m, c, r); }
void lift_d1::SCRFuncHorseEscapeFromBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396bd0u); e.si(2, nb::SCRFuncHorseEscapeFromBoss(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void SCRFuncHorseEscapeFromBoss_0x1396bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseEscapeFromBoss(m, c, r); }
void lift_d1::SCRFuncHorseBossDetectStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396cb8u); e.si(2, nb::SCRFuncHorseBossDetectStop(e.i(4), e.i(29))); }
void SCRFuncHorseBossDetectStop_0x1396cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseBossDetectStop(m, c, r); }
void SCRFuncConditionStillnessTimerSet_0x1396d30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396d30u); e.si(2, nb::SCRFuncConditionStillnessTimerSet(e.i(4), e.i(10), e.i(11), e.f(12), e.i(29))); }
void lift_d1::SCRConditionHorseForceStandby(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396dc8u); e.si(2, nb::SCRConditionHorseForceStandby()); }
void SCRConditionHorseForceStandby_0x1396dc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseForceStandby(m, c, r); }
void a6ad::SCRHorseUnLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e00u); e.si(2, nb::SCRHorseUnLoad(e.i(4))); }
void SCRHorseUnLoad_0x1396e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRHorseUnLoad(m, c, r); }
void lift_d1::nico_setHorseBridleObjToHorseWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e20u); nb::nico_setHorseBridleObjToHorseWork(e.i(4), e.i(5), e.i(29)); }
void nico_setHorseBridleObjToHorseWork_0x1396e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setHorseBridleObjToHorseWork(m, c, r); }
void nico_setHorseRidingStatusForHorse_0x1396e48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e48u); float r1; e.si(2, nb::nico_setHorseRidingStatusForHorse(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_setHorseRidingStatusForHorseIndep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396ed0u); float r1; e.si(2, nb::nico_setHorseRidingStatusForHorseIndep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseRidingStatusForHorseIndep_0x1396ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setHorseRidingStatusForHorseIndep(m, c, r); }
void nico_setHorseBridleDoubleShort_0x1396fa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396fa0u); float r1; e.si(2, nb::nico_setHorseBridleDoubleShort(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleLeftLong_0x1396fe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396fe0u); float r1; e.si(2, nb::nico_setHorseBridleLeftLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleRightLong_0x1397020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397020u); float r1; e.si(2, nb::nico_setHorseBridleRightLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleDoubleLong_0x1397060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397060u); float r1; e.si(2, nb::nico_setHorseBridleDoubleLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013970F8_0x13970f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13970f8u); e.si(2, nb::gamecore_sub_013970F8(e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::nico_resetHorseBridleTerminalParentPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397528u); float r1; e.si(2, nb::nico_resetHorseBridleTerminalParentPoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_resetHorseBridleTerminalParentPoint_0x1397528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_resetHorseBridleTerminalParentPoint(m, c, r); }
void lift_d1::gamecore_sub_01397F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397f38u); e.si(2, nb::gamecore_sub_01397F38(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_01397F38_0x1397f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01397F38(m, c, r); }
void a6ad::gamecore_sub_01398678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398678u); e.si(2, nb::gamecore_sub_01398678(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_01398678_0x1398678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01398678(m, c, r); }
void nico_setHorseBridleType_0x1398b98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398b98u); float r1; e.si(2, nb::nico_setHorseBridleType(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleTerminalParentPoint_0x1398c48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398c48u); float r1; e.si(2, nb::nico_setHorseBridleTerminalParentPoint(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_setHorseBridleTerminalParentPointIndep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398d60u); float r1; e.si(2, nb::nico_setHorseBridleTerminalParentPointIndep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleTerminalParentPointIndep_0x1398d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setHorseBridleTerminalParentPointIndep(m, c, r); }
void lift_d1::nico_initHorseBriddle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399020u); float r1; e.si(2, nb::nico_initHorseBriddle(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_initHorseBriddle_0x1399020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_initHorseBriddle(m, c, r); }
void drawbar_0x1399088(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399088u); float r1; e.si(2, nb::drawbar(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SpriteInitStatusClut_0x13997f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13997f0u); e.si(2, nb::SpriteInitStatusClut(e.i(4))); }
void SpriteSetStatusClut_0x1399aa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399aa0u); e.si(2, nb::SpriteSetStatusClut(e.i(4), e.i(5), e.i(6))); }
void a6ad::initbar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a090u); float r1; e.sl(2, nb::initbar(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void initbar_0x139a090(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initbar(m, c, r); }
void a6ad::setbar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a0f0u); e.sf(0, nb::setbar(e.i(4), e.f(12))); }
void setbar_0x139a0f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setbar(m, c, r); }
void a6ad::SpriteSetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a198u); e.si(2, nb::SpriteSetStatus(e.i(4), e.i(5))); }
void SpriteSetStatus_0x139a198(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteSetStatus(m, c, r); }
void a6ad::Init_TimeFloatInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a218u); nb::Init_TimeFloatInter(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void Init_TimeFloatInter_0x139a218(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Init_TimeFloatInter(m, c, r); }
void a6ad::Update_TimeFloatInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a230u); float r1; e.si(2, nb::Update_TimeFloatInter(e.i(4), r1)); e.sf(0, r1); }
void Update_TimeFloatInter_0x139a230(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Update_TimeFloatInter(m, c, r); }
void lift_d1::Init_TimeFVECTORInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a2a0u); e.sl(2, nb::Init_TimeFVECTORInter(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13))); }
void Init_TimeFVECTORInter_0x139a2a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Init_TimeFVECTORInter(m, c, r); }
void lift_d1::Update_TimeFVECTORInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a2c8u); float r1; e.sl(2, nb::Update_TimeFVECTORInter(e.i(2), e.i(4), e.f(0), r1)); e.sf(0, r1); }
void Update_TimeFVECTORInter_0x139a2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Update_TimeFVECTORInter(m, c, r); }
void a6ad::Init_TimeFloatSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a348u); nb::Init_TimeFloatSpeed(e.i(4), e.f(12), e.f(13), e.f(14)); }
void Init_TimeFloatSpeed_0x139a348(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Init_TimeFloatSpeed(m, c, r); }
void a6ad::Update_TimeFloatSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a360u); float r1; e.si(2, nb::Update_TimeFloatSpeed(e.i(4), r1)); e.sf(0, r1); }
void Update_TimeFloatSpeed_0x139a360(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Update_TimeFloatSpeed(m, c, r); }
void lift_d1::MotSpdCtrl_Update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a590u); nb::MotSpdCtrl_Update(e.i(4), e.i(5)); }
void MotSpdCtrl_Update_0x139a590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Update(m, c, r); }
void lift_d1::SearchNearestObjByGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a700u); e.si(2, nb::SearchNearestObjByGroup(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SearchNearestObjByGroup_0x139a700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchNearestObjByGroup(m, c, r); }
void lift_d1::ColCont_Reset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a878u); nb::ColCont_Reset(e.i(4)); }
void ColCont_Reset_0x139a878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont_Reset(m, c, r); }
void lift_d1::ColCont_Update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a888u); nb::ColCont_Update(e.i(4), e.i(5), e.i(6), e.i(29)); }
void ColCont_Update_0x139a888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont_Update(m, c, r); }
void a6ad::ColCont_IsColStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a928u); e.si(2, nb::ColCont_IsColStatus(e.i(4), e.l(5), e.l(6))); }
void ColCont_IsColStatus_0x139a928(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ColCont_IsColStatus(m, c, r); }
void lift_d1::ColCont2_Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a968u); nb::ColCont2_Init(e.i(4)); }
void ColCont2_Init_0x139a968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont2_Init(m, c, r); }
void lift_d1::ColCont2_Release(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a9b0u); nb::ColCont2_Release(e.i(4)); }
void ColCont2_Release_0x139a9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont2_Release(m, c, r); }
void a6ad::ColCont2_EventAttrReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a9f8u); nb::ColCont2_EventAttrReset(e.i(4)); }
void ColCont2_EventAttrReset_0x139a9f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ColCont2_EventAttrReset(m, c, r); }
void lift_d1::MotSpdCtrl_Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139aaf8u); nb::MotSpdCtrl_Init(e.i(4), e.i(5)); }
void MotSpdCtrl_Init_0x139aaf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Init(m, c, r); }
void lift_d1::MotSpdCtrl_Start(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ab30u); nb::MotSpdCtrl_Start(e.i(4), e.i(5)); }
void MotSpdCtrl_Start_0x139ab30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Start(m, c, r); }
void lift_d1::MotSpdCtrl_StartExt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ab50u); nb::MotSpdCtrl_StartExt(e.i(4), e.i(5), e.f(12)); }
void MotSpdCtrl_StartExt_0x139ab50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_StartExt(m, c, r); }
void lift_d1::MotSpdCtrl_Reset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac08u); nb::MotSpdCtrl_Reset(e.i(4)); }
void MotSpdCtrl_Reset_0x139ac08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Reset(m, c, r); }
void a6ad::MotSpdCtrl_SetSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac18u); e.si(2, nb::MotSpdCtrl_SetSpeed(e.i(4), e.i(5), e.f(12))); }
void MotSpdCtrl_SetSpeed_0x139ac18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MotSpdCtrl_SetSpeed(m, c, r); }
void lift_d1::MotSpdCtrl_SetParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac60u); nb::MotSpdCtrl_SetParam(e.i(4), e.i(5)); }
void MotSpdCtrl_SetParam_0x139ac60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_SetParam(m, c, r); }
void a7ad::IsColStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac68u); e.si(2, nb::IsColStatus(e.i(4), e.l(5), e.l(6), e.i(29))); }
void IsColStatus_0x139ac68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsColStatus(m, c, r); }
void a7ad::IsColStatusCUP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ace8u); e.si(2, nb::IsColStatusCUP(e.i(4), e.l(5), e.l(6), e.i(29))); }
void IsColStatusCUP_0x139ace8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsColStatusCUP(m, c, r); }
void lift_d1::IsGeoColStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ad68u); e.si(2, nb::IsGeoColStatus(e.i(4), e.l(5), e.l(6), e.i(29))); }
void IsGeoColStatus_0x139ad68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsGeoColStatus(m, c, r); }
void lift_d1::gamecore_sub_0139ADA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ada8u); nb::gamecore_sub_0139ADA8(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_0139ADA8_0x139ada8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139ADA8(m, c, r); }
void lift_d1::demo_battle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139af38u); e.si(2, nb::demo_battle(e.i(29))); }
void demo_battle_0x139af38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_battle(m, c, r); }
void lift_d1::nico_kirinBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139b6b0u); float r1; e.si(2, nb::nico_kirinBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_kirinBodyExpression_0x139b6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_kirinBodyExpression(m, c, r); }
void a6ad::gamecore_sub_0139BB70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139bb70u); nb::gamecore_sub_0139BB70(e.i(4), e.i(5), e.i(6), e.i(7)); }
void gamecore_sub_0139BB70_0x139bb70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0139BB70(m, c, r); }
void lift_d1::gamecore_sub_0139CAB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cab8u); nb::gamecore_sub_0139CAB8(e.i(4), e.i(29)); }
void gamecore_sub_0139CAB8_0x139cab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139CAB8(m, c, r); }
void lift_d1::gamecore_sub_0139CB18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cb18u); float r1; e.si(2, nb::gamecore_sub_0139CB18(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139CB18_0x139cb18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139CB18(m, c, r); }
void a6ad::SCRKirinFallRockEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cbf0u); e.si(2, nb::SCRKirinFallRockEnd(e.i(4))); }
void SCRKirinFallRockEnd_0x139cbf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRKirinFallRockEnd(m, c, r); }
void lift_d1::SCRFuncSetFallRockTimerAndSetGroundDestFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cc10u); float r1; e.si(2, nb::SCRFuncSetFallRockTimerAndSetGroundDestFlag(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetFallRockTimerAndSetGroundDestFlag_0x139cc10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetFallRockTimerAndSetGroundDestFlag(m, c, r); }
void lift_d1::SCRFuncSetFallRockTimer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cc80u); float r1; e.si(2, nb::SCRFuncSetFallRockTimer(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetFallRockTimer_0x139cc80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetFallRockTimer(m, c, r); }
void lift_d1::SCRFuncKirinFallRockMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cce8u); e.si(2, nb::SCRFuncKirinFallRockMain(e.i(4), e.i(29))); }
void SCRFuncKirinFallRockMain_0x139cce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKirinFallRockMain(m, c, r); }
void a7ad::SCRConditionFallRockChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cd38u); float r1; e.si(2, nb::SCRConditionFallRockChack(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionFallRockChack_0x139cd38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionFallRockChack(m, c, r); }
void a7ad::SCRFuncKirinFallRockTimerSetFlagOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cd70u); e.si(2, nb::SCRFuncKirinFallRockTimerSetFlagOn(e.i(4), e.i(29))); }
void SCRFuncKirinFallRockTimerSetFlagOn_0x139cd70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncKirinFallRockTimerSetFlagOn(m, c, r); }
void lift_d1::SCRFuncKirinFallRockTimerSetFlagOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cd98u); e.si(2, nb::SCRFuncKirinFallRockTimerSetFlagOff(e.i(4), e.i(29))); }
void SCRFuncKirinFallRockTimerSetFlagOff_0x139cd98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKirinFallRockTimerSetFlagOff(m, c, r); }
void SCRConditionKirinIntervalOfMovement_0x139cdb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cdb8u); float r1; e.si(2, nb::SCRConditionKirinIntervalOfMovement(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139CE08_0x139ce08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ce08u); float r1; e.si(2, nb::gamecore_sub_0139CE08(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRFuncKnightParentMoveControlScriptKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d1c0u); e.sl(2, nb::SCRFuncKnightParentMoveControlScriptKey(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncKnightParentMoveControlScriptKey_0x139d1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKnightParentMoveControlScriptKey(m, c, r); }
void lift_d1::gamecore_sub_0139D650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d650u); nb::gamecore_sub_0139D650(e.i(4), e.i(29)); }
void gamecore_sub_0139D650_0x139d650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139D650(m, c, r); }
void a6ad::SCRKnightBossPartsBroken(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d6b0u); e.si(2, nb::SCRKnightBossPartsBroken(e.i(4))); }
void SCRKnightBossPartsBroken_0x139d6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRKnightBossPartsBroken(m, c, r); }
void a6ad::SCRKnightBossPartsDelete(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d6d0u); e.si(2, nb::SCRKnightBossPartsDelete(e.i(4))); }
void SCRKnightBossPartsDelete_0x139d6d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRKnightBossPartsDelete(m, c, r); }
void lift_d1::SCRFuncKnightSetStand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d6f0u); e.si(2, nb::SCRFuncKnightSetStand(e.i(4), e.i(29))); }
void SCRFuncKnightSetStand_0x139d6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKnightSetStand(m, c, r); }
void lift_d1::SCRFuncKnightSetWalk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d718u); e.si(2, nb::SCRFuncKnightSetWalk(e.i(4), e.i(29))); }
void SCRFuncKnightSetWalk_0x139d718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKnightSetWalk(m, c, r); }
void lift_d1::SCRFuncKnightSetShakeStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d750u); e.si(2, nb::SCRFuncKnightSetShakeStop(e.i(4), e.i(29))); }
void SCRFuncKnightSetShakeStop_0x139d750(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKnightSetShakeStop(m, c, r); }
void lift_d1::SCRConditionKnightGetStandKeyFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d788u); e.si(2, nb::SCRConditionKnightGetStandKeyFlag(e.i(4), e.i(29))); }
void SCRConditionKnightGetStandKeyFlag_0x139d788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionKnightGetStandKeyFlag(m, c, r); }
void gamecore_sub_0139D7B0_0x139d7b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139d7b0u); e.si(2, nb::gamecore_sub_0139D7B0(e.i(29))); }
void lift_d1::gamecore_sub_0139DAA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139daa0u); nb::gamecore_sub_0139DAA0(e.i(4), e.i(29)); }
void gamecore_sub_0139DAA0_0x139daa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139DAA0(m, c, r); }
void lift_d1::gamecore_sub_0139E030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e030u); float r1; e.si(2, nb::gamecore_sub_0139E030(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139E030_0x139e030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139E030(m, c, r); }
void a6ad::SCRLeoTorch0_Disp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e058u); e.si(2, nb::SCRLeoTorch0_Disp(e.i(4))); }
void SCRLeoTorch0_Disp_0x139e058(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoTorch0_Disp(m, c, r); }
void a6ad::SCRLeoTorch1_Disp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e078u); e.si(2, nb::SCRLeoTorch1_Disp(e.i(4))); }
void SCRLeoTorch1_Disp_0x139e078(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoTorch1_Disp(m, c, r); }
void a6ad::SCRLeoTorch2_Disp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e098u); e.si(2, nb::SCRLeoTorch2_Disp(e.i(4))); }
void SCRLeoTorch2_Disp_0x139e098(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoTorch2_Disp(m, c, r); }
void a6ad::SCRLeoTorch3_Disp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e0b8u); e.si(2, nb::SCRLeoTorch3_Disp(e.i(4))); }
void SCRLeoTorch3_Disp_0x139e0b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoTorch3_Disp(m, c, r); }
void lift_d1::SCRConditionLeoCheckArmorBroken(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e0d8u); e.si(2, nb::SCRConditionLeoCheckArmorBroken(e.i(4), e.i(29))); }
void SCRConditionLeoCheckArmorBroken_0x139e0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLeoCheckArmorBroken(m, c, r); }
void a6ad::SCRLeoArmorBroken(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e100u); e.si(2, nb::SCRLeoArmorBroken(e.i(4))); }
void SCRLeoArmorBroken_0x139e100(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoArmorBroken(m, c, r); }
void a6ad::SCRLeoFall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e120u); e.si(2, nb::SCRLeoFall(e.i(4))); }
void SCRLeoFall_0x139e120(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoFall(m, c, r); }
void a6ad::SCRLeoDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e140u); e.si(2, nb::SCRLeoDamage(e.i(4))); }
void SCRLeoDamage_0x139e140(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoDamage(m, c, r); }
void a6ad::SCRLeoDashAttackEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e160u); e.si(2, nb::SCRLeoDashAttackEnd(e.i(4))); }
void SCRLeoDashAttackEnd_0x139e160(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoDashAttackEnd(m, c, r); }
void a6ad::SCRLeoDashAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e180u); e.si(2, nb::SCRLeoDashAttack(e.i(4))); }
void SCRLeoDashAttack_0x139e180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRLeoDashAttack(m, c, r); }
void gamecore_sub_0139E1A0_0x139e1a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e1a0u); float r1; e.sl(2, nb::gamecore_sub_0139E1A0(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139E240_0x139e240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e240u); float r1; e.sl(2, nb::gamecore_sub_0139E240(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139E2E0_0x139e2e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e2e0u); float r1; e.sl(2, nb::gamecore_sub_0139E2E0(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139E380_0x139e380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e380u); float r1; e.sl(2, nb::gamecore_sub_0139E380(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139E420_0x139e420(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e420u); e.si(2, nb::gamecore_sub_0139E420(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_0139E5C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e5c8u); e.si(2, nb::gamecore_sub_0139E5C8(e.i(4), e.i(29))); }
void gamecore_sub_0139E5C8_0x139e5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139E5C8(m, c, r); }
void lift_d1::setNowLoadingMessageDisplayFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e878u); nb::setNowLoadingMessageDisplayFlag(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void setNowLoadingMessageDisplayFlag_0x139e878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNowLoadingMessageDisplayFlag(m, c, r); }
void lift_d1::nowLoadingScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e890u); nb::nowLoadingScript(e.i(29)); }
void nowLoadingScript_0x139e890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nowLoadingScript(m, c, r); }
void lift_d1::setNowLoadingEffectDisplayFlagHokoraBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139e998u); nb::setNowLoadingEffectDisplayFlagHokoraBack(e.i(4), e.i(5), e.i(6), e.i(29)); }
void setNowLoadingEffectDisplayFlagHokoraBack_0x139e998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNowLoadingEffectDisplayFlagHokoraBack(m, c, r); }
void lift_d1::gamecore_sub_0139EB48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139eb48u); nb::gamecore_sub_0139EB48(e.i(4), e.i(29)); }
void gamecore_sub_0139EB48_0x139eb48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139EB48(m, c, r); }
void nico_mammothArmRightTexEnd_0x139eba8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139eba8u); e.si(2, nb::nico_mammothArmRightTexEnd(e.i(29))); }
void nico_mammothArmRightTexStart_0x139ebe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ebe0u); e.si(2, nb::nico_mammothArmRightTexStart(e.i(29))); }
void nico_mammothArmLeftTexEnd_0x139ec20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ec20u); e.si(2, nb::nico_mammothArmLeftTexEnd(e.i(29))); }
void nico_mammothArmLeftTexStart_0x139ec58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ec58u); e.si(2, nb::nico_mammothArmLeftTexStart(e.i(29))); }
#endif
