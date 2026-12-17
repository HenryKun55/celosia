// nb_native_48.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRFuncKameFallPatienceCunterMain (0x1404ae8)
int32_t SCRFuncKameFallPatienceCunterMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404af8u);
    const float x1 = fin(at<float>(p1 + 16832));
    if (0.0f >= x1)
    {
        r_f0 = 0.0f;
        return p1;
    }
    const float x2 = x1 - fin(g::f32_014657d0);
    at<float>(p1 + 16832) = x2;
    r_f0 = x2;
    return 21364736;
}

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

// SCRFuncKameSetTemporaryTarget (0x1404da8)
int32_t SCRFuncKameSetTemporaryTarget(int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 240;
    const float x3 = fin(x1);
    const int32_t n2 = asint(x2);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404df0u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1404dfcu);
    const uint64_t w2 = g::u64_0146bef0;
    at<uint64_t>(fr + 88) = g::u64_0146bef8;
    at<uint64_t>(fr + 80) = w2;
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p2 + 16508) + 308));
    at<q128>(fr + 96) = q1;
    const int32_t n3 = at<int32_t>(p2 + 16504);
    vu.hset(3, q1.hi);
    const int32_t n4 = slot::getPlayerColCont2(n3, fr, xd, nd, 0x1404e2cu);
    tick(8);
    const int32_t n5 = ColCont2_IsColStatus(n4, 0x3f800000000000ull, 0xb000000000000ull);
    if (n5 != 0)
    {
        at<float>(fr + 80) = 818.0f;
        at<float>(fr + 84) = 21.0f;
        at<float>(fr + 88) = -1045.0f;
    }
    uint64_t w3 = q1.hi;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        vu.hset(3, w3);
        const int32_t n7 = slot::ClipCollisionDirect(fr, fr + 80, fr + 96, g::a_01465888, fr, xd, nd, 0x1404eacu);
        const uint64_t w4 = vu.hget(3);
        if (n7 != 0)
            break;
        if (n6 != 0)
        {
            at<int32_t>(p1 + 16852) = 0;
            return n7;
        }
        const uint32_t p3 = fr + 96;
        const float x4 = at<float>(p3 + 4);
        const float x5 = at<float>(p3 + 8);
        const float x6 = at<float>(p3 + 12);
        const uint32_t p4 = fr + 80;
        const float x7 = at<float>(p4 + 4);
        const float x8 = at<float>(p4 + 8);
        const uint32_t p5 = fr + 128;
        at<float>(p5) = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
        at<float>(p5 + 4) = vusub(fin(x4), fin(x7));
        at<float>(p5 + 8) = vusub(fin(x5), fin(x8));
        at<float>(p5 + 12) = x6;
        at<int32_t>(fr + 132) = 0;
        const uint32_t p6 = fr + 128;
        const float x9 = fin(at<float>(p6));
        const float x10 = fin(at<float>(p6 + 4));
        const float x11 = fin(at<float>(p6 + 8));
        const float x12 = at<float>(p6 + 12);
        const float x13 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11))));
        const uint32_t p7 = fr + 128;
        at<float>(p7) = vumul(x9, x13);
        at<float>(p7 + 4) = vumul(x10, x13);
        at<float>(p7 + 8) = vumul(x11, x13);
        at<float>(p7 + 12) = x12;
        const uint32_t p8 = fr + 128;
        const float x14 = at<float>(p8 + 4);
        const float x15 = at<float>(p8 + 8);
        const float x16 = at<float>(p8 + 12);
        const float x17 = fin(asfloat((uint32_t)n2));
        const uint32_t p9 = fr + 128;
        at<float>(p9) = vumul(fin(at<float>(p8)), x17);
        at<float>(p9 + 4) = vumul(fin(x14), x17);
        at<float>(p9 + 8) = vumul(fin(x15), x17);
        at<float>(p9 + 12) = x16;
        at<float>(fr + 100) = at<float>(fr + 84);
        q128 q2 = at<q128>(fr + 96);
        at<q128>(fr + 80) = q2;
        const uint32_t p10 = fr + 96;
        const float x18 = at<float>(p10 + 4);
        const float x19 = at<float>(p10 + 8);
        const float x20 = at<float>(p10 + 12);
        const uint32_t p11 = fr + 128;
        const float x21 = at<float>(p11 + 4);
        const float x22 = at<float>(p11 + 8);
        const uint32_t p12 = fr + 96;
        at<float>(p12) = vuadd(fin(at<float>(p10)), fin(at<float>(p11)));
        at<float>(p12 + 4) = vuadd(fin(x18), fin(x21));
        at<float>(p12 + 8) = vuadd(fin(x19), fin(x22));
        at<float>(p12 + 12) = x20;
        at<float>(fr + 108) = 1.0f;
        w1 = q2.hi;
        w3 = w4;
        n6 = 1;
    }
    tick(8);
    const int32_t n8 = GetGeometryPointerSurfacePlane(fr, fr);
    q128 q3 = at<q128>(n8);
    at<q128>(fr + 128) = q3;
    at<int32_t>(fr + 132) = 0;
    const uint32_t p13 = fr + 128;
    const float x23 = fin(at<float>(p13));
    const float x24 = fin(at<float>(p13 + 4));
    const float x25 = fin(at<float>(p13 + 8));
    const float x26 = at<float>(p13 + 12);
    const float x27 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x23, x23)), vumul(1.0f, vumul(x24, x24))), vumul(1.0f, vumul(x25, x25))));
    const uint32_t p14 = fr + 128;
    at<float>(p14) = vumul(x23, x27);
    at<float>(p14 + 4) = vumul(x24, x27);
    at<float>(p14 + 8) = vumul(x25, x27);
    at<float>(p14 + 12) = x26;
    const uint32_t p15 = fr + 128;
    const float x28 = at<float>(p15 + 4);
    const float x29 = at<float>(p15 + 8);
    const float x30 = at<float>(p15 + 12);
    const uint32_t p16 = fr + 128;
    at<float>(p16) = vumul(fin(at<float>(p15)), x3);
    at<float>(p16 + 4) = vumul(fin(x28), x3);
    at<float>(p16 + 8) = vumul(fin(x29), x3);
    at<float>(p16 + 12) = x30;
    const uint32_t p17 = fr + 64;
    const float x31 = at<float>(p17 + 4);
    const float x32 = at<float>(p17 + 8);
    const float x33 = at<float>(p17 + 12);
    const uint32_t p18 = fr + 128;
    const float x34 = at<float>(p18 + 4);
    const float x35 = at<float>(p18 + 8);
    const uint32_t p19 = fr + 112;
    at<float>(p19) = vuadd(fin(at<float>(p17)), fin(at<float>(p18)));
    at<float>(p19 + 4) = vuadd(fin(x31), fin(x34));
    at<float>(p19 + 8) = vuadd(fin(x32), fin(x35));
    at<float>(p19 + 12) = x33;
    at<float>(fr + 124) = 1.0f;
    vu.hset(3, q3.hi);
    tick(8);
    setAttainmentPos(p1 + 16, fr + 112);
    at<int32_t>(p1 + 16852) = 1;
    return 1;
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

// gamecore_sub_014051D8 (0x14051d8)
uint64_t gamecore_sub_014051D8(int32_t n1, uint32_t p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14051f4u);
    float x1 = at<float>(p2 + 144);
    if (fin(x1) == 0.0f)
    {
        r_f0 = x1;
        return sx64(p2);
    }
    x1 = at<float>(p2 + 148);
    if (fin(x1) == 0.0f)
    {
        r_f0 = x1;
        return sx64(p2);
    }
    x1 = at<float>(p2 + 152);
    if (fin(x1) == 0.0f)
    {
        r_f0 = x1;
        return sx64(p2);
    }
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x1405234u);
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x2 = fin(at<float>(p3));
    const float x3 = fin(at<float>(p3 + 4));
    const float x4 = fin(at<float>(p3 + 8));
    const float x5 = fin(at<float>(p3 + 12));
    const float x6 = vuadd(1.0f, 1.0f);
    at<float>(fr + 80) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x6);
    at<float>(fr + 84) = vumul(vuadd(vumul(x4, x3), vumul(x2, x5)), x6);
    at<float>(fr + 88) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x6), 1.0f);
    at<float>(fr + 92) = vusub(1.0f, 1.0f);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(fr + 80) = q1;
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + 5e+01f;
    vu.hset(2, q1.hi);
    const uint32_t p4 = slot::GetCharacterClass(n2, xd, nd, 0x14052a0u);
    const int32_t n3 = slot::ClipCollisionDirectCallBackOneObj(fr, at<int32_t>(p2 + 308), fr + 80, at<int32_t>(p4 + 1460), 0, 0, g::a_01405300, 0, fr, x1, nd, 0x14052c8u);
    uint64_t w1{};
    if (n3 == 0)
        w1 = sx64(n3);
    else
    {
        w1 = slot::nico_GetGeometryPointerAttr(fr, fr, x1, nd, 0x14052d8u);
        at<int32_t>(p1 + 16816) = 1;
        at<uint64_t>(p1 + 16824) = w1;
    }
    r_f0 = x1;
    return w1;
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
int32_t gamecore_sub_01405330(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1405344u);
    const int32_t n2 = at<int32_t>(linked<0x1405348u, 0x1405354u>());
    return gamecore_sub_01403BD0(n1, n2, sp);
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

// gamecore_sub_01405488 (0x1405488)
void gamecore_sub_01405488(gptr<S8389> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(7));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, p4{}, n9{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n14{}, n15{}, n16{}, n12{}, n13{}, n17{}, n18{};
    uint64_t w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x14054c4u);
    at<int32_t>(fr + 52) = n1;
    at<int32_t>(fr + 56) = (uint32_t)p1 + 4;
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        vu.hset(7, w2);
        vu.hset(8, w3);
        vu.hset(9, w4);
        n2 = slot::isysGetThisSubThread(xd, nd, 0x14054e0u);
        n3 = at<int32_t>(fr + 56);
        tick(8);
        SCRExecBossPreProcess(p1->p_0000, fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x14054fcu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        w5 = vu.hget(2);
        w6 = vu.hget(7);
        w7 = vu.hget(8);
        w8 = vu.hget(9);
        n4 = 0;
        n5 = n3 + 23200;
        for (;;)
        {
            tick(32);
            if (n4 != 0)
                n6 = n4 != 1 ? int32_t(p1->i32_5a88) : int32_t(p1->p_5a84);
            else
                n6 = p1->i32_5a80;
            vu.hset(2, w5);
            vu.hset(7, w6);
            vu.hset(8, w7);
            vu.hset(9, w8);
            tick(8);
            p2 = GetScriptAnimationClass(n6);
            if (at<int8_t>(p2 + 868) == 1)
            {
                tick(8);
                setDischargeParam(at<int32_t>(n5), fr, 0.0f, 0.0f);
                w5 = vu.hget(2);
            }
            else
            {
                tick(8);
                p3 = GetScriptAnimationClass(n6);
                p4 = at<int32_t>(p3 + 808);
                n7 = at<int32_t>(p4);
                if (n7 > 0)
                {
                    n8 = 0;
                    n9 = 0;
                    w9 = 0xaull;
                    w10 = 3ull;
                    w11 = 0xdull;
                    n10 = 0;
                    for (;;)
                    {
                        tick(32);
                        n11 = at<int32_t>((n8 << 3) + at<int32_t>(p3 + 824));
                        if (n11 != 0)
                        {
                            n14 = at<int32_t>(n9 + at<int32_t>(p4 + 24));
                            if (sx64(n14) != w9)
                            {
                                if (n14 < 11)
                                {
                                    if (sx64(n14) == w10)
                                    {
                                        at<q128>(fr + 64) = q128{w11, w6};
                                        goto L_14055cc;
                                    }
                                    goto L_14055f4;
                                }
                                if (sx64(n14) == w11)
                                {
                                    at<q128>(fr + 64) = q128{w11, w6};
                                    goto L_14055cc;
                                }
                                if (n14 != 43)
                                    goto L_14055f4;
                            }
                            at<q128>(fr + 64) = q128{w11, w6};
L_14055cc:;
                            at<q128>(fr + 80) = q128{w10, w7};
                            at<q128>(fr + 96) = q128{w9, w8};
                            vu.hset(2, w5);
                            vu.hset(7, w6);
                            vu.hset(8, w7);
                            vu.hset(9, w8);
                            p5 = slot::GetLayoutClass(n11, fr, xd, nd, 0x14055d8u);
                            q1 = at<q128>(fr + 96);
                            q2 = at<q128>(fr + 80);
                            at<q128>(fr) = at<q128>(at<int32_t>(p5 + 308));
                            q3 = at<q128>(fr + 64);
                            n10 = 1;
                            w9 = q1.lo;
                            w10 = q2.lo;
                            w11 = q3.lo;
                            w6 = q3.hi;
                            w7 = q2.hi;
                            w8 = q1.hi;
                        }
L_14055f4:;
                        q4 = at<q128>(fr);
                        if (n10 != 0)
                        {
                            w12 = q4.lo;
                            w13 = q4.hi;
                            n15 = (uint32_t)w10;
                            n16 = (uint32_t)w9;
                            goto L_140560c;
                        }
                        if (n8 + 1 >= n7)
                        {
                            n15 = (uint32_t)w10;
                            n16 = (uint32_t)w9;
                            break;
                        }
                        n8 += 1;
                        n9 += 12;
                        w5 = q4.hi;
                    }
                }
                q5 = at<q128>(fr);
                w12 = q5.lo;
                w13 = q5.hi;
L_140560c:;
                at<q128>(fr + 32) = q128{w12, w13};
                x1 = fin(at<float>(fr + 36));
                at<q128>(fr + 16) = q128{w12, w13};
                vu.hset(2, w13);
                vu.hset(7, w6);
                vu.hset(8, w7);
                vu.hset(9, w8);
                tick(8);
                n17 = GetWaterSurfacePositionY(fr + 48, fr + 32, g::a_01465880, n15, n16, n12, n13, x1 + 6.0f, x1 - 6.0f, fr, xd);
                w14 = vu.hget(7);
                w15 = vu.hget(8);
                w16 = vu.hget(9);
                x2 = at<float>(fr + 48);
                if (n17 != 0)
                {
                    x3 = at<float>(fr + 36);
                    at<float>(fr + 20) = x2;
                    x4 = fabs_(fin(x2) - fin(x3));
                    if (6.0f >= x4)
                    {
                        x5 = fdiv(6.0f - x4, 6.0f);
                        goto L_1405684;
                    }
                }
                x5 = 0.0f;
L_1405684:;
                tick(8);
                setDischargeParam(at<int32_t>(n5), fr + 16, 6.0f, fsqrt(x5));
                w5 = vu.hget(2);
                w6 = w14;
                w7 = w15;
                w8 = w16;
            }
            if (n4 + 1 >= 3)
                break;
            n4 += 1;
            n5 += 4;
        }
        n18 = slot::GetDamageClass(at<int32_t>(fr + 52), fr, xd, nd, 0x14056d4u);
        if (n18 != 0)
        {
            tick(8);
            w17 = nico_GetCharacterAttackedGPAttr(at<int32_t>(fr + 52), 0x3f0ull, fr);
            if (w17 == 0x10ull || w17 == 0x30ull || w17 == 0x40ull)
            {
                tick(8);
                gamecore_sub_014062F0(at<int32_t>(fr + 52), fr);
            }
        }
        slot::isysGetThisSubThread(xd, nd, 0x1405718u);
        slot::SCRExecBossPostProcess(xd, nd, 0x1405720u);
        slot::scrRunM(1, fr, xd, nd, 0x1405728u);
        w1 = vu.hget(2);
        w2 = vu.hget(7);
        w3 = vu.hget(8);
        w4 = vu.hget(9);
    }
}

// nico_unagiBossStart (0x1405730)
void nico_unagiBossStart(uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140576cu);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 23411, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140578cu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1405798u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x14057acu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x14057b4u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 23360, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x1405808u);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr);
    tick(8);
    setRotColCheckWormCtrlWork(p3 + 15648, 1);
    tick(8);
    setObstacleWormCtrlWork(p3 + 15648, 1);
    tick(8);
    setTypeWormCtrlWork(p3 + 15648, 2);
    tick(8);
    setRealColJudgeFunc(p3 + 16, g::a_014065f0);
    tick(8);
    getWormIKWork(n1, fr);
    at<int32_t>(p3 + 23244) = 0;
    at<int32_t>(p3 + 23180) = 0;
    at<int32_t>(p3 + 23184) = 0;
    at<int32_t>(p3 + 23188) = 0;
    tick(8);
    const float x1 = getBossPartsLifeRatio(n1, 16, fr);
    if (fin(x1) == 0.0f)
        at<int32_t>(p3 + 23180) = 1;
    tick(8);
    const float x2 = getBossPartsLifeRatio(n1, 48, fr);
    if (fin(x2) == 0.0f)
        at<int32_t>(p3 + 23184) = 1;
    tick(8);
    const float x3 = getBossPartsLifeRatio(n1, 64, fr);
    uint32_t n5{};
    if (fin(x3) != 0.0f)
        n5 = linkhi<0x14058acu>();
    else
    {
        at<int32_t>(p3 + 23188) = 1;
        n5 = linkhi<0x14058b8u>();
    }
    tick(8);
    const int32_t n6 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(n5 + linklo<0x14058c0u>()), n1, at<int32_t>(linked<0x14058bcu, 0x14058ccu>()), fr, xd);
    const int32_t n7 = at<int32_t>(p3 + 23180);
    at<int32_t>(p3 + 23168) = n6;
    uint32_t n8{};
    if (n7 == 0)
    {
        tick(8);
        _SCRStartLWS(n6, -1, 5, 0, fr);
        n8 = linkhi<0x1405908u>();
    }
    else
    {
        tick(8);
        _SCRStartLWS(n6, -1, 1, 0, fr);
        n8 = linkhi<0x14058f4u>();
    }
    tick(8);
    const int32_t n9 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(n8 + linklo<0x1405910u>()), n1, at<int32_t>(linked<0x140590cu, 0x140591cu>()), fr, xd);
    const int32_t n10 = at<int32_t>(p3 + 23184);
    at<int32_t>(p3 + 23172) = n9;
    uint32_t n11{};
    if (n10 == 0)
    {
        tick(8);
        _SCRStartLWS(n9, -1, 5, 0, fr);
        n11 = linkhi<0x1405958u>();
    }
    else
    {
        tick(8);
        _SCRStartLWS(n9, -1, 1, 0, fr);
        n11 = linkhi<0x1405944u>();
    }
    tick(8);
    const int32_t n12 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(n11 + linklo<0x1405960u>()), n1, at<int32_t>(linked<0x140595cu, 0x140596cu>()), fr, xd);
    const int32_t n13 = at<int32_t>(p3 + 23188);
    at<int32_t>(p3 + 23176) = n12;
    if (n13 == 0)
    {
        tick(8);
        _SCRStartLWS(n12, -1, 5, 0, fr);
    }
    else
    {
        tick(8);
        _SCRStartLWS(n12, -1, 1, 0, fr);
    }
    at<int32_t>(p3 + 23192) = 0;
    at<int32_t>(p3 + 23196) = 0;
    at<int32_t>(p3 + 23200) = 0;
    const uint32_t n14 = linkhi<0x14059dcu>();
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466dc8, 1.0f, 0.0f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466de0, 1.0f, 0.0f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466df8, 1.0f, 0.0f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466e10, 1.0f, 0.0f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466e28, 1.0f, 0.0f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466e40, 1.0f, 0.0f, fr);
    slot::scrRun(fr, xd, nd, 0x1405a60u);
    tick(8);
    gamecore_sub_014062F0(n1, fr);
    int32_t n15 = 2;
    int32_t n16 = at<int32_t>(linked<0x14059dcu, 0x1405a84u>());
    int32_t n17 = p3 + 23204;
    for (;;)
    {
        tick(32);
        at<int32_t>(fr) = g::a_001e0fd0;
        at<int32_t>(fr + 4) = g::a_001e0fd0;
        at<int32_t>(fr + 8) = g::a_001e0f40;
        at<int32_t>(fr + 12) = 0;
        at<int32_t>(fr + 32) = 0;
        at<int32_t>(fr + 16) = 0;
        at<int32_t>(fr + 20) = 0;
        at<int32_t>(fr + 24) = 0;
        at<int32_t>(fr + 28) = 1;
        at<int32_t>(fr + 36) = 0;
        at<int32_t>(fr + 40) = 0;
        at<int32_t>(fr + 44) = 1;
        at<int32_t>(fr + 48) = 0;
        at<int32_t>(fr + 52) = 0;
        at<int32_t>(fr + 56) = 0;
        tick(8);
        const int32_t n18 = loadObj(n16, fr, g::a_001e0c88, g::a_014658d0, 0, 4, 0.0f, fr);
        at<int32_t>(n17) = n18;
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1405af0u);
        tick(8);
        setDischargeParam(at<int32_t>(n17), at<int32_t>(p5 + 308), 0.0f, 0.0f);
        if (n15 - 1 < 0)
            break;
        n15 -= 1;
        n16 = at<int32_t>(n14 + linklo<0x1405b0cu>());
        n17 += 4;
    }
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_01406628, 0, fr);
    tick(8);
    isysJumpSubThread(g::a_01405488, p3);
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
            n3 = linkhi<0x1405bf4u>();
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
            n4 = linkhi<0x1405c5cu>();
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
            n5 = linkhi<0x1405ce4u>();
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

