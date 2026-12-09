// nb_native_17.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SpriteMenuSetCheckBoxByHash (0x11134b0)
int32_t SpriteMenuSetCheckBoxByHash(gptr<S4923> p1, int32_t n1, int32_t n2, uint32_t n3)
{
    uint32_t p2{}, p3{}, n5{}, p4{}, p5{};
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n1)
        {
            n5 = at<int32_t>(p3 + 8);
            goto L_1113520;
        }
        n6 = 0;
        n7 = p3;
        n8 = p3;
        for (;;)
        {
            if (n6 + 1 >= n4)
            {
                p3 = n8;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
            {
                p3 = n7 + 68;
                break;
            }
            n6 += 1;
            p3 += 68;
            n8 = n7 + 68;
            n7 += 68;
        }
    }
    n5 = at<int32_t>(p3 + 8);
L_1113520:;
    if ((n5 >> 4 & 0x3ffu) == 0)
        return -1;
    p4 = at<int32_t>(p3 + 4);
    p5 = at<int32_t>(p4);
    if (at<int32_t>(p5 + 4) != n2)
    {
        n9 = 1;
        for (;;)
        {
            if (!(n9 < (int32_t)(n5 >> 4 & 0x3ffu)))
                return -1;
            p5 = at<int32_t>(p4 + n9 * 28);
            if (at<int32_t>(p5 + 4) == n2)
                break;
            n9 += 1;
        }
        n10 = (int32_t)(n3 < 2u);
    }
    else
    {
        n10 = (int32_t)(n3 < 2u);
        n9 = 0;
    }
    if (n10 != 0)
    {
        at<int32_t>(p5 + 12) = n3;
        return n9;
    }
    return n9;
}

// SpriteMenuSetNumPartsFormatByHash (0x11135a0)
int32_t SpriteMenuSetNumPartsFormatByHash(gptr<S4966> p1, int32_t n1, int32_t n2, int32_t n3)
{
    uint32_t p2{}, p3{}, n5{}, p4{};
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n4 = at<int32_t>(p2 + 8);
    if (n4 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n1)
        {
            n5 = at<int32_t>(p3 + 8);
            goto L_1113618;
        }
        n6 = 0;
        n7 = p3;
        n8 = p3;
        for (;;)
        {
            if (n6 + 1 >= n4)
            {
                p3 = n8;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n1)
            {
                p3 = n7 + 68;
                break;
            }
            n6 += 1;
            p3 += 68;
            n8 = n7 + 68;
            n7 += 68;
        }
    }
    n5 = at<int32_t>(p3 + 8);
L_1113618:;
    n9 = n5 >> 4 & 0x3ffu;
    if (n9 != 0)
    {
        n10 = at<int32_t>(p3 + 4);
        n11 = 0;
        n12 = n10;
        while (at<int32_t>(at<int32_t>(n10) + 4) != n2)
        {
            if (n11 + 1 >= n9)
                goto L_111365c;
            n10 += 28;
            n11 += 1;
            n12 += 28;
        }
        p4 = n12;
        goto L_1113660;
    }
L_111365c:;
    p4 = 0;
L_1113660:;
    n13 = at<int32_t>(p4 + 24) & 0xf00fffffu | (uint8_t)n3 << 20;
    at<int32_t>(p4 + 24) = n13;
    return n13;
}

// SpriteMenuSetNumPartsFormatByHashStr (0x1113688)
void SpriteMenuSetNumPartsFormatByHashStr(gptr<S4967> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, n11{}, p4{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    n8 = slot::MakeStrHashValue(n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11136b4u);
    n9 = slot::MakeStrHashValue(n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11136c0u);
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n10 = at<int32_t>(p2 + 8);
    if (n10 <= 0)
        p3 = 0;
    else
    {
        p3 = at<int32_t>(p2 + 4);
        if (at<int32_t>(at<int32_t>(p3) + 4) == n8)
        {
            n11 = at<int32_t>(p3 + 8);
            goto L_1113730;
        }
        n12 = 0;
        n13 = p3;
        n14 = p3;
        for (;;)
        {
            if (n12 + 1 >= n10)
            {
                p3 = n14;
                break;
            }
            if (at<int32_t>(at<int32_t>(p3 + 68) + 4) == n8)
            {
                p3 = n13 + 68;
                break;
            }
            n12 += 1;
            p3 += 68;
            n14 = n13 + 68;
            n13 += 68;
        }
    }
    n11 = at<int32_t>(p3 + 8);
L_1113730:;
    n15 = n11 >> 4 & 0x3ffu;
    if (n15 != 0)
    {
        n16 = at<int32_t>(p3 + 4);
        n17 = 0;
        n18 = n16;
        for (;;)
        {
            if (at<int32_t>(at<int32_t>(n16) + 4) == n9)
            {
                p4 = n18;
                at<int32_t>(p4 + 24) = at<int32_t>(p4 + 24) & 0xf00fffffu | (uint8_t)n3 << 20;
                return;
            }
            if (n17 + 1 >= n15)
                break;
            n16 += 28;
            n17 += 1;
            n18 += 28;
        }
    }
    p4 = 0;
    at<int32_t>(p4 + 24) = at<int32_t>(p4 + 24) & 0xf00fffffu | (uint8_t)n3 << 20;
}

// SpriteMenuSetAnimParam (0x11137e0)
int32_t SpriteMenuSetAnimParam(int32_t n1, gptr<S4969> p1, uint32_t n2, int32_t n3, int32_t n4, float x1)
{
    if (p1 == 0)
        return n1;
    const uint32_t n5 = p1->i32_0008;
    n1 = n5 >> 27 & 0xfu;
    if (n1 == 0 || n4 != 0)
    {
        if (n1 != n2)
            p1->f32_000c = x1;
        n1 = (n5 & 0x87ffffffu | (n2 & 0xfu) << 27) & 0x7fffffffu | n3 << 31;
        p1->i32_0008 = n1;
        return n1;
    }
    return n1;
}

// SpriteMenuIsFadeCheckAllLayer (0x1113848)
int32_t SpriteMenuIsFadeCheckAllLayer(gptr<S1105> p1)
{
    const uint32_t p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    if (at<int32_t>(p2 + 8) > 0)
    {
        int32_t n1 = 0;
        int32_t n2 = 0;
        for (;;)
        {
            float xd{};
            const int32_t n3 = SpriteMenuIsFadeCheckLayer(p1, n2, xd);
            if (n3 != 0)
                return 1;
            if (!(n1 + 1 < at<int32_t>(p2 + 8)))
                break;
            n2 = n1 + 1;
            n1 += 1;
        }
    }
    return 0;
}

// SpriteMenuIsFadeCheckLayer (0x11138c8)
int32_t SpriteMenuIsFadeCheckLayer(gptr<S1105> p1, int32_t n1, float &r_f0)
{
    uint32_t p2{};
    int32_t n2{}, n3{}, n4{}, n5{};
    float x1{};
    p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    n2 = at<int32_t>(at<int32_t>(p2) + 12);
    if (n2 == 2)
        n3 = p2 + 28;
    else
    {
        if (n2 >= 3)
        {
            if (n2 == 3)
            {
                n3 = p2 + 28;
                goto L_1113930;
            }
            n4 = 4;
        }
        else
            n4 = 1;
        n3 = n2 == n4 ? int32_t(p2 + 32) : int32_t(p2 + 12);
    }
L_1113930:;
    x1 = at<float>(n3);
    if (fin(at<float>(p2 + 16)) != fin(x1))
    {
        n5 = 1;
        r_f0 = x1;
        return n5;
    }
    n5 = 0;
    r_f0 = x1;
    return n5;
}

// SpriteMenuGetFadeByLayer (0x1113950)
float SpriteMenuGetFadeByLayer(gptr<S1105> p1, int32_t n1)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 4) + n1 * 68;
    const int32_t n2 = at<int32_t>(at<int32_t>(p2) + 12);
    int32_t n3{};
    if (n2 == 2)
    {
        n3 = p2 + 28;
        return at<float>(n3);
    }
    int32_t n4{};
    if (n2 >= 3)
    {
        if (n2 == 3)
        {
            n3 = p2 + 28;
            return at<float>(n3);
        }
        n4 = 4;
    }
    else
        n4 = 1;
    if (n2 == n4)
    {
        n3 = p2 + 32;
        return at<float>(n3);
    }
    n3 = p2 + 12;
    return at<float>(n3);
}

// DeleteScriptSpriteMenuObj (0x11139c0)
int32_t DeleteScriptSpriteMenuObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    tick(8);
    flushScriptObj(p1, fr);
    const int32_t n2 = at<int32_t>((n1 != 33 ? (uint32_t)0 : (uint32_t)p1 + 32) + 160);
    if (n2 == 0)
        return n2;
    float xd{};
    return slot::dyn(n2, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x11139fcu);
}

// CreateScriptSpriteMenuObj (0x1113a10)
uint32_t CreateScriptSpriteMenuObj(int32_t n1, int32_t n2, gptr<S4907> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n3 = manager_sub_011117C0(p1);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 44);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 33, 208, n2 + n3 + n4, g::a_011139c0, 16, 0, 0, fr, x1, nd, 0x1113a74u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_01113d00);
    tick(8);
    initScriptObj(p2, (uint32_t)p1 + 44, fr);
    tick(8);
    x1 = manager_sub_01111300(p2, p1, 0, 0, 0, 0, 0, fr);
    at<int32_t>((at<uint8_t>(p2 + 8) != 33 ? (uint32_t)0 : p2 + 32) + 160) = p1->i32_0028;
    r_f0 = x1;
    return p2;
}

// spriteMenuObjPadChangeHorse (0x1113b48)
int32_t spriteMenuObjPadChangeHorse(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{};
    mcGetCompleteTimeAttack(fr, fr + 4);
    n1 = at<int32_t>(fr + 4);
    n2 = at<int32_t>(fr);
    if (n1 != 0)
    {
        if (n2 != 0 && (g::i32_0118d680 & 1 << (at<int8_t>(g::i32_0118cd88 + 11) & 0x1fu)) != 0)
            return 1;
        if (n1 != 0)
            goto L_1113ba4;
    }
    if (n2 == 0)
        goto L_1113bc8;
L_1113ba4:;
    if ((g::i32_0118d680 & 1 << (at<int8_t>(g::i32_0118cd88 + 12) & 0x1fu)) != 0)
        return 2;
L_1113bc8:;
    return 0;
}

// manager_sub_01113BD8 (0x1113bd8)
int32_t manager_sub_01113BD8(gptr<S4873> p1)
{
    const int32_t n1 = p1->i32_0008 & 0xfu;
    int32_t n2{};
    if (n1 == 1)
    {
        const gptr<S1946> p2 = p1->p_0000;
        manager_sub_0110EB10(p1, p2->i32_000c);
        n2 = p1->i32_0008 & 0xfffffff0u | 2;
    }
    else
    {
        if (n1 != 4)
            return 4;
        const gptr<S1946> p3 = p1->p_0000;
        manager_sub_0110EB10(p1, p3->i32_000c);
        n2 = p1->i32_0008 & 0xfffffff0u | 5;
    }
    p1->i32_0008 = n2;
    return n2;
}

// manager_sub_01113C60 (0x1113c60)
int32_t manager_sub_01113C60(gptr<S4899> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n6 = p1->u8_0008;
    const uint32_t p2 = n6 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n7 = at<int32_t>(p2 + 8);
    if (n7 <= 0)
        return n6 ^ 0x21u;
    uint32_t n9 = at<int32_t>(p2 + 4);
    uint32_t n10 = 0;
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = n9 + n10;
        if ((at<int32_t>(p3 + 8) & 0xfu) != 0)
        {
            tick(8);
            manager_sub_01110E98(p3, n1, n2, n3, n4, n5, 1.0f, fr);
            n7 = at<int32_t>(p2 + 8);
        }
        const bool b1 = n11 + 1 < n7;
        if (!b1)
            return (int32_t)(b1);
        n9 = at<int32_t>(p2 + 4);
        n10 += 68;
        n11 += 1;
    }
}

// manager_sub_01113D00 (0x1113d00)
int32_t manager_sub_01113D00(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// manager_sub_01113D18 (0x1113d18)
float manager_sub_01113D18(int32_t n1, gptr<S3258> p1, gptr<S3286> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n6{}, p3{}, p4{}, n10{}, p5{}, p6{}, p7{}, nd{}, n19{};
    int32_t n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    if (p1->i32_0004 <= 0)
        return x1;
    n6 = p2->i32_0000;
    p3 = p2;
    n7 = p2;
    n8 = 0;
    for (;;)
    {
        tick(32);
        n9 = n6 & 0x3ffffu;
        p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n9));
        if (p4 == 0)
            n10 = 0;
        else
            n10 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
        p5 = n10 + (g::i32_0118fe10 << 2);
        n11 = at<int32_t>(p5 - 4) & 0x3ffffu;
        p6 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - 4 - n11));
        if (p6 == 0)
            p7 = 0;
        else
            p7 = p6 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 16));
        n12 = at<int32_t>(p3 + 8);
        n13 = at<int32_t>(p7 + 12);
        if (p1->i32_0008 < n12 + 1)
            p1->i32_0008 = n12 + 1;
        n14 = slot::spriteCreateObject(n1, n13, n7, n2, n3, n4, n5, fr, xd, nd, 0x1113e24u);
        at<int32_t>((n8 << 2) + p1->i32_0000) = n14;
        at<int32_t>(p3 + 80) = n14;
        slot::spriteSetPosition(n14, at<float>(p3 + 12), at<float>(p3 + 16), xd, nd, 0x1113e4cu);
        slot::spriteSetTextureCoordinateUV(n14, at<float>(p3 + 28), at<float>(p3 + 32), at<float>(p3 + 36), at<float>(p3 + 40), xd, nd, 0x1113e64u);
        x2 = at<float>(p3 + 44);
        x3 = fin(x2);
        if (2.1474836e+09f > x3)
        {
            x4 = at<float>(p3 + 48);
            n15 = toint(x2);
        }
        else
        {
            x4 = at<float>(p3 + 48);
            n15 = toint(x3 - 2.1474836e+09f) | 0x80000000u;
        }
        x5 = fin(x4);
        n16 = 2.1474836e+09f > x5 ? int32_t(toint(x4)) : int32_t(toint(x5 - 2.1474836e+09f) | 0x80000000u);
        x6 = at<float>(p3 + 52);
        x7 = fin(x6);
        n17 = 2.1474836e+09f > x7 ? int32_t(toint(x6)) : int32_t(toint(x7 - 2.1474836e+09f) | 0x80000000u);
        x8 = at<float>(p3 + 56);
        x9 = fin(x8);
        n18 = 2.1474836e+09f > x9 ? int32_t(toint(x8)) : int32_t(toint(x9 - 2.1474836e+09f) | 0x80000000u);
        slot::spriteSetColor(n14, (uint8_t)n15, (uint8_t)n16, (uint8_t)n17, (uint8_t)n18, xd, nd, 0x1113f40u);
        slot::spriteSetScale(n14, at<float>(p3 + 20), at<float>(p3 + 24), xd, nd, 0x1113f50u);
        slot::spriteSetRotation(n14, at<float>(p3 + 60), xd, nd, 0x1113f5cu);
        slot::spriteSetPriority(n14, 1, xd, nd, 0x1113f68u);
        n19 = at<int32_t>(p3 + 64);
        if (n19 >= 7u)
        {
            n20 = 0;
            n21 = at<int32_t>(p3 + 68);
        }
        else
        {
            switch (n19)
            {
            case 0:
            {
                n20 = 0;
                goto L_1113fc4;
            }
            case 1:
            {
                n20 = 1;
                goto L_1113fc4;
            }
            case 2:
            {
                n20 = 2;
                goto L_1113fc4;
            }
            case 3:
            {
                n20 = 3;
                goto L_1113fc4;
            }
            case 4:
            {
                n20 = 4;
                goto L_1113fc4;
            }
            case 5:
            {
                n20 = 5;
                goto L_1113fc4;
            }
            case 6:
            {
                n20 = 6;
                goto L_1113fc4;
            }
            default: __builtin_unreachable();
            }
L_1113fc4:;
            n21 = at<int32_t>(p3 + 68);
        }
        slot::spriteSetBlendMode(n14, sx64(n20), n21, at<int32_t>(p3 + 72), x1, nd, 0x1113fe0u);
        if (!(n8 + 1 < p1->i32_0004))
            return x1;
        n6 = at<int32_t>(p3 + 84);
        p3 += 84;
        n8 += 1;
    }
}

// InitSpriteObj (0x1114018)
float InitSpriteObj(gptr<S4990> p1, gptr<S4617> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n6 = p1->i32_0000;
    const uint32_t p3 = p1->u8_0008 != 14 ? (uint32_t)0 : (uint32_t)p1 + 144;
    at<int32_t>(p3 + 84) = g::a_011143a8;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(n6, p2->i32_0008 << 2, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x111406cu);
    at<int32_t>(p3) = n7;
    const int32_t n8 = p2->i32_0008;
    at<int32_t>(p3 + 8) = 0;
    at<int32_t>(p3 + 4) = n8;
    at<float>(p3 + 12) = p2->f32_000c;
    const float x1 = p2->f32_0010;
    at<int32_t>(p3 + 28) = 16777215;
    at<float>(p3 + 16) = x1;
    at<int32_t>(p3 + 20) = 0;
    at<int32_t>(p3 + 24) = 0;
    at<float>(p3 + 32) = p2->f32_0014;
    at<float>(p3 + 36) = p2->f32_0018;
    at<int32_t>(p3 + 44) = p2->i32_0020;
    const float x2 = p2->f32_0024;
    at<int32_t>(p3 + 52) = 0;
    at<float>(p3 + 48) = x2;
    const float x3 = p2->f32_0028;
    at<float>(p3 + 60) = x3;
    const float x4 = fin(x3) + fin(p2->f32_002c);
    at<float>(p3 + 64) = x4;
    const float x5 = x4 + fin(p2->f32_0030);
    at<float>(p3 + 68) = x5;
    at<float>(p3 + 40) = p2->f32_001c;
    const int32_t n9 = p2->i32_0034;
    at<int32_t>(p3 + 76) = 1;
    at<int32_t>(p3 + 72) = n9;
    at<int32_t>(p3 + 80) = 0;
    const gptr<S9771> p4 = p2->p_0004;
    const int32_t n10 = p4->i32_0000 & 0x3ffffu;
    const uint32_t p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n10));
    const int32_t n11 = p5 == 0 || p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    tick(8);
    const float x6 = manager_sub_01113D18(n6, p3, n11, 1, p5, n11, slot::reg(11), x5, fr);
    return x6;
}

// DeleteScriptSpriteObj (0x11141c0)
int32_t DeleteScriptSpriteObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 14 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 80);
    at<int32_t>(p2 + 76) = 0;
    if (n2 == 0)
        at<int32_t>(p2 + 80) = 1;
    tick(8);
    flushScriptObj(p1, fr);
    const int32_t n3 = at<int32_t>((n1 == 14 ? (uint32_t)p1 + 32 : (uint32_t)0) + 204);
    if (n3 == 0)
        return n3;
    float xd{};
    return slot::dyn(n3, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1114224u);
}

