// nb_native_28.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// chkBossTrigTurnOff (0x1378a58)
int32_t chkBossTrigTurnOff(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{};
    float x1{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{};
    uint64_t w1{};
    n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1378a78u);
    w1 = sx64(n1) + 0x1bull << 31;
    if (n8 != 0)
    {
        n9 = slot::GetSCRCharaAIWorkPtr(n8, fr, x1, nd, 0x1378a90u);
        p1 = at<int32_t>(n9);
        n10 = at<int32_t>(p1 + 84);
        if (n10 > 0)
        {
            p2 = at<int32_t>(p1 + 16);
            n11 = 0;
            while (w1 != at<uint64_t>(p2 + 40))
            {
                tick(32);
                if (n11 + 1 >= n10)
                    goto L_1378ad4;
                p2 += 88;
                n11 += 1;
            }
            n12 = slot::execCondition(n8, p2 + 84, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x1378ac0u);
            r_f0 = x1;
            return n12;
        }
L_1378ad4:;
        n8 = 1;
    }
    r_f0 = x1;
    return n8;
}

// SCRGetBossWork (0x1378af0)
int32_t SCRGetBossWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b00u);
    return at<int32_t>(n2);
}

// SCRGetBossTypeDef (0x1378b10)
int32_t SCRGetBossTypeDef(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b20u);
    const uint32_t p1 = at<int32_t>(n2);
    if (p1 == 0)
        return 0;
    return at<int32_t>(p1);
}

// SCRGetBossPartsDamageNum (0x1378b68)
int32_t SCRGetBossPartsDamageNum(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378b78u);
    return at<int32_t>(at<int32_t>(n2) + 84);
}

// SCRGetBossPartsDamageFromIndex (0x1378b90)
int32_t SCRGetBossPartsDamageFromIndex(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378ba4u);
    return at<int32_t>(at<int32_t>(n3) + 16) + n2 * 88;
}

// SCRGetBossPartsDamageFromColAttr (0x1378bd8)
int32_t SCRGetBossPartsDamageFromColAttr(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x1378bf0u);
    const uint32_t p1 = at<int32_t>(n3);
    const int32_t n4 = n1 & 0x3f0u;
    const int32_t n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (n4 != at<int32_t>(p2))
    {
        int32_t n7 = 1;
        uint32_t p3{};
        for (;;)
        {
            if (n7 >= n5)
                return 0;
            p3 = n7 * 88 + p2;
            if (!(n4 != at<int32_t>(p3)))
                break;
            n7 += 1;
        }
        return p3;
    }
    return p2;
}

// SCRGetBackStageBossPartsDamageFromColAttr (0x1378c68)
int32_t SCRGetBackStageBossPartsDamageFromColAttr(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x1378c80u);
    const uint32_t p1 = at<int32_t>(n3);
    const int32_t n4 = n1 & 0x3f0u;
    const int32_t n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    int32_t n8{};
    if (n4 != at<int32_t>(p2))
    {
        int32_t n7 = 1;
        for (;;)
        {
            if (n7 >= n5)
                return 0;
            if (!(n4 != at<int32_t>(n7 * 88 + p2)))
                break;
            n7 += 1;
        }
        n8 = at<int32_t>(p1 + 232) + (n7 << 3);
    }
    else
        n8 = at<int32_t>(p1 + 232);
    return n8 + 36;
}

// SCRGetBossWeakPointIndexFromColAttr (0x1378d00)
int32_t SCRGetBossWeakPointIndexFromColAttr(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378d18u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return -1;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n4 = 1;
        for (;;)
        {
            if (n4 >= n3)
                return -1;
            if (!(w1 != at<uint64_t>(n4 * 88 + p2 + 40)))
                break;
            n4 += 1;
        }
        return n4;
    }
    return 0;
}

// SCRGetBossWeakPointAngleFromIndex (0x1378d90)
float SCRGetBossWeakPointAngleFromIndex(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378da4u);
    return at<float>(n2 * 88 + at<int32_t>(at<int32_t>(n3) + 16) + 48);
}

// getBossPartsCurDamage (0x1378dd8)
float getBossPartsCurDamage(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378decu);
    p1 = at<int32_t>(n3);
    n4 = n2 & 0x3f0u;
    n5 = at<int32_t>(p1 + 84);
    if (n5 <= 0)
        p2 = 0;
    else
    {
        p3 = at<int32_t>(p1 + 16);
        if (n4 != at<int32_t>(p3))
        {
            n6 = 1;
            for (;;)
            {
                if (n6 >= n5)
                {
                    p2 = 0;
                    goto L_1378e5c;
                }
                if (!(n4 != at<int32_t>(n6 * 88 + p3)))
                    break;
                n6 += 1;
            }
            n7 = at<int32_t>(p1 + 232) + (n6 << 3);
        }
        else
            n7 = at<int32_t>(p1 + 232);
        p2 = n7 + 36;
    }
L_1378e5c:;
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

// getBossWeakCurDamage (0x1378e78)
float getBossWeakCurDamage(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378e8cu);
    p1 = at<int32_t>(n2);
    n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        p2 = 0;
    else
    {
        p3 = at<int32_t>(p1 + 16);
        if (w1 != at<uint64_t>(p3 + 40))
        {
            n4 = 1;
            for (;;)
            {
                if (n4 >= n3)
                {
                    p2 = 0;
                    goto L_1378ef4;
                }
                if (!(w1 != at<uint64_t>(n4 * 88 + p3 + 40)))
                    break;
                n4 += 1;
            }
            n5 = at<int32_t>(p1 + 232) + (n4 << 3);
        }
        else
            n5 = at<int32_t>(p1 + 232);
        p2 = n5 + 36;
    }
L_1378ef4:;
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

// IsBossDeathNextAttack (0x1378f10)
int32_t IsBossDeathNextAttack(int32_t n1, gptr<S6975> p1, gptr<S6971> p2, gptr<S7507> p3, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    x1 = fin(p1->f32_0044);
    if (x1 <= 0.0f || (p2->u64_0028 & 0xc0000000000000ull) == 0ull)
        return 0;
    x2 = fin(p1->f32_0040);
    x3 = fin(p2->f32_001c) - fin(p3->f32_0000);
    x4 = gamecore_sub_013772B8(n1, p2, n2, fr, fr);
    x5 = fin(at<float>(fr));
    x6 = fdiv(x1, x2);
    x7 = fin(p2->f32_001c);
    x8 = x7 * (1.0f - x5);
    x9 = x7 * fin(x4);
    if (x8 >= x3)
        x10 = 0.0f;
    else
    {
        if ((p2->u64_0028 & 0xc0000000000000ull) != 0ull)
            x10 = x3 - x8;
        else
        {
            if (0.39999998f >= x6)
            {
                x10 = 0.0f;
                goto L_1378ffc;
            }
            x10 = x3 - x8;
        }
        if (x9 < x10)
            goto L_1379000;
    }
L_1378ffc:;
    x9 = x10;
L_1379000:;
    if (n2 == 2 || n2 == 4 || n2 == 1)
    {
        x11 = 1.0f - x5;
        if (x6 > x11)
        {
            x12 = x1 - x9;
            if (fdiv(x12, x2) <= x11)
                x12 = x1 - (x1 - x2 * x11);
        }
        else
            x12 = x1 - 0.0f;
    }
    else
        x12 = x1 - x9;
    if (x12 <= 0.0f)
        return 1;
    return 0;
}

// gamecore_sub_013790A8 (0x13790a8)
void gamecore_sub_013790A8(int32_t n1, int32_t n2, uint32_t sp)
{
    if (n1 == 0)
        return;
    float xd{};
    createScriptObj(g::a_013792b8, n2, g::a_001e0c88, 6144, 0, 4, n1, 0, sp, xd);
}

// SCRGetBossPartsDamageFromWeak (0x13790f8)
int32_t SCRGetBossPartsDamageFromWeak(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1379110u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n5 = 1;
        uint32_t p3{};
        for (;;)
        {
            if (n5 >= n3)
                return 0;
            p3 = n5 * 88 + p2;
            if (!(w1 != at<uint64_t>(p3 + 40)))
                break;
            n5 += 1;
        }
        return p3;
    }
    return p2;
}

// SCRGetBackStageBossPartsDamageFromWeak (0x1379188)
int32_t SCRGetBackStageBossPartsDamageFromWeak(uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13791a0u);
    const uint32_t p1 = at<int32_t>(n2);
    const int32_t n3 = at<int32_t>(p1 + 84);
    if (n3 <= 0)
        return 0;
    const uint32_t p2 = at<int32_t>(p1 + 16);
    int32_t n6{};
    if (w1 != at<uint64_t>(p2 + 40))
    {
        int32_t n5 = 1;
        for (;;)
        {
            if (n5 >= n3)
                return 0;
            if (!(w1 != at<uint64_t>(n5 * 88 + p2 + 40)))
                break;
            n5 += 1;
        }
        n6 = at<int32_t>(p1 + 232) + (n5 << 3);
    }
    else
        n6 = at<int32_t>(p1 + 232);
    return n6 + 36;
}

// gamecore_sub_013792B8 (0x13792b8)
void gamecore_sub_013792B8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13792f0u);
    slot::scrRun(fr, xd, nd, 0x13792f8u);
    int32_t n3 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p1 = slot::GetScriptClass(n2, fr, xd, nd, 0x1379318u);
        const int32_t n4 = at<int32_t>(p1 + 44);
        const uint32_t p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x1379324u);
        const uint32_t p3 = at<int32_t>(p2 + 308);
        const float x1 = at<float>(p3 + 4);
        tick(8);
        const int32_t n5 = GetWaterSurfacePositionY(fr + 64, p3, g::a_01465880, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fin(x1) + 1e+02f, x1, fr, xd);
        if (n5 == 0)
        {
            if (n3 == 0)
            {
                slot::SetGeometryPointerNodePosState(fr, n4, 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x137937cu);
                tick(8);
                n3 = _SCRSetupLWS(n1, fr, g::a_001e0fd0, g::a_001e0f40, n2, fr, xd);
                if (n3 != 0)
                {
                    tick(8);
                    _SCRStartLWS(n3, -1, 5, 0, fr);
                }
            }
        }
        else if (n3 != 0)
        {
            slot::isysRequestDeleteObj(n3, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1379354u);
            n3 = 0;
        }
        slot::scrRun(fr, xd, nd, 0x13793bcu);
    }
}

// nico_boxtest (0x13793c8)
void nico_boxtest(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x13793d8u);
    }
}

// gamecore_sub_013794F8 (0x13794f8)
void gamecore_sub_013794F8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x1379514u);
    for (;;)
    {
        tick(32);
        const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x1379520u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n3, fr, xd, nd, 0x1379534u);
        tick(8);
        updateScriptDataSystem(n3, fr);
        const uint32_t p1 = slot::getSCRDataCtrlWork(n2, fr, xd, nd, 0x1379544u);
        tick(8);
        updateAimIKWork(n2, at<int32_t>(at<int32_t>(p1 + 16508) + 308));
        slot::isysGetThisSubThread(xd, nd, 0x137955cu);
        slot::SCRExecBossPostProcess(xd, nd, 0x1379564u);
        slot::scrRunM(1, fr, xd, nd, 0x137956cu);
    }
}

// SCRBuddhaShoot (0x1379578)
int32_t SCRBuddhaShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01379900);
}

// SCRFuncBuddhaMissileInit (0x1379598)
uint32_t SCRFuncBuddhaMissileInit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13795a8u);
    const float x1 = g::f32_0146854c;
    at<float>(p1 + 16820) = x1;
    r_f0 = x1;
    return p1;
}

// SCRFuncBuddhaMissileMain (0x13795c0)
int32_t SCRFuncBuddhaMissileMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, n2{}, p8{}, p9{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n3{};
    p1 = at<int32_t>(sp);
    p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13795e4u);
    p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13795f0u);
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13795fcu);
    p5 = at<int32_t>(p4 + 308);
    p6 = at<int32_t>(at<int32_t>(p3 + 16508) + 308);
    x1 = fin(at<float>(p5)) - fin(at<float>(p6));
    x2 = fin(at<float>(p5 + 8)) - fin(at<float>(p6 + 8));
    x3 = fsqrt(x1 * x1 + x2 * x2);
    p7 = at<int32_t>(p2 + 16816);
    x4 = fin(at<float>(p7));
    x5 = at<float>(p2 + 16820);
    if (x4 <= x3)
    {
        x6 = fin(at<float>(p7 + 4));
        if (x3 <= x6)
        {
            x7 = fin(at<float>(p7 + 8));
            if (x7 + (fin(at<float>(p7 + 12)) - x7) * fdiv(x3 - x4, x6 - x4) > fin(x5))
                goto L_137970c;
            n2 = at<int32_t>(p1);
            n3 = n2 & 0x3ffffu;
            p8 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
            if (p8 != 0 && p8 != g::i32_001e0ed4)
                p9 = at<int32_t>(p8 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            if (p9 == 0)
                at<int32_t>(p2 + 16820) = 0;
            else
            {
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p9 + 4), fr, xd, nd, 0x13796f8u);
                at<int32_t>(p2 + 16820) = 0;
            }
            at<int32_t>(p2 + 16836) = 2;
            x5 = at<float>(p2 + 16820);
        }
    }
L_137970c:;
    x8 = fin(x5) + fin(g::f32_014657d0);
    at<float>(p2 + 16820) = x8;
    r_f0 = x8;
    return 21364736;
}

// SCRFuncBuddhaMissileInit2 (0x1379738)
uint32_t SCRFuncBuddhaMissileInit2(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1379748u);
    const float x1 = g::f32_01468550;
    at<int32_t>(p1 + 16828) = 1;
    at<int32_t>(p1 + 16832) = 0;
    at<float>(p1 + 16820) = x1;
    at<int32_t>(p1 + 16824) = 0;
    r_f0 = x1;
    return p1;
}

// SCRFuncBuddhaMissileMain2 (0x1379770)
int32_t SCRFuncBuddhaMissileMain2(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13797b8u);
    float x5{};
    if (at<int32_t>(p2 + 16828) == 0)
    {
        const float x4 = fin(at<float>(p2 + 16820));
        if (fin(x3) <= x4)
            at<int32_t>(p2 + 16828) = 1;
        x5 = x4 + fin(g::f32_014657d0);
        at<float>(p2 + 16820) = x5;
        r_f0 = x5;
        return 21364736;
    }
    float x6 = at<float>(p2 + 16824);
    if (fin(x6) <= 0.0f)
    {
        const uint32_t n4 = at<int32_t>(p1);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n5));
        uint32_t p4{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        if (p4 != 0)
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p4 + 4), fr, xd, nd, 0x1379850u);
        int32_t n6{};
        if (n2 != 0)
        {
            at<float>(p2 + 16840) = x2;
            n6 = 3;
        }
        else
            n6 = 2;
        at<int32_t>(p2 + 16836) = n6;
        const int32_t n7 = at<int32_t>(p2 + 16832);
        at<float>(p2 + 16824) = x1;
        at<int32_t>(p2 + 16832) = n7 + 1;
        if (n7 + 1 >= n3)
        {
            at<int32_t>(p2 + 16820) = 0;
            at<int32_t>(p2 + 16828) = 0;
            at<int32_t>(p2 + 16824) = 0;
            at<int32_t>(p2 + 16832) = 0;
            x1 = at<float>(p2 + 16820);
        }
        x6 = x1;
    }
    x5 = fin(x6) - fin(g::f32_014657d0);
    at<float>(p2 + 16824) = x5;
    r_f0 = x5;
    return 21364736;
}

