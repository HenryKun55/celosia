// nb_native_25.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRReleaseBossWork (0x1378778)
int32_t SCRReleaseBossWork(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    bosslifebar_sethp(0.0f, fr);
    const int32_t n1 = at<int32_t>(p1 + 80);
    if (n1 != 0)
    {
        tick(8);
        effect_blood_free(n1, 0, 0, 0, 0, 0, 0, 0, fr);
        at<int32_t>(p1 + 80) = 0;
    }
    uint32_t nd{};
    float xd{};
    slot::end_weakpoint_effect(fr, xd, nd, 0x13787b4u);
    int32_t n2 = at<int32_t>(p1 + 8);
    if (n2 > 0)
    {
        int32_t n3 = 0;
        uint32_t n4 = at<int32_t>(p1 + 92);
        for (;;)
        {
            tick(32);
            const int32_t n5 = at<int32_t>((n3 << 2) + n4);
            if (n5 != 0)
            {
                int32_t n6{}, n10{}, n7{}, n8{}, n11{}, n9{};
                float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                slot::isysRequestDeleteObj(n5, n2, n6, n7, n8, n9, n10, n11, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13787e4u);
                n2 = at<int32_t>(p1 + 8);
            }
            if (n3 + 1 >= n2)
                break;
            n3 += 1;
            n4 = at<int32_t>(p1 + 92);
        }
        if (n2 > 0)
        {
            int32_t n12 = 0;
            uint32_t n13 = at<int32_t>(p1 + 92);
            for (;;)
            {
                tick(32);
                at<int32_t>((n12 << 2) + n13) = 0;
                if (!(n12 + 1 < at<int32_t>(p1 + 8)))
                    break;
                n12 += 1;
                n13 = at<int32_t>(p1 + 92);
            }
        }
    }
    return BossSprStatusEnd();
}

// SCRGetBossCollisionAttribute (0x1378838)
uint64_t SCRGetBossCollisionAttribute(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x1378848u);
    slot::GetGeometryPointerSurfaceAttribute(fr, n2 + 16, fr, xd, nd, 0x1378854u);
    return at<uint64_t>(fr);
}

// SCRGetBossPartsDamage (0x1378868)
float SCRGetBossPartsDamage(gptr<S7492> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_0054;
    if (n2 <= 0)
        return -1.0f;
    int32_t n3 = p1->p_0010;
    uint32_t n4 = 32;
    int32_t n5 = 0;
    for (;;)
    {
        if (!(n1 != at<int32_t>(n3)))
            return at<float>(p1->i32_00e8 + n4 + 4);
        if (n5 + 1 >= n2)
            return -1.0f;
        n3 += 88;
        n4 += 8;
        n5 += 1;
    }
}

// chkBossWeakTexExist (0x13788c0)
int32_t chkBossWeakTexExist(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p1{}, p2{}, p3{}, n13{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{};
    uint64_t w1{};
    n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13788dcu);
    if (n8 == 0)
        return n8;
    n9 = slot::GetSCRCharaAIWorkPtr(n8, fr, xd, nd, 0x13788f0u);
    p1 = at<int32_t>(n9);
    n10 = at<int32_t>(p1 + 84);
    if (n10 > 0)
    {
        w1 = sx64(n1 + 1) << 54;
        p2 = at<int32_t>(p1 + 16);
        n11 = 0;
        while (at<uint64_t>(p2 + 40) != w1)
        {
            tick(32);
            if (n11 + 1 >= n10)
                goto L_137897c;
            p2 += 88;
            n11 += 1;
        }
        n12 = at<int32_t>(p2 + 68) & 0x3ffffu;
        p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 68 - n12));
        if (p3 == 0)
            n13 = 0;
        else
            n13 = p3 == at<int32_t>(g::a_001e0ed4) ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
        n8 = (int32_t)(n13 != 0);
        goto L_1378980;
    }
L_137897c:;
    n8 = 0;
L_1378980:;
    return n8;
}

// chkBossTrigTexExist (0x1378990)
int32_t chkBossTrigTexExist(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p1{}, p2{}, p3{}, n13{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{};
    uint64_t w1{};
    n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13789acu);
    w1 = sx64(n1) + 0x1bull << 31;
    if (n8 == 0)
        return n8;
    n9 = slot::GetSCRCharaAIWorkPtr(n8, fr, xd, nd, 0x13789c4u);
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
                goto L_1378a44;
            p2 += 88;
            n11 += 1;
        }
        n12 = at<int32_t>(p2 + 68) & 0x3ffffu;
        p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 68 - n12));
        if (p3 == 0)
            n13 = 0;
        else
            n13 = p3 == at<int32_t>(g::a_001e0ed4) ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
        return (int32_t)(n13 != 0);
    }
L_1378a44:;
    return 0;
}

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
uint32_t SCRGetBossWeakPointAngleFromIndex(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1378da4u);
    const uint32_t n4 = at<int32_t>(at<int32_t>(n3) + 16);
    r_f0 = at<float>(n2 * 88 + n4 + 48);
    return n4;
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

