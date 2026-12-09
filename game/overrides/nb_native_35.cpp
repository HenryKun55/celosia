// nb_native_35.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013FF298 (0x13ff298)
int32_t gamecore_sub_013FF298(gptr<S8374> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->i32_0000 = 0;
    const int32_t n1 = g::i32_01466cf0;
    g::i32_01466cf0 = n1 - 1;
    if (n1 - 1 > 0)
        return n1 - 1;
    const int32_t n3 = g::i32_01466c4c;
    uint32_t nd{};
    float xd{};
    if (n3 != 0)
    {
        slot::seStop(n3, fr, xd, nd, 0x13ff2dcu);
        g::i32_01466c4c = 0;
    }
    const int32_t n4 = g::i32_01466c50;
    int32_t n5{};
    if (n4 == 0)
        n5 = g::i32_01466c54;
    else
    {
        slot::seStop(n4, fr, xd, nd, 0x13ff2f4u);
        g::i32_01466c50 = 0;
        n5 = g::i32_01466c54;
    }
    if (n5 != 0)
    {
        slot::seStop(n5, fr, xd, nd, 0x13ff30cu);
        g::i32_01466c54 = 0;
    }
    g::f32_01466c38 = 1.0f;
    g::i32_01466c90 = 0;
    g::i32_01466c94 = 0;
    g::i32_01466bc0 = 0;
    return 21364736;
}

// gamecore_sub_013FF3B0 (0x13ff3b0)
int32_t gamecore_sub_013FF3B0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13ff3c0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if ((w1 & 0x23800000000000ull) != 0ull)
        return 1;
    if (w3 != 0x4000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull && w3 != 0x6c000000ull)
    {
        if (w3 == 0x24000000ull || w2 == 0x380000000ull || w2 == 0x200000000ull || w2 == 0xb80000000ull || w2 == 0x300000000ull || w2 == 0x500000000ull || w2 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// checkChangeWeaponTypeSwordToOther (0x13ff4a8)
int32_t checkChangeWeaponTypeSwordToOther(int32_t n1, int32_t n2)
{
    const bool b1 = n1 < 4;
    int32_t n3{};
    if (n2 == n1)
        n3 = (int32_t)(b1);
    else
    {
        const bool b2 = n2 < 4;
        n3 = (int32_t)(b2);
        if (b1 && n1 > 0)
        {
            if (!b2 || n2 <= 0)
                return z2c::fadeout_weakpoint_effect();
            return n3;
        }
        if (n3 == 0 || n2 <= 0)
            return n3;
        n3 = z2c::cancel_fadeout_weakpoint_effect();
    }
    return n3;
}

// SCRDirectionalArrowBegin (0x13ff508)
int32_t SCRDirectionalArrowBegin(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013fd9d0);
}

// SCRDirectionalArrowEnd (0x13ff528)
int32_t SCRDirectionalArrowEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013ff548);
}

// gamecore_sub_013FF548 (0x13ff548)
int32_t gamecore_sub_013FF548(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    return CancelSwordEffect(n1, n2, n3, n4, n5, n6, sp);
}

// gamecore_sub_013FF580 (0x13ff580)
int32_t gamecore_sub_013FF580(gptr<S4923> p1, gptr<S8376> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    uint32_t nd{};
    float xd{};
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
        {
            n7 = 9;
            goto L_13ff690;
        }
        n7 = 9;
    }
    else
    {
        n8 = slot::MakeStrHashValue(g::a_0146bb70, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ff5c0u);
        n9 = slot::MakeStrHashValue(g::a_0146bb88, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff5d0u);
        n10 = SpriteMenuGetMenuIdByHash(p1, n8, n9);
        if (n2 == n10)
            n7 = 9;
        else
        {
            n11 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff5f0u);
            n12 = slot::MakeStrHashValue(g::a_0146bba0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff600u);
            n13 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
            if (n2 == n13)
                n7 = 3;
            else
            {
                n14 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff620u);
                n15 = slot::MakeStrHashValue(g::a_0146bbb8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff630u);
                n16 = SpriteMenuGetMenuIdByHash(p1, n14, n15);
                if (n2 == n16)
                    n7 = 4;
                else
                {
                    n17 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff650u);
                    n18 = slot::MakeStrHashValue(g::a_0146bbd8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff660u);
                    n7 = SpriteMenuGetMenuIdByHash(p1, n17, n18);
                    if (n2 != n7)
                        return n7;
                    n7 = 16;
                }
            }
        }
    }
    p2->i32_0004 = n7;
L_13ff690:;
    return n7;
}

// gamecore_sub_013FF880 (0x13ff880)
int32_t gamecore_sub_013FF880(int32_t n1, gptr<S8377> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{}, n9{}, n10{}, n13{}, n14{}, n15{}, n16{};
    uint32_t nd{}, n12{};
    float xd{};
    n8 = p1->i32_0004;
    if (n8 == 10)
    {
        n9 = slot::MakeStrHashValue(g::a_0146bc00, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ff91cu);
        tick(8);
        n10 = SpriteMenuGetLayerNoByHash(n1, n9);
        tick(8);
        SpriteMenuSetDispFlag(n1, n10, 0);
        tick(8);
        gamecore_sub_014023A0(0, 0.0f, fr);
        return 1;
    }
    if (n8 >= 11)
    {
        if (n8 == 11)
            goto L_13ff964;
        n12 = p1->i32_000c;
    }
    else
    {
        if (n8 == 2)
        {
            n13 = slot::MakeStrHashValue(g::a_0146bc00, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ff8e0u);
            tick(8);
            n14 = SpriteMenuGetLayerNoByHash(n1, n13);
            tick(8);
            SpriteMenuSetDispFlag(n1, n14, 0);
            tick(8);
            timeAttackPauseScriptBegin(0, 0.0f, fr);
            return 1;
        }
        n12 = p1->i32_000c;
    }
    if ((n12 & 0x10u) == 0)
        return 0;
    p1->i32_000c = n12 & 0xffffffefu;
L_13ff964:;
    n15 = slot::MakeStrHashValue(g::a_0146bc00, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ff96cu);
    tick(8);
    n16 = SpriteMenuGetLayerNoByHash(n1, n15);
    tick(8);
    SpriteMenuSetDispFlag(n1, n16, 0);
    return 1;
}

// gamecore_sub_013FF9A8 (0x13ff9a8)
int32_t gamecore_sub_013FF9A8(gptr<S4927> p1, gptr<S6640> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    if (p2->i32_0010 != 0)
    {
        const float x1 = getDemoBarFade();
        if (fin(x1) == 1.0f)
        {
            const float x2 = getFadeValue();
            if (fin(x2) == 0.0f)
                p2->f32_0018 = fin(p2->f32_0018) + fin(g::f32_014657d0);
        }
        const float x3 = p2->f32_0014;
        const int32_t n7 = toint(fin(p2->f32_0018) * 1e+02f);
        const int32_t n8 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffa54u);
        const int32_t n9 = slot::MakeStrHashValue(g::a_0146bc88, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffa64u);
        const uint32_t p3 = SpriteMenuGetPartsDefByHash(p1, n8, n9);
        at<int32_t>(p3 + 12) = n7;
        const int32_t n10 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffa84u);
        const int32_t n11 = slot::MakeStrHashValue(g::a_0146bca8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffa94u);
        const uint32_t p4 = SpriteMenuGetPartsDefByHash(p1, n10, n11);
        at<int32_t>(p4 + 12) = toint(fin(x3) * 1e+02f) - n7;
    }
    const uint32_t n12 = p2->i32_000c;
    if ((n12 & 0x20u) == 0)
        return 0;
    p2->i32_000c = n12 & 0xffffffdfu;
    const int32_t n14 = slot::MakeStrHashValue(g::a_0146bc70, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ffaccu);
    const int32_t n15 = SpriteMenuGetLayerNoByHash(p1, n14);
    SpriteMenuSetDispFlag(p1, n15, 0);
    return 1;
}

// SetItemMenuDisp (0x1400840)
int32_t SetItemMenuDisp(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n7 = linked<0x1400844u, 0x140084cu>();
    const uint32_t p2 = g::i32_001e0ed4 == n7 ? 0 : n7;
    const int32_t n8 = at<int32_t>(p2 + 12);
    const int32_t n9 = at<int32_t>(p2 + 16);
    uint32_t nd{};
    float xd{};
    const int32_t n10 = slot::MakeStrHashValue(g::a_0146bd38, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x14008a0u);
    int32_t n13{};
    if (n8 > 0)
    {
        uint32_t p3 = n9;
        int32_t n11 = 0;
        for (;;)
        {
            const int32_t n12 = slot::getGameHardMode(xd, nd, 0x14008b8u);
            n13 = n12 == 0 ? int32_t(at<int32_t>(p3 + 4)) : int32_t(at<int32_t>(p3 + 8));
            const int32_t n14 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14008d4u);
            if (n13 != n14)
            {
                const int32_t n15 = at<int32_t>(p3 + 24);
                const int32_t n16 = SpriteMenuGetMenuIdByHash(p1, n10, n13);
                const int32_t n17 = _omakeGetFlagChk(n15);
                const int32_t n18 = SpriteMenuGetLayerNoByHash(p1, n10);
                SpriteMenuSetMenuDispFlag(p1, n18, n16, n17);
                const int32_t n19 = slot::getGameHardMode(xd, nd, 0x1400924u);
                const int32_t n20 = n19 == 0 ? int32_t(at<int32_t>(p3 + 12)) : int32_t(at<int32_t>(p3 + 16));
                SpriteMenuSetPartsDefValueByHash(p1, n10, n20, n11);
            }
            if (n11 + 1 >= n8)
                break;
            p3 += 32;
            n11 += 1;
        }
    }
    const int32_t n26 = linked<0x1400960u, 0x1400968u>();
    const uint32_t p4 = g::i32_001e0ed4 == n26 ? 0 : n26;
    int32_t n27 = at<int32_t>(p4 + 12);
    const int32_t n28 = at<int32_t>(p4 + 16);
    int32_t n24{}, n22{}, n25{}, n23{}, n21{};
    const int32_t n29 = slot::MakeStrHashValue(g::a_0146bd38, n13, n21, n22, n23, n24, n25, fr, xd, nd, 0x1400984u);
    if (n27 <= 0)
        return n29;
    uint32_t p5 = n28 + 24;
    for (;;)
    {
        const int32_t n30 = slot::getGameHardMode(xd, nd, 0x14009a0u);
        const int32_t n31 = n30 == 0 ? int32_t(at<int32_t>(p5 - 20)) : int32_t(at<int32_t>(p5 - 16));
        int32_t n32 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14009bcu);
        if (n31 != n32)
        {
            const int32_t n33 = _omakeSelectFlagChk(at<int32_t>(p5));
            n32 = SpriteMenuSetCheckBoxByHash(p1, n29, n31, n33);
        }
        if (n27 - 1 == 0)
            return n32;
        p5 += 32;
        n27 -= 1;
    }
}

