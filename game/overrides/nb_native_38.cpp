// nb_native_38.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    const int32_t n12 = slot::setSCRGazeStatus(n1, p2, n8 + 24, fr, x1, nd, 0x1451a28u);
    r_f0 = x1;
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

// SCRFuncForceSetPerceptionWork (0x1452358)
uint64_t SCRFuncForceSetPerceptionWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, x1, nd, 0x145236cu);
    float xd{};
    return forceSetPerceptionWork(n2, n2 + 16432, x1, xd);
}

// SCRFuncForceRenewLastPos (0x1452388)
uint64_t SCRFuncForceRenewLastPos(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145239cu);
    return forceRenewLastPosPerceptionWork(n2 + 16432);
}

// SCRFuncResetWormCtrlParam (0x14523b8)
int32_t SCRFuncResetWormCtrlParam(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14523ccu);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    return z2c::resetVelocityWormCtrlWork(p1 + 15632);
}

// SCRFuncSetRotColCheckWormCtrlParam (0x1452400)
int32_t SCRFuncSetRotColCheckWormCtrlParam(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14525d4u);
    float x2{};
    const int32_t n3 = setSearchRadius(n2, x1, x2);
    r_f0 = x2;
    return n3;
}

// SCRFuncResetSearchRadius (0x14525f0)
int32_t SCRFuncResetSearchRadius(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452600u);
    float x1{};
    const int32_t n3 = setSearchRadius(n2, fsqrt(fin(g::f32_0146ca5c)), x1);
    r_f0 = x1;
    return n3;
}

// SCRFuncSetSpeedByHorseForWormCtrl (0x1452620)
int32_t SCRFuncSetSpeedByHorseForWormCtrl(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465904, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1452660u);
    const float x4 = fin(getHorseInterpSpeed(n8, fr));
    float x5{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, x5, nd, 0x1452674u);
    int32_t n9{};
    if (at<int32_t>(p1 + 16528) != 3)
        n9 = 3;
    else
    {
        const int32_t n10 = slot::execCondition(n1, n6, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1452694u);
        if (n10 != 0 && fin(x1) <= x4)
        {
            tick(8);
            n9 = setAttainSpeedWormCtrlWork(p1 + 15632, x4 * fin(x3), x5);
            r_f0 = x5;
            return n9;
        }
        tick(8);
        n9 = setAttainSpeedWormCtrlWork(p1 + 15632, x2, x5);
    }
    r_f0 = x5;
    return n9;
}

// SCRFuncSetObstacleWormCtrl (0x14526f0)
int32_t SCRFuncSetObstacleWormCtrl(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452704u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setObstacleWormCtrlWork(p1 + 15632, n2);
    return 0;
}

// SCRFuncSegmentLoadRequestByMyself (0x1452cd8)
int32_t SCRFuncSegmentLoadRequestByMyself(int32_t n1, gptr<S7310> p1, uint32_t sp)
{
    tick(8);
    const int32_t n2 = stagemanager_checkstageAlreadyLoadRequestedByStrptr(p1);
    if (n2 != 0)
        return n2;
    float xd{};
    return stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(p1, n1, sp, xd);
}

// SCRFuncSegmentUnloadRequest (0x1452d30)
int32_t SCRFuncSegmentUnloadRequest(gptr<S7310> p1, uint32_t sp)
{
    tick(8);
    const int32_t n1 = stagemanager_checkstageAlreadyLoadRequestedByStrptr(p1);
    if (n1 == 0)
        return n1;
    float xd{};
    return stagemanager_unloadstageByStrptr(p1, sp, xd);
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
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452dccu);
    const uint32_t n4 = at<int32_t>(n2);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p1 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n5));
    int32_t n6{};
    if (p1 != 0 && p1 != g::i32_001e0ed4)
        n6 = at<int32_t>(p1 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p1 + 8) + 12);
    else
        n6 = 0;
    setPerceptionParam(n3 + 16432, n6);
}

// SCRFuncChangeSegmentVariation (0x1452e48)
int32_t SCRFuncChangeSegmentVariation(int32_t n1, uint32_t sp)
{
    tick(8);
    const int32_t n2 = stagemanager_getSegmentVariation();
    if (n1 == n2)
        return n2;
    uint32_t nd{};
    float xd{};
    return slot::stagemanager_changeSegmentVariation(n1, sp, xd, nd, 0x0u);
}

// SCRFuncSetGripDamage (0x1452e88)
int32_t SCRFuncSetGripDamage(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452e9cu);
    const float x2 = g::f32_014657d0;
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return player_SetGripDamage(n2, fin(x1) * fin(x2), sp);
}

// SCRFuncSetPassageRangeData (0x1452ec0)
void SCRFuncSetPassageRangeData(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452edcu);
    setPassageRangeData(n2, x1, x2);
}

// setConditionBoss (0x1452f00)
int32_t setConditionBoss(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::execCondition(n1, n2, x1, x2, x3, x4, x5, fr, xd, nd, 0x1452f10u);
    return setConditionResultBoss(n3);
}

// setConditionHorse (0x1452f20)
int32_t setConditionHorse(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::execCondition(n1, n2, x1, x2, x3, x4, x5, fr, xd, nd, 0x1452f30u);
    return setConditionResultHorse(n3);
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
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452f74u);
    return setSCRAttainRange(n3, n2, sp);
}

