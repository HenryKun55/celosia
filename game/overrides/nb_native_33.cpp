// nb_native_33.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRFuncKameFallPatienceCunterEnd (0x1404b28)
uint32_t SCRFuncKameFallPatienceCunterEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404b38u);
    at<int32_t>(p1 + 16832) = 0;
    return p1;
}

// SCRConditionKameFallPatienceCunterCheck (0x1404b48)
int32_t SCRConditionKameFallPatienceCunterCheck(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404b58u);
    if (0.0f < fin(at<float>(p1 + 16832)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRFuncKameSetMissileRadius (0x1404b80)
int32_t SCRFuncKameSetMissileRadius(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404bacu);
    if (fin(x1) == 0.0f)
    {
        int32_t n2{};
        if (fin(x2) != 0.0f)
            n2 = 1;
        else if (fin(x3) != 0.0f)
            n2 = 2;
        else
        {
            if (fin(x4) == 0.0f)
            {
                r_f0 = 0.0f;
                return 3;
            }
            n2 = 3;
        }
        at<int32_t>(p1 + 16836) = n2;
        r_f0 = 0.0f;
        return n2;
    }
    at<int32_t>(p1 + 16836) = 0;
    r_f0 = 0.0f;
    return p1;
}

// SCRFuncKameDemoFlagSet (0x1404c10)
uint32_t SCRFuncKameDemoFlagSet(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404c20u);
    at<int32_t>(p1 + 16856) = 1;
    return p1;
}

// SCRFuncKameDemoFlagReset (0x1404c38)
uint32_t SCRFuncKameDemoFlagReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404c48u);
    at<int32_t>(p1 + 16856) = 0;
    return p1;
}

// SCRFallRockDelete (0x1404c58)
int32_t SCRFallRockDelete(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_014053e8);
}

// SCRFallRockSub (0x1404c78)
int32_t SCRFallRockSub(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01405438);
}

// SCRSetCrackAnimTimer (0x1404c98)
int32_t SCRSetCrackAnimTimer(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1404cb4u);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, xd, nd, 0x1404cc8u);
    const uint32_t p2 = slot::GetCharacterClass(n7, xd, nd, 0x1404cd4u);
    if ((at<uint64_t>(p2 + 1680) & 0x1e00000ull) != 0x200000ull)
        at<int32_t>(p1 + 16844) = 0;
    else
        at<float>(p1 + 16844) = fin(at<float>(p1 + 16844)) + 0.5f;
    x1 = at<float>(p1 + 16844);
    if (5.0f < fin(x1))
    {
        at<float>(p1 + 16844) = 5.0f;
        r_f0 = x1;
        return 2097152;
    }
    r_f0 = x1;
    return 2097152;
}

// SCRConditionKameCrackAnimChack (0x1404d30)
int32_t SCRConditionKameCrackAnimChack(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404d40u);
    if (0.0f < fin(at<float>(p1 + 16844)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRFuncKameCrackAnimMain (0x1404d68)
int32_t SCRFuncKameCrackAnimMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404d78u);
    const float x1 = fin(at<float>(p1 + 16844));
    if (0.0f >= x1)
    {
        r_f0 = 0.0f;
        return p1;
    }
    const float x2 = x1 - fin(g::f32_014657d0);
    at<float>(p1 + 16844) = x2;
    r_f0 = x2;
    return 21364736;
}

// SCRConditionKameNextTime (0x1404ff0)
int32_t SCRConditionKameNextTime(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1405004u);
    const float x1 = at<float>(p1 + 16548);
    if (n2 == 0)
    {
        trap(0x140500cu);
        r_f0 = x1;
        return (int32_t)(irem(toint(x1), n2) < 1);
    }
    r_f0 = x1;
    return (int32_t)(irem(toint(x1), n2) < 1);
}

// SCRConditionKameWallCaseFlagChack (0x1405038)
int32_t SCRConditionKameWallCaseFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1405048u);
    return at<int32_t>(p1 + 16852);
}

// SCRConditionKameMoveTimeChack (0x1405058)
int32_t SCRConditionKameMoveTimeChack(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1405068u);
    if (fin(at<float>(p1 + 16860)) <= 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRFuncKameMoveTimeSet (0x1405090)
uint32_t SCRFuncKameMoveTimeSet(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14050a4u);
    if (fin(at<float>(p1 + 16860)) <= 0.0f)
    {
        at<float>(p1 + 16860) = x1;
        r_f0 = 0.0f;
        return p1;
    }
    r_f0 = 0.0f;
    return p1;
}

// SCRFuncKameMoveTimeReset (0x14050c8)
uint32_t SCRFuncKameMoveTimeReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14050d8u);
    at<int32_t>(p1 + 16860) = 0;
    return p1;
}

// SCRFuncKameMoveTimeMain (0x14050e8)
int32_t SCRFuncKameMoveTimeMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14050f8u);
    const float x1 = fin(at<float>(p1 + 16860));
    if (0.0f > x1)
    {
        r_f0 = 0.0f;
        return p1;
    }
    const float x2 = x1 - fin(g::f32_014657d0);
    at<float>(p1 + 16860) = x2;
    r_f0 = x2;
    return 21364736;
}

// SCRConditionKameNextAtkTime (0x1405128)
int32_t SCRConditionKameNextAtkTime(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1405138u);
    if (fin(at<float>(p1 + 16864)) < 0.0f)
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRFuncKameNextAtkTimeInit (0x1405160)
uint32_t SCRFuncKameNextAtkTimeInit(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1405174u);
    if (fin(at<float>(p1 + 16864)) < 0.0f)
    {
        at<float>(p1 + 16864) = x1;
        r_f0 = 0.0f;
        return p1;
    }
    r_f0 = 0.0f;
    return p1;
}

// SCRFuncKameNextAtkTimeMain (0x1405198)
int32_t SCRFuncKameNextAtkTimeMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14051a8u);
    const float x1 = fin(at<float>(p1 + 16864));
    if (0.0f > x1)
    {
        r_f0 = 0.0f;
        return p1;
    }
    const float x2 = x1 - fin(g::f32_014657d0);
    at<float>(p1 + 16864) = x2;
    r_f0 = x2;
    return 21364736;
}

// gamecore_sub_01405300 (0x1405300)
int32_t gamecore_sub_01405300(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1405310u);
    return (int32_t)((at<uint64_t>(n2) & 0x3f0ull ^ 0x160ull) < 1ull);
}

// gamecore_sub_01405330 (0x1405330)
int32_t gamecore_sub_01405330(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1405344u);
    float x1{};
    const int32_t n2 = slot::gamecore_sub_01403BD0(n1, at<int32_t>(linked<0x1405348u, 0x1405354u>()), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// gamecore_sub_01405368 (0x1405368)
int32_t gamecore_sub_01405368(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1405380u);
    tick(8);
    const int32_t n2 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x1405384u, 0x140538cu>()), n1, at<int32_t>(linked<0x1405388u, 0x1405390u>()), fr, xd);
    at<int32_t>(p1 + 16848) = n2;
    return _SCRStartLWS(n2, -1, 3, 0, sp);
}

// gamecore_sub_014053C8 (0x14053c8)
int32_t gamecore_sub_014053C8(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14053d8u);
    float x1{};
    const int32_t n2 = slot::isysRequestDeleteObj(at<int32_t>(p1 + 16848), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// gamecore_sub_014053E8 (0x14053e8)
int32_t gamecore_sub_014053E8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1405404u);
    if (n8 == 0)
    {
        r_f0 = x1;
        return n8;
    }
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n8, fr, x1, nd, 0x1405414u);
    if (at<int32_t>(p1 + 16856) != 0)
    {
        r_f0 = x1;
        return p1;
    }
    n8 = slot::isysRequestDeleteObj(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x1405428u);
    r_f0 = x1;
    return n8;
}

// gamecore_sub_01405438 (0x1405438)
int32_t gamecore_sub_01405438(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x140544cu);
    if (n7 != 0)
    {
        const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x140545cu);
        n7 = at<int32_t>(p1 + 16856);
        if (n7 != 0)
        {
            r_f0 = x1;
            return n7;
        }
        n7 = at<int32_t>(p1 + 16840);
        if (n7 <= 0)
        {
            r_f0 = x1;
            return n7;
        }
        at<int32_t>(p1 + 16840) = n7 - 1;
    }
    r_f0 = x1;
    return n7;
}

