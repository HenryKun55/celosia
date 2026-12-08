// nb_native_33.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRConditionNowPassagePointEventIDRange (0x1456740)
int32_t SCRConditionNowPassagePointEventIDRange(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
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

// SCRConditionPlayerParentRangeColAttr (0x1456b50)
int32_t SCRConditionPlayerParentRangeColAttr(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd, p1;
    float xd;
    int32_t n2, n3, n4, n5;
    uint64_t w4, w5;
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
    int32_t n2, n3, n5, n6, n7, n8, n9, n11;
    uint32_t nd, p2, n4, p3, p4, n10, n12;
    float xd;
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
    int32_t n2, n3, n4, n5;
    uint32_t nd, p1;
    float xd;
    uint64_t w4, w5;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456e38u);
    const uint32_t n2 = nico_GetPlayerCharacterRidingHorseObject(at<int32_t>(p1 + 16504));
    return (int32_t)(n2 != 0);
}

// SCRConditionPlayerWaterIn (0x1456e50)
int32_t SCRConditionPlayerWaterIn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456ea8u);
    const int32_t n2 = slot::GetDamageClass(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1456eb0u);
    return (int32_t)(at<int32_t>(n2) != 0);
}

// SCRConditionPlayerDamagedType (0x1456ec8)
int32_t SCRConditionPlayerDamagedType(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456edcu);
    const uint32_t p3 = slot::GetDamageClass(at<int32_t>(p2 + 16504), fr, xd, nd, 0x1456ee4u);
    if (at<int32_t>(p3) != 1)
        return 0;
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5;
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
    uint32_t nd;
    float xd;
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
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n2;
    if (p3 == 0)
        n2 = 0;
    else
    {
        const int32_t n3 = at<int32_t>(p3 + 8);
        if (n3 == 0)
            return 0;
        uint32_t nd;
        float xd;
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

// SCRConditionMyselfMotionCheck (0x1457170)
int32_t SCRConditionMyselfMotionCheck(int32_t n1, uint32_t sp)
{
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1457188u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t n5;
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
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1457214u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5;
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
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x14572ccu);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5;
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
    uint32_t nd;
    float xd;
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
            int32_t n8;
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
    uint32_t n4;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    uint32_t nd;
    float xd;
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x14574d4u);
    return (int32_t)((n4 ^ at<int32_t>(p3 + 1872)) == 0);
}

// SCRConditionPlayerMotionCheck (0x14574f0)
int32_t SCRConditionPlayerMotionCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457504u);
    const int32_t n2 = slot::GetCharacterClass(at<int32_t>(p2 + 16504), xd, nd, 0x145750cu);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t n5;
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
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14575a4u);
    const int32_t n2 = slot::GetCharacterClass(at<int32_t>(p2 + 16504), xd, nd, 0x14575b0u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14577b4u);
    const float x2 = at<float>(at<int32_t>(p1 + 308) + 4);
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

// SCRConditionMyselfLessGlobalY (0x14577e0)
int32_t SCRConditionMyselfLessGlobalY(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14577f4u);
    const float x2 = at<float>(at<int32_t>(p1 + 308) + 4);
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

// SCRConditionPlayerLessGlobalY (0x1457820)
int32_t SCRConditionPlayerLessGlobalY(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457834u);
    const float x2 = at<float>(at<int32_t>(at<int32_t>(p1 + 16508) + 308) + 4);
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

// SCRConditionMyselfKeepHit (0x1457868)
int32_t SCRConditionMyselfKeepHit(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1457878u);
    return at<int32_t>(p1 + 4080);
}

// SCRConditionPlayerTorch (0x1457888)
int32_t SCRConditionPlayerTorch(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457898u);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return getTorchInfo(n2, sp);
}

// SCRConditionAPFinish (0x14578a8)
int32_t SCRConditionAPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14578b8u);
    return getPathExFinish(n2, 2);
}

// SCRConditionGPFinish (0x14578d0)
int32_t SCRConditionGPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14578e0u);
    return getPathExFinish(n2, 5);
}

// SCRConditionPPFinish (0x14578f8)
int32_t SCRConditionPPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457908u);
    return getPathExFinish(n2, 9);
}