// _SCRMallocAlign (0x137c330)
int32_t _SCRMallocAlign(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n9 = slot::iosMallocAlign(n1, n2, n3, n4, n5, n6, n7, n8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n9;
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

// gamecore_sub_0137E6B8 (0x137e6b8)
int32_t gamecore_sub_0137E6B8(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::ResetCharacterObj4DDynamicsInfo(n1, sp, xd, nd, 0x0u);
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

// gamecore_sub_01381AA8 (0x1381aa8)
void gamecore_sub_01381AA8(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x1 = p1->f32_01a4;
    const float x2 = p1->f32_01a0;
    float xd{};
    uint32_t nd{};
    if (fin(x1) > fin(x2))
    {
        z2c::AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x2, xd);
        slot::AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a0, fr, xd, nd, 0x1381b84u);
        return;
    }
    z2c::AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x1, xd);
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
int32_t CreateDeathTentacle(int32_t n1, uint32_t sp)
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
        return GAMEUTIL_set_custom_boss_interest_position(p1 + 48);
    }
    g::i32_014664f0 = 1;
    return 1;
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

// dischargeInit (0x1384fb8)
int32_t dischargeInit(gptr<S7257> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const uint32_t p2 = z2c::getSpecialEffectObjWork(p1);
    tick(8);
    const uint32_t p3 = getEditWorkInitData(p1->p_001c->i32_0008);
    at<int32_t>(p2 + 12) = p2 + 32;
    int32_t n1 = toint(at<float>(p3 + 16));
    at<int32_t>(p2 + 8) = n1;
    float xd{};
    if (n1 > 0)
    {
        uint32_t p4 = p2 + 32;
        int32_t n2 = 0;
        for (;;)
        {
            tick(32);
            const float x1 = fdiv((float)n2, (float)n1) * 6.283185f;
            uint32_t nd{};
            float x2{};
            slot::iosGetSinf(x1, x2, nd, 0x1385060u);
            at<int32_t>(p4 + 36) = 0;
            at<float>(p4 + 32) = -x2;
            float x3{};
            slot::iosGetCosf(x1, x3, nd, 0x1385074u);
            at<float>(p4 + 44) = 1.0f;
            at<float>(p4 + 40) = x3;
            at<float>(p4) = 1.0f;
            at<int32_t>(p4 + 4) = 0;
            at<int32_t>(p4 + 8) = 0;
            at<int32_t>(p4 + 12) = 0;
            at<float>(p4 + 16) = 1.0f;
            at<int32_t>(p4 + 20) = 0;
            at<int32_t>(p4 + 24) = 0;
            at<int32_t>(p4 + 28) = 0;
            slot::iosUnitMatrix(p4 + 48, xd, nd, 0x13850a8u);
            tick(8);
            iosRotMatrixY(p4 + 48, -x1, fr, xd);
            n1 = at<int32_t>(p2 + 8);
            if (n2 + 1 >= n1)
                break;
            p4 += 112;
            n2 += 1;
        }
    }
    tick(8);
    const int32_t n3 = _SCRSetupLWS(at<int32_t>(linked<0x13850c4u, 0x13850ccu>()), 0, g::a_001e0fd0, g::a_001e0f40, 0, fr, xd);
    at<int32_t>(p2 + 16) = n3;
    return _SCRStartLWS(n3, -1, 1, 0, fr + 64);
}

// setDischargeParam (0x1385578)
void setDischargeParam(gptr<S7257> p1, gptr<S7258> p2, float x1, float x2)
{
    const uint32_t p3 = z2c::getSpecialEffectObjWork(p1);
    at<float>(p3 + 4) = x2;
    at<float>(p3) = x1;
    p1->q_0020 = p2->q_0000;
}

// getDischargeSize (0x13855d0)
int32_t getDischargeSize(gptr<S6394> p1, float &r_f0)
{
    const uint32_t p2 = getEditWorkInitData(p1->i32_0008);
    const int32_t n1 = toint(fin(at<float>(p2 + 16)) * 112.0f + 32.0f);
    r_f0 = asfloat((uint32_t)n1);
    return n1;
}

