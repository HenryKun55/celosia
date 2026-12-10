// nb_native_43.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    return resetVelocityWormCtrlWork(p1 + 15632);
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

// SCRFuncSetDistByHorseForWormCtrl (0x1452858)
int32_t SCRFuncSetDistByHorseForWormCtrl(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465904, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x145289cu);
    tick(8);
    float x4 = getHorseInterpSpeed(n8, fr);
    const float x5 = fin(x4);
    float x6{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, x6, nd, 0x14528b0u);
    int32_t n9{};
    if (at<int32_t>(p1 + 16528) != 3)
        n9 = 3;
    else
    {
        const int32_t n10 = slot::execCondition(n1, n6, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x14528d4u);
        if (n10 != 0 && fin(x1) <= x5)
        {
            const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14528f0u);
            const uint32_t p3 = at<int32_t>(p2 + 308);
            const uint32_t p4 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
            const float x7 = fin(at<float>(p3)) - fin(at<float>(p4));
            const float x8 = fin(at<float>(p3 + 8)) - fin(at<float>(p4 + 8));
            const float x9 = fsqrt(x7 * x7 + x8 * x8) - fin(x3);
            if (1.0f < fabs_(x9))
                x4 = 0.0f >= x9 ? x5 * 0.79999995f : x5 * 1.1999999f;
            tick(8);
            n9 = setAttainSpeedWormCtrlWork(p1 + 15632, x4, x6);
            r_f0 = x6;
            return n9;
        }
        tick(8);
        n9 = setAttainSpeedWormCtrlWork(p1 + 15632, x2, x6);
    }
    r_f0 = x6;
    return n9;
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
    const uint64_t w1 = setAttainmentPosAndDirPos(p2, at<int32_t>(p1 + 308), at<int32_t>(at<int32_t>(p2 + 16508) + 308), sp, x1);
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

// initScriptDataSystem (0x14531f0)
void initScriptDataSystem(int32_t n1, gptr<S9364> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n28{}, n29{}, n31{}, n32{}, n34{}, n35{}, n36{}, n38{}, n39{}, n40{}, n42{}, n44{}, n45{}, n47{}, n48{}, n50{}, n51{}, n52{}, n54{}, n55{}, n56{}, n57{}, n58{}, n60{}, n61{}, n62{}, n63{}, n65{}, n66{};
    uint32_t p2{}, p3{}, nd{}, p4{}, n4{}, p5{}, n7{}, p6{}, n10{}, p7{}, p8{}, p9{}, n16{}, p10{}, n19{}, p11{}, p12{}, n24{}, p13{}, p14{}, n27{}, p15{}, n30{}, p16{}, n33{}, p17{}, n37{}, p18{}, n41{}, p19{}, p20{}, n43{}, p21{}, n46{}, p22{}, n49{}, p23{}, n53{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, n59{}, p35{}, n64{}, p36{};
    float xd{};
    n2 = p1->i32_0000 & 0x3ffffu;
    p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x145326cu);
    p4 = n3 + 19 & 0xfffffff0u;
    if (p3 == 0)
        return;
    at<int32_t>(p4 + 16528) = at<int32_t>(p3);
    at<int32_t>(p4 + 16760) = p3 + 52;
    at<int32_t>(p4 + 16756) = p3 + 48;
    at<int32_t>(p4 + 16764) = p3 + 40;
    at<int32_t>(p4 + 16768) = p3 + 36;
    n4 = at<int32_t>(p3 + 24);
    n5 = n4 & 0x3ffffu;
    p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 24 - n5));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n6 = 0;
    at<int32_t>(p4 + 16748) = n6;
    n7 = at<int32_t>(p3 + 28);
    n8 = n7 & 0x3ffffu;
    p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 28 - n8));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n9 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n9 = 0;
    at<int32_t>(p4 + 16752) = n9;
    at<int32_t>(p4 + 16532) = 0;
    at<int32_t>(p4 + 16536) = 0;
    at<int32_t>(p4 + 16540) = 0;
    at<int32_t>(p4 + 16544) = 0;
    n10 = at<int32_t>(p3 + 16);
    n11 = n10 & 0x3ffffu;
    p7 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n11));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n12 = at<int32_t>(p7 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n12 = 0;
    if (n12 == 0)
    {
        n13 = at<int32_t>(p4 + 16544);
        n14 = 0;
    }
    else
    {
        n15 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14533f4u);
        if (n15 == 0)
            p8 = 0;
        else
        {
            p9 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1453404u);
            p8 = at<int32_t>(p9 + 420);
        }
        if (p8 == 0)
            n14 = 0;
        else
        {
            n16 = at<int32_t>(p8 + 16);
            n17 = n16 & 0x3ffffu;
            p10 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 16 - n17));
            if (p10 != 0 && p10 != g::i32_001e0ed4)
                n18 = at<int32_t>(p10 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                n18 = 0;
            if (n18 == 0)
                n14 = 0;
            else
            {
                n19 = at<int32_t>(p8 + 16);
                n20 = n19 & 0x3ffffu;
                p11 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 16 - n20));
                if (p11 != 0 && p11 != g::i32_001e0ed4)
                    n21 = at<int32_t>(p11 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                else
                    n21 = 0;
                n22 = at<int32_t>(n21) & 0x3ffffu;
                p12 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n21 - n22));
                if (p12 == 0)
                    n23 = 0;
                else if (p12 == g::i32_001e0ed4)
                    n23 = 0;
                else
                    n23 = at<int32_t>(p12 + 16) + ((uint32_t)at<int32_t>(n21) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                if (n23 == 0)
                    n14 = 0;
                else
                {
                    n24 = at<int32_t>(n21);
                    n25 = n24 & 0x3ffffu;
                    p13 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n21 - n25));
                    if (p13 != 0 && p13 != g::i32_001e0ed4)
                        p14 = at<int32_t>(p13 + 16) + (n24 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
                    else
                        p14 = 0;
                    n26 = slot::_gameFlagChk(at<int32_t>(p14 + 28), xd, nd, 0x145359cu);
                    if (n26 == 0)
                        n14 = 0;
                    else
                    {
                        n27 = at<int32_t>(p3 + 16);
                        n28 = n27 & 0x3ffffu;
                        p15 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n28));
                        if (p15 != 0 && p15 != g::i32_001e0ed4)
                            n29 = at<int32_t>(p15 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
                        else
                            n29 = 0;
                        at<int32_t>(p4 + 16544) = n29;
                        n14 = 1;
                    }
                }
            }
        }
        n13 = at<int32_t>(p4 + 16544);
    }
    if (n13 != 0)
        at<int32_t>(p4 + 16792) = n14;
    else
    {
        n30 = at<int32_t>(p3 + 12);
        n31 = n30 & 0x3ffffu;
        p16 = n31 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 12 - n31));
        if (p16 != 0 && p16 != g::i32_001e0ed4)
            n32 = at<int32_t>(p16 + 16) + (n30 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
        else
            n32 = 0;
        at<int32_t>(p4 + 16544) = n32;
        at<int32_t>(p4 + 16792) = n14;
    }
    if (n14 != 0)
    {
        n33 = at<int32_t>(p3 + 36);
        n34 = n33 & 0x3ffffu;
        p17 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 36 - n34));
        if (p17 != 0 && p17 != g::i32_001e0ed4)
            n35 = at<int32_t>(p17 + 16) + (n33 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
        else
            n35 = 0;
        if (n35 != 0)
        {
            tick(8);
            loadRequestMotList(n1, p3 + 36, fr);
            n36 = p3 + 36;
            goto L_1453778;
        }
    }
    n37 = at<int32_t>(p3 + 32);
    n38 = n37 & 0x3ffffu;
    p18 = n38 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 32 - n38));
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n39 = at<int32_t>(p18 + 16) + (n37 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n39 = 0;
    if (n39 == 0)
        n36 = 0;
    else
    {
        tick(8);
        loadRequestMotList(n1, p3 + 32, fr);
        n36 = p3 + 32;
    }
L_1453778:;
    if (n36 != 0)
    {
        for (;;)
        {
            tick(32);
            tick(8);
            n40 = finishLoadMotList(n36, fr);
            if (n40 != 0)
                break;
            slot::scrRunM(1, fr, xd, nd, 0x1453790u);
        }
    }
    if (n14 != 0)
    {
        n41 = at<int32_t>(p3 + 20);
        n42 = n41 & 0x3ffffu;
        p19 = n42 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 20 - n42));
        if (p19 != 0 && p19 != g::i32_001e0ed4)
            p20 = at<int32_t>(p19 + 16) + (n41 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
        else
            p20 = 0;
        if (p20 != 0)
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p20 + 4), fr, xd, nd, 0x1453818u);
        if (n14 != 0)
        {
            n43 = at<int32_t>(p3 + 64);
            n44 = n43 & 0x3ffffu;
            p21 = n44 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 64 - n44));
            if (p21 != 0 && p21 != g::i32_001e0ed4)
                n45 = at<int32_t>(p21 + 16) + (n43 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p21 + 8) + 12);
            else
                n45 = 0;
            if (n45 == 0)
                goto L_145389c;
            tick(8);
            createEyeWork(n1, p3 + 64, fr);
            goto L_14538a8;
        }
    }