// SCRFuncUnagiThunder (0x1405b70)
int32_t SCRFuncUnagiThunder(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x2{}, xd{}, x3{}, x4{}, x5{};
    uint32_t nd{}, p1{}, n3{}, p2{}, n4{}, p3{}, p4{}, n5{}, p5{}, p6{}, p7{};
    int32_t n2{}, n6{}, n7{};
    x2 = fin(x1);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1405b94u);
    n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x1405ba0u);
    if (n2 != 0)
    {
        tick(8);
        x3 = getBossPartsLifeRatio(n1, 16, fr);
        if (fin(x3) == 0.0f)
            at<int32_t>(p1 + 23180) = 1;
        tick(8);
        x4 = getBossPartsLifeRatio(n1, 48, fr);
        if (fin(x4) == 0.0f)
            at<int32_t>(p1 + 23184) = 1;
        tick(8);
        x5 = getBossPartsLifeRatio(n1, 64, fr);
        if (fin(x5) != 0.0f)
        {
            n3 = 1769472;
            goto L_1405c04;
        }
        at<int32_t>(p1 + 23188) = 1;
    }
    n3 = linkhi<0x1405c00u>();
L_1405c04:;
    tick(8);
    SCRGetCharNodePos(fr, n1, at<int32_t>(n3 + linklo<0x1405c08u>()), fr, xd);
    if (x2 < fin(at<float>(fr + 4)) || at<int32_t>(p1 + 23180) != 0)
    {
        tick(8);
        p2 = GetScriptAnimationClass(at<int32_t>(p1 + 23168));
        if (at<int8_t>(p2 + 868) != 1)
        {
            tick(8);
            _SCRStartLWS(at<int32_t>(p1 + 23168), -1, 1, 0, fr);
            n4 = 1769472;
            goto L_1405c8c;
        }
    }
    else
    {
        tick(8);
        p3 = GetScriptAnimationClass(at<int32_t>(p1 + 23168));
        if (at<int8_t>(p3 + 868) != 5)
        {
            tick(8);
            _SCRStartLWS(at<int32_t>(p1 + 23168), -1, 5, 0, fr);
        }
    }
    n4 = linkhi<0x1405c88u>();
L_1405c8c:;
    tick(8);
    SCRGetCharNodePos(fr, n1, at<int32_t>(n4 + linklo<0x1405c90u>()), fr, xd);
    if (x2 < fin(at<float>(fr + 4)) || at<int32_t>(p1 + 23184) != 0)
    {
        tick(8);
        p4 = GetScriptAnimationClass(at<int32_t>(p1 + 23172));
        if (at<int8_t>(p4 + 868) != 1)
        {
            tick(8);
            _SCRStartLWS(at<int32_t>(p1 + 23172), -1, 1, 0, fr);
            n5 = 1769472;
            goto L_1405d14;
        }
    }
    else
    {
        tick(8);
        p5 = GetScriptAnimationClass(at<int32_t>(p1 + 23172));
        if (at<int8_t>(p5 + 868) != 5)
        {
            tick(8);
            _SCRStartLWS(at<int32_t>(p1 + 23172), -1, 5, 0, fr);
        }
    }
    n5 = linkhi<0x1405d10u>();
L_1405d14:;
    tick(8);
    SCRGetCharNodePos(fr, n1, at<int32_t>(n5 + linklo<0x1405d18u>()), fr, xd);
    if (x2 < fin(at<float>(fr + 4)) || at<int32_t>(p1 + 23188) != 0)
    {
        tick(8);
        p6 = GetScriptAnimationClass(at<int32_t>(p1 + 23176));
        if (at<int8_t>(p6 + 868) != 1)
        {
            tick(8);
            n6 = _SCRStartLWS(at<int32_t>(p1 + 23176), -1, 1, 0, fr);
            return n6;
        }
        n6 = p6;
    }
    else
    {
        tick(8);
        p7 = GetScriptAnimationClass(at<int32_t>(p1 + 23176));
        if (at<int8_t>(p7 + 868) == 5)
            n6 = p7;
        else
        {
            n7 = at<int32_t>(p1 + 23176);
            n6 = _SCRStartLWS(n7, -1, 5, 0, fr);
        }
    }
    return n6;
}

// gamecore_sub_014062F0 (0x14062f0)
float gamecore_sub_014062F0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x140630cu);
    int32_t n2{};
    if (at<int32_t>(p1 + 23192) != 0)
        n2 = at<int32_t>(p1 + 23196);
    else
    {
        tick(8);
        float x2 = getBossPartsLifeRatio(n1, 16, fr);
        const float x3 = fin(x2);
        if (x3 != 0.0f)
            x2 = x3 * 0.5f + 0.5f;
        else
            at<int32_t>(p1 + 23192) = 1;
        const float x4 = fin(x2);
        if (fin(g::f32_01466dd0) != x4)
        {
            tick(8);
            bootTexAlphaAnim(n1, g::a_01466dc8, x2, -0.049999997f, fr);
        }
        x1 = g::f32_01466de8;
        if (fin(x1) != x4)
        {
            tick(8);
            bootTexAlphaAnim(n1, g::a_01466de0, x2, -0.049999997f, fr);
        }
        n2 = at<int32_t>(p1 + 23196);
    }
    int32_t n3{};
    if (n2 != 0)
        n3 = at<int32_t>(p1 + 23200);
    else
    {
        tick(8);
        float x5 = getBossPartsLifeRatio(n1, 48, fr);
        const float x6 = fin(x5);
        if (x6 != 0.0f)
            x5 = x6 * 0.5f + 0.5f;
        else
            at<int32_t>(p1 + 23196) = 1;
        const float x7 = fin(x5);
        if (fin(g::f32_01466e00) != x7)
        {
            tick(8);
            bootTexAlphaAnim(n1, g::a_01466df8, x5, -0.049999997f, fr);
        }
        x1 = g::f32_01466e18;
        if (fin(x1) != x7)
        {
            tick(8);
            bootTexAlphaAnim(n1, g::a_01466e10, x5, -0.049999997f, fr);
        }
        n3 = at<int32_t>(p1 + 23200);
    }
    if (n3 != 0)
        return x1;
    tick(8);
    float x8 = getBossPartsLifeRatio(n1, 64, fr);
    const float x9 = fin(x8);
    if (x9 != 0.0f)
        x8 = x9 * 0.5f + 0.5f;
    else
        at<int32_t>(p1 + 23200) = 1;
    const float x10 = fin(x8);
    if (fin(g::f32_01466e30) != x10)
    {
        tick(8);
        bootTexAlphaAnim(n1, g::a_01466e28, x8, -0.049999997f, fr);
    }
    x1 = g::f32_01466e48;
    if (fin(x1) == x10)
        return x1;
    bootTexAlphaAnim(n1, g::a_01466e40, x8, -0.049999997f, fr + 32);
    return 0.0f;
}

// nico_eelAllTexEnd (0x1406520)
int32_t nico_eelAllTexEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1406538u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466dc8, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466de0, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466df8, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466e10, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466e28, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466e40, 0.0f, -0.049999997f, sp);
}

// gamecore_sub_014065F0 (0x14065f0)
int32_t gamecore_sub_014065F0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1406600u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x30000000ull));
}

// gamecore_sub_01406628 (0x1406628)
int32_t gamecore_sub_01406628(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406640u);
    int32_t n2 = 2;
    int32_t n3 = at<int32_t>(p1 + 23204);
    uint32_t p2 = p1 + 23204;
    for (;;)
    {
        tick(32);
        tick(8);
        dischargeTerm(n3, fr);
        tick(8);
        float x1{};
        const int32_t n4 = unloadObj(at<int32_t>(p2), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1);
        if (n2 - 1 < 0)
        {
            r_f0 = x1;
            return n4;
        }
        n2 -= 1;
        n3 = at<int32_t>(p2 + 4);
        p2 += 4;
    }
}

// SCRFuncUnagiSetSelfColiForPath (0x1406678)
void SCRFuncUnagiSetSelfColiForPath(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406690u);
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x140669cu);
    setSelfColAndNearMinDist(n2 + 16, at<int32_t>(p1 + 1460), 3e+01f);
    setPassageWideRayPathWork(n2 + 16, 1);
    setReductionCosUserPathWork(n2 + 16, 2.094395f);
    setObstacleWormCtrlWork(n2 + 15648, 1);
}

// SCRFuncUnagiResetSelfColiForPath (0x14066f0)
void SCRFuncUnagiResetSelfColiForPath(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406708u);
    setSelfColAndNearMinDist(n2 + 16, 0, g::f32_0146bf88);
    setPassageWideRayPathWork(n2 + 16, 0);
    setReductionCosUserPathWork(n2 + 16, 3.1415925f);
    setObstacleWormCtrlWork(n2 + 15648, 0);
}

// SCRFuncUnagiSetPlayerGazePos (0x1406760)
int32_t SCRFuncUnagiSetPlayerGazePos(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406770u);
    GAMEUTIL_set_custom_boss_interest_position(n2 + 23280);
    return GAMEUTIL_set_auto_get_flag_boss_interest_position(0);
}

// SCRFuncUnagiSetAttackParam0 (0x1406788)
uint32_t SCRFuncUnagiSetAttackParam0(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14067b4u);
    at<float>(p1 + 23228) = x4;
    at<float>(p1 + 23216) = x1;
    at<float>(p1 + 23220) = x2;
    at<float>(p1 + 23224) = x3;
    return p1;
}

