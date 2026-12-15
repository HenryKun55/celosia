// nb_native_57.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    return changedGPIndex(n1, p1, n2, sp);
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
    const int32_t n3 = changedGPIndex(n1, p2, at<int32_t>(p2 + 16504), fr);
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
    const float x3 = vusub(fin(at<float>(p4)), fin(at<float>(p3)));
    const float x4 = vusub(fin(at<float>(p4 + 8)), fin(at<float>(p3 + 8)));
    x2 = vusqrt(vuadd(vumul(x3, x3), vumul(x4, x4)));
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
    const float x3 = vusub(fin(at<float>(p4)), fin(at<float>(p3)));
    const float x4 = vusub(fin(at<float>(p4 + 8)), fin(at<float>(p3 + 8)));
    x2 = vusqrt(vuadd(vumul(x3, x3), vumul(x4, x4)));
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
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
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
    int32_t n5{};
    if (n4 != 0)
    {
        n5 = 0;
        vu.hset(3, w1);
        return n5;
    }
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p2 + 16508) + 308));
    at<q128>(fr + 96) = q1;
    if (p4 == 0)
        w1 = q1.hi;
    else
    {
        const int32_t n6 = at<int32_t>(p4 + 8);
        if (n6 == 0)
            w1 = q1.hi;
        else
        {
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            int32_t n9{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n9 = 0;
            if (n9 == 0)
                w1 = q1.hi;
            else
            {
                vu.hset(3, q1.hi);
                tick(8);
                const int32_t n10 = CheckPositionInsideOfJudgeVolumeObject(fr, n6, n2, fr + 96, 0, 0, 0, n6, fr);
                w1 = vu.hget(3);
                if (n10 != 0)
                {
                    n5 = 1;
                    vu.hset(3, w1);
                    return n5;
                }
            }
        }
    }
    n5 = 0;
    vu.hset(3, w1);
    return n5;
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

// SCRConditionExecGazeToPlayer (0x1458ec0)
int32_t SCRConditionExecGazeToPlayer(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1458edcu);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1458eecu);
    const uint32_t p3 = at<int32_t>(p2 + 4364);
    int32_t n4{}, n5{};
    if (at<int32_t>(p1 + 15572) == 0)
    {
        const int32_t n2 = getPassageNum(p1);
        if (n2 >= 2 || at<int32_t>(p1 + 928) != 0)
            return 0;
        n4 = at<int32_t>(p1 + 148);
        n5 = at<int32_t>(p1 + 16504);
    }
    else
    {
        n4 = at<int32_t>(p1 + 16504);
        n5 = at<int32_t>(p1 + 15600);
    }
    if (n4 != n5)
        return 0;
    return at<int32_t>(p3 + 104);
}

// SCRConditionOverPlayerLife (0x1458f58)
int32_t SCRConditionOverPlayerLife(float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getPlayerHpRatio(fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n1{};
    if (fin(x1) <= x3)
    {
        n1 = 1;
        r_f0 = x3;
        return n1;
    }
    n1 = 0;
    r_f0 = x3;
    return n1;
}

// SCRConditionLessPlayerLife (0x1458f98)
int32_t SCRConditionLessPlayerLife(float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getPlayerHpRatio(fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n1{};
    if (x3 <= fin(x1))
    {
        n1 = 1;
        r_f0 = x3;
        return n1;
    }
    n1 = 0;
    r_f0 = x3;
    return n1;
}

// SCRConditionOverPlayerGrip (0x1458fd8)
int32_t SCRConditionOverPlayerGrip(float x1, float &r_f0)
{
    const float x2 = getPlayerGrip();
    int32_t n1{};
    if (fin(x1) <= fin(x2))
    {
        n1 = 1;
        r_f0 = x2;
        return n1;
    }
    n1 = 0;
    r_f0 = x2;
    return n1;
}

// SCRConditionLessPlayerGrip (0x1459010)
int32_t SCRConditionLessPlayerGrip(float x1, float &r_f0)
{
    const float x2 = getPlayerGrip();
    int32_t n1{};
    if (fin(x2) <= fin(x1))
    {
        n1 = 1;
        r_f0 = x2;
        return n1;
    }
    n1 = 0;
    r_f0 = x2;
    return n1;
}

// SCRConditionBossCheck (0x1459048)
int32_t SCRConditionBossCheck(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1459064u);
    const int32_t n8 = at<int32_t>(n6) & 0x3ffffu;
    const uint32_t p1 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n8));
    uint32_t p2{};
    if (p1 == 0)
        p2 = 0;
    else
        p2 = p1 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16));
    int32_t n9{};
    if (n7 == 0)
    {
        n9 = 0;
        r_f0 = x1;
        return n9;
    }
    if (p2 != 0)
    {
        const uint32_t n10 = at<int32_t>(p2 + 8);
        n9 = (int32_t)((n10 ^ n7) == 0);
        r_f0 = x1;
        return n9;
    }
    n9 = 0;
    r_f0 = x1;
    return n9;
}

// SCRConditionOverRandomVal (0x14590e0)
int32_t SCRConditionOverRandomVal(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14590f4u);
    const float x2 = at<float>(p1 + 16564);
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

// SCRConditionLessRandomVal (0x1459118)
int32_t SCRConditionLessRandomVal(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145912cu);
    const float x2 = at<float>(p1 + 16564);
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

// SCRConditionLessHorseSpeed (0x1459150)
int32_t SCRConditionLessHorseSpeed(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x2{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, x2, nd, 0x145916cu);
    if (n7 == 0)
    {
        r_f0 = x2;
        return n7;
    }
    tick(8);
    x2 = getHorseInterpSpeed(n7, fr);
    if (fin(x2) <= fin(x1))
    {
        r_f0 = x2;
        return 1;
    }
    r_f0 = x2;
    return 0;
}

// SCRConditionCheckGameObjLwsPlayMode (0x14591a0)
int32_t SCRConditionCheckGameObjLwsPlayMode(uint32_t n1, gptr<S9388> p1)
{
    const int32_t n2 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return 0;
    const int32_t n4 = at<int32_t>(p3 + 8);
    if (n4 == 0)
        return 0;
    const uint32_t p4 = GetScriptAnimationClass(n4);
    return (int32_t)((n1 ^ at<int8_t>(p4 + 868)) == 0);
}

// SCRConditionOverLengthXZPlayerFromGp (0x1459230)
int32_t SCRConditionOverLengthXZPlayerFromGp(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459250u);
    const int32_t n2 = getGoalPointDataByAreaIdx(p1, at<int32_t>(p1 + 15504), at<int32_t>(p1 + 15500));
    if (n2 == 0)
        return n2;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1459274u);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const float x2 = vusub(fin(at<float>(p3)), fin(at<float>(n2)));
    const float x3 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(n2 + 8)));
    if (fin(x1) <= vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))))
        return 1;
    return 0;
}

// SCRConditionLessLengthXZPlayerFromGp (0x14592c8)
int32_t SCRConditionLessLengthXZPlayerFromGp(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14592e8u);
    const int32_t n2 = getGoalPointDataByAreaIdx(p1, at<int32_t>(p1 + 15504), at<int32_t>(p1 + 15500));
    if (n2 == 0)
        return n2;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x145930cu);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const float x2 = vusub(fin(at<float>(p3)), fin(at<float>(n2)));
    const float x3 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(n2 + 8)));
    if (vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))) <= fin(x1))
        return 1;
    return 0;
}

// SCRConditionSwordFlareHitColAttr (0x1459360)
int32_t SCRConditionSwordFlareHitColAttr(uint64_t w1, uint64_t w2)
{
    if (w2 == 0xffffffffffffffffull)
    {
        const uint64_t w3 = GetSwordFlareHitPlaneAttribute();
        return (int32_t)(0ull < (w3 & w1));
    }
    const uint64_t w4 = GetSwordFlareHitPlaneAttribute();
    return (int32_t)((w2 ^ w4 & w1) < 1ull);
}

// SCRConditionUnderWaterByBone (0x14593c0)
int32_t SCRConditionUnderWaterByBone(int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const uint32_t p1 = at<int32_t>(sp);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPos(fr + 48, fr, n1, at<int32_t>(p3 + 8), 1, fr, xd, nd, 0x145944cu);
    const float x5 = g::f32_001e0fb4;
    const float x6 = g::f32_001e0fb8;
    const float x7 = g::f32_001e0fbc;
    at<float>(fr + 16) = vumul(fin(g::f32_001e0fb0), x4);
    at<float>(fr + 20) = vumul(fin(x5), x4);
    at<float>(fr + 24) = vumul(fin(x6), x4);
    at<float>(fr + 28) = vumul(fin(x7), x4);
    const float x8 = at<float>(fr + 20);
    const float x9 = at<float>(fr + 24);
    const float x10 = at<float>(fr + 28);
    const uint32_t p4 = fr;
    const float x11 = at<float>(p4 + 4);
    const float x12 = at<float>(p4 + 8);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p4)));
    at<float>(fr + 20) = vuadd(fin(x8), fin(x11));
    at<float>(fr + 24) = vuadd(fin(x9), fin(x12));
    at<float>(fr + 28) = x10;
    at<float>(fr + 28) = 1.0f;
    const float x13 = g::f32_001e0fb4;
    const float x14 = g::f32_001e0fb8;
    const float x15 = g::f32_001e0fbc;
    at<float>(fr + 32) = vumul(fin(g::f32_001e0fb0), x3);
    at<float>(fr + 36) = vumul(fin(x13), x3);
    at<float>(fr + 40) = vumul(fin(x14), x3);
    at<float>(fr + 44) = vumul(fin(x15), x3);
    const float x16 = at<float>(fr + 36);
    const float x17 = at<float>(fr + 40);
    const float x18 = at<float>(fr + 44);
    const uint32_t p5 = fr;
    const float x19 = at<float>(p5 + 4);
    const float x20 = at<float>(p5 + 8);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(p5)));
    at<float>(fr + 36) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 40) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 44) = x18;
    at<float>(fr + 44) = 1.0f;
    tick(8);
    float x21{};
    const uint32_t n4 = CheckUnderVariableXZSurface(0, fr + 16, fr + 32, g::a_01465888, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x21);
    r_f0 = x21;
    return (int32_t)(n4 != 0);
}

