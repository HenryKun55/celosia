// nb_native_38.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
                slot::gamecore_sub_01407CE0(at<int32_t>(p1 + 308), 0, fr, xd, nd, 0x140b1a8u);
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
        SCRExecBossPreProcess(p1->p_0000, fr, xd);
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

// gamecore_sub_0140B428 (0x140b428)
int32_t gamecore_sub_0140B428(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140b448u);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x140b454u);
    int32_t n2 = at<int32_t>(p2 + 4364);
    tick(8);
    const int32_t n3 = equipmentInvisibilityCloak();
    float x1{};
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
            n6 = slot::gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140b508u, 0x140b50cu>()), fr, x1, nd, 0x140b51cu);
            r_f0 = x1;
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
            n6 = slot::gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140b494u, 0x140b498u>()), fr, x1, nd, 0x140b4a8u);
            r_f0 = x1;
            return n6;
        }
    }
    n6 = slot::gamecore_sub_0140C268(n1, n2, at<int32_t>(linked<0x140b4e4u, 0x140b4ecu>()), fr, x1, nd, 0x140b4f8u);
    r_f0 = x1;
    return n6;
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

// SCRFuncYamoriBSetAttainPointForAttack (0x140cd50)
uint64_t SCRFuncYamoriBSetAttainPointForAttack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cd74u);
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140cd80u);
    slot::gamecore_sub_0140B8B0(n1, fr, 1, n2, fr, xd, nd, 0x140cd98u);
    tick(8);
    setAttainmentPos(n3, fr);
    q128 q1 = at<q128>(fr);
    at<int32_t>(p1 + 16840) = 0;
    at<q128>(p1 + 16880) = q1;
    return q1.lo;
}

// SCRConditionYamoriBChangeAttainPointForAttack (0x140d048)
int32_t SCRConditionYamoriBChangeAttainPointForAttack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d068u);
    slot::gamecore_sub_0140B8B0(n1, fr, 1, n2, fr, xd, nd, 0x140d080u);
    tick(8);
    const uint32_t n4 = lib::memcmp(fr, n3 + 16880, 16);
    return (int32_t)(n4 != 0);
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

// SCRFuncYamoriBSetAttainPosForGroundAttack (0x140d640)
uint64_t SCRFuncYamoriBSetAttainPosForGroundAttack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140d658u);
    const uint64_t w1 = g::u64_0146c210;
    at<uint64_t>(fr + 8) = g::u64_0146c218;
    at<uint64_t>(fr) = w1;
    const float x1 = at<float>(p1 + 16436);
    const float x2 = at<float>(p1 + 16440);
    const float x3 = at<float>(p1 + 16444);
    const float x4 = at<float>(fr + 4);
    const float x5 = at<float>(fr + 8);
    const float x6 = at<float>(fr + 12);
    at<float>(fr + 16) = fin(at<float>(p1 + 16432)) - fin(at<float>(fr));
    at<float>(fr + 20) = fin(x1) - fin(x4);
    at<float>(fr + 24) = fin(x2) - fin(x5);
    at<float>(fr + 28) = fin(x3) - fin(x6);
    at<int32_t>(fr + 20) = 0;
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(at<float>(fr + 20));
    const float x9 = fin(at<float>(fr + 24));
    const float x10 = at<float>(fr + 28);
    const float x11 = frsqrt(1.0f, 1.0f * (x7 * x7) + 1.0f * (x8 * x8) + 1.0f * (x9 * x9));
    at<float>(fr + 16) = x7 * x11;
    at<float>(fr + 20) = x8 * x11;
    at<float>(fr + 24) = x9 * x11;
    at<float>(fr + 28) = x10;
    at<float>(fr + 28) = 1.0f;
    setPosGazeCtrlWork(p1 + 15552, p1 + 16432);
    const uint64_t w2 = setAttainmentPosAndDirAndLock(p1, fr, fr + 16);
    return w2;
}

// SCRFuncYamoriBAimInit (0x140d6f0)
uint64_t SCRFuncYamoriBAimInit(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d70cu);
    const uint64_t w1 = g::u64_0146c220;
    at<uint64_t>(fr + 8) = g::u64_0146c228;
    at<uint64_t>(fr) = w1;
    const float x3 = at<float>(p1 + 16884);
    const float x4 = at<float>(p1 + 16888);
    const float x5 = at<float>(p1 + 16892);
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    at<float>(fr + 16) = fin(at<float>(p1 + 16880)) - fin(at<float>(fr));
    at<float>(fr + 20) = fin(x3) - fin(x6);
    at<float>(fr + 24) = fin(x4) - fin(x7);
    at<float>(fr + 28) = x5;
    at<int32_t>(fr + 20) = 0;
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = at<float>(fr + 28);
    const float x12 = frsqrt(1.0f, 1.0f * (x8 * x8) + 1.0f * (x9 * x9) + 1.0f * (x10 * x10));
    at<float>(fr + 16) = x8 * x12;
    at<float>(fr + 20) = x9 * x12;
    at<float>(fr + 24) = x10 * x12;
    at<float>(fr + 28) = x11;
    const float x13 = at<float>(fr + 20);
    const float x14 = at<float>(fr + 24);
    const float x15 = at<float>(fr + 28);
    at<float>(fr + 16) = fin(at<float>(fr + 16)) * x2;
    at<float>(fr + 20) = fin(x13) * x2;
    at<float>(fr + 24) = fin(x14) * x2;
    at<float>(fr + 28) = x15;
    const float x16 = at<float>(fr + 20);
    const float x17 = at<float>(fr + 24);
    const float x18 = at<float>(fr + 28);
    const float x19 = at<float>(p1 + 16884);
    const float x20 = at<float>(p1 + 16888);
    at<float>(fr + 16) = fin(at<float>(fr + 16)) + fin(at<float>(p1 + 16880));
    at<float>(fr + 20) = fin(x16) + fin(x19);
    at<float>(fr + 24) = fin(x17) + fin(x20);
    at<float>(fr + 28) = x18;
    at<float>(fr + 28) = 1.0f;
    const uint64_t w2 = updateAimIKWork(n1, fr + 16);
    return w2;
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

// gamecore_sub_0140DD30 (0x140dd30)
float gamecore_sub_0140DD30(gptr<S8413> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140dd50u);
    p1->i32_0014 = p2;
    const uint32_t p3 = at<int32_t>(p2 + 732);
    const uint32_t n2 = at<int32_t>(p3);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n3));
    int32_t n4{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n4 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n4 = 0;
    p1->i32_0018 = n4;
    const int32_t n5 = slot::stagemanager_getStageNumberWithStageDataStrptr(n4 + 12, xd, nd, 0x140ddc0u);
    slot::sheetMgrLoadSegmentIndex(linked<0x140ddc0u, 0x140ddc8u>(), n5, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140ddd8u);
    uint32_t p5{};
    if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        p5 = p1->i32_0018;
    else
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x140de00u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
        p5 = p1->i32_0018;
    }
    p1->i32_0020 = n5;
    const uint32_t n6 = at<int32_t>(p5 + 8);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n7));
    int32_t n8{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n8 = 0;
    p1->i32_001c = n8;
    tick(8);
    const float x1 = gamecore_sub_0140DB90(n8, (uint32_t)p1 + 80, slot::reg(9), slot::reg(10), slot::reg(11), fr);
    p1->i32_0024 = 0;
    p1->f32_0040 = x1;
    p1->f32_0028 = x1;
    return x1;
}