L_145389c:;
    tick(8);
    createEyeWork(n1, p3 + 60, fr);
L_14538a8:;
    at<int32_t>(p4 + 16548) = 0;
    at<int32_t>(p4 + 16560) = 1;
    at<int32_t>(p4 + 16552) = 0;
    n46 = at<int32_t>(p3 + 8);
    n47 = n46 & 0x3ffffu;
    p22 = n47 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 8 - n47));
    if (p22 != 0 && p22 != g::i32_001e0ed4)
        n48 = at<int32_t>(p22 + 16) + (n46 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
    else
        n48 = 0;
    slot::createPerceptionWork(n1, n48, fr, xd, nd, 0x145391cu);
    n49 = at<int32_t>(p3 + 4);
    n50 = n49 & 0x3ffffu;
    p23 = n50 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n50));
    if (p23 != 0 && p23 != g::i32_001e0ed4)
        n51 = at<int32_t>(p23 + 16) + (n49 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p23 + 8) + 12);
    else
        n51 = 0;
    if (n51 == 0)
    {
        tick(8);
        createUserPathWorkEx(n1, p4, 0, 1.0f, 1.0f, fr);
        n52 = at<int32_t>(p4 + 16528);
    }
    else
    {
        n53 = at<int32_t>(p3 + 4);
        n54 = n53 & 0x3ffffu;
        p24 = n54 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n54));
        if (p24 != 0 && p24 != g::i32_001e0ed4)
            p25 = at<int32_t>(p24 + 16) + (n53 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
        else
            p25 = 0;
        tick(8);
        createUserPathWorkEx(n1, p4, at<int32_t>(p25 + 44), at<float>(p25), at<float>(p25 + 4), fr);
        tick(8);
        setSearchRouteMaxAngle(p4, fin(at<float>(p25 + 8)) * 0.017453292f);
        tick(8);
        setRouteMinAngle(p4, (1.8e+02f - fin(at<float>(p25 + 12))) * 0.017453292f, xd);
        tick(8);
        setPathRayWideParam(p4, toint(at<float>(p25 + 20)), at<float>(p25 + 16));
        tick(8);
        setStabilizeYPathWork(p4, at<int32_t>(p25 + 36));
        tick(8);
        setAngleStabilizeYPathWork(p4, at<int32_t>(p25 + 40));
        tick(8);
        setRayByRealColPathWork(p4, at<int32_t>(p25 + 24));
        tick(8);
        setPassageWideRayPathWork(p4, at<int32_t>(p25 + 32));
        tick(8);
        setSearchRadius(p4, at<float>(p25 + 28), xd);
        n52 = at<int32_t>(p4 + 16528);
    }
    if ((uint32_t)(n52 + 1) < 8u)
    {
        switch (n52 + 1)
        {
        case 0:
        {
            goto L_1453c34;
        }
        case 1:
        {
            p26 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453ad8u);
            tick(8);
            createFastLegCtrlWork(n1, p4 + 15632, at<int32_t>(p26 + 68), p4, fr);
            goto L_1453c34;
        }
        case 2:
        {
            p27 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453b00u);
            tick(8);
            createSlowLegCtrlWork(n1, p4 + 15632, at<int32_t>(p27 + 68), fr);
            goto L_1453c34;
        }
        case 3:
        {
            p28 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453b28u);
            n55 = p4 + 15632;
            n56 = at<int32_t>(p28 + 68);
            goto L_1453be4;
        }
        case 4:
        {
            p29 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453b40u);
            tick(8);
            createWormCtrlWork(n1, p4 + 15632, at<int32_t>(p29 + 68), p4, fr);
            tick(8);
            z2c::initWormIKWork(0, n1, 3.1415925f, xd);
            goto L_1453c34;
        }
        case 5:
        {
            p30 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453b78u);
            p31 = at<int32_t>(p30 + 68);
            n57 = at<int32_t>(p31) & 0x3ffffu;
            p32 = n57 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p31 - n57));
            if (p32 == 0)
                n58 = 0;
            else
                n58 = p32 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p32 + 16));
            tick(8);
            createSlowLegCtrlWork(n1, p4 + 15632, n58, fr);
            n55 = p4 + 15808;
            n56 = n58 + 4;
            goto L_1453be4;
        }
        case 6:
        {
            p33 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453c00u);
            slot::dyn(linkjal<0x1453c08u>(), n1, p4 + 15632, at<int32_t>(p33 + 68), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1453c10u);
            goto L_1453c34;
        }
        case 7:
        {
            p34 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453c20u);
            slot::createHorseCtrlWork(n1, p4 + 15632, at<int32_t>(p34 + 68), p4, fr, xd, nd, 0x1453c34u);
            goto L_1453c34;
        }
        default: __builtin_unreachable();
        }
L_1453be4:;
        slot::createBirdCtrlWork(n1, n55, n56, p4, fr, xd, nd, 0x1453becu);
    }
L_1453c34:;
    tick(8);
    initGazeCtrlWork(p4 + 15552);
    at<uint64_t>(p4 + 16784) = 0ull;
    at<int32_t>(p4 + 16568) = 0;
    at<int32_t>(p4 + 16572) = 0;
    slot::execSCRBaseFunc(n1, p3 + 44, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1453c54u);
    at<int32_t>(p4 + 16600) = 0;
    at<int32_t>(p4 + 16604) = 0;
    n59 = at<int32_t>(p3 + 76);
    n60 = n59 & 0x3ffffu;
    p35 = n60 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 76 - n60));
    if (p35 != 0 && p35 != g::i32_001e0ed4)
        n61 = at<int32_t>(p35 + 16) + (n59 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p35 + 8) + 12);
    else
        n61 = 0;
    at<int32_t>(p4 + 16736) = n61;
    tick(8);
    createHintWork(n1, p3 + 72, fr);
    tick(8);
    createAngryWork(n1, p3 + 56, fr);
    n62 = at<int32_t>(p3 + 80) & 0x3ffffu;
    n63 = n62 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 80 - n62));
    if (n63 == 0 || n63 == g::i32_001e0ed4)
        n63 = 0;
    tick(8);
    createArrowThrustWork(p4 + 16772, n63);
    n64 = at<int32_t>(p3 + 68);
    n65 = n64 & 0x3ffffu;
    p36 = n65 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 68 - n65));
    if (p36 != 0 && p36 != g::i32_001e0ed4)
        n66 = at<int32_t>(p36 + 16) + (n64 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p36 + 8) + 12);
    else
        n66 = 0;
    at<int32_t>(p4 + 16740) = n66;
    tick(8);
    SetScriptObjDeleteCallBackFunc2(n1, g::a_01455c28, 0, fr);
    slot::scrRunM(1, fr + 80, xd, nd, 0x0u);
}

