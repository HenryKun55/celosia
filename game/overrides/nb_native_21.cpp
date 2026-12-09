// nb_native_21.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gameFlagCheckPointLoad (0x134f350)
void gameFlagCheckPointLoad(gptr<S7005> p1, gptr<S7006> p2, gptr<S7007> p3, gptr<S7008> p4, gptr<S7009> p5, gptr<S7010> p6)
{
    uint32_t p9, p10;
    if ((((uint32_t)p1 | 0x11df7d0u) & 7) == 0)
    {
        uint32_t p7 = p1;
        uint32_t p8 = 18741200;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p7 + 8);
            const uint64_t w2 = at<uint64_t>(p7 + 16);
            const uint64_t w3 = at<uint64_t>(p7 + 24);
            at<uint64_t>(p8) = at<uint64_t>(p7);
            at<uint64_t>(p8 + 8) = w1;
            at<uint64_t>(p8 + 16) = w2;
            at<uint64_t>(p8 + 24) = w3;
            if (p7 + 32 == (uint32_t)p1 + 64)
                break;
            p7 += 32;
            p8 += 32;
        }
        p9 = p7 + 32;
        p10 = p8 + 32;
    }
    else
    {
        uint32_t p11 = p1;
        uint32_t p12 = 18741200;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p11 + 8);
            const uint64_t w5 = at<un64>(p11 + 16);
            const uint64_t w6 = at<un64>(p11 + 24);
            at<un64>(p12) = at<un64>(p11);
            at<un64>(p12 + 8) = w4;
            at<un64>(p12 + 16) = w5;
            at<un64>(p12 + 24) = w6;
            if (p11 + 32 == (uint32_t)p1 + 64)
                break;
            p11 += 32;
            p12 += 32;
        }
        p9 = p11 + 32;
        p10 = p12 + 32;
    }
    const uint64_t w7 = at<un64>(p9 + 8);
    at<un64>(p10) = at<un64>(p9);
    at<un64>(p10 + 8) = w7;
    int32_t n1, n2;
    if ((((uint32_t)p2 | 0x11df820u) & 7) == 0)
    {
        uint32_t p13 = p2;
        uint32_t p14 = 18741280;
        for (;;)
        {
            const uint64_t w8 = at<uint64_t>(p13 + 8);
            const uint64_t w9 = at<uint64_t>(p13 + 16);
            const uint64_t w10 = at<uint64_t>(p13 + 24);
            at<uint64_t>(p14) = at<uint64_t>(p13);
            at<uint64_t>(p14 + 8) = w8;
            at<uint64_t>(p14 + 16) = w9;
            at<uint64_t>(p14 + 24) = w10;
            if (p13 + 32 == (uint32_t)p2 + 96)
                break;
            p13 += 32;
            p14 += 32;
        }
        n1 = p13 + 32;
        n2 = p14 + 32;
    }
    else
    {
        uint32_t p15 = p2;
        uint32_t p16 = 18741280;
        for (;;)
        {
            const uint64_t w11 = at<un64>(p15 + 8);
            const uint64_t w12 = at<un64>(p15 + 16);
            const uint64_t w13 = at<un64>(p15 + 24);
            at<un64>(p16) = at<un64>(p15);
            at<un64>(p16 + 8) = w11;
            at<un64>(p16 + 16) = w12;
            at<un64>(p16 + 24) = w13;
            if (p15 + 32 == (uint32_t)p2 + 96)
                break;
            p15 += 32;
            p16 += 32;
        }
        n1 = p15 + 32;
        n2 = p16 + 32;
    }
    at<un64>(n2) = at<un64>(n1);
    uint32_t p19, p20;
    if ((((uint32_t)p3 | 0x11df888u) & 7) == 0)
    {
        uint32_t p17 = p3;
        uint32_t p18 = 18741384;
        for (;;)
        {
            const uint64_t w14 = at<uint64_t>(p17 + 8);
            const uint64_t w15 = at<uint64_t>(p17 + 16);
            const uint64_t w16 = at<uint64_t>(p17 + 24);
            at<uint64_t>(p18) = at<uint64_t>(p17);
            at<uint64_t>(p18 + 8) = w14;
            at<uint64_t>(p18 + 16) = w15;
            at<uint64_t>(p18 + 24) = w16;
            if (p17 + 32 == (uint32_t)p3 + 384)
                break;
            p17 += 32;
            p18 += 32;
        }
        p19 = p17 + 32;
        p20 = p18 + 32;
    }
    else
    {
        uint32_t p21 = p3;
        uint32_t p22 = 18741384;
        for (;;)
        {
            const uint64_t w17 = at<un64>(p21 + 8);
            const uint64_t w18 = at<un64>(p21 + 16);
            const uint64_t w19 = at<un64>(p21 + 24);
            at<un64>(p22) = at<un64>(p21);
            at<un64>(p22 + 8) = w17;
            at<un64>(p22 + 16) = w18;
            at<un64>(p22 + 24) = w19;
            if (p21 + 32 == (uint32_t)p3 + 384)
                break;
            p21 += 32;
            p22 += 32;
        }
        p19 = p21 + 32;
        p20 = p22 + 32;
    }
    const uint64_t w20 = at<un64>(p19 + 8);
    at<un64>(p20) = at<un64>(p19);
    at<un64>(p20 + 8) = w20;
    if ((((uint32_t)p4 | 0x11dfa18u) & 7) == 0)
    {
        uint32_t p23 = p4;
        uint32_t p24 = 18741784;
        for (;;)
        {
            const uint64_t w21 = at<uint64_t>(p23 + 8);
            const uint64_t w22 = at<uint64_t>(p23 + 16);
            const uint64_t w23 = at<uint64_t>(p23 + 24);
            at<uint64_t>(p24) = at<uint64_t>(p23);
            at<uint64_t>(p24 + 8) = w21;
            at<uint64_t>(p24 + 16) = w22;
            at<uint64_t>(p24 + 24) = w23;
            if (p23 + 32 == (uint32_t)p4 + 800)
                break;
            p23 += 32;
            p24 += 32;
        }
    }
    else
    {
        uint32_t p25 = p4;
        uint32_t p26 = 18741784;
        for (;;)
        {
            const uint64_t w24 = at<un64>(p25 + 8);
            const uint64_t w25 = at<un64>(p25 + 16);
            const uint64_t w26 = at<un64>(p25 + 24);
            at<un64>(p26) = at<un64>(p25);
            at<un64>(p26 + 8) = w24;
            at<un64>(p26 + 16) = w25;
            at<un64>(p26 + 24) = w26;
            if (p25 + 32 == (uint32_t)p4 + 800)
                break;
            p25 += 32;
            p26 += 32;
        }
    }
    if ((((uint32_t)p5 | 0x11dfd38u) & 7) == 0)
    {
        uint32_t p27 = p5;
        uint32_t p28 = 18742584;
        for (;;)
        {
            const uint64_t w27 = at<uint64_t>(p27 + 8);
            const uint64_t w28 = at<uint64_t>(p27 + 16);
            const uint64_t w29 = at<uint64_t>(p27 + 24);
            at<uint64_t>(p28) = at<uint64_t>(p27);
            at<uint64_t>(p28 + 8) = w27;
            at<uint64_t>(p28 + 16) = w28;
            at<uint64_t>(p28 + 24) = w29;
            if (p27 + 32 == (uint32_t)p5 + 800)
                break;
            p27 += 32;
            p28 += 32;
        }
    }
    else
    {
        uint32_t p29 = p5;
        uint32_t p30 = 18742584;
        for (;;)
        {
            const uint64_t w30 = at<un64>(p29 + 8);
            const uint64_t w31 = at<un64>(p29 + 16);
            const uint64_t w32 = at<un64>(p29 + 24);
            at<un64>(p30) = at<un64>(p29);
            at<un64>(p30 + 8) = w30;
            at<un64>(p30 + 16) = w31;
            at<un64>(p30 + 24) = w32;
            if (p29 + 32 == (uint32_t)p5 + 800)
                break;
            p29 += 32;
            p30 += 32;
        }
    }
    uint32_t p31 = p6;
    uint32_t p32 = 18743384;
    for (;;)
    {
        const uint64_t w33 = at<uint64_t>(p31 + 8);
        const uint64_t w34 = at<uint64_t>(p31 + 16);
        const uint64_t w35 = at<uint64_t>(p31 + 24);
        at<uint64_t>(p32) = at<uint64_t>(p31);
        at<uint64_t>(p32 + 8) = w33;
        at<uint64_t>(p32 + 16) = w34;
        at<uint64_t>(p32 + 24) = w35;
        if (p31 + 32 == (uint32_t)p6 + 96)
            break;
        p31 += 32;
        p32 += 32;
    }
    const uint64_t w36 = at<uint64_t>(p31 + 40);
    at<uint64_t>(p32 + 32) = at<uint64_t>(p31 + 32);
    at<uint64_t>(p32 + 40) = w36;
}

// tailsFlagSet (0x134f740)
void tailsFlagSet(int32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4;
    uint32_t n5;
    if (n1 >= 100 || n2 >= 64)
    {
        n4 = 0;
        n5 = n3;
    }
    else
    {
        const int32_t n6 = (n1 << 6) + n2;
        n4 = (n6 >> 3) + 18741784;
        n5 = n6 & 7;
    }
    if (n4 == 0)
        return;
    at<int8_t>(n4) = at<uint8_t>(n4) | 1 << (n5 & 0x1fu);
}

// tailsFlagClr (0x134f798)
uint32_t tailsFlagClr(int32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4;
    uint32_t n5;
    if (n1 >= 100 || n2 >= 64)
    {
        n4 = 0;
        n5 = n3;
    }
    else
    {
        const int32_t n6 = (n1 << 6) + n2;
        n4 = (n6 >> 3) + 18741784;
        n5 = n6 & 7;
    }
    const uint32_t n7 = n5 & 7;
    if (n4 == 0)
        return n7;
    at<int8_t>(n4) = at<uint8_t>(n4) & ~(uint32_t)(1 << (n7 & 0x1fu));
    return n7;
}

// tailsFlagsAllClr (0x134f7f8)
void tailsFlagsAllClr()
{
    lib::memset(18741784, 0, 800);
}