// GetScriptSpriteObjWorkSize (0x1114278)
int32_t GetScriptSpriteObjWorkSize(gptr<S5002> p1)
{
    const int32_t n1 = p1->i32_0008;
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 60);
    return n1 * 135 + 67 + n2;
}

// CreateScriptSpriteObj (0x11142b8)
uint32_t CreateScriptSpriteObj(int32_t n1, int32_t n2, gptr<S4617> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n3 = p1->i32_0008;
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 60);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 14, 240, n2 + (n3 * 135 + 67 + n4), g::a_011141c0, 16, 0, 0, fr, x1, nd, 0x1114328u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_01114478);
    tick(8);
    InitSpriteObj(p2, p1, 0, 0, 0, 0, 0, fr);
    tick(8);
    x1 = initScriptObj(p2, (uint32_t)p1 + 60, fr);
    at<int32_t>((at<uint8_t>(p2 + 8) != 14 ? (uint32_t)0 : p2 + 32) + 204) = p1->i32_0038;
    r_f0 = x1;
    return p2;
}

// manager_sub_011143A8 (0x11143a8)
int32_t manager_sub_011143A8(gptr<S5003> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 14 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int32_t>(p2 + 76) == 0)
        return n1 ^ 0xeu;
    int32_t n3 = at<int32_t>(p2 + 4);
    int32_t n4 = 1;
    for (;;)
    {
        if (n3 > 0)
        {
            int32_t n5 = 0;
            uint32_t n6 = at<int32_t>(p2);
            for (;;)
            {
                const uint32_t p3 = at<int32_t>((n5 << 2) + n6);
                if (at<uint8_t>(p3 + 76) == n4)
                {
                    uint32_t nd{};
                    float xd{};
                    slot::spriteDrawSprite(p3, sx64(at<int32_t>(p2 + 28)), at<int32_t>(p2 + 72), -1, fin(at<float>(p2 + 12)) + fin(at<float>(p2 + 20)), fin(at<float>(p2 + 16)) + fin(at<float>(p2 + 24)), at<float>(p2 + 32), at<float>(p2 + 36), at<float>(p2 + 40), at<float>(p2 + 48), fr, xd, nd, 0x1114440u);
                    n3 = at<int32_t>(p2 + 4);
                }
                if (n5 + 1 >= n3)
                    break;
                n5 += 1;
                n6 = at<int32_t>(p2);
            }
        }
        const bool b1 = n4 + 1 < 4;
        if (!b1)
            return (int32_t)(b1);
        n4 += 1;
    }
}

// manager_sub_01114478 (0x1114478)
int32_t manager_sub_01114478(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// CreateSubLinkObj (0x11144b0)
uint32_t CreateSubLinkObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::_isysCreateObj(n1, 21, 48, n4 + 32, 0, 16, n5, n6, fr, xd, nd, 0x11144f8u);
    if (p1 == 0)
        return p1;
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_01114700);
    const uint32_t p2 = at<uint8_t>(p1 + 8) == 21 ? p1 + 28 : (uint32_t)0;
    slot::InitTwoWayLink(p2, p1, xd, nd, 0x1114534u);
    const int32_t n7 = slot::iosMallocAlign(at<int32_t>(p1), n4, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1114544u);
    at<int32_t>(p2 + 16) = n7;
    const uint32_t p3 = at<uint8_t>(p1 + 8) != 21 ? (uint32_t)0 : p1 + 28;
    at<int32_t>(p3 + 12) = n2;
    if (n3 == 0)
        return p1;
    tick(8);
    lib::memcpy(at<int32_t>(p3 + 16), n3, n4);
    return p1;
}

// SetSubLinkObjDeleteFuncInfo (0x11145a0)
void SetSubLinkObjDeleteFuncInfo(gptr<S5004> p1, int32_t n1, int32_t n2, int32_t n3)
{
    const uint32_t p2 = p1->u8_0008 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28;
    at<int32_t>(p2 + 12) = n1;
    if (n2 == 0)
        return;
    lib::memcpy(at<int32_t>(p2 + 16), n2, n3);
}

// DeleteSubLinkObjLink (0x11145f0)
int32_t DeleteSubLinkObjLink(gptr<S5005> p1)
{
    const int32_t n1 = p1->u8_0008;
    float xd{};
    uint32_t nd{};
    return slot::DeleteTwoWayLink(n1 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28, xd, nd, 0x0u);
}

// manager_sub_01114700 (0x1114700)
int32_t manager_sub_01114700(gptr<S5012> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 21 ? (uint32_t)p1 + 28 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 12);
    int32_t n3{};
    float xd{};
    if (n2 == 0)
        n3 = n1 ^ 0x15u;
    else
    {
        slot::dyn(n2, p1, at<int32_t>(p2 + 16), 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1114748u);
        at<int32_t>(p2 + 12) = 0;
        n3 = p1->u8_0008 ^ 0x15u;
    }
    uint32_t nd{};
    return slot::DeleteTwoWayLink(n3 == 0 ? (uint32_t)p1 + 28 : (uint32_t)0, xd, nd, 0x0u);
}

// InitSubLinkObj (0x1114778)
int32_t InitSubLinkObj(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = p1->u8_0008 == 21 ? (uint32_t)p1 + 28 : (uint32_t)0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink(p2, p1, xd, nd, 0x11147d0u);
    const int32_t n4 = slot::iosMallocAlign(p1->p_0000, n3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11147e0u);
    at<int32_t>(p2 + 16) = n4;
    const uint32_t p3 = p1->u8_0008 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28;
    at<int32_t>(p3 + 12) = n1;
    if (n2 == 0)
        return p3;
    const int32_t n5 = at<int32_t>(p3 + 16);
    return lib::memcpy(n5, n2, n3);
}

// FlushRequestViewIntervalClip (0x1114b10)
void FlushRequestViewIntervalClip(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1114b20u);
    at<float>(p1 + 4460) = -1.0f;
}

// transMicroCodeWithFlush (0x1114bc0)
uint64_t transMicroCodeWithFlush(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosDlGetLayer(xd, nd, 0x1114bd8u);
    const uint32_t p1 = n2 << 2;
    slot::iosDlChainTailCurrent(0x1195480ull, xd, nd, 0x1114bf8u);
    const int32_t n3 = at<int32_t>(p1 + 18967912);
    if (n3 == n1)
        return sx64(n3);
    const uint64_t w1 = slot::iosDlChainTailCurrent(sx64(at<int32_t>((n1 << 2) + 18402704)), xd, nd, 0x1114c18u);
    at<int32_t>(p1 + 18967912) = n1;
    return w1;
}

// manager_sub_01115158 (0x1115158)
int32_t manager_sub_01115158(gptr<S5028> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = at<int32_t>((uint32_t)p1->p_0184->i32_0020 + 8) + n1 * 144;
    const uint32_t p3 = (uint32_t)p1->p_0174->i32_0024 + n1 * 96;
    const uint32_t p4 = p1->i32_015c + (n1 << 6);
    int32_t n7{}, n6{};
    if (at<uint8_t>(p2 + 9) == 0)
    {
        if (at<uint8_t>(p2 + 8) == 0)
        {
            const uint32_t n3 = at<int32_t>(p2 + 4);
            const uint32_t n4 = at<int32_t>(at<int32_t>(p2 + 20) + n2 * 52);
            const uint32_t n5 = n4 << 4;
            const uint32_t p5 = at<int32_t>(p3 + 20) + n5;
            if (at<uint8_t>(at<int32_t>(p3 + 8) + n4) != 0)
                return p5;
            const uint32_t p6 = n5 + n3;
            const float x1 = fin(at<float>(p6));
            const float x2 = fin(at<float>(p6 + 4));
            const float x3 = fin(at<float>(p6 + 8));
            const float x4 = fin(at<float>(p6 + 12));
            const float x5 = at<float>(p4 + 4);
            const float x6 = at<float>(p4 + 8);
            const float x7 = at<float>(p4 + 12);
            const float x8 = at<float>(p4 + 20);
            const float x9 = at<float>(p4 + 24);
            const float x10 = at<float>(p4 + 28);
            const float x11 = at<float>(p4 + 36);
            const float x12 = at<float>(p4 + 40);
            const float x13 = at<float>(p4 + 44);
            const float x14 = at<float>(p4 + 52);
            const float x15 = at<float>(p4 + 56);
            const float x16 = at<float>(p4 + 60);
            at<float>(p5) = fin(at<float>(p4)) * x1 + fin(at<float>(p4 + 16)) * x2 + fin(at<float>(p4 + 32)) * x3 + fin(at<float>(p4 + 48)) * x4;
            at<float>(p5 + 4) = fin(x5) * x1 + fin(x8) * x2 + fin(x11) * x3 + fin(x14) * x4;
            at<float>(p5 + 8) = fin(x6) * x1 + fin(x9) * x2 + fin(x12) * x3 + fin(x15) * x4;
            at<float>(p5 + 12) = fin(x7) * x1 + fin(x10) * x2 + fin(x13) * x3 + fin(x16) * x4;
            n7 = n4;
            n6 = p5;
        }
        else
        {
            const uint32_t n8 = at<int32_t>(p2 + 4);
            n7 = at<uint16_t>(at<int32_t>(p2 + 20) + n2 * 20 + 2);
            const uint32_t p7 = at<int32_t>(p3 + 20) + (n7 << 4);
            if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
                return p7;
            const uint32_t p8 = n8 + n7 * 12;
            at<float>(fr + 16) = at<float>(p8);
            at<float>(fr + 20) = at<float>(p8 + 4);
            const float x17 = at<float>(p8 + 8);
            at<float>(fr + 28) = 1.0f;
            at<float>(fr + 24) = x17;
            const uint64_t w1 = at<uint64_t>(fr + 24);
            at<uint64_t>(fr) = at<uint64_t>(fr + 16);
            at<uint64_t>(fr + 8) = w1;
            const float x18 = fin(at<float>(fr));
            const float x19 = fin(at<float>(fr + 4));
            const float x20 = fin(at<float>(fr + 8));
            const float x21 = fin(at<float>(fr + 12));
            const float x22 = at<float>(p4 + 4);
            const float x23 = at<float>(p4 + 8);
            const float x24 = at<float>(p4 + 12);
            const float x25 = at<float>(p4 + 20);
            const float x26 = at<float>(p4 + 24);
            const float x27 = at<float>(p4 + 28);
            const float x28 = at<float>(p4 + 36);
            const float x29 = at<float>(p4 + 40);
            const float x30 = at<float>(p4 + 44);
            const float x31 = at<float>(p4 + 52);
            const float x32 = at<float>(p4 + 56);
            const float x33 = at<float>(p4 + 60);
            at<float>(p7) = fin(at<float>(p4)) * x18 + fin(at<float>(p4 + 16)) * x19 + fin(at<float>(p4 + 32)) * x20 + fin(at<float>(p4 + 48)) * x21;
            at<float>(p7 + 4) = fin(x22) * x18 + fin(x25) * x19 + fin(x28) * x20 + fin(x31) * x21;
            at<float>(p7 + 8) = fin(x23) * x18 + fin(x26) * x19 + fin(x29) * x20 + fin(x32) * x21;
            at<float>(p7 + 12) = fin(x24) * x18 + fin(x27) * x19 + fin(x30) * x20 + fin(x33) * x21;
            n6 = p7;
        }
    }
    else if (at<uint8_t>(p2 + 8) == 0)
    {
        const uint32_t p9 = at<int32_t>(p2 + 12);
        const uint32_t n9 = at<int32_t>(p2 + 4);
        n7 = at<int32_t>(at<int32_t>(p2 + 20) + n2 * 52);
        const uint32_t p10 = at<int32_t>(p3 + 20) + (n7 << 4);
        if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
            return p10;
        const uint32_t p11 = n9 + n7 * 6;
        at<int32_t>(fr + 32) = at<int16_t>(p11);
        at<int32_t>(fr + 36) = at<int16_t>(p11 + 2);
        const int32_t n10 = at<int16_t>(p11 + 4);
        at<int32_t>(fr + 44) = 0;
        at<int32_t>(fr + 40) = n10;
        const uint64_t w2 = at<uint64_t>(fr + 40);
        at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
        at<uint64_t>(fr + 24) = w2;
        at<int32_t>(fr + 28) = at<int32_t>(fr + 28) >> 1;
        const float x34 = at<float>(fr + 20);
        const float x35 = at<float>(fr + 24);
        const float x36 = at<float>(fr + 28);
        const float x37 = at<float>(p9 + 20);
        const float x38 = at<float>(p9 + 24);
        const float x39 = at<float>(p9 + 28);
        const float x40 = at<float>(p9 + 4);
        const float x41 = at<float>(p9 + 8);
        at<float>(fr) = (float)asint(at<float>(fr + 16)) * 3.0517578e-05f * fin(at<float>(p9 + 16)) + fin(at<float>(p9));
        at<float>(fr + 4) = (float)asint(x34) * 3.0517578e-05f * fin(x37) + fin(x40);
        at<float>(fr + 8) = (float)asint(x35) * 3.0517578e-05f * fin(x38) + fin(x41);
        at<float>(fr + 12) = (float)asint(x36) * 3.0517578e-05f * fin(x39);
        at<float>(fr + 12) = 1.0f;
        const float x42 = fin(at<float>(fr));
        const float x43 = fin(at<float>(fr + 4));
        const float x44 = fin(at<float>(fr + 8));
        const float x45 = fin(at<float>(fr + 12));
        const float x46 = at<float>(p4 + 4);
        const float x47 = at<float>(p4 + 8);
        const float x48 = at<float>(p4 + 12);
        const float x49 = at<float>(p4 + 20);
        const float x50 = at<float>(p4 + 24);
        const float x51 = at<float>(p4 + 28);
        const float x52 = at<float>(p4 + 36);
        const float x53 = at<float>(p4 + 40);
        const float x54 = at<float>(p4 + 44);
        const float x55 = at<float>(p4 + 52);
        const float x56 = at<float>(p4 + 56);
        const float x57 = at<float>(p4 + 60);
        at<float>(p10) = fin(at<float>(p4)) * x42 + fin(at<float>(p4 + 16)) * x43 + fin(at<float>(p4 + 32)) * x44 + fin(at<float>(p4 + 48)) * x45;
        at<float>(p10 + 4) = fin(x46) * x42 + fin(x49) * x43 + fin(x52) * x44 + fin(x55) * x45;
        at<float>(p10 + 8) = fin(x47) * x42 + fin(x50) * x43 + fin(x53) * x44 + fin(x56) * x45;
        at<float>(p10 + 12) = fin(x48) * x42 + fin(x51) * x43 + fin(x54) * x44 + fin(x57) * x45;
        n6 = p10;
    }
    else
    {
        const uint32_t p12 = at<int32_t>(p2 + 12);
        n7 = at<uint16_t>(at<int32_t>(p2 + 20) + n2 * 20 + 2);
        const uint32_t n11 = at<int32_t>(p2 + 4);
        const uint32_t p13 = at<int32_t>(p3 + 20) + (n7 << 4);
        if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
            return p13;
        const uint32_t p14 = n11 + n7 * 6;
        at<int32_t>(fr + 32) = at<int16_t>(p14);
        at<int32_t>(fr + 36) = at<int16_t>(p14 + 2);
        const int32_t n12 = at<int16_t>(p14 + 4);
        at<int32_t>(fr + 44) = 0;
        at<int32_t>(fr + 40) = n12;
        const uint64_t w3 = at<uint64_t>(fr + 40);
        at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
        at<uint64_t>(fr + 24) = w3;
        at<int32_t>(fr + 28) = at<int32_t>(fr + 28) >> 1;
        const float x58 = at<float>(fr + 20);
        const float x59 = at<float>(fr + 24);
        const float x60 = at<float>(fr + 28);
        const float x61 = at<float>(p12 + 20);
        const float x62 = at<float>(p12 + 24);
        const float x63 = at<float>(p12 + 28);
        const float x64 = at<float>(p12 + 4);
        const float x65 = at<float>(p12 + 8);
        at<float>(fr) = (float)asint(at<float>(fr + 16)) * 3.0517578e-05f * fin(at<float>(p12 + 16)) + fin(at<float>(p12));
        at<float>(fr + 4) = (float)asint(x58) * 3.0517578e-05f * fin(x61) + fin(x64);
        at<float>(fr + 8) = (float)asint(x59) * 3.0517578e-05f * fin(x62) + fin(x65);
        at<float>(fr + 12) = (float)asint(x60) * 3.0517578e-05f * fin(x63);
        at<float>(fr + 12) = 1.0f;
        const float x66 = fin(at<float>(fr));
        const float x67 = fin(at<float>(fr + 4));
        const float x68 = fin(at<float>(fr + 8));
        const float x69 = fin(at<float>(fr + 12));
        const float x70 = at<float>(p4 + 4);
        const float x71 = at<float>(p4 + 8);
        const float x72 = at<float>(p4 + 12);
        const float x73 = at<float>(p4 + 20);
        const float x74 = at<float>(p4 + 24);
        const float x75 = at<float>(p4 + 28);
        const float x76 = at<float>(p4 + 36);
        const float x77 = at<float>(p4 + 40);
        const float x78 = at<float>(p4 + 44);
        const float x79 = at<float>(p4 + 52);
        const float x80 = at<float>(p4 + 56);
        const float x81 = at<float>(p4 + 60);
        at<float>(p13) = fin(at<float>(p4)) * x66 + fin(at<float>(p4 + 16)) * x67 + fin(at<float>(p4 + 32)) * x68 + fin(at<float>(p4 + 48)) * x69;
        at<float>(p13 + 4) = fin(x70) * x66 + fin(x73) * x67 + fin(x76) * x68 + fin(x79) * x69;
        at<float>(p13 + 8) = fin(x71) * x66 + fin(x74) * x67 + fin(x77) * x68 + fin(x80) * x69;
        at<float>(p13 + 12) = fin(x72) * x66 + fin(x75) * x67 + fin(x78) * x68 + fin(x81) * x69;
        n6 = p13;
    }
    uint32_t nd{};
    float xd{};
    slot::EntryModifiedManager(p3, n7, xd, nd, 0x11154d4u);
    return n6;
}