// updateScriptDataSystem (0x1453e08)
void updateScriptDataSystem(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p1{}, p2{}, p3{}, n6{}, p4{}, n9{}, p5{}, p6{}, n15{}, p7{}, p8{}, n24{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, n35{}, p21{}, n39{}, p22{}, p23{}, n44{}, p24{}, n47{}, p25{}, p26{}, n51{}, p27{}, n55{}, p28{}, n60{}, p29{}, p30{}, p31{}, p32{}, n64{}, p33{}, p34{}, p35{}, n67{}, p36{}, n69{}, p37{}, n71{}, p38{}, p39{}, n73{}, p40{}, n76{}, p41{}, p42{}, p43{}, n80{}, p44{}, p45{}, p46{}, n83{}, p47{}, p48{}, p49{}, n86{}, p50{}, p51{}, p52{}, n89{}, p53{}, p54{}, p55{}, p56{}, n97{}, p57{}, p58{}, p59{}, p60{}, p61{}, n100{}, p62{}, p63{}, p64{}, n103{}, p65{}, p66{}, n106{}, p67{}, p68{}, p69{}, n109{}, p70{}, p71{}, n113{}, p72{}, p73{}, p74{}, n116{}, p75{}, p76{}, n118{}, p77{}, p78{}, p79{};
    float xd{}, x1{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x6{}, x8{}, x15{}, x10{}, x12{}, x11{}, x14{}, x13{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x34{}, x35{}, x33{}, x36{}, x37{}, x39{}, x42{}, x40{}, x38{}, x41{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n21{}, n22{}, n17{}, n16{}, n19{}, n20{}, n18{}, n23{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n36{}, n37{}, n38{}, n40{}, n41{}, n42{}, n43{}, n45{}, n46{}, n48{}, n49{}, n50{}, n52{}, n53{}, n54{}, n56{}, n57{}, n58{}, n59{}, n61{}, n62{}, n63{}, n65{}, n66{}, n68{}, n70{}, n72{}, n74{}, n75{}, n77{}, n78{}, n79{}, n81{}, n82{}, n84{}, n85{}, n87{}, n88{}, n90{}, n91{}, n92{}, n93{}, n94{}, n95{}, n96{}, n98{}, n99{}, n101{}, n102{}, n104{}, n105{}, n107{}, n108{}, n110{}, n111{}, n112{}, n114{}, n115{}, n117{}, n119{}, n120{}, n121{}, n122{}, n123{}, n124{};
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1453e40u);
    p1 = n2 + 19 & 0xfffffff0u;
    at<int32_t>(p1 + 16532) = 0;
    at<int32_t>(fr + 16) = 0;
    n3 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1453e60u);
    at<int32_t>(p1 + 16504) = n3;
    if (n3 != 0)
    {
        n4 = slot::CheckSCRCharaAIWorkPtr(n3, fr, xd, nd, 0x1453e70u);
        if (n4 == 0)
            return;
        n5 = slot::GetLayoutClass(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1453e80u);
        at<int32_t>(p1 + 16508) = n5;
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x1453e8cu);
        if (at<int32_t>(p2 + 4208) == 1)
            return;
        slot::updatePerceptionWork(n1, fr, xd, nd, 0x1453ea4u);
        tick(8);
        updateAngryWork(n1, fr);
        slot::updateEyeWork(n1, fr, xd, nd, 0x1453eb4u);
        tick(8);
        updateArrowThrustWork(n1, p1 + 16772, fr);
        at<uint64_t>(p1 + 16784) = 0ull;
        p3 = at<int32_t>(p1 + 16540);
        if (p3 != 0)
        {
            n6 = at<int32_t>(p3 + 40);
            n7 = n6 & 0x3ffffu;
            p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 40 - n7));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n8 = 0;
            if (n8 != 0)
            {
                n9 = at<int32_t>(p3 + 40);
                n10 = n9 & 0x3ffffu;
                p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 40 - n10));
                if (p5 != 0 && p5 != g::i32_001e0ed4)
                    p6 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
                else
                    p6 = 0;
                n11 = at<int32_t>(p6 + 8);
                if (n11 != 0)
                    slot::CheckCollisionInsideOfSurfaceXZ(p1 + 16784, n11, at<int32_t>(at<int32_t>(p1 + 16508) + 308), fr, xd, nd, 0x1453fb4u);
            }
        }
        if (at<int32_t>(p1 + 16528) != -1)
            slot::updateUserPathWorkEx(n1, p1, at<int32_t>(p1 + 16504), fr, xd, nd, 0x1453fd0u);
        slot::iosGetRandom(x1, nd, 0x1453fd8u);
        n12 = at<int32_t>(p1 + 15456);
        at<float>(p1 + 16564) = x1;
        if (n12 == 2)
        {
            n13 = at<int32_t>(p1 + 16528);
            if (n13 == 4)
                n14 = at<int32_t>(p1 + 15520);
            else if (n13 >= 5)
            {
                if (n13 != 6)
                {
                    n15 = n13 + 1;
                    goto L_1454050;
                }
                n14 = at<int32_t>(p1 + 15520);
            }
            else
            {
                if (n13 >= 2)
                {
                    n15 = n13 + 1;
                    goto L_1454050;
                }
                if (n13 < 0)
                {
                    n15 = n13 + 1;
                    goto L_1454050;
                }
                n14 = at<int32_t>(p1 + 15520);
            }
            tick(8);
            setAttainModePathWork(p1, n14);
        }
        n15 = at<int32_t>(p1 + 16528) + 1;
L_1454050:;
        if (n15 >= 8u)
            n21 = at<int32_t>(p1 + 16540);
        else
        {
            switch (n15)
            {
            case 0:
            {
                goto L_1454130;
            }
            case 1:
            {
                slot::updateFastLegCtrlWork(n1, p1 + 15632, p1, fr, xd, nd, 0x1454088u);
                n21 = at<int32_t>(p1 + 16540);
                goto L_1454134;
            }
            case 2:
            {
                slot::updateSlowLegCtrlWork(n1, p1 + 15632, p1, at<int32_t>(p1 + 16504), fr, xd, nd, 0x14540a4u);
                n21 = at<int32_t>(p1 + 16540);
                goto L_1454134;
            }
            case 3:
            {
                n22 = p1 + 15632;
                goto L_14540f4;
            }
            case 4:
            {
                slot::updateWormCtrlWork(n1, p1 + 15632, p1, fr, xd, nd, 0x14540d0u);
                n21 = at<int32_t>(p1 + 16540);
                goto L_1454134;
            }
            case 5:
            {
                slot::updateSlowLegCtrlWork(n1, p1 + 15632, p1, at<int32_t>(p1 + 16504), fr, xd, nd, 0x14540ecu);
                n22 = p1 + 15808;
                goto L_14540f4;
            }
            case 6:
            {
                slot::dyn(linkjal<0x1454110u>(), n1, p1 + 15632, p1, n16, n17, n18, n19, n20, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x1454118u);
                n21 = at<int32_t>(p1 + 16540);
                goto L_1454134;
            }
            case 7:
            {
                slot::updateHorseCtrlWork(n1, p1 + 15632, p1, fr, xd, nd, 0x1454130u);
                goto L_1454130;
            }
            default: __builtin_unreachable();
            }
L_14540f4:;
            slot::updateBirdCtrlWork(n1, n22, p1, fr, xd, nd, 0x14540fcu);
            n21 = at<int32_t>(p1 + 16540);
            goto L_1454134;
L_1454130:;
            n21 = at<int32_t>(p1 + 16540);
        }
L_1454134:;
        if (n21 != 0)
        {
            n23 = at<int32_t>(n21) & 0x3ffffu;
            p7 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n21 - n23));
            if (p7 == 0)
                p8 = 0;
            else if (p7 == g::i32_001e0ed4)
                p8 = 0;
            else
                p8 = at<int32_t>(p7 + 16) + ((uint32_t)at<int32_t>(n21) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            n24 = at<int32_t>(p8 + 32);
            n25 = n24 & 0x3ffffu;
            p9 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 32 - n25));
            if (p9 != 0 && p9 != g::i32_001e0ed4)
                p10 = at<int32_t>(p9 + 16) + (n24 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
            else
                p10 = 0;
            if (p10 != 0)
            {
                n26 = p1 + 16432;
                if (at<int32_t>(p10 + 12) != 4)
                    goto L_1454238;
                n27 = p1 + 15552;
                tick(8);
                setPosGazeCtrlWork(n27, n26);
                goto L_145423c;
            }
        }
L_1454238:;
L_145423c:;
        slot::updateGazeCtrlWork(n1, n27, p1, n26, fr, xd, nd, 0x145424cu);
        if (at<int32_t>(p1 + 16568) != 0 && at<int32_t>(p1 + 16572) != 0)
        {
            p11 = slot::GetCharacterClass(n1, xd, nd, 0x1454270u);
            if (at<int32_t>(p11 + 448) != at<int32_t>(p1 + 16572))
            {
                p12 = slot::GetCharacterClass(n1, xd, nd, 0x1454290u);
                n28 = 0;
                n29 = 0;
                p13 = at<int32_t>(p12 + 780);
                for (;;)
                {
                    tick(32);
                    p14 = slot::GetCharacterClass(n1, xd, nd, 0x14542c4u);
                    if (!(n28 < at<int32_t>(p14 + 1020)))
                        break;
                    n30 = at<int32_t>(p13 + 68);
                    if (n30 != -2)
                        n29 = at<int32_t>(p1 + 16572) == at<int32_t>(p13 + 4) ? 1 : n29;
                    n28 += 1;
                    p13 += 128;
                }
            }
            else
                n29 = 1;
            if (n29 == 0)
            {
                p15 = at<int32_t>(p1 + 16568);
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p15 + 4), fr, xd, nd, 0x14542f4u);
            }
            else
            {
                at<int32_t>(p1 + 16568) = 0;
                at<int32_t>(p1 + 16572) = 0;
            }
        }
        n31 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1454300u);
        if (n1 != n31)
        {
            n32 = at<int32_t>(p1 + 16560);
            n33 = 0;
        }
        else if (at<int32_t>(p1 + 16752) == 0)
        {
            n32 = at<int32_t>(p1 + 16560);
            n33 = 0;
        }
        else
        {
            p16 = slot::GetCharacterClass(n1, xd, nd, 0x145431cu);
            if (at<int32_t>(p1 + 16752) != at<int32_t>(p16 + 1872))
            {
                n32 = at<int32_t>(p1 + 16560);
                n33 = 0;
            }
            else if (at<int32_t>(p1 + 16540) == at<int32_t>(p1 + 16748))
            {
                n32 = at<int32_t>(p1 + 16560);
                n33 = 0;
            }
            else
            {
                tick(8);
                p17 = SCRGetBossWork(n1, fr);
                if (fin(at<float>(p17 + 68)) > 0.0f)
                {
                    n32 = at<int32_t>(p1 + 16560);
                    n33 = 0;
                }
                else
                {
                    n34 = at<int32_t>(p1 + 16748);
                    at<int32_t>(p1 + 16560) = 1;
                    at<int32_t>(p1 + 16544) = n34;
                    n32 = at<int32_t>(p1 + 16560);
                    n33 = 1;
                }
            }
        }
        if (n32 != 0)
            p18 = at<int32_t>(p1 + 16540);
        else
        {
            p19 = slot::GetCharacterClass(n1, xd, nd, 0x145437cu);
            p20 = at<int32_t>(p1 + 16540);
            n35 = at<int32_t>(p20 + 24);
            n36 = n35 & 0x3ffffu;
            p21 = n36 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p20 + 24 - n36));
            if (p21 != 0 && p21 != g::i32_001e0ed4)
                n37 = at<int32_t>(p21 + 16) + (n35 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p21 + 8) + 12);
            else
                n37 = 0;
            if (at<int32_t>(p19 + 448) != n37)
            {
                if (p20 == 0)
                    n38 = p20;
                else
                {
                    n39 = at<int32_t>(p20 + 20);
                    n40 = n39 & 0x3ffffu;
                    p22 = n40 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p20 + 20 - n40));
                    if (p22 != 0 && p22 != g::i32_001e0ed4)
                        p23 = at<int32_t>(p22 + 16) + (n39 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
                    else
                        p23 = 0;
                    if (p23 == 0)
                    {
                        n41 = at<int32_t>(p1 + 16560);
                        n38 = p20;
                        goto L_1454480;
                    }
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p23 + 4), fr, xd, nd, 0x1454478u);
                    n38 = at<int32_t>(p1 + 16540);
                }
            }
            else
            {
                at<int32_t>(p1 + 16560) = 1;
                n38 = p20;
            }
            n41 = at<int32_t>(p1 + 16560);