// nico_leoBodyExpression (0x137b1c0)
int32_t nico_leoBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137b1fcu);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const uint32_t n3 = at<int32_t>(at<int32_t>(linked<0x137b200u, 0x137b204u>()) + 4);
    const int32_t n4 = at<int32_t>(p1 + 856);
    const int32_t n5 = at<int32_t>(p1 + 744);
    const float x1 = fin(getexpressiondatapoint(n2, n3 >> 18 & 0xfffu));
    const uint32_t n6 = at<int32_t>(at<int32_t>(linked<0x137b234u, 0x137b238u>()) + 4);
    const float x2 = fin(getexpressiondatapoint(n2, n6 >> 18 & 0xfffu));
    const uint32_t n7 = at<int32_t>(at<int32_t>(linked<0x137b258u, 0x137b25cu>()) + 4);
    const float x3 = x1 + x2;
    const float x4 = fin(getexpressiondatapoint(n2, n7 >> 18 & 0xfffu));
    const float x5 = x3 * 12.0f;
    const uint32_t n8 = at<int32_t>(at<int32_t>(linked<0x137b27cu, 0x137b280u>()) + 4);
    const float x6 = fin(getexpressiondatapoint(n2, n8 >> 18 & 0xfffu));
    const float x7 = x2 + x6;
    const float x8 = x3 - x4 - x6;
    const float x9 = x7 - x1 - x4;
    slot::_setRootXYZHPB(n4, n5, p1 + 1136, p1 + 64, p1 + 144, x9 * -0.099999994f, (x7 + x1 + x4) * 0.19999999f, x8 * 0.39999998f, 0.0f, x8 * 12.0f, x9 * -3.0f, fr, xd, nd, 0x137b318u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b318u, 0x137b31cu>()) + 8), n4, n5, p1 + 1136, 0.0f, x5, 0.0f, fr, xd, nd, 0x137b340u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b340u, 0x137b344u>()) + 8), n4, n5, p1 + 1136, 0.0f, x5, 0.0f, fr, xd, nd, 0x137b368u);
    const float x10 = x3 * 5.0f;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b368u, 0x137b378u>()) + 8), n4, n5, p1 + 1136, 0.0f, x10, 0.0f, fr, xd, nd, 0x137b39cu);
    float x11{};
    const int32_t n9 = slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b39cu, 0x137b3a0u>()) + 8), n4, n5, p1 + 1136, 0.0f, x10, 0.0f, sp, x11, nd, 0x0u);
    r_f0 = x11;
    return n9;
}

// gamecore_sub_0137B400 (0x137b400)
int32_t gamecore_sub_0137B400(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint64_t w1 = charrootdyn_getCollisionAttribute(n1, fr);
    return (int32_t)((w1 & 2ull) < 1ull);
}

// gamecore_sub_0137B428 (0x137b428)
void gamecore_sub_0137B428(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x137b440u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x137b448u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x137b45cu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x137b46cu);
        slot::SCRExecBossPostProcess(xd, nd, 0x137b474u);
        slot::scrRunM(1, fr, xd, nd, 0x137b47cu);
    }
}

// SCRCerberusEventLineCut (0x137b488)
int32_t SCRCerberusEventLineCut(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b49cu);
    return setEventLineAttr(n3 + 16, n2, 4);
}

// SCRCerberusArmorBroken (0x137b4b8)
int32_t SCRCerberusArmorBroken(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b4ccu);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16816), -1, 4, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16832), -1, 4, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16836), -1, 4, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16820), -1, 3, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16824), -1, 3, 0, fr);
    const int32_t n2 = at<int32_t>(p1 + 16828);
    return _SCRStartLWS(n2, -1, 3, 0, sp);
}

// SCRCerberusPollFalldown (0x137b558)
int32_t SCRCerberusPollFalldown(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0137b790);
}

// SCRFuncCerberusSetPlayerParentObj (0x137b748)
uint32_t SCRFuncCerberusSetPlayerParentObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b760u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x137b76cu);
    const uint32_t p3 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x137b774u);
    at<int32_t>(p1 + 16840) = at<int32_t>(p3 + 16);
    return p3;
}

// chooseLangScript (0x137b798)
int32_t chooseLangScript(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x137b7b0u);
    tick(8);
    GetSpriteMenuClass(n2);
    tick(8);
    const float x1 = ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x2 = SpriteMenuSetDispFlagAll(n2, 0, x1);
    g::i32_0118fe10 = 1;
    g::i32_014664dc = 1;
    r_f0 = x2;
    return 18415616;
}

// bootChooseLangScript (0x137b810)
void bootChooseLangScript(int32_t n1, int32_t n2, uint32_t sp)
{
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x137b814u, 0x137b820u>()), 0, 0, 0, 0, 0, n1, n2, sp, xd);
}

// nico_commonBossAI_home (0x137b840)
int32_t nico_commonBossAI_home(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x137b850u);
    return slot::scrRunM(1, sp, xd, nd, 0x0u);
}

// nico_bossAIWalk (0x137b860)
void nico_bossAIWalk(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137b87cu);
    for (;;)
    {
        tick(32);
        tick(8);
        SCRCharaTurn(n1, 1.0f, xd);
        tick(8);
        SCRCharaAccel(n1, 10, g::f32_014657d0, xd);
        slot::SCRExecBossPostProcess(xd, nd, 0x137b8b8u);
        slot::isysGetThisSubThread(xd, nd, 0x137b8c0u);
        slot::scrRunM(1, fr, xd, nd, 0x137b8c8u);
    }
}

// nico_CommonBossStart (0x137b8d0)
int32_t nico_CommonBossStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137b8f0u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 55, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x137b90cu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x137b918u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x137b92cu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x137b934u);
    tick(8);
    const int32_t n4 = _SCRMallocAlign(n3, 4, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = n4;
    tick(8);
    const int32_t n5 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(n4) = n5;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n5);
    return CharaCtrlResetCtrlStatus(n1, sp);
}

// _SCRGetCollisionTwoBoneRay (0x137bb00)
int32_t _SCRGetCollisionTwoBoneRay(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 624;
    uint32_t nd{}, n22{};
    float xd{}, x1{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint64_t w1{}, w2{};
    n8 = slot::GetCharacterClass(n5, xd, nd, 0x137bb4cu);
    n9 = slot::GetCharacterClassMotionInterpNodePosition(fr + 32, n8, n3, fr, x1, nd, 0x137bb64u);
    if (n9 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    at<int32_t>(fr + 528) = 0;
    slot::GetCharacterClassMotionInterpNodePosition(fr + 16, n8, n2, fr, xd, nd, 0x137bb7cu);
    slot::GetCharacterClassMotionInterpNodeLastPosition(fr + 48, n8, n2, fr, xd, nd, 0x137bb90u);
    slot::GetCharacterClassMotionInterpNodeLastPosition(fr + 64, n8, n3, fr, xd, nd, 0x137bba4u);
    if (n4 == 0)
    {
        if (n6 == 0)
        {
            n10 = slot::ClipCollisionFinder(fr + 80, fr + 48, fr + 16, n8 + 3616, fr, x1, nd, 0x137be30u);
            if (n10 == 0)
            {
                n11 = slot::ClipCollisionFinder(fr + 80, fr + 64, fr + 32, n8 + 3616, fr, x1, nd, 0x137be50u);
                if (n11 == 0)
                {
                    n12 = slot::ClipCollisionFinder(fr + 80, fr + 48, fr + 32, n8 + 3616, fr, x1, nd, 0x137be70u);
                    if (n12 == 0)
                    {
                        n13 = slot::ClipCollisionFinder(fr + 80, fr + 64, fr + 16, n8 + 3616, fr, x1, nd, 0x137be8cu);
                        if (n13 == 0)
                            goto L_137be98;
                    }
                }
            }
            at<int32_t>(fr + 528) = 1;
        }
        else
        {
            n14 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 48, fr + 16, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x137bd90u);
            if (n14 == 0)
            {
                n15 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 64, fr + 32, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x137bdb8u);
                if (n15 == 0)
                {
                    n16 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 48, fr + 32, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x137bde0u);
                    if (n16 == 0)
                    {
                        n17 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 64, fr + 16, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x137be04u);
                        if (n17 == 0)
                            goto L_137be98;
                    }
                }
            }
            at<int32_t>(fr + 528) = 1;
        }
L_137be98:;
        if (at<int32_t>(fr + 528) != 0)
            slot::CopyGeometryPointer(n1, fr + 80, x1, nd, 0x137beacu);
    }
    else
    {
        q1 = at<q128>(fr + 16);
        at<q128>(fr + 80) = at<q128>(fr + 48);
        at<q128>(fr + 96) = q1;
        at<float>(fr + 92) = 1.0f;
        at<float>(fr + 108) = 1.0f;
        at<int32_t>(fr) = n7;
        n18 = slot::ClipCollisionDirectCallBack(fr + 112, fr + 80, fr + 96, n4, 0, 0, 0, n6, fr, x1, nd, 0x137bbf4u);
        if (n18 != 0)
        {
            if (n1 != 0)
                slot::CopyGeometryPointer(n1, fr + 112, x1, nd, 0x137bc10u);
            if (n18 != 0)
                goto L_137bd5c;
        }
        q2 = at<q128>(fr + 32);
        at<q128>(fr + 192) = at<q128>(fr + 64);
        at<q128>(fr + 208) = q2;
        at<float>(fr + 204) = 1.0f;
        at<float>(fr + 220) = 1.0f;
        at<int32_t>(fr) = n7;
        n19 = slot::ClipCollisionDirectCallBack(fr + 224, fr + 192, fr + 208, n4, 0, 0, 0, n6, fr, x1, nd, 0x137bc60u);
        if (n19 != 0)
        {
            if (n1 != 0)
                slot::CopyGeometryPointer(n1, fr + 224, x1, nd, 0x137bc7cu);
            if (n19 != 0)
                goto L_137bd5c;
        }
        q3 = at<q128>(fr + 32);
        at<q128>(fr + 304) = at<q128>(fr + 48);
        at<q128>(fr + 320) = q3;
        at<float>(fr + 316) = 1.0f;
        at<float>(fr + 332) = 1.0f;
        at<int32_t>(fr) = n7;
        n20 = slot::ClipCollisionDirectCallBack(fr + 336, fr + 304, fr + 320, n4, 0, 0, 0, n6, fr, x1, nd, 0x137bcccu);
        if (n20 == 0)
        {
            q4 = at<q128>(fr + 16);
            w1 = q4.lo;
            w2 = q4.hi;
        }
        else
        {
            if (n1 != 0)
                slot::CopyGeometryPointer(n1, fr + 336, x1, nd, 0x137bce8u);
            if (n20 != 0)
                goto L_137bd5c;
            q5 = at<q128>(fr + 16);
            w1 = q5.lo;
            w2 = q5.hi;
        }
        at<q128>(fr + 416) = at<q128>(fr + 64);
        at<q128>(fr + 432) = q128{w1, w2};
        at<int32_t>(fr) = n7;
        at<float>(fr + 444) = 1.0f;
        at<float>(fr + 428) = 1.0f;
        n21 = slot::ClipCollisionDirectCallBack(fr + 448, fr + 416, fr + 432, n4, 0, 0, 0, n6, fr, x1, nd, 0x137bd38u);
        if (n21 == 0)
        {
            n22 = at<int32_t>(fr + 528);
            goto L_137beb0;
        }
        if (n1 != 0)
            slot::CopyGeometryPointer(n1, fr + 448, x1, nd, 0x137bd54u);
        if (n21 == 0)
            goto L_137beac;
L_137bd5c:;
        at<int32_t>(fr + 528) = 1;
    }
L_137beac:;
    n22 = at<int32_t>(fr + 528);
L_137beb0:;
    r_f0 = x1;
    return (int32_t)(n22 != 0);
}

// gamecore_sub_0137BEE8 (0x137bee8)
int32_t gamecore_sub_0137BEE8(gptr<S3333> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    int32_t n5{}, n6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    n5 = slot::texSearchMopByName(p1->i32_0010, n1, n2, n3, n4, fr, xd, nd, 0x137bf04u);
    x1 = fin(p1->f32_000c);
    if (0.0f >= x1)
    {
        if (x1 >= 0.0f)
        {
            x2 = p1->f32_0008;
            p1->f32_0004 = x2;
            tick(8);
            n6 = texScaleClutAlpha(n5, x2);
            p1->i32_0000 = 0;
            return n6;
        }
        x3 = p1->f32_0004;
        x4 = fin(x3);
        x5 = p1->f32_0008;
        if (fin(x5) >= x4)
            goto L_137bfec;
        x6 = x4 + x1;
        for (;;)
        {
            tick(32);
            p1->f32_0004 = x6;
            if (x6 < fin(x5))
                break;
            tick(8);
            texScaleClutAlpha(n5, p1->f32_0004);
            slot::scrRun(fr, xd, nd, 0x137bfbcu);
            x3 = p1->f32_0004;
            x7 = fin(x3);
            x5 = p1->f32_0008;
            if (fin(x5) >= x7)
                goto L_137bfec;
            x6 = x7 + fin(p1->f32_000c);
        }
        p1->f32_0004 = x5;
    }
    else
    {
        x3 = p1->f32_0004;
        x8 = fin(x3);
        x5 = p1->f32_0008;
        if (x8 >= fin(x5))
            goto L_137bfec;
        x9 = x8 + x1;
        for (;;)
        {
            tick(32);
            p1->f32_0004 = x9;
            if (fin(x5) < x9)
                break;
            tick(8);
            texScaleClutAlpha(n5, p1->f32_0004);
            slot::scrRun(fr, xd, nd, 0x137bf4cu);
            x3 = p1->f32_0004;
            x10 = fin(x3);
            x5 = p1->f32_0008;
            if (x10 >= fin(x5))
                goto L_137bfec;
            x9 = x10 + fin(p1->f32_000c);
        }
        p1->f32_0004 = x5;
    }
    x3 = x5;
L_137bfec:;
    tick(8);
    n6 = texScaleClutAlpha(n5, x3);
    p1->i32_0000 = 0;
    return n6;
}

// _SCRMallocAlign (0x137c330)
int32_t _SCRMallocAlign(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::iosMallocAlign(n1, n2, n3, n4, n5, n6, n7, n8, sp, xd, nd, 0x0u);
}

// SCRGetXZAngle (0x137c6e8)
float SCRGetXZAngle(gptr<S7519> p1, uint32_t sp)
{
    float x1{};
    uint32_t nd{};
    slot::iosGetATan2fExact(p1->f32_0000, p1->f32_0008, sp, x1, nd, 0x0u);
    return x1;
}

// SCRGetYZAngle (0x137c708)
float SCRGetYZAngle(gptr<S7520> p1, uint32_t sp)
{
    float x1{};
    uint32_t nd{};
    slot::iosGetATan2fExact(p1->f32_0004, p1->f32_0008, sp, x1, nd, 0x0u);
    return x1;
}

// SCRCharaTurn (0x137c728)
uint32_t SCRCharaTurn(int32_t n1, float x1, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c748u);
    const float x2 = at<float>(p1 + 2024);
    float x3{};
    const uint32_t p2 = slot::GetCharacterClass(n1, x3, nd, 0x137c774u);
    at<float>(p2 + 2024) = fin(x2) * 0.9f + fin(x1) * 0.099999994f;
    r_f0 = x3;
    return p2;
}