// gamecore_sub_01405DB8 (0x1405db8)
int32_t gamecore_sub_01405DB8(int32_t n1, int32_t n2, gptr<S8391> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, n5{}, p19{}, p20{}, p21{}, p22{}, p23{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{};
    p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1405df0u);
    p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1405dfcu);
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1405e08u);
    n3 = at<int32_t>(p2 + 23244);
    if (n3 < 0)
    {
        x1 = (float)(int32_t)(n3 & 1 | (uint32_t)n3 >> 1);
        x2 = x1 + x1;
    }
    else
        x2 = (float)n3;
    tick(8);
    iosRotMatrixY(fr + 96, x2 * 0.19634953f, fr, xd);
    x3 = fin(g::f32_001e1020);
    x4 = fin(g::f32_001e1024);
    x5 = fin(g::f32_001e1028);
    x6 = g::f32_001e102c;
    x7 = fin(x6);
    p5 = fr + 96;
    x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x3), vumul(fin(at<float>(fr + 116)), x4)), vumul(fin(at<float>(fr + 132)), x5)), vumul(fin(at<float>(fr + 148)), x7));
    x9 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x3), vumul(fin(at<float>(fr + 120)), x4)), vumul(fin(at<float>(fr + 136)), x5)), vumul(fin(at<float>(fr + 152)), x7));
    x10 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x3), vumul(fin(at<float>(fr + 124)), x4)), vumul(fin(at<float>(fr + 140)), x5)), vumul(fin(at<float>(fr + 156)), x7));
    p6 = fr;
    at<float>(p6) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x3), vumul(fin(at<float>(fr + 112)), x4)), vumul(fin(at<float>(fr + 128)), x5)), vumul(fin(at<float>(fr + 144)), x7));
    at<float>(p6 + 4) = x8;
    at<float>(p6 + 8) = x9;
    at<float>(p6 + 12) = x10;
    q1 = at<q128>(fr);
    at<q128>(p2 + 23328) = q1;
    q2 = at<q128>(at<int32_t>(at<int32_t>(p3 + 16508) + 308));
    at<q128>(fr + 48) = q2;
    at<float>(fr + 52) = 22.5f;
    x11 = fin(-at<float>(p2 + 23216));
    p7 = fr;
    x12 = at<float>(p7 + 4);
    x13 = at<float>(p7 + 8);
    x14 = at<float>(p7 + 12);
    at<float>(fr + 16) = vumul(fin(at<float>(p7)), x11);
    at<float>(fr + 20) = vumul(fin(x12), x11);
    at<float>(fr + 24) = vumul(fin(x13), x11);
    at<float>(fr + 28) = vumul(fin(x14), x11);
    x15 = at<float>(fr + 20);
    x16 = at<float>(fr + 24);
    x17 = at<float>(fr + 28);
    x18 = at<float>(fr + 52);
    x19 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 24) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 28) = x17;
    at<float>(fr + 20) = at<float>(p2 + 23224);
    at<float>(fr + 28) = 1.0f;
    x20 = fin(-at<float>(p2 + 23220));
    p8 = fr;
    x21 = at<float>(p8 + 4);
    x22 = at<float>(p8 + 8);
    x23 = at<float>(p8 + 12);
    at<float>(fr + 32) = vumul(fin(at<float>(p8)), x20);
    at<float>(fr + 36) = vumul(fin(x21), x20);
    at<float>(fr + 40) = vumul(fin(x22), x20);
    at<float>(fr + 44) = vumul(fin(x23), x20);
    x24 = at<float>(fr + 36);
    x25 = at<float>(fr + 40);
    x26 = at<float>(fr + 44);
    x27 = at<float>(fr + 52);
    x28 = at<float>(fr + 56);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vuadd(fin(x24), fin(x27));
    at<float>(fr + 40) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 44) = x26;
    x29 = at<float>(p2 + 23228);
    at<float>(fr + 44) = 1.0f;
    at<float>(fr + 36) = x29;
    x30 = fin(at<float>(p2 + 23236));
    p9 = fr;
    x31 = at<float>(p9 + 4);
    x32 = at<float>(p9 + 8);
    x33 = at<float>(p9 + 12);
    at<float>(fr + 64) = vumul(fin(at<float>(p9)), x30);
    at<float>(fr + 68) = vumul(fin(x31), x30);
    at<float>(fr + 72) = vumul(fin(x32), x30);
    at<float>(fr + 76) = vumul(fin(x33), x30);
    x34 = at<float>(fr + 68);
    x35 = at<float>(fr + 72);
    x36 = at<float>(fr + 76);
    x37 = at<float>(fr + 52);
    x38 = at<float>(fr + 56);
    at<float>(fr + 64) = vuadd(fin(at<float>(fr + 64)), fin(at<float>(fr + 48)));
    at<float>(fr + 68) = vuadd(fin(x34), fin(x37));
    at<float>(fr + 72) = vuadd(fin(x35), fin(x38));
    at<float>(fr + 76) = x36;
    x39 = at<float>(p2 + 23232);
    at<float>(fr + 76) = 1.0f;
    at<float>(fr + 68) = x39;
    x40 = fin(at<float>(p2 + 23240));
    p10 = fr;
    x41 = at<float>(p10 + 4);
    x42 = at<float>(p10 + 8);
    x43 = at<float>(p10 + 12);
    at<float>(fr + 80) = vumul(fin(at<float>(p10)), x40);
    at<float>(fr + 84) = vumul(fin(x41), x40);
    at<float>(fr + 88) = vumul(fin(x42), x40);
    at<float>(fr + 92) = vumul(fin(x43), x40);
    x44 = at<float>(fr + 84);
    x45 = at<float>(fr + 88);
    x46 = at<float>(fr + 92);
    x47 = at<float>(fr + 52);
    x48 = at<float>(fr + 56);
    at<float>(fr + 80) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 48)));
    at<float>(fr + 84) = vuadd(fin(x44), fin(x47));
    at<float>(fr + 88) = vuadd(fin(x45), fin(x48));
    at<float>(fr + 92) = x46;
    x49 = at<float>(p2 + 23228);
    at<float>(fr + 92) = 1.0f;
    at<float>(fr + 84) = x49;
    if (n2 == 0)
        w1 = q2.hi;
    else
    {
        p11 = fr + 16;
        p12 = p2 + 23248;
        for (;;)
        {
            tick(32);
            w2 = at<uint64_t>(p11 + 8);
            w3 = at<uint64_t>(p11 + 16);
            w4 = at<uint64_t>(p11 + 24);
            at<uint64_t>(p12) = at<uint64_t>(p11);
            at<uint64_t>(p12 + 8) = w2;
            at<uint64_t>(p12 + 16) = w3;
            at<uint64_t>(p12 + 24) = w4;
            if (p11 + 32 == fr + 80)
                break;
            p11 += 32;
            p12 += 32;
        }
        w5 = at<uint64_t>(fr + 80 + 8);
        at<uint64_t>(p12 + 32) = at<uint64_t>(fr + 80);
        at<uint64_t>(p12 + 40) = w5;
        p13 = at<int32_t>(p4 + 308);
        p14 = fr + 16;
        x50 = at<float>(p14 + 4);
        x51 = at<float>(p14 + 8);
        x52 = at<float>(p14 + 12);
        x53 = at<float>(p13 + 4);
        x54 = at<float>(p13 + 8);
        x55 = at<float>(p13 + 12);
        at<float>(fr + 160) = vusub(fin(at<float>(p14)), fin(at<float>(p13)));
        at<float>(fr + 164) = vusub(fin(x50), fin(x53));
        at<float>(fr + 168) = vusub(fin(x51), fin(x54));
        at<float>(fr + 172) = vusub(fin(x52), fin(x55));
        at<int32_t>(fr + 164) = 0;
        x56 = fin(at<float>(fr + 160));
        x57 = fin(at<float>(fr + 164));
        x58 = fin(at<float>(fr + 168));
        x59 = at<float>(fr + 172);
        x60 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x56, x56)), vumul(1.0f, vumul(x57, x57))), vumul(1.0f, vumul(x58, x58))));
        at<float>(fr + 160) = vumul(x56, x60);
        at<float>(fr + 164) = vumul(x57, x60);
        at<float>(fr + 168) = vumul(x58, x60);
        at<float>(fr + 172) = x59;
        p15 = fr;
        x61 = vuadd(0.0f, 1.0f);
        x62 = vumul(fin(at<float>(p15 + 4)), fin(at<float>(fr + 164)));
        x63 = vumul(fin(at<float>(p15 + 8)), fin(at<float>(fr + 168)));
        w1 = (uint64_t)(uint32_t)asint(x63) | sx64(asint(at<float>(fr + 172))) << 32;
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p15)), fin(at<float>(fr + 160)))), vumul(x61, x62)), vumul(x61, x63))) | 0))) < -0.9396926f)
        {
            w6 = q1.hi;
            n4 = 0;
            goto L_14062c4;
        }
        p16 = at<int32_t>(p4 + 316);
        x64 = fin(at<float>(p16));
        x65 = fin(at<float>(p16 + 4));
        x66 = fin(at<float>(p16 + 8));
        x67 = fin(at<float>(p16 + 12));
        x6 = vumul(x65, x67);
        x68 = vuadd(1.0f, 1.0f);
        at<float>(fr + 176) = vumul(vusub(vumul(x66, x64), vumul(x67, x65)), x68);
        at<float>(fr + 180) = vumul(vuadd(vumul(x66, x65), vumul(x64, x67)), x68);
        at<float>(fr + 184) = vuadd(vumul(vusub(vusub(0.0f, vumul(x64, x64)), vumul(x65, x65)), x68), 1.0f);
        at<float>(fr + 188) = vusub(1.0f, 1.0f);
        at<int32_t>(fr + 180) = 0;
        x69 = fin(at<float>(fr + 176));
        x70 = fin(at<float>(fr + 180));
        x71 = fin(at<float>(fr + 184));
        x72 = at<float>(fr + 188);
        x73 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x69, x69)), vumul(1.0f, vumul(x70, x70))), vumul(1.0f, vumul(x71, x71))));
        at<float>(fr + 176) = vumul(x69, x73);
        at<float>(fr + 180) = vumul(x70, x73);
        at<float>(fr + 184) = vumul(x71, x73);
        at<float>(fr + 188) = x72;
        p17 = at<int32_t>(p4 + 308);
        p18 = fr + 16;
        x74 = vusub(fin(at<float>(p18)), fin(at<float>(p17)));
        x75 = vusub(fin(at<float>(p18 + 8)), fin(at<float>(p17 + 8)));
        if (vusqrt(vuadd(vumul(x74, x74), vumul(x75, x75))) >= 2e+01f)
        {
            n5 = p1->i32_0000;
            goto L_1406178;
        }
        p19 = fr;
        x76 = vuadd(0.0f, 1.0f);
        x77 = vumul(fin(at<float>(p19 + 4)), fin(at<float>(fr + 180)));
        x78 = vumul(fin(at<float>(p19 + 8)), fin(at<float>(fr + 184)));
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p19)), fin(at<float>(fr + 176)))), vumul(x76, x77)), vumul(x76, x78))) | 0))) < -0.9396926f)
        {
            w1 = (uint64_t)(uint32_t)asint(x78) | sx64(asint(at<float>(fr + 188))) << 32;
            w6 = q1.hi;
            n4 = 0;
            goto L_14062c4;
        }
        x79 = vuadd(0.0f, 1.0f);
        x80 = vumul(fin(at<float>(fr + 164)), fin(at<float>(fr + 180)));
        x81 = vumul(fin(at<float>(fr + 168)), fin(at<float>(fr + 184)));
        w1 = (uint64_t)(uint32_t)asint(x81) | sx64(asint(at<float>(fr + 188))) << 32;
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 160)), fin(at<float>(fr + 176)))), vumul(x79, x80)), vumul(x79, x81))) | 0))) < -0.9396926f)
        {
            w6 = q1.hi;
            n4 = 0;
            goto L_14062c4;
        }
    }
    n5 = p1->i32_0000;
L_1406178:;
    n6 = n5 & 0x3ffffu;
    p20 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
    if (p20 == 0)
        p21 = 0;
    else
        p21 = p20 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p20 + 16));
    if (p21 != 0)
    {
        n7 = at<int32_t>(p21 + 8);
        if (n7 != 0)
        {
            vu.hset(2, w1);
            vu.hset(4, q1.hi);
            vu.set(35, x6);
            vu.set(41, x8);
            vu.set(42, x9);
            vu.set(43, x10);
            tick(8);
            n8 = CheckCollisionInsideOfSurfaceXZ(fr + 192, n7, fr + 16, fr, xd);
            w1 = vu.hget(2);
            if (n8 != 0)
            {
                w6 = q1.hi;
                goto L_14061e0;
            }
        }
    }
    n9 = fr + 16 + 16;
    w7 = q1.hi;
    n10 = fr + 16;
    n11 = 0;
    for (;;)
    {
        tick(32);
        x82 = at<float>(p2 + 15436);
        n12 = at<int32_t>(p2 + 15440);
        vu.hset(2, w1);
        vu.hset(4, w7);
        tick(8);
        n13 = widePathCollisionDirect(p2 + 16, n10, n9, n12, 1, 1, x82, fr);
        w8 = vu.hget(2);
        w6 = vu.hget(4);
        if (n13 != 0)
        {
            w1 = w8;
            goto L_14061e0;
        }
        if (n11 + 1 >= 4)
            break;
        w1 = w8;
        w7 = w6;
        n10 = n9;
        n9 += 16;
        n11 += 1;
    }
    slot::execPointListSort(p3, p3 + 8248, fr + 16, fr, xd, nd, 0x1406240u);
    tick(8);
    n4 = getNearPoint(p3, 0, fr + 200, fr + 204, p3 + 8248, fr + 16, 1, 1, fr);
    w1 = vu.hget(2);
    w6 = vu.hget(4);
    if (n4 == 0)
        goto L_14062c8;
    if (n2 != 0)
    {
        n4 = 1;
        goto L_14062c4;
    }
    p22 = fr + 16;
    p23 = p2 + 23248;
    for (;;)
    {
        tick(32);
        w9 = at<uint64_t>(p22 + 8);
        w10 = at<uint64_t>(p22 + 16);
        w11 = at<uint64_t>(p22 + 24);
        at<uint64_t>(p23) = at<uint64_t>(p22);
        at<uint64_t>(p23 + 8) = w9;
        at<uint64_t>(p23 + 16) = w10;
        at<uint64_t>(p23 + 24) = w11;
        if (p22 + 32 == fr + 80)
            break;
        p22 += 32;
        p23 += 32;
    }
    w12 = at<uint64_t>(p22 + 40);
    at<uint64_t>(p23 + 32) = at<uint64_t>(p22 + 32);
    at<uint64_t>(p23 + 40) = w12;
    n4 = 1;
    goto L_14062c4;
L_14061e0:;
    n4 = 0;
L_14062c4:;
L_14062c8:;
    vu.hset(2, w1);
    vu.hset(4, w6);
    return n4;
}

// gamecore_sub_014062F0 (0x14062f0)
void gamecore_sub_014062F0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140630cu);
    int32_t n2{};
    if (at<int32_t>(p1 + 23192) != 0)
        n2 = at<int32_t>(p1 + 23196);
    else
    {
        tick(8);
        float x1 = getBossPartsLifeRatio(n1, 16, fr);
        const float x2 = fin(x1);
        if (x2 != 0.0f)
            x1 = x2 * 0.5f + 0.5f;
        else
            at<int32_t>(p1 + 23192) = 1;
        const float x3 = fin(x1);
        if (fin(g::f32_01466dd0) != x3)
        {
            tick(8);
            bootTexAlphaAnim(n1, g::a_01466dc8, x1, -0.049999997f, fr);
        }
        if (fin(g::f32_01466de8) != x3)
        {
            tick(8);
            bootTexAlphaAnim(n1, g::a_01466de0, x1, -0.049999997f, fr);
        }
        n2 = at<int32_t>(p1 + 23196);
    }
    int32_t n3{};
    if (n2 != 0)
        n3 = at<int32_t>(p1 + 23200);
    else
    {
        tick(8);
        float x4 = getBossPartsLifeRatio(n1, 48, fr);
        const float x5 = fin(x4);
        if (x5 != 0.0f)
            x4 = x5 * 0.5f + 0.5f;
        else
            at<int32_t>(p1 + 23196) = 1;
        const float x6 = fin(x4);
        if (fin(g::f32_01466e00) != x6)
        {
            tick(8);
            bootTexAlphaAnim(n1, g::a_01466df8, x4, -0.049999997f, fr);
        }
        if (fin(g::f32_01466e18) != x6)
        {
            tick(8);
            bootTexAlphaAnim(n1, g::a_01466e10, x4, -0.049999997f, fr);
        }
        n3 = at<int32_t>(p1 + 23200);
    }
    if (n3 != 0)
        return;
    tick(8);
    float x7 = getBossPartsLifeRatio(n1, 64, fr);
    const float x8 = fin(x7);
    if (x8 != 0.0f)
        x7 = x8 * 0.5f + 0.5f;
    else
        at<int32_t>(p1 + 23200) = 1;
    const float x9 = fin(x7);
    if (fin(g::f32_01466e30) != x9)
    {
        tick(8);
        bootTexAlphaAnim(n1, g::a_01466e28, x7, -0.049999997f, fr);
    }
    if (fin(g::f32_01466e48) == x9)
        return;
    bootTexAlphaAnim(n1, g::a_01466e40, x7, -0.049999997f, fr + 32);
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
int32_t SCRConditionUnagiSelectAttackLine(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406844u);
    at<int32_t>(p1 + 23244) = at<int32_t>(p1 + 23244) + 1 & 0x1fu;
    return gamecore_sub_01405DB8(n1, 1, n2, sp);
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

// SCRConditionUnagiCheckAttackLine (0x14068d8)
int32_t SCRConditionUnagiCheckAttackLine(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14068fcu);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1406908u);
    tick(8);
    const int32_t n3 = gamecore_sub_01405DB8(n1, 0, n2, fr);
    if (n3 == 0)
    {
        const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
        const float x1 = vusub(fin(at<float>(p1 + 23280)), fin(at<float>(p3)));
        const float x2 = vusub(fin(at<float>(p1 + 23288)), fin(at<float>(p3 + 8)));
        if (vusqrt(vuadd(vumul(x1, x1), vumul(x2, x2))) >= 7.0f)
            return 0;
    }
    return 1;
}

// SCRFuncUnageSetAttackPos (0x1406988)
uint64_t SCRFuncUnageSetAttackPos(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14069a8u);
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14069b4u);
    const bool b1 = n2 < 5;
    int32_t n4{};
    if (!b1)
        n4 = (int32_t)(b1);
    else
    {
        uint64_t w1{};
        if ((uint32_t)n2 < 2u)
        {
            w1 = setAttainmentPosAndDir(n3, p1 + (n2 << 4) + 23248, p1 + 23328);
            return w1;
        }
        if (n2 == 2)
        {
            const float x1 = at<float>(p1 + 23284);
            const float x2 = at<float>(p1 + 23288);
            const float x3 = at<float>(p1 + 23292);
            const float x4 = at<float>(p1 + 23268);
            const float x5 = at<float>(p1 + 23272);
            const float x6 = at<float>(p1 + 23276);
            at<float>(fr) = vusub(fin(at<float>(p1 + 23280)), fin(at<float>(p1 + 23264)));
            at<float>(fr + 4) = vusub(fin(x1), fin(x4));
            at<float>(fr + 8) = vusub(fin(x2), fin(x5));
            at<float>(fr + 12) = vusub(fin(x3), fin(x6));
            const float x7 = fin(at<float>(fr));
            const float x8 = fin(at<float>(fr + 4));
            const float x9 = fin(at<float>(fr + 8));
            const float x10 = at<float>(fr + 12);
            const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
            at<float>(fr) = vumul(x7, x11);
            at<float>(fr + 4) = vumul(x8, x11);
            at<float>(fr + 8) = vumul(x9, x11);
            at<float>(fr + 12) = x10;
            at<float>(fr + 12) = 1.0f;
            w1 = setAttainmentPosAndDirPosAndLock(n3, p1 + 23280, fr, fr, xd);
            return w1;
        }
        n4 = setAttainmentPos(n3, p1 + (n2 << 4) + 23248);
    }
    return sx64(n4);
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
    const int32_t n3 = ColCont2_IsColStatus(n2, 1ull, 1ull);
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

// spriteweaponsight (0x1406ba8)
int32_t spriteweaponsight(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 128;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{};
    int32_t n2{}, n3{}, n4{}, n5{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x1406bd0u);
    tick(8);
    p1 = GetSpriteClass(n2);
    tick(8);
    x5 = ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    p2 = at<int32_t>(fr + 4);
    if (at<int32_t>(p2) == 0)
    {
        r_f0 = x5;
        return p2;
    }
    n3 = g::i32_01466ea0;
    for (;;)
    {
        tick(32);
        if (n3 == 0)
        {
            at<int32_t>(p1 + 48) = 0;
            x6 = x1;
            x7 = x2;
            x8 = x3;
            x9 = x4;
        }
        else
        {
            p3 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1406c10u);
            x10 = g::f32_01466e80;
            x11 = g::f32_01466e84;
            x12 = g::f32_01466e88;
            x6 = g::f32_01466e8c;
            x7 = vx::add(vx::add(vx::add(vx::mul(at<float>(p3 + 1636), x10), vx::mul(at<float>(p3 + 1652), x11)), vx::mul(at<float>(p3 + 1668), x12)), vx::mul(at<float>(p3 + 1684), x6));
            x8 = vx::add(vx::add(vx::add(vx::mul(at<float>(p3 + 1640), x10), vx::mul(at<float>(p3 + 1656), x11)), vx::mul(at<float>(p3 + 1672), x12)), vx::mul(at<float>(p3 + 1688), x6));
            x9 = vx::add(vx::add(vx::add(vx::mul(at<float>(p3 + 1644), x10), vx::mul(at<float>(p3 + 1660), x11)), vx::mul(at<float>(p3 + 1676), x12)), vx::mul(at<float>(p3 + 1692), x6));
            at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(at<float>(p3 + 1632), x10), vx::mul(at<float>(p3 + 1648), x11)), vx::mul(at<float>(p3 + 1664), x12)), vx::mul(at<float>(p3 + 1680), x6));
            at<float>(fr + 20) = x7;
            at<float>(fr + 24) = x8;
            at<float>(fr + 28) = x9;
            x13 = fin(at<float>(fr + 28));
            if (0.0f < x13)
            {
                x14 = fdiv(1.0f, x13);
                x15 = at<float>(fr + 20);
                x16 = at<float>(fr + 24);
                x17 = at<float>(fr + 28);
                at<float>(fr + 16) = vx::mul(at<float>(fr + 16), x14);
                at<float>(fr + 20) = vx::mul(x15, x14);
                at<float>(fr + 24) = vx::mul(x16, x14);
                at<float>(fr + 28) = x17;
                x18 = at<float>(fr + 20);
                n4 = g::i32_01466e70;
                at<float>(fr + 16) = fin(at<float>(fr + 16)) - 2048.0f;
                at<float>(fr + 20) = fin(x18) - 2048.0f;
                if ((uint32_t)(n4 - 1) >= 7u)
                {
                    at<float>(at<int32_t>(at<int32_t>(p1)) + 8) = 0.0f;
                    at<float>(at<int32_t>(at<int32_t>(p1) + 4) + 8) = 0.0f;
                    at<float>(at<int32_t>(at<int32_t>(p1) + 8) + 8) = 0.0f;
                }
                else
                {
                    switch (n4 - 1)
                    {
                    case 0: case 1: case 2:
                    {
                        at<float>(at<int32_t>(at<int32_t>(p1)) + 8) = 1.0f;
                        at<int32_t>(at<int32_t>(at<int32_t>(p1) + 4) + 8) = 0;
                        goto L_1406d18;
                    }
                    case 3: case 5: case 6:
                    {
                        at<int32_t>(at<int32_t>(at<int32_t>(p1)) + 8) = 0;
                        at<float>(at<int32_t>(at<int32_t>(p1) + 4) + 8) = 1.0f;
                        goto L_1406d18;
                    }
                    case 4:
                    {
                        at<int32_t>(at<int32_t>(at<int32_t>(p1)) + 8) = 0;
                        at<int32_t>(at<int32_t>(at<int32_t>(p1) + 4) + 8) = 0;
                        at<float>(at<int32_t>(at<int32_t>(p1) + 8) + 8) = 1.0f;
                        goto L_1406d7c;
                    }
                    default: __builtin_unreachable();
                    }
L_1406d18:;
                    at<int32_t>(at<int32_t>(at<int32_t>(p1) + 8) + 8) = 0;
                }
L_1406d7c:;
                at<float>(p1 + 48) = 1.0f;
                at<float>(p1 + 12) = at<float>(fr + 16);
                at<float>(p1 + 16) = at<float>(fr + 20);
                tick(8);
                iosFTOI0Vector(fr + 48, fr + 16);
                p4 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1406dacu);
                x19 = g::f32_01466e90;
                x20 = g::f32_01466e94;
                x21 = g::f32_01466e98;
                x22 = g::f32_01466e9c;
                x23 = at<float>(p4 + 420);
                x24 = at<float>(p4 + 424);
                x25 = at<float>(p4 + 428);
                x26 = at<float>(p4 + 436);
                x27 = at<float>(p4 + 440);
                x28 = at<float>(p4 + 444);
                x29 = at<float>(p4 + 452);
                x30 = at<float>(p4 + 456);
                x31 = at<float>(p4 + 460);
                x32 = at<float>(p4 + 468);
                x33 = at<float>(p4 + 472);
                x34 = at<float>(p4 + 476);
                at<float>(fr + 32) = vx::add(vx::add(vx::add(vx::mul(at<float>(p4 + 416), x19), vx::mul(at<float>(p4 + 432), x20)), vx::mul(at<float>(p4 + 448), x21)), vx::mul(at<float>(p4 + 464), x22));
                at<float>(fr + 36) = vx::add(vx::add(vx::add(vx::mul(x23, x19), vx::mul(x26, x20)), vx::mul(x29, x21)), vx::mul(x32, x22));
                at<float>(fr + 40) = vx::add(vx::add(vx::add(vx::mul(x24, x19), vx::mul(x27, x20)), vx::mul(x30, x21)), vx::mul(x33, x22));
                at<float>(fr + 44) = vx::add(vx::add(vx::add(vx::mul(x25, x19), vx::mul(x28, x20)), vx::mul(x31, x21)), vx::mul(x34, x22));
                at<float>(fr + 40) = fin(at<float>(fr + 40)) + 0.29999998f;
                p5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1406e00u);
                x35 = at<float>(fr + 32);
                x36 = at<float>(fr + 36);
                x37 = at<float>(fr + 40);
                x6 = at<float>(fr + 44);
                x38 = at<float>(p5 + 1184);
                x39 = at<float>(p5 + 1188);
                x40 = at<float>(p5 + 1192);
                x41 = at<float>(p5 + 1196);
                x42 = at<float>(p5 + 1200);
                x43 = at<float>(p5 + 1204);
                x44 = at<float>(p5 + 1208);
                x45 = at<float>(p5 + 1212);
                x46 = at<float>(p5 + 1216);
                x47 = at<float>(p5 + 1220);
                x48 = at<float>(p5 + 1224);
                x49 = at<float>(p5 + 1228);
                x50 = at<float>(p5 + 1232);
                x51 = at<float>(p5 + 1236);
                x52 = at<float>(p5 + 1240);
                x53 = at<float>(p5 + 1244);
                x54 = vx::add(vx::add(vx::mul(x38, x35), vx::mul(x42, x36)), vx::mul(x46, x37));
                x55 = vx::add(vx::add(vx::mul(x39, x35), vx::mul(x43, x36)), vx::mul(x47, x37));
                x56 = vx::add(vx::add(vx::mul(x40, x35), vx::mul(x44, x36)), vx::mul(x48, x37));
                x57 = vx::add(vx::add(vx::mul(x41, x35), vx::mul(x45, x36)), vx::mul(x49, x37));
                x58 = vx::add(x54, vx::mul(x50, x6));
                x7 = vx::add(x55, vx::mul(x51, x6));
                x8 = vx::add(x56, vx::mul(x52, x6));
                x9 = vx::add(x57, vx::mul(x53, x6));
                at<float>(fr + 32) = x58;
                at<float>(fr + 36) = x7;
                at<float>(fr + 40) = x8;
                at<float>(fr + 44) = x9;
                x59 = fdiv(1.0f, fin(at<float>(fr + 44)));
                x60 = at<float>(fr + 36);
                x61 = at<float>(fr + 40);
                x62 = at<float>(fr + 44);
                at<float>(fr + 32) = vx::mul(at<float>(fr + 32), x59);
                at<float>(fr + 36) = vx::mul(x60, x59);
                at<float>(fr + 40) = vx::mul(x61, x59);
                at<float>(fr + 44) = x62;
                tick(8);
                iosFTOI0Vector(fr + 48, fr + 32);
                at<int32_t>(p1 + 28) = at<int32_t>(fr + 56);
                if (g::i32_014657fc == 0)
                {
                    n5 = at<int32_t>(p1 + 84);
                    vu.set(32, x35);
                    vu.set(33, x36);
                    vu.set(34, x37);
                    vu.set(35, x6);
                    vu.set(40, x58);
                    vu.set(41, x7);
                    vu.set(42, x8);
                    vu.set(43, x9);
                    vu.set(56, x38);
                    vu.set(57, x39);
                    vu.set(58, x40);
                    vu.set(59, x41);
                    vu.set(60, x42);
                    vu.set(61, x43);
                    vu.set(62, x44);
                    vu.set(63, x45);
                    vu.set(64, x46);
                    vu.set(65, x47);
                    vu.set(66, x48);
                    vu.set(67, x49);
                    vu.set(68, x50);
                    vu.set(69, x51);
                    vu.set(70, x52);
                    vu.set(71, x53);
                    vu.set(128, x54);
                    vu.set(129, x55);
                    vu.set(130, x56);
                    vu.set(131, x57);
                    slot::dyn(n5, n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1406e80u);
                    x6 = vu.get(35);
                    x7 = vu.get(41);
                    x8 = vu.get(42);
                    x9 = vu.get(43);
                }
            }
        }
        vu.set(35, x6);
        vu.set(41, x7);
        vu.set(42, x8);
        vu.set(43, x9);
        slot::scrRun(fr, x5, nd, 0x1406e88u);
        x1 = vu.get(35);
        x2 = vu.get(41);
        x3 = vu.get(42);
        x4 = vu.get(43);
        n3 = g::i32_01466ea0;
        if (at<int32_t>(at<int32_t>(fr + 4)) == 0)
        {
            r_f0 = x5;
            return n3;
        }
    }
}

