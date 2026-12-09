// nb_native_42.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    const float x2 = fin(at<float>(p3)) - fin(at<float>(n2));
    const float x3 = fin(at<float>(p3 + 8)) - fin(at<float>(n2 + 8));
    if (fin(x1) <= fsqrt(x2 * x2 + x3 * x3))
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
    const float x2 = fin(at<float>(p3)) - fin(at<float>(n2));
    const float x3 = fin(at<float>(p3 + 8)) - fin(at<float>(n2 + 8));
    if (fsqrt(x2 * x2 + x3 * x3) <= fin(x1))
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
    uint32_t nd{};
    float xd{};
    return slot::stagemanager_checkstageAlreadyLoadedByStrptr(n1, sp, xd, nd, 0x0u);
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

// gamecore_sub_0145A3E0 (0x145a3e0)
int32_t gamecore_sub_0145A3E0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x145a3f0u);
    return (int32_t)((at<uint64_t>(n2) & 0xf80000000ull ^ 0x600000000ull) < 1ull);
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
                z2c::bgmStop(n6, 0, 1e+02f);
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
    z2c::bgmStop(p2, 0, 1e+02f);
    p1->i32_001c = 1;
    p1->p_0018 = 0;
    return 1;
}

// createEyeWork (0x145b760)
void createEyeWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145b774u);
    const uint32_t n4 = at<int32_t>(n2);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p1 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n5));
    int32_t n6{};
    if (p1 == 0)
        n6 = 0;
    else if (p1 == g::i32_001e0ed4)
        n6 = 0;
    else
        n6 = at<int32_t>(p1 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p1 + 8) + 12);
    at<int32_t>(n3 + 16640 + 4) = 0;
    at<int32_t>(n3 + 16640 + 8) = 0;
    at<int32_t>(n3 + 16640) = n6;
    int32_t n7 = n3 + 16640 + 16;
    int32_t n8 = 4;
    for (;;)
    {
        at<float>(n7) = 0.0f;
        at<float>(n7 + 4) = 0.0f;
        at<float>(n7 + 8) = 0.0f;
        at<float>(n7 + 12) = 1.0f;
        if (n8 - 1 < 0)
            return;
        n7 += 16;
        n8 -= 1;
    }
}

// updateHintWork (0x145b818)
void updateHintWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145b834u);
    if (at<int32_t>(p1 + 16608) == 0)
        return;
    at<int32_t>(p1 + 16624) = 0;
    tick(8);
    const int32_t n2 = _gameIWorkChk(14);
    if (n2 == -1)
        return;
    tick(8);
    const int32_t n3 = _gameIWorkChk(14);
    if (!(n3 < at<int32_t>(p1 + 16612)))
        return;
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145b87cu);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x145b888u);
    if (at<int32_t>(p2 + 16752) == at<int32_t>(p3 + 1872))
        return;
    tick(8);
    const int32_t n4 = _gameIWorkChk(14);
    const uint32_t p4 = at<int32_t>(p1 + 16608) + n4 * 28;
    const uint32_t n5 = at<int32_t>(p4);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n6));
    int32_t n7{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n7 = 0;
    if (n7 != 0)
    {
        const int32_t n8 = slot::execCondition(n1, p4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x145b924u);
        if (n8 == 0)
            return;
    }
    float x5{}, x4{}, x1{}, x3{}, x2{};
    const int32_t n9 = slot::execCondition(n1, p4 + 16, x1, x2, x3, x4, x5, fr, xd, nd, 0x145b938u);
    if (n9 == 0)
    {
        const int32_t n10 = at<int32_t>(p1 + 16608 + 8);
        const float x6 = fin(at<float>(p1 + 16608 + 12)) + fin(g::f32_014657e0);
        at<float>(p1 + 16608 + 12) = x6;
        if ((n10 != 0 || fin(at<float>(p4 + 8)) > x6) && (n10 <= 0 || fin(at<float>(p4 + 12)) > x6))
            return;
        const int32_t n11 = slot::execCondition(n1, p4 + 4, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x145b9b8u);
        if (n11 != 0)
        {
            const int32_t n12 = at<int32_t>(p1 + 16608 + 8);
            at<int32_t>(p1 + 16608 + 16) = 1;
            at<int32_t>(p1 + 16608 + 12) = 0;
            at<int32_t>(p1 + 16608 + 8) = n12 + 1;
        }
    }
    else
    {
        slot::execSCRBaseFunc(n1, p4 + 20, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x145b948u);
        tick(8);
        const int32_t n13 = _gameIWorkChk(14);
        tick(8);
        _gameIWorkSet(14, n13 + 1);
        at<int32_t>(p1 + 16608 + 8) = 0;
        at<int32_t>(p1 + 16608 + 12) = 0;
    }
}

// createHintWork (0x145b9f0)
void createHintWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145ba04u);
    const int32_t n4 = at<int32_t>(n2) & 0x3ffffu;
    const uint32_t p1 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5{};
    if (p1 == 0)
        n5 = 0;
    else
        n5 = p1 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p1 + 16));
    at<int32_t>(n3 + 16608) = n5;
    const int32_t n6 = at<int32_t>(n2) & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
    int32_t n7{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145bb04u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145bbfcu);
    return (int32_t)(at<int32_t>(p1 + 16616) < n2) ^ 1;
}

// SCRConditionHintEqualPlayCount (0x145bc18)
int32_t SCRConditionHintEqualPlayCount(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145bc2cu);
    return (int32_t)((n2 ^ at<int32_t>(p1 + 16616)) == 0);
}

// updateInterestWork (0x145bc48)
int32_t updateInterestWork(int32_t n1, gptr<S9392> p1, gptr<S9393> p2, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    uint32_t n2{}, p3{}, p4{}, p5{}, nd{}, n9{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, n19{}, p14{}, p15{}, p16{}, p17{}, p18{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{};
    gptr<S10141> p6{}, p7{};
    q128 q1{}, q2{};
    n2 = p2->i32_0000;
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n3));
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    n4 = n2 & 0x3ffffu;
    p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n4));
    if (p5 == 0)
        at<int32_t>(fr + 128) = 0;
    else if (p5 == g::i32_001e0ed4)
        at<int32_t>(fr + 128) = 0;
    else
        at<int32_t>(fr + 128) = at<int32_t>(p5 + 12);
    at<int32_t>(fr + 136) = 0;
    n5 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145bd20u);
    at<int32_t>(fr + 140) = -1;
    tick(8);
    n6 = getPathInfo(n5);
    at<int32_t>(fr + 132) = n6;
    x1 = g::f32_0146cb34;
    p6 = p1->p_0000;
    at<int32_t>(fr + 144) = 0;
    if (p6 != 0)
    {
        x1 = p6->f32_0004;
        if (p1->i32_000c == 0)
        {
            tick(8);
            n7 = getPathDataAddr(n5, p1->i32_0008);
            if (n7 == 0)
            {
                p1->p_0000 = 0;
                goto L_145be30;
            }
        }
        tick(8);
        n8 = getWayFinish(n5);
        if (n8 != 0)
        {
            p7 = p1->p_0000;
            x2 = fin(p1->f32_0004) + fin(g::f32_014657e0);
            p1->f32_0004 = x2;
            if (fin(p7->f32_0008) > x2)
            {
                n9 = p7->i32_0010;
                n10 = n9 & 0x3ffffu;
                p8 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p7 + 16 - n10));
                if (p8 != 0 && p8 != g::i32_001e0ed4)
                    p9 = at<int32_t>(p8 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                else
                    p9 = 0;
                if (p9 == 0)
                {
                    n11 = at<int32_t>(fr + 128);
                    goto L_145be34;
                }
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p9 + 4), fr, xd, nd, 0x145be30u);
            }
            else
            {
                p7->f32_0014 = p7->f32_000c;
                p1->p_0000 = 0;
            }
        }
    }