// SCRFuncChangedColDamageOn (0x1452f90)
uint64_t SCRFuncChangedColDamageOn(uint64_t w1, uint64_t w2, gptr<S9362> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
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
    int32_t n3{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1453108u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1453114u);
    float x1{};
    const uint64_t w1 = z2c::setAttainmentPosAndDirPos(p2, p2, at<int32_t>(p1 + 308), at<int32_t>(at<int32_t>(p2 + 16508) + 308), x1);
    r_f0 = x1;
    return w1;
}

// SCRFuncSetCreateTempAttain (0x1453138)
void SCRFuncSetCreateTempAttain(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145314cu);
    setCreateTempAttain(n3, n2);
}

// gamecore_sub_01453168 (0x1453168)
int32_t gamecore_sub_01453168(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x145317cu);
    return (int32_t)((at<uint64_t>(p1 + 8) ^ at<uint64_t>(n2) & at<uint64_t>(p1)) < 1ull);
}

// gamecore_sub_014531A8 (0x14531a8)
int32_t gamecore_sub_014531A8(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x14531bcu);
    return (int32_t)((at<uint64_t>(n2) & at<uint64_t>(p1)) < at<uint64_t>(p1 + 8)) ^ 1;
}

// getDPGroupID (0x1455878)
int32_t getDPGroupID(int32_t n1, gptr<S9366> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, n3{}, p2{}, p3{}, p4{}, p5{}, n9{}, p6{}, n14{}, n16{};
    float x1{}, xd{}, x5{}, x4{}, x6{}, x3{}, x2{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n15{}, n17{}, n18{}, n19{}, n20{};
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x14558b0u);
    n3 = p1->i32_0000;
    n4 = n3 & 0x3ffffu;
    p2 = n2 + 19 & 0xfffffff0u;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    if (p3 == 0)
        n5 = 0;
    else
        n5 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n5 != 0)
    {
        n6 = n3 & 0x3ffffu;
        p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
        if (p4 == 0)
            n7 = 0;
        else
            n7 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
        if (n7 > 0)
        {
            p5 = n5;
            n8 = 0;
            for (;;)
            {
                tick(32);
                n9 = at<int32_t>(p5 + 24);
                n10 = n9 & 0x3ffffu;
                p6 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n10));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    n11 = at<int32_t>(p6 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    n11 = 0;
                if (at<uint64_t>(p5 + 8) == 0xffffffffffffffffull)
                    n12 = 1;
                else
                {
                    n13 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x14559d4u);
                    n12 = slot::ColCont2_IsColStatus(n13, at<uint64_t>(p5 + 8), at<uint64_t>(p5 + 16), x1, nd, 0x14559e4u);
                }
                if (n11 == 0)
                {
                    n14 = at<int32_t>(p5 + 24);
                    n15 = n14 & 0x3ffffu;
                    n16 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n15));
                    n17 = (int32_t)(n16 == 0);
                }
                else
                {
                    n18 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x14559fcu);
                    n19 = slot::ColCont2_IsParentObj(n18, n11, fr, x1, nd, 0x1455a08u);
                    n17 = n19 != 0 ? 1 : 0;
                }
                if (n12 != 0 && n17 != 0)
                {
                    n20 = slot::execCondition(n1, p5 + 28, x2, x3, x4, x5, x6, fr, x1, nd, 0x1455a50u);
                    if (n20 != 0)
                        break;
                }
                if (n8 + 1 >= n7)
                    goto L_1455a68;
                p5 += 32;
                n8 += 1;
            }
            r_f0 = x1;
            return at<int32_t>(p5);
        }
    }
L_1455a68:;
    r_f0 = x1;
    return -1;
}

// gamecore_sub_01455C28 (0x1455c28)
int32_t gamecore_sub_01455C28(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1455c44u);
    const uint32_t p1 = n2 + 19 & 0xfffffff0u;
    const uint32_t p2 = at<int32_t>(p1 + 16756);
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    int32_t n6{};
    if (n5 == 0)
        n6 = at<int32_t>(p1 + 16764);
    else
    {
        int32_t n7 = at<int32_t>(n5);
        if (n7 != 0)
        {
            uint32_t p4 = n5;
            for (;;)
            {
                tick(32);
                const int32_t n8 = at<int32_t>(p4 + 4);
                const int32_t n9 = at<int32_t>(p4 + 8);
                const float x1 = at<float>(p4 + 12);
                const float x2 = at<float>(p4 + 16);
                const float x3 = at<float>(p4 + 20);
                const float x4 = at<float>(p4 + 24);
                const int32_t n10 = (uint32_t)at<uint64_t>(p4 + 32);
                const int32_t n11 = (uint32_t)at<uint64_t>(p4 + 40);
                at<int32_t>(fr) = p4 + 60;
                slot::dyn(n7, n1, n8, n9, n10, n11, p4 + 48, p4 + 52, p4 + 56, x1, x2, x3, x4, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1455d10u);
                n7 = at<int32_t>(p4 + 64);
                if (n7 == 0)
                    break;
                p4 += 64;
            }
        }
        n6 = at<int32_t>(p1 + 16764);
    }
    const uint32_t n12 = at<int32_t>(n6);
    const int32_t n13 = n12 & 0x3ffffu;
    const uint32_t p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n13));
    int32_t n14{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n14 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n14 = 0;
    if (n14 != 0)
    {
        const int32_t n15 = at<int32_t>(n14) & 0x3ffffu;
        const int32_t n16 = n15 == 0 ? int32_t(0) : int32_t(at<int32_t>(n14 - n15));
        if (n16 != 0)
        {
            for (;;)
            {
                tick(32);
                const int32_t n17 = at<int32_t>(n14) & 0x3ffffu;
                const int32_t n18 = n17 == 0 ? int32_t(0) : int32_t(at<int32_t>(n14 - n17));
                if (n18 == 0)
                    break;
                tick(8);
                const int32_t n19 = stagemanager_checkstageAlreadyLoadRequestedByStrptr(n14);
                if (n19 != 0)
                {
                    tick(8);
                    stagemanager_unloadstageByStrptr(n14, fr, xd);
                }
                n14 += 4;
            }
        }
    }
    tick(8);
    deleteUserPathWork(p1);
    return deleteGazeCtrlWork(p1 + 15552);
}