// SCRSetupWeaponPlayer (0x1406ec0)
int32_t SCRSetupWeaponPlayer(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n3 = n2 << 3;
    tick(8);
    SetGeometryPointerNodePosState(fr, n1, 65536, g::a_001e0f40, g::a_001e0fd0);
    uint32_t nd{};
    float xd{};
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

// nico_weaponstart (0x1407228)
void nico_weaponstart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n11{}, n6{}, n10{}, n7{}, n9{}, n8{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x1407248u);
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1407254u);
    n2 = at<int32_t>(p1 + 292);
    for (;;)
    {
        tick(32);
        if (n2 == 0)
            p2 = 0;
        else
        {
            n3 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x1407278u);
            p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1407280u);
        }
        if (p2 == 0 || (at<uint64_t>(at<int32_t>(p2 + 324) + 608) & 0x30ull) == 0ull)
        {
            tick(8);
            n4 = _omakeSelectFlagChk(7);
            if (n4 == 0)
            {
                slot::SetLayoutObjAccessSwitch(n1, 1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14072c8u);
                n5 = g::i32_014657fc;
                goto L_14072cc;
            }
        }
        slot::SetLayoutObjAccessSwitch(n1, 0, n6, n7, n8, n9, n10, n11, fr, xd, nd, 0x14072b4u);
        n5 = g::i32_014657fc;
L_14072cc:;
        if (n5 == 0)
        {
            tick(8);
            nico_weaponUpdateGeometry(p1, fr);
            slot::FlushCollisionWork(n1, fr, xd, nd, 0x14072e4u);
        }
        slot::scrRun(fr, xd, nd, 0x14072ecu);
        n2 = at<int32_t>(p1 + 292);
    }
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

// sprWeaponSetMarker (0x1407568)
void sprWeaponSetMarker(gptr<S8392> p1, gptr<S8393> p2, int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    if (n1 != 0 && p1 != 0)
    {
        q128 q1 = p1->q_0000;
        g::q_01466e80 = q1;
        q128 q2 = p2->q_0000;
        g::q_01466e90 = q2;
        w1 = q2.hi;
        w2 = q1.hi;
    }
    g::i32_01466ea0 = n1;
    vu.hset(2, w1);
    vu.hset(4, w2);
}

// GetWeaponRange (0x14075b8)
float GetWeaponRange()
{
    int32_t n1{};
    float x1{}, x2{};
    n1 = g::i32_01466e70;
    if ((uint32_t)(n1 - 1) >= 7u)
        x1 = 0.0f;
    else
    {
        switch (n1 - 1)
        {
        case 0: case 1: case 2:
        {
            return 5e+02f;
        }
        case 3: case 5: case 6:
        {
            x2 = getPlayerMaxGripRatio();
            x1 = fin(x2) * fin(at<float>(at<int32_t>(linked<0x1407608u, 0x140760cu>()) + 4));
            goto L_1407634;
        }
        case 4:
        {
            x1 = at<float>(at<int32_t>(linked<0x1407620u, 0x1407624u>()) + 4);
            goto L_1407634;
        }
        default: __builtin_unreachable();
        }
    }
L_1407634:;
    return x1;
}

// gamecore_sub_01407640 (0x1407640)
void gamecore_sub_01407640(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x5 = vu.get(27);
    const uint32_t fr = sp - 224;
    const int32_t n6 = g::i32_01466eb4;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::texSearchMopByName(g::a_0146bfd0, n2, n3, n4, n5, fr, xd, nd, 0x14076b8u);
    at<int32_t>(fr + 64) = n7;
    const float x6 = fin(g::f32_014657b8) * 0.19999999f;
    if (g::i32_01466eb4 == g::i32_01466eb0)
        return;
    float x7 = x6 - (float)toint(x6);
    slot::iosDlPushLayer(sx64((uint32_t)p1->p_0058 + 1), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1407704u);
    slot::texTransRequest(at<int32_t>(fr + 64), 0, 0, fr, xd, nd, 0x1407714u);
    gsRegBegin();
    slot::gsReg(8ull, 0ull, xd, nd, 0x1407728u);
    slot::gsRegEnd(fr, xd, nd, 0x1407730u);
    slot::glDisable(9, xd, nd, 0x1407738u);
    slot::glDisable(1, xd, nd, 0x1407740u);
    if (n1 == 0 || fin(x4) != 1.0f)
        slot::glDisable(7, xd, nd, 0x1407778u);
    else
        slot::glEnable(7, xd, nd, 0x1407764u);
    slot::glEnable(0, xd, nd, 0x1407784u);
    slot::glEnable(3, xd, nd, 0x140778cu);
    glBegin(2, fr, xd);
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<float>(fr + 12) = x4;
    glBlendFunc(5, 6);
    glColor4fv(fr, xd);
    if (g::i32_01466ebc == 0)
    {
        const float x8 = p1->f32_0030;
        const float x9 = p1->f32_0044;
        const float x10 = p1->f32_0040;
        const float x11 = p1->f32_0028;
        const float x12 = p1->f32_002c;
        const float x13 = fin(p1->f32_0018);
        glTexCoord2f(0.0f, x7);
        const float x14 = p1->f32_0048;
        glVertex2f(x14, x13 * (fin(x11) * fin(x10) * 0.099999994f) + fin(x14) + fin(p1->f32_0050), x13 * (fin(-x8) * fin(x9) * 0.099999994f + fin(x12) * -0.066999994f) + fin(p1->f32_004c) + fin(p1->f32_0054), fr);
        x5 = vu.get(27);
    }
    const float x15 = p1->f32_0030;
    int32_t n8 = n6 - 1 < 0 ? 1439 : n6 - 1;
    float x16 = p1->f32_0028;
    if (n8 != g::i32_01466eb0)
    {
        float x17 = -x15;
        int32_t n9 = 0;
        for (;;)
        {
            const uint32_t p2 = n8 << 3;
            lib::memset(fr + 32, 0, 16);
            const int32_t n10 = at<int16_t>(18843696 + p2 + 2);
            const int32_t n11 = at<int16_t>(p2 + 18843700);
            at<int32_t>(fr + 32) = at<int16_t>(p2 + 18843696);
            at<int32_t>(fr + 36) = n10;
            at<int32_t>(fr + 40) = n11;
            const uint64_t w1 = at<uint64_t>(fr + 40);
            const int32_t n12 = g::i32_01466ebc;
            at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
            at<uint64_t>(fr + 24) = w1;
            const float x18 = fin(at<float>(fr + 12));
            const float x19 = n12 == 0 ? x18 - 0.01f : x18 - 0.0006944444f;
            at<float>(fr + 12) = x19;
            if (x19 < 0.0f)
                at<float>(fr + 12) = 0.0f;
            glColor4fv(fr, xd);
            const uint32_t n13 = at<int32_t>(fr + 16);
            if ((n13 & 0x8000u) != 0)
                at<int32_t>(fr + 16) = n13 | 0xffff0000u;
            const uint32_t n14 = at<int32_t>(fr + 20);
            if ((n14 & 0x8000u) != 0)
                at<int32_t>(fr + 20) = n14 | 0xffff0000u;
            const uint32_t n15 = at<int32_t>(fr + 24);
            if ((n15 & 0x8000u) != 0)
                at<int32_t>(fr + 24) = n15 | 0xffff0000u;
            const uint32_t p3 = fr + 16;
            const float x20 = at<float>(p3 + 4);
            const float x21 = at<float>(p3 + 8);
            const uint32_t p4 = fr + 32;
            at<float>(p4) = vumul(vuitof(asint(at<float>(p3))), 0.00024414062f);
            at<float>(p4 + 4) = vumul(vuitof(asint(x20)), 0.0625f);
            at<float>(p4 + 8) = vumul(vuitof(asint(x21)), 0.00024414062f);
            at<float>(p4 + 12) = x5;
            const float x22 = at<float>(fr + 40);
            const float x23 = fin(x22);
            const float x24 = p1->f32_0044;
            const float x25 = at<float>(fr + 32);
            const float x26 = fin(x25);
            const float x27 = p1->f32_0040;
            const float x28 = at<float>(fr + 36);
            float x29 = fin(x16) - x26;
            const float x30 = fin(p1->f32_0018);
            if (x29 < 0.0f)
                x29 = -x29;
            const float x31 = fin(x17) - x23;
            const float x32 = x31 >= 0.0f ? x29 + x31 : x29 - x31;
            x7 += x32;
            glTexCoord2f(0.0f, x7);
            const float x33 = p1->f32_0054;
            glVertex2f(x33, x30 * (x26 * fin(x27) * 0.099999994f) + fin(p1->f32_0048) + fin(p1->f32_0050), x30 * (x23 * fin(x24) * 0.099999994f + fin(x28) * -0.066999994f) + fin(p1->f32_004c) + fin(x33), fr);
            x5 = vu.get(27);
            if ((uint16_t)(at<uint16_t>(p2 + 18843696 + 6) & 1) != 0)
            {
                slot::glEnd(fr, xd, nd, 0x1407a50u);
                x5 = vu.get(27);
                glBegin(2, fr, xd);
            }
            n8 = n8 - 1 < 0 ? 1439 : n8 - 1;
            const int32_t n16 = g::i32_01466ebc == 0 ? int32_t((int32_t)(n9 + 1 < 101)) : int32_t((int32_t)(n9 + 1 < 1441));
            const float x34 = at<float>(fr + 12);
            if (n16 == 0)
                break;
            const int32_t n17 = g::i32_01466eb0;
            if (fin(x34) <= 0.0f || n8 == n17)
                break;
            x16 = x25;
            x17 = x22;
            n9 += 1;
        }
    }
    slot::glEnd(fr, xd, nd, 0x1407aacu);
    const float x35 = vu.get(27);
    slot::glDisable(7, xd, nd, 0x1407ab4u);
    slot::glEnable(1, xd, nd, 0x1407abcu);
    if (g::i32_01466ebc != 0)
    {
        const int32_t n18 = g::i32_01466eb4;
        slot::glEnable(3, xd, nd, 0x1407ae4u);
        glBegin(7, fr, xd);
        lib::memset(fr + 32, 0, 16);
        const uint32_t p5 = (n18 - 1 < 0 ? 1439 : n18 - 1) << 3;
        const int32_t n19 = at<int16_t>(p5 + 18843698);
        at<int32_t>(fr + 32) = at<int16_t>(p5 + 18843696);
        at<int32_t>(fr + 36) = n19;
        const int32_t n20 = at<int16_t>(p5 + 18843700);
        at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
        at<int32_t>(fr + 40) = n20;
        const uint32_t n21 = at<int32_t>(fr + 16);
        const uint64_t w2 = g::u64_0146bfe8;
        const uint64_t w3 = at<uint64_t>(fr + 40);
        at<uint64_t>(fr + 48) = g::u64_0146bfe0;
        at<uint64_t>(fr + 24) = w3;
        at<uint64_t>(fr + 56) = w2;
        if ((n21 & 0x8000u) != 0)
            at<int32_t>(fr + 16) = n21 | 0xffff0000u;
        const uint32_t n22 = at<int32_t>(fr + 20);
        if ((n22 & 0x8000u) != 0)
            at<int32_t>(fr + 20) = n22 | 0xffff0000u;
        const uint32_t n23 = at<int32_t>(fr + 24);
        if ((n23 & 0x8000u) != 0)
            at<int32_t>(fr + 24) = n23 | 0xffff0000u;
        const uint32_t p6 = fr + 16;
        const float x36 = at<float>(p6 + 4);
        const float x37 = at<float>(p6 + 8);
        const uint32_t p7 = fr + 32;
        at<float>(p7) = vumul(vuitof(asint(at<float>(p6))), 0.00024414062f);
        at<float>(p7 + 4) = vumul(vuitof(asint(x36)), 0.0625f);
        at<float>(p7 + 8) = vumul(vuitof(asint(x37)), 0.00024414062f);
        at<float>(p7 + 12) = x35;
        const float x38 = fin(p1->f32_0018);
        const float x39 = x38 * (fin(at<float>(fr + 32)) * fin(p1->f32_0040) * 0.099999994f);
        const float x40 = x38 * (fin(at<float>(fr + 40)) * fin(p1->f32_0044) * 0.099999994f + fin(at<float>(fr + 36)) * -0.066999994f);
        glColor4fv(fr + 48, xd);
        const float x41 = p1->f32_0054;
        glVertex2f(x41, x39 + fin(p1->f32_0048) + fin(p1->f32_0050) - 2.0f, x40 + fin(p1->f32_004c) + fin(x41) - 2.0f, fr);
        const float x42 = p1->f32_0054;
        glVertex2f(x42, x39 + fin(p1->f32_0048) + fin(p1->f32_0050) + 2.0f, x40 + fin(p1->f32_004c) + fin(x42) + 2.0f, fr);
        slot::glEnd(fr, xd, nd, 0x1407c74u);
    }
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1407c7cu);
    slot::texAnimationOne(at<int32_t>(fr + 64), p1->f32_005c, g::f32_014657c0, fr, xd, nd, 0x1407c94u);
}

// gamecore_sub_01407CE0 (0x1407ce0)
void gamecore_sub_01407CE0(gptr<S7201> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(27);
    const uint32_t fr = sp - 64;
    uint32_t n2{}, p2{}, p3{}, n9{}, p4{}, p5{}, n11{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n12{};
    n2 = (uint16_t)n1;
    x2 = g::f32_014657c8;
    x3 = getAreaSize();
    x4 = fdiv(1.0f, fin(x3));
    if (fin(g::f32_01466ed0) == 0.0f)
        g::f32_01466ed0 = x2;
    if (n2 != 0)
        x5 = p1->f32_0000;
    else
    {
        if (fin(x2) - fin(at<float>(g::a_01466ed0)) < 5.0f)
            return;
        x5 = p1->f32_0000;
    }
    x6 = p1->f32_0008;
    at<float>(fr + 20) = p1->f32_0004;
    at<float>(fr + 24) = fin(x6) * x4;
    at<float>(fr + 16) = fin(-x5) * x4;
    x7 = at<float>(fr + 20);
    x8 = at<float>(fr + 24);
    p2 = fr;
    at<float>(p2) = asfloat((uint32_t)toint(vumul(fin(at<float>(fr + 16)), 4096.0f)));
    at<float>(p2 + 4) = asfloat((uint32_t)toint(vumul(fin(x7), 16.0f)));
    at<float>(p2 + 8) = asfloat((uint32_t)toint(vumul(fin(x8), 4096.0f)));
    at<float>(p2 + 12) = x1;
    n3 = at<uint16_t>(fr);
    p3 = g::i32_01466eb8 << 3;
    n4 = at<uint16_t>(fr + 4);
    n5 = at<uint16_t>(fr + 8);
    n6 = at<int16_t>(p3 + 18843696);
    at<int32_t>(fr) = n3;
    at<int32_t>(fr + 4) = n4;
    at<int32_t>(fr + 8) = n5;
    if (n6 == n3)
    {
        if (at<int16_t>(p3 + 18843698) != n4)
            goto L_1407df8;
        if (at<int16_t>(p3 + 18843700) != n5)
        {
            n7 = at<uint16_t>(fr + 8);
            goto L_1407dfc;
        }
        if (n2 == 0)
            return;
    }
L_1407df8:;
    n7 = at<uint16_t>(fr + 8);
L_1407dfc:;
    n8 = g::i32_01466eb4;
    n9 = n8 << 3;
    n10 = at<uint16_t>(fr + 4);
    p4 = 18843696 + n9;
    p5 = n9 + 18843696;
    at<int16_t>(p5) = at<uint16_t>(fr);
    at<int16_t>(p4 + 2) = n10;
    at<int16_t>(p4 + 4) = n7;
    g::i32_01466eb8 = n8;
    n11 = at<uint16_t>(p5 + 6);
    g::i32_01466eb4 = n8 + 1;
    at<int16_t>(p5 + 6) = n11 & 0xfffeu | n2 & 1;
    if (n8 + 1 >= 1440)
        g::i32_01466eb4 = 0;
    n12 = g::i32_01466eb4;
    if (n12 != at<int32_t>(g::a_01466eb0))
        g::f32_01466ed0 = x2;
    else
    {
        at<int32_t>(g::a_01466eb0) = n12 + 1;
        g::f32_01466ed0 = x2;
    }
}

// gamecore_sub_01407E88 (0x1407e88)
void gamecore_sub_01407E88(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{}, n8{}, p6{}, p7{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{};
    q128 q1{};
    tick(8);
    n1 = getWorldLayoutHead();
    if (n1 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    tick(8);
    n2 = stagemanager_getNbWorldLayoutDatas();
    at<int32_t>(fr + 48) = 0;
    if (n2 != 0)
    {
        p2 = n1;
        n3 = n2 - 1;
        for (;;)
        {
            tick(32);
            n4 = at<int32_t>(p2 + 28);
            n5 = n4 & 0x3ffffu;
            p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 28 - n5));
            if (p3 != 0 && p3 != g::i32_001e0ed4)
                p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            n6 = n4 & 0x3ffffu;
            if (p4 != 0)
            {
                p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 28 - n6));
                if (p5 == 0)
                    n7 = 0;
                else
                    n7 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
                n8 = at<int32_t>(p4 + 8);
                n9 = n8 & 0x3ffffu;
                p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n9));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    p7 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    p7 = 0;
                n10 = at<int32_t>(fr + 48);
                n11 = at<int32_t>(p7 + 12);
                vu.hset(2, w1);
                tick(8);
                stagemanager_getCenterFromAreaId(fr, n10);
                if (n7 - 1 == -1)
                {
                    n12 = at<int32_t>(fr + 48);
                    goto L_14081fc;
                }
                n13 = n7 - 1;
                for (;;)
                {
                    tick(32);
                    n14 = at<uint16_t>(p4);
                    vu.hset(2, w1);
                    tick(8);
                    n15 = nico_checkTreeAllFruitsAlreadyTaken(n14, 0);
                    if (n15 == 0)
                    {
                        x1 = fin(p1->f32_0040);
                        at<q128>(fr + 16) = at<q128>(fr);
                        n16 = at<int16_t>(p4 + 2);
                        n17 = at<int16_t>(p4 + 12);
                        x2 = at<float>(fr + 16);
                        at<int32_t>(fr + 20) = 0;
                        x3 = at<float>(fr + 24);
                        x4 = p1->f32_0018;
                        x5 = fin(x4);
                        n18 = p1->p_0058;
                        at<float>(fr + 16) = -(fin(x2) - (float)n16 - (float)n17);
                        at<float>(fr + 24) = -(fin(x3) - (float)at<int16_t>(p4 + 6) - (float)at<int16_t>(p4 + 14));
                        at<q128>(fr + 32) = at<q128>(fr + 16);
                        x6 = at<float>(fr + 40);
                        x7 = at<float>(fr + 32);
                        x8 = fin(at<float>(fr + 36)) * -0.066999994f;
                        at<float>(fr + 36) = x8;
                        at<float>(fr + 32) = fdiv(fin(x7), 6e+02f) * x1 * 0.099999994f * x5;
                        at<float>(fr + 40) = -(fdiv(fin(x6), 6e+02f) * x1 * 0.099999994f + x8) * x5 * 0.8571428f;
                        q1 = at<q128>(fr + 32);
                        at<q128>(fr + 16) = q1;
                        x9 = at<float>(fr + 16);
                        x10 = at<float>(fr + 24);
                        if (n11 == 0)
                            w1 = q1.hi;
                        else
                        {
                            vu.hset(2, q1.hi);
                            tick(8);
                            n19 = spriteCreateObject(g::a_001e0c88, n11, 0, 0, 0, 0, 0, fr);
                            tick(8);
                            spriteSetColor(n19, 128, 128, 128, 128);
                            tick(8);
                            spriteSetScale(n19, x4, x4);
                            tick(8);
                            spriteSetBlendMode(n19, 1ull, 0, 1);
                            tick(8);
                            spriteSetPosition(n19, x9, x10);
                            tick(8);
                            spriteSetRotation(n19, 0.0f);
                            tick(8);
                            spriteDrawSprite(n19, 0xffffffull, n18 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr);
                            tick(8);
                            spriteDeleteObject(n19, 0, 0, 0, 0, 0, 0, 0, fr, xd);
                            w1 = vu.hget(2);
                        }
                    }
                    if (n13 - 1 == -1)
                        break;
                    p4 += 16;
                    n13 -= 1;
                }
            }
            n12 = at<int32_t>(fr + 48);
L_14081fc:;
            at<int32_t>(fr + 48) = n12 + 1;
            if (n3 - 1 == -1)
                break;
            p2 += 156;
            n3 -= 1;
        }
    }
    vu.hset(2, w1);
}