// demo_common (0x140deb0)
int32_t demo_common(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, n11{}, p5{}, n13{}, p6{}, p7{}, n20{}, p8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    int32_t n1{}, n2{}, n3{}, n4{}, n10{}, n12{}, n7{}, n14{}, n15{}, n9{}, n8{}, n16{}, n17{}, n18{}, n6{}, n5{}, n19{}, n21{}, n22{}, n23{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x140ded0u);
    n2 = slot::iosCreatePartition(g::a_001e0c88, 135, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140dee4u);
    p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140def0u);
    at<int32_t>(p1 + 724) = n2;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n1, 1);
    p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140df08u);
    tick(8);
    p3 = _SCRMallocAlign(n2, 84, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    tick(8);
    lib::memset(p3, 0, 84);
    if (at<int32_t>(p3 + 4) == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x140df48u);
        } while (at<int32_t>(p3 + 4) == 0);
    }
    tick(8);
    x1 = gamecore_sub_0140DD30(p3, n1, fr);
    n3 = at<int32_t>(p3 + 12);
    at<int32_t>(p3 + 8) = 1;
    if (n3 == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, x1, nd, 0x140df78u);
        } while (at<int32_t>(p3 + 12) == 0);
    }
    n4 = at<int32_t>(p3 + 16);
    at<int32_t>(p3) = 0;
    if (n4 != 0)
    {
        r_f0 = x1;
        return n4;
    }
    p4 = at<int32_t>(p3 + 72);
    n10 = 0;
    for (;;)
    {
        tick(32);
        x2 = at<float>(p3 + 60);
        x3 = at<float>(p4 + 60);
        n11 = at<int32_t>(p3);
        at<float>(p3 + 60) = x3;
        x4 = fdiv(fin(x3) - fin(x2), 3e+01f);
        at<int32_t>(p3 + 76) = at<int32_t>(p4 + 64);
        if (n11 < 6u)
        {
            switch (n11)
            {
            case 0:
            {
                n12 = slot::stagemanager_getStageNumberWithStageDataStrptr(at<int32_t>(p3 + 28) + 16, xd, nd, 0x140dffcu);
                at<int32_t>(p3 + 44) = n12;
                if (n12 <= 0)
                {
                    x5 = at<float>(p3 + 36);
                    at<int32_t>(p3) = 6;
                    goto L_140e1d0;
                }
                slot::sheetMgrLoadSegmentIndex(linked<0x140e004u, 0x140e00cu>(), n12, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140e018u);
                at<int32_t>(p3) = 1;
                goto L_140e1cc;
            }
            case 1:
            {
                if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
                {
                    x5 = at<float>(p3 + 36);
                    x6 = at<float>(p3 + 40);
                    if (fin(x6) > fin(x5) + 1.0f)
                    {
                        x7 = at<float>(p3 + 52);
                        goto L_140e1d8;
                    }
                    tick(8);
                    PauseGame(1, sx64(n7));
                    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
                    {
                        do
                        {
                            tick(32);
                            tick(8);
                            z2c::ischedStop();
                            slot::DelayThread(1000000, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140e154u);
                            tick(8);
                            z2c::ischedRestart();
                        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
                    }
                    tick(8);
                    ReleaseGame(1);
                    x5 = at<float>(p3 + 36);
                    goto L_140e1d0;
                }
                p5 = at<int32_t>(p3 + 28);
                n13 = at<int32_t>(p5 + 8);
                n14 = n13 & 0x3ffffu;
                p6 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n14));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    n15 = at<int32_t>(p6 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    n15 = 0;
                tick(8);
                x8 = gamecore_sub_0140DB90(n15, fr + 4, n7, n8, n9, fr);
                n16 = at<int32_t>(p3 + 80);
                x9 = at<float>(p3 + 64);
                at<float>(p3 + 48) = x8;
                n17 = at<int32_t>(p3 + 68);
                n18 = at<int32_t>(fr + 4);
                x5 = at<float>(p3 + 36);
                at<int32_t>(p3) = 2;
                at<int32_t>(p3 + 68) = n17 + 1;
                at<int32_t>(p3 + 80) = n16 + n18;
                at<float>(p3 + 64) = fin(x9) + fin(x8);
                goto L_140e1d0;
            }
            case 2:
            {
                goto L_140e1cc;
            }
            case 3:
            {
                at<int32_t>(p3) = 4;
                n10 = 0;
                goto L_140e1cc;
            }
            case 4:
            {
                if (n10 < 3)
                {
                    n10 += 1;
                    goto L_140e1cc;
                }
                x5 = at<float>(p3 + 36);
                at<int32_t>(p3) = 5;
                n10 += 1;
                goto L_140e1d0;
            }
            case 5:
            {
                slot::sheetMgrUnloadSegmentIndex(linked<0x140e1b0u, 0x140e1b8u>(), at<int32_t>(p3 + 44), 0, n5, n6, n7, n8, n9, fr, xd, nd, 0x140e1c4u);
                at<int32_t>(p3 + 44) = 0;
                at<int32_t>(p3) = 0;
                goto L_140e1cc;
            }
            default: __builtin_unreachable();
            }
        }
L_140e1cc:;
        x5 = at<float>(p3 + 36);
L_140e1d0:;
        x7 = at<float>(p3 + 52);
        x6 = at<float>(p3 + 40);
L_140e1d8:;
        x10 = fin(x6);
        x11 = fin(x5) + x4;
        x12 = at<float>(p3 + 56);
        at<float>(p3 + 36) = x11;
        at<float>(p3 + 52) = fin(x7) + x4;
        at<float>(p3 + 56) = fin(x12) + fin(g::f32_014657d0);
        if (x10 <= x11)
        {
            n19 = at<int32_t>(p3);
            if (n19 == 2)
            {
                p7 = at<int32_t>(p3 + 28);
                n20 = at<int32_t>(p7 + 8);
                n21 = n20 & 0x3ffffu;
                p8 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 8 - n21));
                if (p8 != 0 && p8 != g::i32_001e0ed4)
                    n22 = at<int32_t>(p8 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                else
                    n22 = 0;
                x13 = at<float>(p3 + 36);
                n23 = at<int32_t>(p3 + 32);
                x14 = at<float>(p3 + 48);
                at<int32_t>(p3 + 32) = at<int32_t>(p3 + 44);
                at<int32_t>(p3 + 44) = n23;
                at<int32_t>(p3 + 28) = n22;
                at<float>(p3 + 36) = fin(x13) - x10;
                at<float>(p3 + 40) = x14;
                at<int32_t>(p3) = 3;
            }
            else if (n19 == 6)
                at<int32_t>(p3 + 16) = 1;
        }
        slot::scrRun(fr, x1, nd, 0x140e2c4u);
        n4 = at<int32_t>(p3 + 16);
        if (n4 != 0)
        {
            r_f0 = x1;
            return n4;
        }
        p4 = at<int32_t>(p3 + 72);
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

// demoManEnd (0x140e3c0)
void demoManEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e3d4u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    const int32_t n2 = at<int32_t>(p2 + 32);
    if (n2 > 0)
    {
        tick(8);
        createScriptObj(g::a_0140e598, n2, g::a_001e0c88, 4096, 0, 1, 0, 0, fr, xd);
    }
    const int32_t n3 = at<int32_t>(p2 + 44);
    if (n3 > 0)
    {
        tick(8);
        createScriptObj(g::a_0140e598, n3, g::a_001e0c88, 4096, 0, 1, 0, 0, fr, xd);
    }
    at<int32_t>(p2 + 16) = 1;
    tick(8);
    CancelCaptionSubThreadAll(fr);
    SetDisplayModelNearClippingSwitch(1);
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