// setSCRAttainRange (0x1456098)
uint64_t setSCRAttainRange(gptr<S9031> p1, gptr<S9369> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p4{};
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

// loadRequestMotList (0x1456168)
int32_t loadRequestMotList(int32_t n1, gptr<S9370> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    if (n4 == 0)
        return 196608;
    const int32_t n6 = at<int32_t>(n4) & 0x3ffffu;
    int32_t n5 = n6 == 0 ? int32_t(0) : int32_t(at<int32_t>(n4 - n6));
    if (n5 == 0)
        return n5;
    for (;;)
    {
        tick(32);
        const int32_t n7 = at<int32_t>(n4) & 0x3ffffu;
        n5 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n4 - n7));
        if (n5 == 0)
            return n5;
        tick(8);
        const int32_t n8 = stagemanager_checkstageAlreadyLoadRequestedByStrptr(n4);
        if (n8 == 0)
        {
            tick(8);
            float xd{};
            stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(n4, n1, fr, xd);
        }
        n4 += 4;
    }
}

// finishLoadMotList (0x1456280)
int32_t finishLoadMotList(gptr<S9371> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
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
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::stagemanager_checkstageAlreadyLoadedByStrptr(n3, fr, xd, nd, 0x1456338u);
        if (n4 == 0)
            return n4;
        n3 += 4;
    }
}

// SCRConditionSubFunc (0x14563c0)
int32_t SCRConditionSubFunc(int32_t n1, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const int32_t n2 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    return slot::execCondition(n1, n2, x1, x2, x3, x4, x5, sp, xd, nd, 0x0u);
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
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetDamageClass(n1, fr, xd, nd, 0x1456404u);
    if (at<int32_t>(n3) != 1)
        return 0;
    const int32_t n5 = slot::GetDamagerClassDamageSheetType(n3, xd, nd, 0x1456420u);
    if (n2 != n5)
        return 0;
    return 1;
}

// SCRConditionDamagedWeaponType (0x1456440)
int32_t SCRConditionDamagedWeaponType(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p1{}, n5{};
    float xd{};
    int32_t n4{}, n6{}, n7{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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

// SCRConditionCheckWayOrientAttainPlayer (0x14567f0)
int32_t SCRConditionCheckWayOrientAttainPlayer(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456808u);
    slot::execPointListSort(p1, p1 + 8248, at<int32_t>(at<int32_t>(p1 + 16508) + 308), fr, xd, nd, 0x1456824u);
    float x1{};
    const int32_t n2 = slot::getNearPoint(p1, 0, fr, fr + 4, p1 + 8248, at<int32_t>(at<int32_t>(p1 + 16508) + 308), 1, 1, fr, x1, nd, 0x145684cu);
    r_f0 = x1;
    return n2;
}

// SCRConditionPlayerParentRangeColAttr (0x1456b50)
int32_t SCRConditionPlayerParentRangeColAttr(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    uint64_t w4{}, w5{};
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
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{};
    uint32_t nd{}, p2{}, n4{}, p3{}, p4{}, n10{}, n12{};
    float xd{};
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
    int32_t n2{}, n3{}, n4{}, n5{};
    uint32_t nd{}, p1{};
    float xd{};
    uint64_t w4{}, w5{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456e38u);
    const uint32_t n2 = nico_GetPlayerCharacterRidingHorseObject(at<int32_t>(p1 + 16504));
    return (int32_t)(n2 != 0);
}

// SCRConditionPlayerWaterIn (0x1456e50)
int32_t SCRConditionPlayerWaterIn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456ea8u);
    const int32_t n2 = slot::GetDamageClass(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1456eb0u);
    return (int32_t)(at<int32_t>(n2) != 0);
}