// gexsFlagSet (0x134f880)
void gexsFlagSet(int32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4;
    uint32_t n5;
    if (n1 >= 100 || n2 >= 64)
    {
        n4 = 0;
        n5 = n3;
    }
    else
    {
        const int32_t n6 = (n1 << 6) + n2;
        n4 = (n6 >> 3) + 18742584;
        n5 = n6 & 7;
    }
    if (n4 == 0)
        return;
    at<int8_t>(n4) = at<uint8_t>(n4) | 1 << (n5 & 0x1fu);
}

// gexsFlagClr (0x134f8d8)
uint32_t gexsFlagClr(int32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4;
    uint32_t n5;
    if (n1 >= 100 || n2 >= 64)
    {
        n4 = 0;
        n5 = n3;
    }
    else
    {
        const int32_t n6 = (n1 << 6) + n2;
        n4 = (n6 >> 3) + 18742584;
        n5 = n6 & 7;
    }
    const uint32_t n7 = n5 & 7;
    if (n4 == 0)
        return n7;
    at<int8_t>(n4) = at<uint8_t>(n4) & ~(uint32_t)(1 << (n7 & 0x1fu));
    return n7;
}

// _omakeSelectFlagCls (0x134fa48)
void _omakeSelectFlagCls(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t p1, p2, p3, p4;
    int32_t n2, n3, n4, n5;
    at<un64>(fr) = at<un64>(g::a_01467f30);
    p1 = at<int32_t>(fr);
    if (p1 != 0)
    {
        n2 = at<uint8_t>(p1);
        p2 = fr;
        for (;;)
        {
            if (n2 != 0)
            {
                n3 = at<uint8_t>(p1);
                n4 = 0;
                for (;;)
                {
                    if (n1 == n3)
                    {
                        n5 = p1;
                        goto L_134fac0;
                    }
                    p3 = p1 + (n4 + 1);
                    if (at<uint8_t>(p3) == 0)
                        break;
                    n3 = at<uint8_t>(p3);
                    n4 += 1;
                }
            }
            p1 = at<int32_t>(p2 + 4);
            if (p1 == 0)
                break;
            n2 = at<uint8_t>(p1);
            p2 += 4;
        }
    }
    n5 = 0;
L_134fac0:;
    p4 = (n1 < 0 ? n1 + 7 : n1) >> 3;
    at<int8_t>(p4 + 18743394) = at<uint8_t>(p4 + 18743394) & ~(uint32_t)(1 << (n1 & 7 & 0x1fu));
    if (n5 == 0 || g::i32_011e0078 == 0)
        return;
    g::i8_011e0063 = g::u8_011e0063 | 4;
}

// omakeGetAndSelectSet (0x134fb58)
void omakeGetAndSelectSet(int32_t n1, uint32_t sp)
{
    const uint32_t p1 = (n1 < 0 ? n1 + 7 : n1) >> 3;
    at<int8_t>(p1 + 18743386) = at<uint8_t>(p1 + 18743386) | 1 << (n1 & 7 & 0x1fu);
    _omakeSelectFlagSet(n1, sp);
}

// optionFlagInit (0x134fdd8)
void optionFlagInit(uint32_t sp)
{
    lib::memset(18741064, 0, 136);
    optionMenuParamSetDefault(sp);
}

// gameflowChangeHorse (0x13521f0)
void gameflowChangeHorse(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_01465bd4;
    if (n1 != 1)
    {
        if (n1 != 2)
        {
            g::i32_01465bd4 = 0;
            return;
        }
        const int32_t n2 = _omakeSelectFlagChk(9);
        if (n2 != 0)
            omakeGetAndSelectCls(9, fr);
        else
            omakeGetAndSelectSet(9, fr);
        gStatOmakeSave(fr);
        g::i32_01465bd4 = 0;
        return;
    }
    const int32_t n3 = _omakeSelectFlagChk(8);
    if (n3 != 0)
        omakeGetAndSelectCls(8, fr);
    else
        omakeGetAndSelectSet(8, fr);
    gStatOmakeSave(fr);
    g::i32_01465bd4 = 0;
}

// gameflowSetPauseEnable (0x1352418)
int32_t gameflowSetPauseEnable(int32_t n1)
{
    int32_t n2;
    if (n1 != 0)
    {
        n2 = g::i32_01465bc4 - 1;
        at<int32_t>(g::a_01465bc4) = n2;
        return n2;
    }
    n2 = g::i32_01465bc4 + 1;
    at<int32_t>(g::a_01465bc4) = n2;
    return n2;
}

// gameflowSetCaptionPause (0x1352440)
int32_t gameflowSetCaptionPause(int32_t n1)
{
    const int32_t n2 = g::i32_01465bc8;
    const int32_t n3 = n1 != 1 ? n2 - 1 : n2 + 1;
    g::i32_01465bc8 = n3;
    if (n2 <= 0 || n3 != 0)
    {
        if (n2 != 0)
            return n2 - 1;
        const int32_t n4 = g::i32_01465bc8;
        if (n4 <= 0)
            return n4;
        return SetCaptionPauseFlag(1);
    }
    return SetCaptionPauseFlag(0);
}

// gamecore_sub_01352500 (0x1352500)
int32_t gamecore_sub_01352500()
{
    uint32_t nd;
    float xd;
    slot::isysGetThisSubThread(xd, nd, 0x1352510u);
    slot::scrInit(xd, nd, 0x1352518u);
    return ReleaseGame(1);
}

// gamecore_sub_01352550 (0x1352550)
int32_t gamecore_sub_01352550()
{
    uint32_t nd;
    float xd;
    slot::isysGetThisSubThread(xd, nd, 0x1352560u);
    slot::scrInit(xd, nd, 0x1352568u);
    return ReleaseGame(1);
}

// gamecore_sub_013527A0 (0x13527a0)
int32_t gamecore_sub_013527A0()
{
    uint32_t nd;
    float xd;
    slot::isysGetThisSubThread(xd, nd, 0x13527b0u);
    slot::scrInit(xd, nd, 0x13527b8u);
    g::i32_01465bcc = 0;
    g::i32_011e0150 = 3;
    return 3;
}

// gamecore_sub_013527D8 (0x13527d8)
int32_t gamecore_sub_013527D8(int32_t n1)
{
    return z2c::bgmStop(n1, 0, 1.5f);
}

// gameModeSet (0x1352b30)
void gameModeSet(uint32_t n1)
{
    g::i32_01465d30 = g::i32_01465d30 | n1;
    if (n1 == 0)
        return;
    int32_t n2 = 0;
    for (;;)
    {
        const int32_t n3 = n1 >> 1;
        if ((n1 & 1) != 0)
            at<int8_t>(n2 + 18743664) = at<uint8_t>(n2 + 18743664) + 1;
        if (n3 == 0)
            return;
        n1 = n3;
        n2 += 1;
    }
}

// gameModeCls (0x1352b88)
void gameModeCls(int32_t n1)
{
    if (n1 == 0)
        return;
    uint32_t n2 = n1;
    uint32_t n3 = 0;
    for (;;)
    {
        const int32_t n4 = n2 >> 1;
        if ((n2 & 1) != 0)
        {
            const int32_t n5 = at<uint8_t>(n3 + 18743664);
            const int32_t n6 = (int8_t)(n5 - 1);
            at<int8_t>(n3 + 18743664) = n5 - 1;
            if (n6 != 0)
            {
                if (n6 < 0)
                    at<int8_t>(n3 + 18743664) = 0;
            }
            else
                at<int32_t>(g::a_01465d30) = at<int32_t>(g::a_01465d30) & ~(uint32_t)(1 << (n3 & 0x1fu));
        }
        if (n4 == 0)
            return;
        n2 = n4;
        n3 += 1;
    }
}

// gameModeInit (0x1352c00)
void gameModeInit()
{
    g::i32_01465d30 = 0;
    lib::memset(18743664, 0, 32);
}

// gamecore_sub_01352C30 (0x1352c30)
float gamecore_sub_01352C30(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_01465d38 != 0)
        return x1;
    uint32_t nd;
    float xd;
    if (n2 != 0)
        _gameFlagCls(28);
    else
        slot::_gameFlagSet(28, xd, nd, 0x1352c6cu);
    const int32_t n3 = getHorseStandByMode();
    if (n3 == 0)
        _gameFlagCls(30);
    else
        slot::_gameFlagSet(30, xd, nd, 0x1352c98u);
    gameFlagCheckPointSave(18743696, 18743796, 18744196, 18744596, 18745396, 18759088, fr);
    backStageCheckPointSave(18746196);
    const int32_t n4 = getSprLogWorkAddress();
    const int32_t n5 = slot::getSprLogWorkSize(xd, nd, 0x1352ce4u);
    lib::memcpy(18746784, n4, n5);
    const int32_t n6 = getSprLogStatusAddress();
    const int32_t n7 = slot::getSprLogStatusSize(xd, nd, 0x1352d04u);
    lib::memcpy(18759072, n6, n7);
    g::i8_011e3dac = n1;
    return 0.0f;
}

// gStatOmakeSave (0x1353410)
void gStatOmakeSave(uint32_t sp)
{
    gameFlagCheckPointSave(0, 0, 0, 0, 0, 18759088, sp);
}

// gStatPlaceIdToSavePoint (0x1353440)
int32_t gStatPlaceIdToSavePoint(int32_t n1)
{
    const uint32_t p1 = linked<0x1353440u, 0x1353448u>();
    const int32_t n2 = at<int32_t>(p1 + 12);
    uint32_t p2 = at<int32_t>(p1 + 16);
    if (n2 > 0)
    {
        int32_t n3 = at<int8_t>(p2 + 1);
        int32_t n4 = 0;
        for (;;)
        {
            if (n3 == n1)
                return p2;
            if (n4 + 1 >= n2)
                break;
            n3 = at<int8_t>(p2 + 69);
            p2 += 68;
            n4 += 1;
        }
    }
    return 0;
}

// gStatGobjDispGflagChk (0x13535e8)
int32_t gStatGobjDispGflagChk(gptr<S7094> p1)
{
    const int32_t n1 = p1->p_0008;
    if (n1 == 0)
        return 0;
    uint32_t nd;
    float xd;
    if (((uint32_t)p1->i32_0010 >> 1 & 1) != 0)
    {
        const uint32_t n3 = slot::_gameFlagChk(n1, xd, nd, 0x1353628u);
        return (int32_t)(n3 == 0);
    }
    return slot::_gameFlagChk(n1, xd, nd, 0x0u);
}