// SCRConditionUnderWaterByBoneForHorse (0x14594e0)
int32_t SCRConditionUnderWaterByBoneForHorse(int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const uint32_t p1 = at<int32_t>(sp);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPos(fr + 48, fr, n1, at<int32_t>(p3 + 8), 1, fr, xd, nd, 0x145956cu);
    const float x5 = g::f32_001e0fb4;
    const float x6 = g::f32_001e0fb8;
    const float x7 = g::f32_001e0fbc;
    at<float>(fr + 16) = vumul(fin(g::f32_001e0fb0), x4);
    at<float>(fr + 20) = vumul(fin(x5), x4);
    at<float>(fr + 24) = vumul(fin(x6), x4);
    at<float>(fr + 28) = vumul(fin(x7), x4);
    const float x8 = at<float>(fr + 20);
    const float x9 = at<float>(fr + 24);
    const float x10 = at<float>(fr + 28);
    const uint32_t p4 = fr;
    const float x11 = at<float>(p4 + 4);
    const float x12 = at<float>(p4 + 8);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p4)));
    at<float>(fr + 20) = vuadd(fin(x8), fin(x11));
    at<float>(fr + 24) = vuadd(fin(x9), fin(x12));
    at<float>(fr + 28) = x10;
    at<float>(fr + 28) = 1.0f;
    const float x13 = g::f32_001e0fb4;
    const float x14 = g::f32_001e0fb8;
    const float x15 = g::f32_001e0fbc;
    at<float>(fr + 32) = vumul(fin(g::f32_001e0fb0), x3);
    at<float>(fr + 36) = vumul(fin(x13), x3);
    at<float>(fr + 40) = vumul(fin(x14), x3);
    at<float>(fr + 44) = vumul(fin(x15), x3);
    const float x16 = at<float>(fr + 36);
    const float x17 = at<float>(fr + 40);
    const float x18 = at<float>(fr + 44);
    const uint32_t p5 = fr;
    const float x19 = at<float>(p5 + 4);
    const float x20 = at<float>(p5 + 8);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(p5)));
    at<float>(fr + 36) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 40) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 44) = x18;
    at<float>(fr + 44) = 1.0f;
    tick(8);
    float x21{};
    const uint32_t n4 = CheckUnderVariableXZSurface(0, fr + 16, fr + 32, g::a_01465884, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x21);
    r_f0 = x21;
    return (int32_t)(n4 != 0);
}

// SCRConditionPPCheck (0x1459600)
int32_t SCRConditionPPCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459610u);
    const int32_t n2 = getConnectPPointIdx(p1, at<int32_t>(p1 + 15504), at<int32_t>(p1 + 15500));
    return (int32_t)(n2 < 2) ^ 1;
}

// SCRConditionSegmentLoad (0x1459638)
int32_t SCRConditionSegmentLoad(uint32_t sp)
{
    const int32_t n1 = at<int32_t>(sp);
    return stagemanager_checkstageAlreadyLoadedByStrptr(n1);
}

// SCRConditionLWSCameraPlay (0x1459650)
int32_t SCRConditionLWSCameraPlay()
{
    const int32_t n1 = get_main_cameraman();
    return is_playing_lws_movie_now_game_camera(n1);
}

// SCRConditionEyeModeLapsedTime (0x1459670)
int32_t SCRConditionEyeModeLapsedTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459684u);
    const float x2 = at<float>(p1 + 16648);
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

// SCRConditionModeStatusByGameObj (0x14596a8)
int32_t SCRConditionModeStatusByGameObj(gptr<S9389> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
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
        const int32_t n5 = slot::CheckSCRCharaAIWorkPtr(n4, fr, xd, nd, 0x1459720u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const uint32_t p4 = slot::getSCRDataCtrlWork(at<int32_t>(p3 + 8), fr, xd, nd, 0x1459730u);
            const uint32_t n6 = at<int32_t>(n2);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
            uint32_t n8{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n8 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n8 = 0;
            n3 = (int32_t)((n8 ^ at<int32_t>(p4 + 16540)) == 0);
        }
    }
    return n3;
}

// SCRConditionExistSoundBow (0x14597b8)
int32_t SCRConditionExistSoundBow()
{
    return existSoundBow();
}

// SCRConditionModeStatusByMySelf (0x14597d0)
int32_t SCRConditionModeStatusByMySelf(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14597e8u);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t n4{};
    if (p3 == 0)
    {
        n4 = 0;
        return (int32_t)((n4 ^ at<int32_t>(p2 + 16540)) == 0);
    }
    if (p3 == g::i32_001e0ed4)
    {
        n4 = 0;
        return (int32_t)((n4 ^ at<int32_t>(p2 + 16540)) == 0);
    }
    n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return (int32_t)((n4 ^ at<int32_t>(p2 + 16540)) == 0);
}

// SCRConditionOldModeStatusByMySelf (0x1459858)
int32_t SCRConditionOldModeStatusByMySelf(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459870u);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t n4{};
    if (p3 == 0)
    {
        n4 = 0;
        return (int32_t)((n4 ^ at<int32_t>(p2 + 16536)) == 0);
    }
    if (p3 == g::i32_001e0ed4)
    {
        n4 = 0;
        return (int32_t)((n4 ^ at<int32_t>(p2 + 16536)) == 0);
    }
    n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return (int32_t)((n4 ^ at<int32_t>(p2 + 16536)) == 0);
}

// SCRConditionSpecifiedModeByMySelf (0x14598e0)
int32_t SCRConditionSpecifiedModeByMySelf(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14598f4u);
    if (at<int32_t>(p2 + 16532) != 0)
    {
        const uint32_t n2 = at<int32_t>(p1);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
        int32_t n4{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n4 = 0;
        if (n4 == at<int32_t>(p2 + 16536))
            return 1;
    }
    return 0;
}

// SCRConditionModeShiftByMySelf (0x1459980)
int32_t SCRConditionModeShiftByMySelf(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459994u);
    if (at<int32_t>(p2 + 16532) != 0)
    {
        const uint32_t n2 = at<int32_t>(p1);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
        int32_t n4{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n4 = 0;
        if (n4 == at<int32_t>(p2 + 16540))
            return 1;
    }
    return 0;
}

// SCRConditionInvisibilityCloak (0x1459a20)
int32_t SCRConditionInvisibilityCloak()
{
    return _omakeSelectFlagChk(7);
}

// SCRConditionGetOmakeFlag (0x1459a38)
int32_t SCRConditionGetOmakeFlag(int32_t n1)
{
    return _omakeGetFlagChk(n1);
}

// SCRConditionTargetAttrOfInside (0x1459a70)
int32_t SCRConditionTargetAttrOfInside(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459a8cu);
    return (int32_t)((w2 ^ at<uint64_t>(p1 + 16784) & w1) < 1ull);
}

// SCRConditionCheckGameClearCnt (0x1459ab8)
int32_t SCRConditionCheckGameClearCnt(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getGameClearCnt(xd, nd, 0x1459accu);
    return (int32_t)(n2 < n1) ^ 1;
}

// SCRConditionHardMode (0x1459ae8)
int32_t SCRConditionHardMode()
{
    uint32_t nd{};
    float xd{};
    return slot::getGameHardMode(xd, nd, 0x0u);
}

// SCRConditionOverGameWork (0x1459b00)
int32_t SCRConditionOverGameWork(int32_t n1, int32_t n2)
{
    const int32_t n3 = _gameWorkChk(n1);
    return (int32_t)(n3 < n2) ^ 1;
}

// SCRConditionArrowParentOverNum (0x1459b30)
int32_t SCRConditionArrowParentOverNum(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n3 = getArrowObjParent(n1, fr);
    return (int32_t)(n3 < n2) ^ 1;
}

// SCRConditionWeaponHitAttr (0x1459b60)
int32_t SCRConditionWeaponHitAttr(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    if (w2 == 0xffffffffffffffffull)
    {
        const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459ba8u);
        const uint64_t w3 = getPlayerWeaponHitAttr(at<int32_t>(p1 + 16504), fr);
        return (int32_t)(0ull < (w3 & w1));
    }
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459b88u);
    const uint64_t w4 = getPlayerWeaponHitAttr(at<int32_t>(p2 + 16504), fr);
    return (int32_t)((w2 ^ w4 & w1) < 1ull);
}

// SCRConditionReturnStartMyself (0x1459bd0)
int32_t SCRConditionReturnStartMyself(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459be0u);
    return at<int32_t>(p1 + 16792);
}

// SCRConditionPlayerBossParentOverTime (0x1459bf0)
int32_t SCRConditionPlayerBossParentOverTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459c04u);
    const uint32_t p2 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1459c0cu);
    const float x2 = at<float>(p2 + 36);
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

// SCRConditionCheckBuryingWormCtrl (0x1459c38)
int32_t SCRConditionCheckBuryingWormCtrl(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459c48u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 0;
    return getBuryingWormCtrlWork(p1 + 15632);
}

// SCRConditionAttainRange (0x1459c80)
int32_t SCRConditionAttainRange(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459ca0u);
    at<uint64_t>(fr) = at<uint64_t>(p1 + 992);
    at<uint64_t>(fr + 8) = at<uint64_t>(p1 + 1000);
    at<uint64_t>(fr + 16) = at<uint64_t>(p1 + 1008);
    at<uint64_t>(fr + 24) = at<uint64_t>(p1 + 1016);
    setSCRAttainRange(p1, n2, fr);
    const int32_t n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1459cd8u);
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x1459ce4u);
    const uint32_t n5 = chkAttainExecLayout(p1, p1 + 96, n3, n4, fr, xd);
    setAttainRangeStruct(p1, fr);
    return (int32_t)((n5 ^ 1) == 0);
}