// SCRFuncUnagiSetAttackParam1 (0x14067e0)
uint32_t SCRFuncUnagiSetAttackParam1(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406804u);
    at<float>(p1 + 23232) = x3;
    at<float>(p1 + 23236) = x1;
    at<float>(p1 + 23240) = x2;
    return p1;
}

// SCRConditionUnagiSelectAttackLine (0x1406828)
int32_t SCRConditionUnagiSelectAttackLine(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406844u);
    at<int32_t>(p1 + 23244) = at<int32_t>(p1 + 23244) + 1 & 0x1fu;
    float x1{};
    const int32_t n3 = slot::gamecore_sub_01405DB8(n1, 1, n2, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// SCRConditionUnagiDamageCheck (0x1406878)
int32_t SCRConditionUnagiDamageCheck(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140688cu);
    if (n2 == 1)
        return at<int32_t>(p1 + 23184);
    if (n2 >= 2)
    {
        if (n2 == 2)
            return at<int32_t>(p1 + 23188);
        return 0;
    }
    if (n2 == 0)
        return at<int32_t>(p1 + 23180);
    return 0;
}

// SCRFuncUnageIncTblIdx (0x1406a70)
uint32_t SCRFuncUnageIncTblIdx(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406a80u);
    at<int32_t>(p1 + 23244) = at<int32_t>(p1 + 23244) + 17 & 0x1fu;
    return p1;
}

// SCRFuncUnageInitBossNotParentTime (0x1406aa0)
uint32_t SCRFuncUnageInitBossNotParentTime(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406ab0u);
    at<int32_t>(p1 + 23344) = 0;
    return p1;
}

// SCRFuncUnageMainBossNotParentTime (0x1406ac0)
int32_t SCRFuncUnageMainBossNotParentTime(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406ad8u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1406ae4u);
    const int32_t n2 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x1406aecu);
    const int32_t n3 = slot::ColCont2_IsColStatus(n2, 1ull, 1ull, xd, nd, 0x1406afcu);
    if (n3 == 0)
    {
        at<float>(p1 + 23344) = fin(at<float>(p1 + 23344)) + fin(g::f32_014657d0);
        return 21364736;
    }
    at<int32_t>(p1 + 23344) = 0;
    return 21364736;
}

// SCRConditionUnageBossNotParentTime (0x1406b38)
int32_t SCRConditionUnageBossNotParentTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406b4cu);
    const float x2 = at<float>(p1 + 23344);
    int32_t n2{};
    if (fin(x1) < fin(x2))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// nico_eelHigeTexEnd (0x1406b70)
int32_t nico_eelHigeTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1406b80u);
    return bootTexAlphaAnim(n1, g::a_01466e58, 0.0f, -0.049999997f, sp);
}

// SCRSetupWeaponPlayer (0x1406ec0)
int32_t SCRSetupWeaponPlayer(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n3 = n2 << 3;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(fr, n1, 65536, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x1406f14u);
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 64, fr + 80, n1, 65536, 0, fr, xd, nd, 0x1406f2cu);
    const int32_t n4 = linked<0x1406f34u, 0x1406f38u>();
    const uint32_t n5 = at<int32_t>((g::i32_001e0ed4 == n4 ? 0 : n4) + 16);
    const uint32_t p1 = n2 * 28 + n5;
    const uint32_t n6 = at<int32_t>(p1 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n7));
    const int32_t n8 = g::i32_001e0ed4;
    int32_t n9{};
    if (p2 != 0 && p2 != n8)
        n9 = at<int32_t>(p2 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n9 = 0;
    int32_t n10{};
    if (n9 == 0)
        n10 = 0;
    else
    {
        at<int32_t>(fr + 100) = g::a_001e0fd0;
        const uint32_t p3 = (n3 - n2 << 2) + n5;
        at<int32_t>(fr + 104) = g::a_001e0f40;
        at<int32_t>(fr + 140) = 1;
        at<int32_t>(fr + 96) = 0;
        at<int32_t>(fr + 108) = 0;
        at<int32_t>(fr + 128) = fr;
        at<int32_t>(fr + 112) = 0;
        at<int32_t>(fr + 116) = 0;
        at<int32_t>(fr + 120) = 0;
        at<int32_t>(fr + 124) = 1;
        at<int32_t>(fr + 132) = 0;
        at<int32_t>(fr + 136) = 0;
        at<int32_t>(fr + 144) = 0;
        at<int32_t>(fr + 148) = 0;
        at<int32_t>(fr + 152) = 0;
        const uint32_t n11 = at<int32_t>(p3 + 16);
        const int32_t n12 = n11 & 0x3ffffu;
        const uint32_t p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n12));
        const int32_t n13 = g::i32_001e0ed4;
        int32_t n14{};
        if (p4 != 0 && p4 != n13)
            n14 = at<int32_t>(p4 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n14 = 0;
        tick(8);
        n10 = initScriptLayoutObj(g::a_001e0c88, n14, fr + 96, n2, 4, n1, 0, fr);
        if (n10 != 0)
        {
            slot::isysAddGroupWithLinkParam(n10, g::a_014658d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140709cu);
            slot::FlushCollisionWork(n10, fr, xd, nd, 0x14070a4u);
        }
    }
    tick(8);
    player_setWeaponScriptSwitch(n1, n5 + (n3 - n2 << 2));
    return n10;
}

// setIsWeapon (0x14070e8)
int32_t setIsWeapon(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n8 = g::i32_001e0ed4;
    const uint32_t p1 = linked<0x14070ecu, 0x14070f8u>();
    const uint32_t n9 = at<int32_t>((n8 == p1 ? (uint32_t)0 : p1) + 16);
    if (n2 == 0)
    {
        const int32_t n10 = g::i32_01466e70;
        if (n1 != n10)
            return n10;
        int32_t n11 = n1 + 1;
        int32_t n12{};
        for (;;)
        {
            tick(32);
            n12 = n11 >= 10 ? 1 : n11;
            if (n12 == n1)
            {
                const int32_t n13 = g::i32_01466e74;
                g::i32_01466e70 = -1;
                tick(8);
                setWeaponSpriteStatus(-1, n13, fr);
                return g::i32_01466e70;
            }
            tick(8);
            const int32_t n14 = _omakeSelectFlagChk(at<int32_t>(n12 * 28 + n9 + 4));
            if (n14 != 0)
                break;
            n11 = n12 + 1;
        }
        tick(8);
        CancelSwordEffect(0, 0, 0, 0, 0, 0, fr);
        const int32_t n15 = g::i32_01466e70;
        g::i32_01466e70 = n12;
        g::i32_01466e74 = n15;
        tick(8);
        setWeaponSpriteStatus(n12, n15, fr);
        return g::i32_01466e70;
    }
    tick(8);
    CancelSwordEffect(n8 ^ p1, n3, n4, n5, n6, n7, fr);
    const int32_t n16 = g::i32_01466e70;
    g::i32_01466e70 = n1;
    g::i32_01466e74 = n16;
    tick(8);
    setWeaponSpriteStatus(n1, n16, fr);
    return g::i32_01466e70;
}

// initWeapon (0x14072f8)
void initWeapon()
{
    initWeaponSpriteStatus();
}

// setSelectWeapon (0x1407358)
float setSelectWeapon(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    CancelSwordEffect(n2, n3, n4, n5, n6, n7, fr);
    const int32_t n8 = g::i32_01466e70;
    g::i32_01466e70 = n1;
    g::i32_01466e74 = n8;
    return setWeaponSpriteStatus(n1, n8, sp);
}

// selectWeaponBefore (0x14073a0)
int32_t selectWeaponBefore(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = linked<0x14073a4u, 0x14073b0u>();
    const uint32_t n9 = at<int32_t>((g::i32_001e0ed4 == n8 ? 0 : n8) + 16);
    int32_t n10 = n1 - 1;
    int32_t n11{};
    for (;;)
    {
        tick(32);
        n11 = 0 >= n10 ? 9 : n10;
        if (n11 == n1)
            break;
        tick(8);
        const int32_t n12 = _omakeSelectFlagChk(at<int32_t>(n11 * 28 + n9 + 4));
        if (n12 != 0)
            break;
        n10 = n11 - 1;
    }
    tick(8);
    CancelSwordEffect(n2, n3, n4, n5, n6, n7, fr);
    const int32_t n13 = g::i32_01466e70;
    g::i32_01466e70 = n11;
    g::i32_01466e74 = n13;
    tick(8);
    setWeaponSpriteStatus(n11, n13, fr);
    return n11;
}