L_1454480:;
            if (n41 == 0)
            {
                p18 = n38;
                n42 = at<int32_t>(p1 + 16544);
                goto L_1454678;
            }
            p18 = n38;
        }
        if (n33 != 0)
            n42 = at<int32_t>(p1 + 16544);
        else
        {
            if (p18 == 0)
                n43 = p18;
            else
            {
                n44 = at<int32_t>(p18 + 4);
                n45 = n44 & 0x3ffffu;
                p24 = n45 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p18 + 4 - n45));
                if (p24 != 0 && p24 != g::i32_001e0ed4)
                    n46 = at<int32_t>(p24 + 16) + (n44 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
                else
                    n46 = 0;
                if (n46 != 0)
                {
                    n47 = at<int32_t>(p18 + 4);
                    n48 = n47 & 0x3ffffu;
                    p25 = n48 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p18 + 4 - n48));
                    if (p25 != 0 && p25 != g::i32_001e0ed4)
                        n49 = at<int32_t>(p25 + 16) + (n47 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p25 + 8) + 12);
                    else
                        n49 = 0;
                    n50 = linkhi<0x1454564u>();
                    p26 = n49;
                    for (;;)
                    {
                        tick(32);
                        n51 = at<int32_t>(p26);
                        n52 = n51 & 0x3ffffu;
                        p27 = n52 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p26 - n52));
                        if (p27 != 0 && p27 != g::i32_001e0ed4)
                            n53 = at<int32_t>(p27 + 16) + (n51 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p27 + 8) + 12);
                        else
                            n53 = 0;
                        if (at<int32_t>(n50 + linklo<0x1454614u>()) != n53)
                        {
                            x15 = at<float>(p26 + 8);
                            if (!(fin(x15) <= fin(at<float>(p1 + 16552))))
                            {
                                p26 += 12;
                                continue;
                            }
                            n54 = slot::execCondition(n1, p26, x10, x11, x12, x13, x14, fr, xd, nd, 0x1454584u);
                            if (n54 == 0)
                            {
                                p26 += 12;
                                continue;
                            }
                            break;
                        }
L_1454670:;
                        n43 = at<int32_t>(p1 + 16540);
                        goto L_1454674;
                    }
                    n55 = at<int32_t>(p26 + 4);
                    n56 = n55 & 0x3ffffu;
                    p28 = n56 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p26 + 4 - n56));
                    if (p28 != 0 && p28 != g::i32_001e0ed4)
                        n57 = at<int32_t>(p28 + 16) + (n55 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p28 + 8) + 12);
                    else
                        n57 = 0;
                    at<int32_t>(p1 + 16544) = n57;
                    at<int32_t>(fr + 16) = 1;
                    goto L_1454670;
                }
                n43 = p18;
            }
L_1454674:;
            p18 = n43;
            n42 = at<int32_t>(p1 + 16544);
        }