// SCRConditionPlayerDamagedType (0x1456ec8)
int32_t SCRConditionPlayerDamagedType(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456edcu);
    const uint32_t p3 = slot::GetDamageClass(at<int32_t>(p2 + 16504), fr, xd, nd, 0x1456ee4u);
    if (at<int32_t>(p3) != 1)
        return 0;
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n2{};
    if (p3 == 0)
        n2 = 0;
    else
    {
        const int32_t n3 = at<int32_t>(p3 + 8);
        if (n3 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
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

// SCRConditionHorseParentColAttr (0x14570d0)
int32_t SCRConditionHorseParentColAttr(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, (uint32_t)w1, (uint32_t)w2, n3, n4, fr, x1, nd, 0x14570f8u);
    if (n5 != 0)
    {
        const uint32_t p1 = slot::GetLayoutClass(n5, fr, x1, nd, 0x145710cu);
        if (at<int32_t>(p1 + 292) != 0)
        {
            const uint32_t p2 = slot::GetCharacterClass(n5, x1, nd, 0x1457120u);
            const uint64_t w3 = at<uint64_t>(p2 + 1680);
            if (w2 == 0xffffffffffffffffull)
            {
                r_f0 = x1;
                return (int32_t)(0ull < (w3 & w1));
            }
            r_f0 = x1;
            return (int32_t)((w2 ^ w3 & w1) < 1ull);
        }
    }
    r_f0 = x1;
    return 0;
}

// SCRConditionMyselfMotionCheck (0x1457170)
int32_t SCRConditionMyselfMotionCheck(int32_t n1, uint32_t sp)
{
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1457188u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t n5{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1457214u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x14572ccu);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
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
    uint32_t nd{};
    float xd{};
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
            int32_t n8{};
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
    uint32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x14574d4u);
    return (int32_t)((n4 ^ at<int32_t>(p3 + 1872)) == 0);
}

// SCRConditionPlayerMotionCheck (0x14574f0)
int32_t SCRConditionPlayerMotionCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457504u);
    const int32_t n2 = slot::GetCharacterClass(at<int32_t>(p2 + 16504), xd, nd, 0x145750cu);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t n5{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14575a4u);
    const int32_t n2 = slot::GetCharacterClass(at<int32_t>(p2 + 16504), xd, nd, 0x14575b0u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14577b4u);
    const float x2 = at<float>(at<int32_t>(p1 + 308) + 4);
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

// SCRConditionMyselfLessGlobalY (0x14577e0)
int32_t SCRConditionMyselfLessGlobalY(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14577f4u);
    const float x2 = at<float>(at<int32_t>(p1 + 308) + 4);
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

// SCRConditionPlayerLessGlobalY (0x1457820)
int32_t SCRConditionPlayerLessGlobalY(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457834u);
    const float x2 = at<float>(at<int32_t>(at<int32_t>(p1 + 16508) + 308) + 4);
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

// SCRConditionMyselfKeepHit (0x1457868)
int32_t SCRConditionMyselfKeepHit(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1457878u);
    return at<int32_t>(p1 + 4080);
}

// SCRConditionPlayerTorch (0x1457888)
int32_t SCRConditionPlayerTorch(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457898u);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return getTorchInfo(n2, sp);
}

// SCRConditionAPFinish (0x14578a8)
int32_t SCRConditionAPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14578b8u);
    return getPathExFinish(n2, 2);
}

// SCRConditionGPFinish (0x14578d0)
int32_t SCRConditionGPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14578e0u);
    return getPathExFinish(n2, 5);
}

// SCRConditionPPFinish (0x14578f8)
int32_t SCRConditionPPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457908u);
    return getPathExFinish(n2, 9);
}

// SCRConditionPPPassageNum (0x1457920)
int32_t SCRConditionPPPassageNum(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457934u);
    const uint32_t n4 = getPPointPasasgeNum(n3);
    return (int32_t)((n2 ^ n4) == 0);
}

// SCRConditionGPChanged (0x1457958)
int32_t SCRConditionGPChanged(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145796cu);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return changedGPIndex(n1, p1, n2, sp, xd);
}

// SCRConditionAPChanged (0x1457988)
int32_t SCRConditionAPChanged(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145799cu);
    return changedAPIndex(n1, n2, sp, xd);
}

// SCRConditionDPGroupIDChanged (0x14579b8)
int32_t SCRConditionDPGroupIDChanged(int32_t n1, gptr<S9366> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14579d8u);
    tick(8);
    const int32_t n3 = getDPGroupID(n1, p1, fr, xd);
    return changedDPGroupID(n2, n3, -1);
}

// SCRConditionGPOrDPGroupIDChanged (0x1457a10)
int32_t SCRConditionGPOrDPGroupIDChanged(int32_t n1, gptr<S9366> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457a38u);
    tick(8);
    const int32_t n2 = getDPGroupID(n1, p1, fr, xd);
    tick(8);
    const int32_t n3 = changedGPIndex(n1, p2, at<int32_t>(p2 + 16504), fr, xd);
    if (n3 == 0)
    {
        tick(8);
        const int32_t n4 = changedDPGroupID(p2, n2, -1);
        if (n4 == 0)
            return 0;
    }
    return 1;
}

// SCRConditionWayFinish (0x1457aa8)
int32_t SCRConditionWayFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457ab8u);
    return getWayFinish(n2);
}

// SCRConditionPathStatus (0x1457ac8)
int32_t SCRConditionPathStatus(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457ad8u);
    return getPathStatus(n2);
}

// SCRConditionPathPassageNum (0x1457ae8)
int32_t SCRConditionPathPassageNum(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457afcu);
    const uint32_t n4 = getPassageNum(n3);
    return (int32_t)((n2 ^ n4) == 0);
}

// SCRConditionPathPassageNumOver (0x1457b20)
int32_t SCRConditionPathPassageNumOver(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457b34u);
    const int32_t n4 = getPassageNum(n3);
    return (int32_t)(n4 < n2) ^ 1;
}