// demoManSkip (0x140e4b0)
void demoManSkip(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e4c4u);
    tick(8);
    z2c::SkipCutDemoCameraOrient(n2);
    tick(8);
    CancelCaptionSubThreadAll(fr);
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

// gamecore_sub_01410240 (0x1410240)
void gamecore_sub_01410240(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, n5{};
    float xd{}, x2{}, x3{}, x4{};
    gptr<S1105> p4{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 0.0f;
    slot::gamecore_sub_01410B48(fr, p1, p2, fr, xd, nd, 0x14102a8u);
    slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x14102b8u);
    if ((uint32_t)p2->p_0000->i32_00a8 == 1)
        at<float>(fr + 20) = 0.0f;
    tick(8);
    gamecore_sub_01410C78(fr + 24, fr + 28, p1, p2, p3, fr);
    tick(8);
    z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 16), at<float>(fr + 24), x2);
    p1->f32_0030 = x2;
    p4 = p2->p_0000;
    tick(8);
    n3 = GAMEUTIL_increase_pitch_limit_clip(0, 0, at<float>(fr + 20), at<float>(fr + 28), fin(p4->f32_00ac) * 0.017453292f, fin(p4->f32_00b0) * 0.017453292f, fr, x3);
    p1->f32_0034 = x3;
    tick(8);
    z2c::get_upper_limit_clip_default_pitch_camera_target_approach(n3, (uint32_t)p2 + 1696, x3, x4);
    p1->f32_0034 = x4;
    tick(8);
    gamecore_sub_01410D58(p1, p2, n1, n2, p1->f32_0030, x4, x1, fr);
    n4 = p2->p_0000->i32_00d0;
    if (n4 != 1)
    {
        n5 = p1->i32_0378;
        n6 = (int32_t)((n5 ^ 1) != 0);
    }
    else
    {
        tick(8);
        n7 = z2c::get_yaw_pitch_camera_target_lost_angle((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p2 + 1632, p2, fr, p1->f32_0030, p1->f32_0034);
        if (n7 != n4)
        {
            n8 = p1->i32_0378;
            if (n8 == n4)
                n6 = 0;
            else
            {
                tick(8);
                n9 = is_must_reach_normal_default_angle(p2, fr);
                if (n9 == n4)
                {
                    tick(8);
                    n10 = begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p1 + 912, p2, 0, 0, 0, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, p1->f32_0030, p1->f32_0034, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    if (n10 == n9)
                    {
                        n6 = 3;
                        goto L_141040c;
                    }
                    n6 = 1;
                    goto L_141040c;
                }
                n6 = 1;
            }
        }
        else
            n6 = 2;
    }
L_141040c:;
    if (n6 != 3)
    {
        tick(8);
        z2c::end_get_yaw_pitch_camera_target_visible_angle_manager((uint32_t)p1 + 912);
    }
    tick(8);
    GAMEUTIL_doit_status_manager(p1, n6, 0, 0.0f, x1);
}

// gamecore_sub_014108C8 (0x14108c8)
int32_t gamecore_sub_014108C8(gptr<S8459> p1, int32_t n1, int32_t n2, gptr<S4229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{};
    if (n1 != 105)
    {
        n3 = slot::GetSkeletonFocusNode(n2, fr, xd, nd, 0x1410930u);
        if ((uint32_t)(n1 - 100) >= 6u)
            n4 = 0;
        else
        {
            switch (n1 - 100)
            {
            case 0: case 5:
            {
                n4 = 0;
                goto L_14109cc;
            }
            case 1:
            {
                n4 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x1410968u);
                goto L_14109cc;
            }
            case 2:
            {
                tick(8);
                n5 = z2c::get_place_status_camera_place_status((uint32_t)p2 + 4720);
                if (n5 != 2)
                {
                    n6 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x14109a0u);
                    tick(8);
                    n4 = GAMEUTIL_get_parent_object(n6, fr);
                    goto L_14109cc;
                }
                tick(8);
                n4 = z2c::get_manage_obj_camera_place_status((uint32_t)p2 + 4720);
                goto L_14109cc;
            }
            case 3:
            {
                tick(8);
                n4 = z2c::get_manage_obj_camera_place_status((uint32_t)p2 + 4720);
                goto L_14109cc;
            }
            case 4:
            {
                tick(8);
                n4 = GAMEUTIL_get_boss_obj(0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                goto L_14109cc;
            }
            default: __builtin_unreachable();
            }
        }
L_14109cc:;
        return GAMEUTIL_get_node_posi_by_id(p1, n4, n3, fr + 48);
    }
    p1->q_0000 = p2->q_0070;
    return 1;
}

// is_must_reach_normal_default_angle (0x1410a38)
int32_t is_must_reach_normal_default_angle(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = z2c::CAM_get_ground_contact_obj((uint32_t)p1 + 572);
    const int32_t n2 = GAMEUTIL_is_boss_obj(n1, 1, fr);
    if (n2 == 1 || (uint32_t)p1->p_0000->p_0004 == 2)
        return 1;
    return 0;
}

// gamecore_sub_01410A90 (0x1410a90)
void gamecore_sub_01410A90(gptr<S1105> p1)
{
    p1->i32_0378 = 1;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 892, 1);
}

// gamecore_sub_01410AB8 (0x1410ab8)
float gamecore_sub_01410AB8(gptr<S8468> p1)
{
    float x1{};
    if (p1->i32_0060 != 1)
    {
        x1 = p1->f32_001c;
        const float x2 = p1->f32_002c;
        p1->f32_0040 = x1;
        p1->f32_0044 = x2;
        p1->f32_0038 = x1;
        p1->f32_003c = x2;
        return x1;
    }
    const float x3 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl((uint32_t)p1 + 96);
    const float x4 = GAMEUTIL_get_interp_yaw(p1->f32_0038, p1->f32_001c, x3);
    const float x5 = p1->f32_003c;
    p1->f32_0040 = x4;
    x1 = GAMEUTIL_get_interp_pitch(x5, p1->f32_002c, x3);
    p1->f32_0044 = x1;
    return x1;
}

// gamecore_sub_01410C78 (0x1410c78)
void gamecore_sub_01410C78(gptr<S8469> p1, gptr<S8470> p2, int32_t n1, gptr<S1105> p3, gptr<S1105> p4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p2->f32_0000 = 0.0f;
    p1->f32_0000 = 0.0f;
    const float x1 = z2c::CAM_get_interp_slope_pitch_ofst(n1 + 144);
    p2->f32_0000 = fin(p2->f32_0000) + fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::CAM_is_need_obstacle_avoid_ofst(p4, fr, xd, nd, 0x1410cccu);
    gptr<S1105> p5{};
    if (n2 != 1)
        p5 = p3->p_0000;
    else
    {
        p2->f32_0000 = fin(p2->f32_0000) + fin(p3->f32_175c) * (fin(p4->p_2c44->f32_00b0) * 0.017453292f);
        p5 = p3->p_0000;
    }
    p1->f32_0000 = fin(p1->f32_0000) + fin(p5->f32_00c8) * 0.017453292f;
    p2->f32_0000 = fin(p2->f32_0000) + fin(p3->p_0000->f32_00cc) * 0.017453292f;
}