// SCRConditionPPPassageNum (0x1457920)
int32_t SCRConditionPPPassageNum(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457934u);
    const uint32_t n4 = getPPointPasasgeNum(n3);
    return (int32_t)((n2 ^ n4) == 0);
}

// SCRConditionGPChanged (0x1457958)
int32_t SCRConditionGPChanged(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145796cu);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return changedGPIndex(n1, p1, n2, sp, xd);
}

// SCRConditionAPChanged (0x1457988)
int32_t SCRConditionAPChanged(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145799cu);
    return changedAPIndex(n1, n2, sp, xd);
}

// SCRConditionWayFinish (0x1457aa8)
int32_t SCRConditionWayFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457ab8u);
    return getWayFinish(n2);
}

// SCRConditionPathStatus (0x1457ac8)
int32_t SCRConditionPathStatus(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457ad8u);
    return getPathStatus(n2);
}

// SCRConditionPathPassageNum (0x1457ae8)
int32_t SCRConditionPathPassageNum(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457afcu);
    const uint32_t n4 = getPassageNum(n3);
    return (int32_t)((n2 ^ n4) == 0);
}

// SCRConditionPathPassageNumOver (0x1457b20)
int32_t SCRConditionPathPassageNumOver(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457b34u);
    const int32_t n4 = getPassageNum(n3);
    return (int32_t)(n4 < n2) ^ 1;
}

// SCRConditionPlayerInSight (0x1457b58)
int32_t SCRConditionPlayerInSight(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457b68u);
    return at<int32_t>(p1 + 16476);
}

// SCRConditionPlayerInLost (0x1457b78)
int32_t SCRConditionPlayerInLost(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457b88u);
    return (int32_t)(at<int32_t>(p1 + 16476) == 0);
}

// SCRConditionInstantaneousPlayerInSight (0x1457ba0)
int32_t SCRConditionInstantaneousPlayerInSight(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457bb0u);
    return (int32_t)(0ull < at<uint64_t>(p1 + 16480));
}

// SCRConditionOverDistanceToPlayerWorldXZ (0x1457bc8)
int32_t SCRConditionOverDistanceToPlayerWorldXZ(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457bdcu);
    const float x2 = at<float>(p1 + 16512);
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

// SCRConditionLessDistanceToPlayerWorldXZ (0x1457c00)
int32_t SCRConditionLessDistanceToPlayerWorldXZ(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457c14u);
    const float x2 = at<float>(p1 + 16512);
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

// SCRConditionOverDistanceToPlayerWorld (0x1457c38)
int32_t SCRConditionOverDistanceToPlayerWorld(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457c4cu);
    const float x2 = at<float>(p1 + 16516);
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

// SCRConditionLessDistanceToPlayerWorld (0x1457c70)
int32_t SCRConditionLessDistanceToPlayerWorld(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457c84u);
    const float x2 = at<float>(p1 + 16516);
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

// SCRConditionAnglePlayerWorldXZ (0x1457ca8)
int32_t SCRConditionAnglePlayerWorldXZ(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457cbcu);
    const float x2 = fabs_(at<float>(p1 + 16488));
    int32_t n2;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1458044u);
    const float x2 = at<float>(p1 + 16548);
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

// SCRConditionOrientLapsedTime (0x1458068)
int32_t SCRConditionOrientLapsedTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145807cu);
    const float x2 = at<float>(p1 + 16552);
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

// SCRConditionVolumeTime0 (0x14580a0)
int32_t SCRConditionVolumeTime0(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14580b4u);
    const float x2 = at<float>(p1 + 16556);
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

// SCRConditionMotionCheck (0x1458490)
int32_t SCRConditionMotionCheck(gptr<S9382> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd;
        float xd;
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458508u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const int32_t n6 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x1458518u);
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            uint32_t n9;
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
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd;
        float xd;
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458618u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const int32_t n6 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x1458628u);
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            int32_t n9;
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
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd;
        float xd;
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458738u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const int32_t n6 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x1458748u);
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            int32_t n9;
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
    int32_t n2, n3, n4, n5, n6, n7, n8, n9, n11, n12, n13;
    uint32_t p2, p3, nd, p4, p5, p6, n10, p7;
    float xd;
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