// SelectOmakeItem (0x1400a20)
int32_t SelectOmakeItem(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n24{}, n25{}, n26{}, n22{}, n19{}, n27{}, n20{}, n23{}, n21{}, n28{}, n29{}, n30{}, n31{};
    uint32_t p2{}, nd{}, p3{}, n17{}, p4{}, p5{};
    float xd{};
    n7 = linked<0x1400a24u, 0x1400a2cu>();
    p2 = g::i32_001e0ed4 == n7 ? 0 : n7;
    n8 = at<int32_t>(p2 + 12);
    n9 = at<int32_t>(p2 + 16);
    n10 = slot::MakeStrHashValue(g::a_0146bd38, linkhi<0x1400a24u>(), n2, n3, n4, n5, n6, fr, xd, nd, 0x1400a80u);
    if (n8 > 0)
    {
        p3 = n9;
        for (;;)
        {
            n11 = slot::getGameHardMode(xd, nd, 0x1400aa0u);
            n12 = n11 == 0 ? int32_t(at<int32_t>(p3 + 4)) : int32_t(at<int32_t>(p3 + 8));
            n13 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400abcu);
            if (n12 != n13)
            {
                n14 = SpriteMenuGetMenuIdByHash(p1, n10, n12);
                if (n1 != n14)
                    goto L_1400b24;
                n15 = at<int32_t>(p3 + 24);
                n16 = _omakeSelectFlagChk(n15);
                if (n16 == 0)
                    _omakeSelectFlagSet(n15, fr);
                else
                {
                    n17 = at<int32_t>(p3 + 28);
                    n18 = getSelectWeapon();
                    if ((n17 >> 18 & 0xfffu) != n18)
                    {
                        _omakeSelectFlagCls(n15, fr);
                        goto L_1400b28;
                    }
                }
            }
L_1400b24:;
L_1400b28:;
            if (n8 - 1 == 0)
                break;
            p3 += 32;
            n8 -= 1;
        }
    }
    n24 = linked<0x1400b34u, 0x1400b3cu>();
    p4 = g::i32_001e0ed4 == n24 ? 0 : n24;
    n25 = at<int32_t>(p4 + 12);
    n26 = at<int32_t>(p4 + 16);
    n27 = slot::MakeStrHashValue(g::a_0146bd38, n12, n19, n20, n21, n22, n23, fr, xd, nd, 0x1400b58u);
    if (n25 <= 0)
        return n27;
    p5 = n26 + 24;
    for (;;)
    {
        n28 = slot::getGameHardMode(xd, nd, 0x1400b78u);
        n29 = n28 == 0 ? int32_t(at<int32_t>(p5 - 20)) : int32_t(at<int32_t>(p5 - 16));
        n30 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400b94u);
        if (n29 != n30)
        {
            n31 = _omakeSelectFlagChk(at<int32_t>(p5));
            n30 = SpriteMenuSetCheckBoxByHash(p1, n27, n29, n31);
        }
        if (n25 - 1 == 0)
            return n30;
        p5 += 32;
        n25 -= 1;
    }
}

// gamecore_sub_01400BF8 (0x1400bf8)
int32_t gamecore_sub_01400BF8(int32_t n1, gptr<S8378> p1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{};
    uint32_t nd{};
    float xd{};
    n8 = p1->i32_0004;
    if (n8 == 14)
    {
        if ((n2 & 1) != 0)
            return SelectOmakeItem(n1, n3, n3, n4, n5, n6, n7, sp);
        n9 = n2 & 2;
        if (n9 != 0)
        {
            n10 = slot::MakeStrHashValue(g::a_0146bd38, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1400c8cu);
            tick(8);
            n11 = SpriteMenuGetLayerNoByHash(n1, n10);
            tick(8);
            SpriteMenuSetDispFlag(n1, n11, 0);
            n12 = slot::MakeStrHashValue(g::a_0146bd48, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400cb0u);
            tick(8);
            n13 = SpriteMenuGetLayerNoByHash(n1, n12);
            tick(8);
            SpriteMenuSetLayer(n1, n13);
            n14 = slot::MakeStrHashValue(g::a_0146bd48, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400cd0u);
            n15 = slot::MakeStrHashValue(g::a_0146bda0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400ce0u);
            tick(8);
            n16 = SpriteMenuGetMenuIdByHash(n1, n14, n15);
            tick(8);
            SpriteMenuSetSelectMenuId(n1, n16);
            p1->i32_0004 = 15;
            g::i32_011f8820 = 0;
            return gcCreateScriptObj(g::a_0140af80, 18843680, g::a_001e0c88, 4096, 0, 8, sp, xd);
        }
    }
    else
    {
        n9 = n2 & 1;
        if (n8 != 16)
        {
            if (n9 == 0)
            {
                if ((n2 & 2) == 0)
                {
                    n9 = 9;
                    goto L_1400e8c;
                }
                n9 = 9;
            }
            else
            {
                n17 = at<int32_t>((p1->i32_001c << 2) + 21392784);
                n18 = slot::MakeStrHashValue(n17, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1400d7cu);
                n19 = slot::MakeStrHashValue(g::a_0146bdc0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400d8cu);
                tick(8);
                n20 = SpriteMenuGetMenuIdByHash(n1, n18, n19);
                if (n3 == n20)
                    n9 = 9;
                else
                {
                    n21 = slot::MakeStrHashValue(n17, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400dacu);
                    n22 = slot::MakeStrHashValue(g::a_0146bdd8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400dbcu);
                    tick(8);
                    n23 = SpriteMenuGetMenuIdByHash(n1, n21, n22);
                    if (n3 == n23)
                        n9 = 3;
                    else
                    {
                        n24 = slot::MakeStrHashValue(n17, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400ddcu);
                        n25 = slot::MakeStrHashValue(g::a_0146bdf0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400decu);
                        tick(8);
                        n26 = SpriteMenuGetMenuIdByHash(n1, n24, n25);
                        if (n3 != n26)
                        {
                            n27 = p1->i32_001c;
                            if (n27 != 0)
                            {
                                n28 = slot::MakeStrHashValue(n17, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400e20u);
                                n29 = slot::MakeStrHashValue(g::a_0146bda0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400e30u);
                                tick(8);
                                n30 = SpriteMenuGetMenuIdByHash(n1, n28, n29);
                                if (n3 == n30)
                                {
                                    n9 = 14;
                                    goto L_1400e88;
                                }
                            }
                            n31 = slot::MakeStrHashValue(n17, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400e50u);
                            n32 = slot::MakeStrHashValue(g::a_0146bbd8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400e60u);
                            tick(8);
                            n9 = SpriteMenuGetMenuIdByHash(n1, n31, n32);
                            if (n3 != n9)
                                return n9;
                            n9 = 16;
                        }
                        else
                            n9 = 4;
                    }
                }
            }
L_1400e88:;
            p1->i32_0004 = n9;
        }
    }
L_1400e8c:;
    return n9;
}

// gamecore_sub_01401110 (0x1401110)
int32_t gamecore_sub_01401110(int32_t n1, gptr<S8379> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{}, n9{}, n10{}, n13{}, n14{}, n15{}, n16{};
    uint32_t nd{}, n12{};
    float xd{};
    n8 = p1->i32_0004;
    if (n8 == 10)
    {
        n9 = slot::MakeStrHashValue(g::a_0146be18, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x14011acu);
        tick(8);
        n10 = SpriteMenuGetLayerNoByHash(n1, n9);
        tick(8);
        SpriteMenuSetDispFlag(n1, n10, 0);
        tick(8);
        gamecore_sub_01402A88(0, 0.0f, fr);
        return 1;
    }
    if (n8 >= 11)
    {
        if (n8 == 11)
            goto L_14011f4;
        n12 = p1->i32_000c;
    }
    else
    {
        if (n8 == 2)
        {
            n13 = slot::MakeStrHashValue(g::a_0146be18, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1401170u);
            tick(8);
            n14 = SpriteMenuGetLayerNoByHash(n1, n13);
            tick(8);
            SpriteMenuSetDispFlag(n1, n14, 0);
            tick(8);
            ReplayPauseScriptBegin(0, 0.0f, fr);
            return 1;
        }
        n12 = p1->i32_000c;
    }
    if ((n12 & 0x10u) == 0)
        return 0;
    p1->i32_000c = n12 & 0xffffffefu;
L_14011f4:;
    n15 = slot::MakeStrHashValue(g::a_0146be18, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x14011fcu);
    tick(8);
    n16 = SpriteMenuGetLayerNoByHash(n1, n15);
    tick(8);
    SpriteMenuSetDispFlag(n1, n16, 0);
    return 1;
}