// gamecore_sub_01410D58 (0x1410d58)
void gamecore_sub_01410D58(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    gamecore_sub_01410EE8(p1, n2, x1, x2, x3, fr);
    tick(8);
    gamecore_sub_01410F68(p1, p2, n1, n2, x3, fr);
    if (n2 != 1)
    {
        doit_camera_target_visible_angle_manager((uint32_t)p1 + 912, p2, n1, x3, sp);
        return;
    }
    float xd{};
    z2c::reset_camera_target_visible_angle_manager((uint32_t)p1 + 912, xd);
}

// gamecore_sub_01410E20 (0x1410e20)
int32_t gamecore_sub_01410E20(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if ((uint32_t)(n1 - 100) >= 6u)
        return 0;
    uint32_t nd{};
    float xd{};
    int32_t n9{};
    switch (n1 - 100)
    {
    case 0: case 5:
    {
        return 0;
    }
    case 1:
    {
        n9 = slot::CAM_get_target_obj(n2 + 572, xd, nd, 0x1410e68u);
        return n9;
    }
    case 2:
    {
        tick(8);
        const int32_t n10 = z2c::get_place_status_camera_place_status(n2 + 4720);
        if (n10 != 2)
        {
            const int32_t n11 = slot::CAM_get_target_obj(n2 + 572, xd, nd, 0x1410ea0u);
            tick(8);
            n9 = GAMEUTIL_get_parent_object(n11, fr);
            return n9;
        }
        tick(8);
        n9 = z2c::get_manage_obj_camera_place_status(n2 + 4720);
        return n9;
    }
    case 3:
    {
        tick(8);
        n9 = z2c::get_manage_obj_camera_place_status(n2 + 4720);
        return n9;
    }
    case 4:
    {
        tick(8);
        n9 = GAMEUTIL_get_boss_obj(n3, n4, n5, n6, n7, n8, fr, xd);
        return n9;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_01410EE8 (0x1410ee8)
void gamecore_sub_01410EE8(gptr<S1105> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->f32_0350 = x1;
    p1->f32_0354 = x2;
    doit_aim_angle_interp_cntrl((uint32_t)p1 + 856, n1, x1, 0.0f, x3, fr);
    doit_aim_angle_interp_cntrl((uint32_t)p1 + 872, n1, x2, 0.0f, x3, sp);
}

// gamecore_sub_01410F68 (0x1410f68)
void gamecore_sub_01410F68(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (n2 != 1)
    {
        uint32_t nd{};
        float xd{};
        slot::GAMEUTIL_get_direction_by_yaw_pitch(fr, p1->f32_0364, p1->f32_0374, fr, xd, nd, 0x1410fecu);
        tick(8);
        z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 2016, fr, (uint32_t)p2 + 112, p2->f32_0098);
        tick(8);
        const int32_t n3 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
        tick(8);
        const int32_t n4 = CAM_act_ray_check_for_camera(0, (uint32_t)p2 + 1312, (uint32_t)p1 + 2016, n1, 0, n3, fr);
        tick(8);
        GAMEUTIL_doit_status_manager((uint32_t)p1 + 892, n4, 0, 0.0f, x1);
        tick(8);
        const float x2 = GAMEUTIL_get_status_continue_time_status_manager((uint32_t)p1 + 892);
        if (1.0f <= fin(x2))
        {
            tick(8);
            const int32_t n5 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 892);
            p1->i32_0378 = n5;
        }
        return;
    }
    p1->i32_0378 = n2;
    tick(8);
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 892, 1);
}

// doit_camera_dist_to_look_at (0x14112e8)
void doit_camera_dist_to_look_at(gptr<S2874> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x2{}, xd{}, x3{}, x4{};
    int32_t n3{}, n4{}, n5{};
    gptr<S1105> p3{};
    p1->f32_001c = p2->f32_00d8;
    slot::gamecore_sub_01411728(p1, p2, n1, x1, fr, x2, nd, 0x1411334u);
    p1->f32_0020 = x2;
    slot::gamecore_sub_01411090((uint32_t)p1 + 48, p2, n1, n2, x1, fr, xd, nd, 0x1411350u);
    tick(8);
    n3 = z2c::is_leave_camera_dist_to_look_at(p2);
    if (n3 != 1)
    {
        if (p1->i32_0030 != 2)
        {
            p3 = p2->p_0000;
            goto L_1411398;
        }
        x3 = 0.099999994f;
    }
    else
        x3 = p2->f32_00d8;
    p1->f32_0020 = x3;
    p3 = p2->p_0000;
L_1411398:;
    tick(8);
    set_param_double_spring_interp_common(p1, p3->f32_0144, p3->f32_014c, p3->f32_0148, -1.0f);
    n4 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x14113b0u);
    tick(8);
    doit_double_spring_interp_cntrl(p1, n4, p1->f32_0020, x1, fr, xd);
    tick(8);
    n5 = GAMEUTIL_is_diff_nearly_equal_zero(at<float>((uint32_t)p2 + 160 + 56), p1->f32_001c, 0.0009999999f, xd);
    if (n5 != 0)
        return;
    x4 = p1->f32_001c;
    at<float>((uint32_t)p2 + 160 + 56) = x4;
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p2 + 160, (uint32_t)p2 + 160 + 32, (uint32_t)p2 + 160 + 16, x4);
}

// gamecore_sub_014114D0 (0x14114d0)
int32_t gamecore_sub_014114D0(gptr<S8475> p1, int32_t n1, gptr<S1105> p2, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    gptr<S8730> p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    float xd{}, x1{};
    if (p1->i32_0000 != 2)
    {
        if (p2->i32_1364 == 1)
            p3 = p2->p_2c44;
        else
        {
            if ((uint32_t)p2->p_1360 != 1)
                goto L_1411534;
            p3 = p2->p_2c44;
        }
        if (p3->i32_0004 != 1)
        {
            n3 = p2->p_1360;
            goto L_1411588;
        }
    }
L_1411534:;
    tick(8);
    n4 = z2c::CAM_is_return_cam_posi_target_visibility(n1 + 1312);
    if (n4 == 1)
        return n4;
    tick(8);
    n5 = z2c::CAM_is_visible_now_target_visibility(n1 + 1312);
    if (n5 != 0)
        n3 = p2->p_1360;
    else
    {
        n6 = slot::is_safety_camera_default_angle(n1 + 1840, fr, xd, nd, 0x1411560u);
        if (n6 == 0)
        {
            n4 = 2;
            goto L_14115e8;
        }
        tick(8);
        x1 = GAMEUTIL_get_status_continue_time_status_manager(n1 + 1312 + 52);
        if (3.0f <= fin(x1))
        {
            n4 = 2;
            goto L_14115e8;
        }
        n3 = p2->p_1360;
    }
L_1411588:;
    if (n3 != 1)
        n4 = 0;
    else
    {
        n7 = p2->p_2c44->i32_0008;
        if (n7 != n3)
            n4 = 0;
        else
        {
            tick(8);
            n8 = z2c::CAM_is_visible_now_target_visibility(n1 + 1312);
            if (n8 != n7)
                n4 = 0;
            else
            {
                tick(8);
                n9 = z2c::CAM_get_target_riding_obj(n1 + 572);
                n10 = slot::camera_invisible_collision_check_direct_by_exception_obj(fr, n1 + 1312, n1 + 96, n2, n9, 1, fr, xd, nd, 0x14115dcu);
                n4 = n10 != n8 ? 0 : 2;
            }
        }
    }
L_14115e8:;
    return n4;
}