L_145be30:;
    n11 = at<int32_t>(fr + 128);
L_145be34:;
    if (n11 <= 0)
        n12 = p1->p_0000;
    else
    {
        p10 = p4;
        for (;;)
        {
            tick(32);
            x3 = fin(at<float>(p10 + 20));
            if (0.0f < x3)
            {
                x4 = x3 - fin(g::f32_014657e0);
                at<float>(p10 + 20) = x4;
                if (x4 <= 0.0f)
                    at<float>(p10 + 20) = -1.0f;
            }
            if (n11 - 1 == 0)
                break;
            p10 += 24;
            n11 -= 1;
        }
        n12 = p1->p_0000;
    }
    if (n12 != 0)
        n13 = at<int32_t>(fr + 136);
    else
    {
        p11 = at<int32_t>(fr + 132);
        n14 = at<int32_t>(p11 + 144);
        if (n14 > 0)
        {
            n15 = 0;
            for (;;)
            {
                tick(32);
                p12 = at<int32_t>(p11 + 24);
                if (p12 != 0 && at<int32_t>(p12) != 0)
                {
                    n16 = 0;
                    n17 = 0;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        p13 = getInterestPointData(p12, n17);
                        n18 = at<int16_t>(p13 + 16);
                        if (!(n18 < at<int32_t>(fr + 128)))
                            n19 = at<int32_t>(p12);
                        else
                        {
                            if (n18 >= 0)
                            {
                                p14 = n18 * 24 + p4;
                                if (!(fin(x1) < fin(at<float>(p14 + 4))))
                                {
                                    n19 = at<int32_t>(p12);
                                    goto L_145bf78;
                                }
                                if (fin(at<float>(p14 + 20)) > 0.0f)
                                {
                                    n19 = at<int32_t>(p12);
                                    goto L_145bf78;
                                }
                                n20 = slot::perceptionExec(n1, n5 + 16432, fr + 32, p13, fr, xd, nd, 0x145bf3cu);
                                if (n20 == 0)
                                {
                                    n19 = at<int32_t>(p12);
                                    goto L_145bf78;
                                }
                                q1 = at<q128>(p13);
                                p15 = at<int16_t>(p13 + 16) * 24 + p4;
                                at<int32_t>(fr + 140) = at<int32_t>(at<int32_t>(p11) + 28);
                                at<int32_t>(fr + 136) = p15;
                                x1 = at<float>(p15 + 4);
                                at<q128>(fr + 16) = q1;
                            }
                            n19 = at<int32_t>(p12);
                        }
L_145bf78:;
                        if ((uint32_t)(n16 + 1) >= n19)
                            break;
                        n17 = n16 + 1;
                        n16 += 1;
                    }
                    n14 = at<int32_t>(at<int32_t>(fr + 132) + 144);
                }
                if (n15 + 1 >= n14)
                    break;
                p11 += 36;
                n15 += 1;
            }
        }
        p16 = linked<0x145bf9cu, 0x145bfa0u>();
        p17 = at<int32_t>(p16);
        n13 = at<int32_t>(fr + 136);
        if (fin(x1) < fin(at<float>(p17 + 4)) && fin(at<float>(p17 + 20)) <= 0.0f)
        {
            tick(8);
            p18 = getNearInterestSmallAnimal(n1, n5 + 16432, fr);
            if (p18 != 0)
            {
                q2 = at<q128>(p18 + 32);
                at<q128>(fr + 32) = q2;
                at<q128>(fr + 16) = q2;
                x5 = at<float>(fr + 36);
                x6 = at<float>(p18 + 64);
                n21 = at<int32_t>(p16);
                at<int32_t>(fr + 140) = -1;
                at<int32_t>(fr + 136) = n21;
                at<int32_t>(fr) = 0;
                at<int32_t>(fr + 144) = 1;
                at<float>(fr + 36) = fin(x5) + fin(x6);
                n22 = slot::ClipCollisionDirectCallBack(fr + 48, fr + 32, fr + 16, g::a_014658ac, 0, 0, 0, g::a_013b53d0, fr, xd, nd, 0x145c044u);
                x7 = at<float>(fr + 116);
                if (n22 != 0)
                    at<float>(fr + 20) = fin(x7) + 0.099999994f;
            }
            n13 = at<int32_t>(fr + 136);
        }
    }
    if (n13 != 0)
    {
        p1->p_0000 = n13;
        p1->i32_0008 = at<int32_t>(fr + 140);
        n23 = at<int32_t>(fr + 144);
        p1->i32_0004 = 0;
        p1->i32_000c = n23;
        tick(8);
        setAttainmentPos(n5, fr + 16);
    }
    if (p1->p_0000 != 0)
    {
        tick(8);
        _setExecBaseMoveWork(n5 + 15632, 1);
        return 0;
    }
    tick(8);
    _setExecBaseMoveWork(n5 + 15632, 0);
    tick(8);
    n24 = _sendStopKeyMoveWork(n1, n5 + 15632, 0, fr);
    return n24;
}

// perceptionExec2 (0x145c998)
int32_t perceptionExec2(int32_t n1, gptr<S9398> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x145c9c4u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x145c9d0u);
    tick(8);
    const int32_t n3 = equipmentInvisibilityCloak();
    if (n3 != 0)
        return 0;
    const gptr<S10144> p4 = p1->p_0044;
    if (p4 == 0)
    {
        at<q128>(fr + 16) = at<q128>(p2 + 1136);
        at<q128>(fr) = at<q128>(at<int32_t>(p3 + 308));
    }
    else
        slot::GetMotionNodeQuaternionPos(fr + 16, fr, n1, p4->i32_0008, 1, fr, xd, nd, 0x145ca00u);
    const uint32_t n5 = slot::SCRGetCollisionCallBack(fr + 32, fr, n2, g::a_014658a0, g::a_0145cae8, 0, fr, xd, nd, 0x145ca40u);
    return (int32_t)(n5 == 0);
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x145d64cu);
    q128 q1 = at<q128>(n2);
    at<q128>(at<int32_t>(p1 + 4368)) = q1;
    return q1.lo;
}

// getAimIKWork (0x145d668)
int32_t getAimIKWork(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x145d678u);
    return at<int32_t>(p1 + 4368);
}

// initAimIKWork (0x145d690)
int32_t initAimIKWork(gptr<S9402> p1, float &r_f0)
{
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    p1->f32_0010 = 0.0f;
    p1->f32_0014 = 0.0f;
    p1->f32_0018 = 0.0f;
    p1->f32_001c = 1.0f;
    p1->i32_0020 = 0;
    p1->f32_0028 = 1.0f;
    p1->i32_0024 = 0;
    r_f0 = 1.0f;
    return (uint32_t)p1 + 16;
}