// gamecore_sub_01408258 (0x1408258)
uint64_t gamecore_sub_01408258(gptr<S8395> p1, gptr<S8396> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    const float x1 = p1->f32_0008;
    const float x2 = p1->f32_0000;
    const float x3 = p1->f32_0004;
    at<float>(fr + 28) = 1.0f;
    at<float>(fr + 20) = x3;
    at<float>(fr + 24) = -x1;
    at<float>(fr + 16) = -x2;
    const uint64_t w1 = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = w1;
    const float x4 = fin(p2->f32_0040);
    at<q128>(fr + 16) = at<q128>(fr);
    const float x5 = at<float>(fr + 24);
    const float x6 = at<float>(fr + 16);
    const float x7 = p2->f32_0018;
    const float x8 = fin(x7);
    const float x9 = fin(at<float>(fr + 20)) * -0.066999994f;
    const int32_t n6 = p2->i32_0058;
    const gptr<S3258> p3 = p2->p_0074;
    at<float>(fr + 20) = x9;
    at<float>(fr + 16) = fdiv(fin(x6), 6e+02f) * x4 * 0.099999994f * x8;
    float x10 = -(fdiv(fin(x5), 6e+02f) * x4 * 0.099999994f + x9) * x8 * 0.8571428f;
    at<float>(fr + 24) = x10;
    q128 q1 = at<q128>(fr + 16);
    at<q128>(fr) = q1;
    const float x11 = at<float>(fr);
    const float x12 = at<float>(fr + 8);
    uint64_t w2{}, w3{};
    if (p3 == 0)
    {
        w2 = q1.hi;
        w3 = q1.lo;
        vu.hset(2, w2);
        r_f0 = x10;
        return w3;
    }
    vu.hset(2, q1.hi);
    tick(8);
    const int32_t n7 = spriteCreateObject(g::a_001e0c88, p3, n1, n2, n3, n4, n5, fr);
    tick(8);
    spriteSetColor(n7, 128, 128, 128, 128);
    tick(8);
    spriteSetScale(n7, x7, x7);
    tick(8);
    spriteSetBlendMode(n7, 1ull, 0, 1);
    tick(8);
    spriteSetPosition(n7, x11, x12);
    tick(8);
    spriteSetRotation(n7, 0.0f);
    tick(8);
    spriteDrawSprite(n7, 0xffffffull, n6 - 24, -1, fin(p2->f32_0048) + fin(p2->f32_0050), fin(p2->f32_004c) + fin(p2->f32_0054), 1.0f, 1.0f, 0.0f, p2->f32_0014, fr);
    tick(8);
    const int32_t n8 = spriteDeleteObject(n7, 0, 0, 0, 0, 0, 0, 0, fr, x10);
    w2 = vu.hget(2);
    w3 = sx64(n8);
    vu.hset(2, w2);
    r_f0 = x10;
    return w3;
}

// gamecore_sub_01408450 (0x1408450)
void gamecore_sub_01408450(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(27);
    const uint32_t fr = sp - 176;
    const int32_t n1 = linked<0x1408454u, 0x1408460u>();
    const uint32_t p2 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p2 + 12);
    const int32_t n3 = at<int32_t>(p2 + 16);
    if (n2 <= 0)
    {
        vu.set(27, x1);
        return;
    }
    uint32_t p3 = n3;
    for (;;)
    {
        tick(32);
        if (at<int8_t>(p3 + 3) != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n4 = slot::_gameFlagChk(at<int32_t>(p3 + 4), xd, nd, 0x14084e4u);
            if (n4 != 0)
            {
                at<float>(fr + 32) = -at<float>(p3 + 8);
                at<float>(fr + 36) = at<float>(p3 + 12);
                const float x2 = at<float>(p3 + 16);
                const uint64_t w1 = at<uint64_t>(fr + 32);
                at<float>(fr + 44) = 1.0f;
                at<uint64_t>(fr + 16) = w1;
                at<float>(fr + 40) = -x2;
                at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
                tick(8);
                YattsukeGetSeamlessAreaCenter(fr, at<int8_t>(p3));
                const uint32_t p4 = fr + 16;
                const float x3 = at<float>(p4 + 4);
                const float x4 = at<float>(p4 + 8);
                const float x5 = at<float>(p4 + 12);
                const uint32_t p5 = fr;
                const float x6 = at<float>(p5 + 4);
                const float x7 = at<float>(p5 + 8);
                x1 = at<float>(p5 + 12);
                const uint32_t p6 = fr + 16;
                at<float>(p6) = vuadd(fin(at<float>(p4)), fin(at<float>(p5)));
                at<float>(p6 + 4) = vuadd(fin(x3), fin(x6));
                at<float>(p6 + 8) = vuadd(fin(x4), fin(x7));
                at<float>(p6 + 12) = x5;
                tick(8);
                getPosOnMap(fr + 16, fr + 48, fr + 52);
                const float x8 = at<float>(fr + 52);
                const float x9 = p1->f32_0044;
                const float x10 = at<float>(fr + 48);
                const float x11 = p1->f32_0040;
                const float x12 = at<float>(fr + 20);
                const float x13 = p1->f32_0018;
                const float x14 = fin(x13);
                const int32_t n5 = p1->p_0058;
                const gptr<S3258> p7 = p1->p_0064;
                if (p7 != 0)
                {
                    vu.set(27, x1);
                    tick(8);
                    const int32_t n6 = spriteCreateObject(g::a_001e0c88, p7, 0, 0, 0, 0, 0, fr);
                    x1 = vu.get(27);
                    tick(8);
                    spriteSetColor(n6, 128, 128, 128, 128);
                    tick(8);
                    spriteSetScale(n6, x13, x13);
                    tick(8);
                    spriteSetBlendMode(n6, 1ull, 0, 1);
                    tick(8);
                    spriteSetPosition(n6, fin(x10) * fin(x11) * 0.099999994f * x14, (fin(-x8) * fin(x9) * 0.099999994f + fin(x12) * -0.066999994f) * x14);
                    tick(8);
                    spriteSetRotation(n6, 0.0f);
                    tick(8);
                    spriteDrawSprite(n6, 0xffffffull, n5 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr);
                    tick(8);
                    spriteDeleteObject(n6, 0, 0, 0, 0, 0, 0, 0, fr, xd);
                }
            }
        }
        if (n2 - 1 == 0)
        {
            vu.set(27, x1);
            return;
        }
        p3 += 68;
        n2 -= 1;
    }
}

// gamecore_sub_014086A8 (0x14086a8)
void gamecore_sub_014086A8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const uint32_t p2 = getSeamlessStageEnv();
    if (p2 != 0)
    {
        if ((uint32_t)p1->p_0058 == 0xffffffffu)
            return;
        const int32_t n1 = at<int32_t>(p2 + 36);
        if (n1 == 0)
            return;
        uint32_t nd{};
        float xd{};
        const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x14086fcu);
        if (n2 != 0)
        {
            tick(8);
            GetCharacterClassControlFrontDirection(fr, n2);
            float x1{};
            slot::iosGetATan2fExact(-at<float>(fr), at<float>(fr + 8), fr, x1, nd, 0x140871cu);
            const float x2 = fin(x1) + 3.1415925f;
            const float x3 = fin(p1->f32_0018);
            int32_t n3 = p1->p_0058;
            const gptr<S3258> p3 = p1->p_006c;
            const float x4 = fin(p1->f32_0034) * x3;
            const float x5 = (fin(p1->f32_003c) + fin(p1->f32_0038) * -0.066999994f) * x3;
            if (p3 != 0)
            {
                tick(8);
                const int32_t n4 = spriteCreateObject(g::a_001e0c88, p3, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                tick(8);
                spriteSetColor(n4, 128, 128, 128, 128);
                tick(8);
                spriteSetScale(n4, 1.0f, 1.0f);
                tick(8);
                spriteSetBlendMode(n4, 1ull, 0, 1);
                tick(8);
                spriteSetPosition(n4, x4, x5);
                tick(8);
                spriteSetRotation(n4, x2);
                tick(8);
                spriteDrawSprite(n4, 0xffffffull, n3 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr);
                tick(8);
                spriteDeleteObject(n4, 0, 0, 0, 0, 0, 0, 0, fr, xd);
                n3 = p1->p_0058;
            }
            const gptr<S3258> p4 = p1->p_0068;
            if (p4 != 0)
            {
                tick(8);
                int32_t n6{}, n7{}, n5{}, n9{}, n8{};
                const int32_t n10 = spriteCreateObject(g::a_001e0c88, p4, n5, n6, n7, n8, n9, fr);
                tick(8);
                spriteSetColor(n10, 128, 128, 128, 128);
                tick(8);
                spriteSetScale(n10, 1.0f, 1.0f);
                tick(8);
                spriteSetBlendMode(n10, 1ull, 0, 1);
                tick(8);
                spriteSetPosition(n10, x4, x5);
                tick(8);
                spriteSetRotation(n10, x2);
                tick(8);
                spriteDrawSprite(n10, 0xffffffull, n3 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr);
                tick(8);
                spriteDeleteObject(n10, 0, 0, 0, 0, 0, 0, 0, fr, xd);
            }
        }
    }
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
                    spriteDrawSprite(fr, sx64(at<int32_t>(p4 + 36)), (uint32_t)p1->p_0058 - 24, at<int32_t>(p6 + 112), fdiv(fin(p1->f32_0050), x2) - fin(p1->f32_0034), fdiv(fin(p1->f32_0054), x2) - (fin(p1->f32_003c) + fin(p1->f32_0038) * -0.066999994f), x1, x1, at<float>(p4 + 48), p1->f32_0014, n8);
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

// gamecore_sub_01408B48 (0x1408b48)
void gamecore_sub_01408B48(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 160;
    const int32_t n1 = linked<0x1408b4cu, 0x1408b58u>();
    const uint32_t p2 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p2 + 12);
    const int32_t n3 = at<int32_t>(p2 + 16);
    if (n2 <= 0)
    {
        vu.hset(2, w1);
        return;
    }
    uint32_t p3 = n3;
    for (;;)
    {
        tick(32);
        const int32_t n4 = at<int32_t>(p3 + 24);
        vu.hset(2, w1);
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::_gameFlagChk(n4, xd, nd, 0x1408be0u);
        if (n5 == 0)
        {
            tick(8);
            lib::memset(fr + 16, 0, 16);
            const float x1 = fin(p1->f32_0040);
            at<float>(fr + 16) = at<float>(p3 + 68);
            const float x2 = fin(p1->f32_0018);
            at<float>(fr + 20) = at<float>(p3 + 72);
            const uint64_t w2 = at<uint64_t>(fr + 16);
            at<float>(fr + 24) = at<float>(p3 + 76);
            at<uint64_t>(fr) = w2;
            const int32_t n6 = p1->p_0058;
            at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
            const int32_t n7 = at<int32_t>(p3 + 20);
            const gptr<S3258> p4 = p1->p_0070;
            at<q128>(fr + 16) = at<q128>(fr);
            const float x3 = at<float>(fr + 24);
            const float x4 = at<float>(fr + 16);
            const int32_t n8 = (n7 - 1 < 0 ? n7 + 2 : n7 - 1) >> 2;
            const float x5 = fin(at<float>(fr + 20)) * -0.066999994f;
            at<float>(fr + 20) = x5;
            at<float>(fr + 16) = fdiv(fin(x4), 6e+02f) * x1 * 0.099999994f * x2;
            at<float>(fr + 24) = -(fdiv(fin(x3), 6e+02f) * x1 * 0.099999994f + x5) * x2 * 0.8571428f;
            q128 q1 = at<q128>(fr + 16);
            at<q128>(fr) = q1;
            const float x6 = at<float>(fr);
            const float x7 = at<float>(fr + 8);
            if (p4 == 0)
                w1 = q1.hi;
            else
            {
                vu.hset(2, q1.hi);
                tick(8);
                const int32_t n9 = spriteCreateObject(g::a_001e0c88, p4, 0, 0, 0, 0, 0, fr);
                tick(8);
                spriteSetColor(n9, 128, 128, 128, 128);
                const float x8 = x2 * 0.25f;
                tick(8);
                spriteSetScale(n9, x8, x8);
                tick(8);
                spriteSetBlendMode(n9, 1ull, 0, 1);
                tick(8);
                spriteSetTextureCoordinateST(n9, (float)(n7 - 1 - (n8 << 2)) * 0.25f + 0.01f, (float)n8 * 0.25f + 0.01f, 0.22999999f, 0.22999999f);
                tick(8);
                spriteSetPosition(n9, x6, x7);
                tick(8);
                spriteSetRotation(n9, 0.0f);
                tick(8);
                spriteDrawSprite(n9, 0xffffffull, n6 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr);
                tick(8);
                spriteDeleteObject(n9, 0, 0, 0, 0, 0, 0, 0, fr, xd);
                w1 = vu.hget(2);
            }
        }
        if (n2 - 1 == 0)
        {
            vu.hset(2, w1);
            return;
        }
        p3 += 236;
        n2 -= 1;
    }
}

// gamecore_sub_01408E30 (0x1408e30)
void gamecore_sub_01408E30(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    gamecore_sub_01408910(n1, p1, fr);
    tick(8);
    gamecore_sub_01408450(p1, fr);
    tick(8);
    gamecore_sub_01408B48(p1, fr);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getGameClearCnt(xd, nd, 0x1408e68u);
    if (n2 > 0)
    {
        tick(8);
        const int32_t n3 = _omakeSelectFlagChk(26);
        if (n3 != 0)
        {
            tick(8);
            gamecore_sub_01407E88(p1, fr);
        }
        tick(8);
        const int32_t n4 = _omakeSelectFlagChk(27);
        if (n4 != 0)
        {
            tick(8);
            getSmallAnimalSaveTypePos(g::a_01408258, p1, 0, 0, 0, 0, 0, 0, fr);
        }
    }
    tick(8);
    int32_t n6{}, n7{}, n5{}, n8{};
    gamecore_sub_01407640(p1, 1, n5, n6, n7, n8, fdiv(fin(g::f32_01466ec0), 255.0f), fdiv(fin(g::f32_01466ec4), 255.0f), fdiv(fin(g::f32_01466ec8), 255.0f), fin(p1->f32_0014) * fin(g::f32_01466ecc) * 0.0078125f, fr);
    if (g::i32_01466ebc == 0)
    {
        tick(8);
        gamecore_sub_014086A8(p1, fr);
    }
    slot::texAnimationOne(p1->p_0064, p1->f32_005c, g::f32_014657c0, fr, xd, nd, 0x1408f38u);
    slot::texAnimationOne(p1->p_006c, p1->f32_005c, g::f32_014657c0, fr, xd, nd, 0x1408f48u);
    float x1{};
    slot::texAnimationOne(p1->p_0068, p1->f32_005c, g::f32_014657c0, fr, x1, nd, 0x1408f58u);
    p1->f32_005c = x1;
}

// gamecore_sub_01408F70 (0x1408f70)
void gamecore_sub_01408F70(gptr<S1105> p1, gptr<S8397> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::MakeStrHashValue(g::a_0146c000, p2, n1, n2, n3, n4, n5, fr, xd, nd, 0x1408fb4u);
    const uint32_t p3 = SpriteMenuGetLayerByHash(p1, n6);
    const int32_t n7 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c000, 0, 0, 0, 0, 0, fr);
    slot::SpriteMenuSetSpriteObjectParam(18855216, n7, fr, xd, nd, 0x1408fe8u);
    const int32_t n8 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c008, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    slot::SpriteMenuSetSpriteObjectParam(18855296, n8, fr, xd, nd, 0x1409014u);
    const int32_t n9 = getDrawScreenWidth();
    p2->f32_0040 = (float)n9;
    const int32_t n10 = getDrawScreenHeight();
    const float x1 = (float)(n10 - 12);
    const float x2 = p2->f32_0030;
    const float x3 = p2->f32_0018;
    const float x4 = fin(x3);
    const float x5 = fin(p2->f32_0028) * fin(p2->f32_0040) * 0.099999994f;
    const float x6 = p2->f32_002c;
    const float x7 = x4 - 1.0f;
    p2->f32_0044 = x1;
    float x8 = p2->f32_0050;
    const float x9 = x7 * 2.5e+02f;
    const float x10 = at<float>(p3 + 12);
    p2->i32_0058 = 25;
    const float x11 = fin(-x2) * x1 * 0.099999994f;
    p2->f32_0014 = x10;
    const float x12 = -x5 * x4;
    p2->f32_0034 = x5;
    p2->f32_0038 = x6;
    p2->f32_003c = x11;
    p2->f32_0048 = x12;
    const float x13 = x9 - x12 + 4.0f;
    p2->f32_004c = -(x11 + fin(x6) * -0.066999994f) * x4;
    if (x13 < fin(x8))
    {
        p2->f32_0050 = x13;
        x8 = x13;
    }
    const float x14 = fin(-p2->f32_0048) - x9 - 4.0f;
    if (fin(x8) < x14)
        p2->f32_0050 = x14;
    const float x15 = p2->f32_004c;
    const float x16 = x7 * 216.0f;
    const float x17 = p2->f32_0054;
    float x18 = x16 - fin(x15) + 4.0f;
    float x19{};
    if (x18 >= fin(x17))
    {
        x19 = -x15;
        x18 = x17;
    }
    else
    {
        p2->f32_0054 = x18;
        x19 = -x15;
    }
    const float x20 = fin(x19) - x16 - 4.0f;
    if (fin(x18) < x20)
        p2->f32_0054 = x20;
    g::f32_011fb570 = x3;
    const uint64_t w1 = g::u64_011fb5c8;
    g::f32_011fb574 = fin(p2->f32_0018) * 0.8571428f;
    g::f32_011fb560 = fin(p2->f32_0048) + fin(p2->f32_0050);
    const float x21 = p2->f32_0054;
    const float x22 = p2->f32_004c;
    g::u64_011fb5c8 = w1 & 0xfff9ffffffffffffull & 0xffe7ffffffffffffull;
    g::f32_011fb564 = fin(x22) + fin(x21);
    spriteSetTextureCoordinateST(18855296, 0.0f, 0.0f, 16.0f, 16.0f);
    g::f32_011fb5c0 = fin(p2->f32_0018) * 16.0f;
    g::f32_011fb5c4 = fin(p2->f32_0018) * 16.0f * 0.8571428f;
    g::f32_011fb5b0 = fin(p2->f32_0048) + fin(p2->f32_0050);
    g::f32_011fb5b4 = fin(p2->f32_004c) + fin(p2->f32_0054);
    const int32_t n11 = slot::MakeStrHashValue(g::a_0146c000, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1409238u);
    const uint32_t p4 = SpriteMenuGetLayerByHash(p1, n11);
    const uint32_t p5 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c008, 0, 0, 0, 0, 0, fr);
    const int32_t n12 = SpriteMenuGetProgressiveOffset(p4);
    spriteDrawSprite(18855296, sx64(at<int32_t>(p4 + 36)), (uint32_t)at<int32_t>(p4 + 8) >> 14 & 0xfu, at<int32_t>(p5 + 112), at<float>(p4 + 28), fin(at<float>(p4 + 32)) + (float)n12, at<float>(p4 + 40), at<float>(p4 + 44), at<float>(p4 + 48), at<float>(p4 + 12), fr);
    const uint32_t p6 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c000, 0, 0, 0, 0, 0, fr);
    const float x23 = at<float>(p4 + 28);
    const int32_t n13 = SpriteMenuGetProgressiveOffset(p4);
    spriteDrawSprite(18855216, sx64(at<int32_t>(p4 + 36)), (uint32_t)at<int32_t>(p4 + 8) >> 14 & 0xfu, at<int32_t>(p6 + 112), x23, fin(at<float>(p4 + 32)) + (float)n13, at<float>(p4 + 40), at<float>(p4 + 44), at<float>(p4 + 48), at<float>(p4 + 12), fr + 80);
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

// gamecore_sub_01409718 (0x1409718)
int32_t gamecore_sub_01409718(gptr<S1105> p1, gptr<S4944> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t n1{}, n2{}, nd{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    float xd{};
    tick(8);
    n1 = SpriteMenuGetPadEvent(p1);
    n2 = p2->i32_0000;
    if (n2 >= 6u)
        return 0;
    switch (n2)
    {
    case 0:
    {
        n3 = 0;
        goto L_1409884;
    }
    case 1:
    {
        tick(8);
        PauseMenuStart((uint32_t)p2 + 12, (uint32_t)p2 + 8, 0, 0, fr);
        p2->i32_0000 = 2;
        n3 = 0;
        goto L_1409884;
    }
    case 2:
    {
        tick(8);
        n4 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
        if (n4 != 0)
            return 0;
        p2->i32_0000 = 3;
        n3 = 0;
        goto L_1409884;
    }
    case 3:
    {
        if ((n1 & 0x80u) != 0)
            n5 = 1;
        else
        {
            if ((n1 & 0x100u) == 0)
                goto L_14097bc;
            n5 = 2;
        }
        p2->i32_001c = n5;
L_14097bc:;
        if (p2->i32_000c == 0)
            return 0;
        tick(8);
        SpriteMenuSetDispFlagAll(p1, 0, 0.0f);
        n6 = slot::getGameClearCnt(xd, nd, 0x14097dcu);
        if (n6 > 0)
        {
            tick(8);
            n7 = GetNumOmakeItem(fr);
            if (n7 > 0)
            {
                g::i32_011fb5d0 = 0;
                tick(8);
                gcCreateScriptObj(g::a_0140af80, 18855376, g::a_001e0c88, 4096, 0, 8, fr, xd);
                p2->i32_0000 = 4;
                n3 = 0;
                goto L_1409884;
            }
        }
        p2->i32_0000 = 5;
        n3 = 0;
        goto L_1409884;
    }
    case 4:
    {
        if (g::i32_011fb5d0 == 0)
            return 0;
        n8 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140985cu);
        tick(8);
        n9 = getCurWeapon(n8, fr);
        tick(8);
        n10 = chkPossessWeapon(n9);
        if (n10 != 0)
        {
            p2->i32_0000 = 0;
            goto L_1409880;
        }
        tick(8);
        SCRPlayerGetWeapon(1, 0, 0, 0, 0, 0, 0, fr);
        goto L_140987c;
    }
    case 5:
    {
        goto L_140987c;
    }
    default: __builtin_unreachable();
    }
L_140987c:;
    p2->i32_0000 = 0;
L_1409880:;
    n3 = 1;
L_1409884:;
    return n3;
}