// ReplayPauseScriptBegin (0x1401ce0)
float ReplayPauseScriptBegin(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = linked<0x1401d04u, 0x1401d0cu>();
    const int32_t n3 = g::i32_001e0ed4;
    const uint32_t n4 = g::i32_01466d5c;
    g::i32_01466d54 = 2;
    g::i32_01466d58 = 0;
    g::i32_01466d5c = n4 & 0xfffffffbu;
    const uint32_t p1 = n3 == n2 ? 0 : n2;
    int32_t n5 = at<int32_t>(p1 + 12);
    const int32_t n6 = at<int32_t>(p1 + 16);
    uint32_t n7{};
    if (n5 <= 0)
        n7 = 0;
    else
    {
        uint32_t p2 = n6 + 24;
        int32_t n8 = 0;
        for (;;)
        {
            tick(32);
            uint32_t nd{};
            float xd{};
            const int32_t n9 = slot::getGameHardMode(xd, nd, 0x1401d60u);
            const int32_t n10 = n9 == 0 ? int32_t(at<int32_t>(p2 - 20)) : int32_t(at<int32_t>(p2 - 16));
            const int32_t n11 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1401d7cu);
            if (n10 != n11)
            {
                tick(8);
                const int32_t n12 = _omakeGetFlagChk(at<int32_t>(p2));
                n8 = n12 != 0 ? n8 + 1 : n8;
            }
            if (n5 - 1 == 0)
            {
                n7 = n8;
                break;
            }
            p2 += 32;
            n5 -= 1;
        }
    }
    g::i32_01466d6c = (int32_t)(n7 != 0);
    if (g::i32_01466d9c == 0)
        return x1;
    const int32_t n13 = at<int32_t>(linked<0x1401db8u, 0x1401dc0u>());
    g::i32_01466d9c = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(n13, 0, 0, g::a_01466d9c, 0, 0, g::a_01466d9c, n1, fr + 64, x2);
    return x2;
}

// timeAttackInScriptBegin (0x1401e28)
int32_t timeAttackInScriptBegin(int32_t n1, uint32_t sp)
{
    const int32_t n2 = g::i32_01466d70;
    const int32_t n3 = g::i32_01466d3c & 0xfffffffdu;
    g::i32_01466d34 = 1;
    g::i32_01466d3c = n3;
    g::i32_01466d38 = 0;
    if (n2 == 0)
        return n3;
    g::i32_01466d70 = 0;
    const int32_t n4 = at<int32_t>(linked<0x1401e6cu, 0x1401e78u>());
    float xd{};
    return _SCRStartSpriteMenuAnim(n4, 0, 0, g::a_01466d70, 0, 0, g::a_01466d70, n1, sp, xd);
}

// timeAttackPauseScriptBegin (0x1401ea0)
float timeAttackPauseScriptBegin(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d3c;
    const int32_t n3 = g::i32_01466d74;
    g::i32_01466d34 = 2;
    g::i32_01466d3c = n2 & 0xfffffffbu;
    g::i32_01466d38 = 0;
    if (n3 == 0)
        return x1;
    g::i32_01466d74 = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1401ee4u, 0x1401ef0u>()), 0, 0, g::a_01466d74, 0, 0, g::a_01466d74, n1, sp, x2);
    return x2;
}

// timeAttackTimeScriptBegin (0x1401f18)
void timeAttackTimeScriptBegin(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d3c;
    const int32_t n3 = g::i32_01466d88;
    g::f32_01466d44 = x1;
    g::i32_01466d3c = n2 & 0xffffffdfu;
    g::i32_01466d40 = 0;
    g::i32_01466d48 = 0;
    if (n3 == 0)
        return;
    g::i32_01466d88 = 0;
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1401f5cu, 0x1401f68u>()), 0, 0, g::a_01466d88, 0, 0, g::a_01466d88, n1, sp, xd);
}

// timeAttackGameOverScriptBegin (0x1401f90)
void timeAttackGameOverScriptBegin(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n2 = g::i32_01466d3c;
    const int32_t n3 = g::i32_01466d80;
    g::i32_01466d38 = 1;
    g::i32_01466d3c = n2 & 0xffffff7fu;
    g::i32_01466d34 = 7;
    int32_t n4{};
    float xd{};
    if (n3 == 0)
        n4 = g::a_01466d80;
    else
    {
        g::i32_01466d80 = 0;
        tick(8);
        _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1401fe4u, 0x1401ff0u>()), 0, 0, g::a_01466d80, 0, 0, g::a_01466d80, n1, fr, xd);
    }
    const uint32_t n5 = g::i32_01466d3c;
    g::i32_01466d38 = 1;
    g::i32_01466d34 = 7;
    const int32_t n6 = g::i32_01466d84;
    g::i32_01466d3c = n5 & 0xffffffbfu;
    if (n6 == 0)
        return;
    g::i32_01466d84 = 0;
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1402030u, 0x140203cu>()), 0, 0, g::a_01466d84, 0, 0, n4, n1, fr + 32, xd);
}

// GetTimeAttackNextPhase (0x1402078)
int32_t GetTimeAttackNextPhase()
{
    const int32_t n1 = g::i32_01466d34;
    if (n1 == 9)
        return 2;
    int32_t n3{}, n2{};
    if (n1 >= 10)
    {
        if (n1 == 11)
            return 3;
        n3 = 13;
        n2 = 4;
    }
    else
    {
        n3 = 8;
        n2 = 1;
    }
    if (n1 != n3)
        return 0;
    return n2;
}

// ReplayInScriptBegin (0x1402100)
int32_t ReplayInScriptBegin(int32_t n1, uint32_t sp)
{
    const int32_t n2 = g::i32_01466d98;
    const int32_t n3 = g::i32_01466d5c & 0xfffffffdu;
    g::i32_01466d54 = 1;
    g::i32_01466d5c = n3;
    g::i32_01466d58 = 0;
    if (n2 == 0)
        return n3;
    g::i32_01466d98 = 0;
    const int32_t n4 = at<int32_t>(linked<0x1402144u, 0x1402150u>());
    float xd{};
    return _SCRStartSpriteMenuAnim(n4, 0, 0, g::a_01466d98, 0, 0, g::a_01466d98, n1, sp, xd);
}

// GetReplayNextPhase (0x1402178)
int32_t GetReplayNextPhase()
{
    const int32_t n1 = g::i32_01466d54;
    if (n1 == 9)
        return 2;
    int32_t n3{}, n2{};
    if (n1 >= 10)
    {
        if (n1 == 11)
            return 3;
        n3 = 13;
        n2 = 4;
    }
    else
    {
        n3 = 8;
        n2 = 1;
    }
    if (n1 != n3)
        return 0;
    return n2;
}

// ReplayGameOverScriptBegin (0x14021c8)
void ReplayGameOverScriptBegin(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n2 = g::i32_01466d5c;
    const int32_t n3 = g::i32_01466da8;
    g::i32_01466d58 = 1;
    g::i32_01466d5c = n2 & 0xffffff7fu;
    g::i32_01466d54 = 7;
    int32_t n4{};
    float xd{};
    if (n3 == 0)
        n4 = g::a_01466da8;
    else
    {
        g::i32_01466da8 = 0;
        tick(8);
        _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x140221cu, 0x1402228u>()), 0, 0, g::a_01466da8, 0, 0, g::a_01466da8, n1, fr, xd);
    }
    const uint32_t n5 = g::i32_01466d5c;
    g::i32_01466d58 = 1;
    g::i32_01466d54 = 7;
    const int32_t n6 = g::i32_01466dac;
    g::i32_01466d5c = n5 & 0xffffffbfu;
    if (n6 == 0)
        return;
    g::i32_01466dac = 0;
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1402268u, 0x1402274u>()), 0, 0, g::a_01466dac, 0, 0, n4, n1, fr + 32, xd);
}

// gamecore_sub_014022B0 (0x14022b0)
float gamecore_sub_014022B0(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d3c;
    const int32_t n3 = g::i32_01466d78;
    g::i32_01466d34 = 3;
    g::i32_01466d3c = n2 & 0xfffffff7u;
    if (n3 == 0)
        return x1;
    g::i32_01466d78 = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x14022f0u, 0x14022fcu>()), 0, 0, g::a_01466d78, 0, 0, g::a_01466d78, n1, sp, x2);
    return x2;
}

// gamecore_sub_01402328 (0x1402328)
float gamecore_sub_01402328(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d3c;
    const int32_t n3 = g::i32_01466d7c;
    g::i32_01466d34 = 4;
    g::i32_01466d3c = n2 & 0xffffffefu;
    if (n3 == 0)
        return x1;
    g::i32_01466d7c = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1402368u, 0x1402374u>()), 0, 0, g::a_01466d7c, 0, 0, g::a_01466d7c, n1, sp, x2);
    return x2;
}

// gamecore_sub_014023A0 (0x14023a0)
float gamecore_sub_014023A0(int32_t n1, float x1, uint32_t sp)
{
    const int32_t n2 = g::i32_01466d84;
    g::i32_01466d3c = g::i32_01466d3c & 0xffffffbfu;
    g::i32_01466d38 = 1;
    g::i32_01466d34 = 7;
    if (n2 == 0)
        return x1;
    g::i32_01466d84 = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x14023e8u, 0x14023f4u>()), 0, 0, g::a_01466d84, 0, 0, g::a_01466d84, n1, sp, x2);
    return x2;
}