// gStatGobjDispGflagSet (0x1353638)
int32_t gStatGobjDispGflagSet(gptr<S7095> p1)
{
    const int32_t n1 = p1->i32_0008;
    if (n1 == 0)
        return p1;
    if (((uint32_t)p1->i32_0010 >> 1 & 1) != 0)
        return _gameFlagCls(n1);
    uint32_t nd;
    float xd;
    return slot::_gameFlagSet(n1, xd, nd, 0x0u);
}

// gStatGobjDispGflagCls (0x1353680)
int32_t gStatGobjDispGflagCls(gptr<S7096> p1)
{
    const int32_t n1 = p1->i32_0008;
    if (n1 == 0)
        return p1;
    if (((uint32_t)p1->i32_0010 >> 1 & 1) != 1)
        return _gameFlagCls(n1);
    uint32_t nd;
    float xd;
    return slot::_gameFlagSet(n1, xd, nd, 0x0u);
}

// gStatStartTimeAttack (0x13536e0)
int32_t gStatStartTimeAttack()
{
    g::i32_01465d38 = 2;
    return SetTimeAttackTimeFlag(1);
}

// gStatStopTimeAttack (0x1353708)
void gStatStopTimeAttack()
{
    g::i32_01465d38 = 3;
    SetTimeAttackTimeFlag(0);
}

// gStatGetHorseDemoStageIndex (0x13538e8)
int32_t gStatGetHorseDemoStageIndex()
{
    const uint32_t p1 = linked<0x13538ecu, 0x13538f4u>();
    const int32_t n1 = at<int32_t>(p1 + 12);
    const int32_t n2 = at<int32_t>(p1 + 16);
    uint32_t p2;
    if (n1 - 1 > 0)
    {
        p2 = n2 + 20;
        int32_t n3 = 0;
        for (;;)
        {
            const int32_t n4 = _omakeSelectFlagChk(at<int32_t>(p2 + 4));
            if (n4 != 0)
                return at<int32_t>(p2 + 8);
            if (n3 + 1 >= n1 - 1)
                break;
            p2 += 20;
            n3 += 1;
        }
    }
    p2 = n2;
    return at<int32_t>(p2 + 8);
}

// gStatGetHorseDemoISYSObj (0x1353968)
int32_t gStatGetHorseDemoISYSObj()
{
    uint32_t p1, p2, n5, p3, p4;
    int32_t n1, n2, n3, n4, n6;
    p1 = linked<0x135396cu, 0x135397cu>();
    n1 = at<int32_t>(p1 + 12);
    n2 = at<int32_t>(p1 + 16);
    if (n1 - 1 > 0)
    {
        p2 = n2 + 20;
        n3 = 0;
        for (;;)
        {
            n4 = _omakeSelectFlagChk(at<int32_t>(p2 + 4));
            if (n4 != 0)
                goto L_13539cc;
            if (n3 + 1 >= n1 - 1)
                break;
            p2 += 20;
            n3 += 1;
        }
    }
    p2 = n2;
L_13539cc:;
    n5 = at<int32_t>(p2 + 12);
    n6 = n5 & 0x3ffffu;
    p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 12 - n6));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    if (p4 == 0)
        return 0;
    return at<int32_t>(p4 + 8);
}

// gStatLoadAdvertiseHorseChara (0x1353bf8)
void gStatLoadAdvertiseHorseChara(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1, p2;
    int32_t n1, n2, n3, n4;
    p1 = linked<0x1353bfcu, 0x1353c0cu>();
    n1 = at<int32_t>(p1 + 12);
    n2 = at<int32_t>(p1 + 16);
    if (n1 - 1 > 0)
    {
        p2 = n2 + 20;
        n3 = 0;
        for (;;)
        {
            n4 = _omakeSelectFlagChk(at<int32_t>(p2 + 4));
            if (n4 != 0)
                goto L_1353c5c;
            if (n3 + 1 >= n1 - 1)
                break;
            p2 += 20;
            n3 += 1;
        }
    }
    p2 = n2;
L_1353c5c:;
    _omakeSelectFlagSet(at<int32_t>(p2 + 16), fr + 48);
}

// gStatUnloadAdvertiseHorseChara (0x1353c80)
void gStatUnloadAdvertiseHorseChara(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1, p2;
    int32_t n1, n2, n3, n4, n5;
    p1 = linked<0x1353c84u, 0x1353c94u>();
    n1 = at<int32_t>(p1 + 12);
    n2 = at<int32_t>(p1 + 16);
    if (n1 - 1 > 0)
    {
        p2 = n2 + 20;
        n3 = 0;
        for (;;)
        {
            n4 = _omakeSelectFlagChk(at<int32_t>(p2 + 4));
            if (n4 != 0)
                goto L_1353ce4;
            if (n3 + 1 >= n1 - 1)
                break;
            p2 += 20;
            n3 += 1;
        }
    }
    p2 = n2;
L_1353ce4:;
    n5 = at<int32_t>(p2 + 16);
    if (n5 == 0)
    {
        _omakeSelectFlagCls(at<int32_t>(p2 + 4), fr + 48);
        return;
    }
    _omakeSelectFlagSet(n5, fr + 48);
}

// gStatInit (0x1353d28)
void gStatInit(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_01465de0;
    const int32_t n2 = g::i32_01465dd8 == 0 ? 0 : 18759216;
    omakeStatInit(n1, n2, 0, fr);
    gameFlagInit();
    bossStatInit();
    backStageInit();
    time_attack_init_gstat_adrs();
    gamecore_sub_01352C30(0, 1, 0.0f, fr + 16);
}

// gStatInitNotOmakeInit (0x1353d98)
void gStatInitNotOmakeInit(uint32_t sp)
{
    gameFlagInit();
    bossStatInit();
    backStageInit();
    time_attack_init_gstat_adrs();
    gamecore_sub_01352C30(0, 1, 0.0f, sp);
}

// gstatBootMcSetLastSaveOmakeStat (0x1353e18)
void gstatBootMcSetLastSaveOmakeStat(gptr<S7116> p1)
{
    uint32_t p2 = p1;
    uint32_t p3 = 18759216;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == (uint32_t)p1 + 96)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
}

// gstatBootMcCurSetLastSaveOmakeStat (0x1353e70)
void gstatBootMcCurSetLastSaveOmakeStat()
{
    uint32_t p1 = 18759088;
    uint32_t p2 = 18759216;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p1 + 8);
        const uint64_t w2 = at<uint64_t>(p1 + 16);
        const uint64_t w3 = at<uint64_t>(p1 + 24);
        at<uint64_t>(p2) = at<uint64_t>(p1);
        at<uint64_t>(p2 + 8) = w1;
        at<uint64_t>(p2 + 16) = w2;
        at<uint64_t>(p2 + 24) = w3;
        if (p1 + 32 == 18759184)
            break;
        p1 += 32;
        p2 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p1 + 40);
    at<uint64_t>(p2 + 32) = at<uint64_t>(p1 + 32);
    at<uint64_t>(p2 + 40) = w4;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::getGameClearCnt(xd, nd, 0x1353ed4u);
    g::i32_01465dd8 = 1;
    g::i32_01465ddc = n1;
}

// gamecore_sub_013557D8 (0x13557d8)
int32_t gamecore_sub_013557D8(gptr<S7125> p1, gptr<S1105> p2, gptr<S4228> p3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p3->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n2));
    int32_t n3;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n3 = 0;
    int32_t n4;
    if (n3 == 0)
        n4 = p2;
    else
    {
        const int32_t n5 = n1 & 0x3ffffu;
        const int32_t n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p3 - n5));
        const uint32_t p5 = n6 == 0 || n6 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n6);
        if (at<int32_t>(p5 + 8) != linked<0x1355894u, 0x135589cu>())
        {
            const int32_t n7 = n1 & 0x3ffffu;
            const int32_t n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p3 - n7));
            const uint32_t p6 = n8 == 0 || n8 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n8);
            if (at<int32_t>(p6 + 8) != linked<0x135590cu, 0x1355914u>())
                n4 = p2;
            else
            {
                const int32_t n9 = at<int32_t>(n3);
                const int32_t n10 = GetScriptAnimationClass(p2);
                if (n10 == 0)
                    n4 = GetLayoutObjChildWithName(p2, n9, fr);
                else
                    n4 = GetScriptAnimationObjChildObjWithName(p2, n9);
            }
        }
        else
        {
            uint32_t nd;
            float xd;
            const int32_t n11 = slot::GetSkeletonFocusNode(p3, fr, xd, nd, 0x13558b0u);
            const int32_t n12 = slot::GetCharacterClass(p2, xd, nd, 0x13558bcu);
            if (n12 != 0)
            {
                p1->i32_0000 = n11;
                return p2;
            }
            if (n11 >= 0)
            {
                p1->i32_0000 = n11;
                return p2;
            }
            n4 = p2;
        }
    }
    p1->i32_0000 = 0;
    return n4;
}

// opflowCompareOptionData (0x1357718)
int32_t opflowCompareOptionData(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = getOptionDataAdrsAndSize(fr);
    if (g::i32_01465e1c != 0)
        return 1;
    const int32_t n3 = at<int32_t>(fr);
    const int32_t n4 = g::i32_011e3edc;
    return lib::memcmp(n4, n1, n3);
}

// gamecore_sub_01357758 (0x1357758)
int32_t gamecore_sub_01357758()
{
    const int32_t n1 = g::i32_01465e24;
    return z2c::bgmStop(n1, 0, 1e+02f);
}

// gamecore_sub_01357780 (0x1357780)
int32_t gamecore_sub_01357780(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::isysGetThisSubThread(xd, nd, 0x1357794u);
    slot::scrInit(xd, nd, 0x135779cu);
    const int32_t n1 = g::i32_01465e20;
    if (n1 != 0)
    {
        z2c::bgmPlay(n1, 1e+02f);
        const int32_t n2 = g::i32_01465e20;
        g::i32_01465e20 = 0;
        g::i32_01465e24 = n2;
    }
    g::i32_011e3ed0 = 1;
    const int32_t n3 = spriteMenuObjPadChangeHorse(fr);
    g::i32_011e3ed4 = n3;
    return n3;
}