// SCRConditionPlayerInSight (0x1457b58)
int32_t SCRConditionPlayerInSight(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457b68u);
    return at<int32_t>(p1 + 16476);
}

// SCRConditionPlayerInLost (0x1457b78)
int32_t SCRConditionPlayerInLost(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457b88u);
    return (int32_t)(at<int32_t>(p1 + 16476) == 0);
}

// SCRConditionInstantaneousPlayerInSight (0x1457ba0)
int32_t SCRConditionInstantaneousPlayerInSight(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457bb0u);
    return (int32_t)(0ull < at<uint64_t>(p1 + 16480));
}

// SCRConditionOverDistanceToPlayerWorldXZ (0x1457bc8)
int32_t SCRConditionOverDistanceToPlayerWorldXZ(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457bdcu);
    const float x2 = at<float>(p1 + 16512);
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

// SCRConditionLessDistanceToPlayerWorldXZ (0x1457c00)
int32_t SCRConditionLessDistanceToPlayerWorldXZ(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457c14u);
    const float x2 = at<float>(p1 + 16512);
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

// SCRConditionOverDistanceToPlayerWorld (0x1457c38)
int32_t SCRConditionOverDistanceToPlayerWorld(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457c4cu);
    const float x2 = at<float>(p1 + 16516);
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

// SCRConditionLessDistanceToPlayerWorld (0x1457c70)
int32_t SCRConditionLessDistanceToPlayerWorld(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457c84u);
    const float x2 = at<float>(p1 + 16516);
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

// SCRConditionAnglePlayerWorldXZ (0x1457ca8)
int32_t SCRConditionAnglePlayerWorldXZ(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457cbcu);
    const float x2 = fabs_(at<float>(p1 + 16488));
    int32_t n2{};
    if (fin(x2) <= fin(x1) * 0.017453292f)
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionModeLapsedTime (0x1458030)
int32_t SCRConditionModeLapsedTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1458044u);
    const float x2 = at<float>(p1 + 16548);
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

// SCRConditionOrientLapsedTime (0x1458068)
int32_t SCRConditionOrientLapsedTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145807cu);
    const float x2 = at<float>(p1 + 16552);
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

// SCRConditionVolumeTime0 (0x14580a0)
int32_t SCRConditionVolumeTime0(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14580b4u);
    const float x2 = at<float>(p1 + 16556);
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

// SCRConditionVolumeCheckForPlayerPos (0x14580d8)
int32_t SCRConditionVolumeCheckForPlayerPos(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n2 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14580f8u);
    const uint32_t p2 = at<int32_t>(p1 + 16508);
    tick(8);
    const int32_t n3 = equipmentInvisibilityCloak();
    if (n3 == 0)
    {
        const int32_t n4 = at<int32_t>(p2 + 308);
        return CheckPositionInsideOfJudgeVolumeObject(fr, n1, n2, n4, 0, 0, 0, 0, fr);
    }
    return 0;
}

// SCRConditionVolumeCheckForPointPos (0x1458138)
int32_t SCRConditionVolumeCheckForPointPos(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const int32_t n2 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(p1, fr, xd, nd, 0x145815cu);
    tick(8);
    const int32_t n4 = getPointDataFromEvent(n3, n1, fr + 96);
    if (n4 == 0)
        return n4;
    return CheckPositionInsideOfJudgeVolumeObject(fr, p1, n2, n4, 0, 0, 0, 0, fr);
}

// SCRFuncVolumeCheckByGameObj (0x14581a8)
int32_t SCRFuncVolumeCheckByGameObj(int32_t n1, gptr<S9380> p1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const int32_t n2 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14581c8u);
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    tick(8);
    const int32_t n4 = equipmentInvisibilityCloak();
    if (n4 != 0)
        return 0;
    at<q128>(fr + 96) = at<q128>(at<int32_t>(at<int32_t>(p2 + 16508) + 308));
    if (p4 != 0)
    {
        const int32_t n6 = at<int32_t>(p4 + 8);
        if (n6 != 0)
        {
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            int32_t n9{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n9 = 0;
            if (n9 != 0)
            {
                tick(8);
                const int32_t n10 = CheckPositionInsideOfJudgeVolumeObject(fr, n6, n2, fr + 96, 0, 0, 0, n6, fr);
                if (n10 != 0)
                    return 1;
            }
        }
    }
    return 0;
}

// SCRConditionHorseMotionCheck (0x14583f0)
int32_t SCRConditionHorseMotionCheck(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x145840cu);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const int32_t n8 = slot::GetAnimationClass(n7, fr, x1, nd, 0x1458420u);
    const uint32_t n9 = at<int32_t>(p1);
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p2 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n10));
    uint32_t n11{};
    if (p2 == 0)
        n11 = 0;
    else if (p2 == g::i32_001e0ed4)
        n11 = 0;
    else
        n11 = at<int32_t>(p2 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    r_f0 = x1;
    return (int32_t)((n11 ^ at<int32_t>(n8)) == 0);
}

// SCRConditionMotionCheck (0x1458490)
int32_t SCRConditionMotionCheck(gptr<S9382> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458508u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const int32_t n6 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x1458518u);
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            uint32_t n9{};
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n9 = 0;
            n3 = (int32_t)((n9 ^ at<int32_t>(n6 + 448)) == 0);
        }
    }
    return n3;
}