// SCRConditionControlModeCheck (0x14589f0)
int32_t SCRConditionControlModeCheck(gptr<S9386> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd;
        float xd;
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458a68u);
        if (n5 != 0)
        {
            const uint32_t n6 = at<int32_t>(n2);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
            uint32_t n8;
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
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0 || at<int32_t>(p3 + 8) == 0)
        return 0;
    const uint32_t n2 = at<int32_t>(p3 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n3));
    int32_t n4;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n4 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n4 = 0;
    if (n4 != 0)
    {
        const uint32_t n5 = at<int32_t>(p3 + 16);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n6));
        int32_t n7;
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
    uint32_t nd;
    float xd;
    return slot::_gameFlagChk(n1, xd, nd, 0x0u);
}

// SCRConditionAttackPassageTime (0x1458c58)
int32_t SCRConditionAttackPassageTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1458c6cu);
    const float x2 = at<float>(p1 + 16592);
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

// SCRConditionOverMyselfLife (0x1458c90)
int32_t SCRConditionOverMyselfLife(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = SCRGetBossWork(n1, fr);
    const float x2 = fdiv(fin(at<float>(p1 + 68)), fin(at<float>(p1 + 64))) * 1e+02f;
    int32_t n2;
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
    int32_t n2;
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
    int32_t n3;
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
    int32_t n3;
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
    int32_t n2;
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
    int32_t n2;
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
    int32_t n3;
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
    int32_t n2;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1458edcu);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1458eecu);
    const uint32_t p3 = at<int32_t>(p2 + 4364);
    int32_t n4, n5;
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
    int32_t n1;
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
    int32_t n1;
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
    int32_t n1;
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
    int32_t n1;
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

// SCRConditionOverRandomVal (0x14590e0)
int32_t SCRConditionOverRandomVal(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14590f4u);
    const float x2 = at<float>(p1 + 16564);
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

// SCRConditionLessRandomVal (0x1459118)
int32_t SCRConditionLessRandomVal(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145912cu);
    const float x2 = at<float>(p1 + 16564);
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

// SCRConditionCheckGameObjLwsPlayMode (0x14591a0)
int32_t SCRConditionCheckGameObjLwsPlayMode(uint32_t n1, gptr<S9388> p1)
{
    const int32_t n2 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3;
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

// SCRConditionPPCheck (0x1459600)
int32_t SCRConditionPPCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459610u);
    const int32_t n2 = getConnectPPointIdx(p1, at<int32_t>(p1 + 15504), at<int32_t>(p1 + 15500));
    return (int32_t)(n2 < 2) ^ 1;
}

// SCRConditionSegmentLoad (0x1459638)
int32_t SCRConditionSegmentLoad(uint32_t sp)
{
    const int32_t n1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    return slot::stagemanager_checkstageAlreadyLoadedByStrptr(n1, sp, xd, nd, 0x0u);
}

// SCRConditionEyeModeLapsedTime (0x1459670)
int32_t SCRConditionEyeModeLapsedTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459684u);
    const float x2 = at<float>(p1 + 16648);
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

// SCRConditionModeStatusByGameObj (0x14596a8)
int32_t SCRConditionModeStatusByGameObj(gptr<S9389> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd;
        float xd;
        const int32_t n5 = slot::CheckSCRCharaAIWorkPtr(n4, fr, xd, nd, 0x1459720u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const uint32_t p4 = slot::getSCRDataCtrlWork(at<int32_t>(p3 + 8), fr, xd, nd, 0x1459730u);
            const uint32_t n6 = at<int32_t>(n2);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
            uint32_t n8;
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n8 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n8 = 0;
            n3 = (int32_t)((n8 ^ at<int32_t>(p4 + 16540)) == 0);
        }
    }
    return n3;
}

// SCRConditionModeStatusByMySelf (0x14597d0)
int32_t SCRConditionModeStatusByMySelf(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14597e8u);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t n4;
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
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459870u);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t n4;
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
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14598f4u);
    if (at<int32_t>(p2 + 16532) != 0)
    {
        const uint32_t n2 = at<int32_t>(p1);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
        int32_t n4;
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
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459994u);
    if (at<int32_t>(p2 + 16532) != 0)
    {
        const uint32_t n2 = at<int32_t>(p1);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
        int32_t n4;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459a8cu);
    return (int32_t)((w2 ^ at<uint64_t>(p1 + 16784) & w1) < 1ull);
}