// SCRPlayableCharaTurnDirectInput (0x137c7c0)
uint32_t SCRPlayableCharaTurnDirectInput(int32_t n1, float x1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c7d4u);
    const uint64_t w1 = at<uint64_t>(p1 + 2008);
    at<float>(p1 + 1896) = x1;
    at<uint64_t>(p1 + 2008) = w1 | 0x40000ull;
    return p1;
}

// SCRCharaAccel (0x137c7f8)
int32_t SCRCharaAccel(int32_t n1, int32_t n2, float x1, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c814u);
    const float x2 = (float)n2;
    int32_t n3 = at<int32_t>(p1 + 2072);
    float x3{};
    if (n3 == 0)
    {
        at<int32_t>(p1 + 2068) = 1;
        at<int32_t>(p1 + 2076) = 0;
        at<int32_t>(p1 + 2072) = 1;
        x3 = x2;
    }
    else
    {
        n3 = at<int32_t>(p1 + 2068);
        x3 = fin(at<float>(p1 + 2076)) + fin(x1);
        at<float>(p1 + 2076) = x3;
        if (n3 != 0)
            at<int32_t>(p1 + 2068) = 0;
    }
    at<int32_t>(p1 + 2028) = n2;
    if (x2 != 0.0f)
    {
        r_f0 = x3;
        return n3;
    }
    at<float>(p1 + 2020) = -1.0f;
    x3 = -1.0f;
    r_f0 = x3;
    return n3;
}

// SCRCharaDead (0x137c888)
uint32_t SCRCharaDead(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c898u);
    at<uint64_t>(p1 + 2136) = at<uint64_t>(p1 + 2136) | 0x200ull;
    return p1;
}

// SCRCharaStand (0x137c8b8)
uint32_t SCRCharaStand(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c8c8u);
    at<int32_t>(p1 + 2068) = 0;
    at<int32_t>(p1 + 2020) = 0;
    at<int32_t>(p1 + 2028) = 0;
    at<int32_t>(p1 + 2076) = 0;
    at<int32_t>(p1 + 2072) = 0;
    return p1;
}

// SCRGetCharNodePos (0x137c8e8)
int32_t SCRGetCharNodePos(int32_t n1, int32_t n2, gptr<S7521> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::GetMotionNodeQuaternionPos(fr, n1, n2, p1->i32_0008, 1, fr, x1, nd, 0x137c908u);
    r_f0 = x1;
    return n3;
}

// SCRGetRoot (0x137c918)
uint64_t SCRGetRoot(gptr<S7527> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137c930u);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0000 = q1;
    return q1.lo;
}

// SCRGetDir (0x137c950)
int32_t SCRGetDir(gptr<S7528> p1, int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x137c968u);
    const float x1 = fin(at<float>(p2 + 1136));
    const float x2 = fin(at<float>(p2 + 1140));
    const float x3 = fin(at<float>(p2 + 1144));
    const float x4 = fin(at<float>(p2 + 1148));
    const float x5 = 1.0f + 1.0f;
    p1->f32_0000 = (x3 * x1 - x4 * x2) * x5;
    p1->f32_0004 = (x3 * x2 + x1 * x4) * x5;
    p1->f32_0008 = (0.0f - x1 * x1 - x2 * x2) * x5 + 1.0f;
    p1->f32_000c = 1.0f - 1.0f;
    return p2 + 1136;
}

// SCRGetLocalDirZ (0x137ca88)
uint64_t SCRGetLocalDirZ(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::GAMEUTIL_get_local_directionZ(n1, n2, sp, xd, nd, 0x0u);
}

// SCRRequestMotionDirect (0x137caa0)
uint64_t SCRRequestMotionDirect(int32_t n1, int32_t n2, gptr<S7533> p1, uint32_t sp)
{
    if (p1 == 0)
        return sx64(n1);
    const int32_t n3 = p1->i32_0004;
    uint32_t nd{};
    float xd{};
    return slot::CharaCtrlSetScriptCtrlStatus(n2, n3, sp, xd, nd, 0x0u);
}

// SCRSetRootScaleRatio (0x137cad0)
int32_t SCRSetRootScaleRatio(int32_t n1, float x1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137cae4u);
    if (p1 == 0)
        return p1;
    at<float>(p1 + 1392) = x1;
    return 1;
}

// SCRSetCharaRootTurnScaleRatio (0x137cb08)
int32_t SCRSetCharaRootTurnScaleRatio(int32_t n1, float x1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137cb1cu);
    if (p1 == 0)
        return p1;
    at<float>(p1 + 1396) = x1;
    return 1;
}

// _SCRPlayLWS (0x137cb40)
void _SCRPlayLWS(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 12) = n2;
    at<int32_t>(fr + 16) = n3;
    at<int32_t>(fr + 24) = n4;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float xd{};
    const int32_t n5 = CreateScriptAnimationSequence(fr, fr, xd);
    if (n5 == 0)
        return;
    uint32_t nd{};
    slot::PlayScriptAnimationSequence(n5, 0, -1, 3, fr, xd, nd, 0x137cbb0u);
    const int32_t n6 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x137cbb8u);
    slot::ExecObjectAnimation(n5, n6, g::f32_014657d0, g::f32_014657d4, fr, xd, nd, 0x137cbd4u);
}

// _SCRSetupLWSWithTargetNodeParent (0x137cbe8)
int32_t _SCRSetupLWSWithTargetNodeParent(int32_t n1, int32_t n2, gptr<S7534> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(18767712, n2, p1->i32_0008, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x137cc38u);
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 8) = 18767712;
    at<int32_t>(fr + 12) = g::a_001e0fd0;
    at<int32_t>(fr + 16) = g::a_001e0f40;
    at<int32_t>(fr + 24) = n2;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float x1{};
    const int32_t n3 = CreateScriptAnimationSequence(fr, fr, x1);
    r_f0 = x1;
    return n3;
}

// _SCRSetupLWS (0x137cca0)
int32_t _SCRSetupLWS(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float x1{};
    const int32_t n6 = CreateScriptAnimationSequence(fr, fr, x1);
    r_f0 = x1;
    return n6;
}

// _SCRSetupLWSIgnorePauseSetStackSize (0x137ccf8)
int32_t _SCRSetupLWSIgnorePauseSetStackSize(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 28) = g::a_0137e248;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = n6;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float xd{};
    const int32_t n7 = CreateScriptAnimationSequence(fr, fr, xd);
    return n7;
}

// _SCRSetupLWSIgnorePause (0x137cd58)
int32_t _SCRSetupLWSIgnorePause(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 28) = g::a_0137e248;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float xd{};
    const int32_t n6 = CreateScriptAnimationSequence(fr, fr, xd);
    return n6;
}

// _SCRSetupLWSSetScriptSetStackSize (0x137cdb8)
int32_t _SCRSetupLWSSetScriptSetStackSize(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 28) = n6;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = n7;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float x1{};
    const int32_t n8 = CreateScriptAnimationSequence(fr, fr, x1);
    r_f0 = x1;
    return n8;
}

// _SCRStartLWS (0x137ce10)
int32_t _SCRStartLWS(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S7537> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    slot::PlayScriptAnimationSequence(p1, 0, n1, n2, fr, xd, nd, 0x137ce44u);
    if (p2 != 0)
    {
        tick(8);
        const uint32_t p3 = GetScriptAnimationClass(p1);
        at<int32_t>(p3 + 840) = p2;
        p2->i32_0000 = 0;
    }
    const int32_t n3 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x137ce64u);
    const float x1 = g::f32_014657d4;
    const float x2 = g::f32_014657d0;
    return slot::ExecObjectAnimation(p1, n3, x2, x1, fr + 32, xd, nd, 0x0u);
}

// _SCRStartLWSIgnorePause (0x137cea8)
float _SCRStartLWSIgnorePause(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S7538> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    slot::PlayScriptAnimationSequence(p1, 0, n1, n2, fr, xd, nd, 0x137cedcu);
    if (p2 != 0)
    {
        tick(8);
        const uint32_t p3 = GetScriptAnimationClass(p1);
        at<int32_t>(p3 + 840) = p2;
        p2->i32_0000 = 0;
    }
    const int32_t n3 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x137cefcu);
    float x2{};
    slot::ExecObjectAnimation(p1, n3, g::f32_014657c0, g::f32_014657c4, fr + 32, x2, nd, 0x0u);
    return x2;
}

// SCRSetLWSGeometryWithNoParentChange (0x137cf40)
int32_t SCRSetLWSGeometryWithNoParentChange(int32_t n1, int32_t n2, gptr<S7539> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137cf60u);
    at<q128>(at<int32_t>(p2 + 308)) = at<q128>(n2);
    at<q128>(at<int32_t>(p2 + 316)) = p1->q_0000;
    if (at<int32_t>(p2 + 292) != 0)
    {
        at<q128>(p2 + 96) = p1->q_0000;
        at<q128>(p2 + 112) = at<q128>(n2);
        slot::UpdateLayoutClassParentSimpleGeometry(p2, fr, xd, nd, 0x137cf9cu);
    }
    float x1{};
    slot::UpdateLayoutClassSimpleGeometry(p2, 0.0f, fr, x1, nd, 0x137cfa8u);
    r_f0 = x1;
    return 1;
}

// SCRSetLWSGeometry (0x137cfc8)
int32_t SCRSetLWSGeometry(int32_t n1, int32_t n2, gptr<S4446> p1, gptr<S4447> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    if (n2 != 0)
        slot::ForceParentLayoutObj(n1, n2, fr, xd, nd, 0x137cff4u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137cffcu);
    at<q128>(at<int32_t>(p3 + 308)) = p1->q_0000;
    at<q128>(at<int32_t>(p3 + 316)) = p2->q_0000;
    if (at<int32_t>(p3 + 292) != 0)
    {
        at<q128>(p3 + 96) = p2->q_0000;
        at<q128>(p3 + 112) = p1->q_0000;
        slot::UpdateLayoutClassParentSimpleGeometry(p3, fr, xd, nd, 0x137d038u);
    }
    float x1{};
    slot::UpdateLayoutClassSimpleGeometry(p3, 0.0f, fr, x1, nd, 0x137d044u);
    r_f0 = x1;
    return 1;
}

// SCRSetLWSGeometryWithZY (0x137d060)
float SCRSetLWSGeometryWithZY(int32_t n1, int32_t n2, gptr<S7540> p1, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::GetQuaternionByAxisDirZY(fr, n3, n4, fr, xd, nd, 0x137d090u);
    if (n2 != 0)
        slot::ForceParentLayoutObj(n1, n2, fr, xd, nd, 0x137d0a4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137d0acu);
    at<q128>(at<int32_t>(p2 + 308)) = p1->q_0000;
    at<q128>(at<int32_t>(p2 + 316)) = at<q128>(fr);
    if (at<int32_t>(p2 + 292) != 0)
    {
        at<q128>(p2 + 96) = at<q128>(fr);
        at<q128>(p2 + 112) = p1->q_0000;
        slot::UpdateLayoutClassParentSimpleGeometry(p2, fr, xd, nd, 0x137d0e8u);
    }
    float x1{};
    slot::UpdateLayoutClassSimpleGeometry(p2, 0.0f, fr, x1, nd, 0x137d0f4u);
    return x1;
}

// _SCRGetCollisionTwoBoneRay3D (0x137d238)
int32_t _SCRGetCollisionTwoBoneRay3D(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::GetCharacterClass(n5, xd, nd, 0x137d280u);
    float x1{};
    const int32_t n9 = slot::GetCharacterClassMotionInterpNodePosition(fr + 32, n8, n3, fr, x1, nd, 0x137d298u);
    if (n9 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    slot::GetCharacterClassMotionInterpNodePosition(fr + 16, n8, n2, fr, xd, nd, 0x137d2b0u);
    uint32_t n13{};
    if (n4 == 0)
    {
        int32_t n11{};
        if (n6 == 0)
        {
            const uint32_t n10 = slot::ClipCollisionFinder(fr + 48, fr + 16, fr + 32, n8 + 3616, fr, x1, nd, 0x137d374u);
            n11 = (int32_t)(n10 != 0);
        }
        else
        {
            const int32_t n12 = slot::ClipCollisionFinderCallBack(fr + 48, fr + 16, fr + 32, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x137d34cu);
            n11 = n12 != 0 ? 1 : 0;
        }
        if (n11 == 0)
            n13 = n11;
        else
        {
            slot::CopyGeometryPointer(n1, fr + 48, x1, nd, 0x137d388u);
            n13 = n11;
        }
    }
    else
    {
        q128 q1 = at<q128>(fr + 32);
        at<q128>(fr + 48) = at<q128>(fr + 16);
        at<q128>(fr + 64) = q1;
        at<int32_t>(fr) = n7;
        at<float>(fr + 76) = 1.0f;
        at<float>(fr + 60) = 1.0f;
        const int32_t n14 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 48, fr + 64, n4, 0, 0, 0, n6, fr, x1, nd, 0x137d2fcu);
        if (n14 == 0)
        {
            r_f0 = x1;
            return 0;
        }
        if (n1 != 0)
            slot::CopyGeometryPointer(n1, fr + 80, x1, nd, 0x137d318u);
        if (n14 == 0)
        {
            r_f0 = x1;
            return (int32_t)(0 != 0);
        }
        n13 = 1;
    }
    r_f0 = x1;
    return (int32_t)(n13 != 0);
}

// SCRCreateScriptCharObj (0x137d6c0)
int32_t SCRCreateScriptCharObj(gptr<S4684> p1, gptr<S3729> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p2->i32_002c = 1;
    p2->i32_001c = 1;
    p2->p_0010 = 1;
    tick(8);
    const int32_t n1 = initScriptCharObj(g::a_001e0c88, p1, p2, 4, g::a_014658d0, g::a_01356588, g::a_013cfed0, 1, fr);
    if (n1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n1, g::a_014658d4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x137d738u);
    slot::isysAddGroupWithLinkParam(n1, g::a_014658c0, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x137d74cu);
    return n1;
}

// SCRDeleteAllActiveScriptAnimationObj (0x137d768)
int32_t SCRDeleteAllActiveScriptAnimationObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    allArrowRelease(n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    tick(8);
    const float x9 = DeleteAllActiveScriptAnimationObj(0, 0, 0, 0, 0, 0, fr);
    r_f0 = x9;
    return 0;
}

// setGameFlagForGameObj (0x137df08)
int32_t setGameFlagForGameObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137df1cu);
    uint32_t p1{};
    if (n2 == 0)
        p1 = 0;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137df2cu);
        p1 = at<int32_t>(p2 + 420);
    }
    const uint32_t n3 = at<int32_t>(p1 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 0;
    const uint32_t n7 = at<int32_t>(p1 + 16);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n8));
    int32_t n9{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n9 = 0;
    gStatGobjDispGflagSet(n9);
    return 1;
}

// chkGameFlagForGameObj (0x137e020)
int32_t chkGameFlagForGameObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e034u);
    uint32_t p1{};
    if (n2 == 0)
        p1 = 0;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e044u);
        p1 = at<int32_t>(p2 + 420);
    }
    const uint32_t n3 = at<int32_t>(p1 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 0;
    const uint32_t n6 = at<int32_t>(p1 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n7));
    int32_t n8{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    return gStatGobjDispGflagChk(n8);
}

// bootTexAlphaAnim (0x137e138)
int32_t bootTexAlphaAnim(int32_t n1, gptr<S6623> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = p1->i32_0000;
    p1->f32_000c = x2;
    p1->f32_0008 = x1;
    if (n2 != 0)
        return n2;
    p1->i32_0000 = 1;
    float xd{};
    return _gcCreateChildScriptObj(g::a_0137bee8, p1, g::a_001e0c88, 16384, 0, 4, n1, fr, xd);
}