// updateAttackWaistIKWork (0x145df98)
uint64_t updateAttackWaistIKWork(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x145dfacu);
    q128 q1 = at<q128>(n2);
    at<q128>(at<int32_t>(p1 + 4368)) = q1;
    return q1.lo;
}

// initAttackWaistIKWork (0x145dfd0)
int32_t initAttackWaistIKWork(gptr<S9404> p1, float &r_f0)
{
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    p1->f32_0010 = 0.0f;
    p1->f32_0014 = 0.0f;
    p1->f32_0018 = 0.0f;
    p1->f32_001c = 1.0f;
    p1->i32_0020 = 0;
    p1->f32_0028 = 1.0f;
    p1->i32_0024 = 0;
    r_f0 = 1.0f;
    return (uint32_t)p1 + 16;
}

// nico_attackIK_optBone (0x145dff8)
int32_t nico_attackIK_optBone(gptr<S9405> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::GetMotionNodeQuaternionPos(18879504, fr, p1->i32_0000, p1->i32_0014, 0, fr, x1, nd, 0x145e020u);
    r_f0 = x1;
    return n1;
}

// nico_BeardTop (0x145e030)
int32_t nico_BeardTop(gptr<S9406> p1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x145e048u);
    const uint32_t p3 = at<int32_t>(p2 + 4364);
    g::i32_014673fc = 0;
    int32_t n1{};
    if (at<int32_t>(p3 + 80) == 0)
    {
        at<float>(p3 + 64) = 0.0f;
        at<float>(p3 + 68) = 0.0f;
        at<float>(p3 + 72) = 0.0f;
        at<float>(p3 + 76) = 1.0f;
        at<int32_t>(p3 + 80) = 1;
        n1 = p1->p_0014;
    }
    else
    {
        const uint32_t p4 = ((uint32_t)p1->p_0014 << 6) + p1->i32_0008;
        const float x1 = at<float>(p4 + 52);
        const float x2 = at<float>(p4 + 56);
        const float x3 = at<float>(p4 + 60);
        const float x4 = at<float>(p3 + 4);
        const float x5 = at<float>(p3 + 8);
        at<float>(p3 + 64) = fin(at<float>(p4 + 48)) - fin(at<float>(p3));
        at<float>(p3 + 68) = fin(x1) - fin(x4);
        at<float>(p3 + 72) = fin(x2) - fin(x5);
        at<float>(p3 + 76) = x3;
        const float x6 = fin(g::f32_014657e4);
        const float x7 = at<float>(p3 + 68);
        const float x8 = at<float>(p3 + 72);
        const float x9 = at<float>(p3 + 76);
        at<float>(p3 + 64) = fin(at<float>(p3 + 64)) * x6;
        at<float>(p3 + 68) = fin(x7) * x6;
        at<float>(p3 + 72) = fin(x8) * x6;
        at<float>(p3 + 76) = x9;
        n1 = p1->p_0014;
    }
    at<q128>(p3) = at<q128>((n1 << 6) + p1->i32_0008 + 48);
    at<q128>(p3 + 16) = at<q128>(((uint32_t)p1->p_0014 << 4) + p1->i32_000c);
    at<q128>(p3 + 32) = at<q128>(((uint32_t)p1->p_0014 << 4) + p1->i32_0004);
    g::i32_01467400 = 0;
    const int32_t n2 = g::i32_014673fc;
    g::i32_014673fc = n2 + 1;
    return n2 + 1;
}

// gamecore_sub_0145EF58 (0x145ef58)
void gamecore_sub_0145EF58(gptr<S9408> p1, uint32_t p2, int32_t n1, int32_t n2, gptr<S9409> p3, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    g::i32_01467400 = 1;
    const float x5 = p1->f32_0004;
    const float x6 = p1->f32_0008;
    const float x7 = p1->f32_000c;
    const float x8 = p3->f32_0004;
    const float x9 = p3->f32_0008;
    g::f32_01201420 = fin(p1->f32_0000) - fin(p3->f32_0000);
    g::f32_01201424 = fin(x5) - fin(x8);
    g::f32_01201428 = fin(x6) - fin(x9);
    g::f32_0120142c = x7;
    const float x10 = fin(g::f32_01201420);
    const float x11 = fin(g::f32_01201424);
    const float x12 = fin(g::f32_01201428);
    const float x13 = frsqrt(1.0f, 1.0f * (x10 * x10) + 1.0f * (x11 * x11) + 1.0f * (x12 * x12));
    const float x14 = 0.0f + 1.0f;
    const float x15 = x11 * x13 * fin(at<float>(n1 + 4));
    const float x16 = fin(g::f32_01201420);
    const float x17 = fin(g::f32_01201424);
    const float x18 = fin(g::f32_01201428);
    const float x19 = fsqrt(1.0f * (x16 * x16) + 1.0f * (x17 * x17) + 1.0f * (x18 * x18)) * fin(-fabs_(asfloat((uint32_t)(asint(0.0f + x10 * x13 * fin(at<float>(n1)) + x14 * x15 + x14 * (x12 * x13 * fin(at<float>(n1 + 8)))) | 0))));
    const float x20 = at<float>(n1 + 4);
    const float x21 = at<float>(n1 + 8);
    const float x22 = at<float>(n1 + 12);
    g::f32_01201420 = fin(at<float>(n1)) * x19;
    g::f32_01201424 = fin(x20) * x19;
    g::f32_01201428 = fin(x21) * x19;
    g::f32_0120142c = x22;
    g::f32_0120142c = 1.0f;
    const float x23 = at<float>(n1 + 4);
    const float x24 = at<float>(n1 + 8);
    const float x25 = at<float>(p2 + 68);
    const float x26 = at<float>(p2 + 72);
    const float x27 = at<float>(p2 + 76);
    at<float>(p2 + 64) = fin(at<float>(p2 + 64)) + fin(at<float>(n1)) * x4;
    at<float>(p2 + 68) = fin(x25) + fin(x23) * x4;
    at<float>(p2 + 72) = fin(x26) + fin(x24) * x4;
    at<float>(p2 + 76) = x27;
    const float x28 = at<float>(p2 + 68);
    const float x29 = at<float>(p2 + 72);
    const float x30 = at<float>(p2 + 76);
    const float x31 = at<float>(n2 + 4);
    const float x32 = at<float>(n2 + 8);
    p1->f32_0000 = fin(at<float>(p2 + 64)) - fin(at<float>(n2));
    p1->f32_0004 = fin(x28) - fin(x31);
    p1->f32_0008 = fin(x29) - fin(x32);
    p1->f32_000c = x30;
    const float x33 = fin(p1->f32_0000);
    const float x34 = fin(p1->f32_0004);
    const float x35 = fin(p1->f32_0008);
    const float x36 = p1->f32_000c;
    const float x37 = frsqrt(1.0f, 1.0f * (x33 * x33) + 1.0f * (x34 * x34) + 1.0f * (x35 * x35));
    p1->f32_0000 = x33 * x37;
    p1->f32_0004 = x34 * x37;
    p1->f32_0008 = x35 * x37;
    p1->f32_000c = x36;
    const float x38 = p1->f32_0004;
    const float x39 = p1->f32_0008;
    const float x40 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) * x3;
    p1->f32_0004 = fin(x38) * x3;
    p1->f32_0008 = fin(x39) * x3;
    p1->f32_000c = x40;
    const float x41 = p1->f32_0004;
    const float x42 = p1->f32_0008;
    const float x43 = p1->f32_000c;
    const float x44 = at<float>(n2 + 4);
    const float x45 = at<float>(n2 + 8);
    p1->f32_0000 = fin(p1->f32_0000) + fin(at<float>(n2));
    p1->f32_0004 = fin(x41) + fin(x44);
    p1->f32_0008 = fin(x42) + fin(x45);
    p1->f32_000c = x43;
    p1->f32_000c = 1.0f;
}