// manager_sub_01116698 (0x1116698)
int32_t manager_sub_01116698(gptr<S5050> p1, int32_t n1)
{
    const gptr<S9781> p2 = p1->p_0174;
    const uint32_t p3 = p1->p_0184->i32_0020;
    const uint32_t n2 = p1->i32_015c;
    const uint32_t n3 = p2->i32_0024;
    const uint32_t p4 = at<int32_t>(p3 + 24) + (n1 << 6);
    const uint32_t n4 = at<int32_t>(p3 + 8);
    const int32_t n5 = at<int32_t>(p4);
    const uint32_t n6 = at<int32_t>(p3 + 20);
    const uint32_t n7 = at<int32_t>(p4 + 4);
    float xd{};
    uint32_t nd{};
    if (n5 == -1)
    {
        const int32_t n8 = p2->i32_003c + (n7 << 4);
        if (at<uint8_t>(p2->i32_0030 + n7) != 0)
            return n8;
        const uint32_t p5 = at<int32_t>((n7 << 2) + n6);
        const int32_t n9 = at<int32_t>(p5 + 4);
        const uint32_t n10 = at<int32_t>(p5 + 8);
        const uint32_t p6 = n9 * 96 + n3;
        const uint32_t n11 = n10 << 4;
        const uint32_t p7 = (n9 << 6) + n2;
        const uint32_t p8 = at<int32_t>(p6 + 20) + n11;
        const uint32_t n12 = at<int32_t>(n9 * 144 + n4 + 4);
        if (at<uint8_t>(at<int32_t>(p6 + 8) + n10) == 0)
        {
            const uint32_t p9 = n11 + n12;
            const float x1 = fin(at<float>(p9));
            const float x2 = fin(at<float>(p9 + 4));
            const float x3 = fin(at<float>(p9 + 8));
            const float x4 = fin(at<float>(p9 + 12));
            const float x5 = at<float>(p7 + 4);
            const float x6 = at<float>(p7 + 8);
            const float x7 = at<float>(p7 + 12);
            const float x8 = at<float>(p7 + 20);
            const float x9 = at<float>(p7 + 24);
            const float x10 = at<float>(p7 + 28);
            const float x11 = at<float>(p7 + 36);
            const float x12 = at<float>(p7 + 40);
            const float x13 = at<float>(p7 + 44);
            const float x14 = at<float>(p7 + 52);
            const float x15 = at<float>(p7 + 56);
            const float x16 = at<float>(p7 + 60);
            at<float>(p8) = fin(at<float>(p7)) * x1 + fin(at<float>(p7 + 16)) * x2 + fin(at<float>(p7 + 32)) * x3 + fin(at<float>(p7 + 48)) * x4;
            at<float>(p8 + 4) = fin(x5) * x1 + fin(x8) * x2 + fin(x11) * x3 + fin(x14) * x4;
            at<float>(p8 + 8) = fin(x6) * x1 + fin(x9) * x2 + fin(x12) * x3 + fin(x15) * x4;
            at<float>(p8 + 12) = fin(x7) * x1 + fin(x10) * x2 + fin(x13) * x3 + fin(x16) * x4;
            slot::EntryModifiedManager(p6, n10, xd, nd, 0x1116848u);
        }
        const uint32_t p10 = p8;
        float x17 = at<float>(p10);
        float x18 = at<float>(p10 + 4);
        float x19 = at<float>(p10 + 8);
        float x20 = at<float>(p10 + 12);
        const int32_t n13 = at<int32_t>(p5);
        if (n13 - 2 != -1)
        {
            uint32_t p11 = p5 + 4 + 8;
            int32_t n14 = n13 - 2;
            for (;;)
            {
                const int32_t n15 = at<int32_t>(p11);
                const uint32_t n16 = at<int32_t>(p11 + 4);
                const uint32_t p12 = n15 * 96 + n3;
                const uint32_t n17 = n16 << 4;
                const uint32_t p13 = at<int32_t>(p12 + 20) + n17;
                const uint32_t n18 = at<int32_t>(n15 * 144 + n4 + 4);
                const uint32_t p14 = (n15 << 6) + n2;
                if (at<uint8_t>(at<int32_t>(p12 + 8) + n16) == 0)
                {
                    const uint32_t p15 = n17 + n18;
                    const float x21 = fin(at<float>(p15));
                    const float x22 = fin(at<float>(p15 + 4));
                    const float x23 = fin(at<float>(p15 + 8));
                    const float x24 = fin(at<float>(p15 + 12));
                    const float x25 = at<float>(p14 + 4);
                    const float x26 = at<float>(p14 + 8);
                    const float x27 = at<float>(p14 + 12);
                    const float x28 = at<float>(p14 + 20);
                    const float x29 = at<float>(p14 + 24);
                    const float x30 = at<float>(p14 + 28);
                    const float x31 = at<float>(p14 + 36);
                    const float x32 = at<float>(p14 + 40);
                    const float x33 = at<float>(p14 + 44);
                    const float x34 = at<float>(p14 + 52);
                    const float x35 = at<float>(p14 + 56);
                    const float x36 = at<float>(p14 + 60);
                    at<float>(p13) = fin(at<float>(p14)) * x21 + fin(at<float>(p14 + 16)) * x22 + fin(at<float>(p14 + 32)) * x23 + fin(at<float>(p14 + 48)) * x24;
                    at<float>(p13 + 4) = fin(x25) * x21 + fin(x28) * x22 + fin(x31) * x23 + fin(x34) * x24;
                    at<float>(p13 + 8) = fin(x26) * x21 + fin(x29) * x22 + fin(x32) * x23 + fin(x35) * x24;
                    at<float>(p13 + 12) = fin(x27) * x21 + fin(x30) * x22 + fin(x33) * x23 + fin(x36) * x24;
                    slot::EntryModifiedManager(p12, n16, xd, nd, 0x11168f8u);
                }
                const uint32_t p16 = p13;
                x17 = fin(x17) + fin(at<float>(p16));
                x18 = fin(x18) + fin(at<float>(p16 + 4));
                x19 = fin(x19) + fin(at<float>(p16 + 8));
                x20 = fin(x20) + fin(at<float>(p16 + 12));
                if (n14 - 1 == -1)
                    break;
                p11 += 8;
                n14 -= 1;
            }
        }
        const uint32_t p17 = n8;
        at<float>(p17) = x17;
        at<float>(p17 + 4) = x18;
        at<float>(p17 + 8) = x19;
        at<float>(p17 + 12) = x20;
        slot::EntryModifiedManager((uint32_t)p2 + 40, n7, xd, nd, 0x1116924u);
        return n8;
    }
    const uint32_t p18 = n5 * 96 + n3;
    const uint32_t n19 = n7 << 4;
    const uint32_t p19 = (n5 << 6) + n2;
    const uint32_t p20 = at<int32_t>(p18 + 20) + n19;
    const uint32_t n20 = at<int32_t>(n5 * 144 + n4 + 4);
    if (at<uint8_t>(at<int32_t>(p18 + 8) + n7) != 0)
        return p20;
    const uint32_t p21 = n19 + n20;
    const float x37 = fin(at<float>(p21));
    const float x38 = fin(at<float>(p21 + 4));
    const float x39 = fin(at<float>(p21 + 8));
    const float x40 = fin(at<float>(p21 + 12));
    const float x41 = at<float>(p19 + 4);
    const float x42 = at<float>(p19 + 8);
    const float x43 = at<float>(p19 + 12);
    const float x44 = at<float>(p19 + 20);
    const float x45 = at<float>(p19 + 24);
    const float x46 = at<float>(p19 + 28);
    const float x47 = at<float>(p19 + 36);
    const float x48 = at<float>(p19 + 40);
    const float x49 = at<float>(p19 + 44);
    const float x50 = at<float>(p19 + 52);
    const float x51 = at<float>(p19 + 56);
    const float x52 = at<float>(p19 + 60);
    at<float>(p20) = fin(at<float>(p19)) * x37 + fin(at<float>(p19 + 16)) * x38 + fin(at<float>(p19 + 32)) * x39 + fin(at<float>(p19 + 48)) * x40;
    at<float>(p20 + 4) = fin(x41) * x37 + fin(x44) * x38 + fin(x47) * x39 + fin(x50) * x40;
    at<float>(p20 + 8) = fin(x42) * x37 + fin(x45) * x38 + fin(x48) * x39 + fin(x51) * x40;
    at<float>(p20 + 12) = fin(x43) * x37 + fin(x46) * x38 + fin(x49) * x39 + fin(x52) * x40;
    slot::EntryModifiedManager(p18, n7, xd, nd, 0x1116788u);
    return p20;
}

// AddCollisionDB (0x11186a8)
float AddCollisionDB(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{};
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{};
    at<int32_t>(fr + 36) = n3;
    at<int32_t>(fr + 40) = n4;
    n5 = p1->p_0008;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 44) = n5;
    slot::manager_sub_01129258(fr + 16, fr + 32, n3, n4, xd, nd, 0x1118710u);
    if (at<int32_t>(fr + 44) >= 0)
    {
        n6 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x11187d0u);
        if (n6 == 0)
            n7 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n7 = at<int32_t>(n6);
                if (g::a_01129400 != 0)
                {
                    tick(8);
                    n8 = manager_sub_01129400(n7, n2);
                    if (n8 == 0)
                        goto L_11188c4;
                }
                n9 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n10 = at<int32_t>(fr + 36);
                n11 = at<int32_t>(fr + 40);
                n12 = n9 < (int32_t)p1->p_0004 ? n9 : -1;
                at<int32_t>(fr) = n2;
                n13 = slot::manager_sub_01116958(p1, n7, n10, n11, fr + 16, 0, 0, 0, x1, x3, fr, xd, nd, 0x1118844u);
                if (at<int32_t>(fr + 44) < n13)
                {
                    n14 = slot::GetScriptCharacterClass(n7, xd, nd, 0x1118860u);
                    if (n14 != 0)
                    {
                        n15 = p1->p_0000;
                        n16 = p1->p_0004;
                        n17 = n16 < n15 ? n16 : n15;
                        if (n13 > 0)
                        {
                            if (n12 >= n17)
                            {
                                p1->p_0000 = n12;
                                goto L_11188c0;
                            }
                            n18 = n12;
                            n19 = 0;
                            n20 = n12;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n20, fr, xd, nd, 0x11188a8u);
                                if (n19 + 1 >= n13 || n18 + 1 >= n17)
                                    break;
                                n19 += 1;
                                n20 = n18 + 1;
                                n18 += 1;
                            }
                        }
                        p1->p_0000 = n12;
L_11188c0:;
                    }
                }
L_11188c4:;
                n21 = slot::isysGroupForNext(n6, x2, nd, 0x11188ccu);
                if (n21 == 0)
                    break;
                n6 = n21;
            }
        }
        if (n7 != 0)
            slot::isysGroupForExit(n7, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x11188e8u);
    }
    else
    {
        n22 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118724u);
        n23 = 0;
        for (;;)
        {
            tick(32);
            if (n22 == 0)
                break;
            n23 = at<int32_t>(n22);
            if (!((int32_t)p1->p_0000 < (int32_t)p1->p_0004))
                break;
            if (g::a_01129400 != 0)
            {
                tick(8);
                n24 = manager_sub_01129400(n23, n2);
                if (n24 == 0)
                    goto L_1118784;
            }
            x4 = at<float>(fr + 32);
            n25 = at<int32_t>(fr + 36);
            n26 = at<int32_t>(fr + 40);
            at<int32_t>(fr) = n2;
            slot::manager_sub_01116958(p1, n23, n25, n26, fr + 16, 0, 0, 0, x1, x4, fr, xd, nd, 0x1118780u);
L_1118784:;
            n27 = slot::isysGroupForNext(n22, x2, nd, 0x111878cu);
            n22 = n27;
        }
        if (n23 != 0)
        {
            slot::isysGroupForExit(n23, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x11187bcu);
            return x2;
        }
    }
    return x2;
}

// GetCollisionDB (0x1118920)
float GetCollisionDB(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{};
    at<int32_t>(fr + 36) = n2;
    at<int32_t>(fr + 40) = n3;
    slot::FlushCollisionFinder(p1, fr, xd, nd, 0x1118968u);
    n4 = at<int32_t>(fr + 36);
    n5 = p1->p_0008;
    n6 = at<int32_t>(fr + 40);
    at<int32_t>(fr + 32) = 0;
    slot::manager_sub_01129258(fr + 16, fr + 32, n4, n6, xd, nd, 0x1118984u);
    if (n5 >= 0)
    {
        n7 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118a40u);
        if (n7 == 0)
            n8 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n8 = at<int32_t>(n7);
                if (g::a_01129400 != 0)
                {
                    tick(8);
                    n9 = manager_sub_01129400(n8, 0);
                    if (n9 == 0)
                        goto L_1118b2c;
                }
                n10 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n11 = at<int32_t>(fr + 36);
                n12 = at<int32_t>(fr + 40);
                n13 = n10 < (int32_t)p1->p_0004 ? n10 : -1;
                at<int32_t>(fr) = 0;
                n14 = slot::manager_sub_01116958(p1, n8, n11, n12, fr + 16, 0, 0, 0, x1, x3, fr, xd, nd, 0x1118ab4u);
                if (n5 < n14)
                {
                    n15 = slot::GetScriptCharacterClass(n8, xd, nd, 0x1118accu);
                    if (n15 != 0)
                    {
                        n16 = p1->p_0000;
                        n17 = p1->p_0004;
                        n18 = n17 < n16 ? n17 : n16;
                        if (n14 > 0)
                        {
                            if (n13 >= n18)
                            {
                                p1->p_0000 = n13;
                                goto L_1118b28;
                            }
                            n19 = n13;
                            n20 = 0;
                            n21 = n13;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n21, fr, xd, nd, 0x1118b10u);
                                if (n20 + 1 >= n14 || n19 + 1 >= n18)
                                    break;
                                n20 += 1;
                                n21 = n19 + 1;
                                n19 += 1;
                            }
                        }
                        p1->p_0000 = n13;
L_1118b28:;
                    }
                }
L_1118b2c:;
                n22 = slot::isysGroupForNext(n7, x2, nd, 0x1118b34u);
                if (n22 == 0)
                    break;
                n7 = n22;
            }
        }
        if (n8 != 0)
            slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118b50u);
    }
    else
    {
        n23 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118994u);
        n24 = 0;
        for (;;)
        {
            tick(32);
            if (n23 == 0)
                break;
            n24 = at<int32_t>(n23);
            if (!((int32_t)p1->p_0000 < (int32_t)p1->p_0004))
                break;
            if (g::a_01129400 != 0)
            {
                tick(8);
                n25 = manager_sub_01129400(n24, 0);
                if (n25 == 0)
                    goto L_11189f4;
            }
            x4 = at<float>(fr + 32);
            n26 = at<int32_t>(fr + 36);
            n27 = at<int32_t>(fr + 40);
            at<int32_t>(fr) = 0;
            slot::manager_sub_01116958(p1, n24, n26, n27, fr + 16, 0, 0, 0, x1, x4, fr, xd, nd, 0x11189f0u);
L_11189f4:;
            n28 = slot::isysGroupForNext(n23, x2, nd, 0x11189fcu);
            n23 = n28;
        }
        if (n24 != 0)
        {
            slot::isysGroupForExit(n24, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118a2cu);
            return x2;
        }
    }
    return x2;
}

// GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc (0x1118f48)
int32_t GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc(gptr<S5073> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{}, p3{}, p4{}, n7{}, n8{}, p5{}, n9{}, p6{}, p7{}, n11{}, n12{}, p8{}, p9{}, n16{}, p10{}, n19{}, p11{}, p12{}, n21{}, n22{}, p13{}, p14{};
    float x1{}, xd{};
    int32_t n4{}, n5{}, n6{}, n10{}, n13{}, n14{}, n15{}, n17{}, n18{}, n20{}, n23{}, n24{}, n25{}, n26{};
    at<int32_t>(fr) = n2;
    p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1118f88u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    if (p3 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    n4 = at<int32_t>(p3 + 4);
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 4) = n4;
    n5 = at<int32_t>(p3 + 8);
    if (n4 > 0)
    {
        at<int32_t>(fr + 12) = 16777215;
        p4 = n5;
        for (;;)
        {
            tick(32);
            n6 = at<int32_t>(p4 + 16);
            if (n6 > 0)
            {
                n7 = at<int32_t>(fr + 8) << 24;
                n8 = 0;
                for (;;)
                {
                    tick(32);
                    p1->i32_0000 = n1;
                    p1->i32_0004 = n7 | n8 | 0x80000000u;
                    p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1118ff4u);
                    n9 = p1->i32_0004;
                    p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
                    n10 = n9 & at<int32_t>(fr + 12);
                    p7 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1119018u);
                    n11 = (n9 >> 24 & 0x7fu) * 144;
                    n12 = n10 << 2;
                    p8 = at<int32_t>(at<int32_t>(p7 + 388) + 32);
                    if ((p1->i32_0004 & 0x80000000u) == 0)
                        n13 = at<int32_t>((at<int32_t>(n12 + at<int32_t>(n11 + at<int32_t>(p8 + 8) + 84)) << 6) + at<int32_t>(p8 + 24) + 60);
                    else
                    {
                        p9 = at<int32_t>(p8 + 8) + n11;
                        if (at<uint8_t>(p9 + 8) == 0)
                            n13 = at<int32_t>(n10 * 52 + at<int32_t>(p9 + 20) + 48);
                        else
                            n13 = at<uint16_t>(n10 * 20 + at<int32_t>(p9 + 20));
                    }
                    n14 = slot::dyn(at<int32_t>(fr), at<int32_t>(p6 + 52) + (n13 << 4), n11, n11, n12, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x11190d0u);
                    if (n14 != 0)
                        goto L_11191e8;
                    if ((int32_t)(n8 + 1) >= n6)
                        break;
                    n8 += 1;
                }
            }
            n15 = at<int32_t>(p4 + 80);
            if (n15 > 0)
            {
                n16 = at<int32_t>(fr + 8) << 24;
                n17 = 0;
                n18 = n16;
                for (;;)
                {
                    tick(32);
                    p1->i32_0004 = n18;
                    p1->i32_0000 = n1;
                    p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x111910cu);
                    n19 = p1->i32_0004;
                    p11 = at<int32_t>(at<int32_t>(p10 + 388) + 32);
                    n20 = n19 & at<int32_t>(fr + 12);
                    p12 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1119130u);
                    n21 = n20 << 2;
                    n22 = (n19 >> 24 & 0x7fu) * 144;
                    p13 = at<int32_t>(at<int32_t>(p12 + 388) + 32);
                    if (p1->i32_0004 >= 0)
                        n23 = at<int32_t>((at<int32_t>(n21 + at<int32_t>(n22 + at<int32_t>(p13 + 8) + 84)) << 6) + at<int32_t>(p13 + 24) + 60);
                    else
                    {
                        p14 = at<int32_t>(p13 + 8) + n22;
                        if (at<uint8_t>(p14 + 8) == 0)
                            n23 = at<int32_t>(n20 * 52 + at<int32_t>(p14 + 20) + 48);
                        else
                            n23 = at<uint16_t>(n20 * 20 + at<int32_t>(p14 + 20));
                    }
                    n24 = slot::dyn(at<int32_t>(fr), at<int32_t>(p11 + 52) + (n23 << 4), n22, n21, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x11191e0u);
                    if (n24 != 0)
                        goto L_11191e8;
                    if (n17 + 1 >= n15)
                        break;
                    n18 = n16 | n17 + 1;
                    n17 += 1;
                }
            }
            n25 = at<int32_t>(fr + 8);
            n26 = at<int32_t>(fr + 4);
            at<int32_t>(fr + 8) = n25 + 1;
            if (n25 + 1 >= n26)
                goto L_1119214;
            p4 += 144;
        }