// SCRSetScriptKeyToWallObject (0x137e2b8)
uint64_t SCRSetScriptKeyToWallObject(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e2ccu);
    const int32_t n3 = at<int32_t>(p1 + 3900);
    if (n3 == 0)
        return sx64(n3);
    const int32_t n4 = slot::GetGeometryPointerObject(p1 + 3824, xd, nd, 0x137e2e4u);
    if (n4 == 0)
        return 0x30000ull;
    const uint32_t n5 = at<int32_t>(n2);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const int32_t n7 = at<int32_t>(p3 + 4);
    return slot::CharaCtrlSetOutsideScriptCtrlStatus(n4, n7, fr + 16, xd, nd, 0x0u);
}

// nico_updatescript (0x137e458)
void nico_updatescript(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e474u);
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e480u);
    for (;;)
    {
        tick(32);
        slot::UpdateLayoutClassPastSimpleGeometry(n2, fr, xd, nd, 0x137e498u);
        slot::UpdateLayoutClassParentGeometry(n2, 0, 0, fr, xd, nd, 0x137e4a8u);
        slot::UpdateLayoutClassSimpleGeometry(n2, g::f32_014657d4, fr, xd, nd, 0x137e4b4u);
        slot::FlushCollisionWork(n1, fr, xd, nd, 0x137e4bcu);
        slot::scrRun(fr, xd, nd, 0x137e4c4u);
    }
}

// SCRSetMyOwnGameFlag (0x137e4d0)
int32_t SCRSetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e4e0u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4{};
    int32_t n4{};
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return slot::_gameFlagSet(n6, xd, nd, 0x0u);
}

// SCRResetMyOwnGameFlag (0x137e558)
int32_t SCRResetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e568u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4{};
    int32_t n4{};
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return _gameFlagCls(n6);
}

// SCRResetCharacterObj4DDynamicsInfo (0x137e5e0)
int32_t SCRResetCharacterObj4DDynamicsInfo(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0137e6b8);
}

// nico_demoCharaScaleSync (0x137e600)
void nico_demoCharaScaleSync(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e614u);
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e61cu);
    at<q128>(fr) = at<q128>(p1 + 144);
    for (;;)
    {
        tick(32);
        slot::gamecore_sub_0137C028(p1, fr, fr, xd, nd, 0x137e638u);
        slot::scrRun(fr, xd, nd, 0x137e640u);
    }
}

// nico_parentSync (0x137e648)
void nico_parentSync(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e660u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e66cu);
    const int32_t n2 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x137e678u);
    if (n2 != 0)
    {
        tick(8);
        SendCharaMotionSyncStartMsg(n1, n2, fr);
    }
    if (at<int32_t>(p1 + 292) != 0)
    {
        tick(8);
        SCRSimpleExecCharaGeometry(n1, fr, xd);
        tick(8);
        SCRSimpleExecCharaGeometry(n1, fr, xd);
    }
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x137e6b0u);
    }
}

// gamecore_sub_0137E6B8 (0x137e6b8)
int32_t gamecore_sub_0137E6B8(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::ResetCharacterObj4DDynamicsInfo(n1, sp, xd, nd, 0x0u);
}

// controllerAlertScript (0x137e6d0)
void controllerAlertScript(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n9{}, n6{}, n7{}, n5{}, n8{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x137e714u);
    tick(8);
    p1 = GetSpriteMenuClass(n1);
    tick(8);
    SpriteMenuSetLayer(n1, 0);
    n2 = 0;
    n3 = 0;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            tick(8);
            n4 = iosPadChkConnect(0);
            if (n4 == 0 && g::i32_014664e8 == 0)
            {
                if (n3 + 1 < 5)
                {
                    x1 = g::f32_014657c0;
                    n3 += 1;
                    goto L_137e7f4;
                }
                x2 = g::f32_014657b8;
                g::f32_014664ec = x2;
                tick(8);
                SpriteMenuSetDispFlagAll(n1, 1, x2);
                x1 = g::f32_014657c0;
                n2 = 1;
                n3 += 1;
                goto L_137e7f4;
            }
        }
        else
        {
            if (n2 != 1)
            {
                x1 = g::f32_014657c0;
                goto L_137e7f4;
            }
            x3 = g::f32_014657b8;
            if (1.0f >= fin(x3) - fin(g::f32_014664ec))
            {
                x1 = g::f32_014657c0;
                goto L_137e7f4;
            }
            tick(8);
            z2c::ischedStop();
            do
            {
                tick(32);
                tick(8);
                n9 = iosPadChkConnect(0);
            } while (n9 == 0);
            tick(8);
            z2c::ischedRestart();
            tick(8);
            SpriteMenuSetDispFlagAll(n1, 0, 0.0f);
            n2 = 0;
        }
        x1 = g::f32_014657c0;
        n3 = 0;
L_137e7f4:;
        slot::dyn(at<int32_t>(p1 + 40), n1, 0, 0, 0, n5, n6, n7, n8, x1, x4, x5, x6, x7, x8, x9, x10, fr, xd, 0x137e80cu);
        slot::dyn(at<int32_t>(p1 + 44), n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x137e818u);
        slot::scrRun(fr, xd, nd, 0x137e820u);
    }
}

// controllerAlertDisable (0x137e828)
int32_t controllerAlertDisable(int32_t n1)
{
    const int32_t n2 = n1 != 1 ? int32_t(g::i32_014664e8 - 1) : int32_t(g::i32_014664e8 + 1);
    at<int32_t>(g::a_014664e8) = n2;
    const int32_t n3 = at<int32_t>(g::a_014664e8);
    if (n3 < 0)
    {
        at<int32_t>(g::a_014664e8) = 0;
        return n3;
    }
    return n3;
}

// NICO_is_quake_attack_hit (0x137e868)
int32_t NICO_is_quake_attack_hit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const uint32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    return (int32_t)((n2 ^ 1) == 0);
}

// NICO_is_quake_attack_hit_except_boss (0x137e898)
int32_t NICO_is_quake_attack_hit_except_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    if (n2 == 1 && (at<uint64_t>(fr) & 1ull) == 0ull)
        return n2;
    return 0;
}

// NICO_is_quake_attack_hit_only_boss (0x137e8e0)
int32_t NICO_is_quake_attack_hit_only_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    uint32_t n3{};
    if (n2 != 1 || (at<uint64_t>(fr) & 1ull) != 0ull)
    {
        n3 = 0;
        return n3 ^ 1;
    }
    n3 = 1;
    return n3 ^ 1;
}

// NICO_is_hit_except_underwater_or_boss (0x137e978)
int32_t NICO_is_hit_except_underwater_or_boss(int32_t n1)
{
    int32_t n2{}, n3{};
    uint32_t nd{}, p1{};
    float xd{};
    uint64_t w1{};
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e9a0u);
        if (at<int32_t>(p1 + 1872) == at<int32_t>(linked<0x137e9a0u, 0x137e9a8u>()))
        {
            n3 = 0;
            goto L_137e9b8;
        }
    }
    n3 = 1;
L_137e9b8:;
    w1 = getPlayerLastAttrStatus();
    return n3 != 0 ? (int32_t)(((w1 & 1ull) == 0ull ? 0 : 1) == 0) : 0;
}

// gamecore_sub_0137EA00 (0x137ea00)
void gamecore_sub_0137EA00(gptr<S7578> p1)
{
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    p1->f32_0010 = 0.0f;
    p1->f32_0014 = 0.0f;
    p1->f32_0018 = 0.0f;
    p1->f32_001c = 1.0f;
    p1->f32_0020 = 0.0f;
    p1->f32_0024 = 0.0f;
    p1->f32_0028 = 0.0f;
    p1->f32_002c = 1.0f;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    p1->f32_0040 = 0.0f;
    p1->f32_0044 = 0.0f;
    p1->f32_0048 = 0.0f;
    p1->f32_004c = 1.0f;
    p1->f32_0050 = 0.0f;
    p1->f32_0054 = 0.0f;
    p1->f32_0058 = 0.0f;
    p1->f32_005c = 1.0f;
    p1->f32_0060 = 0.0f;
    p1->f32_0064 = 0.0f;
    p1->f32_0068 = 0.0f;
    p1->f32_006c = 1.0f;
    p1->f32_0070 = 0.0f;
    p1->f32_0074 = 0.0f;
    p1->f32_0078 = 0.0f;
    p1->f32_007c = 1.0f;
    p1->f32_0080 = 0.0f;
    p1->f32_0084 = 0.0f;
    p1->f32_0088 = 0.0f;
    p1->f32_008c = 1.0f;
    p1->f32_0090 = 0.0f;
    p1->f32_0094 = 0.0f;
    p1->f32_0098 = 0.0f;
    p1->f32_009c = 1.0f;
    p1->i32_00a0 = 0;
    p1->f32_00a4 = 0.0333667f;
    p1->f32_00b0 = 0.0f;
    p1->f32_00b4 = 0.0f;
    p1->f32_00b8 = 0.0f;
    p1->f32_00bc = 1.0f;
    p1->f32_00c0 = 0.0f;
    p1->f32_00c4 = 0.0f;
    p1->f32_00c8 = 0.0f;
    p1->f32_00cc = 1.0f;
    p1->f32_00d0 = 0.0f;
    p1->f32_00d4 = 0.0f;
    p1->f32_00d8 = 0.0f;
    p1->f32_00dc = 1.0f;
    p1->f32_00e0 = 0.0f;
    p1->f32_00e4 = 0.0f;
    p1->f32_00e8 = 0.0f;
    p1->f32_00ec = 1.0f;
    p1->f32_00f0 = 0.0f;
    p1->f32_00f4 = 0.0f;
    p1->f32_00f8 = 0.0f;
    p1->f32_00fc = 1.0f;
    p1->f32_0100 = 0.0f;
    p1->f32_0104 = 0.0f;
    p1->f32_0108 = 0.0f;
    p1->f32_010c = 1.0f;
    p1->f32_0110 = 0.0f;
    p1->f32_0114 = 0.0f;
    p1->f32_0118 = 0.0f;
    p1->f32_011c = 1.0f;
    p1->f32_0120 = 0.0f;
    p1->f32_0124 = 0.0f;
    p1->f32_0128 = 0.0f;
    p1->f32_012c = 1.0f;
    p1->f32_0130 = 0.0f;
    p1->f32_0134 = 0.0f;
    p1->f32_0138 = 0.0f;
    p1->f32_013c = 1.0f;
    p1->f32_0140 = 0.0f;
    p1->f32_0144 = 0.0f;
    p1->f32_0148 = 0.0f;
    p1->f32_014c = 1.0f;
    p1->f32_0154 = 0.0333667f;
    p1->i32_0150 = 0;
    p1->f32_0160 = 0.0f;
    p1->f32_0164 = 0.0f;
    p1->f32_0168 = 0.0f;
    p1->f32_016c = 1.0f;
    p1->f32_0170 = 0.0f;
    p1->f32_0174 = 0.0f;
    p1->f32_0178 = 0.0f;
    p1->f32_017c = 1.0f;
    p1->f32_0180 = 0.0f;
    p1->f32_0184 = 0.0f;
    p1->f32_0188 = 0.0f;
    p1->f32_018c = 1.0f;
    p1->f32_0190 = 0.0f;
    p1->f32_0194 = 0.0f;
    p1->f32_0198 = 0.0f;
    p1->f32_019c = 1.0f;
    p1->f32_01a0 = 0.0f;
    p1->f32_01a4 = 0.0f;
    p1->f32_01a8 = 0.0f;
    p1->f32_01ac = 1.0f;
    p1->f32_01b0 = 0.0f;
    p1->f32_01b4 = 0.0f;
    p1->f32_01b8 = 0.0f;
    p1->f32_01bc = 1.0f;
    p1->f32_01c0 = 0.0f;
    p1->f32_01c4 = 0.0f;
    p1->f32_01c8 = 0.0f;
    p1->f32_01cc = 1.0f;
    p1->f32_01d0 = 0.0f;
    p1->f32_01d4 = 0.0f;
    p1->f32_01d8 = 0.0f;
    p1->f32_01dc = 1.0f;
    p1->f32_01e0 = 0.0f;
    p1->f32_01e4 = 0.0f;
    p1->f32_01e8 = 0.0f;
    p1->f32_01ec = 1.0f;
    p1->f32_01f0 = 0.0f;
    p1->f32_01f4 = 0.0f;
    p1->f32_01f8 = 0.0f;
    p1->f32_01fc = 1.0f;
    p1->f32_0204 = 0.0333667f;
    p1->i32_0200 = 0;
    p1->f32_0220 = 0.0f;
    p1->f32_0224 = 0.0f;
    p1->f32_0228 = 0.0f;
    p1->f32_022c = 1.0f;
    p1->f32_0230 = 0.0f;
    p1->f32_0234 = 0.0f;
    p1->f32_0238 = 0.0f;
    p1->f32_023c = 1.0f;
    p1->f32_0210 = 0.0f;
    p1->f32_0214 = 0.0f;
    p1->f32_0218 = 0.0f;
    p1->f32_021c = 1.0f;
    p1->i32_0244 = 0;
    p1->i32_0240 = 0;
}