// SCRConditionCheckGameClearCnt (0x1459ab8)
int32_t SCRConditionCheckGameClearCnt(int32_t n1)
{
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getGameClearCnt(xd, nd, 0x1459accu);
    return (int32_t)(n2 < n1) ^ 1;
}

// SCRConditionHardMode (0x1459ae8)
int32_t SCRConditionHardMode()
{
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459be0u);
    return at<int32_t>(p1 + 16792);
}

// SCRConditionPlayerBossParentOverTime (0x1459bf0)
int32_t SCRConditionPlayerBossParentOverTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459c04u);
    const uint32_t p2 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1459c0cu);
    const float x2 = at<float>(p2 + 36);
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

// SCRConditionCheckBuryingWormCtrl (0x1459c38)
int32_t SCRConditionCheckBuryingWormCtrl(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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

// gamecore_sub_0145A3E0 (0x145a3e0)
int32_t gamecore_sub_0145A3E0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x145a3f0u);
    return (int32_t)((at<uint64_t>(n2) & 0xf80000000ull ^ 0x600000000ull) < 1ull);
}

// pauseEventDemoManger (0x145ae80)
void pauseEventDemoManger(int32_t n1)
{
    int32_t n2;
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
            z2c::bgmStop(at<int32_t>(p1 + 24), 0, 5.0f);
            at<int32_t>(p1 + 28) = 1;
        }
        if (n1 - 1 < 0)
            return;
        p1 += 88;
        n1 -= 1;
    }
}

// scrDemoInit (0x145b0d0)
void scrDemoInit()
{
    lib::memset(18879320, 0, 176);
}

// gamecore_sub_0145B1C0 (0x145b1c0)
int32_t gamecore_sub_0145B1C0(gptr<S6911> p1)
{
    const gptr<S1105> p2 = p1->p_0018;
    if (p2 == 0)
        return p2;
    z2c::bgmStop(p2, 0, 1e+02f);
    p1->i32_001c = 1;
    p1->p_0018 = 0;
    return 1;
}

// createHintWork (0x145b9f0)
void createHintWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145ba04u);
    const int32_t n4 = at<int32_t>(n2) & 0x3ffffu;
    const uint32_t p1 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5;
    if (p1 == 0)
        n5 = 0;
    else
        n5 = p1 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p1 + 16));
    at<int32_t>(n3 + 16608) = n5;
    const int32_t n6 = at<int32_t>(n2) & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
    int32_t n7;
    if (p2 == 0)
        n7 = 0;
    else
        n7 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    at<int32_t>(n3 + 16608 + 4) = n7;
    at<int32_t>(n3 + 16608 + 12) = 0;
    at<int32_t>(n3 + 16608 + 8) = 0;
}

// startHintWork (0x145bab0)
void startHintWork()
{
    const int32_t n1 = _gameIWorkChk(14);
    if (n1 != -1)
        return;
    _gameIWorkSet(14, 0);
}

// SCRConditionHintPlayFunc (0x145bae8)
int32_t SCRConditionHintPlayFunc(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145bb04u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    if (at<int32_t>(n2 + 16608) == 0)
        return 0;
    const int32_t n7 = _gameIWorkChk(14);
    if (n7 == -1)
        return 0;
    const int32_t n8 = _gameIWorkChk(14);
    if (!(n8 < at<int32_t>(n2 + 16608 + 4)))
        return 0;
    const int32_t n9 = _gameIWorkChk(14);
    if (n5 != at<int32_t>(n2 + 16608) + n9 * 28)
        return 0;
    if (at<int32_t>(n2 + 16608 + 16) != 0)
        return 1;
    return 0;
}

// SCRConditionHintOverPlayCount (0x145bbe8)
int32_t SCRConditionHintOverPlayCount(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145bbfcu);
    return (int32_t)(at<int32_t>(p1 + 16616) < n2) ^ 1;
}

// SCRConditionHintEqualPlayCount (0x145bc18)
int32_t SCRConditionHintEqualPlayCount(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145bc2cu);
    return (int32_t)((n2 ^ at<int32_t>(p1 + 16616)) == 0);
}