L_1454678:;
        n58 = at<int32_t>(fr + 16);
        if (p18 != n42 || n58 != 0)
        {
            if (p18 == 0)
                n59 = 1;
            else
            {
                n60 = at<int32_t>(p18 + 32);
                n61 = n60 & 0x3ffffu;
                p29 = n61 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p18 + 32 - n61));
                if (p29 != 0 && p29 != g::i32_001e0ed4)
                    p30 = at<int32_t>(p29 + 16) + (n60 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p29 + 8) + 12);
                else
                    p30 = 0;
                if (p30 != 0)
                {
                    n62 = at<int32_t>(p18 + 32) & 0x3ffffu;
                    n63 = n62 == 0 ? int32_t(0) : int32_t(at<int32_t>(p18 + 32 - n62));
                    p31 = n63 == 0 || n63 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n63);
                    if (at<int32_t>(p31 + 8) != linked<0x145473cu, 0x1454744u>())
                    {
                        at<int32_t>(p1 + 16744) = p30;
                        tick(8);
                        createScrDemoManager(n1, fr);
                    }
                    else
                        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p30 + 4), fr, xd, nd, 0x145475cu);
                }
                if (n33 != 0)
                    n59 = 1;
                else
                {
                    p32 = at<int32_t>(p1 + 16540);
                    n64 = at<int32_t>(p32 + 36);
                    n65 = n64 & 0x3ffffu;
                    p33 = n65 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p32 + 36 - n65));
                    if (p33 != 0 && p33 != g::i32_001e0ed4)
                        n66 = at<int32_t>(p33 + 16) + (n64 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p33 + 8) + 12);
                    else
                        n66 = 0;
                    if (n66 == 0)
                        n59 = 1;
                    else
                    {
                        p34 = slot::GetCharacterClass(n1, xd, nd, 0x14547ecu);
                        p35 = at<int32_t>(p1 + 16540);
                        n67 = at<int32_t>(p35 + 36);
                        n68 = n67 & 0x3ffffu;
                        p36 = n68 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p35 + 36 - n68));
                        if (p36 != 0 && p36 != g::i32_001e0ed4)
                            n69 = at<int32_t>(p36 + 16) + (n67 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p36 + 8) + 12);
                        else
                            n69 = 0;
                        n59 = (int32_t)((at<int32_t>(p34 + 448) ^ n69) == 0);
                    }
                }
                if (n59 == 0)
                {
                    n70 = at<int32_t>(p1 + 16560);
                    goto L_1455380;
                }
                slot::execSCRBaseFunc(n1, at<int32_t>(p1 + 16540) + 28, x11, x12, x13, x14, fr, xd, nd, 0x1454878u);
            }
            if (n59 != 0)
            {
                p37 = at<int32_t>(p1 + 16544);
                n71 = at<int32_t>(p37);
                n72 = n71 & 0x3ffffu;
                p38 = n72 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p37 - n72));
                if (p38 != 0 && p38 != g::i32_001e0ed4)
                    p39 = at<int32_t>(p38 + 16) + (n71 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p38 + 8) + 12);
                else
                    p39 = 0;
                tick(8);
                setCreateTempAttain(p1, at<int32_t>(p39 + 12));
                tick(8);
                setGPSelectMode(p1, at<int32_t>(p39 + 4));
                tick(8);
                setGpReferencePathEx(p1, at<int32_t>(p39 + 8));
                tick(8);
                setForceInitPathEx(p1, 1);
                tick(8);
                setUserPathExMode(p1, at<int32_t>(p39));
                tick(8);
                setSCRAttainRange(p1, p39 + 24, fr);
                tick(8);
                setAttackHeadDataFormNewMode(n1, fr);
                n73 = at<int32_t>(p39 + 28);
                n74 = n73 & 0x3ffffu;
                p40 = n74 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p39 + 28 - n74));
                if (p40 != 0 && p40 != g::i32_001e0ed4)
                    n75 = at<int32_t>(p40 + 16) + (n73 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p40 + 8) + 12);
                else
                    n75 = 0;
                if (n75 != 0)
                {
                    n76 = at<int32_t>(p39 + 28);
                    n77 = n76 & 0x3ffffu;
                    p41 = n77 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p39 + 28 - n77));
                    if (p41 != 0 && p41 != g::i32_001e0ed4)
                        n78 = at<int32_t>(p41 + 16) + (n76 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p41 + 8) + 12);
                    else
                        n78 = 0;
                    tick(8);
                    setPerceptionParam(n26, n78);
                }
                tick(8);
                setSCRGazeStatus(n1, p1, p39 + 32, 0.0f, fr, xd);
                n79 = at<int32_t>(p1 + 16528);
                if ((uint32_t)(n79 + 1) >= 8u)
                    p42 = at<int32_t>(p1 + 16544);
                else
                {
                    switch (n79 + 1)
                    {
                    case 0:
                    {
                        goto L_1455238;
                    }
                    case 1:
                    {
                        p43 = at<int32_t>(p1 + 16544);
                        n80 = at<int32_t>(p43);
                        n81 = n80 & 0x3ffffu;
                        p44 = n81 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p43 - n81));
                        if (p44 != 0 && p44 != g::i32_001e0ed4)
                            p45 = at<int32_t>(p44 + 16) + (n80 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p44 + 8) + 12);
                        else
                            p45 = 0;
                        n82 = p1 + 15632;
                        tick(8);
                        _setExecBaseMoveWork(n82, at<int32_t>(p45 + 36));
                        tick(8);
                        setAttainModePathWork(p1, at<int32_t>(p45 + 40));
                        tick(8);
                        setDashFastLegCtrlWork(n82, at<int32_t>(p45 + 44));
                        tick(8);
                        setFinalAttainWalkFastLegCtrlWork(n82, at<int32_t>(p45 + 48));
                        tick(8);
                        setAllowMaxSpeedFastLegCtrlWork(n82, at<float>(p45 + 52));
                        tick(8);
                        setBackFastLegCtrlWork(n82, at<int32_t>(p45 + 56));
                        tick(8);
                        setNotFastTurnFastLegCtrlWork(n82, at<int32_t>(p45 + 60));
                        tick(8);
                        setRunStopTurnFastLegCtrlWork(n82, at<int32_t>(p45 + 64));
                        tick(8);
                        setWalkStopTurnFastLegCtrlWork(n82, at<int32_t>(p45 + 72));
                        tick(8);
                        setCurveCollisionFastLegCtrlWork(n82, at<int32_t>(p45 + 76));
                        tick(8);
                        setRunStopTurnAngleFastLegCtrlWork(n82, at<float>(p45 + 68));
                        tick(8);
                        _setBackVolumeBaseMoveWork(n82, p45 + 80);
                        p42 = at<int32_t>(p1 + 16544);
                        goto L_145523c;
                    }
                    case 2:
                    {
                        p46 = at<int32_t>(p1 + 16544);
                        n83 = at<int32_t>(p46);
                        n84 = n83 & 0x3ffffu;
                        p47 = n84 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p46 - n84));
                        if (p47 != 0 && p47 != g::i32_001e0ed4)
                            p48 = at<int32_t>(p47 + 16) + (n83 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p47 + 8) + 12);
                        else
                            p48 = 0;
                        n85 = p1 + 15632;
                        tick(8);
                        _setExecBaseMoveWork(n85, at<int32_t>(p48 + 36));
                        tick(8);
                        setAttainModePathWork(p1, at<int32_t>(p48 + 40));
                        tick(8);
                        setAttainRadPathWork(p1, fin(at<float>(p48 + 48)) * 0.017453292f);
                        tick(8);
                        setDashSlowLegCtrlWork(n85, at<int32_t>(p48 + 52));
                        tick(8);
                        setStabilizeYSlowLegCtrlWork(n85, at<int32_t>(p48 + 68));
                        tick(8);
                        setMoveModeSlowLegCtrlWork(n85, at<int32_t>(p48 + 56));
                        tick(8);
                        setMotScaleMaxSlowLegCtrlWork(n85, at<float>(p48 + 44));
                        tick(8);
                        setGuardModeSlowLegCtrlWork(n85, at<int32_t>(p48 + 72));
                        tick(8);
                        _setBackVolumeBaseMoveWork(n85, p48 + 60);
                        tick(8);
                        _setSlideVolumeBaseMoveWork(n85, p48 + 64);
                        p42 = at<int32_t>(p1 + 16544);
                        goto L_145523c;
                    }
                    case 3:
                    {
                        p49 = at<int32_t>(p1 + 16544);
                        n86 = at<int32_t>(p49);
                        n87 = n86 & 0x3ffffu;
                        p50 = n87 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p49 - n87));
                        if (p50 != 0 && p50 != g::i32_001e0ed4)
                            p51 = at<int32_t>(p50 + 16) + (n86 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p50 + 8) + 12);
                        else
                            p51 = 0;
                        n88 = p1 + 15632;
                        tick(8);
                        _setExecBaseMoveWork(n88, at<int32_t>(p51 + 36));
                        tick(8);
                        setAttainModePathWork(p1, at<int32_t>(p51 + 40));
                        x16 = at<float>(p51 + 44);
                        x17 = at<float>(p51 + 48);
                        x18 = at<float>(p51 + 52);
                        x19 = at<float>(p51 + 64);
                        x20 = at<float>(p51 + 60);
                        x21 = at<float>(p51 + 56);
                        x22 = at<float>(p51 + 68);
                        x23 = at<float>(p51 + 72);
                        at<float>(fr) = at<float>(p51 + 76);
                        at<float>(fr + 8) = at<float>(p51 + 80);
                        tick(8);
                        setParamBirdCtrlWork(n88, x16, x17, x18, x19, x20, x21, x22, x23, fr);
                        tick(8);
                        setFlapWingBirdCtrlWork(n88, at<int32_t>(p51 + 92));
                        tick(8);
                        setHoveringBirdCtrlWork(n88, at<int32_t>(p51 + 96));
                        tick(8);
                        setHoverAttackBirdCtrlWork(n88, at<int32_t>(p51 + 88));
                        if (at<int32_t>(p51 + 84) == 0)
                        {
                            tick(8);
                            resetRouteAttackBirdCtrlWork(n88);
                            p42 = at<int32_t>(p1 + 16544);
                            goto L_145523c;
                        }
                        tick(8);
                        setRouteAttackBirdCtrlWork(n88);
                        p42 = at<int32_t>(p1 + 16544);
                        goto L_145523c;
                    }
                    case 4:
                    {
                        p52 = at<int32_t>(p1 + 16544);
                        n89 = at<int32_t>(p52);
                        n90 = n89 & 0x3ffffu;
                        p53 = n90 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p52 - n90));
                        if (p53 != 0 && p53 != g::i32_001e0ed4)
                            p54 = at<int32_t>(p53 + 16) + (n89 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p53 + 8) + 12);
                        else
                            p54 = 0;
                        n91 = p1 + 15632;
                        tick(8);
                        n92 = getWormIKWork(n1, fr);
                        tick(8);
                        _setExecBaseMoveWork(n91, at<int32_t>(p54 + 36));
                        tick(8);
                        setAttainModePathWork(p1, at<int32_t>(p54 + 40));
                        tick(8);
                        setAttainSpeedWormCtrlWork(n91, at<float>(p54 + 44), xd);
                        tick(8);
                        setAttackParamWormCtrlWork(n91, at<float>(p54 + 48));
                        tick(8);
                        setOffsetParamWormCtrlWork(n1, n91, at<int32_t>(p54 + 52), at<float>(p54 + 56), at<float>(p54 + 60), fr);
                        tick(8);
                        setRotParamWormCtrlWork(n91, at<float>(p54 + 72), at<float>(p54 + 76));
                        tick(8);
                        setWorldPitchLimitWormCtrlWork(n91, at<float>(p54 + 64), at<float>(p54 + 68));
                        tick(8);
                        setChkKeepHitWormCtrlWork(n91, at<int32_t>(p54 + 96));
                        tick(8);
                        setSelfEvasionUpWormCtrlWork(n91, at<int32_t>(p54 + 100));
                        tick(8);
                        setFallGravCoffWormCtrlWork(n91, at<float>(p54 + 80));
                        tick(8);
                        setMaxFallSpeedWormCtrlWork(n91, at<float>(p54 + 84));
                        tick(8);
                        setGroundFrictionCoffWormCtrlWork(n91, at<float>(p54 + 88));
                        tick(8);
                        setUnderFrictionCoffWormCtrlWork(n91, at<float>(p54 + 92));
                        tick(8);
                        setWormIKNodeLimit(n92, at<float>(p54 + 104));
                        tick(8);
                        setWormIKBankInterpSec(n92, at<float>(p54 + 108));
                        tick(8);
                        setWormIKBoundDynamics(n92, at<float>(p54 + 112), at<float>(p54 + 116), at<float>(p54 + 120));
                        p42 = at<int32_t>(p1 + 16544);
                        goto L_145523c;
                    }
                    case 5:
                    {
                        p55 = at<int32_t>(p1 + 16544);
                        n93 = p1 + 15632;
                        n94 = p1 + 15808;
                        n95 = at<int32_t>(p55) & 0x3ffffu;
                        n96 = n95 == 0 ? int32_t(0) : int32_t(at<int32_t>(p55 - n95));
                        p56 = n96 == 0 || n96 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n96);
                        n97 = at<int32_t>(p55);
                        if (at<int32_t>(p56 + 8) != linked<0x1454edcu, 0x1454ee4u>())
                        {
                            n98 = n97 & 0x3ffffu;
                            p57 = n98 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p55 - n98));
                            if (p57 != 0 && p57 != g::i32_001e0ed4)
                                p58 = at<int32_t>(p57 + 16) + (n97 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p57 + 8) + 12);
                            else
                                p58 = 0;
                            tick(8);
                            _setExecBaseMoveWork(n94, at<int32_t>(p58 + 36));
                            tick(8);
                            setAttainModePathWork(p1, at<int32_t>(p58 + 40));
                            x24 = at<float>(p58 + 44);
                            x25 = at<float>(p58 + 48);
                            x26 = at<float>(p58 + 52);
                            x27 = at<float>(p58 + 64);
                            x28 = at<float>(p58 + 60);
                            x29 = at<float>(p58 + 56);
                            x30 = at<float>(p58 + 68);
                            x31 = at<float>(p58 + 72);
                            at<float>(fr) = at<float>(p58 + 76);
                            at<float>(fr + 8) = at<float>(p58 + 80);
                            tick(8);
                            setParamBirdCtrlWork(n94, x24, x25, x26, x27, x28, x29, x30, x31, fr);
                            tick(8);
                            setFlapWingBirdCtrlWork(n94, at<int32_t>(p58 + 92));
                            tick(8);
                            setHoveringBirdCtrlWork(n94, at<int32_t>(p58 + 96));
                            tick(8);
                            setHoverAttackBirdCtrlWork(n94, at<int32_t>(p58 + 88));
                            if (at<int32_t>(p58 + 84) == 0)
                            {
                                tick(8);
                                resetRouteAttackBirdCtrlWork(n94);
                                n94 = n93;
                            }
                            else
                            {
                                tick(8);
                                setRouteAttackBirdCtrlWork(n94);
                                n94 = n93;
                            }
                        }
                        else
                        {
                            n99 = n97 & 0x3ffffu;
                            p59 = n99 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p55 - n99));
                            if (p59 != 0 && p59 != g::i32_001e0ed4)
                                p60 = at<int32_t>(p59 + 16) + (n97 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p59 + 8) + 12);
                            else
                                p60 = 0;
                            tick(8);
                            _setExecBaseMoveWork(n93, at<int32_t>(p60 + 36));
                            tick(8);
                            setAttainModePathWork(p1, at<int32_t>(p60 + 40));
                            tick(8);
                            setAttainRadPathWork(p1, fin(at<float>(p60 + 48)) * 0.017453292f);
                            tick(8);
                            setDashSlowLegCtrlWork(n93, at<int32_t>(p60 + 52));
                            tick(8);
                            setStabilizeYSlowLegCtrlWork(n93, at<int32_t>(p60 + 68));
                            tick(8);
                            setMoveModeSlowLegCtrlWork(n93, at<int32_t>(p60 + 56));
                        }
                        tick(8);
                        _setExecBaseMoveWork(n94, 0);
                        p42 = at<int32_t>(p1 + 16544);
                        goto L_145523c;
                    }
                    case 6:
                    {
                        p61 = at<int32_t>(p1 + 16544);
                        n100 = at<int32_t>(p61);
                        n101 = n100 & 0x3ffffu;
                        p62 = n101 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p61 - n101));
                        if (p62 != 0 && p62 != g::i32_001e0ed4)
                            p63 = at<int32_t>(p62 + 16) + (n100 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p62 + 8) + 12);
                        else
                            p63 = 0;
                        n102 = p1 + 15632;
                        tick(8);
                        _setExecBaseMoveWork(n102, at<int32_t>(p63 + 36));
                        tick(8);
                        setAttainModePathWork(p1, at<int32_t>(p63 + 40));
                        if (at<int32_t>(p63 + 44) == 0)
                        {
                            slot::dyn(linkjal<0x1455160u>(), n102, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1455168u);
                            p42 = at<int32_t>(p1 + 16544);
                            goto L_145523c;
                        }
                        slot::dyn(linkjal<0x1455150u>(), n102, at<int32_t>(p1 + 16504), 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1455158u);
                        p42 = at<int32_t>(p1 + 16544);
                        goto L_145523c;
                    }
                    case 7:
                    {
                        p64 = at<int32_t>(p1 + 16544);
                        n103 = at<int32_t>(p64);
                        n104 = n103 & 0x3ffffu;
                        p65 = n104 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p64 - n104));
                        if (p65 != 0 && p65 != g::i32_001e0ed4)
                            p66 = at<int32_t>(p65 + 16) + (n103 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p65 + 8) + 12);
                        else
                            p66 = 0;
                        n105 = p1 + 15632;
                        tick(8);
                        _setExecBaseMoveWork(n105, at<int32_t>(p66 + 36));
                        tick(8);
                        setAttainModePathWork(p1, at<int32_t>(p66 + 40));
                        tick(8);
                        setPlayerWayColCheckPathWork(p1, at<int32_t>(p66 + 64));
                        tick(8);
                        setDashHorseCtrlWork(n105, at<int32_t>(p66 + 44));
                        tick(8);
                        setLimitModeHorseCtrlWork(n105, at<int32_t>(p66 + 56));
                        tick(8);
                        setFinalAttainWalkHorseCtrlWork(n105, at<int32_t>(p66 + 48));
                        tick(8);
                        setAllowMaxSpeedHorseCtrlWork(n105, at<float>(p66 + 52));
                        tick(8);
                        setHorseSemiAutomaticCtrl(n1, at<int32_t>(p66 + 60), fr);
                        goto L_1455238;
                    }
                    default: __builtin_unreachable();
                    }