// gamecore_sub_01380900 (0x1380900)
void gamecore_sub_01380900(gptr<S7469> p1, gptr<S7598> p2, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x138093cu);
    const uint64_t w1 = g::u64_014685c0;
    at<uint64_t>(fr + 40) = g::u64_014685c8;
    at<uint64_t>(fr + 32) = w1;
    at<q128>(fr) = at<q128>(at<int32_t>(p3 + 308));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(at<float>(fr + 32));
    const float x2 = fin(at<float>(fr + 36));
    const float x3 = fin(at<float>(fr + 40));
    const float x4 = fin(at<float>(fr + 44));
    const float x5 = 0.0f + 1.0f;
    const float x6 = 0.0f + 1.0f;
    const float x7 = 0.0f + 1.0f;
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = fin(at<float>(p4 + 4)) * x7;
    const float x10 = fin(at<float>(p4 + 8)) * x5;
    const float x11 = fin(at<float>(p4)) * x6;
    const float x12 = x9 + 0.0f * 0.0f;
    const float x13 = x10 + 0.0f * 0.0f;
    const float x14 = x11 + 0.0f * 0.0f;
    const float x15 = x9 + x12 * x5;
    const float x16 = x10 + x13 * x6;
    const float x17 = x11 + x14 * x7;
    const float x18 = x12 * x15;
    const float x19 = x13 * x16;
    const float x20 = x14 * x17;
    const float x21 = x13 * x17;
    const float x22 = x14 * x15;
    const float x23 = x12 * x16;
    at<float>(fr + 32) = (x5 - (x19 * x7 + x18 * x5)) * x1 + ((x22 + x16 * x8) * x7 + 0.0f * 0.0f) * x2 + (x21 - x15 * x8) * x3 + 0.0f * x4;
    at<float>(fr + 36) = (x22 - x16 * x8) * x1 + (x6 - (x20 * x5 + x19 * x6)) * x2 + ((x23 + x17 * x8) * x5 + 0.0f * 0.0f) * x3 + 0.0f * x4;
    at<float>(fr + 40) = ((x21 + x15 * x8) * x6 + 0.0f * 0.0f) * x1 + (x23 - x17 * x8) * x2 + (x7 - (x18 * x6 + x20 * x7)) * x3 + 0.0f * x4;
    at<float>(fr + 44) = 0.0f * x1 + 0.0f * x2 + 0.0f * x3 + 1.0f * x4;
    const float x24 = at<float>(fr + 4);
    const float x25 = at<float>(fr + 8);
    const float x26 = at<float>(fr + 12);
    const float x27 = at<float>(fr + 36);
    const float x28 = at<float>(fr + 40);
    at<float>(fr) = fin(at<float>(fr)) + fin(at<float>(fr + 32));
    at<float>(fr + 4) = fin(x24) + fin(x27);
    at<float>(fr + 8) = fin(x25) + fin(x28);
    at<float>(fr + 12) = x26;
    at<q128>(fr + 16) = g::q_001e1010;
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x29 = fin(at<float>(fr + 16));
    const float x30 = fin(at<float>(fr + 20));
    const float x31 = fin(at<float>(fr + 24));
    const float x32 = fin(at<float>(fr + 28));
    const float x33 = 0.0f + 1.0f;
    const float x34 = 0.0f + 1.0f;
    const float x35 = 0.0f + 1.0f;
    const float x36 = fin(at<float>(p5 + 12));
    const float x37 = fin(at<float>(p5 + 4)) * x35;
    const float x38 = fin(at<float>(p5 + 8)) * x33;
    const float x39 = fin(at<float>(p5)) * x34;
    const float x40 = x37 + 0.0f * 0.0f;
    const float x41 = x38 + 0.0f * 0.0f;
    const float x42 = x39 + 0.0f * 0.0f;
    const float x43 = x37 + x40 * x33;
    const float x44 = x38 + x41 * x34;
    const float x45 = x39 + x42 * x35;
    const float x46 = x40 * x43;
    const float x47 = x41 * x44;
    const float x48 = x42 * x45;
    const float x49 = x41 * x45;
    const float x50 = x42 * x43;
    const float x51 = x40 * x44;
    at<float>(fr + 16) = (x33 - (x47 * x35 + x46 * x33)) * x29 + ((x50 + x44 * x36) * x35 + 0.0f * 0.0f) * x30 + (x49 - x43 * x36) * x31 + 0.0f * x32;
    at<float>(fr + 20) = (x50 - x44 * x36) * x29 + (x34 - (x48 * x33 + x47 * x34)) * x30 + ((x51 + x45 * x36) * x33 + 0.0f * 0.0f) * x31 + 0.0f * x32;
    at<float>(fr + 24) = ((x49 + x43 * x36) * x34 + 0.0f * 0.0f) * x29 + (x51 - x45 * x36) * x30 + (x35 - (x46 * x34 + x48 * x35)) * x31 + 0.0f * x32;
    at<float>(fr + 28) = 0.0f * x29 + 0.0f * x30 + 0.0f * x31 + 1.0f * x32;
    at<float>(fr + 20) = 1.0f;
    const float x52 = fin(at<float>(fr + 16));
    const float x53 = fin(at<float>(fr + 20));
    const float x54 = fin(at<float>(fr + 24));
    const float x55 = at<float>(fr + 28);
    const float x56 = frsqrt(1.0f, 1.0f * (x52 * x52) + 1.0f * (x53 * x53) + 1.0f * (x54 * x54));
    at<float>(fr + 16) = x52 * x56;
    at<float>(fr + 20) = x53 * x56;
    at<float>(fr + 24) = x54 * x56;
    at<float>(fr + 28) = x55;
    const float x57 = fdiv(fin(p1->f32_0354), fin(p1->f32_0350));
    const float x58 = p2->f32_0094;
    const float x59 = p2->f32_0098;
    const float x60 = p2->f32_009c;
    p2->f32_0030 = fin(p2->f32_0090) * x57;
    p2->f32_0034 = fin(x58) * x57;
    p2->f32_0038 = fin(x59) * x57;
    p2->f32_003c = fin(x60) * x57;
    const float x61 = fin(p1->f32_0358);
    const float x62 = at<float>(fr + 20);
    const float x63 = at<float>(fr + 24);
    const float x64 = at<float>(fr + 28);
    p2->f32_0040 = fin(at<float>(fr + 16)) * x61;
    p2->f32_0044 = fin(x62) * x61;
    p2->f32_0048 = fin(x63) * x61;
    p2->f32_004c = fin(x64) * x61;
    q128 q1 = p2->q_0080;
    p2->q_0060 = at<q128>(fr);
    p2->q_0050 = q1;
    p2->q_0070 = g::q_001e0f90;
    const float x65 = fin(p1->f32_0358);
    const float x66 = p2->f32_0064;
    const float x67 = p2->f32_0068;
    const float x68 = p2->f32_006c;
    const float x69 = p2->f32_0084;
    const float x70 = p2->f32_0088;
    const float x71 = p2->f32_008c;
    at<float>(fr + 80) = fin(p2->f32_0060) - fin(p2->f32_0080);
    at<float>(fr + 84) = fin(x66) - fin(x69);
    at<float>(fr + 88) = fin(x67) - fin(x70);
    at<float>(fr + 92) = fin(x68) - fin(x71);
    const float x72 = fin(at<float>(fr + 80));
    const float x73 = fin(at<float>(fr + 84));
    const float x74 = fin(at<float>(fr + 88));
    const float x75 = fin(at<float>(fr + 80));
    const float x76 = fin(at<float>(fr + 84));
    const float x77 = fin(at<float>(fr + 88));
    const float x78 = at<float>(fr + 92);
    const float x79 = frsqrt(1.0f, 1.0f * (x75 * x75) + 1.0f * (x76 * x76) + 1.0f * (x77 * x77));
    at<float>(fr + 80) = x75 * x79;
    at<float>(fr + 84) = x76 * x79;
    at<float>(fr + 88) = x77 * x79;
    at<float>(fr + 92) = x78;
    const float x80 = fin(p2->f32_0030);
    const float x81 = fin(p2->f32_0034);
    const float x82 = fin(p2->f32_0038);
    const float x83 = p2->f32_003c;
    const float x84 = frsqrt(1.0f, 1.0f * (x80 * x80) + 1.0f * (x81 * x81) + 1.0f * (x82 * x82));
    at<float>(fr + 48) = x80 * x84;
    at<float>(fr + 52) = x81 * x84;
    at<float>(fr + 56) = x82 * x84;
    at<float>(fr + 60) = x83;
    const float x85 = fin(p2->f32_0040);
    const float x86 = fin(p2->f32_0044);
    const float x87 = fin(p2->f32_0048);
    const float x88 = p2->f32_004c;
    const float x89 = frsqrt(1.0f, 1.0f * (x85 * x85) + 1.0f * (x86 * x86) + 1.0f * (x87 * x87));
    at<float>(fr + 64) = x85 * x89;
    at<float>(fr + 68) = x86 * x89;
    at<float>(fr + 72) = x87 * x89;
    at<float>(fr + 76) = x88;
    const float x90 = fin(p2->f32_0030);
    const float x91 = fin(p2->f32_0034);
    const float x92 = fin(p2->f32_0038);
    const float x93 = 0.0f + 1.0f;
    const float x94 = fin(at<float>(fr + 52)) * fin(at<float>(fr + 84));
    const float x95 = fin(p2->f32_0040);
    const float x96 = fin(p2->f32_0044);
    const float x97 = fin(p2->f32_0048);
    const float x98 = 0.0f + 1.0f;
    const float x99 = fin(at<float>(fr + 68)) * fin(at<float>(fr + 84));
    const float x100 = AI_GetTimeFromAccelC3(fsqrt(1.0f * (x90 * x90) + 1.0f * (x91 * x91) + 1.0f * (x92 * x92)) * fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr + 48)) * fin(at<float>(fr + 80)) + x93 * x94 + x93 * (fin(at<float>(fr + 56)) * fin(at<float>(fr + 88)))) | 0))), fsqrt(1.0f * (x95 * x95) + 1.0f * (x96 * x96) + 1.0f * (x97 * x97)) * fin(asfloat((uint32_t)(asint(0.0f + fin(at<float>(fr + 64)) * fin(at<float>(fr + 80)) + x98 * x99 + x98 * (fin(at<float>(fr + 72)) * fin(at<float>(fr + 88)))) | 0))), fsqrt(1.0f * (x72 * x72) + 1.0f * (x73 * x73) + 1.0f * (x74 * x74)), x65 + x65);
    p2->f32_00a0 = x100;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x101 = fdiv(6.283185f, fin(p1->f32_0358));
    if (x101 < fin(x100))
        p2->f32_00a0 = x101;
    float x102 = p2->f32_00a0;
    const float x103 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (fin(x102) < x103)
    {
        p2->f32_00a0 = x103;
        x102 = x103;
    }
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x102, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    slot::AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr, xd, nd, 0x1380d4cu);
}

// gamecore_sub_01380D78 (0x1380d78)
void gamecore_sub_01380D78(gptr<S7600> p1, gptr<S7598> p2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x1380db8u);
    const uint64_t w1 = g::u64_014685c0;
    at<uint64_t>(fr + 56) = g::u64_014685c8;
    at<uint64_t>(fr + 48) = w1;
    at<q128>(fr + 32) = at<q128>(at<int32_t>(p3 + 308));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(at<float>(fr + 48));
    const float x2 = fin(at<float>(fr + 52));
    const float x3 = fin(at<float>(fr + 56));
    const float x4 = fin(at<float>(fr + 60));
    const float x5 = 0.0f + 1.0f;
    const float x6 = 0.0f + 1.0f;
    const float x7 = 0.0f + 1.0f;
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = fin(at<float>(p4 + 4)) * x7;
    const float x10 = fin(at<float>(p4 + 8)) * x5;
    const float x11 = fin(at<float>(p4)) * x6;
    const float x12 = x9 + 0.0f * 0.0f;
    const float x13 = x10 + 0.0f * 0.0f;
    const float x14 = x11 + 0.0f * 0.0f;
    const float x15 = x9 + x12 * x5;
    const float x16 = x10 + x13 * x6;
    const float x17 = x11 + x14 * x7;
    const float x18 = x12 * x15;
    const float x19 = x13 * x16;
    const float x20 = x14 * x17;
    const float x21 = x13 * x17;
    const float x22 = x14 * x15;
    const float x23 = x12 * x16;
    at<float>(fr + 48) = (x5 - (x19 * x7 + x18 * x5)) * x1 + ((x22 + x16 * x8) * x7 + 0.0f * 0.0f) * x2 + (x21 - x15 * x8) * x3 + 0.0f * x4;
    at<float>(fr + 52) = (x22 - x16 * x8) * x1 + (x6 - (x20 * x5 + x19 * x6)) * x2 + ((x23 + x17 * x8) * x5 + 0.0f * 0.0f) * x3 + 0.0f * x4;
    at<float>(fr + 56) = ((x21 + x15 * x8) * x6 + 0.0f * 0.0f) * x1 + (x23 - x17 * x8) * x2 + (x7 - (x18 * x6 + x20 * x7)) * x3 + 0.0f * x4;
    at<float>(fr + 60) = 0.0f * x1 + 0.0f * x2 + 0.0f * x3 + 1.0f * x4;
    const float x24 = at<float>(fr + 36);
    const float x25 = at<float>(fr + 40);
    const float x26 = at<float>(fr + 44);
    const float x27 = at<float>(fr + 52);
    const float x28 = at<float>(fr + 56);
    at<float>(fr + 32) = fin(at<float>(fr + 32)) + fin(at<float>(fr + 48));
    at<float>(fr + 36) = fin(x24) + fin(x27);
    at<float>(fr + 40) = fin(x25) + fin(x28);
    at<float>(fr + 44) = x26;
    at<q128>(fr + 16) = g::q_001e1010;
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x29 = fin(at<float>(fr + 16));
    const float x30 = fin(at<float>(fr + 20));
    const float x31 = fin(at<float>(fr + 24));
    const float x32 = fin(at<float>(fr + 28));
    const float x33 = 0.0f + 1.0f;
    const float x34 = 0.0f + 1.0f;
    const float x35 = 0.0f + 1.0f;
    const float x36 = fin(at<float>(p5 + 12));
    const float x37 = fin(at<float>(p5 + 4)) * x35;
    const float x38 = fin(at<float>(p5 + 8)) * x33;
    const float x39 = fin(at<float>(p5)) * x34;
    const float x40 = x37 + 0.0f * 0.0f;
    const float x41 = x38 + 0.0f * 0.0f;
    const float x42 = x39 + 0.0f * 0.0f;
    const float x43 = x37 + x40 * x33;
    const float x44 = x38 + x41 * x34;
    const float x45 = x39 + x42 * x35;
    const float x46 = x40 * x43;
    const float x47 = x41 * x44;
    const float x48 = x42 * x45;
    const float x49 = x41 * x45;
    const float x50 = x42 * x43;
    const float x51 = x40 * x44;
    at<float>(fr + 16) = (x33 - (x47 * x35 + x46 * x33)) * x29 + ((x50 + x44 * x36) * x35 + 0.0f * 0.0f) * x30 + (x49 - x43 * x36) * x31 + 0.0f * x32;
    at<float>(fr + 20) = (x50 - x44 * x36) * x29 + (x34 - (x48 * x33 + x47 * x34)) * x30 + ((x51 + x45 * x36) * x33 + 0.0f * 0.0f) * x31 + 0.0f * x32;
    at<float>(fr + 24) = ((x49 + x43 * x36) * x34 + 0.0f * 0.0f) * x29 + (x51 - x45 * x36) * x30 + (x35 - (x46 * x34 + x48 * x35)) * x31 + 0.0f * x32;
    at<float>(fr + 28) = 0.0f * x29 + 0.0f * x30 + 0.0f * x31 + 1.0f * x32;
    at<float>(fr + 20) = 1.0f;
    const float x52 = fin(at<float>(fr + 16));
    const float x53 = fin(at<float>(fr + 20));
    const float x54 = fin(at<float>(fr + 24));
    const float x55 = at<float>(fr + 28);
    const float x56 = frsqrt(1.0f, 1.0f * (x52 * x52) + 1.0f * (x53 * x53) + 1.0f * (x54 * x54));
    at<float>(fr + 16) = x52 * x56;
    at<float>(fr + 20) = x53 * x56;
    at<float>(fr + 24) = x54 * x56;
    at<float>(fr + 28) = x55;
    q128 q1 = p2->q_0080;
    p2->q_0060 = at<q128>(fr + 32);
    p2->q_0050 = q1;
    const float x57 = p2->f32_0064;
    const float x58 = p2->f32_0068;
    const float x59 = p2->f32_006c;
    const float x60 = p2->f32_0054;
    const float x61 = p2->f32_0058;
    const float x62 = p2->f32_005c;
    at<float>(fr) = fin(p2->f32_0060) - fin(p2->f32_0050);
    at<float>(fr + 4) = fin(x57) - fin(x60);
    at<float>(fr + 8) = fin(x58) - fin(x61);
    at<float>(fr + 12) = fin(x59) - fin(x62);
    const float x63 = fin(at<float>(fr));
    const float x64 = fin(at<float>(fr + 4));
    const float x65 = fin(at<float>(fr + 8));
    const float x66 = fsqrt(1.0f * (x63 * x63) + 1.0f * (x64 * x64) + 1.0f * (x65 * x65));
    const float x67 = fdiv(1.0f, x66);
    const float x68 = at<float>(fr + 4);
    const float x69 = at<float>(fr + 8);
    const float x70 = at<float>(fr + 12);
    at<float>(fr) = fin(at<float>(fr)) * x67;
    at<float>(fr + 4) = fin(x68) * x67;
    at<float>(fr + 8) = fin(x69) * x67;
    at<float>(fr + 12) = fin(x70) * x67;
    const float x71 = fin(p1->f32_0358);
    const float x72 = at<float>(fr + 4);
    const float x73 = at<float>(fr + 8);
    const float x74 = at<float>(fr + 12);
    p2->f32_0040 = fin(at<float>(fr)) * x71;
    p2->f32_0044 = fin(x72) * x71;
    p2->f32_0048 = fin(x73) * x71;
    p2->f32_004c = fin(x74) * x71;
    p2->q_0030 = p2->q_0090;
    p2->q_0070 = g::q_001e0f90;
    const float x75 = fdiv(x66, fin(p1->f32_0358));
    p2->f32_00a0 = x75;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x76 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (x75 < x76)
        p2->f32_00a0 = x76;
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, p2->f32_00a0, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    slot::AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr, xd, nd, 0x138107cu);
}