// forceSetPerceptionWork (0x145ca68)
uint64_t forceSetPerceptionWork(int32_t n1, gptr<S9399> p1, float x1, float &r_f0)
{
    const gptr<S10145> p2 = p1->p_0040;
    if (p2 == 0)
    {
        r_f0 = x1;
        return sx64(n1);
    }
    const gptr<S10146> p3 = p1->p_004c;
    p1->q_0000 = at<q128>(p3->i32_0134);
    q128 q1 = at<q128>(p3->i32_0134);
    p1->q_0010 = q1;
    const float x2 = p2->f32_0018;
    p1->i32_0020 = 0;
    x1 = -x2;
    p1->i32_0024 = 0;
    p1->f32_0028 = x1;
    r_f0 = x1;
    return q1.lo;
}

// equipmentInvisibilityCloak (0x145cad0)
int32_t equipmentInvisibilityCloak()
{
    return _omakeSelectFlagChk(7);
}

// gamecore_sub_0145CAE8 (0x145cae8)
int32_t gamecore_sub_0145CAE8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x145caf8u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x200000000ull)
    {
        if (w2 == 0xb80000000ull || w2 == 0x300000000ull || w2 == 0x500000000ull)
            return 0;
        if (w2 != 0x280000000ull && w3 != 0x4000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull && w3 != 0x6c000000ull)
        {
            if (w3 == 0x24000000ull || w2 == 0x380000000ull)
                return 0;
            if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
                return 1;
        }
    }
    return 0;
}

// updateAimIKWork (0x145d638)
uint64_t updateAimIKWork(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x145d64cu);
    q128 q1 = at<q128>(n2);
    at<q128>(at<int32_t>(p1 + 4368)) = q1;
    return q1.lo;
}

// getAimIKWork (0x145d668)
int32_t getAimIKWork(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x145d678u);
    return at<int32_t>(p1 + 4368);
}

// updateAttackWaistIKWork (0x145df98)
uint64_t updateAttackWaistIKWork(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x145dfacu);
    q128 q1 = at<q128>(n2);
    at<q128>(at<int32_t>(p1 + 4368)) = q1;
    return q1.lo;
}

// nico_attackIK_optBone (0x145dff8)
int32_t nico_attackIK_optBone(gptr<S9405> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float x1;
    const int32_t n1 = slot::GetMotionNodeQuaternionPos(18879504, fr, p1->i32_0000, p1->i32_0014, 0, fr, x1, nd, 0x145e020u);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_0145F0A8 (0x145f0a8)
int32_t gamecore_sub_0145F0A8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x145f0b8u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x64000000ull));
}

// initBeardIKWork (0x145f0e8)
int32_t initBeardIKWork(int32_t n1)
{
    int32_t n2 = 9;
    int32_t n3 = n1 + 944;
    for (;;)
    {
        at<int32_t>(n3) = 0;
        if (n2 - 1 < 0)
            return n2 - 1;
        n2 -= 1;
        n3 -= 96;
    }
}

// gamecore_sub_0145F960 (0x145f960)
int32_t gamecore_sub_0145F960(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x145f970u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x30000000ull));
}

// initBuriesIKWork (0x145f9e0)
int32_t initBuriesIKWork(gptr<S3757> p1, gptr<S3758> p2)
{
    p2->i32_0000 = (uint32_t)p2 + 16;
    const int32_t n1 = GetCharacterClassInitParamNbOptionNodes(p1);
    p2->i32_0004 = n1;
    if (n1 <= 0)
        return n1;
    int32_t n2 = 0;
    uint32_t n3 = p2->i32_0000;
    for (;;)
    {
        const uint32_t n4 = n2 << 5;
        at<int32_t>(n4 + n3 + 16) = 0;
        at<int32_t>(n4 + p2->i32_0000 + 24) = 0;
        at<int32_t>(n4 + p2->i32_0000 + 20) = 0;
        const bool b1 = n2 + 1 < p2->i32_0004;
        if (!b1)
            return (int32_t)(b1);
        n2 += 1;
        n3 = p2->i32_0000;
    }
}