// SCRConditionVolumeCheckForBoneByGameObj (0x1459d28)
int32_t SCRConditionVolumeCheckForBoneByGameObj(int32_t n1, gptr<S9390> p1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const int32_t n2 = p1->i32_0000 & 0x3ffffu;
    const int32_t n3 = at<int32_t>(sp + 8);
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const uint32_t n4 = at<int32_t>(n3);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPos(fr + 96, fr + 112, n1, at<int32_t>(p5 + 8), 1, fr, xd, nd, 0x1459dfcu);
    if (p3 != 0)
    {
        const int32_t n6 = at<int32_t>(p3 + 8);
        const int32_t n7 = at<int32_t>(sp);
        if (n6 != 0)
        {
            tick(8);
            const int32_t n8 = CheckPositionInsideOfJudgeVolumeObject(fr, n6, n7, fr + 112, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
            return n8;
        }
    }
    return 0;
}

// SCRConditionBossDeathStartMotion (0x1459e40)
int32_t SCRConditionBossDeathStartMotion(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1459e5cu);
    if (n7 != 0)
    {
        const int32_t n8 = slot::CheckSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x1459e70u);
        if (n8 == 0)
        {
            r_f0 = x1;
            return 0;
        }
        float xd{};
        const uint32_t p1 = slot::getSCRDataCtrlWork(n7, fr, xd, nd, 0x1459e80u);
        const uint32_t p2 = slot::GetCharacterClass(n7, x1, nd, 0x1459e8cu);
        if (!(at<int32_t>(p2 + 1872) != at<int32_t>(p1 + 16752)))
        {
            const int32_t n10 = slot::GetAnimationClass(n7, fr, x1, nd, 0x1459ea4u);
            if (at<int32_t>(n10) != at<int32_t>(p1 + 16736))
            {
                r_f0 = x1;
                return 1;
            }
        }
    }
    r_f0 = x1;
    return 0;
}

// SCRConditionBossDeathLoopMotion (0x1459ed0)
int32_t SCRConditionBossDeathLoopMotion(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1459eecu);
    if (n7 != 0)
    {
        const int32_t n8 = slot::CheckSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x1459f00u);
        if (n8 == 0)
        {
            r_f0 = x1;
            return 0;
        }
        float xd{};
        const uint32_t p1 = slot::getSCRDataCtrlWork(n7, fr, xd, nd, 0x1459f10u);
        const int32_t n10 = slot::GetAnimationClass(n7, fr, x1, nd, 0x1459f1cu);
        if (at<int32_t>(n10) == at<int32_t>(p1 + 16736))
        {
            r_f0 = x1;
            return 1;
        }
    }
    r_f0 = x1;
    return 0;
}

// SCRConditionAtkChackThreeRaySector (0x1459f48)
int32_t SCRConditionAtkChackThreeRaySector(int32_t n1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    if (fin(x3) <= 0.0f)
        x3 = 0.099999994f;
    x4 = fin(x3);
    n2 = asint(fin(x2) * x4);
    n3 = asint(fin(x1) * x4);
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1459fa8u);
    q1 = at<q128>(at<int32_t>(p1 + 308));
    at<q128>(fr + 112) = q1;
    vu.hset(2, q1.hi);
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x1459fbcu);
    q2 = at<q128>(p2 + 1136);
    at<q128>(fr + 16) = q2;
    vu.hset(3, q2.hi);
    p3 = slot::GetCharacterClass(n1, xd, nd, 0x1459fccu);
    x5 = fin(at<float>(p3 + 1136));
    x6 = fin(at<float>(p3 + 1140));
    x7 = fin(at<float>(p3 + 1144));
    x8 = fin(at<float>(p3 + 1148));
    x9 = vuadd(1.0f, 1.0f);
    at<float>(fr + 128) = vumul(vusub(vumul(x7, x5), vumul(x8, x6)), x9);
    at<float>(fr + 132) = vumul(vuadd(vumul(x7, x6), vumul(x5, x8)), x9);
    at<float>(fr + 136) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x9), 1.0f);
    at<float>(fr + 140) = vusub(1.0f, 1.0f);
    x10 = fin(at<float>(fr + 16));
    x11 = fin(at<float>(fr + 20));
    x12 = fin(at<float>(fr + 24));
    x13 = fin(at<float>(fr + 28));
    x14 = vuadd(1.0f, 1.0f);
    at<float>(fr + 176) = vuadd(vumul(vusub(vusub(0.0f, vumul(x11, x11)), vumul(x12, x12)), x14), 1.0f);
    at<float>(fr + 180) = vumul(vuadd(0.0f, vusub(vumul(x11, x10), vumul(x13, x12))), x14);
    at<float>(fr + 184) = vumul(vuadd(vumul(x10, x12), vumul(x11, x13)), x14);
    at<float>(fr + 188) = vusub(1.0f, 1.0f);
    n4 = 0;
    w1 = q1.hi;
    w2 = q2.hi;
    for (;;)
    {
        tick(32);
        if (n4 != 0)
        {
            if (n4 != 1)
            {
                if (n4 != 2)
                    goto L_145a11c;
                p4 = fr + 176;
                x15 = at<float>(p4 + 4);
                x16 = at<float>(p4 + 8);
                x17 = at<float>(p4 + 12);
                x18 = fin(asfloat((uint32_t)n2));
                p5 = fr + 160;
                at<float>(p5) = vumul(fin(at<float>(p4)), x18);
                at<float>(p5 + 4) = vumul(fin(x15), x18);
                at<float>(p5 + 8) = vumul(fin(x16), x18);
                at<float>(p5 + 12) = x17;
                p6 = fr + 112;
                x19 = at<float>(p6 + 4);
                x20 = at<float>(p6 + 8);
                x21 = at<float>(p6 + 12);
                p7 = fr + 160;
                x22 = at<float>(p7 + 4);
                x23 = at<float>(p7 + 8);
                p8 = fr + 144;
                at<float>(p8) = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
                at<float>(p8 + 4) = vusub(fin(x19), fin(x22));
                at<float>(p8 + 8) = vusub(fin(x20), fin(x23));
                at<float>(p8 + 12) = x21;
            }
            else
            {
                p9 = fr + 176;
                x24 = at<float>(p9 + 4);
                x25 = at<float>(p9 + 8);
                x26 = at<float>(p9 + 12);
                x27 = fin(asfloat((uint32_t)n2));
                p10 = fr + 160;
                at<float>(p10) = vumul(fin(at<float>(p9)), x27);
                at<float>(p10 + 4) = vumul(fin(x24), x27);
                at<float>(p10 + 8) = vumul(fin(x25), x27);
                at<float>(p10 + 12) = x26;
                p11 = fr + 112;
                x28 = at<float>(p11 + 4);
                x29 = at<float>(p11 + 8);
                x30 = at<float>(p11 + 12);
                p12 = fr + 160;
                x31 = at<float>(p12 + 4);
                x32 = at<float>(p12 + 8);
                p13 = fr + 144;
                at<float>(p13) = vuadd(fin(at<float>(p11)), fin(at<float>(p12)));
                at<float>(p13 + 4) = vuadd(fin(x28), fin(x31));
                at<float>(p13 + 8) = vuadd(fin(x29), fin(x32));
                at<float>(p13 + 12) = x30;
            }
            p14 = fr + 128;
            x33 = at<float>(p14 + 4);
            x34 = at<float>(p14 + 8);
            x35 = at<float>(p14 + 12);
            x36 = fin(asfloat((uint32_t)n3));
            p15 = fr + 160;
            at<float>(p15) = vumul(fin(at<float>(p14)), x36);
            at<float>(p15 + 4) = vumul(fin(x33), x36);
            at<float>(p15 + 8) = vumul(fin(x34), x36);
            at<float>(p15 + 12) = x35;
            p16 = fr + 144;
            x37 = at<float>(p16 + 4);
            x38 = at<float>(p16 + 8);
            x39 = at<float>(p16 + 12);
            p17 = fr + 160;
            x40 = at<float>(p17 + 4);
            x41 = at<float>(p17 + 8);
            p18 = fr + 144;
            at<float>(p18) = vuadd(fin(at<float>(p16)), fin(at<float>(p17)));
            at<float>(p18 + 4) = vuadd(fin(x37), fin(x40));
            at<float>(p18 + 8) = vuadd(fin(x38), fin(x41));
            at<float>(p18 + 12) = x39;
        }
        else
        {
            p19 = fr + 128;
            x42 = at<float>(p19 + 4);
            x43 = at<float>(p19 + 8);
            x44 = at<float>(p19 + 12);
            x45 = fin(asfloat((uint32_t)n3));
            p20 = fr + 160;
            at<float>(p20) = vumul(fin(at<float>(p19)), x45);
            at<float>(p20 + 4) = vumul(fin(x42), x45);
            at<float>(p20 + 8) = vumul(fin(x43), x45);
            at<float>(p20 + 12) = x44;
            p21 = fr + 112;
            x46 = at<float>(p21 + 4);
            x47 = at<float>(p21 + 8);
            x48 = at<float>(p21 + 12);
            p22 = fr + 160;
            x49 = at<float>(p22 + 4);
            x50 = at<float>(p22 + 8);
            p23 = fr + 144;
            at<float>(p23) = vuadd(fin(at<float>(p21)), fin(at<float>(p22)));
            at<float>(p23 + 4) = vuadd(fin(x46), fin(x49));
            at<float>(p23 + 8) = vuadd(fin(x47), fin(x50));
            at<float>(p23 + 12) = x48;
        }
L_145a11c:;
        at<int32_t>(fr) = 0;
        vu.hset(2, w1);
        vu.hset(3, w2);
        n5 = slot::ClipCollisionDirectCallBack(fr + 32, fr + 112, fr + 144, g::a_01465888, 0, 0, 0, g::a_0145a3e0, fr, x51, nd, 0x145a14cu);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        if (n5 != 0)
            break;
        if (n4 + 1 >= 3)
        {
            n6 = 1;
            r_f0 = x51;
            return n6;
        }
        n4 += 1;
    }
    n6 = 0;
    r_f0 = x51;
    return n6;
}

