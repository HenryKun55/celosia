// nb_native_37.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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

// gamecore_sub_01402EA8 (0x1402ea8)
void gamecore_sub_01402EA8(gptr<S7141> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n1 = opflowChkLoadStart();
    g::i32_01466db0 = 1;
    int32_t n2{};
    if (n1 != 1)
    {
        if (n1 == 2)
            n2 = 2;
        else
        {
            tick(8);
            fadeOut(1, 0, 0.39999998f, fr);
        }
    }
    else
    {
        tick(8);
        fadeOut(1, 0, 0.39999998f, fr);
        tick(8);
        setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
    }
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, 0, 0, 0, 0, fr, xd, nd, 0x1402f48u);
    tick(8);
    SetCharacterObjDemoMotionMode(n3, 0, 0, 1e+01f, fr);
    const int32_t n4 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402f64u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n4, xd, nd, 0x1402f6cu);
    at<int32_t>(p2 + 4612) = 0;
    const int32_t n5 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402f78u);
    tick(8);
    SetCharacterObjDemoMotionMode(n5, 0, 0, 1e+01f, fr);
    const int32_t n6 = slot::SCRGetFirstObj(g::a_01465904, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402f94u);
    const uint32_t p3 = slot::GetScriptCharacterClass(n6, xd, nd, 0x1402f9cu);
    at<int32_t>(p3 + 4612) = 0;
    slot::isysRequestDeleteObj(p1->i32_0004, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1402fa8u);
    tick(8);
    FinishDemoCameraOrient(p1->i32_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    demoManEnd(at<int32_t>(at<int32_t>(linked<0x1402fb0u, 0x1402fb4u>()) + 8), fr);
    opflowTitleDmoeEnd();
}