// gamecore_sub_0145F0A8 (0x145f0a8)
int32_t gamecore_sub_0145F0A8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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

// gamecore_sub_0145FA68 (0x145fa68)
int32_t gamecore_sub_0145FA68(gptr<S5508> p1, gptr<S9412> p2, int32_t n1, gptr<S5510> p3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = gamecore_sub_01461878(n1, p3);
    uint32_t nd{};
    float xd{};
    uint64_t w1{}, w2{};
    if (n3 != -1)
    {
        const uint32_t p4 = slot::GetCharacterClass(n2, xd, nd, 0x145fb08u);
        if (at<int32_t>(p4 + 888) == n3)
        {
            const uint32_t p10 = slot::GetCharacterClass(n2, xd, nd, 0x145fb1cu);
            const uint32_t p11 = (n3 << 6) + (uint32_t)p3->p_0010->p_0008;
            const float x26 = fin(at<float>(p10 + 1152));
            const float x27 = fin(at<float>(p10 + 1156));
            const float x28 = fin(at<float>(p10 + 1160));
            const float x29 = fin(at<float>(p10 + 1164));
            const float x30 = fin(at<float>(p11 + 32));
            const float x31 = fin(at<float>(p11 + 36));
            const float x32 = fin(at<float>(p11 + 40));
            const float x33 = fin(at<float>(p11 + 44));
            p1->f32_0000 = x30 * x29 + x26 * x33 + (x31 * x28 - x27 * x32);
            p1->f32_0004 = x31 * x29 + x27 * x33 + (x32 * x26 - x28 * x30);
            p1->f32_0008 = x32 * x29 + x28 * x33 + (x30 * x27 - x26 * x31);
            p1->f32_000c = x29 * x33 - (x26 * x30 + x27 * x31 + x28 * x32);
            const float x34 = fin(p1->f32_0000);
            const float x35 = fin(p1->f32_0004);
            const float x36 = fin(p1->f32_0008);
            const float x37 = fin(p1->f32_000c);
            const float x38 = frsqrt(1.0f, x34 * x34 + x35 * x35 + x36 * x36 + x37 * x37);
            p1->f32_0000 = x34 * x38;
            p1->f32_0004 = x35 * x38;
            p1->f32_0008 = x36 * x38;
            p1->f32_000c = x37 * x38;
            const uint32_t p12 = slot::GetLayoutClass(n2, fr, xd, nd, 0x145fb94u);
            gamecore_sub_014618F8(p2, at<int32_t>(p12 + 308), p1, n3, p3, fr);
            return 1;
        }
        if (n3 < 0)
            return 0;
        uint32_t n5{};
        if (n3 <= 0)
            n5 = p3->p_0004;
        else
        {
            if ((n3 & 0x10000u) != 0)
                return 0;
            n5 = p3->p_0004;
        }
        const uint32_t n6 = n3 << 4;
        const uint32_t p5 = n6 + n5;
        const float x1 = at<float>(p5 + 4);
        const float x2 = at<float>(p5 + 8);
        const float x3 = at<float>(p5 + 12);
        const float x4 = 0.0f - 1.0f;
        const uint32_t p6 = fr;
        at<float>(p6) = fin(at<float>(p5)) * x4;
        at<float>(p6 + 4) = fin(x1) * x4;
        at<float>(p6 + 8) = fin(x2) * x4;
        at<float>(p6 + 12) = x3;
        const uint32_t p7 = n6 + (uint32_t)p3->p_000c;
        const float x5 = fin(at<float>(p7));
        const float x6 = fin(at<float>(p7 + 4));
        const float x7 = fin(at<float>(p7 + 8));
        const float x8 = fin(at<float>(p7 + 12));
        const uint32_t p8 = fr;
        const float x9 = fin(at<float>(p8));
        const float x10 = fin(at<float>(p8 + 4));
        const float x11 = fin(at<float>(p8 + 8));
        const float x12 = fin(at<float>(p8 + 12));
        p1->f32_0000 = x9 * x8 + x5 * x12 + (x10 * x7 - x6 * x11);
        p1->f32_0004 = x10 * x8 + x6 * x12 + (x11 * x5 - x7 * x9);
        p1->f32_0008 = x11 * x8 + x7 * x12 + (x9 * x6 - x5 * x10);
        p1->f32_000c = x8 * x12 - (x5 * x9 + x6 * x10 + x7 * x11);
        const uint32_t n7 = n3 << 6;
        const uint32_t p9 = n7 + (uint32_t)p3->p_0010->p_0008;
        const float x13 = fin(p1->f32_0000);
        const float x14 = fin(p1->f32_0004);
        const float x15 = fin(p1->f32_0008);
        const float x16 = fin(p1->f32_000c);
        const float x17 = fin(at<float>(p9 + 32));
        const float x18 = fin(at<float>(p9 + 36));
        const float x19 = fin(at<float>(p9 + 40));
        const float x20 = fin(at<float>(p9 + 44));
        p1->f32_0000 = x17 * x16 + x13 * x20 + (x18 * x15 - x14 * x19);
        p1->f32_0004 = x18 * x16 + x14 * x20 + (x19 * x13 - x15 * x17);
        p1->f32_0008 = x19 * x16 + x15 * x20 + (x17 * x14 - x13 * x18);
        p1->f32_000c = x16 * x20 - (x13 * x17 + x14 * x18 + x15 * x19);
        const float x21 = fin(p1->f32_0000);
        const float x22 = fin(p1->f32_0004);
        const float x23 = fin(p1->f32_0008);
        const float x24 = fin(p1->f32_000c);
        const float x25 = frsqrt(1.0f, x21 * x21 + x22 * x22 + x23 * x23 + x24 * x24);
        p1->f32_0000 = x21 * x25;
        p1->f32_0004 = x22 * x25;
        p1->f32_0008 = x23 * x25;
        p1->f32_000c = x24 * x25;
        q128 q1 = at<q128>(n7 + (uint32_t)p3->p_0008 + 48);
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        const int32_t n8 = gamecore_sub_01461878(n1 - 1, p3);
        if (n8 < 0 || n1 - 1 < 0)
            return 0;
        const uint32_t p13 = slot::GetCharacterClass(n2, xd, nd, 0x145fadcu);
        p1->q_0000 = at<q128>(p13 + 1152);
        const uint32_t p14 = slot::GetLayoutClass(n2, fr, xd, nd, 0x145faecu);
        q128 q2 = at<q128>(at<int32_t>(p14 + 308));
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p2->q_0000 = q128{w1, w2};
    return 1;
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
    int32_t n4{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n4 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n4 = 0;
    const int32_t n5 = at<int32_t>(n4) & 0x3ffffu;
    const uint32_t p6 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n5));
    uint32_t p7{};
    if (p6 == 0)
        p7 = 0;
    else if (p6 == g::i32_001e0ed4)
        p7 = 0;
    else
        p7 = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(n4) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    p4->f32_00b8 = x2;
    p4->f32_00b4 = x1;
    float x5{}, x6{};
    bool b1{};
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
    float x8{}, x9{};
    bool b2{};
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
    gptr<S10157> p2{};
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

// gamecore_sub_01461878 (0x1461878)
int32_t gamecore_sub_01461878(int32_t n1, gptr<S5510> p1)
{
    int32_t n2{}, n3{};
    gptr<S1409> p2{};
    n2 = p1->i32_0014;
    if (n1 != 0)
    {
        n3 = 0;
        for (;;)
        {
            if (n2 < 0)
                return -2;
            if (n2 <= 0)
                p2 = p1->p_0010;
            else
            {
                p2 = p1->p_0010;
                if ((n2 & 0x10000u) != 0)
                {
                    n2 = at<int32_t>(((n2 & 0xfffeffffu) << 6) + p2->i32_0024 + 48);
                    goto L_14618e0;
                }
            }
            n2 = at<int32_t>((n2 << 6) + (uint32_t)p2->p_0008 + 56);
L_14618e0:;
            if (n3 + 1 == n1)
                break;
            n3 += 1;
        }
    }
    return n2;
}

// gamecore_sub_014618F8 (0x14618f8)
float gamecore_sub_014618F8(gptr<S9412> p1, gptr<S9428> p2, int32_t n1, int32_t n2, gptr<S5510> p3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n3{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    gptr<S1409> p4{};
    n3 = p3->i32_0000;
    slot::ExchangeLWQuaternion(fr, n1, fr, xd, nd, 0x1461938u);
    x1 = fin(at<float>(fr));
    x2 = fin(at<float>(fr + 4));
    x3 = fin(at<float>(fr + 8));
    x4 = fin(at<float>(fr + 12));
    x5 = 1.0f + 1.0f;
    at<float>(fr + 16) = (x3 * x1 - x4 * x2) * x5;
    at<float>(fr + 20) = (x3 * x2 + x1 * x4) * x5;
    at<float>(fr + 24) = (0.0f - x1 * x1 - x2 * x2) * x5 + 1.0f;
    at<float>(fr + 28) = 1.0f - 1.0f;
    if (n2 <= 0)
        p4 = p3->p_0010;
    else
    {
        if ((n2 & 0x10000u) != 0)
        {
            at<q128>(fr + 16) = p2->q_0000;
            goto L_1461a14;
        }
        p4 = p3->p_0010;
    }
    p5 = (n2 << 6) + (uint32_t)p4->p_0008;
    x6 = fin(at<float>(p5 + 16));
    x7 = fin(at<float>(p5 + 20));
    x8 = fin(at<float>(p5 + 24));
    x9 = fsqrt(1.0f * (x6 * x6) + 1.0f * (x7 * x7) + 1.0f * (x8 * x8));
    p6 = fr + 16;
    x10 = at<float>(p6 + 4);
    x11 = at<float>(p6 + 8);
    x12 = at<float>(p6 + 12);
    p7 = fr + 16;
    at<float>(p7) = fin(at<float>(p6)) * x9;
    at<float>(p7 + 4) = fin(x10) * x9;
    at<float>(p7 + 8) = fin(x11) * x9;
    at<float>(p7 + 12) = x12;
    p8 = slot::GetLayoutClass(n3, fr, xd, nd, 0x14619f0u);
    p9 = fr + 16;
    x13 = at<float>(p9 + 4);
    x14 = at<float>(p9 + 8);
    x15 = at<float>(p9 + 12);
    x16 = at<float>(p8 + 148);
    x17 = at<float>(p8 + 152);
    p10 = fr + 16;
    at<float>(p10) = fin(at<float>(p9)) * fin(at<float>(p8 + 144));
    at<float>(p10 + 4) = fin(x13) * fin(x16);
    at<float>(p10 + 8) = fin(x14) * fin(x17);
    at<float>(p10 + 12) = x15;
    p11 = fr + 16;
    x18 = at<float>(p11 + 4);
    x19 = at<float>(p11 + 8);
    x20 = at<float>(p11 + 12);
    x21 = p2->f32_0004;
    x22 = p2->f32_0008;
    p12 = fr + 16;
    at<float>(p12) = fin(at<float>(p11)) + fin(p2->f32_0000);
    at<float>(p12 + 4) = fin(x18) + fin(x21);
    at<float>(p12 + 8) = fin(x19) + fin(x22);
    at<float>(p12 + 12) = x20;
L_1461a14:;
    p1->q_0000 = at<q128>(fr + 16);
    p1->f32_000c = 1.0f;
    return 1.0f;
}

// nico_calcTailGenealogicalNodeHead (0x1461a50)
int32_t nico_calcTailGenealogicalNodeHead(gptr<S9429> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1461a7cu);
    const uint32_t p3 = at<int32_t>(p2 + 4376);
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x1461a88u);
    g::i32_01467404 = 0;
    at<q128>(p3 + 640) = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
    at<q128>((g::i32_01467404 << 4) + p3) = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
    at<q128>((g::i32_01467404 << 4) + p3 + 320) = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004);
    GetMotionMatrixOfTargetFromRoot(p1->p_0008, p1->p_000c, p1->p_0010, p1->p_0004, p1->p_00b4, p1->i32_00b8, p1->i32_0014, fr);
    if (((uint32_t)at<int32_t>(at<int32_t>(p4 + 448) + 104) >> 3 & 1) == 0)
    {
        const float x1 = fin(at<float>(p3 + 968));
        if (0.0f >= x1)
            at<int32_t>(p3 + 964) = 0;
        else
        {
            float x2 = x1 - fdiv(fin(g::f32_014657e0), 3.0f);
            at<float>(p3 + 968) = x2;
            if (0.0f > x2)
                x2 = 0.0f;
            at<float>(p3 + 968) = x2;
            at<int32_t>(p3 + 964) = 0;
        }
    }
    else
    {
        at<int32_t>(p3 + 964) = 1;
        at<float>(p3 + 968) = 1.0f;
    }
    const int32_t n2 = at<int32_t>(g::a_01467404);
    at<int32_t>(g::a_01467404) = n2 + 1;
    return n2 + 1;
}