L_1455238:;
                    p42 = at<int32_t>(p1 + 16544);
                }
L_145523c:;
                n106 = at<int32_t>(p42 + 20);
                n107 = n106 & 0x3ffffu;
                p67 = n107 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p42 + 20 - n107));
                if (p67 != 0 && p67 != g::i32_001e0ed4)
                    p68 = at<int32_t>(p67 + 16) + (n106 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p67 + 8) + 12);
                else
                    p68 = 0;
                slot::execSCRBaseFunc(n1, p42 + 16, x32, x33, x34, x35, fr, xd, nd, 0x14552a8u);
                if (p68 == 0)
                    n108 = at<int32_t>(p1 + 16544);
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p68 + 4), fr, xd, nd, 0x14552bcu);
                    p69 = at<int32_t>(p1 + 16544);
                    n109 = at<int32_t>(p69 + 24);
                    n110 = n109 & 0x3ffffu;
                    p70 = n110 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p69 + 24 - n110));
                    if (p70 != 0 && p70 != g::i32_001e0ed4)
                        n111 = at<int32_t>(p70 + 16) + (n109 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p70 + 8) + 12);
                    else
                        n111 = 0;
                    if (n111 == 0)
                    {
                        n112 = at<int32_t>(p1 + 16540);
                        n108 = p69;
                        goto L_145533c;
                    }
                    at<int32_t>(p1 + 16560) = 0;
                    n108 = p69;
                }
                n112 = at<int32_t>(p1 + 16540);
L_145533c:;
                if (n112 != n108)
                    at<int32_t>(p1 + 16548) = 0;
                at<int32_t>(p1 + 16552) = 0;
                if (n112 != 0)
                {
                    if (at<int32_t>(p1 + 16528) == 6)
                        goto L_1455370;
                    tick(8);
                    startHintWork();
                    n112 = at<int32_t>(p1 + 16540);
                    n108 = at<int32_t>(p1 + 16544);
                }
L_1455370:;
                at<int32_t>(p1 + 16536) = n112;
                at<int32_t>(p1 + 16540) = n108;
                at<int32_t>(p1 + 16532) = 1;
            }
            n70 = at<int32_t>(p1 + 16560);
        }
        else
            n70 = at<int32_t>(p1 + 16560);
L_1455380:;
        if (n70 != 0)
        {
            p71 = at<int32_t>(p1 + 16544);
            n113 = at<int32_t>(p71 + 12);
            n114 = n113 & 0x3ffffu;
            p72 = n114 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p71 + 12 - n114));
            if (p72 != 0 && p72 != g::i32_001e0ed4)
                p73 = at<int32_t>(p72 + 16) + (n113 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p72 + 8) + 12);
            else
                p73 = 0;
            slot::execSCRBaseFunc(n1, at<int32_t>(p1 + 16540) + 8, x11, x12, x13, x14, fr, xd, nd, 0x14553fcu);
            if (p73 == 0)
            {
                n115 = at<int32_t>(p1 + 16760);
                goto L_1455414;
            }
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p73 + 4), fr, xd, nd, 0x1455410u);
        }
        n115 = at<int32_t>(p1 + 16760);