// demo_title (0x1402fe0)
int32_t demo_title(uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t n1{}, nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, n13{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, n24{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n11{}, n9{}, n10{}, n7{}, n8{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{};
    float xd{}, x1{}, x2{};
    n1 = linkhi<0x1402fe8u>();
    n2 = at<int32_t>(at<int32_t>(linked<0x1402fe8u, 0x140301cu>()) + 8);
    n3 = slot::isysGetThisSubThread(xd, nd, 0x1403028u);
    n4 = slot::iosCreatePartition(g::a_001e0c88, 59, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140303cu);
    p1 = slot::GetScriptLayoutClass(n3, fr, xd, nd, 0x1403048u);
    at<int32_t>(p1 + 724) = n4;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n3, 1);
    p2 = slot::GetScriptLayoutClass(n3, fr, xd, nd, 0x1403060u);
    tick(8);
    p3 = _SCRMallocAlign(n4, 8, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    g::i32_01466db0 = 0;
    tick(8);
    demoManBootRequest(n2, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n5 = demoManBootChk(n2, fr);
        if (n5 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x14030a0u);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        n6 = opflowChkTitleDemoStart();
        if (n6 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x14030c0u);
    }
    if (g::i32_014657fc != 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x14030e8u);
        } while (g::i32_014657fc != 0);
    }
    p4 = n1 + linklo<0x1403104u>();
    tick(8);
    fadeIn(0, 0, n7, n8, n9, n10, n11, 1.0f, fr);
    n12 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x1403118u);
    p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1403124u);
    p6 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p4) + 8), fr, xd, nd, 0x1403134u);
    if (at<int32_t>(p6 + 732) == 0)
        x1 = 1.0f;
    else
    {
        p7 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p4) + 8), fr, xd, nd, 0x140314cu);
        p8 = at<int32_t>(p7 + 732);
        n13 = at<int32_t>(p8);
        n14 = n13 & 0x3ffffu;
        p9 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 - n14));
        if (p9 != 0 && p9 != g::i32_001e0ed4)
            p10 = at<int32_t>(p9 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
        else
            p10 = 0;
        x1 = at<float>(p10 + 16);
    }
    p11 = n1 + linklo<0x14031b0u>();
    tick(8);
    n15 = PlayDemoCameraOrient(n12, at<int32_t>(linked<0x14031bcu, 0x14031c0u>()) + 4, at<int32_t>(p5 + 308), n3, at<int32_t>(at<int32_t>(p11) + 8), x1, fr);
    at<int32_t>(p3) = n15;
    tick(8);
    n16 = z2c::get_main_cameraman();
    n17 = slot::get_game_camera(n16, xd, nd, 0x1403208u);
    tick(8);
    z2c::begin_stream_lws_movie_playing_game_camera(n17);
    n18 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1403218u);
    p12 = slot::GetScriptCharacterClass(n18, xd, nd, 0x1403224u);
    at<int32_t>(p12 + 4612) = 1;
    p13 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1403230u);
    tick(8);
    SetCharacterObjDemoMotionMode(n18, at<int32_t>(linked<0x1403230u, 0x1403234u>()) + 4, at<int32_t>(p13 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n18, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1403260u);
    n19 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1403268u);
    p14 = slot::GetScriptCharacterClass(n19, xd, nd, 0x1403274u);
    at<int32_t>(p14 + 4612) = 1;
    p15 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1403280u);
    tick(8);
    SetCharacterObjDemoMotionMode(n19, at<int32_t>(linked<0x1403280u, 0x1403284u>()) + 4, at<int32_t>(p15 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n19, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14032b0u);
    p16 = slot::GetLayoutClass(n3, fr, xd, nd, 0x14032b8u);
    tick(8);
    n20 = _SCRStartLwsDemoOrient(at<int32_t>(p3), at<int32_t>(linked<0x14032b8u, 0x14032bcu>()) + 4, at<int32_t>(p16 + 308), n3, fr);
    n21 = at<int32_t>(p3);
    at<int32_t>(p3 + 4) = n20;
    tick(8);
    demoManStart(at<int32_t>(at<int32_t>(p11) + 8), n21, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n3, g::a_01402ea8, p3, fr);
    n22 = at<int32_t>(linked<0x14032fcu, 0x1403300u>());
    at<int32_t>(fr) = 1;
    tick(8);
    _SCRStartSpriteMenuAnim(n22, n3, 0, 0, fr, 0, 0, 0, fr, xd);
    g::i32_011f8824 = 0;
    n23 = at<int32_t>(fr);
    x2 = 0.0f;
    for (;;)
    {
        tick(32);
        n24 = g::i32_0118d680;
        if (n23 != 0)
        {
            if ((n24 & 0x5040u) != 0)
                x2 = 3e+01f;
            if (0.0f < x2)
                x2 = x2 - fin(g::f32_014657d0);
            tick(8);
            n25 = opflowChkAbort();
            g::i32_011f8824 = n25;
            if (n25 != 0)
                break;
            tick(8);
            n26 = z2c::CheckDemoCameraOrientFinished(at<int32_t>(p3));
            if (n26 == 0 || x2 > 0.0f)
                goto L_1403388;
L_140339c:;
            tick(8);
            gamecore_sub_01402EA8(p3, fr);
            at<int32_t>(fr) = 0;
            tick(8);
            n27 = SetScriptObjDeleteCallBackFunc(n3, 0, 0, fr);
            return n27;
        }
L_1403388:;
        slot::scrRun(fr, xd, nd, 0x1403390u);
        n23 = at<int32_t>(fr);
    }
    goto L_140339c;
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

// title_options (0x14039b8)
int32_t title_options(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const uint32_t p2 = GetSpriteMenuClass(p1);
    tick(8);
    PauseGame(1, sx64(0));
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 4) = 0;
    tick(8);
    float xd{};
    OptionMenuStart(fr, fr + 4, 0, 0, fr, xd);
    if (at<int32_t>(fr) == 0)
    {
        do
        {
            tick(32);
            tick(8);
            const int32_t n1 = SpriteMenuGetSelectLayer(p1);
            uint32_t nd{};
            slot::gamecore_sub_014033F0(at<float>(n1 * 68 + at<int32_t>(p2 + 4) + 12), fr, xd, nd, 0x1403a24u);
            slot::dyn(at<int32_t>(p2 + 44), p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1403a30u);
            slot::scrRun(fr, xd, nd, 0x1403a38u);
        } while (at<int32_t>(fr) == 0);
    }
    tick(8);
    const int32_t n2 = ReleaseGame(1);
    return n2;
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

// gamecore_sub_01404820 (0x1404820)
void gamecore_sub_01404820(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1404838u);
    for (;;)
    {
        tick(32);
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1404840u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(p1), fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1404854u);
        tick(8);
        updateScriptDataSystem(n1, fr);
        at<uint64_t>(p1 + 16824) = 0ull;
        slot::isysGetThisSubThread(xd, nd, 0x1404864u);
        slot::SCRExecBossPostProcess(xd, nd, 0x140486cu);
        slot::scrRunM(1, fr, xd, nd, 0x1404874u);
    }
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