// gamecore_sub_01462340 (0x1462340)
int32_t gamecore_sub_01462340(gptr<S9437> p1, gptr<S9438> p2, gptr<S9439> p3, gptr<S1479> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x2 = fin(x1);
    const int32_t n1 = p3->i32_0604;
    int32_t n2 = p3->i32_0608;
    const int32_t n3 = n1 - n2;
    const int32_t n4 = n3 + 32;
    const int32_t n5 = n4 - (((n4 < 0 ? n3 + 63 : n4) >> 5) << 5);
    const uint32_t p5 = n5 * 48 + (uint32_t)p3;
    const float x3 = fin(at<float>(p5)) - fin(p4->f32_0000);
    const float x4 = fin(at<float>(p5 + 4)) - fin(p4->f32_0004);
    const float x5 = fin(at<float>(p5 + 8)) - fin(p4->f32_0008);
    const float x6 = fsqrt(1.0f * (x3 * x3) + 1.0f * (x4 * x4) + 1.0f * (x5 * x5));
    const float x7 = p3->f32_0600;
    const float x8 = fin(x7);
    if (at<int8_t>(n5 + (uint32_t)p3 + 1549) != 0 || n2 >= 31)
        return 0;
    float x9 = x6;
    int32_t n7{}, n8{};
    for (;;)
    {
        n7 = n1 - n2;
        n8 = n7 + 32;
        if (x2 < x9)
            break;
        p3->i32_0608 = n2 + 1;
        if (n2 + 1 >= 31)
            return 0;
        n2 += 1;
        x9 += x8;
    }
    const float x10 = iosFloatModulo(x8 - x6 + x2, x7);
    const float x11 = fin(p3->f32_0600);
    float x12 = fdiv(fin(x10), x11);
    if (x12 > 1.0f)
        x12 = 1.0f;
    if (0.0f > x12)
        x12 = 0.0f;
    const float x13 = x12 * x12;
    const int32_t n9 = p3->i32_0604 - p3->i32_0608;
    const float x14 = x12 * x13;
    const int32_t n10 = n9 + 65;
    const float x15 = x14 + x14 - x13 * 3.0f;
    at<float>(fr + 12) = x14 - x13;
    const uint32_t p6 = (n10 - (((n10 < 0 ? n9 + 96 : n10) >> 5) << 5)) * 48 + (uint32_t)p3;
    const float x16 = x15 + 1.0f;
    at<float>(fr + 8) = x14 - (x13 + x13) + x12;
    at<float>(fr + 4) = -x15;
    at<float>(fr) = x16;
    const float x17 = at<float>(p6 + 4);
    const float x18 = at<float>(p6 + 8);
    const float x19 = at<float>(p6 + 12);
    p1->f32_0000 = fin(at<float>(p6)) * x16;
    p1->f32_0004 = fin(x17) * x16;
    p1->f32_0008 = fin(x18) * x16;
    p1->f32_000c = fin(x19) * x16;
    const float x20 = fin(at<float>(fr + 4));
    const uint32_t p7 = (n8 - (((n8 < 0 ? n7 + 63 : n8) >> 5) << 5)) * 48 + (uint32_t)p3;
    const float x21 = at<float>(p7 + 4);
    const float x22 = at<float>(p7 + 8);
    const float x23 = at<float>(p7 + 12);
    at<float>(fr + 16) = fin(at<float>(p7)) * x20;
    at<float>(fr + 20) = fin(x21) * x20;
    at<float>(fr + 24) = fin(x22) * x20;
    at<float>(fr + 28) = fin(x23) * x20;
    const float x24 = p1->f32_0004;
    const float x25 = p1->f32_0008;
    const float x26 = p1->f32_000c;
    const float x27 = at<float>(fr + 20);
    const float x28 = at<float>(fr + 24);
    p1->f32_0000 = fin(p1->f32_0000) + fin(at<float>(fr + 16));
    p1->f32_0004 = fin(x24) + fin(x27);
    p1->f32_0008 = fin(x25) + fin(x28);
    p1->f32_000c = x26;
    const float x29 = fin(at<float>(fr + 8)) * x11;
    const float x30 = at<float>(p6 + 36);
    const float x31 = at<float>(p6 + 40);
    const float x32 = at<float>(p6 + 44);
    at<float>(fr + 16) = fin(at<float>(p6 + 32)) * x29;
    at<float>(fr + 20) = fin(x30) * x29;
    at<float>(fr + 24) = fin(x31) * x29;
    at<float>(fr + 28) = fin(x32) * x29;
    const float x33 = p1->f32_0004;
    const float x34 = p1->f32_0008;
    const float x35 = p1->f32_000c;
    const float x36 = at<float>(fr + 20);
    const float x37 = at<float>(fr + 24);
    p1->f32_0000 = fin(p1->f32_0000) + fin(at<float>(fr + 16));
    p1->f32_0004 = fin(x33) + fin(x36);
    p1->f32_0008 = fin(x34) + fin(x37);
    p1->f32_000c = x35;
    const float x38 = fin(at<float>(fr + 12)) * x11;
    const float x39 = at<float>(p7 + 36);
    const float x40 = at<float>(p7 + 40);
    const float x41 = at<float>(p7 + 44);
    at<float>(fr + 16) = fin(at<float>(p7 + 32)) * x38;
    at<float>(fr + 20) = fin(x39) * x38;
    at<float>(fr + 24) = fin(x40) * x38;
    at<float>(fr + 28) = fin(x41) * x38;
    const float x42 = p1->f32_0004;
    const float x43 = p1->f32_0008;
    const float x44 = p1->f32_000c;
    const float x45 = at<float>(fr + 20);
    const float x46 = at<float>(fr + 24);
    p1->f32_0000 = fin(p1->f32_0000) + fin(at<float>(fr + 16));
    p1->f32_0004 = fin(x42) + fin(x45);
    p1->f32_0008 = fin(x43) + fin(x46);
    p1->f32_000c = x44;
    p1->f32_000c = 1.0f;
    const float x47 = at<float>(p7 + 20);
    const float x48 = at<float>(p7 + 24);
    const float x49 = at<float>(p7 + 28);
    const float x50 = at<float>(p6 + 20);
    const float x51 = at<float>(p6 + 24);
    const float x52 = 1.0f - x12;
    p2->f32_0000 = fin(at<float>(p7 + 16)) * x12 + fin(at<float>(p6 + 16)) * x52;
    p2->f32_0004 = fin(x47) * x12 + fin(x50) * x52;
    p2->f32_0008 = fin(x48) * x12 + fin(x51) * x52;
    p2->f32_000c = x49;
    const float x53 = fin(p2->f32_0000);
    const float x54 = fin(p2->f32_0004);
    const float x55 = fin(p2->f32_0008);
    const float x56 = p2->f32_000c;
    const float x57 = frsqrt(1.0f, 1.0f * (x53 * x53) + 1.0f * (x54 * x54) + 1.0f * (x55 * x55));
    p2->f32_0000 = x53 * x57;
    p2->f32_0004 = x54 * x57;
    p2->f32_0008 = x55 * x57;
    p2->f32_000c = x56;
    return 1;
}