L_11191e8:;
        r_f0 = x1;
        return 1;
    }
L_1119214:;
    r_f0 = x1;
    return 0;
}

// GetCollisionEdgePointerOtherSideDBData (0x111a738)
int32_t GetCollisionEdgePointerOtherSideDBData(gptr<S5090> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a764u);
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a844u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        uint32_t n5{};
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->p_0000;
        const uint32_t p6 = (uint32_t)p2->p_0008 * 12 + n5;
        int32_t n7 = at<int32_t>(p6 + 4);
        int32_t n8{};
        if (n7 == -1)
            n8 = 0;
        else
        {
            p1->i32_0000 = n6;
            const int32_t n9 = at<int32_t>(p6 + 8);
            uint32_t n10 = n9 << 24;
            if (n9 < 0)
            {
                n10 = n10 | n7;
                n7 = INT32_MIN;
            }
            p1->i32_0004 = n10 | n7;
            n8 = 1;
        }
        if (n8 == 0)
            return 0;
        return 1;
    }
    const uint32_t n12 = p2->p_0004;
    const uint32_t p7 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a7a8u);
    const int32_t n13 = p2->p_0000;
    const uint32_t p8 = ((uint32_t)p2->p_0008 << 2) + (at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p7 + 388) + 32) + 8) + (n12 >> 24 & 0x7fu) * 144 + 20) + (n12 & 0xffffffu) * 20 + 8);
    int32_t n14{};
    if ((at<uint16_t>(p8) & 0x8000u) != 0)
        n14 = 0;
    else
    {
        p1->i32_0000 = n13;
        p1->i32_0004 = at<uint16_t>(p8 + 2) | 0x80000000u;
        n14 = 1;
    }
    if (n14 != 0)
        return 1;
    return 0;
}

// GetCollisionDBNext3 (0x111ad90)
int32_t GetCollisionDBNext3(gptr<S5098> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111adbcu);
    int32_t n8{};
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111aebcu);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5{};
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->p_0000;
        uint32_t p6 = n5;
        uint32_t p7 = p1;
        int32_t n7 = 2;
        n8 = 0;
        for (;;)
        {
            int32_t n9{};
            if (at<int32_t>(p6) != 0)
                n9 = p7;
            else
            {
                const int32_t n10 = at<int32_t>(p6 + 4);
                int32_t n11{};
                if (n10 == -1)
                    n11 = 0;
                else
                {
                    at<int32_t>(p7) = n6;
                    const int32_t n12 = at<int32_t>(p6 + 8);
                    if (n12 >= 0)
                        at<int32_t>(p7 + 4) = n12 << 24 | n10;
                    else
                        at<int32_t>(p7 + 4) = (n12 & 0x7fffffffu) << 24 | n10 | 0x80000000u;
                    n11 = 1;
                }
                if (n11 == 0)
                    n9 = p7;
                else
                {
                    n9 = p7 + 8;
                    n8 += 1;
                }
            }
            if (n7 - 1 == -1)
                break;
            p6 += 12;
            p7 = n9;
            n7 -= 1;
        }
        return n8;
    }
    const uint32_t n13 = p2->p_0004;
    const uint32_t p8 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111ae00u);
    const int32_t n14 = p2->p_0000;
    uint32_t p9 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p8 + 388) + 32) + 8) + (n13 >> 24 & 0x7fu) * 144 + 20) + (n13 & 0xffffffu) * 20 + 8;
    uint32_t p10 = p1;
    int32_t n15 = 2;
    n8 = 0;
    for (;;)
    {
        const uint32_t n16 = at<uint16_t>(p9);
        int32_t n17{};
        if ((n16 & 0x7fffu) != 0)
            n17 = p10;
        else
        {
            int32_t n18{};
            if ((n16 & 0x8000u) != 0)
                n18 = 0;
            else
            {
                at<int32_t>(p10) = n14;
                at<int32_t>(p10 + 4) = at<uint16_t>(p9 + 2) | 0x80000000u;
                n18 = 1;
            }
            if (n18 == 0)
                n17 = p10;
            else
            {
                n17 = p10 + 8;
                n8 += 1;
            }
        }
        if (n15 - 1 == -1)
            break;
        p9 += 4;
        p10 = n17;
        n15 -= 1;
    }
    return n8;
}

// GetCollisionDBNext3Direct (0x111afe0)
int32_t GetCollisionDBNext3Direct(gptr<S5099> p1, gptr<S5100> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b00cu);
    int32_t n8{};
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->i32_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b104u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5{};
        if (p2->i32_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->i32_0000;
        uint32_t p6 = n5;
        uint32_t p7 = p1;
        int32_t n7 = 2;
        n8 = 0;
        for (;;)
        {
            const int32_t n9 = at<int32_t>(p6 + 4);
            int32_t n10{};
            if (n9 == -1)
                n10 = 0;
            else
            {
                at<int32_t>(p7) = n6;
                const int32_t n11 = at<int32_t>(p6 + 8);
                if (n11 >= 0)
                    at<int32_t>(p7 + 4) = n11 << 24 | n9;
                else
                    at<int32_t>(p7 + 4) = (n11 & 0x7fffffffu) << 24 | n9 | 0x80000000u;
                n10 = 1;
            }
            if (n10 == 0)
                at<int32_t>(p7) = 0;
            else
                n8 = 1;
            if (n7 - 1 == -1)
                break;
            p6 += 12;
            p7 += 8;
            n7 -= 1;
        }
        return n8;
    }
    const uint32_t n12 = p2->i32_0004;
    const uint32_t p8 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b050u);
    const int32_t n13 = p2->i32_0000;
    uint32_t p9 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p8 + 388) + 32) + 8) + (n12 >> 24 & 0x7fu) * 144 + 20) + (n12 & 0xffffffu) * 20 + 8;
    uint32_t p10 = p1;
    int32_t n14 = 2;
    n8 = 0;
    for (;;)
    {
        int32_t n15{};
        if ((at<uint16_t>(p9) & 0x8000u) != 0)
            n15 = 0;
        else
        {
            at<int32_t>(p10) = n13;
            at<int32_t>(p10 + 4) = at<uint16_t>(p9 + 2) | 0x80000000u;
            n15 = 1;
        }
        if (n15 == 0)
            at<int32_t>(p10) = 0;
        else
            n8 = 1;
        if (n14 - 1 == -1)
            break;
        p9 += 4;
        p10 += 8;
        n14 -= 1;
    }
    return n8;
}

// GetCollisionDBEdgeInfo (0x111b228)
void GetCollisionDBEdgeInfo(gptr<S5105> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b254u);
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b334u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5{};
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        uint32_t p6 = p1;
        int32_t n6 = 0;
        for (;;)
        {
            at<int32_t>(p6) = p2->p_0000;
            const int32_t n7 = p2->p_0004;
            at<int32_t>(p6 + 8) = n6;
            at<int32_t>(p6 + 4) = n7;
            at<int32_t>(p6 + 12) = at<int32_t>(n5);
            if (n6 + 1 >= 3)
                break;
            p6 += 16;
            n6 += 1;
            n5 += 12;
        }
        return;
    }
    const uint32_t n8 = p2->p_0004;
    const uint32_t p7 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b298u);
    uint32_t p8 = p1;
    int32_t n9 = 0;
    int32_t n10 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p7 + 388) + 32) + 8) + (n8 >> 24 & 0x7fu) * 144 + 20) + (n8 & 0xffffffu) * 20 + 8;
    for (;;)
    {
        at<int32_t>(p8) = p2->p_0000;
        const int32_t n11 = p2->p_0004;
        at<int32_t>(p8 + 8) = n9;
        at<int32_t>(p8 + 4) = n11;
        at<int32_t>(p8 + 12) = at<uint16_t>(n10) & 0x7fffu;
        if (n9 + 1 >= 3)
            break;
        p8 += 16;
        n9 += 1;
        n10 += 4;
    }
}

// manager_sub_011202B8 (0x11202b8)
int32_t manager_sub_011202B8(gptr<S5135> p1)
{
    int32_t n1 = p1->i32_0004;
    int32_t n2 = n1 * 96 + 144;
    if (n1 > 0)
    {
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t p2 = n3 + p1->i32_0008;
            const int32_t n4 = at<int32_t>(p2);
            const int32_t n5 = at<int32_t>(p2 + 16);
            const int32_t n6 = n4 << 4;
            const int32_t n7 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n8 = n5 << 4;
            const int32_t n9 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n10 = GetSizeOfModifiedManagerWork(n5);
            const int32_t n11 = GetSizeOfModifiedManagerWork(n5);
            n2 = n2 + (n7 + n6) + (n9 + n6) + (n10 + n8) + (n11 + n8);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 144;
        }
    }
    const int32_t n12 = p1->p_000c;
    const int32_t n13 = p1->p_0010;
    const int32_t n14 = n12 << 4;
    const int32_t n15 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n16 = n13 << 4;
    const int32_t n17 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n18 = GetSizeOfModifiedManagerWork(n13);
    const int32_t n19 = GetSizeOfModifiedManagerWork(n13);
    return n2 + (n15 + n14) + (n17 + n14) + (n18 + n16) + (n19 + n16);
}

// RelocateCollisionWork (0x11203e0)
int32_t RelocateCollisionWork(gptr<S4475> p1, gptr<S5135> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1 = p2->i32_0004;
    SetLayoutClassCollisionWorkAdr(p1->p_0088, p1);
    RelocateTwoWayLinkHeader((uint32_t)p1 + 16);
    p1->i32_0024 = (uint32_t)p1 + 144;
    int32_t n2 = (uint32_t)p1 + 144 + n1 * 96;
    if (n1 > 0)
    {
        at<int32_t>(fr) = 0;
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t n4 = at<int32_t>(fr);
            const int32_t n5 = p1->i32_0024;
            const uint32_t p3 = n4 + p2->i32_0008;
            at<int32_t>(fr) = n4 + 144;
            const int32_t n6 = at<int32_t>(p3);
            const int32_t n7 = at<int32_t>(p3 + 16);
            const int32_t n8 = n6 << 4;
            const int32_t n9 = RelocateModifiedManager(n5 + n3, n6, n2);
            const int32_t n10 = n7 << 4;
            at<int32_t>(n3 + p1->i32_0024 + 20) = n9;
            const int32_t n11 = GetSizeOfModifiedManagerWork(n6);
            const int32_t n12 = n2 + (n11 + n8);
            const int32_t n13 = RelocateModifiedManager(p1->i32_0024 + n3 + 24, n6, n12);
            at<int32_t>(n3 + p1->i32_0024 + 44) = n13;
            const int32_t n14 = GetSizeOfModifiedManagerWork(n6);
            const int32_t n15 = n12 + (n14 + n8);
            const int32_t n16 = RelocateModifiedManager(p1->i32_0024 + n3 + 48, n7, n15);
            at<int32_t>(n3 + p1->i32_0024 + 68) = n16;
            const int32_t n17 = GetSizeOfModifiedManagerWork(n7);
            const int32_t n18 = n15 + (n17 + n10);
            const int32_t n19 = RelocateModifiedManager(p1->i32_0024 + n3 + 72, n7, n18);
            at<int32_t>(n3 + p1->i32_0024 + 92) = n19;
            const int32_t n20 = GetSizeOfModifiedManagerWork(n7);
            n2 = n18 + (n20 + n10);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 96;
        }
    }
    const int32_t n21 = p2->p_000c;
    const int32_t n22 = p2->p_0010;
    const int32_t n23 = n21 << 4;
    const int32_t n24 = RelocateModifiedManager((uint32_t)p1 + 40, n21, n2);
    p1->i32_003c = n24;
    const int32_t n25 = GetSizeOfModifiedManagerWork(n21);
    const int32_t n26 = n2 + (n25 + n23);
    const int32_t n27 = RelocateModifiedManager((uint32_t)p1 + 64, n21, n26);
    p1->i32_0054 = n27;
    const int32_t n28 = GetSizeOfModifiedManagerWork(n21);
    const int32_t n29 = n26 + (n28 + n23);
    const int32_t n30 = RelocateModifiedManager((uint32_t)p1 + 88, n22, n29);
    p1->i32_006c = n30;
    const int32_t n31 = GetSizeOfModifiedManagerWork(n22);
    const int32_t n32 = RelocateModifiedManager((uint32_t)p1 + 112, n22, n29 + (n31 + (n22 << 4)));
    p1->i32_0084 = n32;
    const int32_t n33 = GetSizeOfModifiedManagerWork(n22);
    return n33;
}

// InitCollisionWork (0x1120618)
uint32_t InitCollisionWork(int32_t n1, gptr<S5135> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    at<int32_t>(fr + 4) = n3;
    at<int32_t>(fr) = n2;
    uint32_t nd{}, p2{};
    float xd{};
    if (n3 == 0)
    {
        tick(8);
        const int32_t n4 = manager_sub_011202B8(p1);
        const int32_t n5 = slot::iosMallocAlign(n1, n4, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1120690u);
        p2 = n5;
    }
    else
    {
        tick(8);
        const int32_t n6 = manager_sub_011202B8(p1);
        const int32_t n7 = slot::iosMallocInGarbagePtn(n6, 16, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x112066cu);
        p2 = n7;
    }
    const int32_t n8 = at<int32_t>(fr);
    if (p2 != 0)
    {
        at<int32_t>(p2 + 136) = n8;
        slot::InitTwoWayLink(p2 + 16, 0, xd, nd, 0x11206c0u);
        tick(8);
        RelocateCollisionWork(p2, p1, fr);
        at<int32_t>(fr + 8) = p1->i32_0004;
        at<int32_t>(fr + 12) = p1->p_0010;
        at<int32_t>(fr + 16) = p1->p_000c;
        int32_t n9 = at<int32_t>(fr + 8);
        if (n9 > 0)
        {
            at<int32_t>(fr + 20) = 0;
            uint32_t n10 = 0;
            int32_t n11 = 0;
            int32_t n12 = 0;
            int32_t n13 = 0;
            for (;;)
            {
                tick(32);
                const uint32_t p3 = n10 + p1->i32_0008;
                const int32_t n14 = at<int32_t>(p3);
                const int32_t n15 = at<int32_t>(p3 + 16);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + n11, n14);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + n12 + 24, n14);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + n13 + 48, n15);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + at<int32_t>(fr + 20) + 72, n15);
                at<int32_t>(fr + 20) = at<int32_t>(fr + 20) + 96;
                if (n9 - 1 == 0)
                    break;
                n10 += 144;
                n11 += 96;
                n12 += 96;
                n13 += 96;
                n9 -= 1;
            }
        }
        tick(8);
        InitModifiedManager(p2 + 40, at<int32_t>(fr + 16));
        tick(8);
        InitModifiedManager(p2 + 64, at<int32_t>(fr + 16));
        tick(8);
        InitModifiedManager(p2 + 88, at<int32_t>(fr + 12));
        tick(8);
        InitModifiedManager(p2 + 112, at<int32_t>(fr + 12));
        at<int32_t>(p2 + 32) = INT32_MIN;
        int32_t n16 = at<int32_t>(p2 + 36);
        at<q128>(p2) = g::q_001e0f90;
        int32_t n17 = at<int32_t>(fr + 8);
        int32_t n18{};
        if (n17 <= 0)
            n18 = at<int32_t>(fr + 16);
        else
        {
            for (;;)
            {
                tick(32);
                slot::FlushModifiedManager(n16, fr, xd, nd, 0x1120804u);
                slot::FlushModifiedManager(n16 + 48, fr, xd, nd, 0x112080cu);
                slot::FlushModifiedManager(n16 + 72, fr, xd, nd, 0x1120814u);
                slot::FlushModifiedManager(n16 + 24, fr, xd, nd, 0x112081cu);
                if (n17 - 1 == 0)
                    break;
                n16 += 96;
                n17 -= 1;
            }
            n18 = at<int32_t>(fr + 16);
        }
        int32_t n19{};
        if (n18 == 0)
            n19 = at<int32_t>(fr + 12);
        else
        {
            slot::FlushModifiedManager(p2 + 40, fr, xd, nd, 0x1120838u);
            slot::FlushModifiedManager(p2 + 64, fr, xd, nd, 0x1120840u);
            n19 = at<int32_t>(fr + 12);
        }
        if (n19 == 0)
            at<int32_t>(p2 + 28) = 0;
        else
        {
            slot::FlushModifiedManager(p2 + 88, fr, xd, nd, 0x1120854u);
            slot::FlushModifiedManager(p2 + 112, fr, xd, nd, 0x112085cu);
            at<int32_t>(p2 + 28) = 0;
        }
        if (at<int32_t>(fr + 4) != 0)
        {
            tick(8);
            iosMallocSetExecGarbageCallback(p2, g::a_01129ac8, at<int32_t>(fr), fr, xd);
        }
        return p2;
    }
    tick(8);
    vschedSetNextFrameForceGarbage();
    return p2;
}

// GetCollisionWorkSize (0x11208b0)
int32_t GetCollisionWorkSize(gptr<S1105> p1)
{
    int32_t n1 = p1->p_0004;
    int32_t n2 = n1 * 96 + 144;
    if (n1 > 0)
    {
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t p2 = n3 + (uint32_t)p1->p_0008;
            const int32_t n4 = at<int32_t>(p2);
            const int32_t n5 = at<int32_t>(p2 + 16);
            const int32_t n6 = n4 << 4;
            const int32_t n7 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n8 = n5 << 4;
            const int32_t n9 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n10 = GetSizeOfModifiedManagerWork(n5);
            const int32_t n11 = GetSizeOfModifiedManagerWork(n5);
            n2 = n2 + (n7 + n6) + (n9 + n6) + (n10 + n8) + (n11 + n8);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 144;
        }
    }
    const int32_t n12 = p1->p_000c;
    const int32_t n13 = p1->p_0010;
    const int32_t n14 = n12 << 4;
    const int32_t n15 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n16 = n13 << 4;
    const int32_t n17 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n18 = GetSizeOfModifiedManagerWork(n13);
    const int32_t n19 = GetSizeOfModifiedManagerWork(n13);
    return n2 + (n15 + n14) + (n17 + n14) + (n18 + n16) + (n19 + n16) + 51;
}