// gamecore_sub_014098A0 (0x14098a0)
void gamecore_sub_014098A0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    tick(8);
    const uint32_t p2 = GetSpriteMenuClass(p1);
    const float x1 = fin(g::f32_014657b8);
    tick(8);
    fsEffectCreateSetScript(p1, at<int32_t>(linked<0x14098e4u, 0x14098e8u>()), fr);
    tick(8);
    const int32_t n1 = get_main_cameraman();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_game_camera(n1, xd, nd, 0x1409910u);
    tick(8);
    begin_pause_rise_game_camera(n2);
    const float x2 = fin(get_begin_interp_finish_time_camera_pause_rise());
    const float x3 = x2 * 0.5f;
    if (fin(g::f32_014657b8) - x1 < x3)
    {
        float x4 = g::f32_014657b8;
        for (;;)
        {
            tick(32);
            tick(8);
            feedbackBlur2(sx64(toint(fdiv((fin(x4) - x1) * 64.0f, x3))), fr);
            slot::scrRun(fr, xd, nd, 0x1409990u);
            if (fin(g::f32_014657b8) - x1 >= x3)
                break;
            x4 = g::f32_014657b8;
        }
    }
    at<float>(fr + 24) = 2.25f;
    at<float>(fr + 20) = 1.0f;
    at<int32_t>(fr + 16) = 1;
    at<int32_t>(fr + 28) = 3;
    at<int32_t>(fr) = 1;
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 12) = 0;
    at<int32_t>(fr + 8) = 0;
    int32_t n6{}, n5{}, n3{}, n4{};
    const int32_t n7 = slot::texSearchMopByName(g::a_0146c038, n3, n4, n5, n6, fr, xd, nd, 0x14099ecu);
    at<int32_t>(fr + 96) = n7;
    const int32_t n8 = slot::texSearchMopByName(g::a_0146c040, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14099fcu);
    at<int32_t>(fr + 100) = n8;
    const int32_t n9 = slot::texSearchMopByName(g::a_0146c050, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1409a0cu);
    at<int32_t>(fr + 104) = n9;
    const int32_t n10 = slot::texSearchMopByName(g::a_0146c060, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1409a1cu);
    at<int32_t>(fr + 108) = n10;
    const int32_t n11 = slot::texSearchMopByName(g::a_0146c078, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1409a2cu);
    at<int32_t>(fr + 112) = n11;
    const int32_t n12 = slot::texSearchMopByName(g::a_0146c088, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1409a3cu);
    const float x5 = g::f32_014657b8;
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 92) = x5;
    at<float>(fr + 84) = 0.0f;
    at<int32_t>(fr + 116) = n12;
    tick(8);
    SpriteMenuSetDispFlag(p1, 0, 1);
    if (fin(g::f32_014657b8) - x1 < x2 + 0.099999994f)
    {
        float x6{};
        do
        {
            tick(32);
            x6 = x2 + 0.099999994f;
            tick(8);
            int32_t n16{}, n14{}, n13{}, n17{}, n15{};
            gamecore_sub_01409330(fr, n13, n14, n15, n16, n17, fr);
            slot::dyn(at<int32_t>(p2 + 40), p1, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1409ac4u);
            tick(8);
            gamecore_sub_01408F70(p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
            tick(8);
            gamecore_sub_01408E30(p2, fr, fr);
            tick(8);
            feedbackBlur2(sx64(toint(fdiv((x6 - (fin(g::f32_014657b8) - x1)) * 64.0f, x6))), fr);
            slot::scrRun(fr, xd, nd, 0x1409b24u);
        } while (fin(g::f32_014657b8) - x1 < x6);
    }
    tick(8);
    float x10{}, x12{}, x11{}, x14{}, x8{}, x13{}, x9{}, x7{};
    int32_t n19{}, n20{}, n18{}, n21{};
    SetLayoutDisplayFlag(0, sx64(n18), sx64(n19), sx64(n20), sx64(n21), x7, x8, x9, x10, x11, x12, x13, x14, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        int32_t n24{}, n25{}, n23{}, n26{}, n22{};
        gamecore_sub_01409330(fr, n22, n23, n24, n25, n26, fr);
        tick(8);
        const int32_t n27 = gamecore_sub_01409718(p1, fr, fr);
        if (n27 != 0)
            break;
        slot::dyn(at<int32_t>(p2 + 40), p1, (int32_t)(at<int32_t>(fr + 16) != 0), 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1409b64u);
        tick(8);
        gamecore_sub_01408F70(p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        tick(8);
        gamecore_sub_01408E30(p2, fr, fr);
        slot::scrRun(fr, xd, nd, 0x1409b8cu);
    }
    tick(8);
    SetLayoutDisplayFlag(1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    gamecore_sub_01409330(fr, 0, 0, 0, 0, 0, fr);
    tick(8);
    gamecore_sub_01409718(p1, fr, fr);
    slot::dyn(at<int32_t>(p2 + 40), p1, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1409c08u);
    tick(8);
    gamecore_sub_01408F70(p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    gamecore_sub_01408E30(p2, fr, fr);
    tick(8);
    feedbackBlur2(0x40ull, fr);
    slot::scrRun(fr, xd, nd, 0x1409c44u);
    tick(8);
    const int32_t n28 = _SCRSetupLWSIgnorePauseSetStackSize(at<int32_t>(linked<0x1409c44u, 0x1409c4cu>()), 0, g::a_001e0fd0, g::a_001e0f40, p1, 4096, fr);
    tick(8);
    _SCRStartLWSIgnorePause(n28, -1, 3, 0, 0.0f, fr);
    tick(8);
    const int32_t n29 = get_main_cameraman();
    const int32_t n30 = slot::get_game_camera(n29, xd, nd, 0x1409c94u);
    tick(8);
    request_end_pause_rise_game_camera(n30);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n31 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
        if (n31 == 0)
            break;
        tick(8);
        gamecore_sub_01409330(fr, 0, 0, 0, 0, 0, fr);
        tick(8);
        gamecore_sub_01409718(p1, fr, fr);
        slot::dyn(at<int32_t>(p2 + 40), p1, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1409ce4u);
        tick(8);
        gamecore_sub_01408F70(p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        tick(8);
        gamecore_sub_01408E30(p2, fr, fr);
        tick(8);
        feedbackBlur2(0x40ull, fr);
        slot::scrRun(fr, xd, nd, 0x1409d20u);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n32 = is_end_pause_rise_game_camera(n30);
        if (n32 != 0)
            break;
        tick(8);
        feedbackBlur2(0x3cull, fr);
        slot::scrRun(fr, xd, nd, 0x1409d54u);
    }
    if (at<int32_t>(fr + 8) == 0)
    {
        tick(8);
        scriptIntrSignal(at<int32_t>(linked<0x1409d90u, 0x1409d98u>()), 0, 0, 0, 0, 0, 0, fr);
        return;
    }
    tick(8);
    scriptIntrSignal(at<int32_t>(linked<0x1409d78u, 0x1409d80u>()), 0, 0, 0, 0, 0, 0, fr);
}

// gamecore_sub_01409DD0 (0x1409dd0)
void gamecore_sub_01409DD0(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    uint64_t w1{}, w2{};
    n5 = slot::texSearchMopByName(g::a_0146c078, n1, n2, n3, n4, fr, xd, nd, 0x1409e30u);
    n6 = linked<0x1409e3cu, 0x1409e44u>();
    n7 = at<int32_t>((g::i32_001e0ed4 == n6 ? 0 : n6) + 16);
    n8 = slot::MakeStrHashValue(g::a_0146c000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1409e60u);
    tick(8);
    n9 = SpriteMenuGetLayerNoByHash(p1, n8);
    tick(8);
    x2 = SpriteMenuGetFadeByLayer(p1, n9);
    n10 = g::i32_01466ee0;
    x3 = fin(x2) * fin(x1);
    if (n10 != 99 && n10 != 0 && n10 != 23)
    {
        n11 = linked<0x1409e98u, 0x1409ea0u>();
        p2 = g::i32_001e0ed4 == n11 ? 0 : n11;
        n12 = at<int32_t>(p2 + 12);
        n13 = at<int32_t>(p2 + 16);
        if (n12 > 0)
        {
            p3 = n13;
            n14 = 0;
            while (at<int8_t>(p3 + 1) != g::i32_01466ee0)
            {
                tick(32);
                if (n14 + 1 >= n12)
                    goto L_140a07c;
                p3 += 68;
                n14 += 1;
            }
            at<float>(fr + 32) = -at<float>(p3 + 8);
            at<float>(fr + 36) = at<float>(p3 + 12);
            x4 = at<float>(p3 + 16);
            w1 = at<uint64_t>(fr + 32);
            at<float>(fr + 44) = 1.0f;
            at<uint64_t>(fr + 16) = w1;
            at<float>(fr + 40) = -x4;
            at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
            tick(8);
            YattsukeGetSeamlessAreaCenter(fr, at<int8_t>(p3));
            x5 = at<float>(fr + 20);
            x6 = at<float>(fr + 24);
            x7 = at<float>(fr + 28);
            p4 = fr;
            x8 = at<float>(p4 + 4);
            x9 = at<float>(p4 + 8);
            at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p4)));
            at<float>(fr + 20) = vuadd(fin(x5), fin(x8));
            at<float>(fr + 24) = vuadd(fin(x6), fin(x9));
            at<float>(fr + 28) = x7;
            tick(8);
            getPosOnMap(fr + 16, fr + 48, fr + 52);
            x10 = at<float>(fr + 52);
            x11 = g::f32_01466edc;
            x12 = fin(g::f32_01466ee8);
            at<float>(fr + 48) = (fin(g::f32_01466ed8) + fin(at<float>(fr + 48)) * 512.0f * 0.099999994f) * x12;
            at<float>(fr + 52) = (fin(x11) - fin(x10) * 512.0f * 0.099999994f) * x12 + 32.0f;
            n15 = slot::texSearchMopByName(g::a_0146c040, 0, 0, 0, 0, fr, xd, nd, 0x1409fb4u);
            x13 = at<float>(fr + 48);
            x14 = at<float>(fr + 52);
            if (n15 != 0)
            {
                tick(8);
                n16 = spriteCreateObject(g::a_001e0c88, n15, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                tick(8);
                spriteSetColor(n16, 128, 128, 128, 128);
                x15 = g::f32_01466ee8;
                tick(8);
                spriteSetScale(n16, x15, x15);
                tick(8);
                spriteSetBlendMode(n16, 1ull, 0, 1);
                tick(8);
                spriteSetPosition(n16, x13, x14);
                tick(8);
                spriteSetRotation(n16, 0.0f);
                tick(8);
                spriteDrawSprite(n16, 0xffffffull, 4, -1, 0.0f, 0.0f, 1.0f, 1.0f, 0.0f, x3, fr);
                tick(8);
                spriteDeleteObject(n16, 0, 0, 0, 0, 0, 0, 0, fr, xd);
                goto L_140a080;
            }
        }
    }
L_140a07c:;
L_140a080:;
    if (g::i32_01466ee4 <= 0)
        return;
    p5 = n7;
    n17 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        lib::memset(fr + 16, 0, 16);
        at<float>(fr + 16) = at<float>(p5 + 68);
        at<float>(fr + 20) = at<float>(p5 + 72);
        w2 = at<uint64_t>(fr + 16);
        at<float>(fr + 24) = at<float>(p5 + 76);
        at<uint64_t>(fr) = w2;
        at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
        n18 = at<int32_t>(p5 + 20);
        tick(8);
        getPosOnMap(fr, fr + 56, fr + 60);
        x16 = fin(at<float>(g::a_01466ee8));
        n19 = (n18 - 1 < 0 ? n18 + 2 : n18 - 1) >> 2;
        x17 = (fin(g::f32_01466ed8) - fin(at<float>(fr + 56)) * 512.0f * 0.099999994f) * x16;
        x18 = (fin(g::f32_01466edc) + fin(at<float>(fr + 60)) * 512.0f * 0.099999994f) * x16 + 32.0f;
        at<float>(fr + 56) = x17;
        at<float>(fr + 60) = x18;
        if (n5 != 0)
        {
            tick(8);
            n20 = spriteCreateObject(g::a_001e0c88, n5, 0, 0, 0, 0, 0, fr);
            tick(8);
            spriteSetColor(n20, 128, 128, 128, 128);
            x19 = fin(at<float>(g::a_01466ee8)) * 0.25f;
            tick(8);
            spriteSetScale(n20, x19, x19);
            tick(8);
            spriteSetBlendMode(n20, 1ull, 0, 1);
            tick(8);
            spriteSetTextureCoordinateST(n20, (float)(n18 - 1 - (n19 << 2)) * 0.25f, (float)n19 * 0.25f, 0.25f, 0.25f);
            tick(8);
            spriteSetPosition(n20, x17, x18);
            tick(8);
            spriteSetRotation(n20, 0.0f);
            tick(8);
            spriteDrawSprite(n20, 0xffffffull, 3, -1, 0.0f, 0.0f, 1.0f, 1.0f, 0.0f, x3, fr);
            tick(8);
            spriteDeleteObject(n20, 0, 0, 0, 0, 0, 0, 0, fr, xd);
        }
        if (n17 + 1 >= g::i32_01466ee4)
            return;
        p5 += 236;
        n17 += 1;
    }
}

// gamecore_sub_0140A2C0 (0x140a2c0)
void gamecore_sub_0140A2C0(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146c000, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x140a2f8u);
    const uint32_t p2 = SpriteMenuGetLayerByHash(p1, n7);
    const int32_t n8 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c000, 0, 0, 0, 0, 0, fr);
    slot::SpriteMenuSetSpriteObjectParam(18855216, n8, fr, xd, nd, 0x140a324u);
    const int32_t n9 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c008, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    slot::SpriteMenuSetSpriteObjectParam(18855296, n9, fr, xd, nd, 0x140a34cu);
    spriteSetPosition(18855216, g::f32_01466ed8, g::f32_01466edc);
    spriteSetPosition(18855296, 0.0f, 0.0f);
    at<float>(p2 + 28) = 0.0f;
    at<float>(p2 + 32) = fdiv(32.0f, fin(g::f32_01466ee8));
    at<float>(p2 + 40) = g::f32_01466ee8;
    at<float>(p2 + 44) = g::f32_01466ee8;
    g::u64_011fb5c8 = g::u64_011fb5c8 & 0xfff9ffffffffffffull & 0xffe7ffffffffffffull;
    spriteSetTextureCoordinateST(18855296, 0.0f, 0.0f, 16.0f, 16.0f);
}

// gamecore_sub_0140A428 (0x140a428)
void gamecore_sub_0140A428(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146c000, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x140a474u);
    const uint32_t p2 = SpriteMenuGetLayerByHash(p1, n7);
    const uint32_t p3 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c008, 0, 0, 0, 0, 0, fr);
    const int32_t n8 = SpriteMenuGetProgressiveOffset(p2);
    spriteDrawSprite(18855296, sx64(at<int32_t>(p2 + 36)), (uint32_t)at<int32_t>(p2 + 8) >> 14 & 0xfu, at<int32_t>(p3 + 112), at<float>(p2 + 28), fin(at<float>(p2 + 32)) + (float)n8, at<float>(p2 + 40), at<float>(p2 + 44), at<float>(p2 + 48), at<float>(p2 + 12), fr);
    const uint32_t p4 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c000, 0, 0, 0, 0, 0, fr);
    const int32_t n9 = SpriteMenuGetProgressiveOffset(p2);
    spriteDrawSprite(18855216, sx64(at<int32_t>(p2 + 36)), (uint32_t)at<int32_t>(p2 + 8) >> 14 & 0xfu, at<int32_t>(p4 + 112), at<float>(p2 + 28), fin(at<float>(p2 + 32)) + (float)n9, at<float>(p2 + 40), at<float>(p2 + 44), at<float>(p2 + 48), at<float>(p2 + 12), fr);
    int32_t n10 = g::a_01466ef0;
    int32_t n11 = 0;
    for (;;)
    {
        const int32_t n12 = slot::MakeStrHashValue(at<int32_t>(n10), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140a564u);
        const uint32_t p5 = SpriteMenuGetLayerByHash(p1, n12);
        const uint32_t n13 = at<int32_t>(p5 + 8);
        at<float>(p5 + 28) = g::f32_01466ed8;
        at<float>(p5 + 32) = fin(g::f32_01466edc) + fdiv(32.0f, fin(at<float>(g::a_01466ee8)));
        at<float>(p5 + 40) = at<float>(g::a_01466ee8);
        at<float>(p5 + 44) = at<float>(g::a_01466ee8);
        if ((n13 >> 4 & 0x3ffu) != 0)
        {
            int32_t n14 = 0;
            uint32_t n15 = at<int32_t>(p5 + 4);
            uint32_t n16 = 0;
            for (;;)
            {
                const uint32_t p6 = n15 + n16;
                const uint32_t p7 = at<int32_t>(p6);
                slot::SpriteMenuSetSpriteObjectParam(fr, p6, fr, xd, nd, 0x140a5f0u);
                spriteSetPosition(fr, at<float>(p7 + 28), fin(at<float>(p7 + 32)) * 1.1666666f);
                const int32_t n17 = SpriteMenuGetProgressiveOffset(p5);
                spriteDrawSprite(fr, sx64(at<int32_t>(p5 + 36)), (uint32_t)at<int32_t>(p5 + 8) >> 14 & 0xfu, at<int32_t>(p7 + 112), at<float>(p5 + 28), fin(at<float>(p5 + 32)) + (float)n17, at<float>(p5 + 40), at<float>(p5 + 44), at<float>(p5 + 48), at<float>(p5 + 12), fr);
                if (!(n14 + 1 < (int32_t)((uint32_t)at<int32_t>(p5 + 8) >> 4 & 0x3ffu)))
                    break;
                n14 += 1;
                n15 = at<int32_t>(p5 + 4);
                n16 += 28;
            }
        }
        if ((uint32_t)(n11 + 1) >= 16u)
            return;
        n10 += 4;
        n11 += 1;
    }
}

// gamecore_sub_0140A6A8 (0x140a6a8)
float gamecore_sub_0140A6A8(gptr<S1105> p1, uint64_t w1, uint64_t w2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    gamecore_sub_0140A2C0(p1, (uint32_t)w2, n1, n2, n3, n4, n5, fr);
    float xd{};
    slot::dyn(at<int32_t>((uint32_t)w1 + 40), p1, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x140a704u);
    tick(8);
    gamecore_sub_0140A428(p1, (uint32_t)w2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    uint32_t nd{};
    slot::iosDlPushLayer(0x1aull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x140a71cu);
    const float x1 = (1.0999999f - fin(g::f32_01466ee8)) * 1e+01f;
    uint64_t w3{};
    if (0.0f >= x1)
        w3 = w2;
    else
    {
        tick(8);
        gamecore_sub_01409DD0(p1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fr);
    }
    int32_t n6{}, n10{}, n7{}, n8{}, n9{};
    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{};
    slot::iosDlPopLayer(w1, w3, sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x140a76cu);
    const float x9 = fin(at<float>(g::a_01466ee8));
    at<float>(g::a_01466ee8) = x9 + x9 * fin(at<float>((uint32_t)w2 + 32)) * 3e+01f * fin(g::f32_014657c0);
    at<float>((uint32_t)w2 + 32) = fin(at<float>((uint32_t)w2 + 32)) * fin(at<float>((uint32_t)w2 + 36));
    if (4.0f < fin(at<float>(g::a_01466ee8)))
        at<float>(g::a_01466ee8) = 4.0f;
    if (n1 != 0)
    {
        const int32_t n11 = toint(fin(at<float>(g::a_01466ee8)) * 5.0f);
        const int32_t n12 = slot::MakeStrHashValue(g::a_0146c000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140a7ecu);
        tick(8);
        const int32_t n13 = SpriteMenuGetLayerNoByHash(p1, n12);
        tick(8);
        const float x10 = SpriteMenuGetFadeByLayer(p1, n13);
        slot::screenBlur(0x1cull, 512, 512, n11 < 17 ? n11 : 16, 0, 0, toint(fin(x10) * 128.0f * 64.0f * 0.0078125f), 0.0f, (fin(at<float>(g::a_01466ee8)) - 1.0f) * 0.14999999f + 1.0f, fr, xd, nd, 0x140a87cu);
    }
    float x11{};
    slot::scrRun(fr + 64, x11, nd, 0x0u);
    return x11;
}

// gamecore_sub_0140A8A8 (0x140a8a8)
void gamecore_sub_0140A8A8(gptr<S1105> p1, uint64_t w1, uint64_t w2, gptr<S8403> p2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const int32_t n1 = get_main_cameraman();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_game_camera(n1, xd, nd, 0x140a8f4u);
    if (p2->i32_0000 != 2)
    {
        do
        {
            tick(32);
            tick(8);
            int32_t n6{}, n5{}, n3{}, n4{};
            gamecore_sub_0140A6A8(p1, w1, w2, 1, n3, n4, n5, n6, fr);
        } while (p2->i32_0000 != 2);
    }
    tick(8);
    const int32_t n7 = gStatSaveDataGameFlagChk(27);
    if (n7 == 0)
    {
        at<float>((uint32_t)w2 + 36) = 1.1999999f;
        tick(8);
        begin_pause_rise_game_camera(n2);
        tick(8);
        const float x1 = get_begin_interp_finish_time_camera_pause_rise();
        const float x2 = fin(g::f32_014657b8);
        const float x3 = fin(x1) * 0.5f;
        if (x2 - x2 < x3)
        {
            do
            {
                tick(32);
                tick(8);
                gamecore_sub_0140A6A8(p1, w1, w2, 1, 0, 0, 0, 0, fr);
            } while (fin(g::f32_014657b8) - x2 < x3);
        }
        tick(8);
        SetLayoutDisplayFlag(1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        SpriteMenuSetDispFlagAll(p1, 0, 0.0f);
        tick(8);
        request_end_pause_rise_game_camera(n2);
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n8 = SpriteMenuIsFadeCheckAllLayer(p1);
            if (n8 == 0)
            {
                tick(8);
                const int32_t n9 = is_end_pause_rise_game_camera(n2);
                if (n9 != 0)
                    return;
            }
            tick(8);
            gamecore_sub_0140A6A8(p1, w1, w2, 1, 0, 0, 0, 0, fr);
            tick(8);
            feedbackBlur2(0x50ull, fr);
        }
    }
    const float x4 = fin(g::f32_014657b8);
    tick(8);
    fadeOut(0, 0, 1.0f, fr);
    float x5 = g::f32_014657b8;
    while (fin(x5) - x4 < 1.0f)
    {
        tick(32);
        tick(8);
        gamecore_sub_0140A6A8(p1, w1, w2, 1, 0, 0, 0, 0, fr);
        x5 = g::f32_014657b8;
    }
    tick(8);
    setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
    SetLayoutDisplayFlag(1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 80);
}

// gamecore_sub_0140AAF0 (0x140aaf0)
void gamecore_sub_0140AAF0(gptr<S1105> p1, gptr<S4912> p2, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    tick(8);
    const uint32_t p3 = GetSpriteMenuClass(p1);
    tick(8);
    fsEffectCreateSetScript(p1, at<int32_t>(linked<0x140ab38u, 0x140ab3cu>()), fr);
    at<int32_t>(fr + 16) = 1;
    at<float>(fr + 24) = 2.25f;
    at<int32_t>(fr) = 1;
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 12) = 0;
    at<int32_t>(fr + 28) = 0;
    at<float>(fr + 20) = 1.0f;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::texSearchMopByName(g::a_0146c038, 0, 0, 0, 0, fr, xd, nd, 0x140ab88u);
    at<int32_t>(fr + 96) = n1;
    const int32_t n2 = slot::texSearchMopByName(g::a_0146c040, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140ab98u);
    at<int32_t>(fr + 100) = n2;
    const int32_t n3 = slot::texSearchMopByName(g::a_0146c078, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140aba8u);
    const float x1 = g::f32_014657b8;
    g::f32_01466ee8 = 1.0f;
    at<int32_t>(fr + 112) = n3;
    at<float>(fr + 32) = 0.0f;
    at<float>(fr + 92) = x1;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 80) = 0.0f;
    tick(8);
    SpriteMenuSetDispFlag(p1, 0, 1);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n4 = SpriteMenuGetLayerStatus(p1, 0);
        if (n4 == 3)
            break;
        int32_t n5 = 0;
        int32_t n6 = g::a_01466ef0;
        for (;;)
        {
            tick(32);
            int32_t n8{};
            if (n5 >= g::i32_01466ee4)
            {
                const int32_t n7 = slot::MakeStrHashValue(at<int32_t>(n6), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140ac30u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n7, 1);
                n8 = (int32_t)((uint32_t)(n5 + 1) < 16u);
            }
            else
            {
                const int32_t n9 = slot::MakeStrHashValue(at<int32_t>(n6), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140ac10u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n9, 0);
                n8 = (int32_t)((uint32_t)(n5 + 1) < 16u);
            }
            if (n8 == 0)
                break;
            n5 += 1;
            n6 += 4;
        }
        tick(8);
        gamecore_sub_0140A2C0(p1, fr, 0, 0, 0, 0, 0, fr);
        slot::dyn(at<int32_t>(p3 + 40), p1, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x140ac78u);
        tick(8);
        gamecore_sub_0140A428(p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        slot::scrRun(fr, xd, nd, 0x140ac90u);
    }
    tick(8);
    SetLayoutDisplayFlag(0, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    if (p2->p_0004->i32_0000 != 0)
    {
        do
        {
            tick(32);
            int32_t n10 = 0;
            int32_t n11 = g::a_01466ef0;
            for (;;)
            {
                tick(32);
                int32_t n13{};
                if (n10 >= g::i32_01466ee4)
                {
                    const int32_t n12 = slot::MakeStrHashValue(at<int32_t>(n11), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140ad08u);
                    tick(8);
                    SpriteMenuSetDispFlagByHash(p1, n12, 1);
                    n13 = (int32_t)((uint32_t)(n10 + 1) < 16u);
                }
                else
                {
                    const int32_t n14 = slot::MakeStrHashValue(at<int32_t>(n11), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140ace8u);
                    tick(8);
                    SpriteMenuSetDispFlagByHash(p1, n14, 0);
                    n13 = (int32_t)((uint32_t)(n10 + 1) < 16u);
                }
                if (n13 == 0)
                    break;
                n10 += 1;
                n11 += 4;
            }
            tick(8);
            gamecore_sub_0140A6A8(p1, sx64(p3), sx64(fr), 0, 0, 0, 0, 0, fr);
        } while (p2->p_0004->i32_0000 != 0);
    }
    at<float>(fr + 32) = 0.0009999999f;
    at<float>(fr + 36) = 1.0029999f;
    if (p2->p_0008->i32_0000 != 0)
    {
        tick(8);
        SpriteMenuSetLayerPriorityAllLayer(p1, 2);
        tick(8);
        gamecore_sub_0140A8A8(p1, sx64(p3), sx64(fr), p2->p_0008, fr);
        return;
    }
    tick(8);
    SetLayoutDisplayFlag(1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    SpriteMenuSetDispFlagAll(p1, 0, 0.0f);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n15 = SpriteMenuIsFadeCheckAllLayer(p1);
        if (n15 == 0)
            break;
        tick(8);
        gamecore_sub_0140A6A8(p1, sx64(p3), sx64(fr), 0, 0, 0, 0, 0, fr);
    }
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
    gamecore_sub_01407CE0(at<int32_t>(p1 + 308), 1, sp);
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

// st_pausemenu_load_omake_chara (0x140af80)
int32_t st_pausemenu_load_omake_chara(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const float x1 = gStatLoadPlayerAccessories(fr);
    p1->p_0000 = 1;
    r_f0 = x1;
    return 1;
}

// mapScript (0x140afd8)
int32_t mapScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x140aff0u);
    tick(8);
    ScrSpriteParamSetup(fr, n1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    if (at<int32_t>(fr + 8) != 0)
    {
        tick(8);
        gamecore_sub_0140AAF0(n2, fr, fr);
    }
    else
    {
        tick(8);
        PauseSeamlessStageManager(1);
        tick(8);
        gamecore_sub_014098A0(n2, fr);
        tick(8);
        PauseSeamlessStageManager(0);
    }
    tick(8);
    const int32_t n3 = ScrSpriteParamEnd(fr, 1, fr);
    return n3;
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

// LoadWaitScript (0x140b0e8)
int32_t LoadWaitScript(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = at<int32_t>(linked<0x140b0ecu, 0x140b0fcu>());
    g::i32_01466f34 = 1;
    g::i32_01466f38 = 0;
    tick(8);
    float x1{};
    _SCRStartSpriteMenuAnim(n3, 0, 0, g::a_01466f38, g::a_01466f34, g::a_01466f3c, n1, n2, fr, x1);
    int32_t n4 = g::i32_01466f38;
    if (n4 != 0)
    {
        r_f0 = x1;
        return n4;
    }
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        slot::scrRun(fr, x1, nd, 0x140b150u);
        n4 = g::i32_01466f38;
        if (n4 != 0)
        {
            r_f0 = x1;
            return n4;
        }
    }
}