// gamecore_sub_01462628 (0x1462628)
float gamecore_sub_01462628(gptr<S9440> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, n8{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    n1 = p1->i32_0604;
    n2 = 0;
    for (;;)
    {
        n3 = n1 - n2;
        n4 = n3 + 33;
        n5 = n3 + 32;
        n6 = n3 + 63;
        n7 = n5 - (((n5 < 0 ? n6 : n5) >> 5) << 5);
        p2 = n7 * 48 + (uint32_t)p1;
        p3 = (n4 - (((n4 < 0 ? n3 + 64 : n4) >> 5) << 5)) * 48 + (uint32_t)p1;
        x1 = at<float>(p2 + 4);
        x2 = at<float>(p2 + 8);
        x3 = at<float>(p2 + 12);
        x4 = at<float>(p3 + 4);
        x5 = at<float>(p3 + 8);
        x6 = at<float>(p3 + 12);
        p4 = fr;
        at<float>(p4) = fin(at<float>(p2)) - fin(at<float>(p3));
        at<float>(p4 + 4) = fin(x1) - fin(x4);
        at<float>(p4 + 8) = fin(x2) - fin(x5);
        at<float>(p4 + 12) = fin(x3) - fin(x6);
        p5 = (n6 - (((n6 < 0 ? n3 + 94 : n6) >> 5) << 5)) * 48 + (uint32_t)p1;
        x7 = at<float>(p5 + 4);
        x8 = at<float>(p5 + 8);
        x9 = at<float>(p5 + 12);
        x10 = at<float>(p2 + 4);
        x11 = at<float>(p2 + 8);
        x12 = at<float>(p2 + 12);
        p6 = fr + 16;
        at<float>(p6) = fin(at<float>(p5)) - fin(at<float>(p2));
        at<float>(p6 + 4) = fin(x7) - fin(x10);
        at<float>(p6 + 8) = fin(x8) - fin(x11);
        at<float>(p6 + 12) = fin(x9) - fin(x12);
        if (n2 != 0)
        {
            if (n2 != 31)
            {
                n8 = n7 * 48;
                goto L_146272c;
            }
            at<q128>(fr + 16) = at<q128>(fr);
        }
        else
            at<q128>(fr) = at<q128>(fr + 16);
        n8 = n7 * 3 << 4;
L_146272c:;
        p7 = n8 + (uint32_t)p1;
        p8 = fr;
        x13 = at<float>(p8 + 4);
        x14 = at<float>(p8 + 8);
        x15 = at<float>(p8 + 12);
        p9 = fr + 16;
        x16 = at<float>(p9 + 4);
        x17 = at<float>(p9 + 8);
        at<float>(p7 + 32) = fin(at<float>(p8)) + fin(at<float>(p9));
        at<float>(p7 + 36) = fin(x13) + fin(x16);
        at<float>(p7 + 40) = fin(x14) + fin(x17);
        at<float>(p7 + 44) = x15;
        x18 = fin(at<float>(p7 + 32));
        x19 = fin(at<float>(p7 + 36));
        x20 = fin(at<float>(p7 + 40));
        x21 = at<float>(p7 + 44);
        x22 = frsqrt(1.0f, 1.0f * (x18 * x18) + 1.0f * (x19 * x19) + 1.0f * (x20 * x20));
        at<float>(p7 + 32) = x18 * x22;
        at<float>(p7 + 36) = x19 * x22;
        at<float>(p7 + 40) = x20 * x22;
        at<float>(p7 + 44) = x21;
        p10 = fr + 16;
        x23 = fin(at<float>(p10));
        x24 = fin(at<float>(p10 + 4));
        x25 = fin(at<float>(p10 + 8));
        x26 = at<float>(p10 + 12);
        x27 = frsqrt(1.0f, 1.0f * (x23 * x23) + 1.0f * (x24 * x24) + 1.0f * (x25 * x25));
        p11 = fr + 16;
        at<float>(p11) = x23 * x27;
        at<float>(p11 + 4) = x24 * x27;
        at<float>(p11 + 8) = x25 * x27;
        at<float>(p11 + 12) = x26;
        p12 = fr + 16;
        x28 = 0.0f + 1.0f;
        x29 = fin(at<float>(p12 + 4)) * fin(at<float>(p7 + 36));
        x30 = fdiv(1.0f, fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(p12)) * fin(at<float>(p7 + 32)) + x28 * x29 + x28 * (fin(at<float>(p12 + 8)) * fin(at<float>(p7 + 40)))) | 0))));
        x31 = at<float>(p7 + 36);
        x32 = at<float>(p7 + 40);
        x33 = at<float>(p7 + 44);
        at<float>(p7 + 32) = fin(at<float>(p7 + 32)) * x30;
        at<float>(p7 + 36) = fin(x31) * x30;
        at<float>(p7 + 40) = fin(x32) * x30;
        at<float>(p7 + 44) = x33;
        if (n2 + 1 >= 32)
            return x30;
        n1 = p1->i32_0604;
        n2 += 1;
    }
}