// doit_camera_etc_condition (0x1411808)
void doit_camera_etc_condition(gptr<S8501> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p3{}, p4{};
    float xd{}, x2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    q128 q1{}, q2{};
    n2 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x141184cu);
    if (n2 != 1)
    {
        n3 = slot::CAM_get_target_obj(n1 + 5548, xd, nd, 0x141187cu);
        p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1411888u);
        tick(8);
        gamecore_sub_01411B18(p1, n3, n1 + 5548, p2, fr);
        n4 = slot::is_hit_cam_opt_leave_collision_attribute(fr, at<int32_t>(p3 + 312), at<int32_t>(p3 + 308), p2, fr, xd, nd, 0x14118b4u);
        if (n4 != 1)
        {
            n5 = p1->i32_0004;
            if (n5 != 1)
                p1->i32_0004 = 0;
            else
            {
                tick(8);
                p4 = GAMEUTIL_get_motion_kind(n3);
                at<uint64_t>(fr + 16) = 0ull;
                if (p4 == 0)
                    goto L_141194c;
                if (at<int32_t>(p4 + 144) == 4)
                    goto L_1411950;
                tick(8);
                n6 = GAMEUTIL_get_parent_collision_attribute(fr + 16, n3, fr);
                if (n6 != n5)
                    goto L_1411950;
                x2 = fin(p1->f32_0034) + fin(x1);
                p1->f32_0034 = x2;
                if (3e+01f > x2)
                    goto L_1411950;
                p1->i32_0004 = 0;
            }
            q1 = g::q_001e0fd0;
            p1->i32_0030 = 0;
            p1->q_0020 = q1;
        }
        else
        {
            q2 = at<q128>(fr);
            if (p1->i32_0004 != 1)
            {
                p1->i32_0004 = 1;
                p1->q_0020 = q2;
                p1->i32_0030 = 0;
            }
        }
        p1->i32_0034 = 0;
L_141194c:;
L_1411950:;
        tick(8);
        n7 = GAMEUTIL_is_horse_obj_contact_ground(0, n3);
        p1->i32_000c = n7;
        at<uint64_t>(fr + 24) = 0ull;
        tick(8);
        n8 = z2c::get_on_boss_camera_col_attr_camera_place_status(fr + 24, n1 + 4976 + 4720);
        if (n8 != 1)
            p1->i32_0010 = 0;
        else if ((at<uint64_t>(fr + 24) & 1ull) == 0ull)
            p1->i32_0010 = 0;
        else
            p1->i32_0010 = n8;
        return;
    }
    p1->i32_0000 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    tick(8);
    gamecore_sub_01411AF8(p1);
}

// gamecore_sub_01411AD0 (0x1411ad0)
void gamecore_sub_01411AD0(gptr<S8502> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    p1->i32_000c = 0;
    gamecore_sub_01411AF8(p1);
}

// gamecore_sub_01411B18 (0x1411b18)
void gamecore_sub_01411B18(gptr<S8501> p1, int32_t n1, gptr<S6492> p2, gptr<S1105> p3, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    int32_t n2{}, n3{}, n4{};
    uint32_t nd{}, p4{}, n5{};
    float xd{}, x1{}, x3{}, x2{};
    q128 q1{};
    tick(8);
    n2 = GAMEUTIL_is_horse_obj_contact_ground(0, n1);
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1411b58u);
    n3 = p1->i32_0000;
    q1 = at<q128>(at<int32_t>(p4 + 308));
    at<q128>(fr + 96) = q1;
    at<q128>(fr + 80) = q1;
    if (n3 != 1)
    {
        x1 = at<float>(fr + 100);
        if (n2 == 1)
        {
            x3 = fin(x1) - 3.5f;
            goto L_1411bc4;
        }
        x2 = 2.5f;
    }
    else if (n2 != 1)
    {
        x1 = at<float>(fr + 100);
        x2 = 1.0f;
    }
    else
    {
        x1 = at<float>(fr + 100);
        x2 = 2.0f;
    }
    x3 = fin(x1) - x2;
L_1411bc4:;
    at<float>(fr + 100) = x3;
    tick(8);
    n4 = z2c::CAM_get_target_riding_obj(p2);
    tick(8);
    n5 = player_collision_check_direct_water_surface_plus(fr, fr + 80, fr + 96, p3, n4, 1, fr);
    p1->i32_0000 = (int32_t)((n5 ^ 1) != 0);
}

// gamecore_sub_014121B0 (0x14121b0)
float gamecore_sub_014121B0(gptr<S8509> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x14121e0u);
    const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x14121e8u);
    g::q_014671b0 = at<q128>(at<int32_t>(p3 + 308));
    tick(8);
    SetGeometryPointerGlobalStatePointer(g::a_01467160, g::a_014671a0, g::a_014671b0, g::a_001e0f40, g::a_001e0fd0);
    tick(8);
    const int32_t n3 = z2c::is_base_mode_manager_update_game_camera_param_manager(n1 + 80);
    if (n3 != 1)
        return 0.0f;
    const gptr<S3068> p4 = p2->p_0000->p_0014;
    const uint32_t n4 = p4->i32_0000;
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n5));
    int32_t n6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n6 = 0;
    tick(8);
    const int32_t n7 = z2c::is_same_camera_lws_animation(p1->i32_0000, n6);
    if (n7 != 0)
        return 0.0f;
    tick(8);
    end_camera_lws_animation(p1->i32_0000, 0.0f, fr);
    float x1{};
    const int32_t n8 = slot::boot_camera_lws_animation(n6, g::a_01467160, 0, 0, 0, 0.0f, fr, x1, nd, 0x14122d4u);
    p1->i32_0000 = n8;
    return x1;
}

// disp_camera_vs_ofst_cntrl_position (0x14124e8)
int32_t disp_camera_vs_ofst_cntrl_position(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    at<float>(fr + 8) = 0.5f;
    at<float>(fr) = 1.0f;
    at<float>(fr + 12) = x1;
    at<float>(fr + 4) = 0.5f;
    int32_t n7 = 18855384;
    int32_t n8 = 9;
    int32_t n9 = 18874368;
    float x9 = 0.5f;
    for (;;)
    {
        tick(32);
        const uint32_t p1 = at<int32_t>(n7);
        if (p1 != 0)
        {
            n9 = at<int32_t>(p1 + 12);
            uint32_t p2 = at<int32_t>(p1 + 16);
            if (n9 > 0)
            {
                float x10 = at<float>(p2);
                int32_t n10 = 0;
                for (;;)
                {
                    tick(32);
                    at<float>(fr + 32) = x10;
                    at<float>(fr + 36) = at<float>(p2 + 4);
                    const float x11 = at<float>(p2 + 8);
                    at<float>(fr + 44) = 1.0f;
                    at<float>(fr + 40) = x11;
                    const uint64_t w1 = at<uint64_t>(fr + 40);
                    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
                    at<uint64_t>(fr + 24) = w1;
                    slot::dyn(linkjal<0x14125b0u>(), fr + 16, fr, n1, n2, n3, n4, n5, n6, 2.0f, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x14125b8u);
                    const bool b1 = n10 + 1 < at<int32_t>(p1 + 12);
                    if (!b1)
                    {
                        n9 = (int32_t)(b1);
                        break;
                    }
                    x10 = at<float>(p2 + 12);
                    n10 += 1;
                    p2 += 12;
                }
            }
        }
        if (n8 - 1 < 0)
        {
            r_f0 = x9;
            return n9;
        }
        n7 += 4;
        n8 -= 1;
    }
}