// gamecore_sub_013577F8 (0x13577f8)
int32_t gamecore_sub_013577F8()
{
    uint32_t nd;
    float xd;
    slot::isysGetThisSubThread(xd, nd, 0x1357808u);
    slot::scrInit(xd, nd, 0x1357810u);
    g::i32_011e3ed0 = 2;
    return 2;
}

// chkMotionList (0x13581a8)
int32_t chkMotionList(int32_t n1, gptr<S7148> p1)
{
    const int32_t n2 = p1->i32_000c;
    const gptr<S9907> p2 = p1->p_0010;
    if (n2 > 0)
    {
        uint32_t n3 = p2->i32_0000;
        int32_t n4 = p2;
        int32_t n5 = 0;
        for (;;)
        {
            const int32_t n6 = n3 & 0x3ffffu;
            const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n6));
            int32_t n7;
            if (p3 == 0)
                n7 = 0;
            else if (p3 == at<int32_t>(g::a_001e0ed4))
                n7 = 0;
            else
                n7 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            if (n1 == n7)
                return 1;
            if (n5 + 1 >= n2)
                break;
            n3 = at<int32_t>(n4 + 4);
            n4 += 4;
            n5 += 1;
        }
    }
    return 0;
}

// setPlayerHp (0x1358258)
float setPlayerHp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    float x3;
    _gameFWorkChk(11, x3);
    if (fin(x3) >= x2)
    {
        if (x2 < 0.0f)
            x1 = 0.0f;
    }
    else
        _gameFWorkChk(11, x1);
    g::f32_011e3ee4 = x1;
    const float x4 = getPlayerHp();
    float x5;
    uint32_t nd;
    slot::getPlayerMaxHp(fr, x5, nd, 0x13582b8u);
    return playerlifebar_sethp(fdiv(fin(x4), fin(x5)), fr + 16);
}

// addPlayerHp (0x13582d8)
void addPlayerHp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = fin(x1);
    if (x2 < 0.0f)
    {
        const float x3 = gStatGetPlayerAccessoriesDamgeRaitoToPlayer();
        x1 = x2 * fin(x3);
    }
    float x4 = fin(g::f32_011e3ee4) + fin(x1);
    float x5;
    _gameFWorkChk(11, x5);
    if (fin(x5) >= x4)
    {
        if (x4 < 0.0f)
            x4 = 0.0f;
    }
    else
        _gameFWorkChk(11, x4);
    g::f32_011e3ee4 = x4;
    const float x6 = getPlayerHp();
    float x7;
    uint32_t nd;
    slot::getPlayerMaxHp(fr, x7, nd, 0x135835cu);
    playerlifebar_sethp(fdiv(fin(x6), fin(x7)), fr + 32);
}

// _getPlayerHpRatio (0x1358380)
float _getPlayerHpRatio(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = getPlayerHp();
    uint32_t nd;
    float x2;
    slot::getPlayerMaxHp(fr, x2, nd, 0x1358398u);
    return fdiv(fin(x1), fin(x2));
}

// getPlayerHpRatio (0x13583b8)
float getPlayerHpRatio(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = getPlayerHp();
    uint32_t nd;
    float x2;
    slot::getPlayerMaxHp(fr, x2, nd, 0x13583d0u);
    return fdiv(fin(x1), fin(x2)) * 1e+02f;
}

// setPlayerMaxHp (0x1358410)
void setPlayerMaxHp(float x1)
{
    if (5.7e+02f < fin(x1))
        x1 = 5.7e+02f;
    _gameFWorkSet(11, x1);
}

// addPlayerMaxHp (0x1358448)
void addPlayerMaxHp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2;
    _gameFWorkChk(11, x2);
    float x3;
    _gameFWorkChk(11, x3);
    float x4 = fin(x3) + fin(x1);
    if (5.7e+02f < x4)
        x4 = 5.7e+02f;
    _gameFWorkSet(11, x4);
    float x5;
    _gameFWorkChk(11, x5);
    if ((float)toint(x2) >= fin(x5))
        return;
    uint32_t nd;
    float xd;
    slot::playerlifebar_effect(1, fr + 32, xd, nd, 0x0u);
}

// setPlayerGrip (0x13584f8)
float setPlayerGrip(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    float x3;
    _gameFWorkChk(12, x3);
    if (fin(x3) >= x2)
    {
        if (x2 < 0.0f)
            x1 = 0.0f;
    }
    else
        _gameFWorkChk(12, x1);
    g::f32_011e3ee0 = x1;
    float x4;
    _gameFWorkChk(12, x4);
    return setgrip(fdiv(fin(x1), fin(x4)), fr + 16);
}

// addPlayerGrip (0x1358578)
float addPlayerGrip(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2 = fin(g::f32_011e3ee0) + fin(x1);
    float x3;
    _gameFWorkChk(12, x3);
    if (fin(x3) >= x2)
    {
        if (x2 < 0.0f)
            x2 = 0.0f;
    }
    else
        _gameFWorkChk(12, x2);
    g::f32_011e3ee0 = x2;
    float x4;
    _gameFWorkChk(12, x4);
    return setgrip(fdiv(fin(x2), fin(x4)), fr + 32);
}

// getPlayerMaxGrip (0x1358600)
float getPlayerMaxGrip()
{
    float x1;
    _gameFWorkChk(12, x1);
    return x1;
}

// setPlayerMaxGrip (0x1358618)
void setPlayerMaxGrip(float x1)
{
    const float x2 = fin(x1);
    if (7e+02f < x2)
        x1 = 7e+02f;
    else if (x2 < 1e+02f)
        x1 = 1e+02f;
    _gameFWorkSet(12, x1);
}

// addPlayerMaxGrip (0x1358658)
float addPlayerMaxGrip(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    float x3;
    _gameFWorkChk(12, x3);
    float x4 = fin(x3) + x2;
    if (7e+02f < x4)
        x4 = 7e+02f;
    else if (x4 < 1e+02f)
        x4 = 1e+02f;
    _gameFWorkSet(12, x4);
    if (0.0f >= x2)
        return 0.0f;
    float x5;
    uint32_t nd;
    slot::startGaugeMaxAddEffect(fr + 16, x5, nd, 0x0u);
    return x5;
}

// setPlayerO2 (0x1358710)
int32_t setPlayerO2(float x1, float &r_f0)
{
    const float x2 = fin(x1);
    if (1e+02f < x2)
    {
        x1 = 1e+02f;
        g::f32_01465e44 = x1;
        r_f0 = x1;
        return 21364736;
    }
    if (x2 >= 0.0f)
    {
        g::f32_01465e44 = x1;
        r_f0 = x1;
        return 21364736;
    }
    x1 = 0.0f;
    g::f32_01465e44 = x1;
    r_f0 = x1;
    return 21364736;
}

// addPlayerO2 (0x1358740)
int32_t addPlayerO2(float x1, float &r_f0)
{
    float x2 = fin(g::f32_01465e44) + fin(x1);
    if (1e+02f < x2)
    {
        x2 = 1e+02f;
        g::f32_01465e44 = x2;
        r_f0 = x2;
        return 21364736;
    }
    if (x2 >= 0.0f)
    {
        g::f32_01465e44 = x2;
        r_f0 = x2;
        return 21364736;
    }
    x2 = 0.0f;
    g::f32_01465e44 = x2;
    r_f0 = x2;
    return 21364736;
}

// getNowPower (0x13587b8)
int32_t getNowPower(float &r_f0)
{
    float x1;
    _gameFWorkChk(12, x1);
    r_f0 = fin(g::f32_011e3ee8) * fdiv(fin(x1), 1e+02f);
    return 18743296;
}

// getNowPowerRatio (0x13587f8)
float getNowPowerRatio()
{
    float x1;
    _gameFWorkChk(12, x1);
    return fdiv(fin(g::f32_011e3ee8) * fdiv(fin(x1), 1e+02f), 1e+02f);
}

// SCRPowerReset (0x1358858)
int32_t SCRPowerReset(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01358878);
}