// SCRConditionAtkChackThreeRayParallel (0x145a1a0)
int32_t SCRConditionAtkChackThreeRayParallel(int32_t n1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 336;
    if (fin(x3) <= 0.0f)
        x3 = 0.099999994f;
    const float x4 = fin(x3);
    const int32_t n2 = asint(fin(x1) * x4);
    const float x5 = fin(x2) * x4;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x145a1fcu);
    q128 q1 = at<q128>(at<int32_t>(p1 + 308));
    at<q128>(fr + 112) = q1;
    vu.hset(2, q1.hi);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x145a210u);
    q128 q2 = at<q128>(p2 + 1136);
    at<q128>(fr + 16) = q2;
    vu.hset(3, q2.hi);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x145a220u);
    const float x6 = fin(at<float>(p3 + 1136));
    const float x7 = fin(at<float>(p3 + 1140));
    const float x8 = fin(at<float>(p3 + 1144));
    const float x9 = fin(at<float>(p3 + 1148));
    const float x10 = vuadd(1.0f, 1.0f);
    at<float>(fr + 128) = vumul(vusub(vumul(x8, x6), vumul(x9, x7)), x10);
    at<float>(fr + 132) = vumul(vuadd(vumul(x8, x7), vumul(x6, x9)), x10);
    at<float>(fr + 136) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x7, x7)), x10), 1.0f);
    at<float>(fr + 140) = vusub(1.0f, 1.0f);
    const float x11 = fin(at<float>(fr + 16));
    const float x12 = fin(at<float>(fr + 20));
    const float x13 = fin(at<float>(fr + 24));
    const float x14 = fin(at<float>(fr + 28));
    const float x15 = vuadd(1.0f, 1.0f);
    at<float>(fr + 192) = vuadd(vumul(vusub(vusub(0.0f, vumul(x12, x12)), vumul(x13, x13)), x15), 1.0f);
    at<float>(fr + 196) = vumul(vuadd(0.0f, vusub(vumul(x12, x11), vumul(x14, x13))), x15);
    at<float>(fr + 200) = vumul(vuadd(vumul(x11, x13), vumul(x12, x14)), x15);
    at<float>(fr + 204) = vusub(1.0f, 1.0f);
    const float x16 = at<float>(fr + 196);
    const float x17 = at<float>(fr + 200);
    const float x18 = at<float>(fr + 204);
    at<float>(fr + 224) = vumul(fin(at<float>(fr + 192)), x5);
    at<float>(fr + 228) = vumul(fin(x16), x5);
    at<float>(fr + 232) = vumul(fin(x17), x5);
    at<float>(fr + 236) = x18;
    q128 q3 = at<q128>(fr + 112);
    at<q128>(fr + 144) = q3;
    int32_t n3 = 0;
    uint64_t w1 = q3.hi;
    uint64_t w2 = q2.hi;
    float x38{};
    int32_t n5{};
    for (;;)
    {
        tick(32);
        if (n3 == 1)
        {
            const uint32_t p4 = fr + 112;
            const float x19 = at<float>(p4 + 4);
            const float x20 = at<float>(p4 + 8);
            const float x21 = at<float>(p4 + 12);
            const uint32_t p5 = fr + 224;
            const float x22 = at<float>(p5 + 4);
            const float x23 = at<float>(p5 + 8);
            const uint32_t p6 = fr + 208;
            at<float>(p6) = vuadd(fin(at<float>(p4)), fin(at<float>(p5)));
            at<float>(p6 + 4) = vuadd(fin(x19), fin(x22));
            at<float>(p6 + 8) = vuadd(fin(x20), fin(x23));
            at<float>(p6 + 12) = x21;
            q128 q4 = at<q128>(fr + 208);
            at<q128>(fr + 144) = q4;
            w1 = q4.hi;
        }
        uint64_t w3{};
        if (n3 != 2)
            w3 = w1;
        else
        {
            const uint32_t p7 = fr + 112;
            const float x24 = at<float>(p7 + 4);
            const float x25 = at<float>(p7 + 8);
            const float x26 = at<float>(p7 + 12);
            const uint32_t p8 = fr + 224;
            const float x27 = at<float>(p8 + 4);
            const float x28 = at<float>(p8 + 8);
            const uint32_t p9 = fr + 208;
            at<float>(p9) = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
            at<float>(p9 + 4) = vusub(fin(x24), fin(x27));
            at<float>(p9 + 8) = vusub(fin(x25), fin(x28));
            at<float>(p9 + 12) = x26;
            q128 q5 = at<q128>(fr + 208);
            at<q128>(fr + 144) = q5;
            w3 = q5.hi;
        }
        const uint32_t p10 = fr + 128;
        const float x29 = at<float>(p10 + 4);
        const float x30 = at<float>(p10 + 8);
        const float x31 = at<float>(p10 + 12);
        const float x32 = fin(asfloat((uint32_t)n2));
        const uint32_t p11 = fr + 176;
        at<float>(p11) = vumul(fin(at<float>(p10)), x32);
        at<float>(p11 + 4) = vumul(fin(x29), x32);
        at<float>(p11 + 8) = vumul(fin(x30), x32);
        at<float>(p11 + 12) = x31;
        const uint32_t p12 = fr + 144;
        const float x33 = at<float>(p12 + 4);
        const float x34 = at<float>(p12 + 8);
        const float x35 = at<float>(p12 + 12);
        const uint32_t p13 = fr + 176;
        const float x36 = at<float>(p13 + 4);
        const float x37 = at<float>(p13 + 8);
        const uint32_t p14 = fr + 160;
        at<float>(p14) = vuadd(fin(at<float>(p12)), fin(at<float>(p13)));
        at<float>(p14 + 4) = vuadd(fin(x33), fin(x36));
        at<float>(p14 + 8) = vuadd(fin(x34), fin(x37));
        at<float>(p14 + 12) = x35;
        at<int32_t>(fr) = 0;
        vu.hset(2, w3);
        vu.hset(3, w2);
        const int32_t n4 = slot::ClipCollisionDirectCallBack(fr + 32, fr + 144, fr + 160, g::a_01465888, 0, 0, 0, g::a_0145a3e0, fr, x38, nd, 0x145a38cu);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        if (n4 != 0)
            break;
        if (n3 + 1 >= 3)
        {
            n5 = 1;
            r_f0 = x38;
            return n5;
        }
        n3 += 1;
    }
    n5 = 0;
    r_f0 = x38;
    return n5;
}

// gamecore_sub_0145A3E0 (0x145a3e0)
int32_t gamecore_sub_0145A3E0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x145a3f0u);
    return (int32_t)((at<uint64_t>(n2) & 0xf80000000ull ^ 0x600000000ull) < 1ull);
}

// gamecore_sub_0145A420 (0x145a420)
int32_t gamecore_sub_0145A420(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, p2{}, n2{}, p3{}, p4{}, n8{}, n11{}, p5{}, p6{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n12{}, n13{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145a44cu);
    p2 = at<int32_t>(p1 + 16744);
    tick(8);
    gameflowSetPauseEnable(0);
    n2 = at<int32_t>(p2);
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n3));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    if (p4 != 0)
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p4 + 4), fr, xd, nd, 0x145a4c8u);
    for (;;)
    {
        tick(32);
        tick(8);
        n4 = get_main_cameraman();
        tick(8);
        n5 = is_playing_lws_movie_now_game_camera(n4);
        if (n5 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x145a4d8u);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        n6 = get_main_cameraman();
        tick(8);
        n7 = is_playing_lws_movie_now_game_camera(n6);
        if (n7 != 0)
        {
            n8 = g::i32_0118d688;
            if ((n8 & 0x800u) == 0)
            {
                slot::scrRun(fr, xd, nd, 0x145a610u);
                continue;
            }
            break;
        }
        n9 = g::i32_014673f0;
L_145a638:;
        if (n9 != 0)
        {
            slot::dyn(n9, g::i32_014673f4, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x145a648u);
            at<int32_t>(g::a_014673f0) = 0;
        }
        return gameflowSetPauseEnable(1);
    }
    tick(8);
    PauseGame(1, sx64(0));
    tick(8);
    bgmPlayerDemoEndTypeAllClose(0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    n10 = g::i32_014673f0;
    if (n10 != 0)
    {
        slot::dyn(n10, g::i32_014673f4, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x145a534u);
        g::i32_014673f0 = 0;
    }
    tick(8);
    fadeOut(1, 0, 0.39999998f, fr);
    slot::scrRunM(20, fr, xd, nd, 0x145a558u);
    tick(8);
    ReleaseGame(1);
    n11 = at<int32_t>(p2 + 4);
    n12 = n11 & 0x3ffffu;
    p5 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n12));
    n13 = g::i32_001e0ed4;
    if (p5 != 0 && p5 != n13)
        p6 = at<int32_t>(p5 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    if (p6 != 0)
    {
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p6 + 4), fr, xd, nd, 0x145a5d0u);
        slot::scrRun(fr, xd, nd, 0x145a5d8u);
    }
    tick(8);
    compel_end_lws_movie_mode_game_camera(n6, fr);
    tick(8);
    SCRDeleteAllActiveScriptAnimationObj(0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
    tick(8);
    fadeIn(0, 0, 0, 0, 0, 0, 0, 1.0f, fr);
    n9 = g::i32_014673f0;
    goto L_145a638;
}