// gamecore_sub_013810A8 (0x13810a8)
void gamecore_sub_013810A8(gptr<S7601> p1, gptr<S7598> p2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x13810e8u);
    const uint64_t w1 = g::u64_014685c0;
    at<uint64_t>(fr + 56) = g::u64_014685c8;
    at<uint64_t>(fr + 48) = w1;
    at<q128>(fr + 16) = at<q128>(at<int32_t>(p3 + 308));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(at<float>(fr + 48));
    const float x2 = fin(at<float>(fr + 52));
    const float x3 = fin(at<float>(fr + 56));
    const float x4 = fin(at<float>(fr + 60));
    const float x5 = 0.0f + 1.0f;
    const float x6 = 0.0f + 1.0f;
    const float x7 = 0.0f + 1.0f;
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = fin(at<float>(p4 + 4)) * x7;
    const float x10 = fin(at<float>(p4 + 8)) * x5;
    const float x11 = fin(at<float>(p4)) * x6;
    const float x12 = x9 + 0.0f * 0.0f;
    const float x13 = x10 + 0.0f * 0.0f;
    const float x14 = x11 + 0.0f * 0.0f;
    const float x15 = x9 + x12 * x5;
    const float x16 = x10 + x13 * x6;
    const float x17 = x11 + x14 * x7;
    const float x18 = x12 * x15;
    const float x19 = x13 * x16;
    const float x20 = x14 * x17;
    const float x21 = x13 * x17;
    const float x22 = x14 * x15;
    const float x23 = x12 * x16;
    at<float>(fr + 48) = (x5 - (x19 * x7 + x18 * x5)) * x1 + ((x22 + x16 * x8) * x7 + 0.0f * 0.0f) * x2 + (x21 - x15 * x8) * x3 + 0.0f * x4;
    at<float>(fr + 52) = (x22 - x16 * x8) * x1 + (x6 - (x20 * x5 + x19 * x6)) * x2 + ((x23 + x17 * x8) * x5 + 0.0f * 0.0f) * x3 + 0.0f * x4;
    at<float>(fr + 56) = ((x21 + x15 * x8) * x6 + 0.0f * 0.0f) * x1 + (x23 - x17 * x8) * x2 + (x7 - (x18 * x6 + x20 * x7)) * x3 + 0.0f * x4;
    at<float>(fr + 60) = 0.0f * x1 + 0.0f * x2 + 0.0f * x3 + 1.0f * x4;
    const float x24 = at<float>(fr + 20);
    const float x25 = at<float>(fr + 24);
    const float x26 = at<float>(fr + 28);
    const float x27 = at<float>(fr + 52);
    const float x28 = at<float>(fr + 56);
    at<float>(fr + 16) = fin(at<float>(fr + 16)) + fin(at<float>(fr + 48));
    at<float>(fr + 20) = fin(x24) + fin(x27);
    at<float>(fr + 24) = fin(x25) + fin(x28);
    at<float>(fr + 28) = x26;
    at<q128>(fr + 32) = g::q_001e1010;
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x29 = fin(at<float>(fr + 32));
    const float x30 = fin(at<float>(fr + 36));
    const float x31 = fin(at<float>(fr + 40));
    const float x32 = fin(at<float>(fr + 44));
    const float x33 = 0.0f + 1.0f;
    const float x34 = 0.0f + 1.0f;
    const float x35 = 0.0f + 1.0f;
    const float x36 = fin(at<float>(p5 + 12));
    const float x37 = fin(at<float>(p5 + 4)) * x35;
    const float x38 = fin(at<float>(p5 + 8)) * x33;
    const float x39 = fin(at<float>(p5)) * x34;
    const float x40 = x37 + 0.0f * 0.0f;
    const float x41 = x38 + 0.0f * 0.0f;
    const float x42 = x39 + 0.0f * 0.0f;
    const float x43 = x37 + x40 * x33;
    const float x44 = x38 + x41 * x34;
    const float x45 = x39 + x42 * x35;
    const float x46 = x40 * x43;
    const float x47 = x41 * x44;
    const float x48 = x42 * x45;
    const float x49 = x41 * x45;
    const float x50 = x42 * x43;
    const float x51 = x40 * x44;
    at<float>(fr + 32) = (x33 - (x47 * x35 + x46 * x33)) * x29 + ((x50 + x44 * x36) * x35 + 0.0f * 0.0f) * x30 + (x49 - x43 * x36) * x31 + 0.0f * x32;
    at<float>(fr + 36) = (x50 - x44 * x36) * x29 + (x34 - (x48 * x33 + x47 * x34)) * x30 + ((x51 + x45 * x36) * x33 + 0.0f * 0.0f) * x31 + 0.0f * x32;
    at<float>(fr + 40) = ((x49 + x43 * x36) * x34 + 0.0f * 0.0f) * x29 + (x51 - x45 * x36) * x30 + (x35 - (x46 * x34 + x48 * x35)) * x31 + 0.0f * x32;
    at<float>(fr + 44) = 0.0f * x29 + 0.0f * x30 + 0.0f * x31 + 1.0f * x32;
    at<float>(fr + 36) = 1.0f;
    const float x52 = fin(at<float>(fr + 32));
    const float x53 = fin(at<float>(fr + 36));
    const float x54 = fin(at<float>(fr + 40));
    const float x55 = at<float>(fr + 44);
    const float x56 = frsqrt(1.0f, 1.0f * (x52 * x52) + 1.0f * (x53 * x53) + 1.0f * (x54 * x54));
    at<float>(fr + 32) = x52 * x56;
    at<float>(fr + 36) = x53 * x56;
    at<float>(fr + 40) = x54 * x56;
    at<float>(fr + 44) = x55;
    p2->q_0060 = at<q128>(fr + 16);
    const float x57 = p2->f32_0064;
    const float x58 = p2->f32_0068;
    const float x59 = p2->f32_006c;
    const float x60 = p2->f32_0054;
    const float x61 = p2->f32_0058;
    const float x62 = p2->f32_005c;
    at<float>(fr) = fin(p2->f32_0060) - fin(p2->f32_0050);
    at<float>(fr + 4) = fin(x57) - fin(x60);
    at<float>(fr + 8) = fin(x58) - fin(x61);
    at<float>(fr + 12) = fin(x59) - fin(x62);
    const float x63 = fin(at<float>(fr));
    const float x64 = fin(at<float>(fr + 4));
    const float x65 = fin(at<float>(fr + 8));
    const float x66 = fdiv(1.0f, fsqrt(1.0f * (x63 * x63) + 1.0f * (x64 * x64) + 1.0f * (x65 * x65)));
    const float x67 = at<float>(fr + 4);
    const float x68 = at<float>(fr + 8);
    const float x69 = at<float>(fr + 12);
    at<float>(fr) = fin(at<float>(fr)) * x66;
    at<float>(fr + 4) = fin(x67) * x66;
    at<float>(fr + 8) = fin(x68) * x66;
    at<float>(fr + 12) = fin(x69) * x66;
    const float x70 = fin(p1->f32_0358);
    const float x71 = at<float>(fr + 4);
    const float x72 = at<float>(fr + 8);
    const float x73 = at<float>(fr + 12);
    p2->f32_0040 = fin(at<float>(fr)) * x70;
    p2->f32_0044 = fin(x71) * x70;
    p2->f32_0048 = fin(x72) * x70;
    p2->f32_004c = fin(x73) * x70;
    float x74 = p2->f32_00a0;
    p2->q_0030 = p2->q_0090;
    const float x75 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (fin(x74) < x75)
    {
        p2->f32_00a0 = x75;
        x74 = x75;
    }
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x74, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    slot::AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr, xd, nd, 0x1381374u);
}

// gamecore_sub_01381AA8 (0x1381aa8)
void gamecore_sub_01381AA8(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x1 = p1->f32_01a4;
    const float x2 = p1->f32_01a0;
    uint32_t nd{};
    float xd{};
    if (fin(x1) > fin(x2))
    {
        AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x2);
        slot::AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a0, fr, xd, nd, 0x1381b84u);
        return;
    }
    AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x1);
    slot::AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a4, fr, xd, nd, 0x1381b40u);
}

// gamecore_sub_01382FC8 (0x1382fc8)
void gamecore_sub_01382FC8(gptr<S7469> p1, int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (!(n1 < p1->i32_0084))
        return;
    const int32_t n2 = p1->i32_0010;
    uint32_t nd{};
    float xd{};
    if (n2 != 0)
    {
        if (n2 != 1)
            return;
        slot::gamecore_sub_01382388(p1, p1->i32_0034, fr, xd, nd, 0x138314cu);
        slot::gamecore_sub_01382610(p1, p1->i32_0034, fr, xd, nd, 0x1383158u);
    }
    else
    {
        const int32_t n3 = p1->p_0004->i32_0050;
        if (n2 < n3)
        {
            int32_t n4 = 0;
            uint32_t p2 = (uint32_t)p1 + 20;
            int32_t n5 = 0;
            int32_t n6 = 0;
            for (;;)
            {
                tick(32);
                int32_t n7{}, n8{};
                if (n4 != n3 - 1)
                {
                    n7 = at<int32_t>(p2 + 4);
                    n8 = 1;
                }
                else
                {
                    n7 = 0;
                    n8 = 0;
                }
                const int32_t n9 = at<int32_t>(p2);
                if (n9 == 0)
                    n6 = n9;
                else
                {
                    slot::gamecore_sub_013828A8(p1, n9, n6, n7, n5, fr, xd, nd, 0x1383064u);
                    n6 = at<int32_t>(p2);
                }
                if (n4 + 1 >= n3)
                {
                    w2 = sx64(n8);
                    break;
                }
                n4 += 1;
                p2 += 4;
                n5 += 29;
            }
        }
        if (n3 > 0)
        {
            int32_t n10 = p1->p_0014;
            int32_t n11 = (uint32_t)p1 + 20;
            int32_t n12 = 0;
            for (;;)
            {
                tick(32);
                if (n10 != 0)
                {
                    slot::iosDlPushLayer(0x12ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13830a8u);
                    slot::modelResetSurface(18, xd, nd, 0x13830b0u);
                    const int32_t n13 = slot::texSearchMopByName(g::a_01468620, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13830b8u);
                    slot::texTransRequest(n13, 0, 0, fr, xd, nd, 0x13830c8u);
                    tick(8);
                    gsRegBegin();
                    slot::gsReg(0x47ull, 0x51001ull, xd, nd, 0x13830e0u);
                    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x13830f4u);
                    slot::gsRegEnd(fr, xd, nd, 0x13830fcu);
                    slot::transMicroCode(10, fr, xd, nd, 0x1383104u);
                    slot::meshDisp(n10, fr, xd, nd, 0x138310cu);
                    slot::meshFlip(n10, xd, nd, 0x1383114u);
                    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x138311cu);
                }
                if (n12 + 1 >= n3)
                    break;
                n10 = at<int32_t>(n11 + 4);
                n11 += 4;
                n12 += 1;
            }
            return;
        }
    }
}