// selectWeaponNext (0x1407460)
int32_t selectWeaponNext(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = linked<0x1407464u, 0x1407470u>();
    const uint32_t n9 = at<int32_t>((g::i32_001e0ed4 == n8 ? 0 : n8) + 16);
    int32_t n10 = n1 + 1;
    int32_t n11{};
    for (;;)
    {
        tick(32);
        n11 = n10 >= 10 ? 1 : n10;
        if (n11 == n1)
            break;
        tick(8);
        const int32_t n12 = _omakeSelectFlagChk(at<int32_t>(n11 * 28 + n9 + 4));
        if (n12 != 0)
            break;
        n10 = n11 + 1;
    }
    tick(8);
    CancelSwordEffect(n2, n3, n4, n5, n6, n7, fr);
    const int32_t n13 = g::i32_01466e70;
    g::i32_01466e70 = n11;
    g::i32_01466e74 = n13;
    tick(8);
    setWeaponSpriteStatus(n11, n13, fr);
    return n11;
}

// chkPossessWeapon (0x1407520)
int32_t chkPossessWeapon(int32_t n1)
{
    const int32_t n2 = linked<0x1407524u, 0x1407534u>();
    const int32_t n3 = at<int32_t>(n1 * 28 + at<int32_t>((g::i32_001e0ed4 == n2 ? 0 : n2) + 16) + 4);
    return _omakeSelectFlagChk(n3);
}

// gamecore_sub_01408910 (0x1408910)
void gamecore_sub_01408910(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n2 = linked<0x140891cu, 0x140892cu>();
    at<int32_t>(fr + 80) = n1;
    const int32_t n3 = g::i32_001e0ed4;
    at<int32_t>(fr + 88) = fr;
    at<int32_t>(fr + 84) = 0;
    const uint32_t p2 = n3 == n2 ? 0 : n2;
    const int32_t n4 = at<int32_t>(p2 + 16);
    const int32_t n5 = bossStatGetActiveBoss();
    int32_t n6 = at<int32_t>(p2 + 12);
    if (n5 != 0)
    {
        const int32_t n7 = bossStatBootChk();
        at<int32_t>(fr + 84) = (int32_t)(0 < n7);
    }
    const int32_t n8 = fr - (((uint32_t)((n6 << 2) + 15) >> 4) << 4);
    at<int32_t>(fr + 92) = n8;
    uint32_t nd{};
    float xd{};
    if (n6 > 0)
    {
        int32_t n9 = n4;
        int32_t n10 = n6;
        int32_t n11 = n4 + 24;
        int32_t n12 = n8;
        for (;;)
        {
            int32_t n14{};
            if (at<int32_t>(fr + 84) == 0 || n5 != n9)
            {
                const uint32_t n13 = slot::_gameFlagChk(at<int32_t>(n11), xd, nd, 0x14089dcu);
                n14 = (int32_t)(n13 != 0);
            }
            else
                n14 = 0;
            at<int32_t>(n12) = n14;
            if (n10 - 1 == 0)
                break;
            n9 += 236;
            n10 -= 1;
            n11 += 236;
            n12 += 4;
        }
    }
    if (n6 <= 0)
        return;
    int32_t n15 = at<int32_t>(fr + 92);
    int32_t n16 = n4 + 20;
    for (;;)
    {
        const uint32_t p3 = at<int32_t>(fr + 80);
        if (at<int32_t>(n15) != 0)
        {
            const uint32_t p4 = at<int32_t>(p3 + 4) + at<int32_t>(n16) * 68;
            if (((uint32_t)at<int32_t>(p4 + 8) >> 4 & 0x3ffu) != 0)
            {
                int32_t n17 = 0;
                uint32_t n18 = 0;
                uint32_t n19 = at<int32_t>(p4 + 4);
                for (;;)
                {
                    const uint32_t p5 = n18 + n19;
                    const uint32_t p6 = at<int32_t>(p5);
                    slot::SpriteMenuSetSpriteObjectParam(fr, p5, n8, xd, nd, 0x1408a7cu);
                    const float x1 = p1->f32_0018;
                    const float x2 = fin(x1);
                    slot::spriteDrawSprite(fr, sx64(at<int32_t>(p4 + 36)), (uint32_t)p1->p_0058 - 24, at<int32_t>(p6 + 112), fdiv(fin(p1->f32_0050), x2) - fin(p1->f32_0034), fdiv(fin(p1->f32_0054), x2) - (fin(p1->f32_003c) + fin(p1->f32_0038) * -0.066999994f), x1, x1, at<float>(p4 + 48), p1->f32_0014, n8, xd, nd, 0x1408ae4u);
                    if (!(n17 + 1 < (int32_t)((uint32_t)at<int32_t>(p4 + 8) >> 4 & 0x3ffu)))
                        break;
                    n17 += 1;
                    n18 += 28;
                    n19 = at<int32_t>(p4 + 4);
                }
            }
        }
        if (n6 - 1 == 0)
            break;
        n15 += 4;
        n16 += 236;
        n6 -= 1;
    }
}

// gamecore_sub_01408E30 (0x1408e30)
void gamecore_sub_01408E30(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    gamecore_sub_01408910(n1, p1, fr);
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_01408450(p1, fr, xd, nd, 0x1408e58u);
    slot::gamecore_sub_01408B48(p1, fr, xd, nd, 0x1408e60u);
    const int32_t n2 = slot::getGameClearCnt(xd, nd, 0x1408e68u);
    if (n2 > 0)
    {
        tick(8);
        const int32_t n3 = _omakeSelectFlagChk(26);
        if (n3 != 0)
            slot::gamecore_sub_01407E88(p1, fr, xd, nd, 0x1408e88u);
        tick(8);
        const int32_t n4 = _omakeSelectFlagChk(27);
        if (n4 != 0)
        {
            tick(8);
            getSmallAnimalSaveTypePos(g::a_01408258, p1, 0, 0, 0, 0, 0, 0, fr);
        }
    }
    int32_t n6{}, n7{}, n5{}, n8{};
    slot::gamecore_sub_01407640(p1, 1, n5, n6, n7, n8, fdiv(fin(g::f32_01466ec0), 255.0f), fdiv(fin(g::f32_01466ec4), 255.0f), fdiv(fin(g::f32_01466ec8), 255.0f), fin(p1->f32_0014) * fin(g::f32_01466ecc) * 0.0078125f, fr, xd, nd, 0x1408f08u);
    if (g::i32_01466ebc == 0)
        slot::gamecore_sub_014086A8(p1, fr, xd, nd, 0x1408f20u);
    slot::texAnimationOne(p1->p_0064, p1->f32_005c, g::f32_014657c0, fr, xd, nd, 0x1408f38u);
    slot::texAnimationOne(p1->p_006c, p1->f32_005c, g::f32_014657c0, fr, xd, nd, 0x1408f48u);
    float x1{};
    slot::texAnimationOne(p1->p_0068, p1->f32_005c, g::f32_014657c0, fr, x1, nd, 0x1408f58u);
    p1->f32_005c = x1;
}

// gamecore_sub_01409330 (0x1409330)
void gamecore_sub_01409330(uint32_t p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{};
    int32_t n6{}, n7{}, n8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    bool b1{};
    n6 = slot::SCRGetFirstObj(g::a_01465900, p1, n1, n2, n3, n4, n5, fr, xd, nd, 0x140935cu);
    x1 = at<float>(p1 + 24);
    x2 = fin(x1);
    if (n6 == 0)
        return;
    p2 = slot::GetLayoutClass(n6, fr, xd, nd, 0x140936cu);
    if (p2 == 0)
        return;
    tick(8);
    getPosOnMap(at<int32_t>(p2 + 308), p1 + 40, p1 + 48);
    n7 = at<int32_t>(p1 + 28);
    at<float>(p1 + 44) = at<float>(at<int32_t>(p2 + 308) + 4);
    if (n7 != 3)
    {
        if (n7 != 2)
        {
            if (n7 != 1)
            {
                n8 = at<int32_t>(p1);
                if ((uint32_t)(n8 - 3) >= 2u)
                {
                    at<float>(p1 + 24) = x1;
                    return;
                }
                x3 = fdiv((float)g::u8_0118d6d7, 127.5f) - 1.0f;
                x4 = fdiv((float)g::u8_0118d6d5, 127.5f) - 1.0f;
                x5 = x4 + x4;
                x6 = fdiv((float)g::u8_0118d6d4, 127.5f) - 1.0f;
                x7 = x6 + x6;
                if (x3 >= 0.0f)
                    x8 = 0.59999996f < x3 ? 0.0f - x3 : 0.0f;
                else
                    x8 = x3 < -0.59999996f ? 0.0f - x3 : 0.0f;
                if (x7 >= 0.0f)
                {
                    if (0.59999996f >= x7)
                        goto L_14095ec;
                    x9 = at<float>(p1 + 80);
                }
                else
                {
                    if (x7 >= -0.59999996f)
                        goto L_14095ec;
                    x9 = at<float>(p1 + 80);
                }
                at<float>(p1 + 80) = fin(x9) - x7;
L_14095ec:;
                if (x5 >= 0.0f)
                {
                    if (0.59999996f >= x5)
                        goto L_1409644;
                    x10 = at<float>(p1 + 84);
                }
                else
                {
                    if (x5 >= -0.59999996f)
                        goto L_1409644;
                    x10 = at<float>(p1 + 84);
                }
                at<float>(p1 + 84) = fin(x10) - x5;
L_1409644:;
                if (0.099999994f >= x8)
                {
                    if (x8 < -0.099999994f)
                    {
                        if (1.3f >= x2)
                            goto L_14096d4;
                        x1 = x2 - (1.3f - x2) * x8 * 0.099999994f;
                    }
                }
                else if (x2 < 2.25f)
                    x1 = x2 + (2.25f - x2) * x8 * 0.099999994f;
L_14096d4:;
                if (fin(x1) < 1.3f)
                    x1 = 1.3f;
                if (2.25f < fin(x1))
                {
                    x11 = 2.25f;
                    goto L_14096f4;
                }
                x11 = x1;
                goto L_14096f4;
            }
            if (x2 < 2.25f)
                x1 = x2 + (2.25f - x2) * fin(g::f32_014657c0) * 3e+01f * 0.59999996f;
            b1 = 2.2489998f <= fin(x1);
            x11 = 2.25f;
        }
        else
        {
            if (1.3f < x2)
                x1 = x2 + (1.3f - x2) * fin(g::f32_014657c0) * 3e+01f * 0.59999996f;
            b1 = fin(x1) <= 1.3009999f;
            x11 = 1.3f;
        }
    }
    else
    {
        if (1.3f < x2)
            x1 = x2 + (1.3f - x2) * fin(g::f32_014657c0) * 3e+01f * 0.29999998f;
        b1 = fin(x1) <= 1.3009999f;
        x11 = 1.3f;
    }
    if (!b1)
    {
        at<float>(p1 + 24) = x1;
        return;
    }
    at<int32_t>(p1 + 28) = 0;
L_14096f4:;
    at<float>(p1 + 24) = x11;
}