// gamecore_sub_0145A678 (0x145a678)
int32_t gamecore_sub_0145A678(gptr<S9391> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, nd{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{}, x9{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n17{}, n14{}, n16{}, n12{}, n13{}, n18{}, n15{}, n19{};
    p2 = linked<0x145a67cu, 0x145a68cu>();
    slot::sheetMgrLoadSegmentIndex(p2, p1->p_0038, fr, n1, n2, n3, n4, n5, fr, xd, nd, 0x145a6a8u);
    if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        n6 = p1->p_0038;
    else
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x145a6d0u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
        n6 = p1->p_0038;
    }
    n7 = at<int32_t>(p2 + 16);
    n8 = p1->i32_0044;
    p1->i32_003c = 1;
    if (n8 == 0)
    {
        n9 = slot::isysGetThisSubThread(xd, nd, 0x145a714u);
        tick(8);
        n10 = DisplayCaptionTableBlock(n7 + n6 * 20 + 4, n9, 3, fr + 4, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        n11 = at<int32_t>(fr + 4);
        for (;;)
        {
            tick(32);
            if (n11 != 0)
            {
                n6 = p1->p_0038;
                goto L_145a76c;
            }
            if (p1->i32_0050 != 0)
                break;
            slot::scrRun(fr, xd, nd, 0x145a740u);
            n11 = at<int32_t>(fr + 4);
        }
        if (n11 != 0)
            n6 = p1->p_0038;
        else
        {
            slot::isysRequestDeleteObj(n10, n17, n18, n12, n13, n14, n15, n16, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x145a768u);
            n6 = p1->p_0038;
        }
    }
L_145a76c:;
    if (p1->i32_0000 != 0)
        p1->i32_0040 = 1;
    n19 = slot::sheetMgrUnloadSegmentIndex(p2, n6, 0, n12, n13, n14, n15, n16, fr, x9, nd, 0x145a788u);
    p1->i32_0054 = 0;
    r_f0 = x9;
    return n19;
}

// gamecore_sub_0145A7A8 (0x145a7a8)
int32_t gamecore_sub_0145A7A8(int32_t n1, gptr<S6621> p1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n29{}, n28{}, n25{}, n26{}, n27{}, n31{};
    uint32_t n5{}, nd{}, n13{}, p4{}, n30{};
    float xd{}, x7{}, x8{}, x9{}, x10{};
    gptr<S10140> p2{}, p5{};
    gptr<S3037> p3{};
    gptr<S1105> p6{};
    p1->i32_0050 = 0;
    if (p1 != 0)
    {
        if ((p1->i32_0048 & 1) == 0)
            n2 = p1->i32_0014;
        else
        {
            tick(8);
            gameflowSetPauseEnable(0);
            n2 = p1->i32_0014;
        }
        if (n2 == 0)
        {
            p1->i32_001c = 1;
            n3 = p1->i32_0038;
            n4 = 0;
        }
        else
        {
            n5 = p1->i32_0048;
            for (;;)
            {
                tick(32);
                tick(8);
                n6 = bgmStandby(n2, 0, g::a_0145b1c0, p1, x1, fr);
                p1->p_0018 = n6;
                if (n6 != 0)
                    break;
                slot::scrRun(fr, x1, nd, 0x145a828u);
                n2 = p1->i32_0014;
            }
            tick(8);
            bgmPlay(n6, 1e+02f);
            n3 = p1->i32_0038;
            n4 = (int32_t)((n5 & 2) == 0);
        }
        if (n3 != 0)
        {
            p1->i32_003c = 0;
            p1->i32_0040 = 0;
            tick(8);
            n7 = gcCreateScriptObj(g::a_0145a678, p1, g::a_001e0c88, 4096, 0, 10, fr, xd);
            n8 = p1->i32_003c;
            p1->i32_0054 = n7;
            if (n8 == 0)
            {
                do
                {
                    tick(32);
                    slot::scrRun(fr, xd, nd, 0x145a8b8u);
                } while (p1->i32_003c == 0);
            }
        }
        n9 = p1->i32_0020;
        if (n9 == 0)
            n10 = p1->i32_0024;
        else
        {
            tick(8);
            _gameFlagSet(n9);
            n10 = p1->i32_0024;
        }
        if (n10 == 0)
            p2 = p1->p_0008;
        else
        {
            tick(8);
            _gameFlagCls(n10);
            p2 = p1->p_0008;
        }
        if (p2 == 0)
        {
            p1->i32_0010 = 1;
            n11 = 0;
            n4 = 0;
        }
        else
        {
            p1->i32_004c = 1;
            tick(8);
            gameflowBossEyeCameraDisable(1);
            slot::scrRun(fr, xd, nd, 0x145a90cu);
            n12 = p1->p_000c;
            tick(8);
            _SCRStartLWS(p2->i32_0008, -1, n12, n12 == 5 ? (uint32_t)0 : (uint32_t)p1 + 16, fr);
            if ((p1->i32_0048 & 1) != 0)
            {
                p3 = p1->p_0034;
                n11 = 0;
                goto L_145a950;
            }
            n11 = 1;
        }
        p3 = p1->p_0034;
L_145a950:;
        n13 = p3->i32_0000;
        n14 = n13 & 0x3ffffu;
        p4 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n14));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n15 = at<int32_t>(p4 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n15 = 0;
        if (n15 == 0)
        {
            if (p1->i32_0010 != 0)
                x7 = p1->f32_002c;
            else if (p1->i32_0050 != 0)
                x7 = p1->f32_002c;
            else
            {
                x8 = p1->f32_002c;
                for (;;)
                {
                    tick(32);
                    p1->f32_002c = fin(x8) + fin(g::f32_014657d0);
                    slot::scrRun(fr, xd, nd, 0x145aa98u);
                    if (n11 == 0)
                        n16 = p1->i32_0010;
                    else if ((g::i32_0118d688 & 0x800u) == 0)
                        n16 = p1->i32_0010;
                    else
                    {
                        if (at<int32_t>((uint32_t)p1 + 80) != 0)
                            at<int32_t>((uint32_t)p1 + 80) = 1;
                        else
                        {
                            tick(8);
                            fadeOut(1, 0, 0.39999998f, fr);
                            at<int32_t>((uint32_t)p1 + 80) = 1;
                        }
                        n16 = p1->i32_0010;
                    }
                    if (n16 != 0)
                        break;
                    if (p1->i32_0050 != 0)
                    {
                        x7 = p1->f32_002c;
                        goto L_145aaf4;
                    }
                    x8 = p1->f32_002c;
                }
                x7 = p1->f32_002c;
            }
        }
        else
        {
            n17 = p3;
            for (;;)
            {
                tick(32);
                n18 = slot::execCondition(p1->i32_0004, n17, x2, x3, x4, x5, x6, fr, xd, nd, 0x145aa28u);
                if (n18 == 0)
                    break;
                x7 = p1->f32_002c;
                if (p1->i32_0010 != 0 || p1->i32_0050 != 0)
                    goto L_145aaf4;
                p1->f32_002c = fin(x7) + fin(g::f32_014657d0);
                slot::scrRun(fr, xd, nd, 0x145a9d8u);
                if (n11 == 0)
                    n17 = p1->p_0034;
                else if ((g::i32_0118d688 & 0x800u) == 0)
                    n17 = p1->p_0034;
                else
                {
                    if (p1->i32_0050 != 0)
                        p1->i32_0050 = 1;
                    else
                    {
                        tick(8);
                        fadeOut(1, 0, 0.39999998f, fr);
                        p1->i32_0050 = 1;
                    }
                    n17 = p1->p_0034;
                }
            }
            x7 = p1->f32_002c;
        }
L_145aaf4:;
        x1 = p1->f32_0028;
        if (fin(x7) >= fin(x1))
            n19 = p1->i32_0038;
        else if (p1->i32_0050 != 0)
            n19 = p1->i32_0038;
        else
        {
            x9 = g::f32_014657d0;
            for (;;)
            {
                tick(32);
                p1->f32_002c = fin(x7) + fin(x9);
                slot::scrRun(fr, xd, nd, 0x145ab3cu);
                if (n11 == 0)
                    x7 = p1->f32_002c;
                else if ((g::i32_0118d688 & 0x800u) == 0)
                    x7 = p1->f32_002c;
                else
                {
                    if (at<int32_t>((uint32_t)p1 + 80) != 0)
                        at<int32_t>((uint32_t)p1 + 80) = 1;
                    else
                    {
                        tick(8);
                        fadeOut(1, 0, 0.39999998f, fr);
                        at<int32_t>((uint32_t)p1 + 80) = 1;
                    }
                    x7 = p1->f32_002c;
                }
                x1 = p1->f32_0028;
                if (fin(x7) >= fin(x1))
                    break;
                if (p1->i32_0050 != 0)
                {
                    n19 = p1->i32_0038;
                    goto L_145aba0;
                }
                x9 = g::f32_014657d0;
            }
            n19 = p1->i32_0038;
        }
L_145aba0:;
        if (n19 == 0)
            n20 = p1->i32_0010;
        else if (p1->i32_0050 != 0)
            n20 = p1->i32_0010;
        else if (p1->i32_0040 != 0)
            n20 = p1->i32_0010;
        else
        {
            do
            {
                tick(32);
                slot::scrRun(fr, x1, nd, 0x145abd8u);
                if (n11 == 0)
                    n21 = p1->i32_0040;
                else if ((g::i32_0118d688 & 0x800u) == 0)
                    n21 = p1->i32_0040;
                else
                {
                    if (at<int32_t>((uint32_t)p1 + 80) != 0)
                        at<int32_t>((uint32_t)p1 + 80) = 1;
                    else
                    {
                        tick(8);
                        fadeOut(1, 0, 0.39999998f, fr);
                        at<int32_t>((uint32_t)p1 + 80) = 1;
                    }
                    n21 = p1->i32_0040;
                }
            } while (n21 == 0);
            n20 = p1->i32_0010;
        }
        if (n20 != 0)
            n22 = p1->i32_0050;
        else
        {
            p5 = p1->p_0008;
            if (p5 != 0)
            {
                tick(8);
                _SCRStartLWS(p5->i32_0008, -1, 1, 0, fr);
                p1->i32_0010 = 1;
            }
            n22 = p1->i32_0050;
        }
        if (n22 == 0)
            n23 = p1->i32_004c;
        else
        {
            tick(8);
            n24 = get_main_cameraman();
            tick(8);
            compel_end_lws_movie_mode_game_camera(n24, fr);
            tick(8);
            SCRDeleteAllActiveScriptAnimationObj(0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
            slot::scrRun(fr, xd, nd, 0x145ac80u);
            p6 = p1->p_0018;
            if (p6 != 0 && (p1->i32_0038 != 0 || n4 != 0))
            {
                tick(8);
                bgmStop(p6, 0, 5.0f);
                p1->p_0018 = 0;
                p1->i32_001c = 1;
            }
            x10 = fin(g::f32_014657c8);
            if (x10 - x10 < 0.19999999f)
            {
                do
                {
                    tick(32);
                    slot::scrRun(fr, xd, nd, 0x145acf8u);
                } while (fin(g::f32_014657c8) - x10 < 0.19999999f);
            }
            tick(8);
            fadeIn(0, 0, n25, n26, n27, n28, n29, 1.0f, fr);
            n23 = p1->i32_004c;
        }
        if (n23 == 0)
            n30 = p1->i32_0048;
        else
        {
            p1->i32_004c = 0;
            tick(8);
            gameflowBossEyeCameraDisable(0);
            n30 = p1->i32_0048;
        }
        if ((n30 & 1) != 0)
        {
            p1->i32_0048 = n30 & 0xfffffffeu;
            tick(8);
            gameflowSetPauseEnable(1);
        }
        if (p1->i32_001c != 0)
            n31 = p1->i32_0030;
        else if (n4 == 0)
            n31 = p1->i32_0030;
        else
        {
            for (;;)
            {
                tick(32);
                tick(8);
                x1 = getDemoBarFade();
                if (fin(x1) != 0.0f)
                    break;
                slot::scrRun(fr, xd, nd, 0x145ad80u);
            }
            if (p1->i32_001c == 0)
                n31 = p1->i32_0030;
            else
            {
                tick(8);
                bgmStop(p1->p_0018, 0, 1.0f);
                p1->i32_001c = 1;
                n31 = p1->i32_0030;
            }
        }
        if (n31 == 0)
            n1 = p1->i32_001c;
        else
        {
            tick(8);
            _gameFlagCls(n31);
            n1 = p1->i32_001c;
        }
        if (n1 != 0)
        {
            r_f0 = x1;
            return n1;
        }
        do
        {
            tick(32);
            slot::scrRun(fr, x1, nd, 0x145ade8u);
            n1 = p1->i32_001c;
        } while (n1 == 0);
    }
    r_f0 = x1;
    return n1;
}

// createScrDemoManager (0x145ae28)
void createScrDemoManager(int32_t n1, uint32_t sp)
{
    float xd{};
    _gcCreateChildScriptObj(g::a_0145a420, n1, g::a_001e0c88, 16384, 0, 4, n1, sp, xd);
}

// pauseEventDemoManger (0x145ae80)
void pauseEventDemoManger(int32_t n1)
{
    int32_t n2{};
    if (n1 != 1)
    {
        n2 = g::i32_014673f8 - 1;
        at<int32_t>(g::a_014673f8) = n2;
        return;
    }
    n2 = g::i32_014673f8 + 1;
    at<int32_t>(g::a_014673f8) = n2;
}

// eventBgmAllClose (0x145aeb0)
void eventBgmAllClose()
{
    uint32_t p1 = 18879320;
    int32_t n1 = 1;
    for (;;)
    {
        if (at<int32_t>(p1) != 0 && at<int32_t>(p1 + 28) == 0)
        {
            bgmStop(at<int32_t>(p1 + 24), 0, 5.0f);
            at<int32_t>(p1 + 28) = 1;
        }
        if (n1 - 1 < 0)
            return;
        p1 += 88;
        n1 -= 1;
    }
}

// createScrEventDemoManager (0x145af30)
int32_t createScrEventDemoManager(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    int32_t n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    uint32_t p1{}, p2{};
    bool b1{};
    float xd{};
    n9 = at<int32_t>(sp + 8);
    n10 = at<int32_t>(sp);
    if (g::i32_014673f8 > 0)
        n11 = 21364736;
    else
    {
        p1 = 18879320;
        n12 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p1) != 0)
            {
                if (n2 == 0)
                {
                    if (n4 == 0)
                    {
                        if (n10 != 0)
                        {
                            n11 = at<int32_t>(p1 + 56);
                            if (n11 != 0)
                            {
                                n13 = 0;
                                break;
                            }
                        }
                    }
                    else
                    {
                        n11 = at<int32_t>(p1 + 20);
                        if (n11 == n4)
                        {
                            n13 = 0;
                            break;
                        }
                    }
                }
                else
                {
                    n11 = at<int32_t>(p1 + 8);
                    if (n11 == n2)
                    {
                        n13 = 0;
                        break;
                    }
                }
            }
            if (n12 + 1 >= 2)
            {
                p2 = 18879320;
                n14 = 0;
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(p2) == 0)
                    {
                        n11 = at<int32_t>(p2 + 84);
                        if (n11 == 0)
                            break;
                    }
                    b1 = n14 + 1 < 2;
                    if (!b1)
                    {
                        n13 = 0;
                        n11 = (int32_t)(b1);
                        goto L_145b068;
                    }
                    p2 += 88;
                    n14 += 1;
                }
                at<int32_t>(p2 + 4) = n1;
                at<int32_t>(p2 + 8) = n2;
                at<int32_t>(p2 + 12) = n3;
                at<int32_t>(p2 + 20) = n4;
                at<int32_t>(p2 + 32) = n5;
                at<float>(p2 + 40) = x2;
                at<int32_t>(p2 + 52) = n7;
                at<int32_t>(p2 + 36) = n8;
                at<int32_t>(p2 + 56) = n10;
                at<int32_t>(p2 + 72) = n9;
                at<int32_t>(p2 + 16) = 0;
                at<int32_t>(p2 + 24) = 0;
                at<int32_t>(p2 + 28) = 0;
                at<int32_t>(p2 + 44) = 0;
                at<int32_t>(p2 + 48) = n6;
                at<int32_t>(p2 + 68) = 0;
                at<int32_t>(p2 + 84) = 0;
                at<int32_t>(p2 + 76) = 0;
                if (n6 == 0)
                {
                    n13 = p2;
                    break;
                }
                tick(8);
                n11 = _gameFlagSet(n6);
                n13 = p2;
                break;
            }
            p1 += 88;
            n12 += 1;
        }