// gamecore_sub_0140B170 (0x140b170)
void gamecore_sub_0140B170(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x140b188u);
        if (n7 != 0)
        {
            const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x140b198u);
            if (p1 != 0)
            {
                tick(8);
                gamecore_sub_01407CE0(at<int32_t>(p1 + 308), 0, fr);
            }
        }
        slot::scrRun(fr, xd, nd, 0x140b1b0u);
    }
}

// gamecore_sub_0140B1B8 (0x140b1b8)
void gamecore_sub_0140B1B8(gptr<S8404> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{};
    float xd{}, x1{}, x2{};
    int32_t n1{}, n2{}, n3{}, n4{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x140b1e0u);
    for (;;)
    {
        tick(32);
        n2 = slot::isysGetThisSubThread(xd, nd, 0x140b1f8u);
        tick(8);
        SCRExecBossPreProcess(p1->p_0000, fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x140b20cu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        p2 = slot::GetDamageClass(n1, fr, xd, nd, 0x140b21cu);
        if (p2 != 0)
        {
            if (at<int32_t>(p2) != 3)
            {
                n3 = p1->i32_41e0;
                goto L_140b2b8;
            }
            tick(8);
            w1 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
            if (w1 != 0x160ull)
            {
                tick(8);
                w2 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
                if (w2 != 0x180ull)
                {
                    tick(8);
                    w3 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
                    if (w3 != 0x170ull)
                    {
                        tick(8);
                        w4 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
                        if (w4 != 0x190ull)
                        {
                            n3 = p1->i32_41e0;
                            goto L_140b2b8;
                        }
                    }
                }
            }
            n4 = at<int32_t>(p2 + 96);
            if ((uint32_t)(n4 - 1) < 2u)
                n3 = p1->i32_41e0;
            else
            {
                n3 = p1->i32_41e0;
                if (n4 != 4)
                    goto L_140b2b8;
            }
            p1->i32_41e4 = 0;
            p1->i32_41e0 = n3 + 1;
        }
        n3 = p1->i32_41e0;
L_140b2b8:;
        if (n3 <= 0)
            x1 = p1->f32_41e8;
        else
        {
            p1->f32_41e4 = fin(p1->f32_41e4) + fin(g::f32_014657d0);
            x1 = p1->f32_41e8;
        }
        x2 = g::f32_0146c1b0;
        if (fin(x1) < fin(p1->f32_41e4))
        {
            p1->i32_41e0 = 0;
            p1->f32_41e4 = x2;
        }
        slot::isysGetThisSubThread(xd, nd, 0x140b2f4u);
        slot::SCRExecBossPostProcess(xd, nd, 0x140b2fcu);
        slot::scrRunM(1, fr, xd, nd, 0x140b304u);
    }
}

// nico_yamori2Start (0x140b310)
void nico_yamori2Start(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140b330u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 16947, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140b34cu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x140b358u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x140b36cu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x140b374u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 16896, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    at<int32_t>(p3 + 16844) = 0;
    at<int32_t>(p3 + 16836) = 0;
    const float x1 = g::f32_0146c1b4;
    at<int32_t>(p3 + 16856) = 0;
    at<float>(p3 + 16868) = x1;
    at<int32_t>(p3 + 16860) = 0;
    at<int32_t>(p3 + 16848) = 0;
    at<int32_t>(p3 + 16852) = 0;
    at<int32_t>(p3 + 16864) = 0;
    at<int32_t>(p3 + 16872) = 0;
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x140b3f0u);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr);
    isysJumpSubThread(g::a_0140b1b8, p3);
}

// gamecore_sub_0140B428 (0x140b428)
int32_t gamecore_sub_0140B428(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140b448u);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x140b454u);
    int32_t n2 = at<int32_t>(p2 + 4364);
    tick(8);
    const int32_t n3 = equipmentInvisibilityCloak();
    int32_t n6{};
    if (n3 != 0)
    {
        const int32_t n4 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140b4b8u);
        tick(8);
        const int32_t n5 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, at<int32_t>(p1 + 16844), n4 + 16432, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n5 == 0)
        {
            tick(8);
            GetVolumeClippedTargetPos(fr + 96, n1, at<int32_t>(p1 + 16844), n4 + 16432, fr);
            tick(8);
            n6 = gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140b508u, 0x140b50cu>()), fr);
            return n6;
        }
        n2 = n4 + 16432;
    }
    else
    {
        tick(8);
        const int32_t n7 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, at<int32_t>(p1 + 16844), n2, 0, 0, 0, 0, fr);
        if (n7 == 0)
        {
            tick(8);
            GetVolumeClippedTargetPos(fr + 96, n1, at<int32_t>(p1 + 16844), n2, fr);
            tick(8);
            n6 = gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140b494u, 0x140b498u>()), fr);
            return n6;
        }
    }
    tick(8);
    n6 = gamecore_sub_0140C268(n1, n2, at<int32_t>(linked<0x140b4e4u, 0x140b4ecu>()), fr);
    return n6;
}

// SCRFuncYamoriBSendFallKey (0x140b538)
uint64_t SCRFuncYamoriBSendFallKey(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 96;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{};
    int32_t n2{};
    x2 = fin(x1);
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x140b54cu);
    x3 = vuadd(0.0f, 1.0f);
    x4 = vuadd(0.0f, 1.0f);
    x5 = vuadd(0.0f, 1.0f);
    x6 = fin(at<float>(p1 + 1148));
    x7 = vumul(fin(at<float>(p1 + 1140)), x5);
    x8 = vumul(fin(at<float>(p1 + 1144)), x3);
    x9 = vumul(fin(at<float>(p1 + 1136)), x4);
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x8, vumul(0.0f, 0.0f));
    x12 = vuadd(x9, vumul(0.0f, 0.0f));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vuadd(x8, vumul(x11, x4));
    x15 = vuadd(x9, vumul(x12, x5));
    x16 = vumul(x10, x13);
    x17 = vumul(x11, x14);
    x18 = vumul(x12, x15);
    x19 = vumul(x11, x15);
    x20 = vumul(x12, x13);
    x21 = vumul(x10, x14);
    at<float>(fr + 16) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
    at<float>(fr + 20) = vusub(x20, vumul(x14, x6));
    at<float>(fr + 24) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 36) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
    at<float>(fr + 40) = vusub(x21, vumul(x15, x6));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vusub(x19, vumul(x13, x6));
    at<float>(fr + 52) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 56) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = 0.0f;
    at<float>(fr + 68) = 0.0f;
    at<float>(fr + 72) = 0.0f;
    at<float>(fr + 76) = 1.0f;
    x22 = vusub(0.0f, 1.0f);
    x23 = vumul(fin(at<float>(fr + 64)), x22);
    x24 = vumul(fin(at<float>(fr + 68)), x22);
    x25 = vumul(fin(at<float>(fr + 72)), x22);
    x26 = vusub(x2, x2);
    q1 = at<q128>(fr + 16);
    q2 = at<q128>(fr + 32);
    q3 = at<q128>(fr + 48);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
    w7 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w8 = q3.lo >> 32 | w1 >> 32 << 32;
    w9 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w10 = q3.hi >> 32 | w2 >> 32 << 32;
    x27 = asfloat((uint32_t)w3);
    x28 = asfloat((uint32_t)(w3 >> 32));
    x29 = asfloat((uint32_t)w7);
    x30 = asfloat((uint32_t)(w7 >> 32));
    x31 = asfloat((uint32_t)w4);
    x32 = asfloat((uint32_t)(w4 >> 32));
    x33 = asfloat((uint32_t)w8);
    x34 = asfloat((uint32_t)(w8 >> 32));
    x35 = asfloat((uint32_t)w5);
    x36 = asfloat((uint32_t)(w5 >> 32));
    x37 = asfloat((uint32_t)w9);
    x38 = asfloat((uint32_t)(w9 >> 32));
    x39 = vuadd(vuadd(vuadd(vumul(fin(x30), x23), vumul(fin(x34), x24)), vumul(fin(x38), x25)), vumul(1.0f, x26));
    at<float>(fr + 16) = x27;
    at<float>(fr + 20) = x28;
    at<float>(fr + 24) = x29;
    at<float>(fr + 28) = x30;
    at<float>(fr + 32) = x31;
    at<float>(fr + 36) = x32;
    at<float>(fr + 40) = x33;
    at<float>(fr + 44) = x34;
    at<float>(fr + 48) = x35;
    at<float>(fr + 52) = x36;
    at<float>(fr + 56) = x37;
    at<float>(fr + 60) = x38;
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x31), x24)), vumul(fin(x35), x25)), vumul(0.0f, x26));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x32), x24)), vumul(fin(x36), x25)), vumul(0.0f, x26));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x33), x24)), vumul(fin(x37), x25)), vumul(0.0f, x26));
    at<float>(fr + 76) = vuadd(vusub(x39, x39), 1.0f);
    x40 = fin(g::f32_001e0fb0);
    x41 = fin(g::f32_001e0fb4);
    x42 = fin(g::f32_001e0fb8);
    x43 = fin(g::f32_001e0fbc);
    x44 = at<float>(fr + 20);
    x45 = at<float>(fr + 24);
    x46 = at<float>(fr + 28);
    x47 = at<float>(fr + 36);
    x48 = at<float>(fr + 40);
    x49 = at<float>(fr + 44);
    x50 = at<float>(fr + 52);
    x51 = at<float>(fr + 56);
    x52 = at<float>(fr + 60);
    x53 = at<float>(fr + 68);
    x54 = at<float>(fr + 72);
    x55 = at<float>(fr + 76);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x40), vumul(fin(at<float>(fr + 32)), x41)), vumul(fin(at<float>(fr + 48)), x42)), vumul(fin(at<float>(fr + 64)), x43));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x44), x40), vumul(fin(x47), x41)), vumul(fin(x50), x42)), vumul(fin(x53), x43));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x45), x40), vumul(fin(x48), x41)), vumul(fin(x51), x42)), vumul(fin(x54), x43));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x46), x40), vumul(fin(x49), x41)), vumul(fin(x52), x42)), vumul(fin(x55), x43));
    at<int32_t>(fr + 4) = 0;
    x56 = fin(at<float>(fr));
    x57 = fin(at<float>(fr + 4));
    x58 = fin(at<float>(fr + 8));
    x59 = at<float>(fr + 12);
    x60 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x56, x56)), vumul(1.0f, vumul(x57, x57))), vumul(1.0f, vumul(x58, x58))));
    at<float>(fr) = vumul(x56, x60);
    at<float>(fr + 4) = vumul(x57, x60);
    at<float>(fr + 8) = vumul(x58, x60);
    at<float>(fr + 12) = x59;
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    x61 = SCRGetXZAngle(fr, fr);
    x62 = fin(x61) * 57.295776f;
    if (fabs_(x62) > 22.5f)
    {
        if (22.5f > x62 || x62 > 67.5f)
        {
            if (x62 > -22.5f || -67.5f > x62)
            {
                if (67.5f > x62 || x62 > 112.5f)
                {
                    if (x62 > -67.5f || -112.5f > x62)
                    {
                        if (112.5f > x62 || x62 > 157.5f)
                        {
                            if (x62 > -112.5f || -157.5f > x62)
                            {
                                p2 = slot::GetCharacterClass(n1, xd, nd, 0x140b858u);
                                if ((at<uint64_t>(p2 + 1680) & 0x1e00000ull) != 0x600000ull)
                                {
                                    w11 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x140b86cu, 0x140b894u>()) + 4), fr, x63, nd, 0x140b8a0u);
                                    goto L_140b8a4;
                                }
                                p3 = at<int32_t>(linked<0x140b870u, 0x140b878u>());
                            }
                            else
                                p3 = at<int32_t>(linked<0x140b840u, 0x140b84cu>());
                        }
                        else
                            p3 = at<int32_t>(linked<0x140b808u, 0x140b814u>());
                    }
                    else
                        p3 = at<int32_t>(linked<0x140b7ccu, 0x140b7d8u>());
                }
                else
                    p3 = at<int32_t>(linked<0x140b794u, 0x140b7a0u>());
            }
            else
                p3 = at<int32_t>(linked<0x140b75cu, 0x140b768u>());
        }
        else
            p3 = at<int32_t>(linked<0x140b724u, 0x140b730u>());
    }
    else
    {
        p4 = slot::GetCharacterClass(n1, xd, nd, 0x140b6d0u);
        if ((at<uint64_t>(p4 + 1680) & 0x1e00000ull) != 0x600000ull)
            p3 = at<int32_t>(linked<0x140b6e4u, 0x140b700u>());
        else
            p3 = at<int32_t>(linked<0x140b6e8u, 0x140b6f4u>());
    }
    n2 = at<int32_t>(p3 + 4);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    w11 = slot::CharaCtrlSetScriptCtrlStatus(n1, n2, fr, x63, nd, 0x140b884u);
L_140b8a4:;
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    r_f0 = x63;
    return w11;
}

// gamecore_sub_0140B8B0 (0x140b8b0)
void gamecore_sub_0140B8B0(int32_t n1, gptr<S8406> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 272;
    uint32_t nd{}, p2{}, p3{}, p4{}, n4{}, p5{}, n10{}, p6{}, n14{}, n16{}, p7{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n15{}, n17{}, n18{};
    p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140b8f4u);
    p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140b904u);
    w1 = g::u64_0146c1d0;
    at<uint64_t>(fr + 8) = g::u64_0146c1d8;
    at<uint64_t>(fr) = w1;
    x2 = g::f32_0146c1e0;
    x3 = vx::add(0.0f, 1.0f);
    x4 = vx::add(0.0f, 1.0f);
    x5 = vx::add(0.0f, 1.0f);
    x6 = g::f32_001e0f4c;
    x7 = vx::mul(g::f32_001e0f44, x5);
    x8 = vx::mul(g::f32_001e0f48, x3);
    x9 = vx::mul(g::f32_001e0f40, x4);
    x10 = vx::add(x7, vx::mul(0.0f, 0.0f));
    x11 = vx::add(x8, vx::mul(0.0f, 0.0f));
    x12 = vx::add(x9, vx::mul(0.0f, 0.0f));
    x13 = vx::add(x7, vx::mul(x10, x3));
    x14 = vx::add(x8, vx::mul(x11, x4));
    x15 = vx::add(x9, vx::mul(x12, x5));
    x16 = vx::mul(x10, x13);
    x17 = vx::mul(x11, x14);
    x18 = vx::mul(x12, x15);
    x19 = vx::mul(x11, x15);
    x20 = vx::mul(x12, x13);
    x21 = vx::mul(x10, x14);
    at<float>(fr + 32) = vx::sub(x3, vx::add(vx::mul(x17, x5), vx::mul(x16, x3)));
    at<float>(fr + 36) = vx::sub(x20, vx::mul(x14, x6));
    at<float>(fr + 40) = vx::add(vx::mul(vx::add(x19, vx::mul(x13, x6)), x4), vx::mul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vx::add(vx::mul(vx::add(x20, vx::mul(x14, x6)), x5), vx::mul(0.0f, 0.0f));
    at<float>(fr + 52) = vx::sub(x4, vx::add(vx::mul(x18, x3), vx::mul(x17, x4)));
    at<float>(fr + 56) = vx::sub(x21, vx::mul(x15, x6));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vx::sub(x19, vx::mul(x13, x6));
    at<float>(fr + 68) = vx::add(vx::mul(vx::add(x21, vx::mul(x15, x6)), x3), vx::mul(0.0f, 0.0f));
    at<float>(fr + 72) = vx::sub(x5, vx::add(vx::mul(x16, x4), vx::mul(x18, x5)));
    at<float>(fr + 76) = 0.0f;
    x22 = at<float>(fr);
    x23 = at<float>(fr + 4);
    x24 = at<float>(fr + 8);
    at<float>(fr + 80) = x22;
    at<float>(fr + 84) = x23;
    at<float>(fr + 88) = x24;
    at<float>(fr + 92) = 1.0f;
    x25 = vx::sub(0.0f, 1.0f);
    x26 = vx::mul(at<float>(fr + 80), x25);
    x27 = vx::mul(at<float>(fr + 84), x25);
    x28 = vx::mul(at<float>(fr + 88), x25);
    x29 = vx::sub(x1, x1);
    q1 = at<q128>(fr + 32);
    q2 = at<q128>(fr + 48);
    q3 = at<q128>(fr + 64);
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w7 = q1.hi >> 32 | q2.hi >> 32 << 32;
    w8 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
    w9 = q3.lo >> 32 | w2 >> 32 << 32;
    w10 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
    w11 = q3.hi >> 32 | w3 >> 32 << 32;
    x30 = asfloat((uint32_t)w4);
    x31 = asfloat((uint32_t)(w4 >> 32));
    x32 = asfloat((uint32_t)w8);
    x33 = asfloat((uint32_t)(w8 >> 32));
    x34 = asfloat((uint32_t)w5);
    x35 = asfloat((uint32_t)(w5 >> 32));
    x36 = asfloat((uint32_t)w9);
    x37 = asfloat((uint32_t)(w9 >> 32));
    x38 = asfloat((uint32_t)w6);
    x39 = asfloat((uint32_t)(w6 >> 32));
    x40 = asfloat((uint32_t)w10);
    x41 = asfloat((uint32_t)(w10 >> 32));
    x42 = vx::add(vx::add(vx::add(vx::mul(x30, x26), vx::mul(x34, x27)), vx::mul(x38, x28)), vx::mul(0.0f, x29));
    x43 = vx::add(vx::add(vx::add(vx::mul(x31, x26), vx::mul(x35, x27)), vx::mul(x39, x28)), vx::mul(0.0f, x29));
    x44 = vx::add(vx::add(vx::add(vx::mul(x32, x26), vx::mul(x36, x27)), vx::mul(x40, x28)), vx::mul(0.0f, x29));
    x45 = vx::add(vx::add(vx::add(vx::mul(x33, x26), vx::mul(x37, x27)), vx::mul(x41, x28)), vx::mul(1.0f, x29));
    x46 = vx::add(vx::sub(x45, x45), 1.0f);
    at<float>(fr + 32) = x30;
    at<float>(fr + 36) = x31;
    at<float>(fr + 40) = x32;
    at<float>(fr + 44) = x33;
    at<float>(fr + 48) = x34;
    at<float>(fr + 52) = x35;
    at<float>(fr + 56) = x36;
    at<float>(fr + 60) = x37;
    at<float>(fr + 64) = x38;
    at<float>(fr + 68) = x39;
    at<float>(fr + 72) = x40;
    at<float>(fr + 76) = x41;
    at<float>(fr + 80) = x42;
    at<float>(fr + 84) = x43;
    at<float>(fr + 88) = x44;
    at<float>(fr + 92) = x46;
    if (n3 == 0)
    {
        p4 = at<int32_t>(at<int32_t>(p3 + 16508) + 308);
        x47 = at<float>(p4);
        x48 = at<float>(p4 + 4);
        x49 = at<float>(p4 + 8);
        x50 = at<float>(p4 + 12);
        x51 = at<float>(fr + 36);
        x52 = at<float>(fr + 40);
        x53 = at<float>(fr + 44);
        x54 = at<float>(fr + 52);
        x55 = at<float>(fr + 56);
        x56 = at<float>(fr + 60);
        x57 = at<float>(fr + 68);
        x58 = at<float>(fr + 72);
        x59 = at<float>(fr + 76);
        x60 = at<float>(fr + 84);
        x61 = at<float>(fr + 88);
        x62 = at<float>(fr + 92);
        at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 32), x47), vx::mul(at<float>(fr + 48), x48)), vx::mul(at<float>(fr + 64), x49)), vx::mul(at<float>(fr + 80), x50));
        at<float>(fr + 20) = vx::add(vx::add(vx::add(vx::mul(x51, x47), vx::mul(x54, x48)), vx::mul(x57, x49)), vx::mul(x60, x50));
        at<float>(fr + 24) = vx::add(vx::add(vx::add(vx::mul(x52, x47), vx::mul(x55, x48)), vx::mul(x58, x49)), vx::mul(x61, x50));
        at<float>(fr + 28) = vx::add(vx::add(vx::add(vx::mul(x53, x47), vx::mul(x56, x48)), vx::mul(x59, x49)), vx::mul(x62, x50));
        q4 = at<q128>(fr + 16);
        w12 = q4.lo;
        w13 = q4.hi;
    }
    else
    {
        x63 = at<float>(p3 + 16432);
        x64 = at<float>(p3 + 16436);
        x65 = at<float>(p3 + 16440);
        x66 = at<float>(p3 + 16444);
        x67 = at<float>(fr + 36);
        x68 = at<float>(fr + 40);
        x69 = at<float>(fr + 44);
        x70 = at<float>(fr + 52);
        x71 = at<float>(fr + 56);
        x72 = at<float>(fr + 60);
        x73 = at<float>(fr + 68);
        x74 = at<float>(fr + 72);
        x75 = at<float>(fr + 76);
        x76 = at<float>(fr + 84);
        x77 = at<float>(fr + 88);
        x78 = at<float>(fr + 92);
        at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 32), x63), vx::mul(at<float>(fr + 48), x64)), vx::mul(at<float>(fr + 64), x65)), vx::mul(at<float>(fr + 80), x66));
        at<float>(fr + 20) = vx::add(vx::add(vx::add(vx::mul(x67, x63), vx::mul(x70, x64)), vx::mul(x73, x65)), vx::mul(x76, x66));
        at<float>(fr + 24) = vx::add(vx::add(vx::add(vx::mul(x68, x63), vx::mul(x71, x64)), vx::mul(x74, x65)), vx::mul(x77, x66));
        at<float>(fr + 28) = vx::add(vx::add(vx::add(vx::mul(x69, x63), vx::mul(x72, x64)), vx::mul(x75, x65)), vx::mul(x78, x66));
        q5 = at<q128>(fr + 16);
        w12 = q5.lo;
        w13 = q5.hi;
    }
    at<q128>(fr + 112) = q128{w12, w13};
    at<int32_t>(fr + 116) = 0;
    x79 = at<float>(fr + 112);
    x80 = at<float>(fr + 116);
    x81 = at<float>(fr + 120);
    x82 = at<float>(fr + 124);
    x83 = vx::mul(x79, x79);
    x84 = vx::mul(x80, x80);
    x85 = vx::mul(x81, x81);
    x86 = vx::add(vx::add(vx::mul(1.0f, x83), vx::mul(1.0f, x84)), vx::mul(1.0f, x85));
    x87 = vx::rsqrt(1.0f, x86);
    at<float>(fr + 112) = vx::mul(x79, x87);
    at<float>(fr + 116) = vx::mul(x80, x87);
    at<float>(fr + 120) = vx::mul(x81, x87);
    at<float>(fr + 124) = x82;
    x88 = at<float>(fr + 112);
    x89 = at<float>(fr + 120);
    vu.hset(3, w13);
    vu.hset(8, w8);
    vu.hset(9, w9);
    vu.hset(10, w10);
    vu.hset(11, w11);
    vu.hset(12, w5);
    vu.hset(13, w7);
    vu.hset(14, w9);
    vu.hset(15, w11);
    slot::iosGetATan2fExact(x88, x89, fr, x90, nd, 0x140baecu);
    x91 = 1.8e+02f - fin(x90) * 57.295776f;
    x92 = 0.0f;
    x93 = 23.0f;
    n4 = 0;
    for (;;)
    {
        tick(32);
        if (x92 > x91)
            x94 = x93 + 22.5f;
        else
        {
            if (x91 <= x93)
            {
                n5 = n4 >> 31;
                if ((n4 & 1) == 0)
                    x2 = (float)((int32_t)(n4 + n5) >> 1) * 45.0f + 14.0f;
                else
                    x2 = (float)((int32_t)(n4 + n5) >> 1) * 45.0f + 32.0f;
                n6 = n4;
                break;
            }
            x94 = x93 + 22.5f;
        }
        if (355.0f < x94)
            x94 = 3.6e+02f;
        if (x93 > 355.0f)
        {
            n6 = n4 + 1;
            break;
        }
        x92 = x93;
        x93 = x94;
        n4 += 1;
    }
    x95 = g::f32_0146c1e0;
    if (fin(x2) == fin(x95))
    {
        w14 = w9;
        w15 = w11;
    }
    else
    {
        x96 = fin(at<float>(fr + 20));
        at<float>(fr + 100) = x95;
        if (x96 > 0.0f)
        {
            n7 = 0;
            for (;;)
            {
                tick(32);
                if (n7 >= 5)
                    goto L_140bc44;
                if (x96 <= (float)(n7 + 1) * 7.5f)
                    break;
                n7 += 1;
            }
            at<float>(fr + 100) = (float)n7 * 7.5f + 1.4f;
        }
        else
        {
            at<float>(fr + 100) = -6.1f;
            n7 = -1;
        }
L_140bc44:;
        if (fin(at<float>(fr + 100)) == fin(g::f32_0146c1e0))
        {
            w14 = w9;
            w15 = w11;
        }
        else
        {
            if (n7 != -1)
            {
                if (n2 != 0)
                {
                    p5 = g::a_01466fa0;
                    n8 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (at<int32_t>(p5) != n7)
                            n9 = (int32_t)(n8 + 1 < 22);
                        else
                        {
                            if (at<int32_t>(p5 + 4) == n6)
                                break;
                            n9 = (int32_t)(n8 + 1 < 22);
                        }
                        if (n9 == 0)
                            goto L_140be1c;
                        p5 += 16;
                        n8 += 1;
                    }
                    n10 = at<int32_t>(p5 + 12);
                    n11 = n10 >> 31;
                    if ((n10 & 1) == 0)
                        x2 = (float)((int32_t)(n10 + n11) >> 1) * 45.0f + 14.0f;
                    else
                        x2 = (float)((int32_t)(n10 + n11) >> 1) * 45.0f + 32.0f;
                }
            }
            else
            {
                p6 = g::a_01466f40;
                n12 = 0;
                n13 = 0;
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(p6) == n6)
                    {
                        n14 = at<int32_t>(p6 + 16);
                        break;
                    }
                    if (at<int32_t>(n12 + g::a_01466f40 + 4) == n6)
                    {
                        n14 = at<int32_t>(p6 + 16);
                        break;
                    }
                    if (at<int32_t>(n12 + g::a_01466f40 + 8) == n6)
                    {
                        n14 = at<int32_t>(p6 + 16);
                        break;
                    }
                    if (at<int32_t>(n12 + g::a_01466f40 + 12) == n6)
                    {
                        n14 = at<int32_t>(p6 + 16);
                        break;
                    }
                    if (n13 + 1 >= 4)
                    {
                        x97 = -x2;
                        goto L_140be20;
                    }
                    p6 += 24;
                    n12 += 24;
                    n13 += 1;
                }
                n15 = n14 >> 31;
                if ((n14 & 1) == 0)
                    x98 = (float)((int32_t)(n14 + n15) >> 1) * 45.0f + 14.0f;
                else
                    x98 = (float)((int32_t)(n14 + n15) >> 1) * 45.0f + 32.0f;
                n16 = at<int32_t>(p6 + 20);
                n17 = n16 >> 31;
                if ((n16 & 1) == 0)
                    x99 = (float)((int32_t)(n16 + n17) >> 1) * 45.0f + 14.0f;
                else
                    x99 = (float)((int32_t)(n16 + n17) >> 1) * 45.0f + 32.0f;
                x2 = (x98 + x99) * 0.5f;
            }