// dischargeTerm (0x1385610)
void dischargeTerm(gptr<S7257> p1, uint32_t sp)
{
    tick(8);
    const uint32_t p2 = z2c::getSpecialEffectObjWork(p1);
    uint32_t nd{};
    float xd{};
    slot::isysRequestDeleteObj(at<int32_t>(p2 + 16), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// gamecore_sub_01386308 (0x1386308)
int32_t gamecore_sub_01386308(uint32_t p1, gptr<S7645> p2, gptr<S7646> p3, gptr<S7647> p4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>(fr) = p1;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
    uint32_t n1 = p3->i32_0000;
    uint32_t p5{};
    if ((n1 >> 24 & 0x60u) == 96)
        p5 = p3;
    else
    {
        int32_t n2 = (uint32_t)p3 + 4;
        for (;;)
        {
            n1 = at<int32_t>(n2);
            if ((n1 >> 24 & 0x60u) == 96)
            {
                p5 = n2;
                break;
            }
            n2 += 4;
        }
    }
    const uint32_t n3 = n1 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n3 & 3) << 2) + 21399120) * (((n3 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n1 >> 16);
    const int32_t n4 = at<int32_t>(fr + 4);
    p2->i32_0000 = at<int32_t>(p5 + 4) & 0x7fffu;
    const uint32_t p6 = p5 + 4 + (n4 << 2);
    uint32_t n5 = at<int32_t>(p6);
    int32_t n6{};
    if ((n5 >> 24 & 0x60u) == 96)
        n6 = p6;
    else
    {
        n6 = p6 + 4;
        for (;;)
        {
            n5 = at<int32_t>(n6);
            if ((n5 >> 24 & 0x60u) == 96)
                break;
            n6 += 4;
        }
    }
    const uint32_t n7 = n5 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n7 & 3) << 2) + g::a_01468650) * (((n7 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n5 >> 16);
    at<int32_t>(p1 + 8) = n6 + 4;
    const uint64_t w1 = p4->u64_0018;
    const uint32_t p7 = n6 + 4 + (at<int32_t>(fr + 4) << 2);
    int32_t n8{};
    if ((w1 & 0x30ull) == 0ull)
        n8 = p7;
    else
    {
        uint32_t n9 = at<int32_t>(p7);
        int32_t n10{};
        if ((n9 >> 24 & 0x60u) == 96)
            n10 = p7;
        else
        {
            n10 = p7 + 4;
            for (;;)
            {
                n9 = at<int32_t>(n10);
                if ((n9 >> 24 & 0x60u) == 96)
                    break;
                n10 += 4;
            }
        }
        const uint32_t n11 = n9 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n11 & 3) << 2) + g::a_01468650) * (((n11 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n9 >> 16);
        n8 = n10 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (p4->i32_001c != 0)
    {
        uint32_t n12 = at<int32_t>(n8);
        if ((n12 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n12 = at<int32_t>(n8);
                if ((n12 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n13 = n12 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n13 & 3) << 2) + g::a_01468650) * (((n13 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n12 >> 16);
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (((uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull) != 0ull)
    {
        uint32_t n14 = at<int32_t>(n8);
        if ((n14 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n14 = at<int32_t>(n8);
                if ((n14 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n15 = n14 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n15 & 3) << 2) + g::a_01468650) * (((n15 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n14 >> 16);
        at<int32_t>(p1) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((at<int32_t>(at<int32_t>(p1 + 12) + 24) & 1) != 0)
    {
        uint32_t n16 = at<int32_t>(n8);
        if ((n16 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n16 = at<int32_t>(n8);
                if ((n16 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n17 = n16 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n17 & 3) << 2) + g::a_01468650) * (((n17 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n16 >> 16);
        at<int32_t>(p1 + 4) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((uint32_t)p4->i32_001c < 2u && ((uint64_t)((int64_t)(p4->u64_0018 << 27) >> 32) & 1ull) == 0ull)
        return n8;
    uint32_t n18 = at<int32_t>(n8);
    if ((n18 >> 24 & 0x60u) != 96)
    {
        n8 += 4;
        for (;;)
        {
            n18 = at<int32_t>(n8);
            if ((n18 >> 24 & 0x60u) == 96)
                break;
            n8 += 4;
        }
    }
    const uint32_t n19 = n18 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n19 & 3) << 2) + g::a_01468650) * (((n19 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n18 >> 16);
    return n8 + 4 + (at<int32_t>(fr + 4) << 2);
}

// gamecore_sub_01386B98 (0x1386b98)
void gamecore_sub_01386B98()
{
    int32_t n1 = 0;
    uint32_t p1 = 18768528;
    int32_t n2 = 0;
    for (;;)
    {
        uint32_t p2 = (n1 << 3) + 18768556;
        int32_t n3 = 3;
        for (;;)
        {
            if (at<int32_t>(p2) == 0)
                at<int32_t>(p1 + 108) = 0;
            else
            {
                at<int32_t>(p2) = 0;
                at<int32_t>(p2 + 4) = 0;
                at<int32_t>(p2 + 8) = 0;
                at<int32_t>(p1 + 108) = 0;
            }
            int32_t n4 = at<int32_t>(p1 + 28);
            uint32_t p3 = p1 + 28;
            int32_t n5 = 0;
            while (n4 == 0)
            {
                if (n5 + 1 >= 4)
                {
                    const float x1 = g::f32_014657c8;
                    at<int32_t>(p1 + 4) = 0;
                    at<float>(p1 + 24) = x1;
                    at<int32_t>(p1 + 8) = n2;
                    at<int32_t>(p1 + 12) = 0;
                    at<int32_t>(p1 + 16) = 0;
                    at<int32_t>(p1 + 20) = 0;
                    break;
                }
                n4 = at<int32_t>(p3 + 16);
                p3 += 16;
                n5 += 1;
            }
            if (n3 - 1 < 0)
                break;
            p2 += 16;
            n3 -= 1;
        }
        if (n2 + 1 >= 8)
            return;
        n1 += 15;
        p1 += 120;
        n2 += 1;
    }
}

// gamecore_sub_01386C60 (0x1386c60)
void gamecore_sub_01386C60(gptr<S4570> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n25{}, n26{}, n27{}, n28{};
    uint64_t w1{}, w2{}, w3{};
    float xd{};
    uint32_t p2{}, p3{}, n16{}, p4{}, p5{}, n22{}, n24{}, nd{};
    n2 = at<int32_t>(linked<0x1386c70u, 0x1386c90u>());
    n3 = at<int32_t>(linked<0x1386c68u, 0x1386c94u>());
    n4 = at<int32_t>(linked<0x1386c6cu, 0x1386c98u>());
    n5 = at<int32_t>(linked<0x1386c74u, 0x1386c9cu>());
    n6 = at<int32_t>(linked<0x1386c78u, 0x1386ca0u>());
    n7 = at<int32_t>(linked<0x1386c7cu, 0x1386ca4u>());
    n8 = at<int32_t>(linked<0x1386c80u, 0x1386ca8u>());
    at<int32_t>(fr + 32) = at<int32_t>(linked<0x1386c64u, 0x1386c88u>());
    at<int32_t>(fr + 36) = n3;
    at<int32_t>(fr + 40) = n4;
    at<int32_t>(fr + 44) = n2;
    at<int32_t>(fr + 48) = n5;
    at<int32_t>(fr + 52) = n6;
    at<int32_t>(fr + 56) = n7;
    at<int32_t>(fr + 60) = n8;
    n9 = p1->p_006c;
    w1 = at<un64>(fr + 40);
    w2 = at<un64>(fr + 48);
    w3 = at<un64>(fr + 56);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    if (n9 != 0)
    {
        n10 = (uint32_t)w2;
        n11 = (uint32_t)w3;
        n12 = linkhi<0x1386c74u>();
        n13 = linkhi<0x1386c78u>();
    }
    else
    {
        tick(8);
        n14 = _SCRSetupLWS(at<int32_t>(linked<0x1386d38u, 0x1386d40u>()), n1, g::a_001e0fd0, g::a_001e0f40, 0, fr, xd);
        p1->p_006c = n14;
        tick(8);
        p2 = GetScriptAnimationClass(n14);
        p3 = at<int32_t>(p2 + 808);
        if (at<int32_t>(p3) > 0)
        {
            n15 = 0;
            n16 = 0;
            n17 = p3;
            for (;;)
            {
                tick(32);
                p4 = (n15 << 3) + at<int32_t>(p2 + 824);
                if (at<int32_t>(p4) == 0)
                {
                    n18 = at<int32_t>(at<int32_t>(p3 + 24) + n16);
                    if (n18 >= 27)
                    {
                        if (n18 < 29)
                            n19 = at<int32_t>(p4 + 4);
                        else
                        {
                            if (n18 >= 36)
                            {
                                n20 = at<int32_t>(n17);
                                goto L_1386e00;
                            }
                            if (n18 < 33)
                            {
                                n20 = at<int32_t>(n17);
                                goto L_1386e00;
                            }
                            n19 = at<int32_t>(p4 + 4);
                        }
                        if (n19 != 0)
                        {
                            tick(8);
                            SetGameLightUserParam(n19, p1);
                            tick(8);
                            SetGameLightUserFunc(n19, g::a_013886b8);
                            n17 = at<int32_t>(p2 + 808);
                        }
                    }
                }
                n20 = at<int32_t>(n17);
L_1386e00:;
                if (n15 + 1 >= n20)
                    break;
                n15 += 1;
                n16 += 12;
            }
        }
        tick(8);
        _SCRStartLWS(p1->p_006c, -1, 5, 0, fr);
    }
    p5 = (uint32_t)p1 + 28;
    n21 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p5) == 0)
        {
            if (p1->i32_0000 != 0)
            {
                tick(8);
                n22 = chkBossTrigTexExist(p1->i32_0008, n10, n11, n4, n3, n12, n13, fr);
                n23 = (int32_t)(n22 == 0);
            }
            else
            {
                tick(8);
                n24 = chkBossWeakTexExist(p1->i32_0008, n10, n11, n4, n3, n12, n13, fr);
                n23 = (int32_t)(n24 == 0);
            }
            if (n21 != 0)
                n25 = p1->i32_0000;
            else
            {
                if (n23 == 0)
                    goto L_1386ebc;
                n25 = p1->i32_0000;
            }
            n26 = slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + ((n25 << 2) + n21 << 2)), xd, nd, 0x1386e90u);
            n27 = slot::boot_particle_emitter(n26, n1, g::a_013886e8, p5, fr, xd, nd, 0x1386ea4u);
            at<int32_t>(p5) = n27;
            n28 = slot::get_particle_emitter_from_emitter_id(n27, xd, nd, 0x1386eb0u);
            at<int32_t>(p5 + 8) = 1;
            at<int32_t>(p5 + 4) = n28;
        }
L_1386ebc:;
        if (n21 + 1 >= 4)
            return;
        p5 += 16;
        n21 += 1;
    }
}

// gamecore_sub_01386EF8 (0x1386ef8)
void gamecore_sub_01386EF8(gptr<S7662> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n2 = at<int32_t>(linked<0x1386f00u, 0x1386f30u>());
    const int32_t n3 = at<int32_t>(linked<0x1386f04u, 0x1386f34u>());
    const int32_t n4 = at<int32_t>(linked<0x1386f0cu, 0x1386f38u>());
    const int32_t n5 = at<int32_t>(linked<0x1386f10u, 0x1386f3cu>());
    const int32_t n6 = at<int32_t>(linked<0x1386f14u, 0x1386f40u>());
    const int32_t n7 = at<int32_t>(linked<0x1386f18u, 0x1386f44u>());
    const int32_t n8 = at<int32_t>(linked<0x1386f08u, 0x1386f48u>());
    at<int32_t>(fr + 32) = at<int32_t>(linked<0x1386efcu, 0x1386f28u>());
    at<int32_t>(fr + 36) = n2;
    at<int32_t>(fr + 40) = n3;
    at<int32_t>(fr + 44) = n8;
    at<int32_t>(fr + 48) = n4;
    at<int32_t>(fr + 52) = n5;
    at<int32_t>(fr + 56) = n6;
    at<int32_t>(fr + 60) = n7;
    const uint64_t w1 = at<un64>(fr + 40);
    const uint64_t w2 = at<un64>(fr + 48);
    const uint64_t w3 = at<un64>(fr + 56);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    uint32_t p2 = (uint32_t)p1 + 28;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p2) != 0)
        {
            uint32_t nd{};
            float xd{};
            if (n1 != 0)
            {
                slot::SetGeometryPointerGlobalState(at<int32_t>(p2 + 4) + 208, g::a_001e0fd0, g::a_001e0f40, xd, nd, 0x1386ffcu);
                slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + ((p1->i32_0000 << 2) + n9 << 2)), xd, nd, 0x1387018u);
                slot::stop_particle_emitter_geometry_pointer_reference(at<int32_t>(p2), fr, xd, nd, 0x1387024u);
            }
            slot::get_particle_effect_id_from_sheet(at<int32_t>(fr + ((p1->i32_0000 << 2) + n9 << 2)), xd, nd, 0x1387040u);
            slot::end_particle_emitter(at<int32_t>(p2), 0, fr, xd, nd, 0x1387050u);
            at<int32_t>(p2 + 8) = 3;
            at<int32_t>(p2 + 12) = p1;
        }
        if (n9 + 1 >= 4)
            return;
        p2 += 16;
        n9 += 1;
    }
}

// gamecore_sub_01387090 (0x1387090)
int32_t gamecore_sub_01387090(gptr<S7662> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    const float x1 = g::f32_014657d0;
    const float x2 = fin(p1->f32_0014);
    const float x3 = p1->f32_0010;
    const float x4 = g::f32_014666e4;
    const int32_t n1 = at<int32_t>(linked<0x13870ccu, 0x138710cu>());
    const int32_t n2 = at<int32_t>(linked<0x13870ecu, 0x1387118u>());
    const int32_t n3 = at<int32_t>(linked<0x13870d4u, 0x138711cu>());
    const int32_t n4 = at<int32_t>(linked<0x13870dcu, 0x1387120u>());
    const int32_t n5 = at<int32_t>(linked<0x13870fcu, 0x1387124u>());
    const int32_t n6 = at<int32_t>(linked<0x13870e4u, 0x138712cu>());
    const int32_t n7 = at<int32_t>(linked<0x1387100u, 0x1387130u>());
    at<int32_t>(fr + 32) = at<int32_t>(linked<0x13870c4u, 0x1387108u>());
    at<int32_t>(fr + 36) = n1;
    at<int32_t>(fr + 40) = n3;
    at<int32_t>(fr + 44) = n2;
    at<int32_t>(fr + 48) = n4;
    at<int32_t>(fr + 52) = n6;
    at<int32_t>(fr + 56) = n5;
    at<int32_t>(fr + 60) = n7;
    p1->f32_0014 = x2 + (fin(x3) - x2) * fin(x4) * (fin(x1) * 3e+01f);
    const uint64_t w1 = at<un64>(fr + 40);
    const uint64_t w2 = at<un64>(fr + 48);
    const uint64_t w3 = at<un64>(fr + 56);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    uint32_t p2 = (uint32_t)p1 + 28;
    int32_t n8 = 0;
    for (;;)
    {
        tick(32);
        const int32_t n9 = at<int32_t>(p2);
        if (n9 != 0)
        {
            uint32_t nd{};
            float xd{};
            slot::set_npe_blend_ratio_particle_emitter(n9, 1.0f - fin(p1->f32_0014), fr, xd, nd, 0x13871d8u);
            at<int32_t>(p2 + 8) = 2;
        }
        if (n8 + 1 >= 4)
            break;
        p2 += 16;
        n8 += 1;
    }
    const float x5 = p1->f32_0010;
    const float x6 = fin(p1->f32_0014) - fin(x5);
    float x7{};
    if (x6 >= 0.0f)
    {
        if (x6 >= 0.01f)
        {
            r_f0 = 0.01f;
            return 0;
        }
        p1->f32_0014 = x5;
        x7 = 0.01f;
    }
    else
    {
        if (-0.01f >= x6)
        {
            r_f0 = -0.01f;
            return 0;
        }
        p1->f32_0014 = x5;
        x7 = -0.01f;
    }
    r_f0 = x7;
    return 1;
}

// gamecore_sub_01387270 (0x1387270)
int32_t gamecore_sub_01387270(uint32_t p1, gptr<S7677> p2, gptr<S7678> p3, gptr<S7679> p4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>(fr) = p1;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 8) = 0;
    at<int32_t>(p1 + 4) = 0;
    uint32_t n1 = p3->i32_0000;
    uint32_t p5{};
    if ((n1 >> 24 & 0x60u) == 96)
        p5 = p3;
    else
    {
        int32_t n2 = (uint32_t)p3 + 4;
        for (;;)
        {
            n1 = at<int32_t>(n2);
            if ((n1 >> 24 & 0x60u) == 96)
            {
                p5 = n2;
                break;
            }
            n2 += 4;
        }
    }
    const uint32_t n3 = n1 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n3 & 3) << 2) + 21399296) * (((n3 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n1 >> 16);
    const int32_t n4 = at<int32_t>(fr + 4);
    p2->i32_0000 = at<int32_t>(p5 + 4) & 0x7fffu;
    const uint32_t p6 = p5 + 4 + (n4 << 2);
    uint32_t n5 = at<int32_t>(p6);
    int32_t n6{};
    if ((n5 >> 24 & 0x60u) == 96)
        n6 = p6;
    else
    {
        n6 = p6 + 4;
        for (;;)
        {
            n5 = at<int32_t>(n6);
            if ((n5 >> 24 & 0x60u) == 96)
                break;
            n6 += 4;
        }
    }
    const uint32_t n7 = n5 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n7 & 3) << 2) + g::a_01468700) * (((n7 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n5 >> 16);
    at<int32_t>(p1 + 12) = n6 + 4;
    uint64_t w1 = p4->u64_0018;
    const uint32_t p7 = n6 + 4 + (at<int32_t>(fr + 4) << 2);
    int32_t n8{};
    if ((w1 & 0x30ull) == 0ull)
        n8 = p7;
    else
    {
        uint32_t n9 = at<int32_t>(p7);
        int32_t n10{};
        if ((n9 >> 24 & 0x60u) == 96)
            n10 = p7;
        else
        {
            n10 = p7 + 4;
            for (;;)
            {
                n9 = at<int32_t>(n10);
                if ((n9 >> 24 & 0x60u) == 96)
                    break;
                n10 += 4;
            }
        }
        const uint32_t n11 = n9 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n11 & 3) << 2) + g::a_01468700) * (((n11 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n9 >> 16);
        n8 = n10 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (p4->i32_001c != 0)
    {
        uint32_t n12 = at<int32_t>(n8);
        if ((n12 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n12 = at<int32_t>(n8);
                if ((n12 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n13 = n12 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n13 & 3) << 2) + g::a_01468700) * (((n13 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n12 >> 16);
        at<int32_t>(p1 + 8) = n8 + 4;
        w1 = p4->u64_0018;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (((uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull) != 0ull)
    {
        uint32_t n14 = at<int32_t>(n8);
        if ((n14 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n14 = at<int32_t>(n8);
                if ((n14 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n15 = n14 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n15 & 3) << 2) + g::a_01468700) * (((n15 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n14 >> 16);
        at<int32_t>(p1 + 4) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((at<int32_t>(at<int32_t>(p1 + 16) + 24) & 1) != 0)
    {
        uint32_t n16 = at<int32_t>(n8);
        if ((n16 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n16 = at<int32_t>(n8);
                if ((n16 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n17 = n16 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n17 & 3) << 2) + g::a_01468700) * (((n17 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n16 >> 16);
        at<int32_t>(p1) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((uint32_t)p4->i32_001c < 2u && ((uint64_t)((int64_t)(p4->u64_0018 << 27) >> 32) & 1ull) == 0ull)
        return n8;
    uint32_t n18 = at<int32_t>(n8);
    if ((n18 >> 24 & 0x60u) != 96)
    {
        n8 += 4;
        for (;;)
        {
            n18 = at<int32_t>(n8);
            if ((n18 >> 24 & 0x60u) == 96)
                break;
            n8 += 4;
        }
    }
    const uint32_t n19 = n18 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n19 & 3) << 2) + g::a_01468700) * (((n19 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n18 >> 16);
    return n8 + 4 + (at<int32_t>(fr + 4) << 2);
}

// effect_blood_init (0x1387db8)
int32_t effect_blood_init(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n1, n2 * 48, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1387e10u);
    g::f32_01466528 = x3;
    g::f32_01466518 = x6;
    g::f32_01466510 = x4;
    g::f32_01466514 = x5;
    g::i32_0146651c = n2;
    g::f32_01466520 = x1;
    g::f32_01466524 = x2;
    if (n2 > 0)
    {
        int32_t n9 = n8 + 36;
        for (;;)
        {
            tick(32);
            at<int32_t>(n9) = 0;
            if (n2 - 1 == 0)
                break;
            n2 -= 1;
            n9 += 48;
        }
    }
    slot::CopyGeometryPointer(18768464, g::a_0118cf90, xd, nd, 0x1387e88u);
    return n8;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::SCRReleaseBossWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378778u); e.si(2, nb::SCRReleaseBossWork(e.i(4), e.i(29))); }
void SCRReleaseBossWork_0x1378778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRReleaseBossWork(m, c, r); }
void a11ad::SCRGetBossCollisionAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378838u); e.sl(2, nb::SCRGetBossCollisionAttribute(e.i(4), e.i(29))); }
void SCRGetBossCollisionAttribute_0x1378838(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::SCRGetBossCollisionAttribute(m, c, r); }
void a6ad::SCRGetBossPartsDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378868u); e.sf(0, nb::SCRGetBossPartsDamage(e.i(4), e.i(5))); }
void SCRGetBossPartsDamage_0x1378868(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGetBossPartsDamage(m, c, r); }
void lift_d1::chkBossWeakTexExist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13788c0u); e.si(2, nb::chkBossWeakTexExist(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void chkBossWeakTexExist_0x13788c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkBossWeakTexExist(m, c, r); }
void lift_d1::chkBossTrigTexExist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378990u); e.si(2, nb::chkBossTrigTexExist(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void chkBossTrigTexExist_0x1378990(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkBossTrigTexExist(m, c, r); }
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
void a7ad::SCRGetBossWeakPointAngleFromIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378d90u); float r1; e.si(2, nb::SCRGetBossWeakPointAngleFromIndex(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void SCRGetBossWeakPointAngleFromIndex_0x1378d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossWeakPointAngleFromIndex(m, c, r); }
void a7ad::getBossPartsCurDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378dd8u); e.sf(0, nb::getBossPartsCurDamage(e.i(4), e.i(5), e.i(29))); }
void getBossPartsCurDamage_0x1378dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getBossPartsCurDamage(m, c, r); }
void lift_d1::getBossWeakCurDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1378e78u); e.sf(0, nb::getBossWeakCurDamage(e.i(4), e.l(5), e.i(29))); }
void getBossWeakCurDamage_0x1378e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossWeakCurDamage(m, c, r); }
void gamecore_sub_013790A8_0x13790a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13790a8u); nb::gamecore_sub_013790A8(e.i(4), e.i(5), e.i(29)); }
void a7ad::SCRGetBossPartsDamageFromWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13790f8u); e.si(2, nb::SCRGetBossPartsDamageFromWeak(e.l(4), e.i(5), e.i(29))); }
void SCRGetBossPartsDamageFromWeak_0x13790f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBossPartsDamageFromWeak(m, c, r); }
void a7ad::SCRGetBackStageBossPartsDamageFromWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379188u); e.si(2, nb::SCRGetBackStageBossPartsDamageFromWeak(e.l(4), e.i(5), e.i(29))); }
void SCRGetBackStageBossPartsDamageFromWeak_0x1379188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetBackStageBossPartsDamageFromWeak(m, c, r); }
void a6ad::GetBossPartsDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379220u); float r1; e.si(2, nb::GetBossPartsDamage(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetBossPartsDamage_0x1379220(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetBossPartsDamage(m, c, r); }
void lift_d1::GetBossPartsDamagePerParts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379270u); float r1; e.si(2, nb::GetBossPartsDamagePerParts(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetBossPartsDamagePerParts_0x1379270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetBossPartsDamagePerParts(m, c, r); }
void a6ad::SCRBuddhaShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379578u); e.si(2, nb::SCRBuddhaShoot(e.i(4))); }
void SCRBuddhaShoot_0x1379578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRBuddhaShoot(m, c, r); }
void lift_d1::SCRFuncBuddhaMissileInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379598u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit_0x1379598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBuddhaMissileInit(m, c, r); }
void a7ad::SCRFuncBuddhaMissileInit2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379738u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit2(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit2_0x1379738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileInit2(m, c, r); }
void a7ad::SCRFuncBuddhaMissileMain2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379770u); float r1; e.si(2, nb::SCRFuncBuddhaMissileMain2(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileMain2_0x1379770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileMain2(m, c, r); }
void lift_d1::nico_leoBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b1c0u); float r1; e.si(2, nb::nico_leoBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_leoBodyExpression_0x137b1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_leoBodyExpression(m, c, r); }
void a11ad::gamecore_sub_0137B400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b400u); e.si(2, nb::gamecore_sub_0137B400(e.i(4), e.i(29))); }
void gamecore_sub_0137B400_0x137b400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_0137B400(m, c, r); }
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
void lift_d1::ps2__SCRGetCollisionTwoBoneRay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137bb00u); float r1; e.si(2, nb::_SCRGetCollisionTwoBoneRay(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRGetCollisionTwoBoneRay_0x137bb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRGetCollisionTwoBoneRay(m, c, r); }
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
void lift_d1::ps2__SCRMallocAlign(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c330u); float r1; e.si(2, nb::_SCRMallocAlign(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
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
void a7ad::SCRSetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e4d0u); e.si(2, nb::SCRSetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRSetMyOwnGameFlag_0x137e4d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRSetMyOwnGameFlag(m, c, r); }
void a7ad::SCRResetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e558u); e.si(2, nb::SCRResetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRResetMyOwnGameFlag_0x137e558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRResetMyOwnGameFlag(m, c, r); }
void a6ad::SCRResetCharacterObj4DDynamicsInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e5e0u); e.si(2, nb::SCRResetCharacterObj4DDynamicsInfo(e.i(4))); }
void SCRResetCharacterObj4DDynamicsInfo_0x137e5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRResetCharacterObj4DDynamicsInfo(m, c, r); }
void gamecore_sub_0137E6B8_0x137e6b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e6b8u); e.si(2, nb::gamecore_sub_0137E6B8(e.i(4), e.i(29))); }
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
void lift_d1::gamecore_sub_01381AA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381aa8u); nb::gamecore_sub_01381AA8(e.i(4), e.i(29)); }
void gamecore_sub_01381AA8_0x1381aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381AA8(m, c, r); }
void lift_d1::gamecore_sub_01382FC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1382fc8u); nb::gamecore_sub_01382FC8(e.i(4), e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01382FC8_0x1382fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01382FC8(m, c, r); }
void lift_d1::gamecore_sub_01384200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384200u); nb::gamecore_sub_01384200(e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01384200_0x1384200(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384200(m, c, r); }
void lift_d1::CreateDeathTentacle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384c60u); e.si(2, nb::CreateDeathTentacle(e.i(4), e.i(29))); }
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
void lift_d1::dischargeInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384fb8u); e.si(2, nb::dischargeInit(e.i(4), e.i(29))); }
void dischargeInit_0x1384fb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dischargeInit(m, c, r); }
void lift_d1::setDischargeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1385578u); nb::setDischargeParam(e.i(4), e.i(5), e.f(12), e.f(13)); }
void setDischargeParam_0x1385578(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDischargeParam(m, c, r); }
void lift_d1::getDischargeSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13855d0u); float r1; e.si(2, nb::getDischargeSize(e.i(4), r1)); e.sf(0, r1); }
void getDischargeSize_0x13855d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDischargeSize(m, c, r); }
void lift_d1::dischargeTerm(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1385610u); nb::dischargeTerm(e.i(4), e.i(29)); }
void dischargeTerm_0x1385610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::dischargeTerm(m, c, r); }
void a6ad::getDynamicsTestType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862c0u); e.si(2, nb::getDynamicsTestType()); }
void getDynamicsTestType_0x13862c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDynamicsTestType(m, c, r); }
void a6ad::getPendulumGravityRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862d0u); e.si(2, nb::getPendulumGravityRatio()); }
void getPendulumGravityRatio_0x13862d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumGravityRatio(m, c, r); }
void a6ad::getPendulumAirResistRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862e0u); e.si(2, nb::getPendulumAirResistRatio()); }
void getPendulumAirResistRatio_0x13862e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumAirResistRatio(m, c, r); }
void a6ad::getPendulumSideFriction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862f0u); e.si(2, nb::getPendulumSideFriction()); }
void getPendulumSideFriction_0x13862f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumSideFriction(m, c, r); }
void lift_d1::gamecore_sub_01386308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386308u); e.si(2, nb::gamecore_sub_01386308(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01386308_0x1386308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01386308(m, c, r); }
void lift_d1::gamecore_sub_01386B98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386b98u); nb::gamecore_sub_01386B98(); }
void gamecore_sub_01386B98_0x1386b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01386B98(m, c, r); }
void lift_d1::gamecore_sub_01386C60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386c60u); nb::gamecore_sub_01386C60(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01386C60_0x1386c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01386C60(m, c, r); }
void gamecore_sub_01386EF8_0x1386ef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386ef8u); nb::gamecore_sub_01386EF8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01387090_0x1387090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387090u); float r1; e.si(2, nb::gamecore_sub_01387090(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_01387270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387270u); e.si(2, nb::gamecore_sub_01387270(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01387270_0x1387270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01387270(m, c, r); }
void lift_d1::effect_blood_init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387db8u); e.si(2, nb::effect_blood_init(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29))); }
void effect_blood_init_0x1387db8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::effect_blood_init(m, c, r); }
#endif