L_145b068:;
        if (n13 == 0)
        {
            r_f0 = x1;
            return n11;
        }
        tick(8);
        n15 = getNowExecEventScriptObj();
        tick(8);
        n16 = _gcCreateChildScriptObj(g::a_0145a7a8, n13, g::a_001e0c88, 16384, 0, 4, n15, fr, xd);
        at<int32_t>(n13) = n16;
        tick(8);
        isysSetObjImmediateDeleteFunc(n16, g::a_0145b0f8);
    }
    r_f0 = x1;
    return n11;
}

// scrDemoInit (0x145b0d0)
void scrDemoInit()
{
    lib::memset(18879320, 0, 176);
}

// gamecore_sub_0145B0F8 (0x145b0f8)
int32_t gamecore_sub_0145B0F8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = 18879320;
    int32_t n2 = 0;
    for (;;)
    {
        tick(32);
        if (!(n1 != at<int32_t>(p1)))
        {
            const int32_t n4 = at<int32_t>(p1 + 76);
            at<int32_t>(p1 + 68) = 1;
            if (n4 != 0)
            {
                tick(8);
                gameflowBossEyeCameraDisable(0);
            }
            int32_t n5{};
            if ((at<int32_t>(p1 + 72) & 1) == 0)
                n5 = at<int32_t>(p1 + 48);
            else
            {
                tick(8);
                gameflowSetPauseEnable(1);
                n5 = at<int32_t>(p1 + 48);
            }
            int32_t n6{};
            if (n5 == 0)
                n6 = at<int32_t>(p1 + 24);
            else
            {
                tick(8);
                _gameFlagCls(n5);
                n6 = at<int32_t>(p1 + 24);
            }
            if (n6 != 0)
            {
                tick(8);
                bgmStop(n6, 0, 1e+02f);
            }
            at<int32_t>(p1) = 0;
            tick(8);
            float xd{};
            const int32_t n3 = flushScriptObjImmediate(n1, fr, xd);
            return n3;
        }
        const bool b1 = n2 + 1 < 2;
        if (!b1)
            return (int32_t)(b1);
        p1 += 88;
        n2 += 1;
    }
}

// gamecore_sub_0145B1C0 (0x145b1c0)
int32_t gamecore_sub_0145B1C0(gptr<S6911> p1)
{
    const gptr<S1105> p2 = p1->p_0018;
    if (p2 == 0)
        return p2;
    bgmStop(p2, 0, 1e+02f);
    p1->i32_001c = 1;
    p1->p_0018 = 0;
    return 1;
}

// updateEyeWork (0x145b208)
void updateEyeWork(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p1{}, p2{}, n3{}, p3{}, n6{}, p4{}, p5{}, n10{}, p6{}, n14{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, n26{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    int32_t n2{}, n4{}, n5{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{};
    uint64_t w2{}, w3{};
    q128 q1{}, q2{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145b238u);
    p2 = at<int32_t>(p1 + 16644);
    if (p2 == 0)
        n2 = p2;
    else
    {
        n3 = at<int32_t>(p2 + 4);
        n4 = n3 & 0x3ffffu;
        p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n4));
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n5 = 0;
        if (n5 != 0)
        {
            n6 = at<int32_t>(p2 + 4);
            n7 = n6 & 0x3ffffu;
            p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n7));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n8 = 0;
            n9 = linkhi<0x145b31cu>();
            p5 = n8;
            for (;;)
            {
                tick(32);
                n10 = at<int32_t>(p5);
                n11 = n10 & 0x3ffffu;
                p6 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n11));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    n12 = at<int32_t>(p6 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    n12 = 0;
                if (at<int32_t>(n9 + linklo<0x145b3c4u>()) != n12)
                {
                    x5 = at<float>(p5 + 8);
                    if (!(fin(x5) <= fin(at<float>(p1 + 16640 + 8))))
                    {
                        p5 += 12;
                        continue;
                    }
                    vu.hset(2, w1);
                    vu.set(21, x1);
                    vu.set(22, x2);
                    vu.set(23, x3);
                    vu.set(31, x4);
                    n13 = slot::execCondition(n1, p5, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x145b33cu);
                    x1 = vu.get(21);
                    x2 = vu.get(22);
                    x3 = vu.get(23);
                    x4 = vu.get(31);
                    w1 = vu.hget(2);
                    if (n13 == 0)
                    {
                        p5 += 12;
                        continue;
                    }
                    break;
                }
L_145b420:;
                n2 = at<int32_t>(p1 + 16640 + 4);
                goto L_145b424;
            }
            n14 = at<int32_t>(p5 + 4);
            n15 = n14 & 0x3ffffu;
            p7 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n15));
            if (p7 != 0 && p7 != g::i32_001e0ed4)
                n16 = at<int32_t>(p7 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            else
                n16 = 0;
            at<int32_t>(p1 + 16640) = n16;
            goto L_145b420;
        }
        n2 = p2;
    }