// gamecore_sub_0145FCD8 (0x145fcd8)
int32_t gamecore_sub_0145FCD8(gptr<S9418> p1, gptr<S5510> p2, int32_t n1, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const gptr<S10156> p3 = p2->p_0018;
    const uint32_t n2 = p3->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const gptr<S10155> p4 = p1->p_110c;
    const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n3));
    int32_t n4;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n4 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n4 = 0;
    const int32_t n5 = at<int32_t>(n4) & 0x3ffffu;
    const uint32_t p6 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n5));
    uint32_t p7;
    if (p6 == 0)
        p7 = 0;
    else if (p6 == g::i32_001e0ed4)
        p7 = 0;
    else
        p7 = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(n4) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    p4->f32_00b8 = x2;
    p4->f32_00b4 = x1;
    float x5, x6;
    bool b1;
    if (0.0f > x4)
    {
        x5 = fdiv(x4 * 57.295776f, fin(at<float>(p7 + 12)));
        b1 = x5 < -1.0f;
        x6 = -1.0f;
    }
    else
    {
        x5 = fdiv(x4 * 57.295776f, fin(at<float>(p7 + 16)));
        b1 = 1.0f < x5;
        x6 = 1.0f;
    }
    if (b1)
        x5 = x6;
    float x8, x9;
    bool b2;
    if (0.0f > x3)
    {
        const float x7 = at<float>(p7 + 8);
        x8 = fdiv(x3 * 57.295776f, fin(x7));
        b2 = x8 < -1.0f;
        x9 = -1.0f;
    }
    else
    {
        x8 = fdiv(x3 * 57.295776f, fin(at<float>(p7 + 4)));
        b2 = 1.0f < x8;
        x9 = 1.0f;
    }
    if (b2)
        x8 = x9;
    if (n1 == 0)
    {
        x5 = -x5;
        x8 = -x8;
    }
    return SetCharacterClassGazeAdditionChannelInfo(p1, n4, x5, x8);
}