// gamecore_sub_01384200 (0x1384200)
void gamecore_sub_01384200(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const uint64_t w1 = g::u64_01468630;
    at<uint64_t>(fr + 8) = g::u64_01468638;
    at<int32_t>(fr + 16) = 0;
    at<uint64_t>(fr) = w1;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetMeshClass(n1, xd, nd, 0x1384264u);
    int32_t n3 = at<int32_t>(p1 + 8);
    uint32_t n4 = 0;
    for (;;)
    {
        if (n3 > 0)
        {
            int32_t n5 = at<int32_t>(p1 + 12);
            int32_t n6 = 0;
            for (;;)
            {
                if (n5 > 0)
                {
                    const float x1 = (float)n6;
                    int32_t n7 = 0;
                    int32_t n8 = 0;
                    for (;;)
                    {
                        int32_t n14{};
                        uint32_t n15{};
                        if (n7 != 0 || n2 != 0)
                        {
                            const uint32_t n9 = slot::GetMeshClass(n1, xd, nd, 0x1384380u);
                            const uint32_t p2 = slot::GetMeshClass(n1, xd, nd, 0x138438cu);
                            at<float>(n8 + at<int32_t>(n9 + n4) + n6 * ((at<int32_t>(p2 + 12) << 6) + 16) + 208) = x1;
                            const uint32_t n10 = slot::GetMeshClass(n1, xd, nd, 0x13843b8u);
                            const uint32_t p3 = slot::GetMeshClass(n1, xd, nd, 0x13843c4u);
                            const uint32_t n11 = n7 + n2;
                            at<float>(n8 + at<int32_t>(n10 + n4) + n6 * ((at<int32_t>(p3 + 12) << 6) + 16) + 212) = 0.98999995f - (float)(int32_t)(n11 - (((int32_t)(n11 + (n11 >> 31)) >> 1) << 1)) * 0.5f;
                            const uint32_t n12 = slot::GetMeshClass(n1, xd, nd, 0x138442cu);
                            const uint32_t p4 = slot::GetMeshClass(n1, xd, nd, 0x1384438u);
                            at<float>(n8 + at<int32_t>(n12 + n4) + n6 * ((at<int32_t>(p4 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n13 = slot::GetMeshClass(n1, xd, nd, 0x1384464u);
                            const uint32_t p5 = slot::GetMeshClass(n1, xd, nd, 0x1384470u);
                            n14 = (at<int32_t>(p5 + 12) << 6) + 16;
                            n15 = n8 + at<int32_t>(n13 + n4);
                        }
                        else
                        {
                            const uint32_t n16 = slot::GetMeshClass(n1, xd, nd, 0x13842b8u);
                            const uint32_t p6 = slot::GetMeshClass(n1, xd, nd, 0x13842c4u);
                            at<float>(at<int32_t>(n16 + n4) + n6 * ((at<int32_t>(p6 + 12) << 6) + 16) + 208) = x1;
                            const uint32_t n17 = slot::GetMeshClass(n1, xd, nd, 0x13842ecu);
                            const uint32_t p7 = slot::GetMeshClass(n1, xd, nd, 0x13842f8u);
                            at<int32_t>(at<int32_t>(n17 + n4) + n6 * ((at<int32_t>(p7 + 12) << 6) + 16) + 212) = 0;
                            const uint32_t n18 = slot::GetMeshClass(n1, xd, nd, 0x1384320u);
                            const uint32_t p8 = slot::GetMeshClass(n1, xd, nd, 0x138432cu);
                            at<float>(at<int32_t>(n18 + n4) + n6 * ((at<int32_t>(p8 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n19 = slot::GetMeshClass(n1, xd, nd, 0x1384354u);
                            const uint32_t p9 = slot::GetMeshClass(n1, xd, nd, 0x1384360u);
                            n14 = (at<int32_t>(p9 + 12) << 6) + 16;
                            n15 = at<int32_t>(n19 + n4);
                        }
                        at<int32_t>(n15 + n6 * n14 + 220) = 0;
                        const uint32_t n20 = slot::GetMeshClass(n1, xd, nd, 0x13844a0u);
                        const uint32_t p10 = slot::GetMeshClass(n1, xd, nd, 0x13844acu);
                        at<q128>(n8 + at<int32_t>(n20 + n4) + n6 * ((at<int32_t>(p10 + 12) << 6) + 16) + 224) = at<q128>(fr);
                        const uint32_t n21 = slot::GetMeshClass(n1, xd, nd, 0x13844dcu);
                        const uint32_t p11 = slot::GetMeshClass(n1, xd, nd, 0x13844e8u);
                        at<q128>(n8 + at<int32_t>(n21 + n4) + n6 * ((at<int32_t>(p11 + 12) << 6) + 16) + 192) = g::q_001e0fc0;
                        n5 = at<int32_t>(p1 + 12);
                        if (n7 + 1 >= n5)
                            break;
                        n7 += 1;
                        n8 += 64;
                    }
                    n3 = at<int32_t>(p1 + 8);
                }
                if (n6 + 1 >= n3)
                    break;
                n6 += 1;
            }
        }
        const int32_t n22 = at<int32_t>(fr + 16);
        at<int32_t>(fr + 16) = n22 + 1;
        if (n22 + 1 >= 2)
            return;
        n4 += 4;
    }
}

// CreateDeathTentacle (0x1384c60)
void CreateDeathTentacle(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 16) = 0;
    int32_t n2 = 202;
    int32_t n3 = 1;
    while (60 < n2 - 58)
    {
        tick(32);
        n2 -= 58;
        n3 += 1;
    }
    at<int32_t>(fr + 4) = n3 + 1;
    at<int32_t>(fr) = 0;
    tick(8);
    const int32_t n4 = z2c::effectGetDamageWork(fr + 16);
    tick(8);
    float xd{};
    const int32_t n5 = createScriptObj(g::a_01384ec0, 0, g::a_001e0c88, 8192, 618, 8, n1, 0, fr, xd);
    if (n5 != 0)
    {
        g::i32_014664f0 = 0;
        uint32_t nd{};
        const uint32_t p1 = slot::iosMallocAlign(at<int32_t>(n5), 96, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1384d1cu);
        const int32_t n6 = slot::iosMallocAlign(at<int32_t>(n5), 404, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1384d30u);
        at<int32_t>(p1 + 68) = n6;
        at<int32_t>(p1 + 72) = 0;
        at<int32_t>(p1 + 64) = 10;
        at<int32_t>(p1 + 20) = 101;
        at<int32_t>(p1 + 32) = n4;
        at<int32_t>(p1 + 16) = n1;
        at<int32_t>(p1 + 24) = 0;
        at<int32_t>(p1 + 28) = 0;
        at<un64>(p1 + 76) = at<un64>(fr);
        const int32_t n7 = at<int32_t>(fr + 16);
        at<int32_t>(p1 + 84) = 0;
        at<int32_t>(p1 + 36) = n7;
        at<int32_t>(p1 + 88) = 0;
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1384d80u);
        q128 q1 = at<q128>(at<int32_t>(p2 + 308));
        at<q128>(p1 + 48) = q1;
        at<q128>(p1) = q1;
        tick(8);
        SetScriptObjDeleteCallBackFunc(n5, g::a_01384ee0, p1, fr);
        tick(8);
        setScriptObjArgument(n5, p1, fr);
        tick(8);
        GAMEUTIL_set_auto_get_flag_boss_interest_position(0);
        tick(8);
        GAMEUTIL_set_custom_boss_interest_position(p1 + 48);
        return;
    }
    g::i32_014664f0 = 1;
}

// gamecore_sub_01384E08 (0x1384e08)
int32_t gamecore_sub_01384E08(int32_t n1, gptr<S3235> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const gptr<S9941> p2 = p1->p_0004;
    int32_t n8 = p2->i32_0050;
    if (n8 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    int32_t n9 = p1->i32_0014;
    int32_t n10 = (uint32_t)p1 + 20;
    const int32_t n11 = p1;
    int32_t n12 = 0;
    for (;;)
    {
        tick(32);
        if (n9 != 0)
        {
            tick(8);
            x1 = meshObjectFree(n9, n11, n2, n3, n4, n5, n6, n7, x2, x3, x4, x5, x6, x7, x8, x9, fr);
            n8 = p2->i32_0050;
        }
        const bool b1 = n12 + 1 < n8;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n9 = at<int32_t>(n10 + 4);
        n10 += 4;
        n12 += 1;
    }
}

// gamecore_sub_01384EE0 (0x1384ee0)
int32_t gamecore_sub_01384EE0()
{
    return GAMEUTIL_set_auto_get_flag_boss_interest_position(1);
}

// GetMeshObjInfo (0x1384ef8)
int32_t GetMeshObjInfo(gptr<S7637> p1, int32_t n1, int32_t n2)
{
    const bool b1 = n1 < n2;
    int32_t n3{}, n4{};
    if (!b1)
    {
        n3 = 1;
        n4 = (int32_t)(b1);
    }
    else
    {
        int32_t n5 = 1;
        for (;;)
        {
            const int32_t n6 = n2 - n1 + 2;
            const bool b2 = n1 < n6;
            if (!b2)
            {
                n3 = n5 + 1;
                n4 = (int32_t)(b2);
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    p1->i32_0004 = n3;
    p1->i32_0000 = 0;
    return n4;
}

// gamecore_sub_01384F58 (0x1384f58)
void gamecore_sub_01384F58(gptr<S7469> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9933> p2 = p1->p_0004;
    uint32_t nd{};
    float xd{};
    if (p2->i32_0058 == 0)
    {
        do
        {
            tick(32);
            slot::scrRunM(1, fr, xd, nd, 0x1384f88u);
        } while (p2->i32_0058 == 0);
    }
    for (;;)
    {
        tick(32);
        const int32_t n1 = slot::gamecore_sub_01383F80(p1, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1384fa0u);
        p1->i32_0384 = n1;
        slot::scrRunM(1, fr, xd, nd, 0x1384facu);
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::chkBossTrigTurnOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378a58u); float r1; e.si(2, nb::chkBossTrigTurnOff(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void chkBossTrigTurnOff_0x1378a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkBossTrigTurnOff(m, c, r); }
void lift_d1::SCRGetBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378af0u); e.si(2, nb::SCRGetBossWork(e.i(4), e.i(29))); }
void SCRGetBossWork_0x1378af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossWork(m, c, r); }
void lift_d1::SCRGetBossTypeDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b10u); e.si(2, nb::SCRGetBossTypeDef(e.i(4), e.i(29))); }
void SCRGetBossTypeDef_0x1378b10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossTypeDef(m, c, r); }
void a7ad::SCRGetBossPartsDamageNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b68u); e.si(2, nb::SCRGetBossPartsDamageNum(e.i(4), e.i(29))); }
void SCRGetBossPartsDamageNum_0x1378b68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossPartsDamageNum(m, c, r); }
void lift_d1::SCRGetBossPartsDamageFromIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378b90u); e.si(2, nb::SCRGetBossPartsDamageFromIndex(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromIndex_0x1378b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossPartsDamageFromIndex(m, c, r); }
void lift_d1::SCRGetBossPartsDamageFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378bd8u); e.si(2, nb::SCRGetBossPartsDamageFromColAttr(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromColAttr_0x1378bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossPartsDamageFromColAttr(m, c, r); }
void lift_d1::SCRGetBackStageBossPartsDamageFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378c68u); e.si(2, nb::SCRGetBackStageBossPartsDamageFromColAttr(e.i(4), e.i(5), e.i(29))); }
void SCRGetBackStageBossPartsDamageFromColAttr_0x1378c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBackStageBossPartsDamageFromColAttr(m, c, r); }
void lift_d1::SCRGetBossWeakPointIndexFromColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378d00u); e.si(2, nb::SCRGetBossWeakPointIndexFromColAttr(e.l(4), e.i(5), e.i(29))); }
void SCRGetBossWeakPointIndexFromColAttr_0x1378d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetBossWeakPointIndexFromColAttr(m, c, r); }
void a7ad::SCRGetBossWeakPointAngleFromIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378d90u); e.sf(0, nb::SCRGetBossWeakPointAngleFromIndex(e.i(4), e.i(5), e.i(29))); }
void SCRGetBossWeakPointAngleFromIndex_0x1378d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossWeakPointAngleFromIndex(m, c, r); }
void a7ad::getBossPartsCurDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378dd8u); e.sf(0, nb::getBossPartsCurDamage(e.i(4), e.i(5), e.i(29))); }
void getBossPartsCurDamage_0x1378dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getBossPartsCurDamage(m, c, r); }
void lift_d1::getBossWeakCurDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378e78u); e.sf(0, nb::getBossWeakCurDamage(e.i(4), e.l(5), e.i(29))); }
void getBossWeakCurDamage_0x1378e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossWeakCurDamage(m, c, r); }
void lift_d1::IsBossDeathNextAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378f10u); e.si(2, nb::IsBossDeathNextAttack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void IsBossDeathNextAttack_0x1378f10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsBossDeathNextAttack(m, c, r); }
void gamecore_sub_013790A8_0x13790a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13790a8u); nb::gamecore_sub_013790A8(e.i(4), e.i(5), e.i(29)); }
void a7ad::SCRGetBossPartsDamageFromWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13790f8u); e.si(2, nb::SCRGetBossPartsDamageFromWeak(e.l(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromWeak_0x13790f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossPartsDamageFromWeak(m, c, r); }
void a7ad::SCRGetBackStageBossPartsDamageFromWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379188u); e.si(2, nb::SCRGetBackStageBossPartsDamageFromWeak(e.l(4), e.i(5), e.i(29))); }
void SCRGetBackStageBossPartsDamageFromWeak_0x1379188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBackStageBossPartsDamageFromWeak(m, c, r); }
void a6ad::GetBossPartsDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379220u); float r1; e.si(2, nb::GetBossPartsDamage(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetBossPartsDamage_0x1379220(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetBossPartsDamage(m, c, r); }
void lift_d1::GetBossPartsDamagePerParts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379270u); e.sf(0, nb::GetBossPartsDamagePerParts(e.i(4), e.i(5))); }
void GetBossPartsDamagePerParts_0x1379270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetBossPartsDamagePerParts(m, c, r); }
void gamecore_sub_013792B8_0x13792b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13792b8u); nb::gamecore_sub_013792B8(e.i(4), e.i(29)); }
void lift_d1::nico_boxtest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13793c8u); nb::nico_boxtest(e.i(29)); }
void nico_boxtest_0x13793c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_boxtest(m, c, r); }
void lift_d1::gamecore_sub_013794F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13794f8u); nb::gamecore_sub_013794F8(e.i(4), e.i(29)); }
void gamecore_sub_013794F8_0x13794f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013794F8(m, c, r); }
void a6ad::SCRBuddhaShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379578u); e.si(2, nb::SCRBuddhaShoot(e.i(4))); }
void SCRBuddhaShoot_0x1379578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBuddhaShoot(m, c, r); }
void lift_d1::SCRFuncBuddhaMissileInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379598u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit_0x1379598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBuddhaMissileInit(m, c, r); }
void a7ad::SCRFuncBuddhaMissileMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13795c0u); float r1; e.si(2, nb::SCRFuncBuddhaMissileMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileMain_0x13795c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileMain(m, c, r); }
void a7ad::SCRFuncBuddhaMissileInit2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379738u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit2(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit2_0x1379738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileInit2(m, c, r); }
void a7ad::SCRFuncBuddhaMissileMain2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379770u); float r1; e.si(2, nb::SCRFuncBuddhaMissileMain2(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileMain2_0x1379770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileMain2(m, c, r); }
void lift_d1::nico_leoBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b1c0u); float r1; e.si(2, nb::nico_leoBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_leoBodyExpression_0x137b1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_leoBodyExpression(m, c, r); }
void a11ad::gamecore_sub_0137B400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b400u); e.si(2, nb::gamecore_sub_0137B400(e.i(4), e.i(29))); }
void gamecore_sub_0137B400_0x137b400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_0137B400(m, c, r); }
void lift_d1::gamecore_sub_0137B428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b428u); nb::gamecore_sub_0137B428(e.i(4), e.i(29)); }
void gamecore_sub_0137B428_0x137b428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137B428(m, c, r); }
void SCRCerberusEventLineCut_0x137b488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b488u); e.si(2, nb::SCRCerberusEventLineCut(e.i(4), e.i(5), e.i(29))); }
void SCRCerberusArmorBroken_0x137b4b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b4b8u); e.si(2, nb::SCRCerberusArmorBroken(e.i(4), e.i(29))); }
void a6ad::SCRCerberusPollFalldown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b558u); e.si(2, nb::SCRCerberusPollFalldown(e.i(4))); }
void SCRCerberusPollFalldown_0x137b558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRCerberusPollFalldown(m, c, r); }
void lift_d1::gamecore_sub_0137B738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b738u); e.si(2, nb::gamecore_sub_0137B738(e.i(4), e.i(5))); }
void gamecore_sub_0137B738_0x137b738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137B738(m, c, r); }
void a7ad::SCRFuncCerberusSetPlayerParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b748u); e.si(2, nb::SCRFuncCerberusSetPlayerParentObj(e.i(4), e.i(29))); }
void SCRFuncCerberusSetPlayerParentObj_0x137b748(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncCerberusSetPlayerParentObj(m, c, r); }
void lift_d1::chooseLangScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b798u); float r1; e.si(2, nb::chooseLangScript(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void chooseLangScript_0x137b798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chooseLangScript(m, c, r); }
void lift_d1::menuSelected(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b800u); e.si(2, nb::menuSelected()); }
void menuSelected_0x137b800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::menuSelected(m, c, r); }
void lift_d1::bootChooseLangScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b810u); nb::bootChooseLangScript(e.i(10), e.i(11), e.i(29)); }
void bootChooseLangScript_0x137b810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootChooseLangScript(m, c, r); }
void nico_commonBossAI_home_0x137b840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b840u); e.si(2, nb::nico_commonBossAI_home(e.i(29))); }
void nico_bossAIWalk_0x137b860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b860u); nb::nico_bossAIWalk(e.i(29)); }
void nico_CommonBossStart_0x137b8d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b8d0u); e.si(2, nb::nico_CommonBossStart(e.i(29))); }
void lift_d1::ps2__SCRGetCollisionTwoBoneRay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137bb00u); float r1; e.si(2, nb::_SCRGetCollisionTwoBoneRay(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRGetCollisionTwoBoneRay_0x137bb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRGetCollisionTwoBoneRay(m, c, r); }
void lift_d1::gamecore_sub_0137BEE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137bee8u); e.si(2, nb::gamecore_sub_0137BEE8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0137BEE8_0x137bee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137BEE8(m, c, r); }
void a6ad::getDebugDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2c0u); e.si(2, nb::getDebugDispType()); }
void getDebugDispType_0x137c2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugDispType(m, c, r); }
void a6ad::getDebugMotionStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2c8u); e.si(2, nb::getDebugMotionStop()); }
void getDebugMotionStop_0x137c2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugMotionStop(m, c, r); }
void a6ad::getDebugScrDataPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2d0u); e.si(2, nb::getDebugScrDataPrintf()); }
void getDebugScrDataPrintf_0x137c2d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugScrDataPrintf(m, c, r); }
void a6ad::getDebugHorseRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2d8u); e.si(2, nb::getDebugHorseRoute()); }
void getDebugHorseRoute_0x137c2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseRoute(m, c, r); }
void a6ad::getDebugHorseBikko(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2e0u); e.si(2, nb::getDebugHorseBikko()); }
void getDebugHorseBikko_0x137c2e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseBikko(m, c, r); }
void a6ad::getDebugParentAttrReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2e8u); e.si(2, nb::getDebugParentAttrReset()); }
void getDebugParentAttrReset_0x137c2e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugParentAttrReset(m, c, r); }
void a6ad::getDebugTrigerPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2f0u); e.si(2, nb::getDebugTrigerPrintf()); }
void getDebugTrigerPrintf_0x137c2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugTrigerPrintf(m, c, r); }
void a6ad::getDebugHorseInsurance(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2f8u); e.si(2, nb::getDebugHorseInsurance()); }
void getDebugHorseInsurance_0x137c2f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseInsurance(m, c, r); }
void a6ad::getDebugHorsePathVirtual(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c300u); e.si(2, nb::getDebugHorsePathVirtual()); }
void getDebugHorsePathVirtual_0x137c300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorsePathVirtual(m, c, r); }
void a6ad::getDebugViewDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c308u); e.si(2, nb::getDebugViewDisp()); }
void getDebugViewDisp_0x137c308(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugViewDisp(m, c, r); }
void lift_d1::GetDebugDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c310u); e.si(2, nb::GetDebugDispType()); }
void GetDebugDispType_0x137c310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDebugDispType(m, c, r); }
void a6ad::GetDebugMotionStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c318u); e.si(2, nb::GetDebugMotionStop()); }
void GetDebugMotionStop_0x137c318(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugMotionStop(m, c, r); }
void a6ad::GetDebugScrDataPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c320u); e.si(2, nb::GetDebugScrDataPrintf()); }
void GetDebugScrDataPrintf_0x137c320(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugScrDataPrintf(m, c, r); }
void a6ad::GetDebugViewDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c328u); e.si(2, nb::GetDebugViewDisp()); }
void GetDebugViewDisp_0x137c328(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugViewDisp(m, c, r); }
void lift_d1::ps2__SCRMallocAlign(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c330u); e.si(2, nb::_SCRMallocAlign(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ps2__SCRMallocAlign_0x137c330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRMallocAlign(m, c, r); }
void a9ad::SCRGetXZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c6e8u); e.sf(0, nb::SCRGetXZAngle(e.i(4), e.i(29))); }
void SCRGetXZAngle_0x137c6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRGetXZAngle(m, c, r); }
void a9ad::SCRGetYZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c708u); e.sf(0, nb::SCRGetYZAngle(e.i(4), e.i(29))); }
void SCRGetYZAngle_0x137c708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRGetYZAngle(m, c, r); }
void a7ad::SCRCharaTurn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c728u); float r1; e.si(2, nb::SCRCharaTurn(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void SCRCharaTurn_0x137c728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaTurn(m, c, r); }
void a7ad::SCRPlayableCharaTurnDirectInput(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c7c0u); e.si(2, nb::SCRPlayableCharaTurnDirectInput(e.i(4), e.f(12))); }
void SCRPlayableCharaTurnDirectInput_0x137c7c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRPlayableCharaTurnDirectInput(m, c, r); }
void a7ad::SCRCharaAccel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c7f8u); float r1; e.si(2, nb::SCRCharaAccel(e.i(4), e.i(5), e.f(12), r1)); e.sf(0, r1); }
void SCRCharaAccel_0x137c7f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaAccel(m, c, r); }
void lift_d1::SCRCharaDead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c888u); e.si(2, nb::SCRCharaDead(e.i(4))); }
void SCRCharaDead_0x137c888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRCharaDead(m, c, r); }
void a7ad::SCRCharaStand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c8b8u); e.si(2, nb::SCRCharaStand(e.i(4))); }
void SCRCharaStand_0x137c8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaStand(m, c, r); }
void lift_d1::SCRGetCharNodePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c8e8u); float r1; e.si(2, nb::SCRGetCharNodePos(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SCRGetCharNodePos_0x137c8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetCharNodePos(m, c, r); }
void lift_d1::SCRGetRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c918u); e.sl(2, nb::SCRGetRoot(e.i(4), e.i(5), e.i(29))); }
void SCRGetRoot_0x137c918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetRoot(m, c, r); }
void a7ad::SCRGetDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c950u); e.si(2, nb::SCRGetDir(e.i(4), e.i(5))); }
void SCRGetDir_0x137c950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetDir(m, c, r); }
void lift_d1::SCRGetLocalDirZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ca88u); e.sl(2, nb::SCRGetLocalDirZ(e.i(4), e.i(5), e.i(29))); }
void SCRGetLocalDirZ_0x137ca88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetLocalDirZ(m, c, r); }
void SCRRequestMotionDirect_0x137caa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137caa0u); e.sl(2, nb::SCRRequestMotionDirect(e.i(2), e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRSetRootScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cad0u); e.si(2, nb::SCRSetRootScaleRatio(e.i(4), e.f(12))); }
void SCRSetRootScaleRatio_0x137cad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetRootScaleRatio(m, c, r); }
void lift_d1::SCRSetCharaRootTurnScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cb08u); e.si(2, nb::SCRSetCharaRootTurnScaleRatio(e.i(4), e.f(12))); }
void SCRSetCharaRootTurnScaleRatio_0x137cb08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetCharaRootTurnScaleRatio(m, c, r); }
void lift_d1::ps2__SCRPlayLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cb40u); nb::_SCRPlayLWS(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void ps2__SCRPlayLWS_0x137cb40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRPlayLWS(m, c, r); }
void lift_d1::ps2__SCRSetupLWSWithTargetNodeParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cbe8u); float r1; e.si(2, nb::_SCRSetupLWSWithTargetNodeParent(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRSetupLWSWithTargetNodeParent_0x137cbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWSWithTargetNodeParent(m, c, r); }
void lift_d1::ps2__SCRSetupLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cca0u); float r1; e.si(2, nb::_SCRSetupLWS(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRSetupLWS_0x137cca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWS(m, c, r); }
void lift_d1::ps2__SCRSetupLWSIgnorePauseSetStackSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ccf8u); e.si(2, nb::_SCRSetupLWSIgnorePauseSetStackSize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void ps2__SCRSetupLWSIgnorePauseSetStackSize_0x137ccf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWSIgnorePauseSetStackSize(m, c, r); }
void ps2__SCRSetupLWSIgnorePause_0x137cd58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cd58u); e.si(2, nb::_SCRSetupLWSIgnorePause(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::ps2__SCRSetupLWSSetScriptSetStackSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cdb8u); float r1; e.si(2, nb::_SCRSetupLWSSetScriptSetStackSize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRSetupLWSSetScriptSetStackSize_0x137cdb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWSSetScriptSetStackSize(m, c, r); }
void lift_d1::ps2__SCRStartLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ce10u); e.si(2, nb::_SCRStartLWS(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ps2__SCRStartLWS_0x137ce10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartLWS(m, c, r); }
void lift_d1::ps2__SCRStartLWSIgnorePause(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cea8u); e.sf(0, nb::_SCRStartLWSIgnorePause(e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.i(29))); }
void ps2__SCRStartLWSIgnorePause_0x137cea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartLWSIgnorePause(m, c, r); }
void SCRSetLWSGeometryWithNoParentChange_0x137cf40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cf40u); float r1; e.si(2, nb::SCRSetLWSGeometryWithNoParentChange(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRSetLWSGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cfc8u); float r1; e.si(2, nb::SCRSetLWSGeometry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void SCRSetLWSGeometry_0x137cfc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetLWSGeometry(m, c, r); }
void SCRSetLWSGeometryWithZY_0x137d060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d060u); e.sf(0, nb::SCRSetLWSGeometryWithZY(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::ps2__SCRGetCollisionTwoBoneRay3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d238u); float r1; e.si(2, nb::_SCRGetCollisionTwoBoneRay3D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRGetCollisionTwoBoneRay3D_0x137d238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRGetCollisionTwoBoneRay3D(m, c, r); }
void SCRCreateScriptCharObj_0x137d6c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d6c0u); e.si(2, nb::SCRCreateScriptCharObj(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRDeleteAllActiveScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d768u); float r1; e.si(2, nb::SCRDeleteAllActiveScriptAnimationObj(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void SCRDeleteAllActiveScriptAnimationObj_0x137d768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRDeleteAllActiveScriptAnimationObj(m, c, r); }
void lift_d1::getexpressiondatapoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137def8u); e.sf(0, nb::getexpressiondatapoint(e.i(4), e.i(5))); }
void getexpressiondatapoint_0x137def8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getexpressiondatapoint(m, c, r); }
void a7ad::setGameFlagForGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137df08u); e.si(2, nb::setGameFlagForGameObj(e.i(4), e.i(29))); }
void setGameFlagForGameObj_0x137df08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::setGameFlagForGameObj(m, c, r); }
void a7ad::chkGameFlagForGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e020u); e.si(2, nb::chkGameFlagForGameObj(e.i(4), e.i(29))); }
void chkGameFlagForGameObj_0x137e020(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::chkGameFlagForGameObj(m, c, r); }
void lift_d1::bootTexAlphaAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e138u); e.si(2, nb::bootTexAlphaAnim(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void bootTexAlphaAnim_0x137e138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootTexAlphaAnim(m, c, r); }
void a6ad::getBosstatusDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e238u); e.si(2, nb::getBosstatusDispMode()); }
void getBosstatusDispMode_0x137e238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBosstatusDispMode(m, c, r); }
void a6ad::getBoneCollisionDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e2a8u); e.si(2, nb::getBoneCollisionDebugMode()); }
void getBoneCollisionDebugMode_0x137e2a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBoneCollisionDebugMode(m, c, r); }
void SCRSetScriptKeyToWallObject_0x137e2b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e2b8u); e.sl(2, nb::SCRSetScriptKeyToWallObject(e.i(4), e.i(5), e.i(29))); }
void lift_d1::nico_updatescript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e458u); nb::nico_updatescript(e.i(29)); }
void nico_updatescript_0x137e458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_updatescript(m, c, r); }
void a7ad::SCRSetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e4d0u); e.si(2, nb::SCRSetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRSetMyOwnGameFlag_0x137e4d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRSetMyOwnGameFlag(m, c, r); }
void a7ad::SCRResetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e558u); e.si(2, nb::SCRResetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRResetMyOwnGameFlag_0x137e558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRResetMyOwnGameFlag(m, c, r); }
void a6ad::SCRResetCharacterObj4DDynamicsInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e5e0u); e.si(2, nb::SCRResetCharacterObj4DDynamicsInfo(e.i(4))); }
void SCRResetCharacterObj4DDynamicsInfo_0x137e5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRResetCharacterObj4DDynamicsInfo(m, c, r); }
void nico_demoCharaScaleSync_0x137e600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e600u); nb::nico_demoCharaScaleSync(e.i(29)); }
void lift_d1::nico_parentSync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e648u); nb::nico_parentSync(e.i(29)); }
void nico_parentSync_0x137e648(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_parentSync(m, c, r); }
void gamecore_sub_0137E6B8_0x137e6b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e6b8u); e.si(2, nb::gamecore_sub_0137E6B8(e.i(4), e.i(29))); }
void lift_d1::controllerAlertScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e6d0u); nb::controllerAlertScript(e.i(29)); }
void controllerAlertScript_0x137e6d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::controllerAlertScript(m, c, r); }
void lift_d1::controllerAlertDisable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e828u); e.si(2, nb::controllerAlertDisable(e.i(4))); }
void controllerAlertDisable_0x137e828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::controllerAlertDisable(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e868u); e.si(2, nb::NICO_is_quake_attack_hit(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_0x137e868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit_except_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e898u); e.si(2, nb::NICO_is_quake_attack_hit_except_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_except_boss_0x137e898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit_except_boss(m, c, r); }
void a7ad::NICO_is_quake_attack_hit_only_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e8e0u); e.si(2, nb::NICO_is_quake_attack_hit_only_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_only_boss_0x137e8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_quake_attack_hit_only_boss(m, c, r); }
void a7ad::NICO_is_hit_except_underwater_or_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e978u); e.si(2, nb::NICO_is_hit_except_underwater_or_boss(e.i(4))); }
void NICO_is_hit_except_underwater_or_boss_0x137e978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_hit_except_underwater_or_boss(m, c, r); }
void lift_d1::is_LwsOrientObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e9f0u); e.si(2, nb::is_LwsOrientObj(e.i(4))); }
void is_LwsOrientObj_0x137e9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_LwsOrientObj(m, c, r); }
void lift_d1::gamecore_sub_0137EA00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ea00u); nb::gamecore_sub_0137EA00(e.i(4)); }
void gamecore_sub_0137EA00_0x137ea00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137EA00(m, c, r); }
void lift_d1::gamecore_sub_01380900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1380900u); nb::gamecore_sub_01380900(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01380900_0x1380900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01380900(m, c, r); }
void lift_d1::gamecore_sub_01380D78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1380d78u); nb::gamecore_sub_01380D78(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01380D78_0x1380d78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01380D78(m, c, r); }
void lift_d1::gamecore_sub_013810A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13810a8u); nb::gamecore_sub_013810A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013810A8_0x13810a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013810A8(m, c, r); }
void lift_d1::gamecore_sub_01381AA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381aa8u); nb::gamecore_sub_01381AA8(e.i(4), e.i(29)); }
void gamecore_sub_01381AA8_0x1381aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381AA8(m, c, r); }
void lift_d1::gamecore_sub_01382FC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1382fc8u); nb::gamecore_sub_01382FC8(e.i(4), e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01382FC8_0x1382fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01382FC8(m, c, r); }
void lift_d1::gamecore_sub_01384200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384200u); nb::gamecore_sub_01384200(e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01384200_0x1384200(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384200(m, c, r); }
void lift_d1::CreateDeathTentacle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384c60u); nb::CreateDeathTentacle(e.i(4), e.i(29)); }
void CreateDeathTentacle_0x1384c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateDeathTentacle(m, c, r); }
void lift_d1::CheckDeathTentacle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384de0u); e.si(2, nb::CheckDeathTentacle()); }
void CheckDeathTentacle_0x1384de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckDeathTentacle(m, c, r); }
void lift_d1::gamecore_sub_01384E08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384e08u); float r1; e.si(2, nb::gamecore_sub_01384E08(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01384E08_0x1384e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384E08(m, c, r); }
void a6ad::AI_GetDeathTentWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384e98u); e.si(2, nb::AI_GetDeathTentWorkSize(e.i(4), e.i(5))); }
void AI_GetDeathTentWorkSize_0x1384e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetDeathTentWorkSize(m, c, r); }
void lift_d1::gamecore_sub_01384EE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384ee0u); e.si(2, nb::gamecore_sub_01384EE0()); }
void gamecore_sub_01384EE0_0x1384ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384EE0(m, c, r); }
void a6ad::GetMeshObjInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384ef8u); e.si(2, nb::GetMeshObjInfo(e.i(4), e.i(5), e.i(6))); }
void GetMeshObjInfo_0x1384ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMeshObjInfo(m, c, r); }
void a6ad::AI_GetBaseWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384f30u); e.si(2, nb::AI_GetBaseWorkSize(e.i(4), e.i(5))); }
void AI_GetBaseWorkSize_0x1384f30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetBaseWorkSize(m, c, r); }
void lift_d1::gamecore_sub_01384F58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384f58u); nb::gamecore_sub_01384F58(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01384F58_0x1384f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384F58(m, c, r); }
#endif