L_145b424:;
    p8 = at<int32_t>(p1 + 16640);
    if (n2 != p8)
    {
        if (n2 != 0)
        {
            at<int32_t>(p1 + 16640 + 4) = p8;
            n2 = p8;
        }
        else
        {
            n17 = at<int32_t>(p8) & 0x3ffffu;
            p9 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 - n17));
            if (p9 == 0)
                n18 = 0;
            else if (p9 == g::i32_001e0ed4)
                n18 = 0;
            else
                n18 = at<int32_t>(p9 + 16) + ((uint32_t)at<int32_t>(p8) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
            if (n18 == 0)
                n2 = p8;
            else
            {
                p10 = n18;
                n19 = p1 + 16640 + 16;
                for (;;)
                {
                    tick(32);
                    n20 = at<int32_t>(p10) & 0x3ffffu;
                    p11 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p10 - n20));
                    if (p11 == 0)
                        n21 = 0;
                    else
                        n21 = p11 == at<int32_t>(g::a_001e0ed4) ? int32_t(0) : int32_t(at<int32_t>(p11 + 16));
                    if (n21 == 0)
                        break;
                    x6 = at<float>(p10 + 4);
                    at<float>(fr + 16) = x6;
                    at<float>(fr + 20) = at<float>(p10 + 8);
                    w2 = at<uint64_t>(fr + 16);
                    at<float>(fr + 24) = at<float>(p10 + 12);
                    x7 = at<float>(p10 + 16);
                    at<uint64_t>(fr) = w2;
                    at<float>(fr + 28) = x7;
                    at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
                    q1 = at<q128>(fr);
                    at<q128>(n19) = q1;
                    p10 += 24;
                    n19 += 16;
                    w1 = q1.hi;
                }
                n2 = at<int32_t>(p1 + 16640);
            }
            at<int32_t>(p1 + 16640 + 4) = n2;
        }
        at<int32_t>(p1 + 16640 + 8) = 0;
    }
    if (n2 != 0)
    {
        n22 = at<int32_t>(n2) & 0x3ffffu;
        p12 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n22));
        if (p12 == 0)
            n23 = 0;
        else if (p12 == g::i32_001e0ed4)
            n23 = 0;
        else
            n23 = at<int32_t>(p12 + 16) + ((uint32_t)at<int32_t>(n2) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
        if (n23 != 0)
        {
            p13 = n23;
            n24 = p1 + 16640 + 16;
            n25 = 0;
            for (;;)
            {
                tick(32);
                n26 = at<int32_t>(p13);
                n27 = n26 & 0x3ffffu;
                p14 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 - n27));
                n28 = g::i32_001e0ed4;
                if (p14 == 0)
                    n29 = 0;
                else
                    n29 = p14 == n28 ? int32_t(0) : int32_t(at<int32_t>(p14 + 16));
                n30 = n26 & 0x3ffffu;
                if (n29 == 0)
                    break;
                p15 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 - n30));
                n31 = g::i32_001e0ed4;
                if (p15 == 0)
                    p16 = 0;
                else
                    p16 = p15 == n31 ? uint32_t(0) : uint32_t(at<int32_t>(p15 + 16));
                n32 = at<int32_t>(p16 + 12);
                at<float>(fr + 16) = at<float>(p13 + 4);
                at<float>(fr + 20) = at<float>(p13 + 8);
                w3 = at<uint64_t>(fr + 16);
                at<float>(fr + 24) = at<float>(p13 + 12);
                x8 = at<float>(p13 + 16);
                at<uint64_t>(fr) = w3;
                at<float>(fr + 28) = x8;
                at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
                q2 = at<q128>(fr);
                if (!(fin(at<float>(p1 + 16640 + 8)) < fin(at<float>(p13 + 20))))
                    at<q128>(n24) = q2;
                else
                {
                    p17 = fr;
                    x9 = at<float>(p17 + 4);
                    x10 = at<float>(p17 + 8);
                    x11 = at<float>(p17 + 12);
                    x12 = at<float>(n24 + 4);
                    x13 = at<float>(n24 + 8);
                    x14 = at<float>(n24 + 12);
                    p18 = fr + 16;
                    at<float>(p18) = vusub(fin(at<float>(p17)), fin(at<float>(n24)));
                    at<float>(p18 + 4) = vusub(fin(x9), fin(x12));
                    at<float>(p18 + 8) = vusub(fin(x10), fin(x13));
                    at<float>(p18 + 12) = vusub(fin(x11), fin(x14));
                    x15 = fdiv(fin(g::f32_014657e0), fin(at<float>(p13 + 20)) - fin(at<float>(p1 + 16640 + 8)));
                    p19 = fr + 16;
                    x16 = at<float>(p19 + 4);
                    x17 = at<float>(p19 + 8);
                    x18 = at<float>(p19 + 12);
                    p20 = fr + 16;
                    at<float>(p20) = vumul(fin(at<float>(p19)), x15);
                    at<float>(p20 + 4) = vumul(fin(x16), x15);
                    at<float>(p20 + 8) = vumul(fin(x17), x15);
                    at<float>(p20 + 12) = vumul(fin(x18), x15);
                    x1 = at<float>(n24 + 4);
                    x2 = at<float>(n24 + 8);
                    x3 = at<float>(n24 + 12);
                    p21 = fr + 16;
                    x19 = at<float>(p21 + 4);
                    x20 = at<float>(p21 + 8);
                    x4 = vuadd(fin(x3), fin(at<float>(p21 + 12)));
                    at<float>(n24) = vuadd(fin(at<float>(n24)), fin(at<float>(p21)));
                    at<float>(n24 + 4) = vuadd(fin(x1), fin(x19));
                    at<float>(n24 + 8) = vuadd(fin(x2), fin(x20));
                    at<float>(n24 + 12) = x4;
                }
                vu.hset(2, q2.hi);
                tick(8);
                texScaleClut(n32, n24, fr);
                if (n25 + 1 >= 5)
                {
                    w1 = q2.hi;
                    goto L_145b730;
                }
                p13 += 24;
                n24 += 16;
                n25 += 1;
                w1 = q2.hi;
            }
        }
        at<float>(p1 + 16640 + 8) = fin(at<float>(p1 + 16640 + 8)) + fin(g::f32_014657e0);
    }