// setRatioGazeIKWork (0x1461758)
float setRatioGazeIKWork(gptr<S9419> p1, float x1, float x2, float x3, float x4)
{
    gptr<S10157> p2;
    p2 = p1->p_110c;
    if (p2 == 0)
        return x1;
    if (fin(p2->f32_0034) == fin(x2) && fin(p2->f32_0038) == fin(x3))
    {
        x1 = p2->f32_003c;
        if (fin(x1) == fin(x4))
        {
            p2->f32_003c = x4;
            goto L_14617a4;
        }
    }
    p2->f32_0070 = 1.0f;
    p2->f32_003c = x4;
    x1 = 1.0f;
L_14617a4:;
    p2->f32_0034 = x2;
    p2->f32_0038 = x3;
    return x1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void SCRConditionNowPassagePointEventIDRange_0x1456740(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456740u); e.si(2, nb::SCRConditionNowPassagePointEventIDRange(e.i(4), e.i(5), e.i(6), e.i(29))); }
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
void lift_d1::SCRConditionMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458490u); e.si(2, nb::SCRConditionMotionCheck(e.i(11), e.i(29))); }
void SCRConditionMotionCheck_0x1458490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMotionCheck(m, c, r); }
void lift_d1::SCRConditionGameObjMotionShiftCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14585a0u); e.si(2, nb::SCRConditionGameObjMotionShiftCheck(e.i(11), e.i(29))); }
void SCRConditionGameObjMotionShiftCheck_0x14585a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionGameObjMotionShiftCheck(m, c, r); }
void SCRConditionGameObjLastMotionShiftCheck_0x14586c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14586c0u); e.si(2, nb::SCRConditionGameObjLastMotionShiftCheck(e.i(11), e.i(29))); }
void SCRConditionGameObjAddMotionCheck_0x14587e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14587e0u); e.si(2, nb::SCRConditionGameObjAddMotionCheck(e.i(4), e.i(11), e.i(29))); }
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
void a7ad::SCRConditionOverRandomVal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14590e0u); float r1; e.si(2, nb::SCRConditionOverRandomVal(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverRandomVal_0x14590e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionOverRandomVal(m, c, r); }
void a7ad::SCRConditionLessRandomVal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459118u); float r1; e.si(2, nb::SCRConditionLessRandomVal(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessRandomVal_0x1459118(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionLessRandomVal(m, c, r); }
void lift_d1::SCRConditionCheckGameObjLwsPlayMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14591a0u); e.si(2, nb::SCRConditionCheckGameObjLwsPlayMode(e.i(5), e.i(11))); }
void SCRConditionCheckGameObjLwsPlayMode_0x14591a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionCheckGameObjLwsPlayMode(m, c, r); }
void lift_d1::SCRConditionSwordFlareHitColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459360u); e.si(2, nb::SCRConditionSwordFlareHitColAttr(e.l(8), e.l(9))); }
void SCRConditionSwordFlareHitColAttr_0x1459360(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionSwordFlareHitColAttr(m, c, r); }
void SCRConditionPPCheck_0x1459600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459600u); e.si(2, nb::SCRConditionPPCheck(e.i(4), e.i(29))); }
void a7ad::SCRConditionSegmentLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459638u); e.si(2, nb::SCRConditionSegmentLoad(e.i(29))); }
void SCRConditionSegmentLoad_0x1459638(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionSegmentLoad(m, c, r); }
void a7ad::SCRConditionEyeModeLapsedTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459670u); float r1; e.si(2, nb::SCRConditionEyeModeLapsedTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionEyeModeLapsedTime_0x1459670(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionEyeModeLapsedTime(m, c, r); }
void lift_d1::SCRConditionModeStatusByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14596a8u); e.si(2, nb::SCRConditionModeStatusByGameObj(e.i(11), e.i(29))); }
void SCRConditionModeStatusByGameObj_0x14596a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionModeStatusByGameObj(m, c, r); }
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
void lift_d1::gamecore_sub_0145A3E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145a3e0u); e.si(2, nb::gamecore_sub_0145A3E0(e.i(4), e.i(29))); }
void gamecore_sub_0145A3E0_0x145a3e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145A3E0(m, c, r); }
void lift_d1::setScrDemoMangerFinishCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145ae68u); nb::setScrDemoMangerFinishCallback(e.i(4), e.i(5)); }
void setScrDemoMangerFinishCallback_0x145ae68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setScrDemoMangerFinishCallback(m, c, r); }
void a6ad::pauseEventDemoManger(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145ae80u); nb::pauseEventDemoManger(e.i(4)); }
void pauseEventDemoManger_0x145ae80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::pauseEventDemoManger(m, c, r); }
void lift_d1::eventBgmAllClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145aeb0u); nb::eventBgmAllClose(); }
void eventBgmAllClose_0x145aeb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::eventBgmAllClose(m, c, r); }
void lift_d1::scrDemoInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b0d0u); nb::scrDemoInit(); }
void scrDemoInit_0x145b0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scrDemoInit(m, c, r); }
void lift_d1::gamecore_sub_0145B1C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b1c0u); e.si(2, nb::gamecore_sub_0145B1C0(e.i(8))); }
void gamecore_sub_0145B1C0_0x145b1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145B1C0(m, c, r); }
void lift_d1::createHintWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b9f0u); nb::createHintWork(e.i(4), e.i(5), e.i(29)); }
void createHintWork_0x145b9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createHintWork(m, c, r); }
void lift_d1::startHintWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145bab0u); nb::startHintWork(); }
void startHintWork_0x145bab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::startHintWork(m, c, r); }
void lift_d1::SCRConditionHintPlayFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145bae8u); e.si(2, nb::SCRConditionHintPlayFunc(e.i(4), e.i(29))); }
void SCRConditionHintPlayFunc_0x145bae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHintPlayFunc(m, c, r); }
void a7ad::SCRConditionHintOverPlayCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145bbe8u); e.si(2, nb::SCRConditionHintOverPlayCount(e.i(4), e.i(5), e.i(29))); }
void SCRConditionHintOverPlayCount_0x145bbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionHintOverPlayCount(m, c, r); }
void lift_d1::SCRConditionHintEqualPlayCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145bc18u); e.si(2, nb::SCRConditionHintEqualPlayCount(e.i(4), e.i(5), e.i(29))); }
void SCRConditionHintEqualPlayCount_0x145bc18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHintEqualPlayCount(m, c, r); }
void lift_d1::initInterestWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145c100u); e.si(2, nb::initInterestWork(e.i(5))); }
void initInterestWork_0x145c100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initInterestWork(m, c, r); }
void lift_d1::getInterestExec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145c118u); e.si(2, nb::getInterestExec(e.i(4))); }
void getInterestExec_0x145c118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getInterestExec(m, c, r); }
void lift_d1::setPerceptionParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145c990u); nb::setPerceptionParam(e.i(4), e.i(5)); }
void setPerceptionParam_0x145c990(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPerceptionParam(m, c, r); }
void a6ad::forceSetPerceptionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145ca68u); float r1; e.sl(2, nb::forceSetPerceptionWork(e.i(2), e.i(5), e.f(0), r1)); e.sf(0, r1); }
void forceSetPerceptionWork_0x145ca68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::forceSetPerceptionWork(m, c, r); }
void a6ad::forceRenewLastPosPerceptionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145cab0u); e.sl(2, nb::forceRenewLastPosPerceptionWork(e.i(5))); }
void forceRenewLastPosPerceptionWork_0x145cab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::forceRenewLastPosPerceptionWork(m, c, r); }
void lift_d1::equipmentInvisibilityCloak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145cad0u); e.si(2, nb::equipmentInvisibilityCloak()); }
void equipmentInvisibilityCloak_0x145cad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::equipmentInvisibilityCloak(m, c, r); }
void lift_d1::gamecore_sub_0145CAE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145cae8u); e.si(2, nb::gamecore_sub_0145CAE8(e.i(4), e.i(29))); }
void gamecore_sub_0145CAE8_0x145cae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145CAE8(m, c, r); }
void lift_d1::updateAimIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145d638u); e.sl(2, nb::updateAimIKWork(e.i(4), e.i(5))); }
void updateAimIKWork_0x145d638(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAimIKWork(m, c, r); }
void a7ad::getAimIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145d668u); e.si(2, nb::getAimIKWork(e.i(4))); }
void getAimIKWork_0x145d668(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getAimIKWork(m, c, r); }
void lift_d1::updateAttackWaistIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145df98u); e.sl(2, nb::updateAttackWaistIKWork(e.i(4), e.i(5))); }
void updateAttackWaistIKWork_0x145df98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAttackWaistIKWork(m, c, r); }
void lift_d1::nico_attackIK_optBone(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145dff8u); float r1; e.si(2, nb::nico_attackIK_optBone(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_attackIK_optBone_0x145dff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_attackIK_optBone(m, c, r); }
void lift_d1::gamecore_sub_0145F0A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f0a8u); e.si(2, nb::gamecore_sub_0145F0A8(e.i(4), e.i(29))); }
void gamecore_sub_0145F0A8_0x145f0a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145F0A8(m, c, r); }
void lift_d1::initBeardIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f0e8u); e.si(2, nb::initBeardIKWork(e.i(6))); }
void initBeardIKWork_0x145f0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initBeardIKWork(m, c, r); }
void lift_d1::gamecore_sub_0145F960(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f960u); e.si(2, nb::gamecore_sub_0145F960(e.i(4), e.i(29))); }
void gamecore_sub_0145F960_0x145f960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145F960(m, c, r); }
void lift_d1::initBuriesIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f9e0u); e.si(2, nb::initBuriesIKWork(e.i(5), e.i(6))); }
void initBuriesIKWork_0x145f9e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initBuriesIKWork(m, c, r); }
void lift_d1::gamecore_sub_0145FCD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145fcd8u); e.si(2, nb::gamecore_sub_0145FCD8(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13))); }
void gamecore_sub_0145FCD8_0x145fcd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145FCD8(m, c, r); }
void lift_d1::setRatioGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461758u); e.sf(0, nb::setRatioGazeIKWork(e.i(4), e.f(0), e.f(12), e.f(13), e.f(14))); }
void setRatioGazeIKWork_0x1461758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRatioGazeIKWork(m, c, r); }
void lift_d1::setGoingAngleGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14617b8u); nb::setGoingAngleGazeIKWork(e.i(4), e.f(12)); }
void setGoingAngleGazeIKWork_0x14617b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGoingAngleGazeIKWork(m, c, r); }
void a6ad::setGazeDirGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14617d0u); nb::setGazeDirGazeIKWork(e.i(4), e.i(5)); }
void setGazeDirGazeIKWork_0x14617d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setGazeDirGazeIKWork(m, c, r); }
void lift_d1::setSubParamGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14617f0u); nb::setSubParamGazeIKWork(e.i(4), e.i(5)); }
void setSubParamGazeIKWork_0x14617f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSubParamGazeIKWork(m, c, r); }
#endif