// mapLogReset (0x140aea8)
void mapLogReset(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x140aebcu);
    if (n7 == 0)
        return;
    const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x140aeccu);
    if (p1 == 0)
        return;
    slot::gamecore_sub_01407CE0(at<int32_t>(p1 + 308), 1, sp, xd, nd, 0x0u);
}

// createPauseMenuMap (0x140aef8)
void createPauseMenuMap(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_01466ed4;
    g::i32_01466eb8 = 0;
    g::i32_01466eb0 = 0;
    g::i32_01466eb4 = 0;
    if (n1 != 0)
        return;
    tick(8);
    float xd{};
    const int32_t n2 = gcCreateScriptObj(g::a_0140b170, 0, g::a_001e0c88, 4096, 0, 8, fr, xd);
    g::i32_01466ed4 = n2;
}

// PauseMapStart (0x140b058)
int32_t PauseMapStart(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n4 = _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x140b05cu, 0x140b068u>()), 0, 0, n1, 0, 0, n2, n3, sp, x1);
    r_f0 = x1;
    return n4;
}

// execPause (0x140b088)
float execPause(int32_t n1, int32_t n2, uint32_t sp)
{
    float x1{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x140b08cu, 0x140b098u>()), 0, 0, g::a_01466f30, 0, 0, n1, n2, sp, x1);
    return x1;
}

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
    uint32_t nd{};
    float xd{};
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
    float x2{}, xd{}, x3{}, x4{};
    uint32_t nd{}, p1{}, p2{}, p3{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint64_t w1{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cd3cu);
    at<float>(p1 + 16836) = x1;
    return p1;
}

// SCRFuncYamoriBSetBreathVolume (0x140d0b0)
uint32_t SCRFuncYamoriBSetBreathVolume(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d0c4u);
    at<int32_t>(p1 + 16844) = n2;
    return p1;
}

// SCRFuncYamoriBGounrdAttackMain (0x140d0d8)
int32_t SCRFuncYamoriBGounrdAttackMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d1f0u);
    at<int32_t>(p1 + 16852) = 0;
    at<int32_t>(p1 + 16848) = 0;
    return p1;
}

// SCRFuncYamoriBSetAttackPosAndGazePosInit (0x140d208)
uint32_t SCRFuncYamoriBSetAttackPosAndGazePosInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d218u);
    at<int32_t>(p1 + 16832) = 0;
    return p1;
}

// SCRFuncYamoriBSetBellyDamageParam (0x140d4b8)
uint32_t SCRFuncYamoriBSetBellyDamageParam(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d4ccu);
    at<float>(p1 + 16872) = x1;
    return p1;
}

// SCRFuncYamoriBSetBellyDamageInitWork (0x140d4e0)
uint32_t SCRFuncYamoriBSetBellyDamageInitWork(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d524u);
    const float x2 = at<float>(p1 + 16868);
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

// SCRConditionYamoriBBellyDamageCheck (0x140d548)
int32_t SCRConditionYamoriBBellyDamageCheck(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d55cu);
    return (int32_t)(at<int32_t>(p1 + 16864) < n2) ^ 1;
}

// nico_yamoriArmRightTexEnd (0x140d7b0)
int32_t nico_yamoriArmRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d7c0u);
    return bootTexAlphaAnim(n1, g::a_01467100, 0.0f, -0.049999997f, sp);
}

// nico_yamoriArmRightTexStart (0x140d7e8)
int32_t nico_yamoriArmRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d7f8u);
    return bootTexAlphaAnim(n1, g::a_01467100, 1.0f, 0.049999997f, sp);
}

// nico_yamoriArmLeftTexEnd (0x140d828)
int32_t nico_yamoriArmLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d838u);
    return bootTexAlphaAnim(n1, g::a_01467118, 0.0f, -0.049999997f, sp);
}

// nico_yamoriArmLeftTexStart (0x140d860)
int32_t nico_yamoriArmLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d870u);
    return bootTexAlphaAnim(n1, g::a_01467118, 1.0f, 0.049999997f, sp);
}

// nico_yamoriLegRightTexEnd (0x140d8a0)
int32_t nico_yamoriLegRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d8b0u);
    return bootTexAlphaAnim(n1, g::a_01467130, 0.0f, -0.049999997f, sp);
}

// nico_yamoriLegRightTexStart (0x140d8d8)
int32_t nico_yamoriLegRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d8e8u);
    return bootTexAlphaAnim(n1, g::a_01467130, 1.0f, 0.049999997f, sp);
}

// nico_yamoriLegLeftTexEnd (0x140d918)
int32_t nico_yamoriLegLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d928u);
    return bootTexAlphaAnim(n1, g::a_01467148, 0.0f, -0.049999997f, sp);
}

// nico_yamoriLegLeftTexStart (0x140d950)
int32_t nico_yamoriLegLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d960u);
    return bootTexAlphaAnim(n1, g::a_01467148, 1.0f, 0.049999997f, sp);
}

// nico_yamoriAllTexEnd (0x140d990)
int32_t nico_yamoriAllTexEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d9a8u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467100, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467118, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467130, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01467148, 0.0f, -0.049999997f, sp);
}

// nico_yamoriAllTexStart (0x140da30)
int32_t nico_yamoriAllTexStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140da48u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467100, 1.0f, 0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467118, 1.0f, 0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467130, 1.0f, 0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01467148, 1.0f, 0.049999997f, sp);
}

// gamecore_sub_0140DAE0 (0x140dae0)
int32_t gamecore_sub_0140DAE0(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140dafcu);
    tick(8);
    const int32_t n2 = getAimIKWork(n1);
    at<q128>(fr + 96) = at<q128>(n2);
    tick(8);
    const int32_t n3 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, at<int32_t>(p1 + 16844), fr + 96, 0, 0, 0, 0, fr);
    float x1{};
    int32_t n4{};
    if (n3 == 0)
    {
        tick(8);
        GetVolumeClippedTargetPos(fr + 96, n1, at<int32_t>(p1 + 16844), fr + 96, fr);
        n4 = slot::gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140db60u, 0x140db64u>()), fr, x1, nd, 0x140db74u);
        r_f0 = x1;
        return n4;
    }
    n4 = slot::gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140db38u, 0x140db40u>()), fr, x1, nd, 0x140db4cu);
    r_f0 = x1;
    return n4;
}

// gamecore_sub_0140DB90 (0x140db90)
float gamecore_sub_0140DB90(gptr<S8412> p1, gptr<S3552> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n4 = (uint32_t)p1->p_0004 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    int32_t n5{};
    if (p3 == 0)
        n5 = 0;
    else
        n5 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t n6 = at<int32_t>((uint32_t)p1 + 4);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    int32_t n8{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    p2->i32_0000 = n5;
    float x1{};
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
        int32_t n15{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e304u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    SetDisplayModelNearClippingSwitch(0);
    at<int32_t>(p2 + 4) = 1;
}

// demoManBootChk (0x140e328)
int32_t demoManBootChk(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e338u);
    return at<int32_t>(at<int32_t>(p1 + 728) + 8);
}

// demoManStart (0x140e350)
void demoManStart(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e3a8u);
    return (int32_t)(at<int32_t>(at<int32_t>(p1 + 728) + 68) != 0);
}