// getStageChipID (0x1358888)
void getStageChipID(gptr<S7165> p1, gptr<S7166> p2, gptr<S7167> p3)
{
    const float x1 = fdiv(fin(-p1->f32_0000) - fin(g::f32_01465ed0), fin(g::f32_01465ec0));
    int32_t n1 = toint(x1);
    if (x1 - (float)n1 >= 0.5f)
        n1 = x1 < 0.0f ? int32_t(n1 - 1) : int32_t(n1 + 1);
    p2->i32_0000 = n1;
    const float x2 = fdiv(fin(-p1->f32_0008) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
    int32_t n2 = toint(x2);
    if (x2 - (float)n2 < 0.5f)
    {
        p3->i32_0000 = n2;
        return;
    }
    if (x2 < 0.0f)
    {
        n2 -= 1;
        p3->i32_0000 = n2;
        return;
    }
    n2 += 1;
    p3->i32_0000 = n2;
}

// getStageAreaIndexByPos (0x1358958)
int32_t getStageAreaIndexByPos(gptr<S7168> p1, float &r_f0)
{
    const float x1 = p1->f32_0008;
    const float x2 = p1->f32_0000;
    const float x3 = g::f32_01465ed4;
    const float x4 = g::f32_01465ec4;
    const int32_t n1 = g::i32_01465eb8;
    const float x5 = g::f32_01465ed0;
    if (n1 == 0)
        trap(0x1358988u);
    const int32_t n2 = toint(fdiv(fin(-x2) - fin(x5), fin(g::f32_01465ec0)));
    int32_t n3 = idiv(n2, n1);
    int32_t n4 = g::i32_01465eb4 - idiv(toint(fdiv(fin(-x1) - fin(x3), fin(x4))), g::i32_01465ebc) - 1;
    if (n3 < 0 || g::i32_01465eb0 - 1 < n3)
        n3 = -1;
    if (n4 < 0 || g::i32_01465eb4 - 1 < n4)
        n4 = -1;
    int32_t n6;
    if (n3 >= 0)
    {
        const int32_t n5 = g::i32_01465ec8;
        if (n3 >= n5)
        {
            n6 = -1;
            r_f0 = asfloat((uint32_t)n2);
            return n6;
        }
        if (n4 < 0)
        {
            n6 = -1;
            r_f0 = asfloat((uint32_t)n2);
            return n6;
        }
        if (n4 < g::i32_01465ecc)
        {
            n6 = n4 * n5 + n3;
            r_f0 = asfloat((uint32_t)n2);
            return n6;
        }
    }
    n6 = -1;
    r_f0 = asfloat((uint32_t)n2);
    return n6;
}

// gamecore_sub_01358D88 (0x1358d88)
int32_t gamecore_sub_01358D88(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7)
{
    int32_t n8, n9, n10, n11, n12, n14, n15, n16, n17, n19, n20, n22, n23, n25, n26, n27, n28;
    uint32_t p1, n13, n18, n21, n24;
    float x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23;
    bool b1;
    if (n1 >= 0)
    {
        n8 = g::i32_01465ec8;
        if (n1 >= n8 || n2 < 0)
        {
            n9 = -1;
            goto L_1358dcc;
        }
        if (n2 < g::i32_01465ecc)
        {
            n9 = n2 * n8 + n1;
            goto L_1358dcc;
        }
    }
    n9 = -1;
L_1358dcc:;
    if (n9 < 0)
        return 0;
    if (n9 == -1)
        n10 = 7;
    else
        n10 = at<int32_t>(n9 * 24 + g::i32_01465e88 + (n3 << 2) + 8) & 0xfu;
    if (n10 != 0)
    {
        if (n9 == -1)
            n11 = 7;
        else
            n11 = at<int32_t>(n9 * 24 + g::i32_01465e88 + (n3 << 2) + 8) & 0xfu;
        if (n11 != 5)
            return 0;
    }
    n12 = n9 << 1;
    p1 = at<int32_t>(n9 * 24 + g::i32_01465e88 + 16);
    n13 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1));
    if (n13 >= 6u)
        return 0;
    switch (n13)
    {
    case 0: case 4: case 5:
    {
        n14 = n1 - n4;
        if (n3 != 0)
        {
            x1 = (float)asint(g::f32_01465e54);
            x2 = (float)n14 + 0.5f;
            if (x2 >= 0.0f)
            {
                if (x2 > x1)
                    goto L_13592dc;
                n15 = n2 - n5;
            }
            else
            {
                if (-x2 > x1)
                    goto L_13592dc;
                n15 = n2 - n5;
            }
            x3 = g::f32_01465e54;
            x4 = (float)n15 + 0.5f;
            if (x4 < 0.0f)
                x4 = -x4;
            if (x4 <= (float)asint(x3))
                return 0;
L_13592dc:;
            x5 = (float)n14 + 0.5f;
            x6 = (float)(g::i32_01465e54 + g::i32_01465e58);
            if (x5 >= 0.0f)
            {
                if (x5 > x6)
                    return 0;
                n16 = n2 - n5;
            }
            else
            {
                if (-x5 > x6)
                    return 0;
                n16 = n2 - n5;
            }
            x7 = (float)n16 + 0.5f;
            x8 = (float)(g::i32_01465e54 + g::i32_01465e58);
            if (x7 < 0.0f)
            {
                x7 = -x7;
                goto L_1359378;
            }
            goto L_1359378;
        }
        x9 = (float)asint(g::f32_01465e54);
        x10 = (float)(n1 - n4) + 0.5f;
        if (x10 >= 0.0f)
        {
            if (x10 > x9)
                return 0;
            n17 = n2 - n5;
        }
        else
        {
            if (-x10 > x9)
                return 0;
            n17 = n2 - n5;
        }
        x11 = (float)asint(g::f32_01465e54);
        x12 = (float)n17 + 0.5f;
        if (x12 < 0.0f)
        {
            x13 = -x12;
            goto L_1359038;
        }
        if (x12 > x11)
            return 0;
        return 1;
    }
    case 1:
    {
        n18 = g::i32_01465e88;
        if (n6 >= 0)
        {
            n19 = g::i32_01465ec8;
            if (n6 >= n19)
            {
                n20 = -1;
                goto L_1358ef0;
            }
            if (n7 < 0)
            {
                n20 = -1;
                goto L_1358ef0;
            }
            if (n7 < g::i32_01465ecc)
            {
                n20 = n7 * n19 + n6;
                goto L_1358ef0;
            }
        }
        n20 = -1;
L_1358ef0:;
        if (at<int32_t>((n12 + n9 << 3) + n18 + 16) != at<int32_t>(n20 * 24 + g::i32_01465e88 + 16))
            return 0;
        return 1;
    }
    case 2: case 3:
    {
        n21 = g::i32_01465e88;
        if (n6 >= 0)
        {
            n22 = g::i32_01465ec8;
            if (n6 >= n22)
            {
                n23 = -1;
                goto L_1358f68;
            }
            if (n7 < 0)
            {
                n23 = -1;
                goto L_1358f68;
            }
            if (n7 < g::i32_01465ecc)
            {
                n23 = n7 * n22 + n6;
                goto L_1358f68;
            }
        }
        n23 = -1;
L_1358f68:;
        n24 = g::i32_01465e88;
        if (at<int32_t>((n12 + n9 << 3) + n21 + 16) == at<int32_t>(n23 * 24 + n24 + 16) || at<int32_t>((n12 + n9 << 3) + n24 + 20) != 0)
        {
            n25 = n1 - n4;
            if (n3 != 0)
            {
                x14 = (float)asint(g::f32_01465e54);
                x15 = (float)n25 + 0.5f;
                if (x15 >= 0.0f)
                {
                    if (x15 > x14)
                        goto L_13590ec;
                    n26 = n2 - n5;
                }
                else
                {
                    if (-x15 > x14)
                        goto L_13590ec;
                    n26 = n2 - n5;
                }
                x16 = g::f32_01465e54;
                x17 = (float)n26 + 0.5f;
                if (x17 < 0.0f)
                    x17 = -x17;
                if (x17 <= (float)asint(x16))
                    return 0;
L_13590ec:;
                x18 = (float)n25 + 0.5f;
                x19 = (float)(g::i32_01465e54 + g::i32_01465e58);
                if (x18 >= 0.0f)
                {
                    if (x18 > x19)
                        return 0;
                    n27 = n2 - n5;
                }
                else
                {
                    if (-x18 > x19)
                        return 0;
                    n27 = n2 - n5;
                }
                x20 = (float)n27 + 0.5f;
                x8 = (float)(g::i32_01465e54 + g::i32_01465e58);
                if (x20 >= 0.0f)
                {
                    if (x20 > x8)
                        return 0;
                    return 1;
                }
                x7 = -x20;
                goto L_1359378;
            }
            x21 = (float)asint(g::f32_01465e54);
            x22 = (float)(n1 - n4) + 0.5f;
            if (x22 >= 0.0f)
            {
                if (x22 > x21)
                    return 0;
                n28 = n2 - n5;
            }
            else
            {
                if (-x22 > x21)
                    return 0;
                n28 = n2 - n5;
            }
            x11 = (float)asint(g::f32_01465e54);
            x23 = (float)n28 + 0.5f;
            if (x23 >= 0.0f)
            {
                if (x23 > x11)
                    return 0;
                return 1;
            }
            x13 = -x23;
            goto L_1359038;
        }
        return 0;
    }
    default: __builtin_unreachable();
    }
L_1359038:;
    b1 = x13 <= x11;
    goto L_135937c;
L_1359378:;
    b1 = x7 <= x8;
L_135937c:;
    if (b1)
        return 1;
    return 0;
}

// gamecore_sub_0135BDF0 (0x135bdf0)
float gamecore_sub_0135BDF0(float x1)
{
    if (g::i32_01465ef4 == 0)
    {
        const int32_t n1 = g::i32_01465e5c;
        if (n1 != g::i32_01465e54)
            g::i32_01465e54 = n1;
        const int32_t n2 = g::i32_01465e60;
        if (n2 == g::i32_01465e58)
            return x1;
        g::i32_01465e58 = n2;
    }
    else
    {
        const float x2 = fin(g::f32_01465ef0) + fin(g::f32_011e3eec);
        g::f32_01465ef0 = x2;
        setZFogFar(x2);
        const int32_t n3 = g::i32_01465ef4;
        const int32_t n4 = g::i32_01465e5c;
        const int32_t n5 = g::i32_01465e54;
        g::i32_01465ef4 = n3 - 1;
        if (n4 < n5 || n3 - 1 == 0)
            at<int32_t>(g::a_01465e54) = n4;
        const int32_t n6 = g::i32_01465e60;
        if (n6 >= g::i32_01465e58)
        {
            if (g::i32_01465ef4 != 0)
                return 0.0f;
            g::i32_01465e58 = n6;
            return 0.0f;
        }
        g::i32_01465e58 = n6;
    }
    return x1;
}

// gamecore_sub_0135C5F8 (0x135c5f8)
void gamecore_sub_0135C5F8(gptr<S7190> p1, int32_t n1)
{
    int32_t n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16;
    n2 = p1->i16_0002;
    n3 = p1->u16_0002;
    n4 = p1->u16_0006;
    if (!(n2 < n2 + p1->i16_0006))
        return;
    n5 = p1->u16_0000;
    n6 = p1->u16_0004;
    n7 = n5 << 16;
    for (;;)
    {
        n8 = n7 >> 16;
        if (n8 >= n8 + (int16_t)n6)
            n9 = n3 << 16;
        else
        {
            for (;;)
            {
                if (n8 >= 0)
                {
                    n10 = g::i32_01465ec8;
                    if (n8 >= n10)
                    {
                        n11 = -1;
                        goto L_135c688;
                    }
                    if (n2 < 0)
                    {
                        n11 = -1;
                        goto L_135c688;
                    }
                    if (n2 < g::i32_01465ecc)
                    {
                        n11 = n2 * n10 + n8;
                        goto L_135c688;
                    }
                }
                n11 = -1;
L_135c688:;
                if (at<int32_t>(n11 * 24 + g::i32_01465e88 + 16) != 0)
                    n12 = n5 << 16;
                else
                {
                    if (n8 < 0)
                        n13 = -1;
                    else
                    {
                        n14 = g::i32_01465ec8;
                        if (n8 >= n14)
                            n13 = -1;
                        else
                            n13 = n2 < 0 || n2 >= g::i32_01465ecc ? int32_t(-1) : int32_t(n2 * n14 + n8);
                    }
                    at<int32_t>(n13 * 24 + g::i32_01465e88 + 16) = n1;
                    if (n8 >= 0)
                    {
                        n15 = g::i32_01465ec8;
                        if (n8 >= n15)
                        {
                            n16 = -1;
                            goto L_135c730;
                        }
                        if (n2 < 0)
                        {
                            n16 = -1;
                            goto L_135c730;
                        }
                        if (n2 < g::i32_01465ecc)
                        {
                            n16 = n2 * n15 + n8;
                            goto L_135c730;
                        }
                    }
                    n16 = -1;
L_135c730:;
                    at<int32_t>(n16 * 24 + g::i32_01465e88 + 20) = p1->i32_0008;
                    n5 = p1->u16_0000;
                    n6 = p1->u16_0004;
                    n12 = n5 << 16;
                }
                if (!(n8 + 1 < (n12 >> 16) + (int16_t)n6))
                    break;
                n8 += 1;
            }
            n3 = p1->u16_0002;
            n4 = p1->u16_0006;
            n9 = n3 << 16;
        }
        if (!(n2 + 1 < (n9 >> 16) + (int16_t)n4))
            return;
        n7 = n5 << 16;
        n2 += 1;
    }
}