// CloseTimeAttackMenu (0x1402420)
int32_t CloseTimeAttackMenu(uint32_t n1)
{
    if (n1 != 1)
    {
        const int32_t n2 = g::i32_01466d3c | n1;
        g::i32_01466d3c = n2;
        return n2;
    }
    const int32_t n3 = g::i32_01466d3c | 0xfeu;
    g::i32_01466d3c = n3;
    return n3;
}

// gamecore_sub_01402458 (0x1402458)
int32_t gamecore_sub_01402458(gptr<S4923> p1, gptr<S8380> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{};
    float xd{};
    n7 = n1 & 2;
    n8 = n1 & 1;
    if (n8 == 0)
    {
        if (n7 == 0)
            goto L_140253c;
        n9 = slot::MakeStrHashValue(g::a_0146bb40, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402518u);
        n10 = SpriteMenuGetLayerNoByHash(p1, n9);
        SpriteMenuSetDispFlag(p1, n10, 0);
        n7 = 13;
    }
    else
    {
        n11 = slot::MakeStrHashValue(g::a_0146bb40, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x140249cu);
        n12 = slot::MakeStrHashValue(g::a_0146bb50, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14024acu);
        n13 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
        if (n2 != n13)
        {
            n14 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14024d8u);
            n15 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14024e8u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n14, n15);
            if (n2 != n7)
                return n7;
            n7 = 13;
        }
        else
            n7 = 8;
    }
    p2->i32_0004 = n7;
L_140253c:;
    return n7;
}

// gamecore_sub_01402560 (0x1402560)
int32_t gamecore_sub_01402560(gptr<S4923> p1, gptr<S8381> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{};
    float xd{};
    n7 = n1 & 1;
    if (n7 == 0)
    {
        if ((n1 & 2) == 0)
        {
            n8 = 2;
            goto L_140261c;
        }
        n8 = 2;
    }
    else
    {
        n9 = slot::MakeStrHashValue(g::a_0146bbe8, n7, n2, n3, n4, n5, n6, fr, xd, nd, 0x14025a4u);
        n10 = slot::MakeStrHashValue(g::a_0146bb50, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14025b4u);
        n11 = SpriteMenuGetMenuIdByHash(p1, n9, n10);
        if (n2 != n11)
        {
            n12 = slot::MakeStrHashValue(g::a_0146bbe8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14025e0u);
            n13 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14025f0u);
            n8 = SpriteMenuGetMenuIdByHash(p1, n12, n13);
            if (n2 != n8)
                return n8;
            n8 = 2;
        }
        else
            n8 = 8;
    }
    p2->i32_0004 = n8;
L_140261c:;
    return n8;
}

// gamecore_sub_01402640 (0x1402640)
int32_t gamecore_sub_01402640(gptr<S4923> p1, gptr<S8382> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{};
    float xd{};
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
        {
            n7 = 1;
            goto L_1402710;
        }
        n7 = p2->i32_0008 != 1 ? 2 : 10;
    }
    else
    {
        n8 = slot::MakeStrHashValue(g::a_0146bc00, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402680u);
        n9 = slot::MakeStrHashValue(g::a_0146bb50, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402690u);
        n10 = SpriteMenuGetMenuIdByHash(p1, n8, n9);
        if (n2 == n10)
            n7 = 11;
        else
        {
            n11 = slot::MakeStrHashValue(g::a_0146bc00, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14026b0u);
            n12 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14026c0u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
            if (n2 != n7)
                return n7;
            n7 = p2->i32_0008 != 1 ? 2 : 10;
        }
    }
    p2->i32_0004 = n7;
L_1402710:;
    return n7;
}

// gamecore_sub_01402730 (0x1402730)
int32_t gamecore_sub_01402730(int32_t n1, gptr<S4923> p1, gptr<S8383> p2, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = n2 & 1;
    if (n8 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n9 = slot::MakeStrHashValue(g::a_0146bc10, n8, n3, n4, n5, n6, n7, fr, xd, nd, 0x1402770u);
        const int32_t n10 = slot::MakeStrHashValue(g::a_0146bba0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402780u);
        const int32_t n11 = SpriteMenuGetMenuIdByHash(p1, n9, n10);
        if (n3 != n11)
        {
            const int32_t n12 = slot::MakeStrHashValue(g::a_0146bc10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14027a8u);
            const int32_t n13 = slot::MakeStrHashValue(g::a_0146bbb8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14027b8u);
            n1 = SpriteMenuGetMenuIdByHash(p1, n12, n13);
            if (n3 != n1)
            {
                r_f0 = 0.0f;
                return n1;
            }
            n1 = 4;
        }
        else
            n1 = 8;
        p2->i32_0004 = n1;
    }
    r_f0 = x1;
    return n1;
}

// GetNumOmakeItem (0x14027f8)
int32_t GetNumOmakeItem(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = linked<0x14027fcu, 0x1402808u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p1 + 12);
    const int32_t n3 = at<int32_t>(p1 + 16);
    if (n2 <= 0)
        return 0;
    uint32_t p2 = n3 + 24;
    int32_t n4 = 0;
    for (;;)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::getGameHardMode(xd, nd, 0x1402850u);
        const int32_t n6 = n5 == 0 ? int32_t(at<int32_t>(p2 - 20)) : int32_t(at<int32_t>(p2 - 16));
        const int32_t n7 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140286cu);
        if (n6 != n7)
        {
            const int32_t n8 = _omakeGetFlagChk(at<int32_t>(p2));
            n4 = n8 != 0 ? n4 + 1 : n4;
        }
        if (n2 - 1 == 0)
            return n4;
        p2 += 32;
        n2 -= 1;
    }
}

// CheckSelectDisp (0x14028b8)
int32_t CheckSelectDisp(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n7 = linked<0x14028bcu, 0x14028ccu>();
    const uint32_t p2 = g::i32_001e0ed4 == n7 ? 0 : n7;
    int32_t n8 = at<int32_t>(p2 + 12);
    const int32_t n9 = at<int32_t>(p2 + 16);
    uint32_t nd{};
    float xd{};
    const int32_t n10 = slot::MakeStrHashValue(g::a_0146bd38, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402908u);
    if (n8 <= 0)
        return n10;
    uint32_t p3 = n9 + 24;
    for (;;)
    {
        const int32_t n11 = slot::getGameHardMode(xd, nd, 0x1402928u);
        const int32_t n12 = n11 == 0 ? int32_t(at<int32_t>(p3 - 20)) : int32_t(at<int32_t>(p3 - 16));
        int32_t n13 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402944u);
        if (n12 != n13)
        {
            const int32_t n14 = _omakeSelectFlagChk(at<int32_t>(p3));
            n13 = SpriteMenuSetCheckBoxByHash(p1, n10, n12, n14);
        }
        if (n8 - 1 == 0)
            return n13;
        p3 += 32;
        n8 -= 1;
    }
}

// gamecore_sub_01402998 (0x1402998)
float gamecore_sub_01402998(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d5c;
    const int32_t n3 = g::i32_01466da0;
    g::i32_01466d54 = 3;
    g::i32_01466d5c = n2 & 0xfffffff7u;
    if (n3 == 0)
        return x1;
    g::i32_01466da0 = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x14029d8u, 0x14029e4u>()), 0, 0, g::a_01466da0, 0, 0, g::a_01466da0, n1, sp, x2);
    return x2;
}

// gamecore_sub_01402A10 (0x1402a10)
float gamecore_sub_01402A10(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d5c;
    const int32_t n3 = g::i32_01466da4;
    g::i32_01466d54 = 4;
    g::i32_01466d5c = n2 & 0xffffffefu;
    if (n3 == 0)
        return x1;
    g::i32_01466da4 = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1402a50u, 0x1402a5cu>()), 0, 0, g::a_01466da4, 0, 0, g::a_01466da4, n1, sp, x2);
    return x2;
}

// gamecore_sub_01402A88 (0x1402a88)
float gamecore_sub_01402A88(int32_t n1, float x1, uint32_t sp)
{
    const int32_t n2 = g::i32_01466dac;
    g::i32_01466d5c = g::i32_01466d5c & 0xffffffbfu;
    g::i32_01466d58 = 1;
    g::i32_01466d54 = 7;
    if (n2 == 0)
        return x1;
    g::i32_01466dac = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1402ad0u, 0x1402adcu>()), 0, 0, g::a_01466dac, 0, 0, g::a_01466dac, n1, sp, x2);
    return x2;
}

// gamecore_sub_01402B08 (0x1402b08)
int32_t gamecore_sub_01402B08(gptr<S4923> p1, gptr<S8384> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{};
    float xd{};
    n7 = n1 & 2;
    n8 = n1 & 1;
    if (n8 == 0)
    {
        if (n7 == 0)
            goto L_1402bec;
        n9 = slot::MakeStrHashValue(g::a_0146bd70, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402bc8u);
        n10 = SpriteMenuGetLayerNoByHash(p1, n9);
        SpriteMenuSetDispFlag(p1, n10, 0);
        n7 = 13;
    }
    else
    {
        n11 = slot::MakeStrHashValue(g::a_0146bd70, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402b4cu);
        n12 = slot::MakeStrHashValue(g::a_0146bd80, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402b5cu);
        n13 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
        if (n2 != n13)
        {
            n14 = slot::MakeStrHashValue(g::a_0146bd70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402b88u);
            n15 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402b98u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n14, n15);
            if (n2 != n7)
                return n7;
            n7 = 13;
        }
        else
            n7 = 8;
    }
    p2->i32_0004 = n7;
L_1402bec:;
    return n7;
}