// demoManChkLoadFinish (0x140e468)
int32_t demoManChkLoadFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e4fcu);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    int32_t n2{};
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
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e554u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    const float x3 = at<float>(p2 + 52);
    const float x4 = at<float>(p2 + 36);
    at<float>(p2 + 56) = x1;
    at<float>(p2 + 52) = x1;
    at<float>(p2 + 60) = x2 * 3e+01f;
    at<float>(p2 + 36) = fin(x4) + (x2 - fin(x3));
}

// gamecore_sub_0140E598 (0x140e598)
int32_t gamecore_sub_0140E598(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::sheetMgrUnloadSegmentIndex(linked<0x140e5a4u, 0x140e5a8u>(), n1, 0, n2, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// player_collision_check_direct_water_surface_plus (0x140e5c0)
int32_t player_collision_check_direct_water_surface_plus(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 288;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 176, xd, nd, 0x140e608u);
    if (n2 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 176) << 2) + 180) = n2;
        at<int32_t>(fr + 176) = at<int32_t>(fr + 176) + 1;
    }
    if (n3 == 1)
    {
        const int32_t n4 = slot::get_cur_camera_target(p3, xd, nd, 0x140e640u);
        if (n4 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 176) << 2) + 180) = n4;
            at<int32_t>(fr + 176) = at<int32_t>(fr + 176) + 1;
        }
    }
    tick(8);
    const int32_t n5 = get_player_collision_group_cameraman(p3);
    at<int32_t>(fr) = fr + 176;
    const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 16, p1, p2, n5, g::a_011288d0, 0, 0, g::a_013b54c8, fr, xd, nd, 0x140e6a4u);
    tick(8);
    const int32_t n7 = get_player_collision_group_cameraman(p3);
    tick(8);
    const int32_t n8 = GetWaterSurfacePositionY(fr + 208, p1, n7, 0, 0, 0, 0, p1->f32_0004, p2->f32_0004, fr, xd);
    if (n8 == 1)
    {
        tick(8);
        ConstructorCollisionPoint(fr + 96, fr);
        const float x1 = at<float>(fr + 208);
        at<q128>(fr + 160) = p1->q_0000;
        at<float>(fr + 164) = x1;
    }
    if (n6 != 1)
    {
        if (n8 == 1)
        {
            tick(8);
            CopyCollisionPoint(n1, fr + 96);
        }
    }
    else if (n8 != n6 || fin(at<float>(fr + 164)) <= fin(at<float>(fr + 84)))
    {
        tick(8);
        CopyCollisionPoint(n1, fr + 16);
    }
    else
    {
        tick(8);
        CopyCollisionPoint(n1, fr + 96);
    }
    if (n6 == 1)
        return 1;
    if (n8 != 1)
        return 0;
    return 1;
}

// player_collision_check_direct (0x140f0c8)
int32_t player_collision_check_direct(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 16, xd, nd, 0x140f110u);
    if (n4 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n4;
        at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
    }
    if (n5 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(p1, xd, nd, 0x140f148u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n6;
            at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
        }
    }
    tick(8);
    const int32_t n7 = get_player_collision_group_cameraman(p1);
    at<int32_t>(fr) = fr + 16;
    const int32_t n8 = slot::ClipCollisionDirectCallBack(n1, n2, n3, n7, g::a_011288d0, 0, 0, g::a_013b54c8, fr, xd, nd, 0x140f1a8u);
    return n8;
}

// create_camera_collisionDB (0x140f2d8)
void create_camera_collisionDB(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 16, xd, nd, 0x140f340u);
    if (n4 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n4;
        at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
    }
    if (n5 == 1)
    {
        const int32_t n8 = slot::get_cur_camera_target(n2, xd, nd, 0x140f378u);
        if (n8 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n8;
            at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
        }
    }
    tick(8);
    const float x4 = z2c::get_camera_collision_data_base_filter_radius(x1, x2, x3);
    at<int32_t>(fr) = fr + 16;
    slot::GetCollisionDBCallBack(n1, n3, n6, n7, g::a_011288d0, 0, 0, g::a_01123850, x4, fr, xd, nd, 0x140f3e0u);
}

// camera_collision_check_with_keep (0x140f448)
int32_t camera_collision_check_with_keep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    at<int32_t>(fr + 64) = n6;
    at<float>(fr + 16) = 0.099999994f;
    at<float>(fr + 20) = 0.39999998f;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::get_camera_move_collision_group(n5, xd, nd, 0x140f4c4u);
    tick(8);
    const int32_t n8 = z2c::CAM_get_target_riding_obj(n2 + 572);
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 32, xd, nd, 0x140f4e0u);
    if (n8 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 32) << 2) + 36) = n8;
        at<int32_t>(fr + 32) = at<int32_t>(fr + 32) + 1;
    }
    const int32_t n9 = slot::get_cur_camera_target(n5, xd, nd, 0x140f50cu);
    if (n9 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 32) << 2) + 36) = n9;
        at<int32_t>(fr + 32) = at<int32_t>(fr + 32) + 1;
    }
    tick(8);
    const float x1 = z2c::get_camera_collision_data_base_filter_radius(0.099999994f, 0.099999994f, 0.39999998f);
    at<int32_t>(fr) = fr + 32;
    slot::GetCollisionDBCallBack(n2 + 6144, n7, n3, n4, g::a_011288d0, 0, 0, g::a_01123850, x1, fr, xd, nd, 0x140f578u);
    int32_t n10{};
    float x2{};
    if (at<int32_t>(fr + 64) != 1)
    {
        n10 = slot::ClipCollisionFinderWithVariableKeepCB(n1, n3, n4, n2 + 6144, g::a_0140fad8, 0, 0, fr + 16, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, nd, 0x140f5e0u);
        r_f0 = x2;
        return n10;
    }
    n10 = slot::ClipCollisionFinderWithVariableKeep4DCB(n1, n3, n4, n2 + 6144, g::a_0140fad8, 0, 0, fr + 16, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, nd, 0x140f5b0u);
    r_f0 = x2;
    return n10;
}

// check_camera_position_float_by_collision (0x140f618)
int32_t check_camera_position_float_by_collision(gptr<S8434> p1, gptr<S1105> p2, int32_t n1, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::get_camera_move_collision_group(n2, xd, nd, 0x140f678u);
    at<float>(fr + 64) = x1;
    at<float>(fr + 68) = x2;
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 80, xd, nd, 0x140f690u);
    if (n3 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 80) << 2) + 84) = n3;
        at<int32_t>(fr + 80) = at<int32_t>(fr + 80) + 1;
    }
    if (n4 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(n2, xd, nd, 0x140f6c8u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 80) << 2) + 84) = n6;
            at<int32_t>(fr + 80) = at<int32_t>(fr + 80) + 1;
        }
    }
    tick(8);
    const float x3 = z2c::get_camera_collision_data_base_filter_radius(0.099999994f, x1, x2);
    at<int32_t>(fr) = fr + 80;
    slot::GetCollisionDBCallBack(n1, n5, p3, p3, g::a_011288d0, 0, 0, g::a_01123850, x3, fr, xd, nd, 0x140f73cu);
    const int32_t n7 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 16, p3, p3, n1, g::a_0140fad8, 0, 0, fr + 64, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x140f764u);
    if (n7 != 1)
    {
        q128 q1 = p3->q_0000;
        p1->q_0000 = q1;
        return 0;
    }
    p1->q_0000 = at<q128>(fr + 16);
    if (p2 != 0)
    {
        tick(8);
        CopyCollisionDynamics(p2, fr + 16);
    }
    return 1;
}