// gamecore_sub_01405488 (0x1405488)
void gamecore_sub_01405488(gptr<S8389> p1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, p4{}, n9{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n14{}, n15{}, n16{}, n12{}, n13{}, n17{}, n18{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x14054c4u);
    at<int32_t>(fr + 52) = n1;
    at<int32_t>(fr + 56) = (uint32_t)p1 + 4;
    for (;;)
    {
        tick(32);
        n2 = slot::isysGetThisSubThread(xd, nd, 0x14054e0u);
        n3 = at<int32_t>(fr + 56);
        tick(8);
        SCRExecBossPreProcess(p1->p_0000, fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x14054fcu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        n4 = 0;
        n5 = n3 + 23200;
        for (;;)
        {
            tick(32);
            if (n4 != 0)
                n6 = n4 != 1 ? int32_t(p1->i32_5a88) : int32_t(p1->p_5a84);
            else
                n6 = p1->i32_5a80;
            tick(8);
            p2 = GetScriptAnimationClass(n6);
            if (at<int8_t>(p2 + 868) == 1)
            {
                tick(8);
                setDischargeParam(at<int32_t>(n5), fr, 0.0f, 0.0f);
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
                    w1 = 0xaull;
                    w2 = 3ull;
                    w3 = 0xdull;
                    n10 = 0;
                    for (;;)
                    {
                        tick(32);
                        n11 = at<int32_t>((n8 << 3) + at<int32_t>(p3 + 824));
                        if (n11 != 0)
                        {
                            n14 = at<int32_t>(n9 + at<int32_t>(p4 + 24));
                            if (sx64(n14) != w1)
                            {
                                if (n14 < 11)
                                {
                                    if (sx64(n14) == w2)
                                    {
                                        at<q128>(fr + 64) = q128{w3, w4};
                                        goto L_14055cc;
                                    }
                                    goto L_14055f4;
                                }
                                if (sx64(n14) == w3)
                                {
                                    at<q128>(fr + 64) = q128{w3, w4};
                                    goto L_14055cc;
                                }
                                if (n14 != 43)
                                    goto L_14055f4;
                            }
                            at<q128>(fr + 64) = q128{w3, w4};
L_14055cc:;
                            at<q128>(fr + 80) = q128{w2, w5};
                            at<q128>(fr + 96) = q128{w1, w6};
                            p5 = slot::GetLayoutClass(n11, fr, xd, nd, 0x14055d8u);
                            q1 = at<q128>(fr + 96);
                            q2 = at<q128>(fr + 80);
                            at<q128>(fr) = at<q128>(at<int32_t>(p5 + 308));
                            q3 = at<q128>(fr + 64);
                            n10 = 1;
                            w1 = q1.lo;
                            w2 = q2.lo;
                            w3 = q3.lo;
                            w4 = q3.hi;
                            w5 = q2.hi;
                            w6 = q1.hi;
                        }
L_14055f4:;
                        q4 = at<q128>(fr);
                        if (n10 != 0)
                        {
                            w7 = q4.lo;
                            w8 = q4.hi;
                            n15 = (uint32_t)w2;
                            n16 = (uint32_t)w1;
                            goto L_140560c;
                        }
                        if (n8 + 1 >= n7)
                        {
                            n15 = (uint32_t)w2;
                            n16 = (uint32_t)w1;
                            break;
                        }
                        n8 += 1;
                        n9 += 12;
                    }
                }
                q5 = at<q128>(fr);
                w7 = q5.lo;
                w8 = q5.hi;
L_140560c:;
                at<q128>(fr + 32) = q128{w7, w8};
                x1 = fin(at<float>(fr + 36));
                at<q128>(fr + 16) = q128{w7, w8};
                tick(8);
                n17 = GetWaterSurfacePositionY(fr + 48, fr + 32, g::a_01465880, n15, n16, n12, n13, x1 + 6.0f, x1 - 6.0f, fr, xd);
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
            w9 = nico_GetCharacterAttackedGPAttr(at<int32_t>(fr + 52), 0x3f0ull, fr);
            if (w9 == 0x10ull || w9 == 0x30ull || w9 == 0x40ull)
            {
                tick(8);
                gamecore_sub_014062F0(at<int32_t>(fr + 52), fr);
            }
        }
        slot::isysGetThisSubThread(xd, nd, 0x1405718u);
        slot::SCRExecBossPostProcess(xd, nd, 0x1405720u);
        slot::scrRunM(1, fr, xd, nd, 0x1405728u);
    }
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
            at<float>(fr) = fin(at<float>(p1 + 23280)) - fin(at<float>(p1 + 23264));
            at<float>(fr + 4) = fin(x1) - fin(x4);
            at<float>(fr + 8) = fin(x2) - fin(x5);
            at<float>(fr + 12) = fin(x3) - fin(x6);
            const float x7 = fin(at<float>(fr));
            const float x8 = fin(at<float>(fr + 4));
            const float x9 = fin(at<float>(fr + 8));
            const float x10 = at<float>(fr + 12);
            const float x11 = frsqrt(1.0f, 1.0f * (x7 * x7) + 1.0f * (x8 * x8) + 1.0f * (x9 * x9));
            at<float>(fr) = x7 * x11;
            at<float>(fr + 4) = x8 * x11;
            at<float>(fr + 8) = x9 * x11;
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
            slot::nico_weaponUpdateGeometry(p1, fr, xd, nd, 0x14072dcu);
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

// GetWeaponRange (0x14075b8)
float GetWeaponRange(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{};
    float x1{}, x2{};
    uint32_t nd{};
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
            slot::getPlayerMaxGripRatio(fr, x2, nd, 0x1407608u);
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

// gamecore_sub_01407E88 (0x1407e88)
void gamecore_sub_01407E88(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{}, n8{}, p6{}, p7{}, nd{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{};
    tick(8);
    n1 = getWorldLayoutHead();
    if (n1 == 0)
        return;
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
                n10 = at<int32_t>(p7 + 12);
                tick(8);
                stagemanager_getCenterFromAreaId(fr, at<int32_t>(fr + 48));
                if (n7 - 1 == -1)
                {
                    n11 = at<int32_t>(fr + 48);
                    goto L_14081fc;
                }
                n12 = n7 - 1;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n13 = nico_checkTreeAllFruitsAlreadyTaken(at<uint16_t>(p4), 0);
                    if (n13 == 0)
                    {
                        x1 = fin(p1->f32_0040);
                        at<q128>(fr + 16) = at<q128>(fr);
                        n14 = at<int16_t>(p4 + 2);
                        n15 = at<int16_t>(p4 + 12);
                        x2 = at<float>(fr + 16);
                        at<int32_t>(fr + 20) = 0;
                        x3 = at<float>(fr + 24);
                        x4 = p1->f32_0018;
                        x5 = fin(x4);
                        n16 = p1->p_0058;
                        at<float>(fr + 16) = -(fin(x2) - (float)n14 - (float)n15);
                        at<float>(fr + 24) = -(fin(x3) - (float)at<int16_t>(p4 + 6) - (float)at<int16_t>(p4 + 14));
                        at<q128>(fr + 32) = at<q128>(fr + 16);
                        x6 = at<float>(fr + 40);
                        x7 = at<float>(fr + 32);
                        x8 = fin(at<float>(fr + 36)) * -0.066999994f;
                        at<float>(fr + 36) = x8;
                        at<float>(fr + 32) = fdiv(fin(x7), 6e+02f) * x1 * 0.099999994f * x5;
                        at<float>(fr + 40) = -(fdiv(fin(x6), 6e+02f) * x1 * 0.099999994f + x8) * x5 * 0.8571428f;
                        at<q128>(fr + 16) = at<q128>(fr + 32);
                        x9 = at<float>(fr + 16);
                        x10 = at<float>(fr + 24);
                        if (n10 != 0)
                        {
                            n17 = slot::spriteCreateObject(g::a_001e0c88, n10, 0, 0, 0, 0, 0, fr, xd, nd, 0x1408140u);
                            slot::spriteSetColor(n17, 128, 128, 128, 128, xd, nd, 0x140815cu);
                            slot::spriteSetScale(n17, x4, x4, xd, nd, 0x140816cu);
                            slot::spriteSetBlendMode(n17, 1ull, 0, 1, xd, nd, 0x1408180u);
                            slot::spriteSetPosition(n17, x9, x10, xd, nd, 0x1408190u);
                            slot::spriteSetRotation(n17, 0.0f, xd, nd, 0x140819cu);
                            slot::spriteDrawSprite(n17, 0xffffffull, n16 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x14081e0u);
                            tick(8);
                            spriteDeleteObject(n17, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                        }
                    }
                    if (n12 - 1 == -1)
                        break;
                    p4 += 16;
                    n12 -= 1;
                }
            }
            n11 = at<int32_t>(fr + 48);
L_14081fc:;
            at<int32_t>(fr + 48) = n11 + 1;
            if (n3 - 1 == -1)
                break;
            p2 += 156;
            n3 -= 1;
        }
    }
}

// gamecore_sub_01408258 (0x1408258)
uint64_t gamecore_sub_01408258(gptr<S8395> p1, gptr<S8396> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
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
    const int32_t n7 = p2->p_0074;
    at<float>(fr + 20) = x9;
    at<float>(fr + 16) = fdiv(fin(x6), 6e+02f) * x4 * 0.099999994f * x8;
    float x10 = -(fdiv(fin(x5), 6e+02f) * x4 * 0.099999994f + x9) * x8 * 0.8571428f;
    at<float>(fr + 24) = x10;
    q128 q1 = at<q128>(fr + 16);
    at<q128>(fr) = q1;
    const float x11 = at<float>(fr);
    const float x12 = at<float>(fr + 8);
    if (n7 == 0)
    {
        r_f0 = x10;
        return q1.lo;
    }
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::spriteCreateObject(g::a_001e0c88, n7, n1, n2, n3, n4, n5, fr, xd, nd, 0x1408380u);
    slot::spriteSetColor(n8, 128, 128, 128, 128, xd, nd, 0x140839cu);
    slot::spriteSetScale(n8, x7, x7, xd, nd, 0x14083acu);
    slot::spriteSetBlendMode(n8, 1ull, 0, 1, xd, nd, 0x14083c0u);
    slot::spriteSetPosition(n8, x11, x12, xd, nd, 0x14083d0u);
    slot::spriteSetRotation(n8, 0.0f, xd, nd, 0x14083dcu);
    slot::spriteDrawSprite(n8, 0xffffffull, n6 - 24, -1, fin(p2->f32_0048) + fin(p2->f32_0050), fin(p2->f32_004c) + fin(p2->f32_0054), 1.0f, 1.0f, 0.0f, p2->f32_0014, fr, xd, nd, 0x140841cu);
    tick(8);
    const int32_t n9 = spriteDeleteObject(n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x10);
    r_f0 = x10;
    return sx64(n9);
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
            slot::GetCharacterClassControlFrontDirection(fr, n2, xd, nd, 0x140870cu);
            float x1{};
            slot::iosGetATan2fExact(-at<float>(fr), at<float>(fr + 8), fr, x1, nd, 0x140871cu);
            const float x2 = fin(x1) + 3.1415925f;
            const float x3 = fin(p1->f32_0018);
            int32_t n3 = p1->p_0058;
            const int32_t n4 = p1->p_006c;
            const float x4 = fin(p1->f32_0034) * x3;
            const float x5 = (fin(p1->f32_003c) + fin(p1->f32_0038) * -0.066999994f) * x3;
            if (n4 != 0)
            {
                const int32_t n5 = slot::spriteCreateObject(g::a_001e0c88, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1408774u);
                slot::spriteSetColor(n5, 128, 128, 128, 128, xd, nd, 0x1408790u);
                slot::spriteSetScale(n5, 1.0f, 1.0f, xd, nd, 0x14087a4u);
                slot::spriteSetBlendMode(n5, 1ull, 0, 1, xd, nd, 0x14087b8u);
                slot::spriteSetPosition(n5, x4, x5, xd, nd, 0x14087c8u);
                slot::spriteSetRotation(n5, x2, xd, nd, 0x14087d4u);
                slot::spriteDrawSprite(n5, 0xffffffull, n3 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x1408818u);
                tick(8);
                spriteDeleteObject(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                n3 = p1->p_0058;
            }
            const int32_t n6 = p1->p_0068;
            if (n6 != 0)
            {
                int32_t n11{}, n10{}, n7{}, n9{}, n8{};
                const int32_t n12 = slot::spriteCreateObject(g::a_001e0c88, n6, n7, n8, n9, n10, n11, fr, xd, nd, 0x140883cu);
                slot::spriteSetColor(n12, 128, 128, 128, 128, xd, nd, 0x1408858u);
                slot::spriteSetScale(n12, 1.0f, 1.0f, xd, nd, 0x140886cu);
                slot::spriteSetBlendMode(n12, 1ull, 0, 1, xd, nd, 0x1408880u);
                slot::spriteSetPosition(n12, x4, x5, xd, nd, 0x1408890u);
                slot::spriteSetRotation(n12, x2, xd, nd, 0x140889cu);
                slot::spriteDrawSprite(n12, 0xffffffull, n3 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x14088e0u);
                tick(8);
                spriteDeleteObject(n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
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

// gamecore_sub_01408B48 (0x1408b48)
void gamecore_sub_01408B48(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const int32_t n1 = linked<0x1408b4cu, 0x1408b58u>();
    const uint32_t p2 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p2 + 12);
    const int32_t n3 = at<int32_t>(p2 + 16);
    if (n2 <= 0)
        return;
    uint32_t p3 = n3;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::_gameFlagChk(at<int32_t>(p3 + 24), xd, nd, 0x1408be0u);
        if (n4 == 0)
        {
            tick(8);
            lib::memset(fr + 16, 0, 16);
            const float x1 = fin(p1->f32_0040);
            at<float>(fr + 16) = at<float>(p3 + 68);
            const float x2 = fin(p1->f32_0018);
            at<float>(fr + 20) = at<float>(p3 + 72);
            const uint64_t w1 = at<uint64_t>(fr + 16);
            at<float>(fr + 24) = at<float>(p3 + 76);
            at<uint64_t>(fr) = w1;
            const int32_t n5 = p1->p_0058;
            at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
            const int32_t n6 = at<int32_t>(p3 + 20);
            const int32_t n7 = p1->p_0070;
            at<q128>(fr + 16) = at<q128>(fr);
            const float x3 = at<float>(fr + 24);
            const float x4 = at<float>(fr + 16);
            const int32_t n8 = (n6 - 1 < 0 ? n6 + 2 : n6 - 1) >> 2;
            const float x5 = fin(at<float>(fr + 20)) * -0.066999994f;
            at<float>(fr + 20) = x5;
            at<float>(fr + 16) = fdiv(fin(x4), 6e+02f) * x1 * 0.099999994f * x2;
            at<float>(fr + 24) = -(fdiv(fin(x3), 6e+02f) * x1 * 0.099999994f + x5) * x2 * 0.8571428f;
            at<q128>(fr) = at<q128>(fr + 16);
            const float x6 = at<float>(fr);
            const float x7 = at<float>(fr + 8);
            if (n7 != 0)
            {
                const int32_t n9 = slot::spriteCreateObject(g::a_001e0c88, n7, 0, 0, 0, 0, 0, fr, xd, nd, 0x1408d0cu);
                slot::spriteSetColor(n9, 128, 128, 128, 128, xd, nd, 0x1408d28u);
                const float x8 = x2 * 0.25f;
                slot::spriteSetScale(n9, x8, x8, xd, nd, 0x1408d38u);
                slot::spriteSetBlendMode(n9, 1ull, 0, 1, xd, nd, 0x1408d4cu);
                tick(8);
                spriteSetTextureCoordinateST(n9, (float)(n6 - 1 - (n8 << 2)) * 0.25f + 0.01f, (float)n8 * 0.25f + 0.01f, 0.22999999f, 0.22999999f);
                slot::spriteSetPosition(n9, x6, x7, xd, nd, 0x1408d84u);
                slot::spriteSetRotation(n9, 0.0f, xd, nd, 0x1408d90u);
                slot::spriteDrawSprite(n9, 0xffffffull, n5 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x1408dd4u);
                tick(8);
                spriteDeleteObject(n9, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
            }
        }
        if (n2 - 1 == 0)
            return;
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
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_01408450(p1, fr, xd, nd, 0x1408e58u);
    tick(8);
    gamecore_sub_01408B48(p1, fr);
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
    int32_t n6{}, n7{}, n5{}, n8{};
    slot::gamecore_sub_01407640(p1, 1, n5, n6, n7, n8, fdiv(fin(g::f32_01466ec0), 255.0f), fdiv(fin(g::f32_01466ec4), 255.0f), fdiv(fin(g::f32_01466ec8), 255.0f), fin(p1->f32_0014) * fin(g::f32_01466ecc) * 0.0078125f, fr, xd, nd, 0x1408f08u);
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
    const int32_t n9 = slot::getDrawScreenWidth(xd, nd, 0x140901cu);
    p2->f32_0040 = (float)n9;
    const int32_t n10 = slot::getDrawScreenHeight(xd, nd, 0x140902cu);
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
    slot::spriteDrawSprite(18855296, sx64(at<int32_t>(p4 + 36)), (uint32_t)at<int32_t>(p4 + 8) >> 14 & 0xfu, at<int32_t>(p5 + 112), at<float>(p4 + 28), fin(at<float>(p4 + 32)) + (float)n12, at<float>(p4 + 40), at<float>(p4 + 44), at<float>(p4 + 48), at<float>(p4 + 12), fr, xd, nd, 0x14092a4u);
    const uint32_t p6 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c000, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    const float x23 = at<float>(p4 + 28);
    const int32_t n13 = SpriteMenuGetProgressiveOffset(p4);
    slot::spriteDrawSprite(18855216, sx64(at<int32_t>(p4 + 36)), (uint32_t)at<int32_t>(p4 + 8) >> 14 & 0xfu, at<int32_t>(p6 + 112), x23, fin(at<float>(p4 + 32)) + (float)n13, at<float>(p4 + 40), at<float>(p4 + 44), at<float>(p4 + 48), at<float>(p4 + 12), fr + 80, xd, nd, 0x0u);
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
    const int32_t n1 = z2c::get_main_cameraman();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_game_camera(n1, xd, nd, 0x1409910u);
    slot::begin_pause_rise_game_camera(n2, n1, fr, xd, nd, 0x140991cu);
    tick(8);
    float x2{};
    z2c::get_begin_interp_finish_time_camera_pause_rise(x2);
    const float x3 = fin(x2);
    const float x4 = x3 * 0.5f;
    if (fin(g::f32_014657b8) - x1 < x4)
    {
        float x5 = g::f32_014657b8;
        for (;;)
        {
            tick(32);
            tick(8);
            feedbackBlur2(sx64(toint(fdiv((fin(x5) - x1) * 64.0f, x4))), fr);
            slot::scrRun(fr, xd, nd, 0x1409990u);
            if (fin(g::f32_014657b8) - x1 >= x4)
                break;
            x5 = g::f32_014657b8;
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
    const float x6 = g::f32_014657b8;
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 92) = x6;
    at<float>(fr + 84) = 0.0f;
    at<int32_t>(fr + 116) = n12;
    tick(8);
    SpriteMenuSetDispFlag(p1, 0, 1);
    if (fin(g::f32_014657b8) - x1 < x3 + 0.099999994f)
    {
        float x7{};
        do
        {
            tick(32);
            x7 = x3 + 0.099999994f;
            tick(8);
            int32_t n16{}, n14{}, n13{}, n17{}, n15{};
            gamecore_sub_01409330(fr, n13, n14, n15, n16, n17, fr);
            slot::dyn(at<int32_t>(p2 + 40), p1, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1409ac4u);
            tick(8);
            gamecore_sub_01408F70(p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
            tick(8);
            gamecore_sub_01408E30(p2, fr, fr);
            tick(8);
            feedbackBlur2(sx64(toint(fdiv((x7 - (fin(g::f32_014657b8) - x1)) * 64.0f, x7))), fr);
            slot::scrRun(fr, xd, nd, 0x1409b24u);
        } while (fin(g::f32_014657b8) - x1 < x7);
    }
    tick(8);
    float x10{}, x12{}, x11{}, x14{}, x15{}, x8{}, x13{}, x9{};
    int32_t n19{}, n20{}, n18{}, n21{};
    SetLayoutDisplayFlag(0, sx64(n18), sx64(n19), sx64(n20), sx64(n21), x8, x9, x10, x11, x12, x13, x14, x15, fr);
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
    const int32_t n29 = z2c::get_main_cameraman();
    const int32_t n30 = slot::get_game_camera(n29, xd, nd, 0x1409c94u);
    tick(8);
    z2c::request_end_pause_rise_game_camera(n30, n29);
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
        const int32_t n32 = z2c::is_end_pause_rise_game_camera(n30);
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
    slot::spriteSetPosition(18855216, g::f32_01466ed8, g::f32_01466edc, xd, nd, 0x140a368u);
    slot::spriteSetPosition(18855296, 0.0f, 0.0f, xd, nd, 0x140a378u);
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
    slot::spriteDrawSprite(18855296, sx64(at<int32_t>(p2 + 36)), (uint32_t)at<int32_t>(p2 + 8) >> 14 & 0xfu, at<int32_t>(p3 + 112), at<float>(p2 + 28), fin(at<float>(p2 + 32)) + (float)n8, at<float>(p2 + 40), at<float>(p2 + 44), at<float>(p2 + 48), at<float>(p2 + 12), fr, xd, nd, 0x140a4e8u);
    const uint32_t p4 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c000, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    const int32_t n9 = SpriteMenuGetProgressiveOffset(p2);
    slot::spriteDrawSprite(18855216, sx64(at<int32_t>(p2 + 36)), (uint32_t)at<int32_t>(p2 + 8) >> 14 & 0xfu, at<int32_t>(p4 + 112), at<float>(p2 + 28), fin(at<float>(p2 + 32)) + (float)n9, at<float>(p2 + 40), at<float>(p2 + 44), at<float>(p2 + 48), at<float>(p2 + 12), fr, xd, nd, 0x140a548u);
    int32_t n10 = g::a_01466ef0;
    int32_t n11 = 0;
    for (;;)
    {
        int32_t n16{}, n12{}, n13{}, n17{}, n14{}, n15{};
        const int32_t n18 = slot::MakeStrHashValue(at<int32_t>(n10), n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x140a564u);
        const uint32_t p5 = SpriteMenuGetLayerByHash(p1, n18);
        const uint32_t n19 = at<int32_t>(p5 + 8);
        at<float>(p5 + 28) = g::f32_01466ed8;
        at<float>(p5 + 32) = fin(g::f32_01466edc) + fdiv(32.0f, fin(at<float>(g::a_01466ee8)));
        at<float>(p5 + 40) = at<float>(g::a_01466ee8);
        at<float>(p5 + 44) = at<float>(g::a_01466ee8);
        if ((n19 >> 4 & 0x3ffu) != 0)
        {
            int32_t n20 = 0;
            uint32_t n21 = at<int32_t>(p5 + 4);
            uint32_t n22 = 0;
            for (;;)
            {
                const uint32_t p6 = n21 + n22;
                const uint32_t p7 = at<int32_t>(p6);
                slot::SpriteMenuSetSpriteObjectParam(fr, p6, fr, xd, nd, 0x140a5f0u);
                slot::spriteSetPosition(fr, at<float>(p7 + 28), fin(at<float>(p7 + 32)) * 1.1666666f, xd, nd, 0x140a604u);
                const int32_t n23 = SpriteMenuGetProgressiveOffset(p5);
                slot::spriteDrawSprite(fr, sx64(at<int32_t>(p5 + 36)), (uint32_t)at<int32_t>(p5 + 8) >> 14 & 0xfu, at<int32_t>(p7 + 112), at<float>(p5 + 28), fin(at<float>(p5 + 32)) + (float)n23, at<float>(p5 + 40), at<float>(p5 + 44), at<float>(p5 + 48), at<float>(p5 + 12), fr, xd, nd, 0x140a64cu);
                if (!(n20 + 1 < (int32_t)((uint32_t)at<int32_t>(p5 + 8) >> 4 & 0x3ffu)))
                    break;
                n20 += 1;
                n21 = at<int32_t>(p5 + 4);
                n22 += 28;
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
        slot::gamecore_sub_01409DD0(p1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fr, xd, nd, 0x140a764u);
    slot::iosDlPopLayer(w1, w3, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x140a76cu);
    const float x2 = fin(at<float>(g::a_01466ee8));
    at<float>(g::a_01466ee8) = x2 + x2 * fin(at<float>((uint32_t)w2 + 32)) * 3e+01f * fin(g::f32_014657c0);
    at<float>((uint32_t)w2 + 32) = fin(at<float>((uint32_t)w2 + 32)) * fin(at<float>((uint32_t)w2 + 36));
    if (4.0f < fin(at<float>(g::a_01466ee8)))
        at<float>(g::a_01466ee8) = 4.0f;
    if (n1 != 0)
    {
        const int32_t n6 = toint(fin(at<float>(g::a_01466ee8)) * 5.0f);
        const int32_t n7 = slot::MakeStrHashValue(g::a_0146c000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140a7ecu);
        tick(8);
        const int32_t n8 = SpriteMenuGetLayerNoByHash(p1, n7);
        tick(8);
        const float x3 = SpriteMenuGetFadeByLayer(p1, n8);
        slot::screenBlur(0x1cull, 512, 512, n6 < 17 ? n6 : 16, 0, 0, toint(fin(x3) * 128.0f * 64.0f * 0.0078125f), 0.0f, (fin(at<float>(g::a_01466ee8)) - 1.0f) * 0.14999999f + 1.0f, fr, xd, nd, 0x140a87cu);
    }
    float x4{};
    slot::scrRun(fr + 64, x4, nd, 0x0u);
    return x4;
}

// gamecore_sub_0140A8A8 (0x140a8a8)
void gamecore_sub_0140A8A8(gptr<S1105> p1, uint64_t w1, uint64_t w2, gptr<S8403> p2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const int32_t n1 = z2c::get_main_cameraman();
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
        slot::begin_pause_rise_game_camera(n2, n1, fr, xd, nd, 0x140a9e4u);
        tick(8);
        float x1{};
        z2c::get_begin_interp_finish_time_camera_pause_rise(x1);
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
        z2c::request_end_pause_rise_game_camera(n2, n1);
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n8 = SpriteMenuIsFadeCheckAllLayer(p1);
            if (n8 == 0)
            {
                tick(8);
                const int32_t n9 = z2c::is_end_pause_rise_game_camera(n2);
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

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::gamecore_sub_01402EA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402ea8u); nb::gamecore_sub_01402EA8(e.i(5), e.i(29)); }
void gamecore_sub_01402EA8_0x1402ea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01402EA8(m, c, r); }
void lift_d1::demo_title(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402fe0u); e.si(2, nb::demo_title(e.i(29))); }
void demo_title_0x1402fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_title(m, c, r); }
void lift_d1::title_newfile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403908u); e.sl(2, nb::title_newfile(e.i(29))); }
void title_newfile_0x1403908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::title_newfile(m, c, r); }
void title_newfile_hard_0x1403940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403940u); e.sl(2, nb::title_newfile_hard(e.i(29))); }
void lift_d1::title_loadfile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403978u); e.si(2, nb::title_loadfile(e.i(29))); }
void title_loadfile_0x1403978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::title_loadfile(m, c, r); }
void title_options_0x14039b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14039b8u); e.si(2, nb::title_options(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_01403A60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403a60u); e.sl(2, nb::gamecore_sub_01403A60(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01403A60_0x1403a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01403A60(m, c, r); }
void lift_d1::nico_kameBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403e58u); float r1; e.si(2, nb::nico_kameBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_kameBodyExpression_0x1403e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_kameBodyExpression(m, c, r); }
void SCRFuncKameRockLWSLoad_0x1403fd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403fd0u); e.sl(2, nb::SCRFuncKameRockLWSLoad(e.i(4), e.i(5), e.i(6), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void lift_d1::SCRConditionKameBattleAreaEscape(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404590u); e.si(2, nb::SCRConditionKameBattleAreaEscape(e.i(4), e.i(11), e.i(29))); }
void SCRConditionKameBattleAreaEscape_0x1404590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionKameBattleAreaEscape(m, c, r); }
void lift_d1::gamecore_sub_01404820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404820u); nb::gamecore_sub_01404820(e.i(4), e.i(29)); }
void gamecore_sub_01404820_0x1404820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01404820(m, c, r); }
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
void lift_d1::gamecore_sub_01405488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405488u); nb::gamecore_sub_01405488(e.i(4), e.i(29)); }
void gamecore_sub_01405488_0x1405488(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01405488(m, c, r); }
void lift_d1::SCRFuncUnagiThunder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1405b70u); e.si(2, nb::SCRFuncUnagiThunder(e.i(4), e.f(12), e.i(29))); }
void SCRFuncUnagiThunder_0x1405b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnagiThunder(m, c, r); }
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
void lift_d1::SCRConditionUnagiSelectAttackLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406828u); float r1; e.si(2, nb::SCRConditionUnagiSelectAttackLine(e.i(4), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionUnagiSelectAttackLine_0x1406828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnagiSelectAttackLine(m, c, r); }
void lift_d1::SCRConditionUnagiDamageCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406878u); e.si(2, nb::SCRConditionUnagiDamageCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionUnagiDamageCheck_0x1406878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnagiDamageCheck(m, c, r); }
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
void lift_d1::GetWeaponRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14075b8u); e.sf(0, nb::GetWeaponRange(e.i(29))); }
void GetWeaponRange_0x14075b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWeaponRange(m, c, r); }
void gamecore_sub_01407E88_0x1407e88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407e88u); nb::gamecore_sub_01407E88(e.i(4), e.i(29)); }
void gamecore_sub_01408258_0x1408258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408258u); float r1; e.sl(2, nb::gamecore_sub_01408258(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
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
#endif