// getStageAreaID (0x135d760)
int32_t getStageAreaID(gptr<S7209> p1, gptr<S7210> p2, gptr<S7211> p3, float &r_f0)
{
    const float x1 = p1->f32_0008;
    const float x2 = g::f32_01465ed4;
    const float x3 = g::f32_01465ec4;
    const int32_t n1 = g::i32_01465eb8;
    const float x4 = p1->f32_0000;
    if (n1 == 0)
        trap(0x135d794u);
    const int32_t n2 = toint(fdiv(fin(-x4) - fin(g::f32_01465ed0), fin(g::f32_01465ec0)));
    const float x5 = asfloat((uint32_t)n2);
    const int32_t n3 = idiv(n2, n1);
    const int32_t n4 = g::i32_01465eb4 - idiv(toint(fdiv(fin(-x1) - fin(x2), fin(x3))), g::i32_01465ebc) - 1;
    if (n3 < 0 || g::i32_01465eb0 - 1 < n3)
        p2->i32_0000 = -1;
    else
        p2->i32_0000 = n3;
    if (n4 < 0 || g::i32_01465eb4 - 1 < n4)
    {
        p3->i32_0000 = -1;
        r_f0 = x5;
        return -1;
    }
    p3->i32_0000 = n4;
    r_f0 = x5;
    return -1;
}

// getStageAreaName (0x135d840)
void getStageAreaName(gptr<S7212> p1, gptr<S7213> p2)
{
    const float x1 = p2->f32_0008;
    const float x2 = p2->f32_0000;
    const float x3 = g::f32_01465ed4;
    const float x4 = g::f32_01465ec4;
    const int32_t n1 = g::i32_01465eb8;
    const float x5 = g::f32_01465ed0;
    if (n1 == 0)
        trap(0x135d878u);
    const int32_t n2 = idiv(toint(fdiv(fin(-x2) - fin(x5), fin(g::f32_01465ec0))), n1);
    const int32_t n3 = g::i32_01465eb4 - idiv(toint(fdiv(fin(-x1) - fin(x3), fin(x4))), g::i32_01465ebc);
    const int32_t n4 = n3 - 1;
    const int32_t n5 = n3 + 62;
    if (n2 >= 0 && g::i32_01465eb0 - 1 >= n2)
        p1->i8_0000 = n2 + 65;
    else
        p1->i8_0000 = n2 + 63;
    if (n4 < 0)
    {
        p1->i8_0001 = n5;
        p1->i8_0002 = 0;
        return;
    }
    if (g::i32_01465eb4 - 1 >= n4)
    {
        p1->i8_0001 = n4 + 48;
        p1->i8_0002 = 0;
        return;
    }
    p1->i8_0001 = n5;
    p1->i8_0002 = 0;
}

// getStageAreaNameUV (0x135d930)
int32_t getStageAreaNameUV(gptr<S7214> p1, int32_t n1, int32_t n2)
{
    const int32_t n3 = g::i32_01465eb8;
    if (n3 == 0)
        trap(0x135d944u);
    const int32_t n4 = idiv(n1, n3);
    const int32_t n5 = g::i32_01465eb4 - idiv(n2, g::i32_01465ebc) - 1;
    if (n4 >= 0 && g::i32_01465eb0 - 1 >= n4)
        p1->i8_0000 = n4 + 65;
    else
        p1->i8_0000 = n4 + 63;
    int32_t n6;
    if (n5 < 0)
        n6 = n5 + 63;
    else
        n6 = g::i32_01465eb4 - 1 >= n5 ? int32_t(n5 + 48) : int32_t(n5 + 63);
    p1->i8_0001 = n6;
    p1->i8_0002 = 0;
    return n6;
}

// SetSeamlessZFogDist (0x135da20)
int32_t SetSeamlessZFogDist(int32_t n1, int32_t n2)
{
    if (g::i32_01465e5c != n1)
        g::i32_01465e5c = n1;
    else
    {
        const int32_t n3 = g::i32_01465e60;
        if (n3 == n2)
            return n3;
        g::i32_01465e5c = n1;
    }
    const float x1 = fin(g::f32_01465ec0);
    const float x2 = g::f32_01465ef0;
    g::i32_01465e60 = n2;
    g::i32_01465ef4 = 15;
    g::f32_011e3eec = fdiv(x1 * 0.5f + x1 * (float)(n1 + n2 - 1) - fin(x2), 15.0f);
    return 15;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::setSavedPlaceId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f340u); nb::setSavedPlaceId(e.i(4)); }