// DebugDispCollisionFinderKeep (0x1122910)
int32_t DebugDispCollisionFinderKeep(gptr<S5153> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->i32_0004;
    const int32_t n2 = p1->i32_0000;
    const int32_t n3 = n1 < n2 ? n1 : n2;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1122958u);
    slot::glBegin(8, fr, xd, nd, 0x1122960u);
    slot::glEnable(7, xd, nd, 0x1122968u);
    tick(8);
    glBlendFunc(5, 1);
    slot::glEnd(fr, xd, nd, 0x112297cu);
    slot::glEnable(3, xd, nd, 0x1122984u);
    slot::dyn(linkjal<0x1122984u>(), slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112298cu);
    slot::dyn(linkjal<0x11229a0u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11229a8u);
    if (n3 > 0)
    {
        int32_t n4 = 0;
        uint32_t n5 = p1->i32_000c;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = (n4 << 3) + n5;
            if (at<int32_t>(p2) != 0)
            {
                at<float>(fr) = 0.7f;
                at<float>(fr + 8) = 0.099999994f;
                at<float>(fr + 16) = x1;
                slot::manager_sub_01120CB8(p2, 0.5f, 0.7f, 0.5f, 0.5f, 0.7f, fr, xd, nd, 0x1122a20u);
            }
            if (n4 + 1 >= n3)
                break;
            n4 += 1;
            n5 = p1->i32_000c;
        }
    }
    float x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x16{}, x14{}, x17{};
    int32_t n6{}, n10{}, n7{}, n8{}, n11{}, n12{}, n9{};
    const int32_t n13 = slot::iosDlPopLayer(sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), sx64(n11), sx64(n12), x9, x10, x11, x12, x13, x14, x15, x16, fr + 96, x17, nd, 0x0u);
    r_f0 = x17;
    return n13;
}

// manager_sub_01123380 (0x1123380)
int32_t manager_sub_01123380(gptr<S5157> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11233a4u);
    const uint32_t n1 = p1->i32_0004;
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    const int32_t n2 = n1 >> 24 & 0x7fu;
    const int32_t n3 = n1 & 0xffffffu;
    const uint32_t p4 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11233ccu);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
    int32_t n4{};
    if (p1->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n2 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + at<int32_t>(p5 + 24) + 60);
    else
    {
        const uint32_t p6 = at<int32_t>(p5 + 8) + n2 * 144;
        if (at<uint8_t>(p6 + 8) == 0)
            n4 = at<int32_t>(n3 * 52 + at<int32_t>(p6 + 20) + 48);
        else
            n4 = at<uint16_t>(n3 * 20 + at<int32_t>(p6 + 20));
    }
    const uint64_t w1 = at<uint64_t>(at<int32_t>(p3 + 52) + (n4 << 4));
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x200000000ull)
    {
        if (w2 == 0xb80000000ull || w2 == 0x300000000ull || w2 == 0x500000000ull)
            return 0;
        if (w2 != 0x380000000ull && w3 != 0x4000000ull && w3 != 0x34000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull)
            return 1;
    }
    return 0;
}

// CollisionPlaneJudgeCallbackArrow (0x1123650)
int32_t CollisionPlaneJudgeCallbackArrow(gptr<S5159> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, n1{}, p3{}, p4{}, p5{}, p6{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    uint64_t w1{}, w2{}, w3{};
    p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1123674u);
    n1 = p1->i32_0004;
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    n2 = n1 >> 24 & 0x7fu;
    n3 = n1 & 0xffffffu;
    p4 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x112369cu);
    p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
    if (p1->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n2 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + at<int32_t>(p5 + 24) + 60);
    else
    {
        p6 = at<int32_t>(p5 + 8) + n2 * 144;
        if (at<uint8_t>(p6 + 8) == 0)
            n4 = at<int32_t>(n3 * 52 + at<int32_t>(p6 + 20) + 48);
        else
            n4 = at<uint16_t>(n3 * 20 + at<int32_t>(p6 + 20));
    }
    w1 = at<uint64_t>(at<int32_t>(p3 + 52) + (n4 << 4));
    w2 = w1 & 0xf80000000ull;
    w3 = w1 & 0x7c000000ull;
    if (w2 == 0x380000000ull)
        return 0;
    if (w3 != 0x30000000ull && w3 != 0x34000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull && w3 != 0x6c000000ull)
    {
        if (w3 == 0x24000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x300000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x500000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x200000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0xb80000000ull || w2 == 0x80000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
        {
            n5 = 1;
            goto L_112382c;
        }
    }
    n5 = 0;
L_112382c:;
    return n5;
}

// ClipEdgeLinkDBFinder (0x1123d90)
int32_t ClipEdgeLinkDBFinder(gptr<S5129> p1, int32_t n1, gptr<S5163> p2, gptr<S5164> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    int32_t n2 = p3->i32_0020;
    int32_t n3 = p3->p_0024;
    uint32_t n4{};
    if (n2 == 0)
    {
        n4 = 0;
        return (int32_t)(n4 != 0);
    }
    lib::memset(fr + 16, 0, 16);
    q128 q1 = p2->q_0000;
    at<float>(fr + 20) = x1;
    at<q128>(fr) = q1;
    if (n2 <= 0)
    {
        n4 = 0;
        return (int32_t)(n4 != 0);
    }
    int32_t n5 = n3;
    int32_t n6 = 0;
    for (;;)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n7 = slot::manager_sub_0111F430(p1, n1, fr, n5, fr + 16, fr, xd, nd, 0x1123e18u);
        if (n7 != 0)
        {
            at<q128>(fr) = p1->q_0000;
            n6 += 1;
        }
        if (n2 - 1 == 0)
        {
            n4 = n6;
            return (int32_t)(n4 != 0);
        }
        n5 = n3 + 20;
        n3 += 20;
        n2 -= 1;
    }
}

// ConstructorCollisionPoint (0x1123e68)
void ConstructorCollisionPoint(gptr<S5165> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    lib::memset(fr, 0, 80);
    at<float>(fr + 76) = 1.0f;
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 28) = 1.0f;
    uint32_t p2 = fr;
    uint32_t p3 = p1;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == fr + 64)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
}

// ConstructorCollisionDynamics (0x1123ef8)
float ConstructorCollisionDynamics(gptr<S5166> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    lib::memset(fr, 0, 48);
    const uint64_t w1 = at<uint64_t>(fr);
    const uint64_t w2 = at<uint64_t>(fr + 8);
    const uint64_t w3 = at<uint64_t>(fr + 16);
    const uint64_t w4 = at<uint64_t>(fr + 24);
    const uint64_t w5 = at<uint64_t>(fr + 32);
    const uint64_t w6 = at<uint64_t>(fr + 40);
    at<float>(fr + 20) = 1.0f;
    p1->u64_0028 = w6;
    p1->u64_0000 = w1;
    p1->u64_0008 = w2;
    p1->u64_0010 = w3;
    p1->u64_0018 = w4;
    p1->u64_0020 = w5;
    at<float>(fr + 12) = 1.0f;
    return 1.0f;
}

// CopyCollisionPoint (0x1123f68)
void CopyCollisionPoint(uint32_t p1, gptr<S5174> p2)
{
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer(p1, p2, xd, nd, 0x1123f84u);
    at<q128>(p1 + 64) = p2->q_0040;
}

// ConvertFromCollisionPointToDynamics (0x1124048)
void ConvertFromCollisionPointToDynamics(gptr<S5183> p1, gptr<S5184> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->q_0000 = p2->q_0040;
    const int32_t n1 = GetGeometryPointerSurfacePlane(p2, fr);
    p1->q_0010 = at<q128>(n1);
    p1->i32_0020 = p2->i32_0000;
    p1->i32_0024 = p2->i32_0004;
}

// DebugDispCollisionDB (0x11240b0)
float DebugDispCollisionDB(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    slot::dyn(linkjal<0x11240c4u>(), n1, n2, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x11240ccu);
    slot::dyn(linkjal<0x11240e0u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11240e8u);
    uint32_t nd{};
    float x1{};
    slot::manager_sub_011214D0(n1, n2, -1, 0.59999996f, 0.79999995f, 1.0f, 1.0f, 0.7f, 0.5f, 0.19999999f, sp, x1, nd, 0x0u);
    return x1;
}

// DebugDispCollisionDBShine (0x1124150)
float DebugDispCollisionDBShine(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    slot::dyn(linkjal<0x1124164u>(), n1, 0, 0, 0, 0, 0, 0, 0, x1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x112416cu);
    slot::dyn(linkjal<0x1124180u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124188u);
    uint32_t nd{};
    float x2{};
    slot::manager_sub_011214D0(n1, 0, -1, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, x1, sp, x2, nd, 0x0u);
    return x2;
}

// DebugDispManualEdgeCollisionFinder (0x11242d0)
int32_t DebugDispManualEdgeCollisionFinder(gptr<S5193> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3 = p1->i32_0004;
    int32_t n4 = p1->i32_0000;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        const bool b1 = n5 < (n3 >= n4 ? n4 : n3);
        if (!b1)
            return (int32_t)(b1);
        const uint32_t n6 = p1->i32_000c;
        const uint32_t p2 = (n5 << 3) + n6;
        if (at<int32_t>(p2) == 0)
            n5 += 1;
        else
        {
            uint32_t nd{};
            float xd{};
            slot::DebugDispManualEdgeCollisionDB(p2, n1, n2, fr, xd, nd, 0x112432cu);
            n3 = p1->i32_0004;
            n4 = p1->i32_0000;
            n5 += 1;
        }
    }
}

// ReleaseCollisionWork (0x11244d0)
float ReleaseCollisionWork(gptr<S5203> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    slot::iosFree(p1->i32_0000, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x11244e8u);
    p1->i32_0000 = 0;
    return x1;
}

// Check_InVariableXZSurfJudgeFunc_LowerSurface (0x1124540)
int32_t Check_InVariableXZSurfJudgeFunc_LowerSurface(gptr<S5210> p1, int32_t n1, uint32_t p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1124570u);
    const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    const uint32_t p5 = at<int32_t>(p4 + 60);
    at<q128>(fr + 80) = at<q128>(p2);
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1e+03f;
    if (p1 != 0)
        p1->f32_0000 = g::f32_01195510;
    float x1{};
    const int32_t n2 = slot::ClipCollisionDirectCallBackOneObj(fr, p2, fr + 80, n1, 0, 0, g::a_011292b0, 0, fr, x1, nd, 0x11245d0u);
    if (n2 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    const int32_t n4 = slot::GetGeometryPointerCollisionDB(fr, xd, nd, 0x11245e0u);
    const int32_t n5 = slot::manager_sub_011292F0(n4, fr, x1, nd, 0x11245e8u);
    if (at<int32_t>(p4) >= 4)
    {
        const uint32_t n6 = at<int32_t>(p4 + 64);
        if (at<int16_t>((n5 << 1) + n6) != at<uint16_t>(p5 + 2))
        {
            r_f0 = x1;
            return 0;
        }
    }
    else if (n5 != at<uint16_t>(p5))
    {
        r_f0 = x1;
        return 0;
    }
    const float x2 = at<float>(fr + 68);
    if (p1 != 0)
    {
        x1 = fin(at<float>(p2 + 4)) - fin(x2);
        p1->f32_0000 = x1;
    }
    r_f0 = x1;
    return 1;
}

// AddCollisionDBCallBack (0x1124f08)
int32_t AddCollisionDBCallBack(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{};
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{};
    bool b1{};
    n8 = p1->p_0008;
    at<int32_t>(fr + 44) = n5;
    at<int32_t>(fr + 56) = n8;
    at<int32_t>(fr + 48) = n6;
    at<int32_t>(fr + 52) = n7;
    at<int32_t>(fr + 36) = n2;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 40) = n3;
    slot::manager_sub_01129258(fr + 16, fr + 32, n2, n3, xd, nd, 0x1124f74u);
    if (at<int32_t>(fr + 56) >= 0)
    {
        n9 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1125028u);
        if (n9 == 0)
            n10 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n10 = at<int32_t>(n9);
                if (n4 != 0)
                {
                    n11 = slot::dyn(n4, n10, at<int32_t>(sp), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112504cu);
                    if (n11 == 0)
                        goto L_112511c;
                }
                n12 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n13 = at<int32_t>(fr + 36);
                n14 = n12 < (int32_t)p1->p_0004 ? n12 : -1;
                n15 = at<int32_t>(fr + 40);
                n16 = at<int32_t>(fr + 44);
                n17 = at<int32_t>(fr + 48);
                n18 = at<int32_t>(fr + 52);
                at<int32_t>(fr) = at<int32_t>(sp);
                n19 = slot::manager_sub_01116958(p1, n10, n13, n15, fr + 16, n16, n17, n18, x1, x3, fr, xd, nd, 0x112509cu);
                if (at<int32_t>(fr + 56) < n19)
                {
                    n20 = slot::GetScriptCharacterClass(n10, xd, nd, 0x11250b8u);
                    if (n20 != 0)
                    {
                        n21 = p1->p_0000;
                        n22 = p1->p_0004;
                        n23 = n22 < n21 ? n22 : n21;
                        if (n19 > 0)
                        {
                            if (n14 >= n23)
                            {
                                p1->p_0000 = n14;
                                goto L_1125118;
                            }
                            n24 = n14;
                            n25 = 0;
                            n26 = n14;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n26, fr, xd, nd, 0x1125100u);
                                if (n25 + 1 >= n19 || n24 + 1 >= n23)
                                    break;
                                n25 += 1;
                                n26 = n24 + 1;
                                n24 += 1;
                            }
                        }
                        p1->p_0000 = n14;
L_1125118:;
                    }
                }
L_112511c:;
                n27 = slot::isysGroupForNext(n9, x2, nd, 0x1125124u);
                if (n27 == 0)
                {
                    n9 = n27;
                    break;
                }
                n9 = n27;
            }
        }
        if (n10 != 0)
            n9 = slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1125140u);
    }
    else
    {
        n9 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1124f88u);
        n28 = 0;
        for (;;)
        {
            tick(32);
            if (n9 == 0)
                break;
            b1 = (int32_t)p1->p_0000 < (int32_t)p1->p_0004;
            n28 = at<int32_t>(n9);
            if (!b1)
            {
                n9 = (int32_t)(b1);
                break;
            }
            if (n4 == 0)
                n29 = at<int32_t>(sp);
            else
            {
                n30 = slot::dyn(n4, n28, at<int32_t>(sp), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124fa4u);
                if (n30 == 0)
                    goto L_1124fdc;
                n29 = at<int32_t>(sp);
            }
            x4 = at<float>(fr + 32);
            n31 = at<int32_t>(fr + 36);
            n32 = at<int32_t>(fr + 40);
            n33 = at<int32_t>(fr + 44);
            n34 = at<int32_t>(fr + 48);
            n35 = at<int32_t>(fr + 52);
            at<int32_t>(fr) = n29;
            slot::manager_sub_01116958(p1, n28, n31, n32, fr + 16, n33, n34, n35, x1, x4, fr, xd, nd, 0x1124fdcu);
L_1124fdc:;
            n36 = slot::isysGroupForNext(n9, x2, nd, 0x1124fe8u);
            n9 = n36;
        }
        if (n28 != 0)
        {
            n9 = slot::isysGroupForExit(n28, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1125018u);
            r_f0 = x2;
            return n9;
        }
    }
    r_f0 = x2;
    return n9;
}

// GetCollisionDBCurrentPointOnLastPlane (0x1125178)
void GetCollisionDBCurrentPointOnLastPlane(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_01118B88(n1, n2, n3, 0, sp, xd, nd, 0x0u);
}

// GetCollisionDBRegion (0x1125280)
void GetCollisionDBRegion(int32_t n1, gptr<S5215> p1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_01129258(n1, fr, n2, n3, xd, nd, 0x11252a0u);
    p1->f32_0000 = fin(x1) + fin(at<float>(fr));
}

// GetCollisionDBQuaternion (0x11254d8)
int32_t GetCollisionDBQuaternion(gptr<S1105> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float x1{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, x1, nd, 0x1125518u);
    if ((int32_t)p2->p_0004 >= 0)
    {
        float x2{};
        const int32_t n3 = slot::manager_sub_01119568(p1, p3, at<int32_t>(((n1 & 0xffffffu) << 2) + at<int32_t>(n2 * 144 + at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + 84)), sp, x2, nd, 0x0u);
        r_f0 = x2;
        return n3;
    }
    const uint32_t p4 = (n2 << 4) + at<int32_t>(p3 + 340);
    p1->q_0000 = at<q128>(p4);
    r_f0 = x1;
    return p4;
}

// GetCollisionDBOriginQuatPos (0x11255a8)
int32_t GetCollisionDBOriginQuatPos(gptr<S1105> p1, gptr<S5218> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->i32_0004;
    const int32_t n2 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x11255e8u);
    int32_t n3{};
    uint64_t w1{}, w2{};
    if (p2->i32_0004 >= 0)
    {
        n3 = slot::manager_sub_01119568(p1, p3, at<int32_t>(((n1 & 0xffffffu) << 2) + at<int32_t>(n2 * 144 + at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + 84)), fr, xd, nd, 0x1125658u);
        q128 q1 = at<q128>(n3);
        w1 = q1.lo;
        w2 = q1.hi;
        p1->q_0010 = q128{w1, w2};
        return n3;
    }
    p1->q_0000 = at<q128>((n2 << 4) + at<int32_t>(p3 + 340));
    const uint32_t p4 = (n2 << 6) + at<int32_t>(p3 + 348);
    q128 q2 = at<q128>(p4 + 48);
    w1 = q2.lo;
    w2 = q2.hi;
    n3 = p4;
    p1->q_0010 = q128{w1, w2};
    return n3;
}

// GetCollisionDBAttribute (0x1125a08)
uint32_t GetCollisionDBAttribute(gptr<S5222> p1, gptr<S5223> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1125a34u);
    const uint32_t n1 = p2->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    const uint32_t p5 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1125a5cu);
    const uint32_t n3 = (n1 >> 24 & 0x7fu) * 144;
    const uint32_t p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
    int32_t n4{};
    if (p2->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n2 << 2) + at<int32_t>(n3 + at<int32_t>(p6 + 8) + 84)) << 6) + at<int32_t>(p6 + 24) + 60);
    else
    {
        const uint32_t p7 = at<int32_t>(p6 + 8) + n3;
        if (at<uint8_t>(p7 + 8) == 0)
            n4 = at<int32_t>(n2 * 52 + at<int32_t>(p7 + 20) + 48);
        else
            n4 = at<uint16_t>(n2 * 20 + at<int32_t>(p7 + 20));
    }
    const uint32_t p8 = at<int32_t>(p4 + 52) + (n4 << 4);
    p1->q_0000 = at<q128>(p8);
    return p8;
}

// ClipCollisionDBDoubleSide (0x1125c40)
int32_t ClipCollisionDBDoubleSide(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::ClipCollisionDB(n1, n2, n3, n4, fr, x1, nd, 0x1125c74u);
    if (n5 == 0)
    {
        const int32_t n6 = slot::ClipCollisionDB(n1, n3, n2, n4, fr, x1, nd, 0x1125c90u);
        if (n6 == 0)
        {
            r_f0 = x1;
            return 0;
        }
    }
    r_f0 = x1;
    return 1;
}