// gamecore_sub_01402C10 (0x1402c10)
int32_t gamecore_sub_01402C10(gptr<S4923> p1, gptr<S8385> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{};
    float xd{};
    n7 = n1 & 1;
    if (n7 == 0)
    {
        if ((n1 & 2) == 0)
        {
            n8 = 2;
            goto L_1402ccc;
        }
        n8 = 2;
    }
    else
    {
        n9 = slot::MakeStrHashValue(g::a_0146be08, n7, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402c54u);
        n10 = slot::MakeStrHashValue(g::a_0146bd80, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402c64u);
        n11 = SpriteMenuGetMenuIdByHash(p1, n9, n10);
        if (n2 != n11)
        {
            n12 = slot::MakeStrHashValue(g::a_0146be08, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402c90u);
            n13 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402ca0u);
            n8 = SpriteMenuGetMenuIdByHash(p1, n12, n13);
            if (n2 != n8)
                return n8;
            n8 = 2;
        }
        else
            n8 = 8;
    }
    p2->i32_0004 = n8;
L_1402ccc:;
    return n8;
}

// gamecore_sub_01402CF0 (0x1402cf0)
int32_t gamecore_sub_01402CF0(gptr<S4923> p1, gptr<S8386> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{};
    float xd{};
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
        {
            n7 = 1;
            goto L_1402dc0;
        }
        n7 = p2->i32_0008 != 1 ? 2 : 10;
    }
    else
    {
        n8 = slot::MakeStrHashValue(g::a_0146be18, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402d30u);
        n9 = slot::MakeStrHashValue(g::a_0146bd80, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402d40u);
        n10 = SpriteMenuGetMenuIdByHash(p1, n8, n9);
        if (n2 == n10)
            n7 = 11;
        else
        {
            n11 = slot::MakeStrHashValue(g::a_0146be18, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402d60u);
            n12 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402d70u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
            if (n2 != n7)
                return n7;
            n7 = p2->i32_0008 != 1 ? 2 : 10;
        }
    }
    p2->i32_0004 = n7;
L_1402dc0:;
    return n7;
}

// gamecore_sub_01402DE0 (0x1402de0)
int32_t gamecore_sub_01402DE0(int32_t n1, gptr<S4923> p1, gptr<S8387> p2, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = n2 & 1;
    if (n8 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n9 = slot::MakeStrHashValue(g::a_0146be28, n8, n3, n4, n5, n6, n7, fr, xd, nd, 0x1402e20u);
        const int32_t n10 = slot::MakeStrHashValue(g::a_0146bdd8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402e30u);
        const int32_t n11 = SpriteMenuGetMenuIdByHash(p1, n9, n10);
        if (n3 != n11)
        {
            const int32_t n12 = slot::MakeStrHashValue(g::a_0146be28, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402e58u);
            const int32_t n13 = slot::MakeStrHashValue(g::a_0146bdf0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402e68u);
            n1 = SpriteMenuGetMenuIdByHash(p1, n12, n13);
            if (n3 != n1)
            {
                r_f0 = 0.0f;
                return n1;
            }
            n1 = 4;
        }
        else
            n1 = 8;
        p2->i32_0004 = n1;
    }
    r_f0 = x1;
    return n1;
}

// title_newfile (0x1403908)
uint64_t title_newfile(uint32_t sp)
{
    g::i32_01466db4 = 0;
    g::i32_01466dc0 = 0;
    tick(8);
    setGameHardMode(0);
    const int32_t n1 = at<int32_t>(linked<0x1403928u, 0x1403930u>());
    return scriptIntrSignal(n1, 0, 0, 0, 0, 0, 0, sp);
}

// title_newfile_hard (0x1403940)
uint64_t title_newfile_hard(uint32_t sp)
{
    g::i32_01466db4 = 0;
    g::i32_01466dc0 = 0;
    tick(8);
    setGameHardMode(1);
    const int32_t n1 = at<int32_t>(linked<0x1403960u, 0x1403968u>());
    return scriptIntrSignal(n1, 0, 0, 0, 0, 0, 0, sp);
}

// title_loadfile (0x1403978)
int32_t title_loadfile(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = spriteMenuObjPadChangeHorse(fr);
    g::i32_01465bd4 = n1;
    g::i32_01466db8 = 1;
    return bootMemoryCardLoadScriptNoBlock(g::a_01403a60, g::a_01357718, sp);
}

// gamecore_sub_01403A60 (0x1403a60)
uint64_t gamecore_sub_01403A60(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    if (n1 == 0)
    {
        g::i32_01466db8 = 0;
        return 0x1460000ull;
    }
    const int32_t n8 = at<int32_t>(linked<0x1403a6cu, 0x1403a74u>());
    g::i32_01466dbc = 1;
    g::i32_01466db4 = 0;
    return scriptIntrSignal(n8, n2, n3, n4, n5, n6, n7, sp);
}

// nico_kameBodyExpression (0x1403e58)
int32_t nico_kameBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1403e80u);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const uint32_t n3 = at<int32_t>(at<int32_t>(linked<0x1403e84u, 0x1403e88u>()) + 4);
    const int32_t n4 = at<int32_t>(p1 + 856);
    const int32_t n5 = at<int32_t>(p1 + 744);
    const float x1 = fin(getexpressiondatapoint(n2, n3 >> 18 & 0xfffu));
    const uint32_t n6 = at<int32_t>(at<int32_t>(linked<0x1403eacu, 0x1403eb0u>()) + 4);
    const float x2 = fin(getexpressiondatapoint(n2, n6 >> 18 & 0xfffu));
    const uint32_t n7 = at<int32_t>(at<int32_t>(linked<0x1403eccu, 0x1403ed0u>()) + 4);
    const float x3 = fin(getexpressiondatapoint(n2, n7 >> 18 & 0xfffu));
    const uint32_t n8 = at<int32_t>(at<int32_t>(linked<0x1403eecu, 0x1403ef0u>()) + 4);
    const float x4 = fin(getexpressiondatapoint(n2, n8 >> 18 & 0xfffu));
    const float x5 = x2 + x1;
    const float x6 = x4 + x3;
    const float x7 = x2 + x4 - (x1 + x3);
    float x8{};
    const int32_t n9 = slot::_setRootXYZHPB(n4, n5, p1 + 1136, p1 + 64, p1 + 144, x7 * -0.19999999f, (x5 * 0.5f + (x6 + x6)) * 0.19999999f - 1.0f, (x5 - x6) * 0.19999999f, 0.0f, x5 * 1.5999999f - x6 * 1.4f, -x7, sp, x8, nd, 0x0u);
    r_f0 = x8;
    return n9;
}