// gamecore_sub_01412AA0 (0x1412aa0)
float gamecore_sub_01412AA0(gptr<S2789> p1)
{
    const int32_t n1 = p1->i32_0000;
    if (n1 == 1)
        return gamecore_sub_01412BF0(g::a_0146c388, 6, p1);
    if (n1 == 0)
        return 0.0f;
    if (n1 == 2)
        return gamecore_sub_01412BF0(g::a_0146c3f0, 8, p1);
    return 0.0f;
}

// gamecore_sub_01412B18 (0x1412b18)
float gamecore_sub_01412B18(gptr<S2789> p1)
{
    const int32_t n1 = p1->i32_0000;
    if (n1 == 1)
        return gamecore_sub_01412BF0(g::a_0146c3b8, 7, p1);
    if (n1 == 0)
        return 0.0f;
    if (n1 == 2)
        return gamecore_sub_01412BF0(g::a_0146c430, 6, p1);
    return 0.0f;
}

// gamecore_sub_01412B90 (0x1412b90)
void gamecore_sub_01412B90(gptr<S2788> p1, gptr<S2789> p2)
{
    p1->q_0000 = g::q_001e0f90;
    const float x1 = p2->f32_0030;
    p1->f32_0004 = -1.5707963f;
    p1->f32_0000 = x1;
    float x2{};
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(3.1415925f, p2->f32_0030, x2);
    p1->f32_0008 = x2;
}

// gamecore_sub_01412BF0 (0x1412bf0)
float gamecore_sub_01412BF0(gptr<S8520> p1, int32_t n1, gptr<S8521> p2)
{
    int32_t n2{};
    if (n1 - 1 <= 0)
        n2 = 0;
    else
    {
        const float x1 = fin(p2->f32_0004);
        if (x1 <= fin(p1->f32_0000))
            n2 = 0;
        else
        {
            n2 = 1;
            uint32_t p3 = p1;
            while (!(n2 >= n1 - 1 || x1 <= fin(at<float>(p3 + 8))))
            {
                n2 += 1;
                p3 += 8;
            }
        }
    }
    if (n2 > 0)
    {
        const uint32_t p4 = (n2 << 3) + (uint32_t)p1;
        const float x2 = at<float>(p4 + 4);
        const float x3 = at<float>(p4 - 4);
        const float x4 = GAMEUTIL_get_dist_ratio(p2->f32_0004, at<float>(p4 - 8), at<float>(p4));
        return GAMEUTIL_get_interp_value(x2, x3, x4);
    }
    return p1->f32_0004;
}

// gamecore_sub_01412CB0 (0x1412cb0)
void gamecore_sub_01412CB0(gptr<S8522> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    n2 = slot::CAM_get_target_obj(n1 + 5548, xd, nd, 0x1412cf0u);
    x2 = GAMEUTIL_get_object_move_noise(n2, fr);
    n3 = slot::is_this_camera_region_alive(p1->p_000c, p1->i32_0010, fr, xd, nd, 0x1412d0cu);
    p1->p_000c = n3;
    n4 = z2c::get_region_type_camera_region(n3);
    if (n4 == 1)
    {
        x3 = z2c::get_hit_region_ofst_camera_region(p1->p_000c);
        if (fin(x2) < fin(x3))
            x2 = z2c::get_hit_region_ofst_camera_region(p1->p_000c);
    }
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 208, x2, 2.0f);
    slot::GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 208, n1 + 10160, x1, fr, xd, nd, 0x1412d6cu);
    n5 = z2c::get_camera_obj(p2);
    n6 = GAMEUTIL_is_boss_booting();
    n7 = slot::get_apply_camera_region(n2, p1->i32_00d8, p1->u64_00e0, p1->p_000c, n5, n6, fr, xd, nd, 0x1412d9cu);
    n8 = p1->p_000c;
    if (n8 == 0)
        n9 = 1;
    else
    {
        if (n8 == n7)
        {
            n9 = 1;
            goto L_1412df8;
        }
        n10 = z2c::get_priority_camera_region(n8);
        n11 = z2c::get_priority_camera_region(n7);
        if (n10 < n11)
        {
            n9 = 1;
            goto L_1412df8;
        }
        n12 = p1->p_000c;
        p1->f32_0014 = fin(p1->f32_0014) + fin(x1);
        x4 = z2c::get_change_grace_time_camera_region(n12);
        n9 = fin(p1->f32_0014) <= fin(x4) ? 0 : 1;
    }
L_1412df8:;
    if (n9 != 1)
        n13 = p1->p_000c;
    else
    {
        p1->p_000c = n7;
        p1->i32_0014 = 0;
        n13 = p1->p_000c;
    }
    if (n13 == 0)
    {
        p1->i32_0010 = -1;
        return;
    }
    n14 = z2c::get_manage_object_id_camera_region(n13);
    p1->i32_0010 = n14;
}

// gamecore_sub_01412E58 (0x1412e58)
void gamecore_sub_01412E58(gptr<S8522> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{};
    float xd{}, x2{}, x3{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint64_t w1{};
    tick(8);
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 336, 0.0f, 2.0f);
    slot::GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 336, n1 + 10160, x1, fr, xd, nd, 0x1412eb0u);
    n2 = p1->i32_0158;
    if (n2 != 1 || (p1->u64_0160 & 1ull) == 0ull)
        n3 = 0;
    else
    {
        tick(8);
        n4 = GAMEUTIL_get_boss_obj(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
        p1->i32_0018 = n4;
        if (n4 == 0)
            n3 = 0;
        else
        {
            n5 = p1->i32_01b0;
            w1 = p1->u64_00c0;
            if (n5 == n2)
            {
                tick(8);
                n6 = z2c::GetCollisionCameraAttributeShareArrayNumber(n5, p1->p_01a0, 0);
                p1->i32_001c = n6;
                if (n6 >= 11)
                    trap(0x1412f08u);
                tick(8);
                z2c::GetCollisionCameraAttributeShareArray(n6, (uint32_t)p1 + 32, at<int32_t>((uint32_t)p1 + 336 + 80));
                n7 = p1->i32_001c;
                if (0 >= n7)
                {
                    p1->u64_00c0 = w1;
                    goto L_1412f60;
                }
                p2 = (uint32_t)p1 + 32;
                x2 = -1.0f;
                for (;;)
                {
                    tick(32);
                    x3 = at<float>(p2 + 8);
                    if (fin(x2) < fin(x3))
                    {
                        x2 = x3;
                        w1 = at<uint64_t>(p2);
                    }
                    if (n7 - 1 == 0)
                        break;
                    p2 += 16;
                    n7 -= 1;
                }
            }
            p1->u64_00c0 = w1;
L_1412f60:;
            n3 = 1;
        }
    }
    if (n3 != 0)
        return;
    p1->i32_0018 = 0;
    p1->u64_00c0 = 0xffffffffffffffffull;
    p1->i32_001c = 0;
}

// doit_camera_place_status (0x1413280)
void doit_camera_place_status(gptr<S8522> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{}, n5{};
    gptr<S6289> p3{};
    float xd{};
    tick(8);
    gamecore_sub_01412CB0(p1, n1, p2, x1, fr);
    tick(8);
    gamecore_sub_01412E58(p1, n1, x1, fr);
    n2 = p1->i32_0018;
    if (n2 == 0)
    {
        p3 = p1->p_000c;
        if (p3 == 0)
        {
            n2 = 0;
            n3 = 0;
            n4 = 0;
        }
        else
        {
            n4 = p3->i32_0010;
            tick(8);
            n5 = z2c::is_parent_obj_boss_camera_region(p3);
            if (n5 != 1)
            {
                p1->i32_0008 = 0;
                n3 = 1;
                goto L_1413318;
            }
            tick(8);
            n2 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr, xd);
            n3 = 1;
        }
    }
    else
    {
        n3 = 2;
        n4 = n2;
    }
    p1->i32_0008 = n2;