L_140be1c:;
            x97 = -x2;
L_140be20:;
            vu.hset(3, w13);
            vu.hset(8, w8);
            vu.hset(9, w9);
            vu.hset(10, w10);
            vu.hset(11, w11);
            vu.hset(12, w5);
            vu.hset(13, w7);
            vu.hset(14, w9);
            vu.hset(15, w11);
            tick(8);
            iosRotMatrixY(fr + 128, fin(x97) * 0.017453292f, fr, xd);
            w8 = vu.hget(8);
            w16 = vu.hget(9);
            x100 = -(fin(at<float>(p2 + 16836)) + 19.5f);
            x101 = g::f32_001e1024;
            x102 = g::f32_001e1028;
            x103 = g::f32_001e102c;
            at<float>(fr + 96) = vx::mul(g::f32_001e1020, x100);
            at<float>(fr + 100) = vx::mul(x101, x100);
            at<float>(fr + 104) = vx::mul(x102, x100);
            at<float>(fr + 108) = x103;
            at<float>(fr + 108) = 1.0f;
            x104 = at<float>(fr + 96);
            x105 = at<float>(fr + 100);
            x106 = at<float>(fr + 104);
            x107 = at<float>(fr + 108);
            x108 = at<float>(fr + 128);
            x109 = at<float>(fr + 132);
            x110 = at<float>(fr + 136);
            x111 = at<float>(fr + 140);
            x112 = at<float>(fr + 144);
            x113 = at<float>(fr + 148);
            x114 = at<float>(fr + 152);
            x115 = at<float>(fr + 156);
            x116 = at<float>(fr + 160);
            x117 = at<float>(fr + 164);
            x118 = at<float>(fr + 168);
            x119 = at<float>(fr + 172);
            x120 = at<float>(fr + 176);
            x121 = at<float>(fr + 180);
            x122 = at<float>(fr + 184);
            x123 = at<float>(fr + 188);
            x124 = vx::add(vx::add(vx::mul(x108, x104), vx::mul(x112, x105)), vx::mul(x116, x106));
            x125 = vx::add(vx::add(vx::mul(x109, x104), vx::mul(x113, x105)), vx::mul(x117, x106));
            x126 = vx::add(vx::add(vx::mul(x110, x104), vx::mul(x114, x105)), vx::mul(x118, x106));
            x127 = vx::add(vx::add(vx::mul(x111, x104), vx::mul(x115, x105)), vx::mul(x119, x106));
            x128 = vx::add(x124, vx::mul(x120, x107));
            x129 = vx::add(x125, vx::mul(x121, x107));
            x130 = vx::add(x126, vx::mul(x122, x107));
            x131 = vx::add(x127, vx::mul(x123, x107));
            at<float>(fr + 96) = x128;
            at<float>(fr + 100) = x129;
            at<float>(fr + 104) = x130;
            at<float>(fr + 108) = x131;
            at<float>(fr + 100) = (float)n7 * 7.5f + 1.4f;
            x132 = at<float>(fr + 108);
            p7 = fr;
            x133 = at<float>(p7);
            x134 = at<float>(p7 + 4);
            x135 = at<float>(p7 + 8);
            x136 = at<float>(p7 + 12);
            x137 = vx::add(at<float>(fr + 96), x133);
            x138 = vx::add(at<float>(fr + 100), x134);
            x139 = vx::add(at<float>(fr + 104), x135);
            p1->f32_0000 = x137;
            p1->f32_0004 = x138;
            p1->f32_0008 = x139;
            p1->f32_000c = x132;
            p1->f32_000c = 1.0f;
            tick(8);
            n18 = GetDebugDispType();
            if (n18 != 3)
            {
                w15 = w11;
                goto L_140bf08;
            }
            tick(8);
            glColor4f(1.0f, 0.0f, 0.0f, 1.0f, xd);
            vu.set(16, x22);
            vu.set(17, x23);
            vu.set(18, x24);
            vu.set(19, 1.0f);
            vu.set(20, x137);
            vu.set(21, x138);
            vu.set(22, x139);
            vu.set(23, x132);
            vu.set(24, x133);
            vu.set(25, x134);
            vu.set(26, x135);
            vu.set(27, x136);
            vu.set(28, x83);
            vu.set(29, x84);
            vu.set(30, x85);
            vu.set(31, x86);
            vu.set(32, x104);
            vu.set(33, x105);
            vu.set(34, x106);
            vu.set(35, x107);
            vu.set(40, x128);
            vu.set(41, x129);
            vu.set(42, x130);
            vu.set(43, x131);
            vu.set(44, x10);
            vu.set(45, x11);
            vu.set(46, x12);
            vu.set(47, x6);
            vu.set(48, x3);
            vu.set(49, x4);
            vu.set(50, x5);
            vu.set(52, x16);
            vu.set(53, x17);
            vu.set(54, x18);
            vu.set(56, x108);
            vu.set(57, x109);
            vu.set(58, x110);
            vu.set(59, x111);
            vu.set(60, x112);
            vu.set(61, x113);
            vu.set(62, x114);
            vu.set(63, x115);
            vu.set(64, x116);
            vu.set(65, x117);
            vu.set(66, x118);
            vu.set(67, x119);
            vu.set(68, x120);
            vu.set(69, x121);
            vu.set(70, x122);
            vu.set(71, x123);
            vu.set(96, x30);
            vu.set(97, x31);
            vu.set(98, x32);
            vu.set(99, x33);
            vu.set(100, x34);
            vu.set(101, x35);
            vu.set(102, x36);
            vu.set(103, x37);
            vu.set(104, x38);
            vu.set(105, x39);
            vu.set(106, x40);
            vu.set(107, x41);
            vu.set(112, x26);
            vu.set(113, x27);
            vu.set(114, x28);
            vu.set(115, x29);
            vu.set(116, x42);
            vu.set(117, x43);
            vu.set(118, x44);
            vu.set(119, x46);
            vu.set(128, x124);
            vu.set(129, x125);
            vu.set(130, x126);
            vu.set(131, x127);
            slot::dyn(linkjal<0x140befcu>(), p1, 5, 0, 0, 0, 0, 0, 0, 2.5f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x140bf04u);
            x29 = vu.get(115);
            w13 = vu.hget(3);
            w8 = vu.hget(8);
            w9 = vu.hget(9);
            w10 = vu.hget(10);
            w11 = vu.hget(11);
            w5 = vu.hget(12);
            w7 = vu.hget(13);
            w14 = vu.hget(14);
            w15 = vu.hget(15);
        }
    }
    w16 = w9;
    w9 = w14;
L_140bf08:;
    vu.set(115, x29);
    vu.hset(3, w13);
    vu.hset(8, w8);
    vu.hset(9, w16);
    vu.hset(10, w10);
    vu.hset(11, w11);
    vu.hset(12, w5);
    vu.hset(13, w7);
    vu.hset(14, w9);
    vu.hset(15, w15);
}

// SCRFuncYamoriBProgramRotForWindAttack (0x140bf38)
uint64_t SCRFuncYamoriBProgramRotForWindAttack(int32_t n1, gptr<S8409> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 304;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140bf74u);
    const uint32_t p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140bf80u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x140bf8cu);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140bf98u);
    const uint32_t n3 = p1->i32_0000;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    int32_t n5{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n5 = at<int32_t>(p5 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n5 = 0;
    if (!(n5 != at<int32_t>(n2 + 448)))
    {
        tick(8);
        analyzeMotionProperty(n1, n5, fr + 208, 0, 0, 1.0f, at<float>(n2 + 448 + 12), fr, xd);
        const uint32_t p6 = at<int32_t>(p4 + 316);
        const uint32_t p7 = at<int32_t>(p4 + 308);
        const float x5 = vuadd(0.0f, 1.0f);
        const float x6 = vuadd(0.0f, 1.0f);
        const float x7 = vuadd(0.0f, 1.0f);
        const float x8 = fin(at<float>(p6 + 12));
        const float x9 = vumul(fin(at<float>(p6 + 4)), x7);
        const float x10 = vumul(fin(at<float>(p6 + 8)), x5);
        const float x11 = vumul(fin(at<float>(p6)), x6);
        const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
        const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
        const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
        const float x15 = vuadd(x9, vumul(x12, x5));
        const float x16 = vuadd(x10, vumul(x13, x6));
        const float x17 = vuadd(x11, vumul(x14, x7));
        const float x18 = vumul(x12, x15);
        const float x19 = vumul(x13, x16);
        const float x20 = vumul(x14, x17);
        const float x21 = vumul(x13, x17);
        const float x22 = vumul(x14, x15);
        const float x23 = vumul(x12, x16);
        at<float>(fr + 16) = vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5)));
        at<float>(fr + 20) = vusub(x22, vumul(x16, x8));
        at<float>(fr + 24) = vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f));
        at<float>(fr + 36) = vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6)));
        at<float>(fr + 40) = vusub(x23, vumul(x17, x8));
        at<float>(fr + 44) = 0.0f;
        at<float>(fr + 48) = vusub(x21, vumul(x15, x8));
        at<float>(fr + 52) = vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f));
        at<float>(fr + 56) = vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7)));
        at<float>(fr + 60) = 0.0f;
        const float x24 = at<float>(p7 + 4);
        const float x25 = at<float>(p7 + 8);
        at<float>(fr + 64) = at<float>(p7);
        at<float>(fr + 68) = x24;
        at<float>(fr + 72) = x25;
        at<float>(fr + 76) = 1.0f;
        const float x26 = vusub(0.0f, 1.0f);
        const float x27 = vumul(fin(at<float>(fr + 64)), x26);
        const float x28 = vumul(fin(at<float>(fr + 68)), x26);
        const float x29 = vumul(fin(at<float>(fr + 72)), x26);
        const float x30 = vusub(x4, x4);
        q128 q1 = at<q128>(fr + 16);
        q128 q2 = at<q128>(fr + 32);
        q128 q3 = at<q128>(fr + 48);
        const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
        const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
        const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
        const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
        const float x31 = asfloat((uint32_t)w3);
        const float x32 = asfloat((uint32_t)(w3 >> 32));
        const float x33 = asfloat((uint32_t)w6);
        const float x34 = asfloat((uint32_t)(w6 >> 32));
        const float x35 = asfloat((uint32_t)w4);
        const float x36 = asfloat((uint32_t)(w4 >> 32));
        const float x37 = asfloat((uint32_t)w7);
        const float x38 = asfloat((uint32_t)(w7 >> 32));
        const float x39 = asfloat((uint32_t)w5);
        const float x40 = asfloat((uint32_t)(w5 >> 32));
        const float x41 = asfloat((uint32_t)w8);
        const float x42 = asfloat((uint32_t)(w8 >> 32));
        const float x43 = vuadd(vuadd(vuadd(vumul(fin(x34), x27), vumul(fin(x38), x28)), vumul(fin(x42), x29)), vumul(1.0f, x30));
        at<float>(fr + 16) = x31;
        at<float>(fr + 20) = x32;
        at<float>(fr + 24) = x33;
        at<float>(fr + 28) = x34;
        at<float>(fr + 32) = x35;
        at<float>(fr + 36) = x36;
        at<float>(fr + 40) = x37;
        at<float>(fr + 44) = x38;
        at<float>(fr + 48) = x39;
        at<float>(fr + 52) = x40;
        at<float>(fr + 56) = x41;
        at<float>(fr + 60) = x42;
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x30));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x30));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(0.0f, x30));
        at<float>(fr + 76) = vuadd(vusub(x43, x43), 1.0f);
        const float x44 = fin(at<float>(p2 + 16880));
        const float x45 = fin(at<float>(p2 + 16884));
        const float x46 = fin(at<float>(p2 + 16888));
        const float x47 = fin(at<float>(p2 + 16892));
        const float x48 = at<float>(fr + 20);
        const float x49 = at<float>(fr + 24);
        const float x50 = at<float>(fr + 28);
        const float x51 = at<float>(fr + 36);
        const float x52 = at<float>(fr + 40);
        const float x53 = at<float>(fr + 44);
        const float x54 = at<float>(fr + 52);
        const float x55 = at<float>(fr + 56);
        const float x56 = at<float>(fr + 60);
        const float x57 = at<float>(fr + 68);
        const float x58 = at<float>(fr + 72);
        const float x59 = at<float>(fr + 76);
        at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x44), vumul(fin(at<float>(fr + 32)), x45)), vumul(fin(at<float>(fr + 48)), x46)), vumul(fin(at<float>(fr + 64)), x47));
        at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x48), x44), vumul(fin(x51), x45)), vumul(fin(x54), x46)), vumul(fin(x57), x47));
        at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x49), x44), vumul(fin(x52), x45)), vumul(fin(x55), x46)), vumul(fin(x58), x47));
        at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(fin(x50), x44), vumul(fin(x53), x45)), vumul(fin(x56), x46)), vumul(fin(x59), x47));
        at<int32_t>(fr + 84) = 0;
        const float x60 = fin(at<float>(fr + 80));
        const float x61 = fin(at<float>(fr + 84));
        const float x62 = fin(at<float>(fr + 88));
        const float x63 = at<float>(fr + 208);
        vu.hset(8, w6);
        vu.hset(9, w7);
        vu.hset(10, w8);
        vu.hset(11, w9);
        vu.hset(12, w4);
        vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
        vu.hset(14, w7);
        vu.hset(15, w9);
        tick(8);
        setAttainMotScaleSlowLegCtrlWork(p3 + 15632, fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x60, x60)), vumul(1.0f, vumul(x61, x61))), vumul(1.0f, vumul(x62, x62)))) - fin(x2), fin(x63)));
        vu.set(115, x30);
        tick(8);
        _sendProgramRotInput(n1, p3 + 15632, p2 + 16880, fin(x1) * 0.017453292f, fr);
    }
    tick(8);
    const int32_t n6 = equipmentInvisibilityCloak();
    if (n6 != 0)
        return sx64(n6);
    slot::GetMotionNodeQuaternionPos(fr + 192, fr + 176, n1, at<int32_t>(at<int32_t>(linked<0x140c1c8u, 0x140c1d0u>()) + 8), 1, fr, xd, nd, 0x140c1ecu);
    const int32_t n7 = at<int32_t>(at<int32_t>(p3 + 16508) + 308);
    at<int32_t>(fr) = 0;
    const int32_t n8 = slot::ClipCollisionDirectCallBack(fr + 96, fr + 176, n7, g::a_01465880, 0, 0, 0, g::a_0136dfe0, fr, xd, nd, 0x140c220u);
    if (n8 != 0)
        return sx64(n8);
    tick(8);
    const uint64_t w10 = updateAimIKWork(n1, at<int32_t>(at<int32_t>(p3 + 16508) + 308));
    return w10;
}

// gamecore_sub_0140C268 (0x140c268)
int32_t gamecore_sub_0140C268(int32_t n1, gptr<S8410> p1, gptr<S7521> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140c29cu);
    tick(8);
    SCRGetCharNodePos(fr + 32, n1, p2, fr, xd);
    uint64_t w1 = vu.hget(2);
    float x1{};
    if (at<int32_t>(p3 + 16848) == 0)
        x1 = 0.0f;
    else
        x1 = at<int32_t>(p3 + 16852) == 0 ? at<float>(p3 + 16856) : at<float>(p3 + 16860);
    const float x2 = fin(x1);
    if (x2 != 0.0f)
    {
        const float x3 = x2 + x2;
        float x4{};
        slot::iosGetRandom(x4, nd, 0x140c2f8u);
        at<float>(fr) = x3 * fin(x4) - x2;
        float x5{};
        slot::iosGetRandom(x5, nd, 0x140c308u);
        at<float>(fr + 4) = x3 * fin(x5) - x2;
        float x6{};
        slot::iosGetRandom(x6, nd, 0x140c318u);
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 8) = x3 * fin(x6) - x2;
        const uint32_t p4 = fr;
        const float x7 = at<float>(p4 + 4);
        const float x8 = at<float>(p4 + 8);
        const float x9 = at<float>(p4 + 12);
        const float x10 = p1->f32_0004;
        const float x11 = p1->f32_0008;
        const uint32_t p5 = fr;
        at<float>(p5) = vuadd(fin(at<float>(p4)), fin(p1->f32_0000));
        at<float>(p5 + 4) = vuadd(fin(x7), fin(x10));
        at<float>(p5 + 8) = vuadd(fin(x8), fin(x11));
        at<float>(p5 + 12) = x9;
    }
    else
    {
        q128 q1 = p1->q_0000;
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    const uint32_t p6 = fr;
    const uint32_t p7 = fr + 32;
    const float x12 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
    const float x13 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p7 + 4)));
    const float x14 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
    const float x15 = vudiv(1.0f, vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x12, x12), vumul(x13, x13)), vumul(x14, x14)))));
    const float x16 = vusub(1.0f, 1.0f);
    at<float>(fr + 48) = vumul(x12, x15);
    at<float>(fr + 52) = vumul(x13, x15);
    at<float>(fr + 56) = vumul(x14, x15);
    at<float>(fr + 60) = x16;
    vu.hset(2, w1);
    vu.set(31, x16);
    slot::GetQuaternionByAxisDirZY(fr + 16, fr + 48, fr + 48, fr, xd, nd, 0x140c390u);
    tick(8);
    const int32_t n2 = SCRSetupMissile1(n1, fr + 32, fr + 16, 4, fr);
    return n2;
}