// SCRFuncKameRockLWSLoad (0x1403fd0)
uint64_t SCRFuncKameRockLWSLoad(int32_t n1, int32_t n2, int32_t n3, gptr<S8388> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 432;
    float x5{}, x6{}, x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x17{}, x18{}, x19{}, x15{}, x12{}, x13{}, x14{}, x16{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{};
    uint32_t nd{}, p2{}, p3{}, n4{}, p4{}, p5{}, n7{}, p6{}, n10{}, n20{}, p7{};
    int32_t n5{}, n6{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    bool b1{}, b2{};
    q128 q1{}, q2{}, q4{}, q3{}, q5{}, q6{};
    x5 = fin(x4);
    x6 = fin(x1);
    x7 = fin(x2);
    p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140403cu);
    p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1404048u);
    n4 = p1->i32_0000;
    n5 = n4 & 0x3ffffu;
    p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    w1 = g::u64_0146bee0;
    at<uint64_t>(fr + 104) = g::u64_0146bee8;
    at<uint64_t>(fr + 96) = w1;
    b1 = at<int32_t>(p2 + 16840) < n2;
    n6 = (int32_t)(b1);
    if (!b1)
        w2 = sx64(n6);
    else if (p5 == 0)
        w2 = sx64(n6);
    else
    {
        n7 = at<int32_t>(p5 + 4);
        n8 = n7 & 0x3ffffu;
        p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n8));
        if (p6 == 0)
            n9 = 1966080;
        else
        {
            n10 = n7 >> 18;
            if (p6 != g::i32_001e0ed4)
            {
                n9 = (n10 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                n11 = at<int32_t>(p6 + 16) + n9;
                goto L_140413c;
            }
            n9 = n10;
        }
        n11 = 0;
L_140413c:;
        if (n11 == 0)
            return sx64(n9);
        n12 = slot::getPlayerColCont2(at<int32_t>(p3 + 16504), fr, xd, nd, 0x140414cu);
        n13 = slot::ColCont2_IsColStatus(n12, 0x1e00000ull, 0x200000ull, xd, nd, 0x140415cu);
        if (n13 == 0)
        {
            q1 = at<q128>(fr + 96);
            w3 = q1.lo;
            w4 = q1.hi;
            n14 = n3 + 5;
        }
        else
        {
            q2 = at<q128>(at<int32_t>(at<int32_t>(p3 + 16508) + 308));
            w3 = q2.lo;
            w4 = q2.hi;
            n14 = n3 + 1;
        }
        at<q128>(fr + 80) = q128{w3, w4};
        at<q128>(fr + 64) = q128{w3, w4};
        n15 = at<int32_t>(p2 + 16840);
        b2 = n15 < n2;
        if (!b2)
            return sx64((int32_t)(b2));
        n16 = (int32_t)(n15 < 0);
        n17 = 0;
        for (;;)
        {
            tick(32);
            n18 = n15 - (((n16 != 0 ? n15 + 3 : n15) >> 2) << 2);
            x8 = (float)n15 * 3.5f;
            if (n18 == 1)
            {
                slot::iosGetRandom(x9, nd, 0x1404258u);
                x10 = x8 + (float)n14;
                x11 = fin(at<float>(fr + 80)) - x10 * fin(x9);
            }
            else
            {
                if (n18 < 2)
                {
                    if (n18 == 0)
                    {
                        slot::iosGetRandom(x17, nd, 0x1404220u);
                        x18 = x8 + (float)n14;
                        at<float>(fr + 64) = fin(at<float>(fr + 80)) - x18 * fin(x17);
                        slot::iosGetRandom(x19, nd, 0x1404238u);
                        x15 = fin(at<float>(fr + 88)) - x18 * fin(x19);
                        goto L_14042dc;
                    }
                    q4 = at<q128>(fr + 64);
                    w5 = q4.lo;
                    w6 = q4.hi;
                    goto L_14042e8;
                }
                if (n18 == 2)
                {
                    slot::iosGetRandom(x12, nd, 0x1404280u);
                    x13 = x8 + (float)n14;
                    at<float>(fr + 64) = fin(at<float>(fr + 80)) + x13 * fin(x12);
                    slot::iosGetRandom(x14, nd, 0x1404298u);
                    x15 = fin(at<float>(fr + 88)) - x13 * fin(x14);
                    goto L_14042dc;
                }
                if (n18 != 3)
                {
                    q3 = at<q128>(fr + 64);
                    w5 = q3.lo;
                    w6 = q3.hi;
                    goto L_14042e8;
                }
                slot::iosGetRandom(x16, nd, 0x14042b8u);
                x10 = x8 + (float)n14;
                x11 = fin(at<float>(fr + 80)) + x10 * fin(x16);
            }
            at<float>(fr + 64) = x11;
            slot::iosGetRandom(x20, nd, 0x14042d0u);
            x15 = fin(at<float>(fr + 88)) + x10 * fin(x20);
L_14042dc:;
            at<float>(fr + 72) = x15;
            q5 = at<q128>(fr + 64);
            w5 = q5.lo;
            w6 = q5.hi;
L_14042e8:;
            at<q128>(fr + 128) = q128{w5, w6};
            at<q128>(fr + 112) = q128{w5, w6};
            at<float>(fr + 132) = -3e+01f;
            at<float>(fr + 116) = 7e+01f;
            n19 = slot::SCRGetCollision(fr, fr + 112, fr + 128, g::a_01465898, fr, xd, nd, 0x1404324u);
            if (n19 == 0)
            {
                q6 = at<q128>(fr + 96);
                at<q128>(fr + 80) = q6;
                at<q128>(fr + 64) = q6;
                if (n17 + 1 >= 11)
                {
                    w2 = q6.lo;
                    break;
                }
                n17 += 1;
            }
            else
            {
                slot::iosGetRandom(x21, nd, 0x1404334u);
                x22 = at<float>(fr + 84);
                at<float>(fr + 208) = x3;
                at<float>(fr + 212) = x3;
                at<float>(fr + 216) = x3;
                at<float>(fr + 220) = 1.0f;
                at<float>(fr + 68) = x6 + (fin(x22) + x7 * fin(x21));
                at<float>(fr + 272) = at<float>(p5 + 48);
                at<float>(fr + 276) = at<float>(p5 + 52);
                x23 = at<float>(p5 + 56);
                at<float>(fr + 284) = 1.0f;
                at<float>(fr + 280) = x23;
                w7 = at<uint64_t>(fr + 280);
                at<uint64_t>(fr + 256) = at<uint64_t>(fr + 272);
                at<uint64_t>(fr + 264) = w7;
                at<float>(fr + 224) = -at<float>(p5 + 24);
                at<float>(fr + 228) = at<float>(p5 + 28);
                x24 = at<float>(p5 + 32);
                at<float>(fr + 236) = 1.0f;
                at<float>(fr + 232) = -x24;
                slot::GetQuaternionByDegEulerYXZ(fr + 240, at<float>(p5 + 36), -at<float>(p5 + 40), at<float>(p5 + 44), fr, xd, nd, 0x14043c0u);
                at<int32_t>(fr + 148) = fr + 224;
                at<int32_t>(fr + 156) = fr + 256;
                at<int32_t>(fr + 144) = 0;
                at<int32_t>(fr + 152) = fr + 240;
                at<int32_t>(fr + 176) = 0;
                at<int32_t>(fr + 160) = at<int32_t>(p5 + 8);
                n20 = at<int32_t>(p5 + 60);
                n21 = n20 & 0x3ffffu;
                p7 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 60 - n21));
                if (p7 != 0 && p7 != g::i32_001e0ed4)
                    n22 = at<int32_t>(p7 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
                else
                    n22 = 0;
                at<int32_t>(fr + 164) = n22;
                at<float>(fr + 168) = at<float>(p5 + 64);
                n23 = at<int32_t>(p5 + 68);
                at<int32_t>(fr + 180) = 0;
                at<int32_t>(fr + 172) = n23;
                at<int32_t>(fr + 184) = 0;
                at<int32_t>(fr + 188) = 1;
                n24 = at<int32_t>(p5 + 20);
                at<int32_t>(fr + 196) = 0;
                at<int32_t>(fr + 192) = n24;
                at<int32_t>(fr + 200) = 0;
                slot::iosGetRandom(x25, nd, 0x1404478u);
                at<float>(fr + 208) = fin(at<float>(fr + 208)) + x5 * fin(x25);
                slot::iosGetRandom(x26, nd, 0x140448cu);
                at<float>(fr + 212) = fin(at<float>(fr + 212)) + x5 * fin(x26);
                slot::iosGetRandom(x27, nd, 0x14044a0u);
                x28 = at<float>(fr + 216);
                at<int32_t>(fr + 156) = fr + 208;
                at<int32_t>(fr + 148) = fr + 64;
                at<float>(fr + 216) = fin(x28) + x5 * fin(x27);
                at<int32_t>(fr + 144) = g::a_001e0fd0;
                n25 = slot::loadObj(n11, fr + 144, g::a_001e0c88, g::a_014658d0, 1, 4, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x14044f4u);
                if (n25 != 0)
                {
                    at<int32_t>(p2 + 16840) = at<int32_t>(p2 + 16840) + 1;
                    slot::isysAddGroupWithLinkParam(n25, g::a_01465954, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1404518u);
                    n15 = at<int32_t>(p2 + 16840);
                    goto L_1404538;
                }
            }
            n15 = at<int32_t>(p2 + 16840);
L_1404538:;
            n16 = (int32_t)(n15 < 0);
            if (n15 >= n2)
            {
                w2 = sx64(n16);
                break;
            }
        }
    }
    return w2;
}

// SCRConditionKameBattleAreaEscape (0x1404590)
int32_t SCRConditionKameBattleAreaEscape(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14045acu);
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5{};
    if (p2 == 0)
        n5 = 0;
    else
        n5 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
    int32_t n8{};
    if (n5 == 0)
    {
        const int32_t n6 = n3 & 0x3ffffu;
        const uint32_t n7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
        n8 = (int32_t)(n7 == 0);
    }
    else
    {
        const int32_t n9 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404608u);
        const int32_t n10 = slot::ColCont2_IsParentObj(n9, n5, fr, xd, nd, 0x1404614u);
        n8 = n10 != 0 ? 1 : 0;
    }
    if (n8 == 0)
        return 0;
    const int32_t n12 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404658u);
    const int32_t n13 = slot::ColCont2_IsColStatus(n12, 0x3f800000000000ull, 0x1000000000000ull, xd, nd, 0x1404670u);
    if (n13 != 0)
        return 0;
    const int32_t n14 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404680u);
    const int32_t n15 = slot::ColCont2_IsColStatus(n14, 0x3f800000000000ull, 0x1800000000000ull, xd, nd, 0x1404698u);
    if (n15 != 0)
        return 0;
    const int32_t n16 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x14046a8u);
    const int32_t n17 = slot::ColCont2_IsColStatus(n16, 0x3f800000000000ull, 0x2000000000000ull, xd, nd, 0x14046c0u);
    if (n17 != 0)
        return 0;
    const int32_t n18 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x14046d0u);
    const int32_t n19 = slot::ColCont2_IsColStatus(n18, 0x3f800000000000ull, 0x2800000000000ull, xd, nd, 0x14046e8u);
    if (n19 != 0)
        return 0;
    const int32_t n20 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x14046f8u);
    const int32_t n21 = slot::ColCont2_IsColStatus(n20, 0x3f800000000000ull, 0x3000000000000ull, xd, nd, 0x1404710u);
    if (n21 != 0)
        return 0;
    const int32_t n22 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404720u);
    const int32_t n23 = slot::ColCont2_IsColStatus(n22, 0x3f800000000000ull, 0x3800000000000ull, xd, nd, 0x1404738u);
    if (n23 != 0)
        return 0;
    const int32_t n24 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404748u);
    const int32_t n25 = slot::ColCont2_IsColStatus(n24, 0x3f800000000000ull, 0x4000000000000ull, xd, nd, 0x1404760u);
    if (n25 != 0)
        return 0;
    const int32_t n26 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404770u);
    const int32_t n27 = slot::ColCont2_IsColStatus(n26, 0x3f800000000000ull, 0x4800000000000ull, xd, nd, 0x1404788u);
    if (n27 != 0)
        return 0;
    const int32_t n28 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404798u);
    const int32_t n29 = slot::ColCont2_IsColStatus(n28, 0x3f800000000000ull, 0xa800000000000ull, xd, nd, 0x14047b0u);
    if (n29 != 0)
        return 0;
    const int32_t n30 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x14047c0u);
    const int32_t n31 = slot::ColCont2_IsColStatus(n30, 0x3f800000000000ull, 0xb000000000000ull, xd, nd, 0x14047d8u);
    if (n31 != 0)
        return 0;
    const int32_t n32 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x14047e8u);
    const int32_t n33 = slot::ColCont2_IsColStatus(n32, 0x1e00000ull, 0x200000ull, xd, nd, 0x14047f8u);
    if (n33 != 0)
        return 0;
    return 1;
}