L_1413318:;
    p1->i32_0000 = n3;
    p1->i32_0004 = n4;
}

// gamecore_sub_01413720 (0x1413720)
void gamecore_sub_01413720(gptr<S2874> p1)
{
    p1->i32_0140 = 0;
    const float x1 = g::f32_0146c460;
    p1->i32_0144 = 0;
    p1->f32_0148 = x1;
    p1->i32_014c = 0;
    p1->i32_0150 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0170 = 0;
    p1->q_0160 = q1;
    p1->i32_0174 = 0;
    p1->q_0180 = g::q_001e0fd0;
    p1->q_0190 = g::q_001e0fd0;
    p1->q_01a0 = g::q_001e0fd0;
    q128 q2 = g::q_001e0fd0;
    p1->i32_01c0 = 0;
    p1->q_01b0 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->i32_01fc = 5;
    p1->f32_01f4 = 1.0f;
    p1->q_01d0 = q3;
    p1->i32_01e0 = 0;
    p1->i32_01e4 = 0;
    p1->i32_01e8 = 0;
    p1->f32_01ec = 1.0f;
    p1->i32_01f0 = 0;
    p1->f32_01f8 = 1.0f;
    p1->q_0200 = g::q_001e0fd0;
    p1->q_0210 = g::q_001e0fd0;
    p1->i32_0220 = 0;
    p1->q_0230 = g::q_001e0fd0;
    p1->q_0240 = g::q_001e0fd0;
    q128 q4 = g::q_001e0fd0;
    p1->i32_0260 = 0;
    p1->q_0250 = q4;
    p1->q_0270 = g::q_001e0fd0;
}

// gamecore_sub_014140B8 (0x14140b8)
void gamecore_sub_014140B8(gptr<S2874> p1, gptr<S1105> p2)
{
    const gptr<S1105> p3 = p2->p_0000;
    const float x1 = gamecore_sub_014144D0(p1->f32_002c, p1->f32_01e8, p1->f32_01ec);
    const float x2 = gamecore_sub_014144F0(p1->f32_0030, x1, p1->f32_01f0);
    const float x3 = p1->f32_0028;
    p1->f32_0030 = x2;
    const float x4 = 0.0f > fin(x3) ? p3->f32_00f4 : p3->f32_00f0;
    const float x5 = gamecore_sub_014144D0(p1->f32_0020, fin(p3->f32_00ec) * 0.017453292f, x4);
    const float x6 = gamecore_sub_014144F0(p1->f32_0024, fin(p1->f32_0028) * fin(x5), fin(p3->f32_00f8) * 0.017453292f);
    const float x7 = p1->f32_0030;
    p1->f32_0024 = x6;
    const float x8 = fin(x7) + fin(x6);
    p1->f32_0038 = x8;
    const float x9 = fin(p3->f32_00e0) * 0.017453292f;
    if (x9 < x8)
        p1->f32_0038 = x9;
    const float x10 = fin(p3->f32_00e4) * 0.017453292f;
    if (fin(p1->f32_0038) < x10)
    {
        p1->f32_0038 = x10;
        return;
    }
}

// gamecore_sub_01414210 (0x1414210)
void gamecore_sub_01414210(gptr<S2874> p1, int32_t n1, gptr<S2806> p2, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x2{}, x3{}, x4{}, x5{}, xd{}, x6{};
    uint32_t nd{};
    tick(8);
    x2 = GAMEUTIL_get_yaw_by_direction(p2, fr);
    x3 = p1->f32_0148;
    if (fin(x3) != fin(g::f32_0146c464))
    {
        tick(8);
        x4 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x2);
        if (0.052359875f > fin(x4))
        {
            x5 = p1->f32_0148;
            goto L_1414294;
        }
    }
    p1->f32_0148 = x2;
    x5 = p1->f32_0148;
L_1414294:;
    tick(8);
    GAMEUTIL_get_direction_by_yaw(fr, x5, fr);
    p1->i32_002c = 0;
    p1->i32_0034 = 0;
    slot::gamecore_sub_01413960(p1, n1, p2, n2, x1, fr, xd, nd, 0x14142bcu);
    if (p1->i32_014c != 1)
        return;
    x6 = p1->f32_0170;
    p1->f32_002c = p1->f32_0174;
    p1->f32_0034 = x6;
}

// gamecore_sub_014143D8 (0x14143d8)
float gamecore_sub_014143D8(gptr<S5464> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = GetPlaneSlopeDegree(p1, fr);
    return fin(x1) * 0.017453292f;
}