// ClipCollisionFinder4D (0x1125ea8)
int32_t ClipCollisionFinder4D(gptr<S5227> p1, int32_t n1, gptr<S5228> p2, gptr<S5229> p3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    gptr<S1105> p4{};
    uint32_t p5{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 != 0)
    {
        at<q128>(fr) = p2->q_0000;
        if (n4 == 0)
            p5 = 0;
        else
        {
            n5 = p4;
            n6 = n4 - 1;
            n7 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n5) != 0)
                {
                    slot::manager_sub_01118B88(fr + 16, n5, n1, 1, fr, xd, nd, 0x1125f1cu);
                    n8 = slot::ClipCollisionDB(p1, fr + 16, fr, n5, fr, xd, nd, 0x1125f30u);
                    if (n8 == 0)
                        goto L_1125f48;
                    at<q128>(fr) = p1->q_0040;
                    n7 = n5;
                }
L_1125f48:;
                if (n6 - 1 == -1)
                {
                    p5 = n7;
                    break;
                }
                n5 += 8;
                n6 -= 1;
            }
        }
        if (p5 == 0)
            return 0;
        p1->i32_0000 = at<int32_t>(p5);
        p1->i32_0004 = at<int32_t>(p5 + 4);
    }
    return 0;
}

// ClipCollisionFinderWithKeep4D (0x1126090)
int32_t ClipCollisionFinderWithKeep4D(gptr<S5233> p1, int32_t n1, gptr<S5234> p2, gptr<S5235> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = p3->i32_0004;
    const int32_t n4 = n3 < n2 ? n3 : n2;
    if (n4 != 0)
    {
        int32_t n5 = n4 - 1;
        const gptr<S1105> p4 = p3->p_000c;
        p1->q_0000 = p2->q_0000;
        int32_t n6{};
        if (n5 == -1)
            n6 = 0;
        else
        {
            uint32_t p5 = p4;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    uint32_t nd{};
                    float xd{};
                    const int32_t n7 = slot::manager_sub_011298A8(fr + 16, fr, n1, p1, p5, x1, fr, xd, nd, 0x1126124u);
                    q128 q1 = at<q128>(fr + 80);
                    if (n7 != 0)
                    {
                        q128 q2 = at<q128>(fr);
                        p1->q_0000 = q1;
                        p1->q_0010 = q2;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        n6 = 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p5 += 8;
                n5 -= 1;
            }
        }
        if (n6 != 0)
            return 1;
    }
    return 0;
}

// ClipCollisionFinderWithKeep_VWallOnly (0x11262d0)
int32_t ClipCollisionFinderWithKeep_VWallOnly(gptr<S5123> p1, gptr<S5238> p2, gptr<S5239> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    p1->q_0000 = p3->q_0000;
    const int32_t n1 = p4->p_0020;
    if (n1 == 0)
        return 0;
    const gptr<S1105> p5 = p4->p_0024;
    at<q128>(fr) = p2->q_0000;
    if (n1 - 1 == -1)
        return 0;
    uint32_t p6 = p5;
    int32_t n3 = n1 - 1;
    int32_t n2 = 0;
    for (;;)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::manager_sub_0111DDC0(fr + 32, fr + 16, fr, p1, p6, p4, x1, fr, xd, nd, 0x1126368u);
        if (n4 != 0)
        {
            q128 q1 = at<q128>(fr + 96);
            if ((uint32_t)(n4 - 5) < 2u)
                at<q128>(fr) = q1;
            q128 q2 = at<q128>(fr + 16);
            p1->q_0000 = q128{q1.lo, q1.hi};
            p1->q_0010 = q2;
            at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p6);
            at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p6 + 4);
            n2 = n4;
        }
        if (n3 - 1 == -1)
            return n2;
        p6 += 20;
        n3 -= 1;
    }
}

// ClipCollisionFinderFarPlane (0x1126838)
int32_t ClipCollisionFinderFarPlane(gptr<S5244> p1, gptr<S5245> p2, int32_t n1, gptr<S5246> p3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{}, n7{}, n8{}, n9{}, n10{};
    gptr<S9785> p4{};
    uint32_t p5{}, n6{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 == 0)
        return 0;
    at<q128>(fr) = p2->q_0000;
    if (n4 <= 0)
    {
        p5 = 0;
        n6 = 0;
    }
    else
    {
        n7 = p4;
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            if (at<int32_t>(n7) != 0)
            {
                n10 = slot::ClipCollisionDB(p1, fr, n1, n7, fr, xd, nd, 0x11268acu);
                if (n10 == 0)
                    goto L_11268c8;
                at<q128>(fr) = p1->q_0040;
                n8 += 1;
                n9 = n7;
            }
L_11268c8:;
            if (n4 - 1 == 0)
            {
                p5 = n9;
                n6 = n8;
                break;
            }
            n7 += 8;
            n4 -= 1;
        }
    }
    if (p5 == 0)
        return (int32_t)(n6 != 0);
    p1->i32_0000 = at<int32_t>(p5);
    p1->i32_0004 = at<int32_t>(p5 + 4);
    return (int32_t)(n6 != 0);
}

// ClipCollisionFinderFarPlane4D (0x1126918)
int32_t ClipCollisionFinderFarPlane4D(gptr<S5247> p1, gptr<S5248> p2, int32_t n1, gptr<S5249> p3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n7{}, n8{}, n9{}, n10{};
    gptr<S1105> p4{};
    uint32_t p5{}, n6{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 == 0)
        return 0;
    at<q128>(fr) = p2->q_0000;
    if (n4 <= 0)
    {
        p5 = 0;
        n6 = 0;
    }
    else
    {
        n7 = p4;
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n7) != 0)
            {
                slot::manager_sub_01118B88(fr + 16, n7, fr, 1, fr, xd, nd, 0x112698cu);
                n10 = slot::ClipCollisionDB(p1, fr + 16, n1, n7, fr, xd, nd, 0x11269a0u);
                if (n10 == 0)
                    goto L_11269bc;
                at<q128>(fr) = p1->q_0040;
                n8 += 1;
                n9 = n7;
            }
L_11269bc:;
            if (n4 - 1 == 0)
            {
                p5 = n9;
                n6 = n8;
                break;
            }
            n7 += 8;
            n4 -= 1;
        }
    }
    if (p5 == 0)
        return (int32_t)(n6 != 0);
    p1->i32_0000 = at<int32_t>(p5);
    p1->i32_0004 = at<int32_t>(p5 + 4);
    return (int32_t)(n6 != 0);
}

// ClipCollisionFinderFarPlaneWithKeep (0x1126a10)
int32_t ClipCollisionFinderFarPlaneWithKeep(gptr<S1105> p1, gptr<S5250> p2, int32_t n1, gptr<S5251> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = p3->i32_0004;
    const int32_t n4 = n3 < n2 ? n3 : n2;
    const gptr<S1105> p4 = p3->p_000c;
    if (n4 != 0)
    {
        int32_t n5 = n4 - 1;
        p1->q_0000 = p2->q_0000;
        int32_t n6{};
        if (n5 == -1)
            n6 = 0;
        else
        {
            uint32_t p5 = p4;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    uint32_t nd{};
                    float xd{};
                    const int32_t n7 = slot::manager_sub_01129988(fr + 16, fr, p1, n1, p5, x1, fr, xd, nd, 0x1126aa4u);
                    q128 q1 = at<q128>(fr + 80);
                    if (n7 != 0)
                    {
                        q128 q2 = at<q128>(fr);
                        p1->q_0000 = q1;
                        p1->q_0010 = q2;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        n6 = 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p5 += 8;
                n5 -= 1;
            }
        }
        if (n6 != 0)
            return 1;
    }
    return 0;
}

// ClipCollisionFinderFarPlaneWithKeep4D (0x1126b10)
int32_t ClipCollisionFinderFarPlaneWithKeep4D(gptr<S5071> p1, gptr<S5252> p2, int32_t n1, gptr<S5253> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = p3->i32_0004;
    const int32_t n4 = n3 < n2 ? n3 : n2;
    const gptr<S1105> p4 = p3->p_000c;
    if (n4 != 0)
    {
        int32_t n5 = n4 - 1;
        p1->q_0000 = p2->q_0000;
        int32_t n6{};
        if (n5 == -1)
            n6 = 0;
        else
        {
            uint32_t p5 = p4;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    uint32_t nd{};
                    float xd{};
                    const int32_t n7 = slot::manager_sub_011298A8(fr + 16, fr, p1, n1, p5, x1, fr, xd, nd, 0x1126ba4u);
                    q128 q1 = at<q128>(fr + 80);
                    if (n7 != 0)
                    {
                        q128 q2 = at<q128>(fr);
                        p1->q_0000 = q1;
                        p1->q_0010 = q2;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        n6 = 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p5 += 8;
                n5 -= 1;
            }
        }
        if (n6 != 0)
            return 1;
    }
    return 0;
}

// GetWaterSurfacePositionY (0x1127670)
int32_t GetWaterSurfacePositionY(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x3{};
    const int32_t n8 = slot::GetWaterSurfacePositionYExtend(n1, n2, n3, 0, n4, n5, n6, n7, x1, x2, 0.0f, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return n8;
}

// GetCollisionEdgePointerOtherSideCollisionEdge (0x1127d80)
int32_t GetCollisionEdgePointerOtherSideCollisionEdge(gptr<S5274> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n1 = GetCollisionEdgePointerOtherSideDBData(fr, p2, fr);
    if (n1 != 0)
    {
        n2 = at<int32_t>(fr);
        n3 = 0;
        for (;;)
        {
            at<int32_t>(fr + 16) = n2;
            n4 = at<int32_t>(fr + 4);
            at<int32_t>(fr + 24) = n3;
            at<int32_t>(fr + 20) = n4;
            n5 = GetCollisionEdgePointerOtherSideDBData(fr + 32, fr + 16, fr);
            if (n5 != 0)
            {
                n6 = at<int32_t>(fr + 36);
                if (!(at<int32_t>(fr + 32) != (uint32_t)p2->p_0000) && !(n6 != (uint32_t)p2->p_0004))
                    break;
            }
            if (n3 + 1 >= 3)
                goto L_1127e28;
            n2 = at<int32_t>(fr);
            n3 += 1;
        }
        n7 = at<int32_t>(fr + 16);
        n8 = at<int32_t>(fr + 20);
        p1->i32_0008 = at<int32_t>(fr + 24);
        p1->i32_0000 = n7;
        p1->i32_0004 = n8;
        return 1;
    }
L_1127e28:;
    p1->i32_0000 = p2->p_0000;
    p1->i32_0004 = p2->p_0004;
    p1->i32_0008 = p2->p_0008;
    return 0;
}

// MakeGeometryPointerCollisionInfo (0x1128300)
void MakeGeometryPointerCollisionInfo(gptr<S5282> p1, gptr<S5283> p2, gptr<S5284> p3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->f32_0008 = x1;
    p1->f32_000c = x2;
    p1->i32_0000 = p3->i32_0000;
    p1->i32_0004 = p3->i32_0004;
    if (p3->i32_0004 >= 0)
    {
        p1->i32_0030 = 3;
        return;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p3->i32_0000, fr, xd, nd, 0x1128348u);
    p1->i32_0030 = 2;
    const uint32_t p5 = ((p3->u8_0007 & 0x7fu) << 6) + at<int32_t>(p4 + 356);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = at<float>(p5 + 4);
    const float x8 = at<float>(p5 + 8);
    const float x9 = at<float>(p5 + 12);
    const float x10 = at<float>(p5 + 20);
    const float x11 = at<float>(p5 + 24);
    const float x12 = at<float>(p5 + 28);
    const float x13 = at<float>(p5 + 36);
    const float x14 = at<float>(p5 + 40);
    const float x15 = at<float>(p5 + 44);
    const float x16 = at<float>(p5 + 52);
    const float x17 = at<float>(p5 + 56);
    const float x18 = at<float>(p5 + 60);
    p1->f32_0010 = fin(at<float>(p5)) * x3 + fin(at<float>(p5 + 16)) * x4 + fin(at<float>(p5 + 32)) * x5 + fin(at<float>(p5 + 48)) * x6;
    p1->f32_0014 = fin(x7) * x3 + fin(x10) * x4 + fin(x13) * x5 + fin(x16) * x6;
    p1->f32_0018 = fin(x8) * x3 + fin(x11) * x4 + fin(x14) * x5 + fin(x17) * x6;
    p1->f32_001c = fin(x9) * x3 + fin(x12) * x4 + fin(x15) * x5 + fin(x18) * x6;
    const float x19 = p1->f32_0014;
    const float x20 = p1->f32_0018;
    const float x21 = p1->f32_001c;
    const float x22 = at<float>(p4 + 164);
    const float x23 = at<float>(p4 + 168);
    p1->f32_0010 = fin(p1->f32_0010) * fin(at<float>(p4 + 160));
    p1->f32_0014 = fin(x19) * fin(x22);
    p1->f32_0018 = fin(x20) * fin(x23);
    p1->f32_001c = x21;
}

// GetGeometryPointerCollisionSurfSTPosition (0x1128400)
int32_t GetGeometryPointerCollisionSurfSTPosition(gptr<S5287> p1, gptr<S1105> p2, gptr<S1105> p3)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::CheckLegalCollisionGP(p3, xd, nd, 0x1128428u);
    if (n1 == 0)
        return -1;
    p1->f32_0000 = p3->f32_0008;
    p2->f32_0000 = p3->f32_000c;
    return 0;
}

// GetCollisionDBOneObjCallBack (0x1128468)
int32_t GetCollisionDBOneObjCallBack(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x11284a4u);
    int32_t n4 = at<int8_t>(p1 + 443);
    if (n4 == 0)
        return n4;
    n4 = at<int8_t>(p1 + 440);
    if (n4 != 0)
    {
        const uint32_t p2 = at<int32_t>(p1 + 388);
        const uint32_t p3 = at<int32_t>(p2 + 32);
        int32_t n5 = at<int32_t>(p3 + 4);
        const int32_t n6 = at<int32_t>(p3 + 8);
        if (n5 <= 0)
            n4 = p2;
        else
        {
            uint32_t p4 = n6;
            int32_t n7 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p4 + 4) != 0)
                {
                    const int32_t n14 = at<int32_t>(p4 + 16);
                    int32_t n15{}, n10{}, n8{}, n11{}, n12{}, n13{}, n9{};
                    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                    if (n14 == 0)
                        n15 = at<int32_t>(p4 + 80);
                    else
                    {
                        if (n14 > 0)
                        {
                            const uint32_t n16 = n7 << 24;
                            int32_t n17 = 0;
                            uint32_t n18 = n16;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(fr) = n1;
                                at<int32_t>(fr + 4) = n18 | 0x80000000u;
                                slot::dyn(n2, fr, n3, n8, n9, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128524u);
                                if (!(n17 + 1 < at<int32_t>(p4 + 16)))
                                    break;
                                n18 = n16 | n17 + 1;
                                n17 += 1;
                            }
                        }
                        n15 = at<int32_t>(p4 + 80);
                    }
                    if (n15 == 0)
                        n5 = at<int32_t>(p3 + 4);
                    else
                    {
                        if (n15 > 0)
                        {
                            const uint32_t n19 = n7 << 24;
                            int32_t n20 = 0;
                            int32_t n21 = n19;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(fr + 20) = n21;
                                at<int32_t>(fr + 16) = n1;
                                slot::dyn(n2, fr + 16, n3, n8, n9, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128568u);
                                if (n20 + 1 >= n15)
                                    break;
                                n21 = n19 | n20 + 1;
                                n20 += 1;
                            }
                        }
                        n5 = at<int32_t>(p3 + 4);
                    }
                }
                const bool b1 = n7 + 1 < n5;
                if (!b1)
                {
                    n4 = (int32_t)(b1);
                    break;
                }
                p4 += 144;
                n7 += 1;
            }
        }
    }
    return n4;
}

// GetCollisionDBGroupCallBack (0x11285b8)
void GetCollisionDBGroupCallBack(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    int32_t n9 = slot::isysGroupForFirst(n1, 0, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x11285f4u);
    at<int32_t>(fr + 32) = 0;
    if (n9 != 0)
    {
        int32_t n10 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            at<int32_t>(fr + 32) = n10;
            const uint32_t p1 = slot::GetLayoutClass(n10, fr, xd, nd, 0x1128614u);
            if (at<int8_t>(p1 + 443) != 0 && at<int8_t>(p1 + 440) != 0)
            {
                const uint32_t p2 = at<int32_t>(at<int32_t>(p1 + 388) + 32);
                int32_t n11 = at<int32_t>(p2 + 4);
                if (n11 > 0)
                {
                    uint32_t p3 = at<int32_t>(p2 + 8);
                    int32_t n12 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (at<int32_t>(p3 + 4) != 0)
                        {
                            const int32_t n19 = at<int32_t>(p3 + 16);
                            int32_t n20{}, n17{}, n14{}, n16{}, n13{}, n18{}, n15{};
                            float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                            if (n19 == 0)
                                n20 = at<int32_t>(p3 + 80);
                            else
                            {
                                if (n19 > 0)
                                {
                                    const uint32_t n21 = n12 << 24;
                                    int32_t n22 = 0;
                                    uint32_t n23 = n21;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(fr + 4) = n23 | 0x80000000u;
                                        at<int32_t>(fr) = at<int32_t>(fr + 32);
                                        slot::dyn(n2, fr, n3, n13, n14, n15, n16, n17, n18, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128698u);
                                        if (!(n22 + 1 < at<int32_t>(p3 + 16)))
                                            break;
                                        n23 = n21 | n22 + 1;
                                        n22 += 1;
                                    }
                                }
                                n20 = at<int32_t>(p3 + 80);
                            }
                            if (n20 == 0)
                                n11 = at<int32_t>(p2 + 4);
                            else
                            {
                                if (n20 > 0)
                                {
                                    const uint32_t n24 = n12 << 24;
                                    int32_t n25 = 0;
                                    int32_t n26 = n24;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(fr + 20) = n26;
                                        at<int32_t>(fr + 16) = at<int32_t>(fr + 32);
                                        slot::dyn(n2, fr + 16, n3, n13, n14, n15, n16, n17, n18, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x11286e4u);
                                        if (n25 + 1 >= n20)
                                            break;
                                        n26 = n24 | n25 + 1;
                                        n25 += 1;
                                    }
                                }
                                n11 = at<int32_t>(p2 + 4);
                            }
                        }
                        if (n12 + 1 >= n11)
                            break;
                        p3 += 144;
                        n12 += 1;
                    }
                }
            }
            const int32_t n27 = slot::isysGroupForNext(n9, xd, nd, 0x1128710u);
            if (n27 == 0)
                break;
            n10 = at<int32_t>(n27);
            n9 = n27;
        }
    }
    const int32_t n28 = at<int32_t>(fr + 32);
    if (n28 == 0)
        return;
    slot::isysGroupForExit(n28, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1128730u);
}