// gamecore_sub_01404880 (0x1404880)
int32_t gamecore_sub_01404880(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465954, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x14048a4u);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            tick(8);
            float xd{};
            unloadObj(n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd);
            const int32_t n9 = slot::isysGroupForNext(n7, x1, nd, 0x14048ccu);
            if (n9 == 0)
            {
                n7 = n9;
                break;
            }
            n8 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    float x2{};
    const int32_t n10 = slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// SCRTortoiseShoot (0x1404910)
int32_t SCRTortoiseShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01405330);
}

// SCRTortoisePulseCharge (0x1404930)
int32_t SCRTortoisePulseCharge(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01405368);
}

// SCRTortoisePulseChargeStop (0x1404950)
int32_t SCRTortoisePulseChargeStop(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_014053c8);
}

// SCRFuncTortoiseGeyserDamagedMain (0x1404970)
int32_t SCRFuncTortoiseGeyserDamagedMain(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404984u);
    const int32_t n3 = at<int32_t>(n2) & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n3));
    const uint32_t p3 = p2 == 0 || p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    at<int32_t>(p1 + 16816) = 0;
    const int32_t n4 = at<int32_t>(p3 + 8);
    return GetScriptAnimationSubObjectWithTypeFiltering(n4, 2, g::a_014051d8, p1, slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 16);
}

// SCRConditionTortoiseGeyserDamaged (0x14049f0)
int32_t SCRConditionTortoiseGeyserDamaged(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404a00u);
    return at<int32_t>(p1 + 16816);
}

// SCRConditionTortoiseGeyserHitColAttr (0x1404a10)
int32_t SCRConditionTortoiseGeyserHitColAttr(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404a2cu);
    return (int32_t)((w2 ^ w1 & at<uint64_t>(p1 + 16824)) < 1ull);
}

// SCRFuncKameFallPatienceCunterInit (0x1404a58)
int32_t SCRFuncKameFallPatienceCunterInit(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{};
    float xd{}, x3{};
    int32_t n2{};
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404a78u);
    at<float>(p1 + 16832) = x1;
    n2 = slot::_gameFlagChk(279, xd, nd, 0x1404a88u);
    if (n2 == 0)
    {
        n2 = slot::_gameFlagChk(280, xd, nd, 0x1404a98u);
        if (n2 != 0)
        {
            x3 = at<float>(p1 + 16832);
            goto L_1404ac4;
        }
        n2 = slot::_gameFlagChk(281, xd, nd, 0x1404aa8u);
        if (n2 == 0)
        {
            n2 = slot::_gameFlagChk(282, xd, nd, 0x1404ab8u);
            if (n2 == 0)
                return n2;
        }
    }
    x3 = at<float>(p1 + 16832);