// gamecore_sub_014627E8 (0x14627e8)
float gamecore_sub_014627E8(gptr<S9440> p1, gptr<S9442> p2, gptr<S9443> p3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1->i8_060c != 0)
    {
        int32_t n1 = 31;
        uint32_t p4 = p1;
        int32_t n2 = (uint32_t)p1 + 1549;
        for (;;)
        {
            at<q128>(p4) = p2->q_0000;
            at<q128>(p4 + 16) = p3->q_0000;
            at<int8_t>(n2) = 1;
            if (n1 - 1 < 0)
                break;
            n1 -= 1;
            p4 += 48;
            n2 += 1;
        }
        p1->i8_060c = 0;
    }
    int32_t n3 = p1->i32_0604;
    const uint32_t p5 = n3 * 48 + (uint32_t)p1;
    const uint32_t p6 = (n3 + 31 - (((n3 + 31 < 0 ? n3 + 62 : n3 + 31) >> 5) << 5)) * 48 + (uint32_t)p1;
    const float x1 = fin(at<float>(p6)) - fin(at<float>(p5));
    const float x2 = fin(at<float>(p6 + 4)) - fin(at<float>(p5 + 4));
    const float x3 = fin(at<float>(p6 + 8)) - fin(at<float>(p5 + 8));
    const float x4 = x2 * x2;
    const float x5 = fin(p1->f32_0600);
    int32_t n4{};
    if (!(x5 * x5 < fin(asfloat((uint32_t)(asint(x1 * x1 + x4 + x3 * x3) | 0)))))
        n4 = n3 << 1;
    else
    {
        p1->i32_0604 = n3 + 1;
        if (n3 + 1 == 32)
            p1->i32_0604 = 0;
        at<int8_t>(p1->i32_0604 + (uint32_t)p1 + 1549) = 0;
        n3 = p1->i32_0604;
        n4 = n3 << 1;
    }
    at<q128>((n4 + n3 << 4) + (uint32_t)p1) = p2->q_0000;
    at<q128>(p1->i32_0604 * 48 + (uint32_t)p1 + 16) = p3->q_0000;
    const float x6 = gamecore_sub_01462628(p1, fr);
    p1->i32_0608 = 1;
    return x6;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void SCRConditionVolumeCheckForBoneByGameObj_0x1459d28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459d28u); e.si(2, nb::SCRConditionVolumeCheckForBoneByGameObj(e.i(4), e.i(11), e.i(29))); }
void lift_d1::SCRConditionBossDeathStartMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459e40u); float r1; e.si(2, nb::SCRConditionBossDeathStartMotion(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBossDeathStartMotion_0x1459e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionBossDeathStartMotion(m, c, r); }
void lift_d1::SCRConditionBossDeathLoopMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459ed0u); float r1; e.si(2, nb::SCRConditionBossDeathLoopMotion(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBossDeathLoopMotion_0x1459ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionBossDeathLoopMotion(m, c, r); }
void lift_d1::gamecore_sub_0145A3E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145a3e0u); e.si(2, nb::gamecore_sub_0145A3E0(e.i(4), e.i(29))); }
void gamecore_sub_0145A3E0_0x145a3e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145A3E0(m, c, r); }
void lift_d1::createScrDemoManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145ae28u); nb::createScrDemoManager(e.i(4), e.i(29)); }
void createScrDemoManager_0x145ae28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createScrDemoManager(m, c, r); }
void lift_d1::setScrDemoMangerFinishCallback(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145ae68u); nb::setScrDemoMangerFinishCallback(e.i(4), e.i(5)); }
void setScrDemoMangerFinishCallback_0x145ae68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setScrDemoMangerFinishCallback(m, c, r); }
void a6ad::pauseEventDemoManger(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145ae80u); nb::pauseEventDemoManger(e.i(4)); }
void pauseEventDemoManger_0x145ae80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::pauseEventDemoManger(m, c, r); }
void lift_d1::eventBgmAllClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145aeb0u); nb::eventBgmAllClose(); }
void eventBgmAllClose_0x145aeb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::eventBgmAllClose(m, c, r); }
void lift_d1::scrDemoInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b0d0u); nb::scrDemoInit(); }
void scrDemoInit_0x145b0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scrDemoInit(m, c, r); }
void lift_d1::gamecore_sub_0145B0F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b0f8u); e.si(2, nb::gamecore_sub_0145B0F8(e.i(4), e.i(29))); }
void gamecore_sub_0145B0F8_0x145b0f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145B0F8(m, c, r); }
void lift_d1::gamecore_sub_0145B1C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b1c0u); e.si(2, nb::gamecore_sub_0145B1C0(e.i(8))); }
void gamecore_sub_0145B1C0_0x145b1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145B1C0(m, c, r); }
void lift_d1::createEyeWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b760u); nb::createEyeWork(e.i(4), e.i(5), e.i(29)); }
void createEyeWork_0x145b760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createEyeWork(m, c, r); }
void lift_d1::updateHintWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145b818u); nb::updateHintWork(e.i(4), e.i(29)); }
void updateHintWork_0x145b818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateHintWork(m, c, r); }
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
void lift_d1::updateInterestWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145bc48u); e.si(2, nb::updateInterestWork(e.i(4), e.i(5), e.i(6), e.i(29))); }
void updateInterestWork_0x145bc48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateInterestWork(m, c, r); }
void lift_d1::initInterestWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145c100u); e.si(2, nb::initInterestWork(e.i(5))); }
void initInterestWork_0x145c100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initInterestWork(m, c, r); }
void lift_d1::getInterestExec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145c118u); e.si(2, nb::getInterestExec(e.i(4))); }
void getInterestExec_0x145c118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getInterestExec(m, c, r); }
void lift_d1::setPerceptionParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145c990u); nb::setPerceptionParam(e.i(4), e.i(5)); }
void setPerceptionParam_0x145c990(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPerceptionParam(m, c, r); }
void perceptionExec2_0x145c998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145c998u); e.si(2, nb::perceptionExec2(e.i(4), e.i(5), e.i(6), e.i(29))); }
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
void lift_d1::initAimIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145d690u); float r1; e.si(2, nb::initAimIKWork(e.i(6), r1)); e.sf(0, r1); }
void initAimIKWork_0x145d690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAimIKWork(m, c, r); }
void lift_d1::updateAttackWaistIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145df98u); e.sl(2, nb::updateAttackWaistIKWork(e.i(4), e.i(5))); }
void updateAttackWaistIKWork_0x145df98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAttackWaistIKWork(m, c, r); }
void lift_d1::initAttackWaistIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145dfd0u); float r1; e.si(2, nb::initAttackWaistIKWork(e.i(6), r1)); e.sf(0, r1); }
void initAttackWaistIKWork_0x145dfd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAttackWaistIKWork(m, c, r); }
void lift_d1::nico_attackIK_optBone(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145dff8u); float r1; e.si(2, nb::nico_attackIK_optBone(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_attackIK_optBone_0x145dff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_attackIK_optBone(m, c, r); }
void lift_d1::nico_BeardTop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145e030u); e.si(2, nb::nico_BeardTop(e.i(4))); }
void nico_BeardTop_0x145e030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_BeardTop(m, c, r); }
void lift_d1::gamecore_sub_0145EF58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145ef58u); nb::gamecore_sub_0145EF58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13)); }
void gamecore_sub_0145EF58_0x145ef58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145EF58(m, c, r); }
void lift_d1::gamecore_sub_0145F0A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f0a8u); e.si(2, nb::gamecore_sub_0145F0A8(e.i(4), e.i(29))); }
void gamecore_sub_0145F0A8_0x145f0a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145F0A8(m, c, r); }
void lift_d1::initBeardIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f0e8u); e.si(2, nb::initBeardIKWork(e.i(6))); }
void initBeardIKWork_0x145f0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initBeardIKWork(m, c, r); }
void lift_d1::gamecore_sub_0145F960(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f960u); e.si(2, nb::gamecore_sub_0145F960(e.i(4), e.i(29))); }
void gamecore_sub_0145F960_0x145f960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145F960(m, c, r); }
void lift_d1::initBuriesIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145f9e0u); e.si(2, nb::initBuriesIKWork(e.i(5), e.i(6))); }
void initBuriesIKWork_0x145f9e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initBuriesIKWork(m, c, r); }
void lift_d1::gamecore_sub_0145FA68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x145fa68u); e.si(2, nb::gamecore_sub_0145FA68(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_0145FA68_0x145fa68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0145FA68(m, c, r); }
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
void lift_d1::setGazeModeGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461808u); nb::setGazeModeGazeIKWork(e.i(4), e.i(5)); }
void setGazeModeGazeIKWork_0x1461808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGazeModeGazeIKWork(m, c, r); }
void lift_d1::setExecRootQuatGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461820u); nb::setExecRootQuatGazeIKWork(e.i(4), e.i(5)); }
void setExecRootQuatGazeIKWork_0x1461820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecRootQuatGazeIKWork(m, c, r); }
void lift_d1::setExecGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461838u); nb::setExecGazeIKWork(e.i(4), e.i(5)); }
void setExecGazeIKWork_0x1461838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecGazeIKWork(m, c, r); }
void lift_d1::updateGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461850u); nb::updateGazeIKWork(e.i(4), e.i(5)); }
void updateGazeIKWork_0x1461850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateGazeIKWork(m, c, r); }
void lift_d1::gamecore_sub_01461878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461878u); e.si(2, nb::gamecore_sub_01461878(e.i(4), e.i(5))); }
void gamecore_sub_01461878_0x1461878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01461878(m, c, r); }
void lift_d1::gamecore_sub_014618F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14618f8u); e.sf(0, nb::gamecore_sub_014618F8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_014618F8_0x14618f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014618F8(m, c, r); }
void lift_d1::nico_calcTailGenealogicalNodeHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461a50u); e.si(2, nb::nico_calcTailGenealogicalNodeHead(e.i(4), e.i(29))); }
void nico_calcTailGenealogicalNodeHead_0x1461a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcTailGenealogicalNodeHead(m, c, r); }
void lift_d1::initTailIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14621b8u); nb::initTailIKWork(e.i(6)); }
void initTailIKWork_0x14621b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initTailIKWork(m, c, r); }
void lift_d1::ReflectIK_initWormDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462310u); nb::ReflectIK_initWormDynamics(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void ReflectIK_initWormDynamics_0x1462310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReflectIK_initWormDynamics(m, c, r); }
void lift_d1::gamecore_sub_01462340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462340u); e.si(2, nb::gamecore_sub_01462340(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void gamecore_sub_01462340_0x1462340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01462340(m, c, r); }
void lift_d1::gamecore_sub_01462628(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462628u); e.sf(0, nb::gamecore_sub_01462628(e.i(4), e.i(29))); }
void gamecore_sub_01462628_0x1462628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01462628(m, c, r); }
void lift_d1::gamecore_sub_014627E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14627e8u); e.sf(0, nb::gamecore_sub_014627E8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_014627E8_0x14627e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014627E8(m, c, r); }
#endif