// GetCollisionDBLastPointOnCurrentPlane (0x1128760)
int32_t GetCollisionDBLastPointOnCurrentPlane(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::manager_sub_01118B88(n1, n2, n3, 1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// ChangeCollisionResourceAttribute (0x1128778)
uint64_t ChangeCollisionResourceAttribute(gptr<S5289> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6)
{
    int32_t n1{}, n2{}, n3{};
    gptr<S9786> p2{};
    uint64_t w8{}, w9{}, w7{};
    n1 = p1->i32_0030;
    p2 = p1->p_0034;
    if (n1 - 1 == -1)
        return 0xffffffffffffffffull;
    w8 = ~(w5 | 0ull);
    n2 = p2;
    n3 = n1 - 1;
    for (;;)
    {
        w9 = at<uint64_t>(n2);
        w7 = w9 & w1;
        if (w7 == w2)
        {
            if ((w9 & w3) != w4)
                goto L_11287c0;
            w7 = w9 & w8 | w6;
            at<uint64_t>(n2) = w7;
        }
L_11287c0:;
        if (n3 - 1 == -1)
            return w7;
        n2 += 16;
        n3 -= 1;
    }
}

// GetRayVolumeUncollisionPointForCamera (0x11287e0)
void GetRayVolumeUncollisionPointForCamera(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::GetRayVolumeUncollisionPoint(n1, n2, n3, n4, n5, g::a_01129af0, 0, 0, x1, fr, xd, nd, 0x112880cu);
}

// CollisionObjectJudgeCallbackExceptDescendOneObj (0x1128828)
int32_t CollisionObjectJudgeCallbackExceptDescendOneObj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n2 != 0)
    {
        if (n1 == 0)
            return 1;
        for (;;)
        {
            if (n1 == n2)
                return 0;
            uint32_t nd{};
            float xd{};
            const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1128858u);
            if (p1 == 0)
                n1 = 0;
            else
            {
                n1 = at<int32_t>(p1 + 404);
                if (n1 != 0)
                    continue;
                n1 = GetLayoutParentObj(p1);
            }
            if (n1 == 0)
                break;
        }
    }
    return 1;
}

// DebugDispCollisionDBColor (0x11289f0)
int32_t DebugDispCollisionDBColor(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float xd{};
    slot::dyn(linkjal<0x1128a1cu>(), n1, 0, 0, 0, 0, 0, 0, 0, x1, x2, x3, x4, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1128a24u);
    slot::dyn(linkjal<0x1128a38u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1128a40u);
    uint32_t nd{};
    float x5{};
    const int32_t n2 = slot::manager_sub_011214D0(n1, 0, -1, x1, x2, x3, x1, x2, x3, x4, sp, x5, nd, 0x0u);
    r_f0 = x5;
    return n2;
}

// getBossDBInfo (0x1128b28)
int32_t getBossDBInfo(gptr<S5301> p1, gptr<S5302> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1 = p1->i32_0030;
    if (n1 == 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::GetLayoutClass(p2->i32_0020, fr, xd, nd, 0x1128b64u);
        const uint32_t n2 = p2->i32_0024;
        const int32_t n3 = n2 & 0xffffffu;
        const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t p5 = slot::GetLayoutClass(p2->i32_0020, fr, xd, nd, 0x1128b8cu);
        const uint32_t n4 = (n2 >> 24 & 0x7fu) * 144;
        const uint32_t p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
        int32_t n5{};
        if (p2->i32_0024 >= 0)
            n5 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n4 + at<int32_t>(p6 + 8) + 84)) << 6) + at<int32_t>(p6 + 24) + 60);
        else
        {
            const uint32_t p7 = at<int32_t>(p6 + 8) + n4;
            if (at<uint8_t>(p7 + 8) == 0)
                n5 = at<int32_t>(n3 * 52 + at<int32_t>(p7 + 20) + 48);
            else
                n5 = at<uint16_t>(n3 * 20 + at<int32_t>(p7 + 20));
        }
        const uint32_t p8 = at<int32_t>(p4 + 52) + (n5 << 4);
        if (((uint32_t)at<uint64_t>(p8) & 1) == 0)
            return p8;
        p1->u64_0000 = p2->u64_0000;
        p1->u64_0008 = p2->u64_0008;
        p1->u64_0010 = p2->u64_0010;
        p1->u64_0018 = p2->u64_0018;
        p1->u64_0020 = p2->u64_0020;
        const uint64_t w1 = p2->u64_0028;
        p1->i32_0030 = 1;
        p1->u64_0028 = w1;
        n1 = 1;
    }
    return n1;
}

// GetColMultiDepVtxInfoVertexNormalWork (0x11290b8)
int32_t GetColMultiDepVtxInfoVertexNormalWork(gptr<S5317> p1, gptr<S5318> p2, gptr<S5319> p3)
{
    const int32_t n1 = p3->i32_0000;
    p1->i32_0000 = p3->i32_0004;
    if (n1 == -1)
    {
        const int32_t n2 = p2->p_0174;
        p1->i32_0004 = n2 + 64;
        return n2 + 64;
    }
    const int32_t n3 = (uint32_t)p2->p_0174->i32_0024 + n1 * 96 + 24;
    p1->i32_0004 = n3;
    return n3;
}

// iasmCalcCollisionMultiDepSurfBoundarySub (0x1129108)
void iasmCalcCollisionMultiDepSurfBoundarySub(int32_t n1, gptr<S5320> p1, gptr<S5321> p2, gptr<S5322> p3, float x1)
{
    const float x2 = fin(x1);
    const float x3 = fin(p1->f32_0000);
    const float x4 = fin(p1->f32_0004);
    const float x5 = fin(p1->f32_0008);
    const float x6 = fin(p2->f32_0000);
    const float x7 = fin(p2->f32_0004);
    const float x8 = fin(p2->f32_0008);
    const float x9 = fin(p3->f32_0000);
    const float x10 = fin(p3->f32_0004);
    const float x11 = fin(p3->f32_0008);
    const float x12 = (x3 + x6 + x9) * x2;
    const float x13 = (x4 + x7 + x10) * x2;
    const float x14 = (x5 + x8 + x11) * x2;
    const float x15 = x3 - x12;
    const float x16 = x4 - x13;
    const float x17 = x5 - x14;
    const float x18 = x6 - x12;
    const float x19 = x7 - x13;
    const float x20 = x8 - x14;
    const float x21 = x9 - x12;
    const float x22 = x10 - x13;
    const float x23 = x11 - x14;
    at<float>(n1) = x12;
    at<float>(n1 + 4) = x13;
    at<float>(n1 + 8) = x14;
    at<float>(n1 + 12) = 1.0f * fmax_(fmax_(x15 * x15 + x16 * x16 + x17 * x17, x18 * x18 + x19 * x19 + x20 * x20), x21 * x21 + x22 * x22 + x23 * x23);
}

// manager_sub_011293E0 (0x11293e0)
int32_t manager_sub_011293E0(gptr<S5326> p1, float x1, float &r_f0)
{
    const float x2 = p1->f32_0000;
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

// GetCollisionDBNextSurfLinkComp (0x1129410)
int32_t GetCollisionDBNextSurfLinkComp(gptr<S5327> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0004;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x112943cu);
    return at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p2 + 388) + 32) + 8) + (n1 >> 24 & 0x7fu) * 144 + 20) + (n1 & 0xffffffu) * 20 + 8;
}

// GetCollisionDBNextSurfLink (0x1129488)
int32_t GetCollisionDBNextSurfLink(gptr<S5328> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11294c0u);
    const uint32_t n3 = (n1 >> 24 & 0x7fu) * 144;
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    if (p1->i32_0004 >= 0)
        return at<int32_t>(p3 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 + at<int32_t>(p3 + 8) + 84)) << 6) + 24;
    return at<int32_t>(at<int32_t>(p3 + 8) + n3 + 20) + n2 * 52 + 12;
}

// MakeCollisionPointCollisionInfo (0x1129550)
int32_t MakeCollisionPointCollisionInfo(gptr<S5329> p1, gptr<S5330> p2, gptr<S5331> p3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    q128 q1 = p2->q_0000;
    p1->f32_0008 = x1;
    p1->q_0040 = q1;
    p1->f32_000c = x2;
    p1->i32_0000 = p3->i32_0000;
    p1->i32_0004 = p3->i32_0004;
    if (p3->i32_0004 >= 0)
    {
        p1->i32_0030 = 3;
        return 3;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p3->i32_0000, fr, xd, nd, 0x11295a4u);
    p1->i32_0030 = 2;
    const uint32_t p5 = ((p3->u8_0007 & 0x7fu) << 6) + at<int32_t>(p4 + 356);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = at<float>(p5 + 4);
    const float x8 = at<float>(p5 + 8);
    const float x9 = at<float>(p5 + 12);
    const float x10 = at<float>(p5 + 20);
    const float x11 = at<float>(p5 + 24);
    const float x12 = at<float>(p5 + 28);
    const float x13 = at<float>(p5 + 36);
    const float x14 = at<float>(p5 + 40);
    const float x15 = at<float>(p5 + 44);
    const float x16 = at<float>(p5 + 52);
    const float x17 = at<float>(p5 + 56);
    const float x18 = at<float>(p5 + 60);
    p1->f32_0010 = fin(at<float>(p5)) * x3 + fin(at<float>(p5 + 16)) * x4 + fin(at<float>(p5 + 32)) * x5 + fin(at<float>(p5 + 48)) * x6;
    p1->f32_0014 = fin(x7) * x3 + fin(x10) * x4 + fin(x13) * x5 + fin(x16) * x6;
    p1->f32_0018 = fin(x8) * x3 + fin(x11) * x4 + fin(x14) * x5 + fin(x17) * x6;
    p1->f32_001c = fin(x9) * x3 + fin(x12) * x4 + fin(x15) * x5 + fin(x18) * x6;
    const float x19 = p1->f32_0014;
    const float x20 = p1->f32_0018;
    const float x21 = p1->f32_001c;
    const float x22 = at<float>(p4 + 164);
    const float x23 = at<float>(p4 + 168);
    p1->f32_0010 = fin(p1->f32_0010) * fin(at<float>(p4 + 160));
    p1->f32_0014 = fin(x19) * fin(x22);
    p1->f32_0018 = fin(x20) * fin(x23);
    p1->f32_001c = x21;
    return p4 + 160;
}

// GetCollisionDynamicsProjectionFloatPosition (0x1129a38)
int32_t GetCollisionDynamicsProjectionFloatPosition(gptr<S5338> p1, gptr<S5339> p2, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    float x3{};
    z2c::GetPlaneFittingPointForUnnormalizedPlane(fr, (uint32_t)p2 + 16, n1, x3);
    const float x4 = fin(p2->f32_0010);
    const float x5 = fin(p2->f32_0014);
    const float x6 = fin(p2->f32_0018);
    const float x7 = frsqrt(1.0f, 1.0f * (x4 * x4) + 1.0f * (x5 * x5) + 1.0f * (x6 * x6));
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    const float x10 = at<float>(fr + 12);
    p1->f32_0000 = fin(at<float>(fr)) + x4 * x7 * x2;
    p1->f32_0004 = fin(x8) + x5 * x7 * x2;
    p1->f32_0008 = fin(x9) + x6 * x7 * x2;
    p1->f32_000c = x10;
    r_f0 = x3;
    return fr + 16;
}

// manager_sub_01129AC8 (0x1129ac8)
int32_t manager_sub_01129AC8(gptr<S5345> p1, int32_t n1, uint32_t sp)
{
    const int32_t n2 = p1->p_0184->i32_0020;
    return RelocateCollisionWork(n1, n2, sp);
}

// InitCollisionEdgeLinkDB (0x1129b28)
int32_t InitCollisionEdgeLinkDB(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n2 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(n1, 48, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1129b54u);
    const int32_t n9 = slot::iosMallocAlign(n1, n2 * 20, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1129b70u);
    at<int8_t>(p1 + 18) = 0;
    at<int32_t>(p1 + 20) = -1;
    at<int32_t>(p1 + 24) = 0;
    at<int32_t>(p1 + 28) = 0;
    q128 q1 = g::q_001e0fb0;
    at<int32_t>(p1 + 36) = n9;
    at<q128>(p1) = q1;
    at<int32_t>(p1 + 16) = n2;
    at<int32_t>(p1 + 32) = 0;
    return p1;
}