// SCRConditionGameObjMotionShiftCheck (0x14585a0)
int32_t SCRConditionGameObjMotionShiftCheck(gptr<S9383> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458618u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const int32_t n6 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x1458628u);
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            int32_t n9{};
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n9 = 0;
            if (n9 != at<int32_t>(n6 + 448))
                n3 = 0;
            else
            {
                const uint32_t p5 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x14586a0u);
                n3 = (int32_t)(at<int8_t>(p5 + 864) != 0);
            }
        }
    }
    return n3;
}

// SCRConditionGameObjLastMotionShiftCheck (0x14586c0)
int32_t SCRConditionGameObjLastMotionShiftCheck(gptr<S9384> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458738u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const int32_t n6 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x1458748u);
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            int32_t n9{};
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n9 = 0;
            if (n9 != at<int32_t>(n6 + 448 + 4))
                n3 = 0;
            else
            {
                const uint32_t p5 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x14587c0u);
                n3 = (int32_t)(at<int8_t>(p5 + 864) != 0);
            }
        }
    }
    return n3;
}

// SCRConditionGameObjAddMotionCheck (0x14587e0)
int32_t SCRConditionGameObjAddMotionCheck(int32_t n1, gptr<S9385> p1, uint32_t sp)
{
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{};
    uint32_t p2{}, p3{}, nd{}, p4{}, p5{}, p6{}, n10{}, p7{};
    float xd{};
    n2 = p1->i32_0000 & 0x3ffffu;
    n3 = at<int32_t>(sp);
    p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        n4 = 0;
    else
    {
        n5 = at<int32_t>(p3 + 8);
        if (n5 == 0)
            return 0;
        n6 = slot::GetCharacterClass(n5, xd, nd, 0x1458870u);
        if (n6 != 0)
        {
            n7 = at<int32_t>(p3 + 8);
            p4 = slot::GetCharacterClass(n7, xd, nd, 0x1458898u);
            n8 = 0;
            p5 = at<int32_t>(p4 + 780);
            for (;;)
            {
                p6 = slot::GetCharacterClass(n1, xd, nd, 0x1458914u);
                if (!(n8 < at<int32_t>(p6 + 1020)))
                {
                    n4 = 0;
                    goto L_1458928;
                }
                n9 = at<int32_t>(p5 + 68);
                if (n9 != -2)
                {
                    n10 = at<int32_t>(n3);
                    n11 = n10 & 0x3ffffu;
                    p7 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n11));
                    n12 = g::i32_001e0ed4;
                    if (p7 != 0 && p7 != n12)
                        n13 = at<int32_t>(p7 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
                    else
                        n13 = 0;
                    if (n13 == at<int32_t>(p5 + 4))
                        break;
                }
                n8 += 1;
                p5 += 128;
            }
            n4 = 1;
        }
        else
            n4 = 0;
    }
L_1458928:;
    return n4;
}

// SCRConditionHorseControlModeCheck (0x1458950)
int32_t SCRConditionHorseControlModeCheck(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x145896cu);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t n8 = at<int32_t>(p1);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p2 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n9));
    uint32_t n10{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n10 = at<int32_t>(p2 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n10 = 0;
    const uint32_t p3 = slot::GetCharacterClass(n7, x1, nd, 0x14589d4u);
    r_f0 = x1;
    return (int32_t)((n10 ^ at<int32_t>(p3 + 1872)) == 0);
}

// SCRConditionControlModeCheck (0x14589f0)
int32_t SCRConditionControlModeCheck(gptr<S9386> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458a68u);
        if (n5 != 0)
        {
            const uint32_t n6 = at<int32_t>(n2);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
            uint32_t n8{};
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n8 = 0;
            const uint32_t p5 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x1458adcu);
            n3 = (int32_t)((n8 ^ at<int32_t>(p5 + 1872)) == 0);
        }
        else
            n3 = 0;
    }
    return n3;
}