// gamecore_sub_01414408 (0x1414408)
float gamecore_sub_01414408(gptr<S8577> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = 0.0f + 1.0f;
    const float x2 = fin(p1->f32_0004) * fin(at<float>(n1 + 4));
    uint32_t nd{};
    float x3{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(0.0f + fin(p1->f32_0000) * fin(at<float>(n1)) + x1 * x2 + x1 * (fin(p1->f32_0008) * fin(at<float>(n1 + 8)))) | 0)), fr, x3, nd, 0x141443cu);
    return fdiv(1.5707963f - fin(x3), 1.5707963f);
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void gamecore_sub_0140B428_0x140b428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b428u); float r1; e.si(2, nb::gamecore_sub_0140B428(e.i(4), e.i(29), r1)); e.sf(0, r1); }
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
void SCRFuncYamoriBSetAttainPointForAttack_0x140cd50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cd50u); e.sl(2, nb::SCRFuncYamoriBSetAttainPointForAttack(e.i(4), e.i(6), e.i(29))); }
void SCRConditionYamoriBChangeAttainPointForAttack_0x140d048(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d048u); e.si(2, nb::SCRConditionYamoriBChangeAttainPointForAttack(e.i(4), e.i(6), e.i(29))); }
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
void a7ad::SCRFuncYamoriBSetAttainPosForGroundAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d640u); e.sl(2, nb::SCRFuncYamoriBSetAttainPosForGroundAttack(e.i(4), e.i(29))); }
void SCRFuncYamoriBSetAttainPosForGroundAttack_0x140d640(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetAttainPosForGroundAttack(m, c, r); }
void a7ad::SCRFuncYamoriBAimInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d6f0u); e.sl(2, nb::SCRFuncYamoriBAimInit(e.i(4), e.f(13), e.i(29))); }
void SCRFuncYamoriBAimInit_0x140d6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBAimInit(m, c, r); }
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
void lift_d1::gamecore_sub_0140DD30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140dd30u); e.sf(0, nb::gamecore_sub_0140DD30(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0140DD30_0x140dd30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140DD30(m, c, r); }
void lift_d1::demo_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140deb0u); float r1; e.si(2, nb::demo_common(e.i(29), r1)); e.sf(0, r1); }
void demo_common_0x140deb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_common(m, c, r); }
void lift_d1::demoManBootRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e2f0u); nb::demoManBootRequest(e.i(4), e.i(29)); }
void demoManBootRequest_0x140e2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManBootRequest(m, c, r); }
void lift_d1::demoManBootChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e328u); e.si(2, nb::demoManBootChk(e.i(4), e.i(29))); }
void demoManBootChk_0x140e328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManBootChk(m, c, r); }
void lift_d1::demoManStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e350u); nb::demoManStart(e.i(4), e.i(5), e.i(29)); }
void demoManStart_0x140e350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManStart(m, c, r); }
void lift_d1::demoManChkStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e398u); e.si(2, nb::demoManChkStart(e.i(4), e.i(29))); }
void demoManChkStart_0x140e398(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManChkStart(m, c, r); }
void lift_d1::demoManEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e3c0u); nb::demoManEnd(e.i(4), e.i(29)); }
void demoManEnd_0x140e3c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManEnd(m, c, r); }
void a7ad::demoManChkLoadFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e468u); e.si(2, nb::demoManChkLoadFinish(e.i(4), e.i(29))); }
void demoManChkLoadFinish_0x140e468(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::demoManChkLoadFinish(m, c, r); }
void demoManSkip_0x140e4b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e4b0u); nb::demoManSkip(e.i(4), e.i(5), e.i(29)); }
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
void lift_d1::gamecore_sub_0140FE50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe50u); e.sf(0, nb::gamecore_sub_0140FE50(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE50_0x140fe50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE50(m, c, r); }
void lift_d1::gamecore_sub_0140FE70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe70u); e.si(2, nb::gamecore_sub_0140FE70(e.f(12))); }
void gamecore_sub_0140FE70_0x140fe70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE70(m, c, r); }
void lift_d1::gamecore_sub_01410240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410240u); nb::gamecore_sub_01410240(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void gamecore_sub_01410240_0x1410240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410240(m, c, r); }
void lift_d1::gamecore_sub_014108C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14108c8u); e.si(2, nb::gamecore_sub_014108C8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_014108C8_0x14108c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014108C8(m, c, r); }
void lift_d1::is_must_reach_normal_default_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a38u); e.si(2, nb::is_must_reach_normal_default_angle(e.i(4), e.i(29))); }
void is_must_reach_normal_default_angle_0x1410a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_must_reach_normal_default_angle(m, c, r); }
void lift_d1::gamecore_sub_01410A90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a90u); nb::gamecore_sub_01410A90(e.i(4)); }
void gamecore_sub_01410A90_0x1410a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410A90(m, c, r); }
void lift_d1::gamecore_sub_01410AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ab8u); e.sf(0, nb::gamecore_sub_01410AB8(e.i(4))); }
void gamecore_sub_01410AB8_0x1410ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410AB8(m, c, r); }
void lift_d1::gamecore_sub_01410C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410c78u); nb::gamecore_sub_01410C78(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_01410C78_0x1410c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410C78(m, c, r); }
void lift_d1::gamecore_sub_01410D58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410d58u); nb::gamecore_sub_01410D58(e.i(4), e.i(5), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_01410D58_0x1410d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410D58(m, c, r); }
void lift_d1::gamecore_sub_01410E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410e20u); e.si(2, nb::gamecore_sub_01410E20(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01410E20_0x1410e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410E20(m, c, r); }
void lift_d1::gamecore_sub_01410EE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ee8u); nb::gamecore_sub_01410EE8(e.i(4), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_01410EE8_0x1410ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410EE8(m, c, r); }
void lift_d1::gamecore_sub_01410F68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410f68u); nb::gamecore_sub_01410F68(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01410F68_0x1410f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410F68(m, c, r); }
void lift_d1::doit_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14112e8u); nb::doit_camera_dist_to_look_at(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void doit_camera_dist_to_look_at_0x14112e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_dist_to_look_at(m, c, r); }
void lift_d1::gamecore_sub_014114D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14114d0u); e.si(2, nb::gamecore_sub_014114D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_014114D0_0x14114d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014114D0(m, c, r); }
void lift_d1::gamecore_sub_01411708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411708u); nb::gamecore_sub_01411708(e.i(4), e.i(5)); }
void gamecore_sub_01411708_0x1411708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411708(m, c, r); }
void lift_d1::doit_camera_etc_condition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411808u); nb::doit_camera_etc_condition(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void doit_camera_etc_condition_0x1411808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_etc_condition(m, c, r); }
void lift_d1::gamecore_sub_01411AD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411ad0u); nb::gamecore_sub_01411AD0(e.i(4)); }
void gamecore_sub_01411AD0_0x1411ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AD0(m, c, r); }
void lift_d1::gamecore_sub_01411AF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411af8u); nb::gamecore_sub_01411AF8(e.i(4)); }
void gamecore_sub_01411AF8_0x1411af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AF8(m, c, r); }
void lift_d1::gamecore_sub_01411B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411b18u); nb::gamecore_sub_01411B18(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01411B18_0x1411b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411B18(m, c, r); }
void lift_d1::gamecore_sub_014121B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14121b0u); e.sf(0, nb::gamecore_sub_014121B0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_014121B0_0x14121b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014121B0(m, c, r); }
void disp_camera_vs_ofst_cntrl_position_0x14124e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14124e8u); float r1; e.si(2, nb::disp_camera_vs_ofst_cntrl_position(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_01412AA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412aa0u); e.sf(0, nb::gamecore_sub_01412AA0(e.i(4))); }
void gamecore_sub_01412AA0_0x1412aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412AA0(m, c, r); }
void lift_d1::gamecore_sub_01412B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412b18u); e.sf(0, nb::gamecore_sub_01412B18(e.i(4))); }
void gamecore_sub_01412B18_0x1412b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412B18(m, c, r); }
void lift_d1::gamecore_sub_01412B90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412b90u); nb::gamecore_sub_01412B90(e.i(4), e.i(5)); }
void gamecore_sub_01412B90_0x1412b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412B90(m, c, r); }
void lift_d1::gamecore_sub_01412BF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412bf0u); e.sf(0, nb::gamecore_sub_01412BF0(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_01412BF0_0x1412bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412BF0(m, c, r); }
void lift_d1::gamecore_sub_01412CB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412cb0u); nb::gamecore_sub_01412CB0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_01412CB0_0x1412cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412CB0(m, c, r); }
void lift_d1::gamecore_sub_01412E58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412e58u); nb::gamecore_sub_01412E58(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01412E58_0x1412e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412E58(m, c, r); }
void lift_d1::doit_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413280u); nb::doit_camera_place_status(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void doit_camera_place_status_0x1413280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_place_status(m, c, r); }
void lift_d1::gamecore_sub_01413708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413708u); nb::gamecore_sub_01413708(e.i(4)); }
void gamecore_sub_01413708_0x1413708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01413708(m, c, r); }
void lift_d1::gamecore_sub_01413720(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413720u); nb::gamecore_sub_01413720(e.i(4)); }
void gamecore_sub_01413720_0x1413720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01413720(m, c, r); }
void lift_d1::gamecore_sub_014140B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14140b8u); nb::gamecore_sub_014140B8(e.i(4), e.i(5)); }
void gamecore_sub_014140B8_0x14140b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014140B8(m, c, r); }
void lift_d1::gamecore_sub_01414210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414210u); nb::gamecore_sub_01414210(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01414210_0x1414210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414210(m, c, r); }
void lift_d1::gamecore_sub_014143D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14143d8u); e.sf(0, nb::gamecore_sub_014143D8(e.i(4), e.i(29))); }
void gamecore_sub_014143D8_0x14143d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014143D8(m, c, r); }
void lift_d1::gamecore_sub_01414408(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414408u); e.sf(0, nb::gamecore_sub_01414408(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01414408_0x1414408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414408(m, c, r); }
#endif