L_1455414:;
        slot::execSCRBaseFunc(n1, n115, x11, x12, x13, x14, fr, xd, nd, 0x145541cu);
        p74 = at<int32_t>(p1 + 16540);
        n116 = at<int32_t>(p74);
        n117 = n116 & 0x3ffffu;
        p75 = n117 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p74 - n117));
        if (p75 != 0 && p75 != g::i32_001e0ed4)
            p76 = at<int32_t>(p75 + 16) + (n116 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p75 + 8) + 12);
        else
            p76 = 0;
        if (p76 != 0)
        {
            n118 = at<int32_t>(p76 + 20);
            n119 = n118 & 0x3ffffu;
            p77 = n119 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p76 + 20 - n119));
            if (p77 != 0 && p77 != g::i32_001e0ed4)
                n120 = at<int32_t>(p77 + 16) + (n118 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p77 + 8) + 12);
            else
                n120 = 0;
            if (n120 != 0)
            {
                n121 = slot::execCondition(n1, p76 + 20, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x14554f4u);
                if (n121 == 0)
                    goto L_1455508;
                tick(8);
                setAttackHeadDataFormNowMode(n1, fr);
            }
        }
L_1455508:;
        x36 = at<float>(p1 + 16552);
        at<float>(p1 + 16548) = fin(at<float>(p1 + 16548)) + fin(g::f32_014657e0);
        at<float>(p1 + 16552) = fin(x36) + fin(g::f32_014657e0);
        tick(8);
        updateHintWork(n1, fr);
        if (at<int32_t>(p1 + 16736) == 0)
            n122 = at<int32_t>(p1 + 16740);
        else
        {
            n123 = slot::GetAnimationClass(n1, fr, x37, nd, 0x1455548u);
            if (at<int32_t>(p1 + 16736) != at<int32_t>(n123))
                n122 = at<int32_t>(p1 + 16740);
            else
            {
                n124 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1455560u);
                p78 = slot::GetAnimationClass(n1, fr, x37, nd, 0x145556cu);
                if (at<int32_t>(n124) == at<int32_t>(p78 + 4))
                    n122 = at<int32_t>(p1 + 16740);
                else
                {
                    p79 = slot::GetCharacterClass(n1, x37, nd, 0x1455584u);
                    if (at<int8_t>(p79 + 864) == 0)
                        n122 = at<int32_t>(p1 + 16740);
                    else
                    {
                        tick(8);
                        CreateDeathTentacle(n1, fr);
                        n122 = at<int32_t>(p1 + 16740);
                    }
                }
            }
        }
        if (n122 == 0)
            at<int32_t>(p1 + 16792) = 0;
        else
        {
            tick(8);
            bgmScriptBossTickProc(n1, x37, x38, x39, x40, x41, x42, fr);
            at<int32_t>(p1 + 16792) = 0;
        }
    }
}

// setSCRGazeStatus (0x14555e0)
int32_t setSCRGazeStatus(int32_t n1, uint32_t p1, gptr<S9365> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t n2{}, p3{}, n5{}, p4{}, nd{}, n9{}, p5{}, n13{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{};
    float x2{}, xd{};
    bool b1{};
    n2 = p2->i32_0000;
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n3));
    if (p3 == 0)
        n4 = 1966080;
    else
    {
        n5 = n2 >> 18;
        if (p3 != g::i32_001e0ed4)
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
            goto L_145565c;
        }
        n4 = n5;
    }
    p4 = 0;
L_145565c:;
    if (p4 != 0)
    {
        n6 = slot::GetCharacterClass(n1, x2, nd, 0x145566cu);
        setRatioGazeIKWork(n6, x2, at<float>(p4 + 32), at<float>(p4 + 24), at<float>(p4 + 28));
        n7 = slot::GetCharacterClass(n1, xd, nd, 0x1455688u);
        setGoingAngleGazeIKWork(n7, at<float>(p4 + 4));
        n8 = slot::GetCharacterClass(n1, xd, nd, 0x145569cu);
        n9 = at<int32_t>(p4 + 40);
        n10 = n9 & 0x3ffffu;
        p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 40 - n10));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            n11 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n11 = 0;
        setSubParamGazeIKWork(n8, n11);
        n12 = slot::GetCharacterClass(n1, xd, nd, 0x1455714u);
        setExecRootQuatGazeIKWork(n12, at<int32_t>(p4 + 20));
        setExecGazeCtrlWork(p1 + 15552, at<int32_t>(p4));
        setNextDistGazeCtrlWork(p1 + 15552, at<float>(p4 + 8));
        setViewJudgeGazeCtrlWork(p1 + 15552, at<int32_t>(p4 + 16));
        setGazeCoffGazeCtrlWork(p1 + 15552, at<float>(p4 + 36));
        n13 = at<int32_t>(p4 + 12);
        b1 = n13 < 5u;
        if (!b1)
        {
            r_f0 = 0.0f;
            return (int32_t)(b1);
        }
        switch (n13)
        {
        case 0:
        {
            setValidPosGazeCtrlWork(p1 + 15552, 0);
            setObjGazeCtrlWork(p1 + 15552, 0, fr);
            setBirdModeGazeCtrlWork(p1 + 15552, 0);
            r_f0 = 0.0f;
            return 0;
        }
        case 1:
        {
            setValidPosGazeCtrlWork(p1 + 15552, 1);
            setObjGazeCtrlWork(p1 + 15552, at<int32_t>(p1 + 16504), fr);
            setBirdModeGazeCtrlWork(p1 + 15552, 0);
            r_f0 = 0.0f;
            return 0;
        }
        case 2:
        {
            setValidPosGazeCtrlWork(p1 + 15552, 0);
            setObjGazeCtrlWork(p1 + 15552, 0, fr);
            setBirdModeGazeCtrlWork(p1 + 15552, 1);
            r_f0 = 0.0f;
            return 0;
        }
        case 3: case 4:
        {
            setValidPosGazeCtrlWork(p1 + 15552, 1);
            setObjGazeCtrlWork(p1 + 15552, 0, fr);
            setBirdModeGazeCtrlWork(p1 + 15552, 0);
            goto L_145585c;
        }
        default: __builtin_unreachable();
        }
    }
L_145585c:;
    r_f0 = x1;
    return n4;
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

// checkDeadMotionLoadByScriptDataSystem (0x1455e28)
float checkDeadMotionLoadByScriptDataSystem(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, n3{}, p3{};
    float x1{}, x2{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1455e44u);
    p1 = n2 + 19 & 0xfffffff0u;
    p2 = at<int32_t>(p1 + 16768);
    n3 = at<int32_t>(p2);
    n4 = n3 & 0x3ffffu;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        n6 = 1;
    else
    {
        n7 = at<int32_t>(n5) & 0x3ffffu;
        n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n5 - n7));
        if (n8 == 0)
            n6 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n9 = at<int32_t>(n5) & 0x3ffffu;
                n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>(n5 - n9));
                if (n10 == 0)
                    break;
                n11 = slot::stagemanager_checkstageAlreadyLoadedByStrptr(n5, fr, x1, nd, 0x1455f00u);
                if (n11 == 0)
                {
                    n6 = 0;
                    goto L_1455f38;
                }
                n5 += 4;
            }
            n6 = 1;
        }
    }
L_1455f38:;
    if (n6 != 0)
        return x1;
    tick(8);
    setLoadingCheckFunc(g::a_01456280, at<int32_t>(p1 + 16768));
    slot::scrRun(fr + 32, x2, nd, 0x0u);
    return x2;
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
void loadRequestMotList(int32_t n1, gptr<S9370> p1, uint32_t sp)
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
        return;
    const int32_t n5 = at<int32_t>(n4) & 0x3ffffu;
    const int32_t n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>(n4 - n5));
    if (n6 == 0)
        return;
    for (;;)
    {
        tick(32);
        const int32_t n7 = at<int32_t>(n4) & 0x3ffffu;
        const int32_t n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n4 - n7));
        if (n8 == 0)
            return;
        tick(8);
        const int32_t n9 = stagemanager_checkstageAlreadyLoadRequestedByStrptr(n4);
        if (n9 == 0)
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
    return changedAPIndex(n1, n2, sp);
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

// SCRConditionLessDistanceToBossWorldXZ (0x1457ef0)
int32_t SCRConditionLessDistanceToBossWorldXZ(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, x2, nd, 0x1457f18u);
    if (n8 == 0)
    {
        r_f0 = x2;
        return n8;
    }
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1457f2cu);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1457f38u);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const uint32_t p4 = at<int32_t>(p1 + 308);
    const float x3 = fin(at<float>(p4)) - fin(at<float>(p3));
    const float x4 = fin(at<float>(p4 + 8)) - fin(at<float>(p3 + 8));
    x2 = fsqrt(x3 * x3 + x4 * x4);
    if (x2 <= fin(x1))
    {
        r_f0 = x2;
        return 1;
    }
    r_f0 = x2;
    return 0;
}