// SCRConditionGameFlagCheckByGameObj (0x1458b00)
int32_t SCRConditionGameFlagCheckByGameObj(gptr<S9387> p1)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0 || at<int32_t>(p3 + 8) == 0)
        return 0;
    const uint32_t n2 = at<int32_t>(p3 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n3));
    int32_t n4{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n4 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n4 = 0;
    if (n4 != 0)
    {
        const uint32_t n5 = at<int32_t>(p3 + 16);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n6));
        int32_t n7{};
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n7 = 0;
        return gStatGobjDispGflagChk(n7);
    }
    return 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::SCRFuncSetSpeedByHorseForWormCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452620u); float r1; e.si(2, nb::SCRFuncSetSpeedByHorseForWormCtrl(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetSpeedByHorseForWormCtrl_0x1452620(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetSpeedByHorseForWormCtrl(m, c, r); }
void a7ad::SCRFuncSetObstacleWormCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14526f0u); e.si(2, nb::SCRFuncSetObstacleWormCtrl(e.i(4), e.i(5), e.i(29))); }
void SCRFuncSetObstacleWormCtrl_0x14526f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetObstacleWormCtrl(m, c, r); }
void lift_d1::SCRFuncSegmentLoadRequestByMyself(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452cd8u); e.si(2, nb::SCRFuncSegmentLoadRequestByMyself(e.i(4), e.i(10), e.i(29))); }
void SCRFuncSegmentLoadRequestByMyself_0x1452cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSegmentLoadRequestByMyself(m, c, r); }
void lift_d1::SCRFuncSegmentUnloadRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452d30u); e.si(2, nb::SCRFuncSegmentUnloadRequest(e.i(10), e.i(29))); }
void SCRFuncSegmentUnloadRequest_0x1452d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSegmentUnloadRequest(m, c, r); }
void a6ad::SCRFuncSegmentLoadWait(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452d70u); e.si(2, nb::SCRFuncSegmentLoadWait(e.i(10))); }
void SCRFuncSegmentLoadWait_0x1452d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSegmentLoadWait(m, c, r); }
void a7ad::SCRFuncSetPerceptionParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452db8u); nb::SCRFuncSetPerceptionParam(e.i(4), e.i(10), e.i(29)); }
void SCRFuncSetPerceptionParam_0x1452db8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetPerceptionParam(m, c, r); }
void lift_d1::SCRFuncChangeSegmentVariation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452e48u); e.si(2, nb::SCRFuncChangeSegmentVariation(e.i(5), e.i(29))); }
void SCRFuncChangeSegmentVariation_0x1452e48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncChangeSegmentVariation(m, c, r); }
void a7ad::SCRFuncSetGripDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452e88u); e.si(2, nb::SCRFuncSetGripDamage(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetGripDamage_0x1452e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetGripDamage(m, c, r); }
void a7ad::SCRFuncSetPassageRangeData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452ec0u); nb::SCRFuncSetPassageRangeData(e.i(4), e.f(12), e.f(13), e.i(29)); }
void SCRFuncSetPassageRangeData_0x1452ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetPassageRangeData(m, c, r); }
void setConditionBoss_0x1452f00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452f00u); e.si(2, nb::setConditionBoss(e.i(4), e.i(10), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void setConditionHorse_0x1452f20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452f20u); e.si(2, nb::setConditionHorse(e.i(4), e.i(10), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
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
void lift_d1::getDPGroupID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1455878u); float r1; e.si(2, nb::getDPGroupID(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void getDPGroupID_0x1455878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDPGroupID(m, c, r); }
void lift_d1::gamecore_sub_01455C28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1455c28u); e.si(2, nb::gamecore_sub_01455C28(e.i(4), e.i(29))); }
void gamecore_sub_01455C28_0x1455c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01455C28(m, c, r); }
void lift_d1::setSCRAttainRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456098u); e.sl(2, nb::setSCRAttainRange(e.i(4), e.i(5), e.i(29))); }
void setSCRAttainRange_0x1456098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSCRAttainRange(m, c, r); }
void lift_d1::loadRequestMotList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456168u); e.si(2, nb::loadRequestMotList(e.i(4), e.i(5), e.i(29))); }
void loadRequestMotList_0x1456168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadRequestMotList(m, c, r); }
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
void lift_d1::SCRConditionSubFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14563c0u); e.si(2, nb::SCRConditionSubFunc(e.i(4), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void SCRConditionSubFunc_0x14563c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionSubFunc(m, c, r); }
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
void lift_d1::SCRConditionCheckWayOrientAttainPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14567f0u); float r1; e.si(2, nb::SCRConditionCheckWayOrientAttainPlayer(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionCheckWayOrientAttainPlayer_0x14567f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionCheckWayOrientAttainPlayer(m, c, r); }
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
void lift_d1::SCRConditionHorseParentColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14570d0u); float r1; e.si(2, nb::SCRConditionHorseParentColAttr(e.i(6), e.i(7), e.l(8), e.l(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseParentColAttr_0x14570d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseParentColAttr(m, c, r); }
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
void SCRConditionAPChanged_0x1457988(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457988u); e.si(2, nb::SCRConditionAPChanged(e.i(4), e.i(29))); }
void SCRConditionDPGroupIDChanged_0x14579b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14579b8u); e.si(2, nb::SCRConditionDPGroupIDChanged(e.i(4), e.i(11), e.i(29))); }
void SCRConditionGPOrDPGroupIDChanged_0x1457a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457a10u); e.si(2, nb::SCRConditionGPOrDPGroupIDChanged(e.i(4), e.i(11), e.i(29))); }
void lift_d1::SCRConditionWayFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457aa8u); e.si(2, nb::SCRConditionWayFinish(e.i(4), e.i(29))); }
void SCRConditionWayFinish_0x1457aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionWayFinish(m, c, r); }
void lift_d1::SCRConditionPathStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457ac8u); e.si(2, nb::SCRConditionPathStatus(e.i(4), e.i(29))); }
void SCRConditionPathStatus_0x1457ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPathStatus(m, c, r); }
void a7ad::SCRConditionPathPassageNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457ae8u); e.si(2, nb::SCRConditionPathPassageNum(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPathPassageNum_0x1457ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPathPassageNum(m, c, r); }
void a7ad::SCRConditionPathPassageNumOver(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457b20u); e.si(2, nb::SCRConditionPathPassageNumOver(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPathPassageNumOver_0x1457b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPathPassageNumOver(m, c, r); }
void lift_d1::SCRConditionPlayerInSight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457b58u); e.si(2, nb::SCRConditionPlayerInSight(e.i(4), e.i(29))); }
void SCRConditionPlayerInSight_0x1457b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerInSight(m, c, r); }
void lift_d1::SCRConditionPlayerInLost(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457b78u); e.si(2, nb::SCRConditionPlayerInLost(e.i(4), e.i(29))); }
void SCRConditionPlayerInLost_0x1457b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerInLost(m, c, r); }
void lift_d1::SCRConditionInstantaneousPlayerInSight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457ba0u); e.si(2, nb::SCRConditionInstantaneousPlayerInSight(e.i(4), e.i(29))); }
void SCRConditionInstantaneousPlayerInSight_0x1457ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionInstantaneousPlayerInSight(m, c, r); }
void lift_d1::SCRConditionOverDistanceToPlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457bc8u); float r1; e.si(2, nb::SCRConditionOverDistanceToPlayerWorldXZ(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverDistanceToPlayerWorldXZ_0x1457bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverDistanceToPlayerWorldXZ(m, c, r); }
void lift_d1::SCRConditionLessDistanceToPlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457c00u); float r1; e.si(2, nb::SCRConditionLessDistanceToPlayerWorldXZ(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessDistanceToPlayerWorldXZ_0x1457c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLessDistanceToPlayerWorldXZ(m, c, r); }
void lift_d1::SCRConditionOverDistanceToPlayerWorld(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457c38u); float r1; e.si(2, nb::SCRConditionOverDistanceToPlayerWorld(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverDistanceToPlayerWorld_0x1457c38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverDistanceToPlayerWorld(m, c, r); }
void lift_d1::SCRConditionLessDistanceToPlayerWorld(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457c70u); float r1; e.si(2, nb::SCRConditionLessDistanceToPlayerWorld(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessDistanceToPlayerWorld_0x1457c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLessDistanceToPlayerWorld(m, c, r); }
void lift_d1::SCRConditionAnglePlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457ca8u); float r1; e.si(2, nb::SCRConditionAnglePlayerWorldXZ(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionAnglePlayerWorldXZ_0x1457ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionAnglePlayerWorldXZ(m, c, r); }
void lift_d1::SCRConditionModeLapsedTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458030u); float r1; e.si(2, nb::SCRConditionModeLapsedTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionModeLapsedTime_0x1458030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionModeLapsedTime(m, c, r); }
void lift_d1::SCRConditionOrientLapsedTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458068u); float r1; e.si(2, nb::SCRConditionOrientLapsedTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOrientLapsedTime_0x1458068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOrientLapsedTime(m, c, r); }
void a7ad::SCRConditionVolumeTime0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14580a0u); float r1; e.si(2, nb::SCRConditionVolumeTime0(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionVolumeTime0_0x14580a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionVolumeTime0(m, c, r); }
void lift_d1::SCRConditionVolumeCheckForPlayerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14580d8u); e.si(2, nb::SCRConditionVolumeCheckForPlayerPos(e.i(4), e.i(29))); }
void SCRConditionVolumeCheckForPlayerPos_0x14580d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionVolumeCheckForPlayerPos(m, c, r); }
void SCRConditionVolumeCheckForPointPos_0x1458138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458138u); e.si(2, nb::SCRConditionVolumeCheckForPointPos(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncVolumeCheckByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14581a8u); e.si(2, nb::SCRFuncVolumeCheckByGameObj(e.i(4), e.i(11), e.i(29))); }
void SCRFuncVolumeCheckByGameObj_0x14581a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncVolumeCheckByGameObj(m, c, r); }
void lift_d1::SCRConditionHorseMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14583f0u); float r1; e.si(2, nb::SCRConditionHorseMotionCheck(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseMotionCheck_0x14583f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseMotionCheck(m, c, r); }
void lift_d1::SCRConditionMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458490u); e.si(2, nb::SCRConditionMotionCheck(e.i(11), e.i(29))); }
void SCRConditionMotionCheck_0x1458490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMotionCheck(m, c, r); }
void lift_d1::SCRConditionGameObjMotionShiftCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14585a0u); e.si(2, nb::SCRConditionGameObjMotionShiftCheck(e.i(11), e.i(29))); }
void SCRConditionGameObjMotionShiftCheck_0x14585a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionGameObjMotionShiftCheck(m, c, r); }
void SCRConditionGameObjLastMotionShiftCheck_0x14586c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14586c0u); e.si(2, nb::SCRConditionGameObjLastMotionShiftCheck(e.i(11), e.i(29))); }
void SCRConditionGameObjAddMotionCheck_0x14587e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14587e0u); e.si(2, nb::SCRConditionGameObjAddMotionCheck(e.i(4), e.i(11), e.i(29))); }
void lift_d1::SCRConditionHorseControlModeCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458950u); float r1; e.si(2, nb::SCRConditionHorseControlModeCheck(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseControlModeCheck_0x1458950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseControlModeCheck(m, c, r); }
void lift_d1::SCRConditionControlModeCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14589f0u); e.si(2, nb::SCRConditionControlModeCheck(e.i(11), e.i(29))); }
void SCRConditionControlModeCheck_0x14589f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionControlModeCheck(m, c, r); }
void lift_d1::SCRConditionGameFlagCheckByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458b00u); e.si(2, nb::SCRConditionGameFlagCheckByGameObj(e.i(11))); }
void SCRConditionGameFlagCheckByGameObj_0x1458b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionGameFlagCheckByGameObj(m, c, r); }
#endif