// ReleaseCollisionEdgeLinkDB (0x1129bc8)
float ReleaseCollisionEdgeLinkDB(gptr<S5348> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->i32_0000;
    if (p2 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    slot::iosFree(at<int32_t>(p2 + 36), n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1129bf0u);
    slot::iosFree(p2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1129bf8u);
    p1->i32_0000 = 0;
    return x1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::SpriteMenuSetCheckBoxByHash(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11134b0u); e.si(2, nb::SpriteMenuSetCheckBoxByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void SpriteMenuSetCheckBoxByHash_0x11134b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteMenuSetCheckBoxByHash(m, c, r); }
void SpriteMenuSetNumPartsFormatByHash_0x11135a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11135a0u); e.si(2, nb::SpriteMenuSetNumPartsFormatByHash(e.i(4), e.i(5), e.i(6), e.i(7))); }
void lift_d1::SpriteMenuSetNumPartsFormatByHashStr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113688u); nb::SpriteMenuSetNumPartsFormatByHashStr(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SpriteMenuSetNumPartsFormatByHashStr_0x1113688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetNumPartsFormatByHashStr(m, c, r); }
void lift_d1::SpriteMenuSetNumPartsFormatByPartsParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11137b8u); nb::SpriteMenuSetNumPartsFormatByPartsParam(e.i(5), e.i(6)); }
void SpriteMenuSetNumPartsFormatByPartsParam_0x11137b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetNumPartsFormatByPartsParam(m, c, r); }
void lift_d1::SpriteMenuSetAnimParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11137e0u); e.si(2, nb::SpriteMenuSetAnimParam(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.f(12))); }
void SpriteMenuSetAnimParam_0x11137e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuSetAnimParam(m, c, r); }
void SpriteMenuIsFadeCheckAllLayer_0x1113848(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113848u); e.si(2, nb::SpriteMenuIsFadeCheckAllLayer(e.i(4))); }
void lift_d1::SpriteMenuIsFadeCheckLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11138c8u); float r1; e.si(2, nb::SpriteMenuIsFadeCheckLayer(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void SpriteMenuIsFadeCheckLayer_0x11138c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuIsFadeCheckLayer(m, c, r); }
void lift_d1::SpriteMenuGetFadeByLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113950u); e.sf(0, nb::SpriteMenuGetFadeByLayer(e.i(4), e.i(5))); }
void SpriteMenuGetFadeByLayer_0x1113950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuGetFadeByLayer(m, c, r); }
void lift_d1::DeleteScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11139c0u); e.si(2, nb::DeleteScriptSpriteMenuObj(e.i(4), e.i(29))); }
void DeleteScriptSpriteMenuObj_0x11139c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteScriptSpriteMenuObj(m, c, r); }
void lift_d1::CreateScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113a10u); float r1; e.si(2, nb::CreateScriptSpriteMenuObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptSpriteMenuObj_0x1113a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptSpriteMenuObj(m, c, r); }
void lift_d1::setDefaultMenuControlButton(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113ae8u); e.si(2, nb::setDefaultMenuControlButton()); }
void setDefaultMenuControlButton_0x1113ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDefaultMenuControlButton(m, c, r); }
void a6ad::spriteMenuCheckSelectPushPad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113b00u); e.si(2, nb::spriteMenuCheckSelectPushPad()); }
void spriteMenuCheckSelectPushPad_0x1113b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::spriteMenuCheckSelectPushPad(m, c, r); }
void lift_d1::spriteMenuObjPadChangeHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113b48u); e.si(2, nb::spriteMenuObjPadChangeHorse(e.i(29))); }
void spriteMenuObjPadChangeHorse_0x1113b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteMenuObjPadChangeHorse(m, c, r); }
void lift_d1::manager_sub_01113BD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113bd8u); e.si(2, nb::manager_sub_01113BD8(e.i(4))); }
void manager_sub_01113BD8_0x1113bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113BD8(m, c, r); }
void lift_d1::manager_sub_01113C60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113c60u); e.si(2, nb::manager_sub_01113C60(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_01113C60_0x1113c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113C60(m, c, r); }
void lift_d1::manager_sub_01113D00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113d00u); float r1; e.si(2, nb::manager_sub_01113D00(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01113D00_0x1113d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113D00(m, c, r); }
void lift_d1::manager_sub_01113D18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113d18u); e.sf(0, nb::manager_sub_01113D18(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_01113D18_0x1113d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113D18(m, c, r); }
void lift_d1::InitSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114018u); e.sf(0, nb::InitSpriteObj(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitSpriteObj_0x1114018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitSpriteObj(m, c, r); }
void lift_d1::GetSpriteClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114170u); e.si(2, nb::GetSpriteClass(e.i(4))); }
void GetSpriteClass_0x1114170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSpriteClass(m, c, r); }
void a6ad::FlushSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114190u); e.si(2, nb::FlushSpriteObj(e.i(4))); }
void FlushSpriteObj_0x1114190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::FlushSpriteObj(m, c, r); }
void lift_d1::DeleteScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11141c0u); e.si(2, nb::DeleteScriptSpriteObj(e.i(4), e.i(29))); }
void DeleteScriptSpriteObj_0x11141c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteScriptSpriteObj(m, c, r); }
void lift_d1::GetScriptSpriteClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114238u); e.si(2, nb::GetScriptSpriteClass(e.i(4))); }
void GetScriptSpriteClass_0x1114238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptSpriteClass(m, c, r); }
void a6ad::GetSpriteObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114258u); e.si(2, nb::GetSpriteObjWorkSize(e.i(4))); }
void GetSpriteObjWorkSize_0x1114258(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetSpriteObjWorkSize(m, c, r); }
void a6ad::GetScriptSpriteObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114278u); e.si(2, nb::GetScriptSpriteObjWorkSize(e.i(4))); }
void GetScriptSpriteObjWorkSize_0x1114278(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetScriptSpriteObjWorkSize(m, c, r); }
void lift_d1::CreateScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11142b8u); float r1; e.si(2, nb::CreateScriptSpriteObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptSpriteObj_0x11142b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptSpriteObj(m, c, r); }
void lift_d1::manager_sub_011143A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11143a8u); e.si(2, nb::manager_sub_011143A8(e.i(4), e.i(29))); }
void manager_sub_011143A8_0x11143a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011143A8(m, c, r); }
void lift_d1::manager_sub_01114478(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114478u); float r1; e.si(2, nb::manager_sub_01114478(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01114478_0x1114478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01114478(m, c, r); }
void lift_d1::GetSubLinkClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114490u); e.si(2, nb::GetSubLinkClass(e.i(4))); }
void GetSubLinkClass_0x1114490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSubLinkClass(m, c, r); }
void CreateSubLinkObj_0x11144b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11144b0u); e.si(2, nb::CreateSubLinkObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.i(29))); }
void lift_d1::SetSubLinkObjDeleteFuncInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11145a0u); nb::SetSubLinkObjDeleteFuncInfo(e.i(4), e.i(5), e.i(6), e.i(7)); }
void SetSubLinkObjDeleteFuncInfo_0x11145a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetSubLinkObjDeleteFuncInfo(m, c, r); }
void a6ad::DeleteSubLinkObjLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11145f0u); e.si(2, nb::DeleteSubLinkObjLink(e.i(4))); }
void DeleteSubLinkObjLink_0x11145f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DeleteSubLinkObjLink(m, c, r); }
void lift_d1::manager_sub_01114700(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114700u); e.si(2, nb::manager_sub_01114700(e.i(4), e.i(29))); }
void manager_sub_01114700_0x1114700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01114700(m, c, r); }
void InitSubLinkObj_0x1114778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114778u); e.si(2, nb::InitSubLinkObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::InitViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114af0u); e.sf(0, nb::InitViewIntervalClip(e.i(4))); }
void InitViewIntervalClip_0x1114af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitViewIntervalClip(m, c, r); }
void lift_d1::FlushRequestViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b10u); nb::FlushRequestViewIntervalClip(e.i(4)); }
void FlushRequestViewIntervalClip_0x1114b10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushRequestViewIntervalClip(m, c, r); }
void a6ad::getMicroCodeAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b38u); e.si(2, nb::getMicroCodeAddress(e.i(4))); }
void getMicroCodeAddress_0x1114b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMicroCodeAddress(m, c, r); }
void transMicroCodeWithFlush_0x1114bc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114bc0u); e.sl(2, nb::transMicroCodeWithFlush(e.i(4))); }
void lift_d1::manager_sub_01115158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1115158u); e.si(2, nb::manager_sub_01115158(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_01115158_0x1115158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01115158(m, c, r); }
void lift_d1::manager_sub_01116698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1116698u); e.si(2, nb::manager_sub_01116698(e.i(4), e.i(5))); }
void manager_sub_01116698_0x1116698(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01116698(m, c, r); }
void AddCollisionDB_0x11186a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11186a8u); e.sf(0, nb::AddCollisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void GetCollisionDB_0x1118920(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1118920u); e.sf(0, nb::GetCollisionDB(e.i(4), e.i(5), e.i(7), e.i(8), e.f(12), e.i(29))); }
void GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc_0x1118f48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1118f48u); float r1; e.si(2, nb::GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetCollisionEdgePointerOtherSideDBData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111a738u); e.si(2, nb::GetCollisionEdgePointerOtherSideDBData(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerOtherSideDBData_0x111a738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerOtherSideDBData(m, c, r); }
void lift_d1::GetCollisionDBNext3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111ad90u); e.si(2, nb::GetCollisionDBNext3(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBNext3_0x111ad90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBNext3(m, c, r); }
void lift_d1::GetCollisionDBNext3Direct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111afe0u); e.si(2, nb::GetCollisionDBNext3Direct(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBNext3Direct_0x111afe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBNext3Direct(m, c, r); }
void lift_d1::GetCollisionDBEdgeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111b228u); nb::GetCollisionDBEdgeInfo(e.i(4), e.i(5), e.i(29)); }
void GetCollisionDBEdgeInfo_0x111b228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBEdgeInfo(m, c, r); }
void lift_d1::manager_sub_011202B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11202b8u); e.si(2, nb::manager_sub_011202B8(e.i(4))); }
void manager_sub_011202B8_0x11202b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011202B8(m, c, r); }
void lift_d1::RelocateCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11203e0u); e.si(2, nb::RelocateCollisionWork(e.i(4), e.i(5), e.i(29))); }
void RelocateCollisionWork_0x11203e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RelocateCollisionWork(m, c, r); }
void lift_d1::InitCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1120618u); e.si(2, nb::InitCollisionWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void InitCollisionWork_0x1120618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionWork(m, c, r); }
void lift_d1::GetCollisionWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11208b0u); e.si(2, nb::GetCollisionWorkSize(e.i(4))); }
void GetCollisionWorkSize_0x11208b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionWorkSize(m, c, r); }
void DebugDispCollisionFinderKeep_0x1122910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1122910u); float r1; e.si(2, nb::DebugDispCollisionFinderKeep(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void a7ad::manager_sub_01123380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123380u); e.si(2, nb::manager_sub_01123380(e.i(4), e.i(29))); }
void manager_sub_01123380_0x1123380(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::manager_sub_01123380(m, c, r); }
void lift_d1::CollisionPlaneJudgeCallbackArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123650u); e.si(2, nb::CollisionPlaneJudgeCallbackArrow(e.i(4), e.i(29))); }
void CollisionPlaneJudgeCallbackArrow_0x1123650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CollisionPlaneJudgeCallbackArrow(m, c, r); }
void lift_d1::ClipEdgeLinkDBFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123d90u); e.si(2, nb::ClipEdgeLinkDBFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipEdgeLinkDBFinder_0x1123d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipEdgeLinkDBFinder(m, c, r); }
void lift_d1::ConstructorCollisionPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123e68u); nb::ConstructorCollisionPoint(e.i(4), e.i(29)); }
void ConstructorCollisionPoint_0x1123e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConstructorCollisionPoint(m, c, r); }
void lift_d1::ConstructorCollisionDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123ef8u); e.sf(0, nb::ConstructorCollisionDynamics(e.i(4), e.i(29))); }
void ConstructorCollisionDynamics_0x1123ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConstructorCollisionDynamics(m, c, r); }
void lift_d1::CopyCollisionPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123f68u); nb::CopyCollisionPoint(e.i(4), e.i(5)); }
void CopyCollisionPoint_0x1123f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionPoint(m, c, r); }
void lift_d1::CopyCollisionDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123fa0u); nb::CopyCollisionDynamics(e.i(4), e.i(5)); }
void CopyCollisionDynamics_0x1123fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionDynamics(m, c, r); }
void lift_d1::ConvertFromCollisionPointToDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124048u); nb::ConvertFromCollisionPointToDynamics(e.i(4), e.i(5), e.i(29)); }
void ConvertFromCollisionPointToDynamics_0x1124048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConvertFromCollisionPointToDynamics(m, c, r); }
void a6ad::ResetCollisionDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11240a0u); e.si(2, nb::ResetCollisionDebug()); }
void ResetCollisionDebug_0x11240a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ResetCollisionDebug(m, c, r); }
void DebugDispCollisionDB_0x11240b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11240b0u); e.sf(0, nb::DebugDispCollisionDB(e.i(4), e.i(5), e.i(29))); }
void DebugDispCollisionDBShine_0x1124150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124150u); e.sf(0, nb::DebugDispCollisionDBShine(e.i(4), e.f(12), e.i(29))); }
void DebugDispManualEdgeCollisionFinder_0x11242d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11242d0u); e.si(2, nb::DebugDispManualEdgeCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ReleaseCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11244d0u); e.sf(0, nb::ReleaseCollisionWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReleaseCollisionWork_0x11244d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCollisionWork(m, c, r); }
void Check_InVariableXZSurfJudgeFunc_LowerSurface_0x1124540(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124540u); float r1; e.si(2, nb::Check_InVariableXZSurfJudgeFunc_LowerSurface(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void AddCollisionDBCallBack_0x1124f08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124f08u); float r1; e.si(2, nb::AddCollisionDBCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetCollisionDBCurrentPointOnLastPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125178u); nb::GetCollisionDBCurrentPointOnLastPlane(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GetCollisionDBCurrentPointOnLastPlane_0x1125178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBCurrentPointOnLastPlane(m, c, r); }
void lift_d1::GetCollisionDBRegion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125280u); nb::GetCollisionDBRegion(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void GetCollisionDBRegion_0x1125280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBRegion(m, c, r); }
void lift_d1::GetCollisionDBQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11254d8u); float r1; e.si(2, nb::GetCollisionDBQuaternion(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBQuaternion_0x11254d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBQuaternion(m, c, r); }
void a9ad::GetCollisionDBOriginQuatPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11255a8u); e.si(2, nb::GetCollisionDBOriginQuatPos(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBOriginQuatPos_0x11255a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetCollisionDBOriginQuatPos(m, c, r); }
void lift_d1::GetCollisionDBAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125a08u); e.si(2, nb::GetCollisionDBAttribute(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBAttribute_0x1125a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBAttribute(m, c, r); }
void ClipCollisionDBDoubleSide_0x1125c40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125c40u); float r1; e.si(2, nb::ClipCollisionDBDoubleSide(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void ClipCollisionFinder4D_0x1125ea8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125ea8u); e.si(2, nb::ClipCollisionFinder4D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::ClipCollisionFinderWithKeep4D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126090u); e.si(2, nb::ClipCollisionFinderWithKeep4D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderWithKeep4D_0x1126090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeep4D(m, c, r); }
void lift_d1::ClipCollisionFinderWithKeep_VWallOnly(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11262d0u); e.si(2, nb::ClipCollisionFinderWithKeep_VWallOnly(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderWithKeep_VWallOnly_0x11262d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeep_VWallOnly(m, c, r); }
void ClipCollisionFinderFarPlane_0x1126838(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126838u); e.si(2, nb::ClipCollisionFinderFarPlane(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ClipCollisionFinderFarPlane4D_0x1126918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126918u); e.si(2, nb::ClipCollisionFinderFarPlane4D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ClipCollisionFinderFarPlaneWithKeep_0x1126a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126a10u); e.si(2, nb::ClipCollisionFinderFarPlaneWithKeep(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderFarPlaneWithKeep4D_0x1126b10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126b10u); e.si(2, nb::ClipCollisionFinderFarPlaneWithKeep4D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void lift_d1::GetWaterSurfacePositionY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127670u); float r1; e.si(2, nb::GetWaterSurfacePositionY(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GetWaterSurfacePositionY_0x1127670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWaterSurfacePositionY(m, c, r); }
void lift_d1::GetCollisionEdgePointerOtherSideCollisionEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127d80u); e.si(2, nb::GetCollisionEdgePointerOtherSideCollisionEdge(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerOtherSideCollisionEdge_0x1127d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerOtherSideCollisionEdge(m, c, r); }
void a6ad::CopyCollisionEdgePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11280c0u); e.si(2, nb::CopyCollisionEdgePointer(e.i(4), e.i(5))); }
void CopyCollisionEdgePointer_0x11280c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyCollisionEdgePointer(m, c, r); }
void lift_d1::CopyCollisionEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11280e0u); nb::CopyCollisionEdge(e.i(4), e.i(5)); }
void CopyCollisionEdge_0x11280e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionEdge(m, c, r); }
void lift_d1::MakeCollisionEdgePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128270u); nb::MakeCollisionEdgePointer(e.i(4), e.i(5), e.i(6)); }
void MakeCollisionEdgePointer_0x1128270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MakeCollisionEdgePointer(m, c, r); }
void lift_d1::IsClusterCollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11282f0u); e.si(2, nb::IsClusterCollision(e.i(4))); }
void IsClusterCollision_0x11282f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsClusterCollision(m, c, r); }
void a7ad::MakeGeometryPointerCollisionInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128300u); nb::MakeGeometryPointerCollisionInfo(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29)); }
void MakeGeometryPointerCollisionInfo_0x1128300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::MakeGeometryPointerCollisionInfo(m, c, r); }
void lift_d1::MakeGeometryPointerCollisionEdgeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11283d0u); nb::MakeGeometryPointerCollisionEdgeInfo(e.i(4), e.i(5), e.i(6), e.f(12)); }
void MakeGeometryPointerCollisionEdgeInfo_0x11283d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MakeGeometryPointerCollisionEdgeInfo(m, c, r); }
void a6ad::GetGeometryPointerCollisionSurfSTPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128400u); e.si(2, nb::GetGeometryPointerCollisionSurfSTPosition(e.i(4), e.i(5), e.i(6))); }
void GetGeometryPointerCollisionSurfSTPosition_0x1128400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetGeometryPointerCollisionSurfSTPosition(m, c, r); }
void GetCollisionDBOneObjCallBack_0x1128468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128468u); e.si(2, nb::GetCollisionDBOneObjCallBack(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::GetCollisionDBGroupCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11285b8u); nb::GetCollisionDBGroupCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void GetCollisionDBGroupCallBack_0x11285b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBGroupCallBack(m, c, r); }
void lift_d1::GetCollisionDBLastPointOnCurrentPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128760u); float r1; e.si(2, nb::GetCollisionDBLastPointOnCurrentPlane(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBLastPointOnCurrentPlane_0x1128760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBLastPointOnCurrentPlane(m, c, r); }
void lift_d1::ChangeCollisionResourceAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128778u); e.sl(2, nb::ChangeCollisionResourceAttribute(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10))); }
void ChangeCollisionResourceAttribute_0x1128778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeCollisionResourceAttribute(m, c, r); }
void lift_d1::GetCollisionResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11287d0u); e.si(2, nb::GetCollisionResource(e.i(4))); }
void GetCollisionResource_0x11287d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionResource(m, c, r); }
void GetRayVolumeUncollisionPointForCamera_0x11287e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11287e0u); nb::GetRayVolumeUncollisionPointForCamera(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void lift_d1::CollisionObjectJudgeCallbackExceptOneObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128818u); e.si(2, nb::CollisionObjectJudgeCallbackExceptOneObj(e.i(4), e.i(5))); }
void CollisionObjectJudgeCallbackExceptOneObj_0x1128818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CollisionObjectJudgeCallbackExceptOneObj(m, c, r); }
void a7ad::CollisionObjectJudgeCallbackExceptDescendOneObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128828u); e.si(2, nb::CollisionObjectJudgeCallbackExceptDescendOneObj(e.i(4), e.i(5), e.i(29))); }
void CollisionObjectJudgeCallbackExceptDescendOneObj_0x1128828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::CollisionObjectJudgeCallbackExceptDescendOneObj(m, c, r); }
void DebugDispCollisionDBColor_0x11289f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11289f0u); float r1; e.si(2, nb::DebugDispCollisionDBColor(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::getBossDBInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128b28u); e.si(2, nb::getBossDBInfo(e.i(4), e.i(5), e.i(29))); }
void getBossDBInfo_0x1128b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossDBInfo(m, c, r); }
void a6ad::getVolumeCollisionDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cb0u); e.si(2, nb::getVolumeCollisionDebugMode()); }
void getVolumeCollisionDebugMode_0x1128cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getVolumeCollisionDebugMode(m, c, r); }
void a6ad::getCollisionDebugGraphMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cc0u); e.si(2, nb::getCollisionDebugGraphMode()); }
void getCollisionDebugGraphMode_0x1128cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionDebugGraphMode(m, c, r); }
void a6ad::getCollisionVirtualWallDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cd0u); e.si(2, nb::getCollisionVirtualWallDispFlag()); }
void getCollisionVirtualWallDispFlag_0x1128cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionVirtualWallDispFlag(m, c, r); }
void a6ad::GetColMultiDepVtxInfoVertexNormal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129068u); e.si(2, nb::GetColMultiDepVtxInfoVertexNormal(e.i(4), e.i(5))); }
void GetColMultiDepVtxInfoVertexNormal_0x1129068(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetColMultiDepVtxInfoVertexNormal(m, c, r); }
void a6ad::GetColMultiDepVtxInfoVertexNormalWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11290b8u); e.si(2, nb::GetColMultiDepVtxInfoVertexNormalWork(e.i(4), e.i(5), e.i(6))); }
void GetColMultiDepVtxInfoVertexNormalWork_0x11290b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetColMultiDepVtxInfoVertexNormalWork(m, c, r); }
void a6ad::iasmCalcCollisionMultiDepSurfBoundarySub(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129108u); nb::iasmCalcCollisionMultiDepSurfBoundarySub(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void iasmCalcCollisionMultiDepSurfBoundarySub_0x1129108(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iasmCalcCollisionMultiDepSurfBoundarySub(m, c, r); }
void a6ad::SetColDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129248u); e.si(2, nb::SetColDebug(e.i(4))); }
void SetColDebug_0x1129248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetColDebug(m, c, r); }
void lift_d1::manager_sub_011293E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11293e0u); float r1; e.si(2, nb::manager_sub_011293E0(e.i(7), e.f(12), r1)); e.sf(0, r1); }
void manager_sub_011293E0_0x11293e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011293E0(m, c, r); }
void a6ad::manager_sub_01129400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129400u); e.si(2, nb::manager_sub_01129400(e.i(4), e.i(5))); }
void manager_sub_01129400_0x1129400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01129400(m, c, r); }
void a7ad::GetCollisionDBNextSurfLinkComp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129410u); e.si(2, nb::GetCollisionDBNextSurfLinkComp(e.i(4), e.i(29))); }
void GetCollisionDBNextSurfLinkComp_0x1129410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDBNextSurfLinkComp(m, c, r); }
void a7ad::GetCollisionDBNextSurfLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129488u); e.si(2, nb::GetCollisionDBNextSurfLink(e.i(4), e.i(29))); }
void GetCollisionDBNextSurfLink_0x1129488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDBNextSurfLink(m, c, r); }
void a7ad::MakeCollisionPointCollisionInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129550u); e.si(2, nb::MakeCollisionPointCollisionInfo(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
void MakeCollisionPointCollisionInfo_0x1129550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::MakeCollisionPointCollisionInfo(m, c, r); }
void a6ad::MakeGeometryPointerGlobalInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129628u); nb::MakeGeometryPointerGlobalInfo(e.i(4)); }
void MakeGeometryPointerGlobalInfo_0x1129628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MakeGeometryPointerGlobalInfo(m, c, r); }
void a6ad::MakeCollisionPointGlobalInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129898u); e.sl(2, nb::MakeCollisionPointGlobalInfo(e.i(4), e.i(5))); }
void MakeCollisionPointGlobalInfo_0x1129898(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MakeCollisionPointGlobalInfo(m, c, r); }
void a7ad::GetCollisionDynamicsProjectionFloatPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129a38u); float r1; e.si(2, nb::GetCollisionDynamicsProjectionFloatPosition(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDynamicsProjectionFloatPosition_0x1129a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDynamicsProjectionFloatPosition(m, c, r); }
void lift_d1::manager_sub_01129AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ac8u); e.si(2, nb::manager_sub_01129AC8(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01129AC8_0x1129ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01129AC8(m, c, r); }
void lift_d1::manager_sub_01129AE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ae8u); nb::manager_sub_01129AE8(e.i(4)); }
void manager_sub_01129AE8_0x1129ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01129AE8(m, c, r); }
void a6ad::objfilter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129af0u); e.si(2, nb::objfilter(e.i(4), e.i(5))); }
void objfilter_0x1129af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::objfilter(m, c, r); }
void lift_d1::FlushCollisionEdgeLinkDBVWallFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b00u); nb::FlushCollisionEdgeLinkDBVWallFinder(e.i(4)); }
void FlushCollisionEdgeLinkDBVWallFinder_0x1129b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushCollisionEdgeLinkDBVWallFinder(m, c, r); }
void lift_d1::GetCollisionEdgeLinkDBWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b08u); e.si(2, nb::GetCollisionEdgeLinkDBWorkSize(e.i(4))); }
void GetCollisionEdgeLinkDBWorkSize_0x1129b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgeLinkDBWorkSize(m, c, r); }
void lift_d1::InitCollisionEdgeLinkDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b28u); e.si(2, nb::InitCollisionEdgeLinkDB(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitCollisionEdgeLinkDB_0x1129b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionEdgeLinkDB(m, c, r); }
void lift_d1::ReleaseCollisionEdgeLinkDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129bc8u); e.sf(0, nb::ReleaseCollisionEdgeLinkDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void ReleaseCollisionEdgeLinkDB_0x1129bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCollisionEdgeLinkDB(m, c, r); }
#endif