void setSavedPlaceId_0x134f340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setSavedPlaceId(m, c, r); }
void lift_d1::gameFlagCheckPointLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f350u); nb::gameFlagCheckPointLoad(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9)); }
void gameFlagCheckPointLoad_0x134f350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameFlagCheckPointLoad(m, c, r); }
void a6ad::tailsFlagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f740u); nb::tailsFlagSet(e.i(4), e.i(5), e.i(7)); }
void tailsFlagSet_0x134f740(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::tailsFlagSet(m, c, r); }
void a6ad::tailsFlagClr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f798u); e.si(2, nb::tailsFlagClr(e.i(4), e.i(5), e.i(7))); }
void tailsFlagClr_0x134f798(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::tailsFlagClr(m, c, r); }
void lift_d1::tailsFlagsAllClr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f7f8u); nb::tailsFlagsAllClr(); }
void tailsFlagsAllClr_0x134f7f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::tailsFlagsAllClr(m, c, r); }
void a6ad::gexsFlagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f880u); nb::gexsFlagSet(e.i(4), e.i(5), e.i(7)); }
void gexsFlagSet_0x134f880(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gexsFlagSet(m, c, r); }
void a6ad::gexsFlagClr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f8d8u); e.si(2, nb::gexsFlagClr(e.i(4), e.i(5), e.i(7))); }
void gexsFlagClr_0x134f8d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gexsFlagClr(m, c, r); }
void a6ad::_omakeGetFlagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f998u); nb::_omakeGetFlagSet(e.i(4)); }
void _omakeGetFlagSet_0x134f998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_omakeGetFlagSet(m, c, r); }
void a6ad::_omakeGetFlagCls(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f9d8u); nb::_omakeGetFlagCls(e.i(4)); }
void _omakeGetFlagCls_0x134f9d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_omakeGetFlagCls(m, c, r); }
void lift_d1::_omakeGetFlagChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fa18u); e.si(2, nb::_omakeGetFlagChk(e.i(4))); }
void _omakeGetFlagChk_0x134fa18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_omakeGetFlagChk(m, c, r); }
void a6ad::_omakeSelectFlagCls(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fa48u); nb::_omakeSelectFlagCls(e.i(4), e.i(29)); }
void _omakeSelectFlagCls_0x134fa48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_omakeSelectFlagCls(m, c, r); }
void lift_d1::_omakeSelectFlagChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fb28u); e.si(2, nb::_omakeSelectFlagChk(e.i(4))); }
void _omakeSelectFlagChk_0x134fb28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_omakeSelectFlagChk(m, c, r); }
void lift_d1::omakeGetAndSelectSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fb58u); nb::omakeGetAndSelectSet(e.i(4), e.i(29)); }
void omakeGetAndSelectSet_0x134fb58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::omakeGetAndSelectSet(m, c, r); }
void a6ad::setClearGameHotStartFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fba8u); nb::setClearGameHotStartFlag(e.l(4)); }
void setClearGameHotStartFlag_0x134fba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setClearGameHotStartFlag(m, c, r); }
void a6ad::getClearGameHotStartFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fbd0u); e.sl(2, nb::getClearGameHotStartFlag()); }
void getClearGameHotStartFlag_0x134fbd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getClearGameHotStartFlag(m, c, r); }
void lift_d1::optionFlagInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fdd8u); nb::optionFlagInit(e.i(29)); }
void optionFlagInit_0x134fdd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionFlagInit(m, c, r); }
void lift_d1::getOptionDataAdrsAndSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fe00u); e.si(2, nb::getOptionDataAdrsAndSize(e.i(4))); }
void getOptionDataAdrsAndSize_0x134fe00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getOptionDataAdrsAndSize(m, c, r); }
void lift_d1::gameflowBossEyeCameraDisable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352030u); nb::gameflowBossEyeCameraDisable(e.i(4)); }
void gameflowBossEyeCameraDisable_0x1352030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowBossEyeCameraDisable(m, c, r); }
void a6ad::gameflowMpegCancelChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352070u); e.si(2, nb::gameflowMpegCancelChk()); }
void gameflowMpegCancelChk_0x1352070(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gameflowMpegCancelChk(m, c, r); }
void lift_d1::gameflowSelectGameoverMenu(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13521e0u); nb::gameflowSelectGameoverMenu(e.i(4)); }
void gameflowSelectGameoverMenu_0x13521e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowSelectGameoverMenu(m, c, r); }
void gameflowChangeHorse_0x13521f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13521f0u); nb::gameflowChangeHorse(e.i(29)); }
void lift_d1::gameflowSetPauseEnable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352418u); e.si(2, nb::gameflowSetPauseEnable(e.i(4))); }
void gameflowSetPauseEnable_0x1352418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowSetPauseEnable(m, c, r); }
void a6ad::gameflowSetCaptionPause(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352440u); e.si(2, nb::gameflowSetCaptionPause(e.i(4))); }
void gameflowSetCaptionPause_0x1352440(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gameflowSetCaptionPause(m, c, r); }
void lift_d1::gameflowGameOver(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13524a8u); nb::gameflowGameOver(); }
void gameflowGameOver_0x13524a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowGameOver(m, c, r); }
void lift_d1::gameflowGetJumpSekiban(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13524b8u); e.si(2, nb::gameflowGetJumpSekiban()); }
void gameflowGetJumpSekiban_0x13524b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowGetJumpSekiban(m, c, r); }
void lift_d1::gameflowSetJumpSekiban(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13524c8u); nb::gameflowSetJumpSekiban(e.i(4)); }
void gameflowSetJumpSekiban_0x13524c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowSetJumpSekiban(m, c, r); }
void a6ad::gamecore_sub_01352500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352500u); e.si(2, nb::gamecore_sub_01352500()); }
void gamecore_sub_01352500_0x1352500(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01352500(m, c, r); }
void a6ad::gamecore_sub_01352550(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352550u); e.si(2, nb::gamecore_sub_01352550()); }
void gamecore_sub_01352550_0x1352550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01352550(m, c, r); }
void a6ad::gamecore_sub_01352760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352760u); e.si(2, nb::gamecore_sub_01352760()); }
void gamecore_sub_01352760_0x1352760(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01352760(m, c, r); }
void lift_d1::gamecore_sub_01352770(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352770u); e.si(2, nb::gamecore_sub_01352770()); }
void gamecore_sub_01352770_0x1352770(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01352770(m, c, r); }
void a6ad::gamecore_sub_01352780(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352780u); e.si(2, nb::gamecore_sub_01352780()); }
void gamecore_sub_01352780_0x1352780(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01352780(m, c, r); }
void a6ad::gamecore_sub_01352790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352790u); e.si(2, nb::gamecore_sub_01352790()); }
void gamecore_sub_01352790_0x1352790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01352790(m, c, r); }
void a6ad::gamecore_sub_013527A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13527a0u); e.si(2, nb::gamecore_sub_013527A0()); }
void gamecore_sub_013527A0_0x13527a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013527A0(m, c, r); }
void lift_d1::gamecore_sub_013527D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13527d8u); e.si(2, nb::gamecore_sub_013527D8(e.i(4))); }
void gamecore_sub_013527D8_0x13527d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013527D8(m, c, r); }
void a6ad::gamecore_sub_01352878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352878u); e.si(2, nb::gamecore_sub_01352878()); }
void gamecore_sub_01352878_0x1352878(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01352878(m, c, r); }
void lift_d1::gameModeSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352b30u); nb::gameModeSet(e.i(4)); }
void gameModeSet_0x1352b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameModeSet(m, c, r); }
void lift_d1::gameModeCls(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352b88u); nb::gameModeCls(e.i(4)); }
void gameModeCls_0x1352b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameModeCls(m, c, r); }
void lift_d1::gameModeInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352c00u); nb::gameModeInit(); }
void gameModeInit_0x1352c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameModeInit(m, c, r); }
void lift_d1::gamecore_sub_01352C30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352c30u); e.sf(0, nb::gamecore_sub_01352C30(e.i(4), e.i(5), e.f(0), e.i(29))); }
void gamecore_sub_01352C30_0x1352c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01352C30(m, c, r); }
void a7ad::gStatOmakeSave(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353410u); nb::gStatOmakeSave(e.i(29)); }
void gStatOmakeSave_0x1353410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gStatOmakeSave(m, c, r); }
void lift_d1::gStatPlaceIdToSavePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353440u); e.si(2, nb::gStatPlaceIdToSavePoint(e.i(4))); }
void gStatPlaceIdToSavePoint_0x1353440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatPlaceIdToSavePoint(m, c, r); }
void lift_d1::gStatGetOmakeStatAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353570u); e.si(2, nb::gStatGetOmakeStatAdrs()); }
void gStatGetOmakeStatAdrs_0x1353570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGetOmakeStatAdrs(m, c, r); }
void lift_d1::gStatSaveDataGameFlagChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353580u); e.si(2, nb::gStatSaveDataGameFlagChk(e.i(4))); }
void gStatSaveDataGameFlagChk_0x1353580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatSaveDataGameFlagChk(m, c, r); }
void a6ad::gStatGObjDispOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13535b0u); e.si(2, nb::gStatGObjDispOn(e.i(4))); }
void gStatGObjDispOn_0x13535b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gStatGObjDispOn(m, c, r); }
void a6ad::gStatGObjDispOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13535c0u); e.si(2, nb::gStatGObjDispOff(e.i(4))); }
void gStatGObjDispOff_0x13535c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gStatGObjDispOff(m, c, r); }
void lift_d1::gStatGObjDispChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13535d8u); e.si(2, nb::gStatGObjDispChk(e.i(4))); }
void gStatGObjDispChk_0x13535d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGObjDispChk(m, c, r); }
void lift_d1::gStatGobjDispGflagChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13535e8u); e.si(2, nb::gStatGobjDispGflagChk(e.i(4))); }
void gStatGobjDispGflagChk_0x13535e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGobjDispGflagChk(m, c, r); }
void a6ad::gStatGobjDispGflagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353638u); e.si(2, nb::gStatGobjDispGflagSet(e.i(4))); }
void gStatGobjDispGflagSet_0x1353638(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gStatGobjDispGflagSet(m, c, r); }
void a6ad::gStatGobjDispGflagCls(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353680u); e.si(2, nb::gStatGobjDispGflagCls(e.i(4))); }
void gStatGobjDispGflagCls_0x1353680(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gStatGobjDispGflagCls(m, c, r); }
void lift_d1::gStatSetGObjAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13536d0u); nb::gStatSetGObjAdrs(e.i(4), e.i(5)); }
void gStatSetGObjAdrs_0x13536d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatSetGObjAdrs(m, c, r); }
void a6ad::gStatStartTimeAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13536e0u); e.si(2, nb::gStatStartTimeAttack()); }
void gStatStartTimeAttack_0x13536e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gStatStartTimeAttack(m, c, r); }
void a6ad::gStatStopTimeAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353708u); nb::gStatStopTimeAttack(); }
void gStatStopTimeAttack_0x1353708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gStatStopTimeAttack(m, c, r); }
void lift_d1::gStatGetPlayerAccessoriesDamgeRaitoToPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353730u); e.sf(0, nb::gStatGetPlayerAccessoriesDamgeRaitoToPlayer()); }
void gStatGetPlayerAccessoriesDamgeRaitoToPlayer_0x1353730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGetPlayerAccessoriesDamgeRaitoToPlayer(m, c, r); }
void lift_d1::gStatGetPlayerAccessoriesDamgeRaitoToBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353768u); e.sf(0, nb::gStatGetPlayerAccessoriesDamgeRaitoToBoss()); }
void gStatGetPlayerAccessoriesDamgeRaitoToBoss_0x1353768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGetPlayerAccessoriesDamgeRaitoToBoss(m, c, r); }
void lift_d1::gStatGetHorseDemoStageIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13538e8u); e.si(2, nb::gStatGetHorseDemoStageIndex()); }
void gStatGetHorseDemoStageIndex_0x13538e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGetHorseDemoStageIndex(m, c, r); }
void lift_d1::gStatGetHorseDemoISYSObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353968u); e.si(2, nb::gStatGetHorseDemoISYSObj()); }
void gStatGetHorseDemoISYSObj_0x1353968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGetHorseDemoISYSObj(m, c, r); }
void a7ad::gStatLoadAdvertiseHorseChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353bf8u); nb::gStatLoadAdvertiseHorseChara(e.i(29)); }
void gStatLoadAdvertiseHorseChara_0x1353bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gStatLoadAdvertiseHorseChara(m, c, r); }
void a7ad::gStatUnloadAdvertiseHorseChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353c80u); nb::gStatUnloadAdvertiseHorseChara(e.i(29)); }
void gStatUnloadAdvertiseHorseChara_0x1353c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gStatUnloadAdvertiseHorseChara(m, c, r); }
void lift_d1::gStatInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353d28u); nb::gStatInit(e.i(29)); }
void gStatInit_0x1353d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatInit(m, c, r); }
void gStatInitNotOmakeInit_0x1353d98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353d98u); nb::gStatInitNotOmakeInit(e.i(29)); }
void a6ad::gstatBootMcChkExistNicoData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353dd8u); e.si(2, nb::gstatBootMcChkExistNicoData(e.i(4))); }
void gstatBootMcChkExistNicoData_0x1353dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gstatBootMcChkExistNicoData(m, c, r); }
void lift_d1::gstatBootMcSetExistNicoData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353e00u); nb::gstatBootMcSetExistNicoData(e.i(4), e.i(5)); }
void gstatBootMcSetExistNicoData_0x1353e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gstatBootMcSetExistNicoData(m, c, r); }
void lift_d1::gstatBootMcSetLastSaveOmakeStat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353e18u); nb::gstatBootMcSetLastSaveOmakeStat(e.i(4)); }
void gstatBootMcSetLastSaveOmakeStat_0x1353e18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gstatBootMcSetLastSaveOmakeStat(m, c, r); }
void a6ad::gstatBootMcCurSetLastSaveOmakeStat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353e70u); nb::gstatBootMcCurSetLastSaveOmakeStat(); }
void gstatBootMcCurSetLastSaveOmakeStat_0x1353e70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gstatBootMcCurSetLastSaveOmakeStat(m, c, r); }
void lift_d1::gstatBootMcSetExistIcoData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353ef8u); nb::gstatBootMcSetExistIcoData(e.i(4)); }
void gstatBootMcSetExistIcoData_0x1353ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gstatBootMcSetExistIcoData(m, c, r); }
void lift_d1::gstatBootMcChkExistIcoData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353f08u); e.si(2, nb::gstatBootMcChkExistIcoData()); }
void gstatBootMcChkExistIcoData_0x1353f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gstatBootMcChkExistIcoData(m, c, r); }
void lift_d1::jumphokoraflowDemoStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13549a0u); e.si(2, nb::jumphokoraflowDemoStart()); }
void jumphokoraflowDemoStart_0x13549a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::jumphokoraflowDemoStart(m, c, r); }
void lift_d1::jumphokoraflowDemoEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13549b0u); e.si(2, nb::jumphokoraflowDemoEnd(e.i(4))); }
void jumphokoraflowDemoEnd_0x13549b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::jumphokoraflowDemoEnd(m, c, r); }
void lift_d1::jumphokoraGetDemoInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13549d0u); nb::jumphokoraGetDemoInfo(e.i(4), e.i(5)); }
void jumphokoraGetDemoInfo_0x13549d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::jumphokoraGetDemoInfo(m, c, r); }
void lift_d1::gamecore_sub_013557D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13557d8u); e.si(2, nb::gamecore_sub_013557D8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013557D8_0x13557d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013557D8(m, c, r); }
void lift_d1::gcCheckStageLoadFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356570u); e.si(2, nb::gcCheckStageLoadFinish()); }
void gcCheckStageLoadFinish_0x1356570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gcCheckStageLoadFinish(m, c, r); }
void a6ad::checkBoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356678u); e.si(2, nb::checkBoot()); }
void checkBoot_0x1356678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::checkBoot(m, c, r); }
void a6ad::reloadStageWithPlayerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13566e8u); e.sl(2, nb::reloadStageWithPlayerPos(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7))); }
void reloadStageWithPlayerPos_0x13566e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::reloadStageWithPlayerPos(m, c, r); }
void lift_d1::opflowOp1End(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357648u); nb::opflowOp1End(); }
void opflowOp1End_0x1357648(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowOp1End(m, c, r); }
void lift_d1::opflowOp2Start(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357660u); nb::opflowOp2Start(); }
void opflowOp2Start_0x1357660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowOp2Start(m, c, r); }
void lift_d1::opflowOp2End(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357678u); nb::opflowOp2End(e.i(4)); }
void opflowOp2End_0x1357678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowOp2End(m, c, r); }
void lift_d1::opflowChkTitleDemoStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13576a8u); e.si(2, nb::opflowChkTitleDemoStart()); }
void opflowChkTitleDemoStart_0x13576a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowChkTitleDemoStart(m, c, r); }
void lift_d1::opflowTitleDmoeEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13576c0u); e.si(2, nb::opflowTitleDmoeEnd()); }
void opflowTitleDmoeEnd_0x13576c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowTitleDmoeEnd(m, c, r); }
void lift_d1::opflowSetDemoFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13576d8u); e.sf(0, nb::opflowSetDemoFrame(e.f(12))); }
void opflowSetDemoFrame_0x13576d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowSetDemoFrame(m, c, r); }
void lift_d1::opflowChkAbort(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13576f8u); e.si(2, nb::opflowChkAbort()); }
void opflowChkAbort_0x13576f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowChkAbort(m, c, r); }
void lift_d1::opflowChkLoadStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357708u); e.si(2, nb::opflowChkLoadStart()); }
void opflowChkLoadStart_0x1357708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowChkLoadStart(m, c, r); }
void lift_d1::opflowCompareOptionData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357718u); e.si(2, nb::opflowCompareOptionData(e.i(29))); }
void opflowCompareOptionData_0x1357718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::opflowCompareOptionData(m, c, r); }
void lift_d1::gamecore_sub_01357758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357758u); e.si(2, nb::gamecore_sub_01357758()); }
void gamecore_sub_01357758_0x1357758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01357758(m, c, r); }
void lift_d1::gamecore_sub_01357780(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1357780u); e.si(2, nb::gamecore_sub_01357780(e.i(29))); }
void gamecore_sub_01357780_0x1357780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01357780(m, c, r); }
void lift_d1::gamecore_sub_013577F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13577f8u); e.si(2, nb::gamecore_sub_013577F8()); }
void gamecore_sub_013577F8_0x13577f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013577F8(m, c, r); }
void lift_d1::chkMotionList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13581a8u); e.si(2, nb::chkMotionList(e.i(4), e.i(5))); }
void chkMotionList_0x13581a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkMotionList(m, c, r); }
void lift_d1::getPlayerHp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358248u); e.sf(0, nb::getPlayerHp()); }
void getPlayerHp_0x1358248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerHp(m, c, r); }
void lift_d1::setPlayerHp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358258u); e.sf(0, nb::setPlayerHp(e.f(12), e.i(29))); }
void setPlayerHp_0x1358258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPlayerHp(m, c, r); }
void lift_d1::addPlayerHp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13582d8u); nb::addPlayerHp(e.f(12), e.i(29)); }
void addPlayerHp_0x13582d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::addPlayerHp(m, c, r); }
void lift_d1::_getPlayerHpRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358380u); e.sf(0, nb::_getPlayerHpRatio(e.i(29))); }
void _getPlayerHpRatio_0x1358380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_getPlayerHpRatio(m, c, r); }
void lift_d1::getPlayerHpRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13583b8u); e.sf(0, nb::getPlayerHpRatio(e.i(29))); }
void getPlayerHpRatio_0x13583b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerHpRatio(m, c, r); }
void setPlayerMaxHp_0x1358410(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358410u); nb::setPlayerMaxHp(e.f(12)); }
void lift_d1::addPlayerMaxHp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358448u); nb::addPlayerMaxHp(e.f(12), e.i(29)); }
void addPlayerMaxHp_0x1358448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::addPlayerMaxHp(m, c, r); }
void lift_d1::getPlayerGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13584e8u); e.sf(0, nb::getPlayerGrip()); }
void getPlayerGrip_0x13584e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerGrip(m, c, r); }
void lift_d1::setPlayerGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13584f8u); e.sf(0, nb::setPlayerGrip(e.f(12), e.i(29))); }
void setPlayerGrip_0x13584f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPlayerGrip(m, c, r); }
void lift_d1::addPlayerGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358578u); e.sf(0, nb::addPlayerGrip(e.f(12), e.i(29))); }
void addPlayerGrip_0x1358578(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::addPlayerGrip(m, c, r); }
void lift_d1::getPlayerMaxGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358600u); e.sf(0, nb::getPlayerMaxGrip()); }
void getPlayerMaxGrip_0x1358600(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPlayerMaxGrip(m, c, r); }
void setPlayerMaxGrip_0x1358618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358618u); nb::setPlayerMaxGrip(e.f(12)); }
void lift_d1::addPlayerMaxGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358658u); e.sf(0, nb::addPlayerMaxGrip(e.f(12), e.i(29))); }
void addPlayerMaxGrip_0x1358658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::addPlayerMaxGrip(m, c, r); }
void a6ad::getPlayerO2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358700u); float r1; e.si(2, nb::getPlayerO2(r1)); e.sf(0, r1); }
void getPlayerO2_0x1358700(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPlayerO2(m, c, r); }
void a6ad::setPlayerO2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358710u); float r1; e.si(2, nb::setPlayerO2(e.f(12), r1)); e.sf(0, r1); }
void setPlayerO2_0x1358710(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setPlayerO2(m, c, r); }
void a6ad::addPlayerO2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358740u); float r1; e.si(2, nb::addPlayerO2(e.f(12), r1)); e.sf(0, r1); }
void addPlayerO2_0x1358740(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::addPlayerO2(m, c, r); }
void lift_d1::initPowerWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358778u); nb::initPowerWork(); }
void initPowerWork_0x1358778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initPowerWork(m, c, r); }
void a6ad::getNowPower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13587b8u); float r1; e.si(2, nb::getNowPower(r1)); e.sf(0, r1); }
void getNowPower_0x13587b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getNowPower(m, c, r); }
void lift_d1::getNowPowerRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13587f8u); e.sf(0, nb::getNowPowerRatio()); }
void getNowPowerRatio_0x13587f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNowPowerRatio(m, c, r); }
void lift_d1::setFullPower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358840u); float r1; e.si(2, nb::setFullPower(r1)); e.sf(0, r1); }
void setFullPower_0x1358840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFullPower(m, c, r); }
void lift_d1::SCRPowerReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358858u); e.si(2, nb::SCRPowerReset(e.i(4))); }
void SCRPowerReset_0x1358858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRPowerReset(m, c, r); }
void lift_d1::gamecore_sub_01358878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358878u); e.si(2, nb::gamecore_sub_01358878()); }
void gamecore_sub_01358878_0x1358878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01358878(m, c, r); }
void lift_d1::getStageChipID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358888u); nb::getStageChipID(e.i(4), e.i(5), e.i(6)); }
void getStageChipID_0x1358888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getStageChipID(m, c, r); }
void getStageAreaIndexByPos_0x1358958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358958u); float r1; e.si(2, nb::getStageAreaIndexByPos(e.i(4), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_01358D88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1358d88u); e.si(2, nb::gamecore_sub_01358D88(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10))); }
void gamecore_sub_01358D88_0x1358d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01358D88(m, c, r); }
void lift_d1::gamecore_sub_0135BDF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135bdf0u); e.sf(0, nb::gamecore_sub_0135BDF0(e.f(0))); }
void gamecore_sub_0135BDF0_0x135bdf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135BDF0(m, c, r); }
void lift_d1::gamecore_sub_0135C5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135c5f8u); nb::gamecore_sub_0135C5F8(e.i(4), e.i(5)); }
void gamecore_sub_0135C5F8_0x135c5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135C5F8(m, c, r); }
void lift_d1::getAreaSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d740u); e.sf(0, nb::getAreaSize()); }
void getAreaSize_0x135d740(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getAreaSize(m, c, r); }
void getStageAreaID_0x135d760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d760u); float r1; e.si(2, nb::getStageAreaID(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageAreaName_0x135d840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d840u); nb::getStageAreaName(e.i(4), e.i(5)); }
void getStageAreaNameUV_0x135d930(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d930u); e.si(2, nb::getStageAreaNameUV(e.i(4), e.i(5), e.i(6))); }
void lift_d1::getPosOnMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135d9c0u); nb::getPosOnMap(e.i(4), e.i(5), e.i(6)); }
void getPosOnMap_0x135d9c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPosOnMap(m, c, r); }
void a6ad::SetSeamlessZFogDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135da20u); e.si(2, nb::SetSeamlessZFogDist(e.i(4), e.i(5))); }
void SetSeamlessZFogDist_0x135da20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetSeamlessZFogDist(m, c, r); }
void a6ad::getSeamlessStageHighModelDispDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dac8u); e.si(2, nb::getSeamlessStageHighModelDispDist()); }
void getSeamlessStageHighModelDispDist_0x135dac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSeamlessStageHighModelDispDist(m, c, r); }
#endif