L_1404ac4:;
    at<float>(p1 + 16832) = fin(x3) + fin(x2);
    return n2;
}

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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::GetSwordFlareHitPlaneAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff148u); e.sl(2, nb::GetSwordFlareHitPlaneAttribute()); }
void GetSwordFlareHitPlaneAttribute_0x13ff148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSwordFlareHitPlaneAttribute(m, c, r); }
void a6ad::getMinAmbient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff158u); e.si(2, nb::getMinAmbient()); }
void getMinAmbient_0x13ff158(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbient(m, c, r); }
void a6ad::getMaxAmbient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff168u); e.si(2, nb::getMaxAmbient()); }
void getMaxAmbient_0x13ff168(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbient(m, c, r); }
void a6ad::getMinAmbientLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff178u); e.si(2, nb::getMinAmbientLine()); }
void getMinAmbientLine_0x13ff178(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbientLine(m, c, r); }
void a6ad::getMaxAmbientLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff188u); e.si(2, nb::getMaxAmbientLine()); }
void getMaxAmbientLine_0x13ff188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbientLine(m, c, r); }
void a6ad::getMinAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff198u); e.si(2, nb::getMinAngle()); }
void getMinAngle_0x13ff198(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAngle(m, c, r); }
void a6ad::getMaxAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1a8u); e.si(2, nb::getMaxAngle()); }
void getMaxAngle_0x13ff1a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAngle(m, c, r); }
void a6ad::getMaxLineAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1b8u); e.si(2, nb::getMaxLineAngle()); }
void getMaxLineAngle_0x13ff1b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxLineAngle(m, c, r); }
void a6ad::getMinAmbientWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1c8u); e.si(2, nb::getMinAmbientWeak()); }
void getMinAmbientWeak_0x13ff1c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbientWeak(m, c, r); }
void a6ad::getMaxAmbientWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1d8u); e.si(2, nb::getMaxAmbientWeak()); }
void getMaxAmbientWeak_0x13ff1d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbientWeak(m, c, r); }
void a6ad::getMinAmbientLineWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1e8u); e.si(2, nb::getMinAmbientLineWeak()); }
void getMinAmbientLineWeak_0x13ff1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbientLineWeak(m, c, r); }
void a6ad::getMaxAmbientLineWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1f8u); e.si(2, nb::getMaxAmbientLineWeak()); }
void getMaxAmbientLineWeak_0x13ff1f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbientLineWeak(m, c, r); }
void a6ad::getMinAngleWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff208u); e.si(2, nb::getMinAngleWeak()); }
void getMinAngleWeak_0x13ff208(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAngleWeak(m, c, r); }
void a6ad::getMaxAngleWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff218u); e.si(2, nb::getMaxAngleWeak()); }
void getMaxAngleWeak_0x13ff218(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAngleWeak(m, c, r); }
void a6ad::getMaxLineAngleWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff228u); e.si(2, nb::getMaxLineAngleWeak()); }
void getMaxLineAngleWeak_0x13ff228(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxLineAngleWeak(m, c, r); }
void a6ad::getMaxFogMulVal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff238u); e.si(2, nb::getMaxFogMulVal()); }
void getMaxFogMulVal_0x13ff238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxFogMulVal(m, c, r); }
void a6ad::getFogChangeSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff248u); e.si(2, nb::getFogChangeSpeed()); }
void getFogChangeSpeed_0x13ff248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFogChangeSpeed(m, c, r); }
void a6ad::getSwordLineWidthMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff258u); e.si(2, nb::getSwordLineWidthMax()); }
void getSwordLineWidthMax_0x13ff258(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordLineWidthMax(m, c, r); }
void a6ad::getSwordLineChangeSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff268u); e.si(2, nb::getSwordLineChangeSpeed()); }
void getSwordLineChangeSpeed_0x13ff268(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordLineChangeSpeed(m, c, r); }
void a6ad::getSwordLlineChangeThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff278u); e.si(2, nb::getSwordLlineChangeThreshold()); }
void getSwordLlineChangeThreshold_0x13ff278(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordLlineChangeThreshold(m, c, r); }
void a6ad::getBossHPRatioBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff288u); e.si(2, nb::getBossHPRatioBase()); }
void getBossHPRatioBase_0x13ff288(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossHPRatioBase(m, c, r); }
void gamecore_sub_013FF298_0x13ff298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff298u); e.si(2, nb::gamecore_sub_013FF298(e.i(4), e.i(29))); }
void a6ad::getSwordGlowDistMin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff348u); e.si(2, nb::getSwordGlowDistMin()); }
void getSwordGlowDistMin_0x13ff348(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordGlowDistMin(m, c, r); }
void a6ad::getSwordGlowDistMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff358u); e.si(2, nb::getSwordGlowDistMax()); }
void getSwordGlowDistMax_0x13ff358(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordGlowDistMax(m, c, r); }
void a6ad::getCollisionGlowSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff368u); e.si(2, nb::getCollisionGlowSpeed()); }
void getCollisionGlowSpeed_0x13ff368(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionGlowSpeed(m, c, r); }
void a6ad::getCollisionGlowTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff378u); e.si(2, nb::getCollisionGlowTime()); }
void getCollisionGlowTime_0x13ff378(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionGlowTime(m, c, r); }
void a6ad::getCollisionPosOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff388u); e.si(2, nb::getCollisionPosOffset()); }
void getCollisionPosOffset_0x13ff388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionPosOffset(m, c, r); }
void a6ad::gamecore_sub_013FF398(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff398u); nb::gamecore_sub_013FF398(e.i(4)); }
void gamecore_sub_013FF398_0x13ff398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013FF398(m, c, r); }
void a6ad::gamecore_sub_013FF3A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff3a0u); e.si(2, nb::gamecore_sub_013FF3A0(e.i(4), e.i(5))); }
void gamecore_sub_013FF3A0_0x13ff3a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013FF3A0(m, c, r); }
void a7ad::gamecore_sub_013FF3B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff3b0u); e.si(2, nb::gamecore_sub_013FF3B0(e.i(4), e.i(29))); }
void gamecore_sub_013FF3B0_0x13ff3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF3B0(m, c, r); }
void lift_d1::checkChangeWeaponTypeSwordToOther(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff4a8u); e.si(2, nb::checkChangeWeaponTypeSwordToOther(e.i(4), e.i(5))); }
void checkChangeWeaponTypeSwordToOther_0x13ff4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::checkChangeWeaponTypeSwordToOther(m, c, r); }
void lift_d1::SCRDirectionalArrowBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff508u); e.si(2, nb::SCRDirectionalArrowBegin(e.i(4))); }
void SCRDirectionalArrowBegin_0x13ff508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRDirectionalArrowBegin(m, c, r); }
void lift_d1::SCRDirectionalArrowEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff528u); e.si(2, nb::SCRDirectionalArrowEnd(e.i(4))); }
void SCRDirectionalArrowEnd_0x13ff528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRDirectionalArrowEnd(m, c, r); }
void lift_d1::gamecore_sub_013FF548(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff548u); e.si(2, nb::gamecore_sub_013FF548(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013FF548_0x13ff548(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FF548(m, c, r); }
void a6ad::timeAttackTimeScriptEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff560u); e.sf(0, nb::timeAttackTimeScriptEnd()); }
void timeAttackTimeScriptEnd_0x13ff560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::timeAttackTimeScriptEnd(m, c, r); }
void a7ad::gamecore_sub_013FF580(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff580u); e.si(2, nb::gamecore_sub_013FF580(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013FF580_0x13ff580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF580(m, c, r); }
void gamecore_sub_013FF880_0x13ff880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff880u); e.si(2, nb::gamecore_sub_013FF880(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a7ad::gamecore_sub_013FF9A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff9a8u); e.si(2, nb::gamecore_sub_013FF9A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013FF9A8_0x13ff9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF9A8(m, c, r); }
void SetItemMenuDisp_0x1400840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400840u); e.si(2, nb::SetItemMenuDisp(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a10ad::SelectOmakeItem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400a20u); e.si(2, nb::SelectOmakeItem(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SelectOmakeItem_0x1400a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a10ad::SelectOmakeItem(m, c, r); }
void gamecore_sub_01400BF8_0x1400bf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400bf8u); e.si(2, nb::gamecore_sub_01400BF8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01401110_0x1401110(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401110u); e.si(2, nb::gamecore_sub_01401110(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReplayPauseScriptBegin_0x1401ce0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401ce0u); e.sf(0, nb::ReplayPauseScriptBegin(e.i(11), e.f(0), e.i(29))); }
void timeAttackInScriptBegin_0x1401e28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401e28u); e.si(2, nb::timeAttackInScriptBegin(e.i(11), e.i(29))); }
void timeAttackPauseScriptBegin_0x1401ea0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401ea0u); e.sf(0, nb::timeAttackPauseScriptBegin(e.i(11), e.f(0), e.i(29))); }
void timeAttackTimeScriptBegin_0x1401f18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401f18u); nb::timeAttackTimeScriptBegin(e.i(11), e.f(12), e.i(29)); }
void timeAttackGameOverScriptBegin_0x1401f90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401f90u); nb::timeAttackGameOverScriptBegin(e.i(11), e.i(29)); }
void a6ad::GetTimeAttackNextPhase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402078u); e.si(2, nb::GetTimeAttackNextPhase()); }
void GetTimeAttackNextPhase_0x1402078(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackNextPhase(m, c, r); }
void a6ad::GetTimeAttackTimer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020c8u); float r1; e.si(2, nb::GetTimeAttackTimer(r1)); e.sf(0, r1); }
void GetTimeAttackTimer_0x14020c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackTimer(m, c, r); }
void a6ad::SetTimeAttackTimeFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020d8u); e.si(2, nb::SetTimeAttackTimeFlag(e.i(4))); }
void SetTimeAttackTimeFlag_0x14020d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetTimeAttackTimeFlag(m, c, r); }
void a6ad::GetTimeAttackTimeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020e8u); e.sf(0, nb::GetTimeAttackTimeLimit()); }
void GetTimeAttackTimeLimit_0x14020e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackTimeLimit(m, c, r); }
void ReplayInScriptBegin_0x1402100(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402100u); e.si(2, nb::ReplayInScriptBegin(e.i(11), e.i(29))); }
void a6ad::GetReplayNextPhase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402178u); e.si(2, nb::GetReplayNextPhase()); }
void GetReplayNextPhase_0x1402178(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetReplayNextPhase(m, c, r); }
void ReplayGameOverScriptBegin_0x14021c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14021c8u); nb::ReplayGameOverScriptBegin(e.i(11), e.i(29)); }
void gamecore_sub_014022B0_0x14022b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14022b0u); e.sf(0, nb::gamecore_sub_014022B0(e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_01402328_0x1402328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402328u); e.sf(0, nb::gamecore_sub_01402328(e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_014023A0_0x14023a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14023a0u); e.sf(0, nb::gamecore_sub_014023A0(e.i(11), e.f(0), e.i(29))); }
void a6ad::CloseTimeAttackMenu(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402420u); e.si(2, nb::CloseTimeAttackMenu(e.i(4))); }
void CloseTimeAttackMenu_0x1402420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CloseTimeAttackMenu(m, c, r); }
void a7ad::gamecore_sub_01402458(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402458u); e.si(2, nb::gamecore_sub_01402458(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402458_0x1402458(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402458(m, c, r); }
void a7ad::gamecore_sub_01402560(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402560u); e.si(2, nb::gamecore_sub_01402560(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402560_0x1402560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402560(m, c, r); }
void a7ad::gamecore_sub_01402640(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402640u); e.si(2, nb::gamecore_sub_01402640(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402640_0x1402640(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402640(m, c, r); }
void a7ad::gamecore_sub_01402730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402730u); float r1; e.si(2, nb::gamecore_sub_01402730(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01402730_0x1402730(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402730(m, c, r); }
void GetNumOmakeItem_0x14027f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14027f8u); e.si(2, nb::GetNumOmakeItem(e.i(29))); }
void a7ad::CheckSelectDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14028b8u); e.si(2, nb::CheckSelectDisp(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CheckSelectDisp_0x14028b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::CheckSelectDisp(m, c, r); }
void gamecore_sub_01402998_0x1402998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402998u); e.sf(0, nb::gamecore_sub_01402998(e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_01402A10_0x1402a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402a10u); e.sf(0, nb::gamecore_sub_01402A10(e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_01402A88_0x1402a88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402a88u); e.sf(0, nb::gamecore_sub_01402A88(e.i(11), e.f(0), e.i(29))); }
void a7ad::gamecore_sub_01402B08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402b08u); e.si(2, nb::gamecore_sub_01402B08(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402B08_0x1402b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402B08(m, c, r); }
void a7ad::gamecore_sub_01402C10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402c10u); e.si(2, nb::gamecore_sub_01402C10(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402C10_0x1402c10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402C10(m, c, r); }
void a7ad::gamecore_sub_01402CF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402cf0u); e.si(2, nb::gamecore_sub_01402CF0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402CF0_0x1402cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402CF0(m, c, r); }
void a7ad::gamecore_sub_01402DE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402de0u); float r1; e.si(2, nb::gamecore_sub_01402DE0(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01402DE0_0x1402de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402DE0(m, c, r); }
void lift_d1::title_newfile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403908u); e.sl(2, nb::title_newfile(e.i(29))); }
void title_newfile_0x1403908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::title_newfile(m, c, r); }
void title_newfile_hard_0x1403940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403940u); e.sl(2, nb::title_newfile_hard(e.i(29))); }
void lift_d1::title_loadfile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403978u); e.si(2, nb::title_loadfile(e.i(29))); }
void title_loadfile_0x1403978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::title_loadfile(m, c, r); }
void lift_d1::gamecore_sub_01403A60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403a60u); e.sl(2, nb::gamecore_sub_01403A60(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01403A60_0x1403a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01403A60(m, c, r); }
void lift_d1::nico_kameBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403e58u); float r1; e.si(2, nb::nico_kameBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_kameBodyExpression_0x1403e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_kameBodyExpression(m, c, r); }
void SCRFuncKameRockLWSLoad_0x1403fd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403fd0u); e.sl(2, nb::SCRFuncKameRockLWSLoad(e.i(4), e.i(5), e.i(6), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void lift_d1::SCRConditionKameBattleAreaEscape(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404590u); e.si(2, nb::SCRConditionKameBattleAreaEscape(e.i(4), e.i(11), e.i(29))); }
void SCRConditionKameBattleAreaEscape_0x1404590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionKameBattleAreaEscape(m, c, r); }
void lift_d1::gamecore_sub_01404880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404880u); float r1; e.si(2, nb::gamecore_sub_01404880(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01404880_0x1404880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01404880(m, c, r); }
void lift_d1::SCRTortoiseShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404910u); e.si(2, nb::SCRTortoiseShoot(e.i(4))); }
void SCRTortoiseShoot_0x1404910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRTortoiseShoot(m, c, r); }
void lift_d1::SCRTortoisePulseCharge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404930u); e.si(2, nb::SCRTortoisePulseCharge(e.i(4))); }
void SCRTortoisePulseCharge_0x1404930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRTortoisePulseCharge(m, c, r); }
void a6ad::SCRTortoisePulseChargeStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404950u); e.si(2, nb::SCRTortoisePulseChargeStop(e.i(4))); }
void SCRTortoisePulseChargeStop_0x1404950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRTortoisePulseChargeStop(m, c, r); }
void lift_d1::SCRFuncTortoiseGeyserDamagedMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404970u); e.si(2, nb::SCRFuncTortoiseGeyserDamagedMain(e.i(4), e.i(9), e.i(29))); }
void SCRFuncTortoiseGeyserDamagedMain_0x1404970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncTortoiseGeyserDamagedMain(m, c, r); }
void lift_d1::SCRConditionTortoiseGeyserDamaged(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14049f0u); e.si(2, nb::SCRConditionTortoiseGeyserDamaged(e.i(4), e.i(29))); }
void SCRConditionTortoiseGeyserDamaged_0x14049f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionTortoiseGeyserDamaged(m, c, r); }
void lift_d1::SCRConditionTortoiseGeyserHitColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404a10u); e.si(2, nb::SCRConditionTortoiseGeyserHitColAttr(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionTortoiseGeyserHitColAttr_0x1404a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionTortoiseGeyserHitColAttr(m, c, r); }
void SCRFuncKameFallPatienceCunterInit_0x1404a58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404a58u); e.si(2, nb::SCRFuncKameFallPatienceCunterInit(e.i(4), e.f(12), e.f(13), e.i(29))); }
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
#endif