L_145b730:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w1);
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void a7ad::SCRConditionExecGazeToPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458ec0u); e.si(2, nb::SCRConditionExecGazeToPlayer(e.i(4), e.i(29))); }
void SCRConditionExecGazeToPlayer_0x1458ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionExecGazeToPlayer(m, c, r); }
void lift_d1::SCRConditionOverPlayerLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458f58u); float r1; e.si(2, nb::SCRConditionOverPlayerLife(e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverPlayerLife_0x1458f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverPlayerLife(m, c, r); }
void a7ad::SCRConditionLessPlayerLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458f98u); float r1; e.si(2, nb::SCRConditionLessPlayerLife(e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessPlayerLife_0x1458f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionLessPlayerLife(m, c, r); }
void a6ad::SCRConditionOverPlayerGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458fd8u); float r1; e.si(2, nb::SCRConditionOverPlayerGrip(e.f(12), r1)); e.sf(0, r1); }
void SCRConditionOverPlayerGrip_0x1458fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRConditionOverPlayerGrip(m, c, r); }
void a6ad::SCRConditionLessPlayerGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459010u); float r1; e.si(2, nb::SCRConditionLessPlayerGrip(e.f(12), r1)); e.sf(0, r1); }
void SCRConditionLessPlayerGrip_0x1459010(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRConditionLessPlayerGrip(m, c, r); }
void lift_d1::SCRConditionBossCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459048u); float r1; e.si(2, nb::SCRConditionBossCheck(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBossCheck_0x1459048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionBossCheck(m, c, r); }
void a7ad::SCRConditionOverRandomVal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14590e0u); float r1; e.si(2, nb::SCRConditionOverRandomVal(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverRandomVal_0x14590e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionOverRandomVal(m, c, r); }
void a7ad::SCRConditionLessRandomVal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459118u); float r1; e.si(2, nb::SCRConditionLessRandomVal(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessRandomVal_0x1459118(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionLessRandomVal(m, c, r); }
void SCRConditionLessHorseSpeed_0x1459150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459150u); float r1; e.si(2, nb::SCRConditionLessHorseSpeed(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRConditionCheckGameObjLwsPlayMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14591a0u); e.si(2, nb::SCRConditionCheckGameObjLwsPlayMode(e.i(5), e.i(11))); }
void SCRConditionCheckGameObjLwsPlayMode_0x14591a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionCheckGameObjLwsPlayMode(m, c, r); }
void a7ad::SCRConditionOverLengthXZPlayerFromGp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459230u); e.si(2, nb::SCRConditionOverLengthXZPlayerFromGp(e.i(4), e.f(12), e.i(29))); }
void SCRConditionOverLengthXZPlayerFromGp_0x1459230(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionOverLengthXZPlayerFromGp(m, c, r); }
void a7ad::SCRConditionLessLengthXZPlayerFromGp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14592c8u); e.si(2, nb::SCRConditionLessLengthXZPlayerFromGp(e.i(4), e.f(12), e.i(29))); }
void SCRConditionLessLengthXZPlayerFromGp_0x14592c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionLessLengthXZPlayerFromGp(m, c, r); }
void lift_d1::SCRConditionSwordFlareHitColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459360u); e.si(2, nb::SCRConditionSwordFlareHitColAttr(e.l(8), e.l(9))); }
void SCRConditionSwordFlareHitColAttr_0x1459360(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionSwordFlareHitColAttr(m, c, r); }
void SCRConditionUnderWaterByBone_0x14593c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14593c0u); float r1; e.si(2, nb::SCRConditionUnderWaterByBone(e.i(4), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRConditionUnderWaterByBoneForHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14594e0u); float r1; e.si(2, nb::SCRConditionUnderWaterByBoneForHorse(e.i(4), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionUnderWaterByBoneForHorse_0x14594e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnderWaterByBoneForHorse(m, c, r); }
void SCRConditionPPCheck_0x1459600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459600u); e.si(2, nb::SCRConditionPPCheck(e.i(4), e.i(29))); }
void a7ad::SCRConditionSegmentLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459638u); e.si(2, nb::SCRConditionSegmentLoad(e.i(29))); }
void SCRConditionSegmentLoad_0x1459638(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionSegmentLoad(m, c, r); }
void lift_d1::SCRConditionLWSCameraPlay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459650u); e.si(2, nb::SCRConditionLWSCameraPlay()); }
void SCRConditionLWSCameraPlay_0x1459650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLWSCameraPlay(m, c, r); }
void a7ad::SCRConditionEyeModeLapsedTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459670u); float r1; e.si(2, nb::SCRConditionEyeModeLapsedTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionEyeModeLapsedTime_0x1459670(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionEyeModeLapsedTime(m, c, r); }
void lift_d1::SCRConditionModeStatusByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14596a8u); e.si(2, nb::SCRConditionModeStatusByGameObj(e.i(11), e.i(29))); }
void SCRConditionModeStatusByGameObj_0x14596a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionModeStatusByGameObj(m, c, r); }
void lift_d1::SCRConditionExistSoundBow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14597b8u); e.si(2, nb::SCRConditionExistSoundBow()); }
void SCRConditionExistSoundBow_0x14597b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionExistSoundBow(m, c, r); }
void lift_d1::SCRConditionModeStatusByMySelf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14597d0u); e.si(2, nb::SCRConditionModeStatusByMySelf(e.i(4), e.i(29))); }
void SCRConditionModeStatusByMySelf_0x14597d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionModeStatusByMySelf(m, c, r); }
void a7ad::SCRConditionOldModeStatusByMySelf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459858u); e.si(2, nb::SCRConditionOldModeStatusByMySelf(e.i(4), e.i(29))); }
void SCRConditionOldModeStatusByMySelf_0x1459858(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionOldModeStatusByMySelf(m, c, r); }
void a7ad::SCRConditionSpecifiedModeByMySelf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14598e0u); e.si(2, nb::SCRConditionSpecifiedModeByMySelf(e.i(4), e.i(29))); }
void SCRConditionSpecifiedModeByMySelf_0x14598e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionSpecifiedModeByMySelf(m, c, r); }
void lift_d1::SCRConditionModeShiftByMySelf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459980u); e.si(2, nb::SCRConditionModeShiftByMySelf(e.i(4), e.i(29))); }
void SCRConditionModeShiftByMySelf_0x1459980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionModeShiftByMySelf(m, c, r); }
void lift_d1::SCRConditionInvisibilityCloak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459a20u); e.si(2, nb::SCRConditionInvisibilityCloak()); }
void SCRConditionInvisibilityCloak_0x1459a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionInvisibilityCloak(m, c, r); }
void lift_d1::SCRConditionGetOmakeFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459a38u); e.si(2, nb::SCRConditionGetOmakeFlag(e.i(5))); }
void SCRConditionGetOmakeFlag_0x1459a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionGetOmakeFlag(m, c, r); }
void lift_d1::SCRConditionChkDisplayOmakeCompleteAlert(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459a50u); e.si(2, nb::SCRConditionChkDisplayOmakeCompleteAlert(e.i(5))); }
void SCRConditionChkDisplayOmakeCompleteAlert_0x1459a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionChkDisplayOmakeCompleteAlert(m, c, r); }
void lift_d1::SCRConditionTargetAttrOfInside(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459a70u); e.si(2, nb::SCRConditionTargetAttrOfInside(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionTargetAttrOfInside_0x1459a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionTargetAttrOfInside(m, c, r); }
void a6ad::SCRConditionCheckGameClearCnt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459ab8u); e.si(2, nb::SCRConditionCheckGameClearCnt(e.i(5))); }
void SCRConditionCheckGameClearCnt_0x1459ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRConditionCheckGameClearCnt(m, c, r); }
void lift_d1::SCRConditionHardMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459ae8u); e.si(2, nb::SCRConditionHardMode()); }
void SCRConditionHardMode_0x1459ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHardMode(m, c, r); }
void lift_d1::SCRConditionOverGameWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459b00u); e.si(2, nb::SCRConditionOverGameWork(e.i(5), e.i(6))); }
void SCRConditionOverGameWork_0x1459b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverGameWork(m, c, r); }
void lift_d1::SCRConditionArrowParentOverNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459b30u); e.si(2, nb::SCRConditionArrowParentOverNum(e.i(4), e.i(5), e.i(29))); }
void SCRConditionArrowParentOverNum_0x1459b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionArrowParentOverNum(m, c, r); }
void lift_d1::SCRConditionWeaponHitAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459b60u); e.si(2, nb::SCRConditionWeaponHitAttr(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionWeaponHitAttr_0x1459b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionWeaponHitAttr(m, c, r); }
void lift_d1::SCRConditionReturnStartMyself(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459bd0u); e.si(2, nb::SCRConditionReturnStartMyself(e.i(4), e.i(29))); }
void SCRConditionReturnStartMyself_0x1459bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionReturnStartMyself(m, c, r); }
void lift_d1::SCRConditionPlayerBossParentOverTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459bf0u); float r1; e.si(2, nb::SCRConditionPlayerBossParentOverTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionPlayerBossParentOverTime_0x1459bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerBossParentOverTime(m, c, r); }
void a7ad::SCRConditionCheckBuryingWormCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459c38u); e.si(2, nb::SCRConditionCheckBuryingWormCtrl(e.i(4), e.i(29))); }
void SCRConditionCheckBuryingWormCtrl_0x1459c38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionCheckBuryingWormCtrl(m, c, r); }
void a11ad::SCRConditionAttainRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459c80u); e.si(2, nb::SCRConditionAttainRange(e.i(4), e.i(29))); }
void SCRConditionAttainRange_0x1459c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::SCRConditionAttainRange(m, c, r); }
void SCRConditionVolumeCheckForBoneByGameObj_0x1459d28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459d28u); e.si(2, nb::SCRConditionVolumeCheckForBoneByGameObj(e.i(4), e.i(11), e.i(29))); }
void lift_d1::SCRConditionBossDeathStartMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459e40u); float r1; e.si(2, nb::SCRConditionBossDeathStartMotion(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBossDeathStartMotion_0x1459e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionBossDeathStartMotion(m, c, r); }
void lift_d1::SCRConditionBossDeathLoopMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459ed0u); float r1; e.si(2, nb::SCRConditionBossDeathLoopMotion(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBossDeathLoopMotion_0x1459ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionBossDeathLoopMotion(m, c, r); }
void lift_d1::SCRConditionAtkChackThreeRaySector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459f48u); float r1; e.si(2, nb::SCRConditionAtkChackThreeRaySector(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionAtkChackThreeRaySector_0x1459f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionAtkChackThreeRaySector(m, c, r); }
void SCRConditionAtkChackThreeRayParallel_0x145a1a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145a1a0u); float r1; e.si(2, nb::SCRConditionAtkChackThreeRayParallel(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_0145A3E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145a3e0u); e.si(2, nb::gamecore_sub_0145A3E0(e.i(4), e.i(29))); }
void gamecore_sub_0145A3E0_0x145a3e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145A3E0(m, c, r); }
void lift_d1::gamecore_sub_0145A420(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145a420u); e.si(2, nb::gamecore_sub_0145A420(e.i(4), e.i(29))); }
void gamecore_sub_0145A420_0x145a420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145A420(m, c, r); }
void lift_d1::gamecore_sub_0145A678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145a678u); float r1; e.si(2, nb::gamecore_sub_0145A678(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0145A678_0x145a678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145A678(m, c, r); }
void lift_d1::gamecore_sub_0145A7A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145a7a8u); float r1; e.si(2, nb::gamecore_sub_0145A7A8(e.i(2), e.i(4), e.f(0), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0145A7A8_0x145a7a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145A7A8(m, c, r); }
void lift_d1::createScrDemoManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145ae28u); nb::createScrDemoManager(e.i(4), e.i(29)); }
void createScrDemoManager_0x145ae28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createScrDemoManager(m, c, r); }
void lift_d1::setScrDemoMangerFinishCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145ae68u); nb::setScrDemoMangerFinishCallback(e.i(4), e.i(5)); }
void setScrDemoMangerFinishCallback_0x145ae68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setScrDemoMangerFinishCallback(m, c, r); }
void a6ad::pauseEventDemoManger(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145ae80u); nb::pauseEventDemoManger(e.i(4)); }
void pauseEventDemoManger_0x145ae80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::pauseEventDemoManger(m, c, r); }
void lift_d1::eventBgmAllClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145aeb0u); nb::eventBgmAllClose(); }
void eventBgmAllClose_0x145aeb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::eventBgmAllClose(m, c, r); }
void lift_d1::createScrEventDemoManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145af30u); float r1; e.si(2, nb::createScrEventDemoManager(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void createScrEventDemoManager_0x145af30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createScrEventDemoManager(m, c, r); }
void lift_d1::scrDemoInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b0d0u); nb::scrDemoInit(); }
void scrDemoInit_0x145b0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scrDemoInit(m, c, r); }
void lift_d1::gamecore_sub_0145B0F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b0f8u); e.si(2, nb::gamecore_sub_0145B0F8(e.i(4), e.i(29))); }
void gamecore_sub_0145B0F8_0x145b0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145B0F8(m, c, r); }
void lift_d1::gamecore_sub_0145B1C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b1c0u); e.si(2, nb::gamecore_sub_0145B1C0(e.i(8))); }
void gamecore_sub_0145B1C0_0x145b1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145B1C0(m, c, r); }
void lift_d1::updateEyeWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b208u); nb::updateEyeWork(e.i(4), e.i(29)); }
void updateEyeWork_0x145b208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateEyeWork(m, c, r); }
#endif