// gamecore_sub_0140FA58 (0x140fa58)
int32_t gamecore_sub_0140FA58(int32_t n1, int32_t n2)
{
    const int32_t n3 = GAMEUTIL_is_horse_obj(n1);
    if (n3 == 1)
    {
        uint32_t nd{};
        float xd{};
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::SCRFuncKameFallPatienceCunterEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404b28u); e.si(2, nb::SCRFuncKameFallPatienceCunterEnd(e.i(4), e.i(29))); }
void SCRFuncKameFallPatienceCunterEnd_0x1404b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKameFallPatienceCunterEnd(m, c, r); }
void lift_d1::SCRConditionKameFallPatienceCunterCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404b48u); float r1; e.si(2, nb::SCRConditionKameFallPatienceCunterCheck(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionKameFallPatienceCunterCheck_0x1404b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionKameFallPatienceCunterCheck(m, c, r); }
void lift_d1::SCRFuncKameSetMissileRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404b80u); float r1; e.si(2, nb::SCRFuncKameSetMissileRadius(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncKameSetMissileRadius_0x1404b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKameSetMissileRadius(m, c, r); }
void lift_d1::SCRFuncKameDemoFlagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404c10u); e.si(2, nb::SCRFuncKameDemoFlagSet(e.i(4), e.i(29))); }
void SCRFuncKameDemoFlagSet_0x1404c10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKameDemoFlagSet(m, c, r); }
void lift_d1::SCRFuncKameDemoFlagReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404c38u); e.si(2, nb::SCRFuncKameDemoFlagReset(e.i(4), e.i(29))); }
void SCRFuncKameDemoFlagReset_0x1404c38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKameDemoFlagReset(m, c, r); }
void lift_d1::SCRFallRockDelete(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404c58u); e.si(2, nb::SCRFallRockDelete(e.i(4))); }
void SCRFallRockDelete_0x1404c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFallRockDelete(m, c, r); }
void lift_d1::SCRFallRockSub(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404c78u); e.si(2, nb::SCRFallRockSub(e.i(4))); }
void SCRFallRockSub_0x1404c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFallRockSub(m, c, r); }
void lift_d1::SCRSetCrackAnimTimer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404c98u); float r1; e.si(2, nb::SCRSetCrackAnimTimer(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRSetCrackAnimTimer_0x1404c98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetCrackAnimTimer(m, c, r); }
void a7ad::SCRConditionKameCrackAnimChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404d30u); float r1; e.si(2, nb::SCRConditionKameCrackAnimChack(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionKameCrackAnimChack_0x1404d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionKameCrackAnimChack(m, c, r); }
void lift_d1::SCRFuncKameCrackAnimMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404d68u); float r1; e.si(2, nb::SCRFuncKameCrackAnimMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncKameCrackAnimMain_0x1404d68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKameCrackAnimMain(m, c, r); }
void SCRConditionKameNextTime_0x1404ff0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404ff0u); float r1; e.si(2, nb::SCRConditionKameNextTime(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a7ad::SCRConditionKameWallCaseFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405038u); e.si(2, nb::SCRConditionKameWallCaseFlagChack(e.i(4), e.i(29))); }
void SCRConditionKameWallCaseFlagChack_0x1405038(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionKameWallCaseFlagChack(m, c, r); }
void a7ad::SCRConditionKameMoveTimeChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405058u); float r1; e.si(2, nb::SCRConditionKameMoveTimeChack(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionKameMoveTimeChack_0x1405058(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionKameMoveTimeChack(m, c, r); }
void a7ad::SCRFuncKameMoveTimeSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405090u); float r1; e.si(2, nb::SCRFuncKameMoveTimeSet(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncKameMoveTimeSet_0x1405090(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncKameMoveTimeSet(m, c, r); }
void lift_d1::SCRFuncKameMoveTimeReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14050c8u); e.si(2, nb::SCRFuncKameMoveTimeReset(e.i(4), e.i(29))); }
void SCRFuncKameMoveTimeReset_0x14050c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKameMoveTimeReset(m, c, r); }
void a7ad::SCRFuncKameMoveTimeMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14050e8u); float r1; e.si(2, nb::SCRFuncKameMoveTimeMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncKameMoveTimeMain_0x14050e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncKameMoveTimeMain(m, c, r); }
void lift_d1::SCRConditionKameNextAtkTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405128u); float r1; e.si(2, nb::SCRConditionKameNextAtkTime(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionKameNextAtkTime_0x1405128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionKameNextAtkTime(m, c, r); }
void lift_d1::SCRFuncKameNextAtkTimeInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405160u); float r1; e.si(2, nb::SCRFuncKameNextAtkTimeInit(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncKameNextAtkTimeInit_0x1405160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKameNextAtkTimeInit(m, c, r); }
void lift_d1::SCRFuncKameNextAtkTimeMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405198u); float r1; e.si(2, nb::SCRFuncKameNextAtkTimeMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncKameNextAtkTimeMain_0x1405198(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKameNextAtkTimeMain(m, c, r); }
void a7ad::gamecore_sub_01405300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405300u); e.si(2, nb::gamecore_sub_01405300(e.i(4), e.i(29))); }
void gamecore_sub_01405300_0x1405300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01405300(m, c, r); }
void lift_d1::gamecore_sub_01405330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405330u); float r1; e.si(2, nb::gamecore_sub_01405330(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01405330_0x1405330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01405330(m, c, r); }
void lift_d1::gamecore_sub_01405368(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405368u); e.si(2, nb::gamecore_sub_01405368(e.i(4), e.i(29))); }
void gamecore_sub_01405368_0x1405368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01405368(m, c, r); }
void gamecore_sub_014053C8_0x14053c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14053c8u); float r1; e.si(2, nb::gamecore_sub_014053C8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_014053E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14053e8u); float r1; e.si(2, nb::gamecore_sub_014053E8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_014053E8_0x14053e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014053E8(m, c, r); }
void lift_d1::gamecore_sub_01405438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405438u); float r1; e.si(2, nb::gamecore_sub_01405438(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01405438_0x1405438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01405438(m, c, r); }
void lift_d1::SCRFuncUnagiThunder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405b70u); e.si(2, nb::SCRFuncUnagiThunder(e.i(4), e.f(12), e.i(29))); }
void SCRFuncUnagiThunder_0x1405b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnagiThunder(m, c, r); }
void lift_d1::gamecore_sub_014062F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14062f0u); e.sf(0, nb::gamecore_sub_014062F0(e.i(4), e.i(29))); }
void gamecore_sub_014062F0_0x14062f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014062F0(m, c, r); }
void lift_d1::nico_eelAllTexEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406520u); e.si(2, nb::nico_eelAllTexEnd(e.i(29))); }
void nico_eelAllTexEnd_0x1406520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_eelAllTexEnd(m, c, r); }
void lift_d1::gamecore_sub_014065F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14065f0u); e.si(2, nb::gamecore_sub_014065F0(e.i(4), e.i(29))); }
void gamecore_sub_014065F0_0x14065f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014065F0(m, c, r); }
void lift_d1::gamecore_sub_01406628(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406628u); float r1; e.si(2, nb::gamecore_sub_01406628(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01406628_0x1406628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01406628(m, c, r); }
void lift_d1::SCRFuncUnagiSetSelfColiForPath(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406678u); nb::SCRFuncUnagiSetSelfColiForPath(e.i(4), e.i(29)); }
void SCRFuncUnagiSetSelfColiForPath_0x1406678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnagiSetSelfColiForPath(m, c, r); }
void SCRFuncUnagiResetSelfColiForPath_0x14066f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14066f0u); nb::SCRFuncUnagiResetSelfColiForPath(e.i(4), e.i(29)); }
void a7ad::SCRFuncUnagiSetPlayerGazePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406760u); e.si(2, nb::SCRFuncUnagiSetPlayerGazePos(e.i(4), e.i(29))); }
void SCRFuncUnagiSetPlayerGazePos_0x1406760(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncUnagiSetPlayerGazePos(m, c, r); }
void lift_d1::SCRFuncUnagiSetAttackParam0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406788u); e.si(2, nb::SCRFuncUnagiSetAttackParam0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void SCRFuncUnagiSetAttackParam0_0x1406788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnagiSetAttackParam0(m, c, r); }
void lift_d1::SCRFuncUnagiSetAttackParam1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14067e0u); e.si(2, nb::SCRFuncUnagiSetAttackParam1(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncUnagiSetAttackParam1_0x14067e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnagiSetAttackParam1(m, c, r); }
void lift_d1::SCRConditionUnagiSelectAttackLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406828u); float r1; e.si(2, nb::SCRConditionUnagiSelectAttackLine(e.i(4), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionUnagiSelectAttackLine_0x1406828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnagiSelectAttackLine(m, c, r); }
void lift_d1::SCRConditionUnagiDamageCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406878u); e.si(2, nb::SCRConditionUnagiDamageCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionUnagiDamageCheck_0x1406878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnagiDamageCheck(m, c, r); }
void a7ad::SCRFuncUnageIncTblIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406a70u); e.si(2, nb::SCRFuncUnageIncTblIdx(e.i(4), e.i(29))); }
void SCRFuncUnageIncTblIdx_0x1406a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncUnageIncTblIdx(m, c, r); }
void a7ad::SCRFuncUnageInitBossNotParentTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406aa0u); e.si(2, nb::SCRFuncUnageInitBossNotParentTime(e.i(4), e.i(29))); }
void SCRFuncUnageInitBossNotParentTime_0x1406aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncUnageInitBossNotParentTime(m, c, r); }
void a7ad::SCRFuncUnageMainBossNotParentTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406ac0u); e.si(2, nb::SCRFuncUnageMainBossNotParentTime(e.i(4), e.i(29))); }
void SCRFuncUnageMainBossNotParentTime_0x1406ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncUnageMainBossNotParentTime(m, c, r); }
void a7ad::SCRConditionUnageBossNotParentTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406b38u); float r1; e.si(2, nb::SCRConditionUnageBossNotParentTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionUnageBossNotParentTime_0x1406b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionUnageBossNotParentTime(m, c, r); }
void lift_d1::nico_eelHigeTexEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406b70u); e.si(2, nb::nico_eelHigeTexEnd(e.i(29))); }
void nico_eelHigeTexEnd_0x1406b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_eelHigeTexEnd(m, c, r); }
void lift_d1::SCRSetupWeaponPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406ec0u); e.si(2, nb::SCRSetupWeaponPlayer(e.i(4), e.i(5), e.i(29))); }
void SCRSetupWeaponPlayer_0x1406ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetupWeaponPlayer(m, c, r); }
void lift_d1::setIsWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14070e8u); e.si(2, nb::setIsWeapon(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void setIsWeapon_0x14070e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setIsWeapon(m, c, r); }
void lift_d1::initWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14072f8u); nb::initWeapon(); }
void initWeapon_0x14072f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWeapon(m, c, r); }
void lift_d1::getSelectWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407310u); e.si(2, nb::getSelectWeapon()); }
void getSelectWeapon_0x1407310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSelectWeapon(m, c, r); }
void a6ad::getWeaponName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407320u); e.si(2, nb::getWeaponName(e.i(4))); }
void getWeaponName_0x1407320(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWeaponName(m, c, r); }
void lift_d1::setSelectWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407358u); e.sf(0, nb::setSelectWeapon(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void setSelectWeapon_0x1407358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSelectWeapon(m, c, r); }
void lift_d1::selectWeaponBefore(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14073a0u); e.si(2, nb::selectWeaponBefore(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void selectWeaponBefore_0x14073a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::selectWeaponBefore(m, c, r); }
void lift_d1::selectWeaponNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407460u); e.si(2, nb::selectWeaponNext(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void selectWeaponNext_0x1407460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::selectWeaponNext(m, c, r); }
void lift_d1::chkPossessWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407520u); e.si(2, nb::chkPossessWeapon(e.i(4))); }
void chkPossessWeapon_0x1407520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkPossessWeapon(m, c, r); }
void lift_d1::sprWeaponSetMarker(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407568u); nb::sprWeaponSetMarker(e.i(4), e.i(5), e.i(6)); }
void sprWeaponSetMarker_0x1407568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sprWeaponSetMarker(m, c, r); }
void lift_d1::sprWeaponGetMarkerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14075a0u); nb::sprWeaponGetMarkerPos(e.i(4)); }
void sprWeaponGetMarkerPos_0x14075a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sprWeaponGetMarkerPos(m, c, r); }
void lift_d1::gamecore_sub_01408910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408910u); nb::gamecore_sub_01408910(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01408910_0x1408910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408910(m, c, r); }
void lift_d1::gamecore_sub_01408E30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408e30u); nb::gamecore_sub_01408E30(e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01408E30_0x1408e30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408E30(m, c, r); }
void lift_d1::gamecore_sub_01409330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1409330u); nb::gamecore_sub_01409330(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01409330_0x1409330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01409330(m, c, r); }
void a6ad::SetMapLogDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae28u); e.si(2, nb::SetMapLogDispMode(e.i(4))); }
void SetMapLogDispMode_0x140ae28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetMapLogDispMode(m, c, r); }
void lift_d1::getSprLogWorkAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae40u); e.si(2, nb::getSprLogWorkAddress()); }
void getSprLogWorkAddress_0x140ae40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSprLogWorkAddress(m, c, r); }
void lift_d1::getSprLogStatusAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae58u); e.si(2, nb::getSprLogStatusAddress()); }
void getSprLogStatusAddress_0x140ae58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSprLogStatusAddress(m, c, r); }
void a6ad::getLogLineColorR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae68u); e.si(2, nb::getLogLineColorR()); }
void getLogLineColorR_0x140ae68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorR(m, c, r); }
void a6ad::getLogLineColorG(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae78u); e.si(2, nb::getLogLineColorG()); }
void getLogLineColorG_0x140ae78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorG(m, c, r); }
void a6ad::getLogLineColorB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae88u); e.si(2, nb::getLogLineColorB()); }
void getLogLineColorB_0x140ae88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorB(m, c, r); }
void a6ad::getLogLineColorA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae98u); e.si(2, nb::getLogLineColorA()); }
void getLogLineColorA_0x140ae98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorA(m, c, r); }
void lift_d1::mapLogReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140aea8u); nb::mapLogReset(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void mapLogReset_0x140aea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mapLogReset(m, c, r); }
void lift_d1::createPauseMenuMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140aef8u); nb::createPauseMenuMap(e.i(29)); }
void createPauseMenuMap_0x140aef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createPauseMenuMap(m, c, r); }
void lift_d1::initPauseMenuMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140af68u); nb::initPauseMenuMap(); }
void initPauseMenuMap_0x140af68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initPauseMenuMap(m, c, r); }
void lift_d1::setLoadMapOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140afb0u); nb::setLoadMapOffset(e.i(4), e.i(5), e.f(12), e.f(13)); }
void setLoadMapOffset_0x140afb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLoadMapOffset(m, c, r); }
void PauseMapStart_0x140b058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b058u); float r1; e.si(2, nb::PauseMapStart(e.i(4), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::execPause(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b088u); e.sf(0, nb::execPause(e.i(10), e.i(11), e.i(29))); }
void execPause_0x140b088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::execPause(m, c, r); }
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
void nico_yamoriArmRightTexEnd_0x140d7b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d7b0u); e.si(2, nb::nico_yamoriArmRightTexEnd(e.i(29))); }
void nico_yamoriArmRightTexStart_0x140d7e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d7e8u); e.si(2, nb::nico_yamoriArmRightTexStart(e.i(29))); }
void nico_yamoriArmLeftTexEnd_0x140d828(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d828u); e.si(2, nb::nico_yamoriArmLeftTexEnd(e.i(29))); }
void nico_yamoriArmLeftTexStart_0x140d860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d860u); e.si(2, nb::nico_yamoriArmLeftTexStart(e.i(29))); }
void nico_yamoriLegRightTexEnd_0x140d8a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d8a0u); e.si(2, nb::nico_yamoriLegRightTexEnd(e.i(29))); }
void nico_yamoriLegRightTexStart_0x140d8d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d8d8u); e.si(2, nb::nico_yamoriLegRightTexStart(e.i(29))); }
void nico_yamoriLegLeftTexEnd_0x140d918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d918u); e.si(2, nb::nico_yamoriLegLeftTexEnd(e.i(29))); }
void nico_yamoriLegLeftTexStart_0x140d950(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d950u); e.si(2, nb::nico_yamoriLegLeftTexStart(e.i(29))); }
void nico_yamoriAllTexEnd_0x140d990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d990u); e.si(2, nb::nico_yamoriAllTexEnd(e.i(29))); }
void nico_yamoriAllTexStart_0x140da30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140da30u); e.si(2, nb::nico_yamoriAllTexStart(e.i(29))); }
void gamecore_sub_0140DAE0_0x140dae0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140dae0u); float r1; e.si(2, nb::gamecore_sub_0140DAE0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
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
void lift_d1::gamecore_sub_0140E598(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e598u); float r1; e.si(2, nb::gamecore_sub_0140E598(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140E598_0x140e598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140E598(m, c, r); }
void lift_d1::player_collision_check_direct_water_surface_plus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e5c0u); e.si(2, nb::player_collision_check_direct_water_surface_plus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_water_surface_plus_0x140e5c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_collision_check_direct_water_surface_plus(m, c, r); }
void lift_d1::player_collision_check_direct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f0c8u); e.si(2, nb::player_collision_check_direct(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_0x140f0c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_collision_check_direct(m, c, r); }
void lift_d1::create_camera_collisionDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f2d8u); nb::create_camera_collisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14), e.i(29)); }
void create_camera_collisionDB_0x140f2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_camera_collisionDB(m, c, r); }
void lift_d1::camera_collision_check_with_keep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f448u); float r1; e.si(2, nb::camera_collision_check_with_keep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void camera_collision_check_with_keep_0x140f448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::camera_collision_check_with_keep(m, c, r); }
void lift_d1::check_camera_position_float_by_collision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f618u); e.si(2, nb::check_camera_position_float_by_collision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29))); }
void check_camera_position_float_by_collision_0x140f618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::check_camera_position_float_by_collision(m, c, r); }
void lift_d1::gamecore_sub_0140FA58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fa58u); e.si(2, nb::gamecore_sub_0140FA58(e.i(4), e.i(5))); }
void gamecore_sub_0140FA58_0x140fa58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FA58(m, c, r); }
void lift_d1::gamecore_sub_0140FAD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fad8u); float r1; e.si(2, nb::gamecore_sub_0140FAD8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140FAD8_0x140fad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FAD8(m, c, r); }
void lift_d1::gamecore_sub_0140FE00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe00u); e.sf(0, nb::gamecore_sub_0140FE00(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE00_0x140fe00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE00(m, c, r); }
void lift_d1::gamecore_sub_0140FE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe20u); e.sf(0, nb::gamecore_sub_0140FE20(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_0140FE20_0x140fe20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE20(m, c, r); }
#endif