// SCRConditionOverDistanceToBossWorldXZ (0x1457f90)
int32_t SCRConditionOverDistanceToBossWorldXZ(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, x2, nd, 0x1457fb8u);
    if (n8 == 0)
    {
        r_f0 = x2;
        return n8;
    }
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1457fccu);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1457fd8u);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const uint32_t p4 = at<int32_t>(p1 + 308);
    const float x3 = fin(at<float>(p4)) - fin(at<float>(p3));
    const float x4 = fin(at<float>(p4 + 8)) - fin(at<float>(p3 + 8));
    x2 = fsqrt(x3 * x3 + x4 * x4);
    if (fin(x1) <= x2)
    {
        r_f0 = x2;
        return 1;
    }
    r_f0 = x2;
    return 0;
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

// SCRConditionGameFlagCheck (0x1458c40)
int32_t SCRConditionGameFlagCheck(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    return slot::_gameFlagChk(n1, xd, nd, 0x0u);
}

// SCRConditionAttackPassageTime (0x1458c58)
int32_t SCRConditionAttackPassageTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1458c6cu);
    const float x2 = at<float>(p1 + 16592);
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

// SCRConditionOverMyselfLife (0x1458c90)
int32_t SCRConditionOverMyselfLife(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = SCRGetBossWork(n1, fr);
    const float x2 = fdiv(fin(at<float>(p1 + 68)), fin(at<float>(p1 + 64))) * 1e+02f;
    int32_t n2{};
    if (fin(x1) <= x2)
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionLessMyselfLife (0x1458ce8)
int32_t SCRConditionLessMyselfLife(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = SCRGetBossWork(n1, fr);
    const float x2 = fdiv(fin(at<float>(p1 + 68)), fin(at<float>(p1 + 64))) * 1e+02f;
    int32_t n2{};
    if (x2 <= fin(x1))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionOverMyselfPartsLife (0x1458d40)
int32_t SCRConditionOverMyselfPartsLife(int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getBossPartsLifeRatio(n1, n2, fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n3{};
    if (fin(x1) <= x3)
    {
        n3 = 1;
        r_f0 = x3;
        return n3;
    }
    n3 = 0;
    r_f0 = x3;
    return n3;
}

// SCRConditionLessMyselfPartsLife (0x1458d88)
int32_t SCRConditionLessMyselfPartsLife(int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getBossPartsLifeRatio(n1, n2, fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n3{};
    if (x3 <= fin(x1))
    {
        n3 = 1;
        r_f0 = x3;
        return n3;
    }
    n3 = 0;
    r_f0 = x3;
    return n3;
}

// SCRConditionOverMyselfWeakLife (0x1458dd0)
int32_t SCRConditionOverMyselfWeakLife(int32_t n1, uint64_t w1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getBossWeakLifeRatio(n1, w1, fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n2{};
    if (fin(x1) <= x3)
    {
        n2 = 1;
        r_f0 = x3;
        return n2;
    }
    n2 = 0;
    r_f0 = x3;
    return n2;
}

// SCRConditionLessMyselfWeakLife (0x1458e18)
int32_t SCRConditionLessMyselfWeakLife(int32_t n1, uint64_t w1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getBossWeakLifeRatio(n1, w1, fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n2{};
    if (x3 <= fin(x1))
    {
        n2 = 1;
        r_f0 = x3;
        return n2;
    }
    n2 = 0;
    r_f0 = x3;
    return n2;
}

// SCRConditionMyselfPartsDamaged (0x1458e60)
int32_t SCRConditionMyselfPartsDamaged(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x1 = getBossPartsCurDamage(n1, n2, fr);
    int32_t n3{};
    if (fin(x1) != 0.0f)
    {
        n3 = 1;
        r_f0 = x1;
        return n3;
    }
    n3 = 0;
    r_f0 = x1;
    return n3;
}

// SCRConditionMyselfWeakDamaged (0x1458e90)
int32_t SCRConditionMyselfWeakDamaged(int32_t n1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x1 = getBossWeakCurDamage(n1, w1, fr);
    int32_t n2{};
    if (fin(x1) != 0.0f)
    {
        n2 = 1;
        r_f0 = x1;
        return n2;
    }
    n2 = 0;
    r_f0 = x1;
    return n2;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::SCRFuncSetDistByHorseForWormCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452858u); float r1; e.si(2, nb::SCRFuncSetDistByHorseForWormCtrl(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetDistByHorseForWormCtrl_0x1452858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetDistByHorseForWormCtrl(m, c, r); }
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
void lift_d1::initScriptDataSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14531f0u); nb::initScriptDataSystem(e.i(4), e.i(5), e.i(29)); }
void initScriptDataSystem_0x14531f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptDataSystem(m, c, r); }
void lift_d1::updateScriptDataSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1453e08u); nb::updateScriptDataSystem(e.i(4), e.i(29)); }
void updateScriptDataSystem_0x1453e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateScriptDataSystem(m, c, r); }
void lift_d1::setSCRGazeStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14555e0u); float r1; e.si(2, nb::setSCRGazeStatus(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void setSCRGazeStatus_0x14555e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSCRGazeStatus(m, c, r); }
void lift_d1::getDPGroupID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1455878u); float r1; e.si(2, nb::getDPGroupID(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void getDPGroupID_0x1455878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDPGroupID(m, c, r); }
void lift_d1::gamecore_sub_01455C28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1455c28u); e.si(2, nb::gamecore_sub_01455C28(e.i(4), e.i(29))); }
void gamecore_sub_01455C28_0x1455c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01455C28(m, c, r); }
void lift_d1::checkDeadMotionLoadByScriptDataSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1455e28u); e.sf(0, nb::checkDeadMotionLoadByScriptDataSystem(e.i(4), e.i(29))); }
void checkDeadMotionLoadByScriptDataSystem_0x1455e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::checkDeadMotionLoadByScriptDataSystem(m, c, r); }
void lift_d1::setSCRAttainRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456098u); e.sl(2, nb::setSCRAttainRange(e.i(4), e.i(5), e.i(29))); }
void setSCRAttainRange_0x1456098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSCRAttainRange(m, c, r); }
void lift_d1::loadRequestMotList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456168u); nb::loadRequestMotList(e.i(4), e.i(5), e.i(29)); }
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
void SCRConditionLessDistanceToBossWorldXZ_0x1457ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457ef0u); float r1; e.si(2, nb::SCRConditionLessDistanceToBossWorldXZ(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRConditionOverDistanceToBossWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457f90u); float r1; e.si(2, nb::SCRConditionOverDistanceToBossWorldXZ(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverDistanceToBossWorldXZ_0x1457f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverDistanceToBossWorldXZ(m, c, r); }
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
void lift_d1::SCRConditionGameFlagCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458c40u); e.si(2, nb::SCRConditionGameFlagCheck(e.i(5))); }
void SCRConditionGameFlagCheck_0x1458c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionGameFlagCheck(m, c, r); }
void lift_d1::SCRConditionAttackPassageTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458c58u); float r1; e.si(2, nb::SCRConditionAttackPassageTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionAttackPassageTime_0x1458c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionAttackPassageTime(m, c, r); }
void lift_d1::SCRConditionOverMyselfLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458c90u); float r1; e.si(2, nb::SCRConditionOverMyselfLife(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverMyselfLife_0x1458c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverMyselfLife(m, c, r); }
void lift_d1::SCRConditionLessMyselfLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458ce8u); float r1; e.si(2, nb::SCRConditionLessMyselfLife(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessMyselfLife_0x1458ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLessMyselfLife(m, c, r); }
void a7ad::SCRConditionOverMyselfPartsLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458d40u); float r1; e.si(2, nb::SCRConditionOverMyselfPartsLife(e.i(4), e.i(9), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverMyselfPartsLife_0x1458d40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionOverMyselfPartsLife(m, c, r); }
void lift_d1::SCRConditionLessMyselfPartsLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458d88u); float r1; e.si(2, nb::SCRConditionLessMyselfPartsLife(e.i(4), e.i(9), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessMyselfPartsLife_0x1458d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLessMyselfPartsLife(m, c, r); }
void a7ad::SCRConditionOverMyselfWeakLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458dd0u); float r1; e.si(2, nb::SCRConditionOverMyselfWeakLife(e.i(4), e.l(9), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverMyselfWeakLife_0x1458dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionOverMyselfWeakLife(m, c, r); }
void lift_d1::SCRConditionLessMyselfWeakLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458e18u); float r1; e.si(2, nb::SCRConditionLessMyselfWeakLife(e.i(4), e.l(9), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessMyselfWeakLife_0x1458e18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLessMyselfWeakLife(m, c, r); }
void a7ad::SCRConditionMyselfPartsDamaged(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458e60u); float r1; e.si(2, nb::SCRConditionMyselfPartsDamaged(e.i(4), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionMyselfPartsDamaged_0x1458e60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMyselfPartsDamaged(m, c, r); }
void lift_d1::SCRConditionMyselfWeakDamaged(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458e90u); float r1; e.si(2, nb::SCRConditionMyselfWeakDamaged(e.i(4), e.l(9), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionMyselfWeakDamaged_0x1458e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfWeakDamaged(m, c, r); }
#endif