// SCRFuncYamoriAdjustment (0x140c3d0)
int32_t SCRFuncYamoriAdjustment(int32_t n1, gptr<S8411> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(15));
    float x2 = vu.get(115);
    const uint32_t fr = sp - 208;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const uint64_t w10 = g::u64_0146c230;
    at<uint64_t>(fr + 8) = g::u64_0146c238;
    at<uint64_t>(fr) = w10;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140c414u);
    const uint32_t p3 = slot::GetAnimationClass(n1, fr, xd, nd, 0x140c420u);
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n4 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n4 = 0;
    int32_t n5 = at<int32_t>(p3);
    if (n5 == n4)
    {
        const uint32_t p5 = at<int32_t>(p2 + 316);
        const float x5 = fin(at<float>(p5));
        const float x6 = fin(at<float>(p5 + 4));
        const float x7 = fin(at<float>(p5 + 8));
        const float x8 = fin(at<float>(p5 + 12));
        const float x9 = vuadd(1.0f, 1.0f);
        at<float>(fr + 64) = vumul(vusub(vumul(x7, x5), vumul(x8, x6)), x9);
        at<float>(fr + 68) = vumul(vuadd(vumul(x7, x6), vumul(x5, x8)), x9);
        at<float>(fr + 72) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x9), 1.0f);
        at<float>(fr + 76) = vusub(1.0f, 1.0f);
        at<int32_t>(fr + 68) = 0;
        const float x10 = fin(at<float>(fr + 64));
        const float x11 = fin(at<float>(fr + 68));
        const float x12 = fin(at<float>(fr + 72));
        const float x13 = at<float>(fr + 76);
        const float x14 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12))));
        at<float>(fr + 64) = vumul(x10, x14);
        at<float>(fr + 68) = vumul(x11, x14);
        at<float>(fr + 72) = vumul(x12, x14);
        at<float>(fr + 76) = x13;
        const uint32_t p6 = at<int32_t>(p2 + 308);
        const uint32_t p7 = fr;
        const float x15 = at<float>(p7 + 4);
        const float x16 = at<float>(p7 + 8);
        const float x17 = at<float>(p7 + 12);
        const float x18 = at<float>(p6 + 4);
        const float x19 = at<float>(p6 + 8);
        const float x20 = at<float>(p6 + 12);
        at<float>(fr + 16) = vusub(fin(at<float>(p7)), fin(at<float>(p6)));
        at<float>(fr + 20) = vusub(fin(x15), fin(x18));
        at<float>(fr + 24) = vusub(fin(x16), fin(x19));
        at<float>(fr + 28) = vusub(fin(x17), fin(x20));
        at<int32_t>(fr + 20) = 0;
        const float x21 = fin(at<float>(fr + 16));
        const float x22 = fin(at<float>(fr + 20));
        const float x23 = fin(at<float>(fr + 24));
        const float x24 = at<float>(fr + 28);
        const float x25 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x21, x21)), vumul(1.0f, vumul(x22, x22))), vumul(1.0f, vumul(x23, x23))));
        at<float>(fr + 16) = vumul(x21, x25);
        at<float>(fr + 20) = vumul(x22, x25);
        at<float>(fr + 24) = vumul(x23, x25);
        at<float>(fr + 28) = x24;
        at<float>(fr + 32) = 0.0f;
        at<float>(fr + 36) = 0.0f;
        at<float>(fr + 40) = 0.0f;
        at<float>(fr + 44) = 1.0f;
        at<float>(fr + 48) = 0.0f;
        at<float>(fr + 52) = 0.0f;
        at<float>(fr + 56) = 0.0f;
        at<float>(fr + 60) = 1.0f;
        const float x26 = at<float>(fr + 24);
        const float x27 = at<float>(fr + 16);
        at<float>(fr + 48) = x26;
        at<float>(fr + 40) = x27;
        at<float>(fr + 32) = -x26;
        at<float>(fr + 56) = -x27;
        const float x28 = vuadd(0.0f, 1.0f);
        const float x29 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 36)));
        const float x30 = vuadd(0.0f, 1.0f);
        const float x31 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 52)));
        uint64_t w11{};
        if (!(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 48)))), vumul(x30, x31)), vumul(x30, vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 56)))))) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 32)))), vumul(x28, x29)), vumul(x28, vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 40)))))) | 0)))))
        {
            q128 q1 = at<q128>(fr + 48);
            w11 = q1.lo;
            w1 = q1.hi;
        }
        else
        {
            q128 q2 = at<q128>(fr + 32);
            w11 = q2.lo;
            w1 = q2.hi;
        }
        at<q128>(fr + 80) = q128{w11, w1};
        const float x32 = fin(at<float>(p3 + 44));
        const uint32_t p8 = at<int32_t>(p3);
        const float x33 = fin(at<float>(p3 + 8)) * x32;
        const float x34 = at<float>(p8 + 92);
        if (x4 < x33)
            n5 = p8;
        else
        {
            const uint32_t p9 = at<int32_t>(p2 + 316);
            const float x35 = vuadd(0.0f, 1.0f);
            const float x36 = vuadd(0.0f, 1.0f);
            const float x37 = vuadd(0.0f, 1.0f);
            const float x38 = fin(at<float>(p9 + 12));
            const float x39 = vumul(fin(at<float>(p9 + 4)), x37);
            const float x40 = vumul(fin(at<float>(p9 + 8)), x35);
            const float x41 = vumul(fin(at<float>(p9)), x36);
            const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
            const float x43 = vuadd(x40, vumul(0.0f, 0.0f));
            const float x44 = vuadd(x41, vumul(0.0f, 0.0f));
            const float x45 = vuadd(x39, vumul(x42, x35));
            const float x46 = vuadd(x40, vumul(x43, x36));
            const float x47 = vuadd(x41, vumul(x44, x37));
            const float x48 = vumul(x42, x45);
            const float x49 = vumul(x43, x46);
            const float x50 = vumul(x44, x47);
            const float x51 = vumul(x43, x47);
            const float x52 = vumul(x44, x45);
            const float x53 = vumul(x42, x46);
            at<float>(fr + 96) = vusub(x35, vuadd(vumul(x49, x37), vumul(x48, x35)));
            at<float>(fr + 100) = vusub(x52, vumul(x46, x38));
            at<float>(fr + 104) = vuadd(vumul(vuadd(x51, vumul(x45, x38)), x36), vumul(0.0f, 0.0f));
            at<float>(fr + 108) = 0.0f;
            at<float>(fr + 112) = vuadd(vumul(vuadd(x52, vumul(x46, x38)), x37), vumul(0.0f, 0.0f));
            at<float>(fr + 116) = vusub(x36, vuadd(vumul(x50, x35), vumul(x49, x36)));
            at<float>(fr + 120) = vusub(x53, vumul(x47, x38));
            at<float>(fr + 124) = 0.0f;
            at<float>(fr + 128) = vusub(x51, vumul(x45, x38));
            at<float>(fr + 132) = vuadd(vumul(vuadd(x53, vumul(x47, x38)), x35), vumul(0.0f, 0.0f));
            at<float>(fr + 136) = vusub(x37, vuadd(vumul(x48, x36), vumul(x50, x37)));
            at<float>(fr + 140) = 0.0f;
            at<float>(fr + 144) = 0.0f;
            at<float>(fr + 148) = 0.0f;
            at<float>(fr + 152) = 0.0f;
            at<float>(fr + 156) = 1.0f;
            const float x54 = vusub(0.0f, 1.0f);
            const float x55 = vumul(fin(at<float>(fr + 144)), x54);
            const float x56 = vumul(fin(at<float>(fr + 148)), x54);
            const float x57 = vumul(fin(at<float>(fr + 152)), x54);
            const float x58 = vusub(x3, x3);
            q128 q3 = at<q128>(fr + 96);
            q128 q4 = at<q128>(fr + 112);
            q128 q5 = at<q128>(fr + 128);
            const uint64_t w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            const uint64_t w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            const uint64_t w14 = (uint64_t)(uint32_t)q3.lo | q4.lo << 32;
            w6 = q3.lo >> 32 | q4.lo >> 32 << 32;
            const uint64_t w15 = (uint64_t)(uint32_t)q3.hi | q4.hi << 32;
            w7 = q3.hi >> 32 | q4.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q5.lo | w12 << 32;
            w3 = q5.lo >> 32 | w12 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q5.hi | w13 << 32;
            w5 = q5.hi >> 32 | w13 >> 32 << 32;
            const float x59 = asfloat((uint32_t)w14);
            const float x60 = asfloat((uint32_t)(w14 >> 32));
            const float x61 = asfloat((uint32_t)w2);
            const float x62 = asfloat((uint32_t)(w2 >> 32));
            const float x63 = asfloat((uint32_t)w6);
            const float x64 = asfloat((uint32_t)(w6 >> 32));
            const float x65 = asfloat((uint32_t)w3);
            const float x66 = asfloat((uint32_t)(w3 >> 32));
            const float x67 = asfloat((uint32_t)w15);
            const float x68 = asfloat((uint32_t)(w15 >> 32));
            const float x69 = asfloat((uint32_t)w4);
            const float x70 = asfloat((uint32_t)(w4 >> 32));
            const float x71 = vuadd(vuadd(vuadd(vumul(fin(x62), x55), vumul(fin(x66), x56)), vumul(fin(x70), x57)), vumul(1.0f, x58));
            at<float>(fr + 96) = x59;
            at<float>(fr + 100) = x60;
            at<float>(fr + 104) = x61;
            at<float>(fr + 108) = x62;
            at<float>(fr + 112) = x63;
            at<float>(fr + 116) = x64;
            at<float>(fr + 120) = x65;
            at<float>(fr + 124) = x66;
            at<float>(fr + 128) = x67;
            at<float>(fr + 132) = x68;
            at<float>(fr + 136) = x69;
            at<float>(fr + 140) = x70;
            at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(x59), x55), vumul(fin(x63), x56)), vumul(fin(x67), x57)), vumul(0.0f, x58));
            at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x60), x55), vumul(fin(x64), x56)), vumul(fin(x68), x57)), vumul(0.0f, x58));
            at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x61), x55), vumul(fin(x65), x56)), vumul(fin(x69), x57)), vumul(0.0f, x58));
            at<float>(fr + 156) = vuadd(vusub(x71, x71), 1.0f);
            const float x72 = fin(at<float>(fr + 80));
            const float x73 = fin(at<float>(fr + 84));
            const float x74 = fin(at<float>(fr + 88));
            const float x75 = fin(at<float>(fr + 92));
            const float x76 = at<float>(fr + 100);
            const float x77 = at<float>(fr + 104);
            const float x78 = at<float>(fr + 108);
            const float x79 = at<float>(fr + 116);
            const float x80 = at<float>(fr + 120);
            const float x81 = at<float>(fr + 124);
            const float x82 = at<float>(fr + 132);
            const float x83 = at<float>(fr + 136);
            const float x84 = at<float>(fr + 140);
            const float x85 = at<float>(fr + 148);
            const float x86 = at<float>(fr + 152);
            const float x87 = at<float>(fr + 156);
            at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x72), vumul(fin(at<float>(fr + 112)), x73)), vumul(fin(at<float>(fr + 128)), x74)), vumul(fin(at<float>(fr + 144)), x75));
            at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x76), x72), vumul(fin(x79), x73)), vumul(fin(x82), x74)), vumul(fin(x85), x75));
            at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x77), x72), vumul(fin(x80), x73)), vumul(fin(x83), x74)), vumul(fin(x86), x75));
            at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(fin(x78), x72), vumul(fin(x81), x73)), vumul(fin(x84), x74)), vumul(fin(x87), x75));
            const float x88 = at<float>(fr + 80);
            const float x89 = at<float>(fr + 88);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w3);
            vu.hset(15, w5);
            float x90{};
            n5 = slot::iosGetATan2fExact(x88, x89, fr, x90, nd, 0x140c72cu);
            const float x91 = fin(x90);
            if (0.017453292f >= fin(fabs_(x90)))
            {
                w8 = w3;
                w9 = w5;
            }
            else
            {
                float x92 = fdiv(fdiv(x91, fdiv((x4 - x33) * x32, (float)asint(x34))), (float)asint(at<float>(at<int32_t>(p3) + 116)) * 0.017453292f);
                if (1.0f >= x92)
                {
                    if (x92 < -1.0f)
                        x92 = -1.0f;
                }
                else
                    x92 = 1.0f;
                if (0.0f >= x91)
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x140c7b0u, 0x140c7e4u>()) + 4), fr, xd, nd, 0x140c7f0u);
                    n5 = slot::SCRCharaTurnDirectInput(n1, x92, fr, xd, nd, 0x140c7fcu);
                    w8 = w3;
                    w9 = w5;
                }
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x140c7b4u, 0x140c7bcu>()) + 4), fr, xd, nd, 0x140c7c8u);
                    n5 = slot::SCRCharaTurnDirectInput(n1, x92, fr, xd, nd, 0x140c7d4u);
                    w8 = w3;
                    w9 = w5;
                }
            }
        }
    }
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    return n5;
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

}

#ifndef NB_UNITTEST // the function table's entries
void a7ad::SCRFuncKameFallPatienceCunterMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404ae8u); float r1; e.si(2, nb::SCRFuncKameFallPatienceCunterMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncKameFallPatienceCunterMain_0x1404ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncKameFallPatienceCunterMain(m, c, r); }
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
void SCRFuncKameSetTemporaryTarget_0x1404da8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404da8u); e.si(2, nb::SCRFuncKameSetTemporaryTarget(e.i(4), e.f(12), e.f(13), e.i(29))); }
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
void lift_d1::gamecore_sub_014051D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14051d8u); float r1; e.sl(2, nb::gamecore_sub_014051D8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_014051D8_0x14051d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014051D8(m, c, r); }
void a7ad::gamecore_sub_01405300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405300u); e.si(2, nb::gamecore_sub_01405300(e.i(4), e.i(29))); }
void gamecore_sub_01405300_0x1405300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01405300(m, c, r); }
void lift_d1::gamecore_sub_01405330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405330u); e.si(2, nb::gamecore_sub_01405330(e.i(4), e.i(29))); }
void gamecore_sub_01405330_0x1405330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01405330(m, c, r); }
void lift_d1::gamecore_sub_01405368(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405368u); e.si(2, nb::gamecore_sub_01405368(e.i(4), e.i(29))); }
void gamecore_sub_01405368_0x1405368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01405368(m, c, r); }
void gamecore_sub_014053C8_0x14053c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14053c8u); float r1; e.si(2, nb::gamecore_sub_014053C8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_014053E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14053e8u); float r1; e.si(2, nb::gamecore_sub_014053E8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_014053E8_0x14053e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014053E8(m, c, r); }
void lift_d1::gamecore_sub_01405438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405438u); float r1; e.si(2, nb::gamecore_sub_01405438(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01405438_0x1405438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01405438(m, c, r); }
void lift_d1::gamecore_sub_01405488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405488u); nb::gamecore_sub_01405488(e.i(4), e.i(29)); }
void gamecore_sub_01405488_0x1405488(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01405488(m, c, r); }
void lift_d1::nico_unagiBossStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405730u); nb::nico_unagiBossStart(e.i(29)); }
void nico_unagiBossStart_0x1405730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_unagiBossStart(m, c, r); }
void lift_d1::SCRFuncUnagiThunder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405b70u); e.si(2, nb::SCRFuncUnagiThunder(e.i(4), e.f(12), e.i(29))); }
void SCRFuncUnagiThunder_0x1405b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnagiThunder(m, c, r); }
void lift_d1::gamecore_sub_01405DB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405db8u); e.si(2, nb::gamecore_sub_01405DB8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01405DB8_0x1405db8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01405DB8(m, c, r); }
void lift_d1::gamecore_sub_014062F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14062f0u); nb::gamecore_sub_014062F0(e.i(4), e.i(29)); }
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
void lift_d1::SCRConditionUnagiSelectAttackLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406828u); e.si(2, nb::SCRConditionUnagiSelectAttackLine(e.i(4), e.i(11), e.i(29))); }
void SCRConditionUnagiSelectAttackLine_0x1406828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnagiSelectAttackLine(m, c, r); }
void lift_d1::SCRConditionUnagiDamageCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406878u); e.si(2, nb::SCRConditionUnagiDamageCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionUnagiDamageCheck_0x1406878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnagiDamageCheck(m, c, r); }
void lift_d1::SCRConditionUnagiCheckAttackLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14068d8u); e.si(2, nb::SCRConditionUnagiCheckAttackLine(e.i(4), e.i(11), e.i(29))); }
void SCRConditionUnagiCheckAttackLine_0x14068d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnagiCheckAttackLine(m, c, r); }
void lift_d1::SCRFuncUnageSetAttackPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406988u); e.sl(2, nb::SCRFuncUnageSetAttackPos(e.i(4), e.i(5), e.i(29))); }
void SCRFuncUnageSetAttackPos_0x1406988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnageSetAttackPos(m, c, r); }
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
void lift_d1::spriteweaponsight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406ba8u); float r1; e.si(2, nb::spriteweaponsight(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void spriteweaponsight_0x1406ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteweaponsight(m, c, r); }
void lift_d1::SCRSetupWeaponPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406ec0u); e.si(2, nb::SCRSetupWeaponPlayer(e.i(4), e.i(5), e.i(29))); }
void SCRSetupWeaponPlayer_0x1406ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetupWeaponPlayer(m, c, r); }
void lift_d1::setIsWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14070e8u); e.si(2, nb::setIsWeapon(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void setIsWeapon_0x14070e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setIsWeapon(m, c, r); }
void lift_d1::nico_weaponstart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407228u); nb::nico_weaponstart(e.i(29)); }
void nico_weaponstart_0x1407228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_weaponstart(m, c, r); }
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
void lift_d1::GetWeaponRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14075b8u); e.sf(0, nb::GetWeaponRange()); }
void GetWeaponRange_0x14075b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWeaponRange(m, c, r); }
void lift_d1::gamecore_sub_01407640(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407640u); nb::gamecore_sub_01407640(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_01407640_0x1407640(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01407640(m, c, r); }
void lift_d1::gamecore_sub_01407CE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407ce0u); nb::gamecore_sub_01407CE0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01407CE0_0x1407ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01407CE0(m, c, r); }
void gamecore_sub_01407E88_0x1407e88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407e88u); nb::gamecore_sub_01407E88(e.i(4), e.i(29)); }
void gamecore_sub_01408258_0x1408258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408258u); float r1; e.sl(2, nb::gamecore_sub_01408258(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_01408450(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408450u); nb::gamecore_sub_01408450(e.i(4), e.i(29)); }
void gamecore_sub_01408450_0x1408450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408450(m, c, r); }
void lift_d1::gamecore_sub_014086A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14086a8u); nb::gamecore_sub_014086A8(e.i(4), e.i(29)); }
void gamecore_sub_014086A8_0x14086a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014086A8(m, c, r); }
void lift_d1::gamecore_sub_01408910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408910u); nb::gamecore_sub_01408910(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01408910_0x1408910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408910(m, c, r); }
void lift_d1::gamecore_sub_01408B48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408b48u); nb::gamecore_sub_01408B48(e.i(4), e.i(29)); }
void gamecore_sub_01408B48_0x1408b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408B48(m, c, r); }
void lift_d1::gamecore_sub_01408E30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408e30u); nb::gamecore_sub_01408E30(e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01408E30_0x1408e30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408E30(m, c, r); }
void lift_d1::gamecore_sub_01408F70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408f70u); nb::gamecore_sub_01408F70(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01408F70_0x1408f70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408F70(m, c, r); }
void lift_d1::gamecore_sub_01409330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1409330u); nb::gamecore_sub_01409330(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01409330_0x1409330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01409330(m, c, r); }
void lift_d1::gamecore_sub_01409718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1409718u); e.si(2, nb::gamecore_sub_01409718(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_01409718_0x1409718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01409718(m, c, r); }
void lift_d1::gamecore_sub_014098A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14098a0u); nb::gamecore_sub_014098A0(e.i(4), e.i(29)); }
void gamecore_sub_014098A0_0x14098a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014098A0(m, c, r); }
void lift_d1::gamecore_sub_01409DD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1409dd0u); nb::gamecore_sub_01409DD0(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void gamecore_sub_01409DD0_0x1409dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01409DD0(m, c, r); }
void lift_d1::gamecore_sub_0140A2C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140a2c0u); nb::gamecore_sub_0140A2C0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0140A2C0_0x140a2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140A2C0(m, c, r); }
void lift_d1::gamecore_sub_0140A428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140a428u); nb::gamecore_sub_0140A428(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0140A428_0x140a428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140A428(m, c, r); }
void lift_d1::gamecore_sub_0140A6A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140a6a8u); e.sf(0, nb::gamecore_sub_0140A6A8(e.i(4), e.l(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0140A6A8_0x140a6a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140A6A8(m, c, r); }
void lift_d1::gamecore_sub_0140A8A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140a8a8u); nb::gamecore_sub_0140A8A8(e.i(4), e.l(5), e.l(6), e.i(7), e.i(29)); }
void gamecore_sub_0140A8A8_0x140a8a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140A8A8(m, c, r); }
void lift_d1::gamecore_sub_0140AAF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140aaf0u); nb::gamecore_sub_0140AAF0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0140AAF0_0x140aaf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140AAF0(m, c, r); }
void lift_d1::initSavePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae18u); nb::initSavePoint(); }
void initSavePoint_0x140ae18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSavePoint(m, c, r); }
void a6ad::deleteSavePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae20u); nb::deleteSavePoint(); }
void deleteSavePoint_0x140ae20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteSavePoint(m, c, r); }
void a6ad::SetMapLogDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae28u); e.si(2, nb::SetMapLogDispMode(e.i(4))); }
void SetMapLogDispMode_0x140ae28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetMapLogDispMode(m, c, r); }
void lift_d1::getSprLogWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae38u); e.si(2, nb::getSprLogWorkSize()); }
void getSprLogWorkSize_0x140ae38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSprLogWorkSize(m, c, r); }
void lift_d1::getSprLogWorkAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae40u); e.si(2, nb::getSprLogWorkAddress()); }
void getSprLogWorkAddress_0x140ae40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSprLogWorkAddress(m, c, r); }
void lift_d1::getSprLogStatusSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae50u); e.si(2, nb::getSprLogStatusSize()); }
void getSprLogStatusSize_0x140ae50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSprLogStatusSize(m, c, r); }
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
void st_pausemenu_load_omake_chara_0x140af80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140af80u); float r1; e.si(2, nb::st_pausemenu_load_omake_chara(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::setLoadMapOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140afb0u); nb::setLoadMapOffset(e.i(4), e.i(5), e.f(12), e.f(13)); }
void setLoadMapOffset_0x140afb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLoadMapOffset(m, c, r); }
void lift_d1::mapScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140afd8u); e.si(2, nb::mapScript(e.i(4), e.i(29))); }
void mapScript_0x140afd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mapScript(m, c, r); }
void PauseMapStart_0x140b058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b058u); float r1; e.si(2, nb::PauseMapStart(e.i(4), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::execPause(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b088u); e.sf(0, nb::execPause(e.i(10), e.i(11), e.i(29))); }
void execPause_0x140b088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::execPause(m, c, r); }
void lift_d1::isInLoadWait(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b0c0u); e.si(2, nb::isInLoadWait()); }
void isInLoadWait_0x140b0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isInLoadWait(m, c, r); }
void lift_d1::LoadWaitCancel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b0d0u); nb::LoadWaitCancel(e.i(4)); }
void LoadWaitCancel_0x140b0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoadWaitCancel(m, c, r); }
void lift_d1::LoadWaitScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b0e8u); float r1; e.si(2, nb::LoadWaitScript(e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void LoadWaitScript_0x140b0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoadWaitScript(m, c, r); }
void lift_d1::gamecore_sub_0140B170(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b170u); nb::gamecore_sub_0140B170(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0140B170_0x140b170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140B170(m, c, r); }
void gamecore_sub_0140B1B8_0x140b1b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b1b8u); nb::gamecore_sub_0140B1B8(e.i(4), e.i(29)); }
void nico_yamori2Start_0x140b310(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b310u); nb::nico_yamori2Start(e.i(29)); }
void gamecore_sub_0140B428_0x140b428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b428u); e.si(2, nb::gamecore_sub_0140B428(e.i(4), e.i(29))); }
void a11ad::SCRFuncYamoriBSendFallKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b538u); float r1; e.sl(2, nb::SCRFuncYamoriBSendFallKey(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBSendFallKey_0x140b538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::SCRFuncYamoriBSendFallKey(m, c, r); }
void gamecore_sub_0140B8B0_0x140b8b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b8b0u); nb::gamecore_sub_0140B8B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void SCRFuncYamoriBProgramRotForWindAttack_0x140bf38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140bf38u); e.sl(2, nb::SCRFuncYamoriBProgramRotForWindAttack(e.i(4), e.i(10), e.f(12), e.f(14), e.i(29))); }
void gamecore_sub_0140C268_0x140c268(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c268u); e.si(2, nb::gamecore_sub_0140C268(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SCRFuncYamoriAdjustment_0x140c3d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c3d0u); e.si(2, nb::SCRFuncYamoriAdjustment(e.i(4), e.i(10), e.f(12), e.i(29))); }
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
#endif
