// nb_native_30.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// setGameHardMode (0x134f2c8)
void setGameHardMode(uint32_t n1)
{
    g::i32_011e007c = n1;
    SetDamageClassDamageTableType((int32_t)(n1 != 0));
}

// gameFlagCheckPointLoad (0x134f350)
void gameFlagCheckPointLoad(gptr<S7005> p1, gptr<S7006> p2, gptr<S7007> p3, gptr<S7008> p4, gptr<S7009> p5, gptr<S7010> p6)
{
    uint32_t p9{}, p10{};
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
    int32_t n1{}, n2{};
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
    uint32_t p19{}, p20{};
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
    int32_t n4{};
    uint32_t n5{};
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
    int32_t n4{};
    uint32_t n5{};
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
    int32_t n4{};
    uint32_t n5{};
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
    int32_t n4{};
    uint32_t n5{};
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
    uint32_t p1{}, p2{}, p3{}, p4{};
    int32_t n2{}, n3{}, n4{}, n5{};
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

// gOptionMcSave (0x134fbe8)
int32_t gOptionMcSave(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    return mcWrite(w1, 0x11df748ull, 0x88ull, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, sp);
}

// gOptionMcLoad (0x134fc08)
int32_t gOptionMcLoad(uint64_t w1, uint64_t w2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint64_t w3{}, w4{}, w5{};
    int32_t n1{}, n2{};
    if (0 == 0)
    {
        uint32_t p1 = 18741064;
        uint32_t p2 = fr;
        for (;;)
        {
            tick(32);
            w3 = at<uint64_t>(p1 + 8);
            w4 = at<uint64_t>(p1 + 16);
            w5 = at<uint64_t>(p1 + 24);
            at<uint64_t>(p2) = at<uint64_t>(p1);
            at<uint64_t>(p2 + 8) = w3;
            at<uint64_t>(p2 + 16) = w4;
            at<uint64_t>(p2 + 24) = w5;
            if (p1 + 32 == 18741192)
            {
                n1 = p1 + 32;
                n2 = p2 + 32;
                break;
            }
            p1 += 32;
            p2 += 32;
        }
    }
    else
    {
        uint32_t p3 = 18741064;
        uint32_t p4 = fr;
        for (;;)
        {
            tick(32);
            w3 = at<un64>(p3 + 8);
            w4 = at<un64>(p3 + 16);
            w5 = at<un64>(p3 + 24);
            at<un64>(p4) = at<un64>(p3);
            at<un64>(p4 + 8) = w3;
            at<un64>(p4 + 16) = w4;
            at<un64>(p4 + 24) = w5;
            if (p3 + 32 == 18741192)
                break;
            p3 += 32;
            p4 += 32;
        }
        n1 = p3 + 32;
        n2 = p4 + 32;
    }
    at<un64>(n2) = at<un64>(n1);
    tick(8);
    const int32_t n3 = mcRead(w1, 0x11df748ull, 0x88ull, sx64(n2), w3, w4, w5, w2, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    if (n3 != 0)
    {
        int32_t n4{}, n5{};
        if (0 == 0)
        {
            uint32_t p5 = fr;
            uint32_t p6 = 18741064;
            for (;;)
            {
                tick(32);
                const uint64_t w6 = at<uint64_t>(p5 + 8);
                const uint64_t w7 = at<uint64_t>(p5 + 16);
                const uint64_t w8 = at<uint64_t>(p5 + 24);
                at<uint64_t>(p6) = at<uint64_t>(p5);
                at<uint64_t>(p6 + 8) = w6;
                at<uint64_t>(p6 + 16) = w7;
                at<uint64_t>(p6 + 24) = w8;
                if (p5 + 32 == fr + 128)
                {
                    n4 = p5 + 32;
                    n5 = p6 + 32;
                    break;
                }
                p5 += 32;
                p6 += 32;
            }
        }
        else
        {
            uint32_t p7 = fr;
            uint32_t p8 = 18741064;
            for (;;)
            {
                tick(32);
                const uint64_t w9 = at<un64>(p7 + 8);
                const uint64_t w10 = at<un64>(p7 + 16);
                const uint64_t w11 = at<un64>(p7 + 24);
                at<un64>(p8) = at<un64>(p7);
                at<un64>(p8 + 8) = w9;
                at<un64>(p8 + 16) = w10;
                at<un64>(p8 + 24) = w11;
                if (p7 + 32 == fr + 128)
                    break;
                p7 += 32;
                p8 += 32;
            }
            n4 = p7 + 32;
            n5 = p8 + 32;
        }
        at<un64>(n5) = at<un64>(n4);
        return n3;
    }
    tick(8);
    optionMenuParamSetLoadData(fr);
    return n3;
}

// optionFlagInit (0x134fdd8)
void optionFlagInit(uint32_t sp)
{
    lib::memset(18741064, 0, 136);
    optionMenuParamSetDefault(sp);
}

// st_menupause (0x134fe18)
int32_t st_menupause(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x134fe28u);
    slot::scrInit(xd, nd, 0x134fe30u);
    if (g::i32_011e0150 != 0)
        return 18743296;
    if (g::i32_01465d38 != 0)
    {
        tick(8);
        PauseGame(1, slot::reg(9));
        const int32_t n1 = g::i32_01465d2c;
        g::i32_001e1340 = 0;
        g::i32_01465bcc = 2;
        if (n1 != 0)
        {
            tick(8);
            fadeOut(1, 0, 0.39999998f, fr);
            tick(8);
            setLayerFade(25);
            tick(8);
            ReplayPauseScriptBegin(0, 0.0f, fr);
        }
        else
        {
            tick(8);
            timeAttackPauseScriptBegin(0, 0.0f, fr);
        }
    }
    else
    {
        tick(8);
        PauseGame(1, slot::reg(9));
        g::i32_001e1340 = 0;
        tick(8);
        execPause(0, 0, fr);
    }
    slot::adpcmGamePause(1, xd, nd, 0x134fee0u);
    slot::sndSepPauseAll(1, xd, nd, 0x134fee8u);
    slot::sePlaySystemSound(at<int32_t>(linked<0x134fee8u, 0x134fef0u>()), slot::reg(11), fr, xd, nd, 0x134fef4u);
    return slot::scrRunM(50, fr + 16, xd, nd, 0x0u);
}

// gamecore_sub_0134FF10 (0x134ff10)
void gamecore_sub_0134FF10(int32_t n1, int32_t n2, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, p2{}, p3{}, n24{}, p4{};
    float xd{}, x1{}, x4{}, x8{}, x6{}, x3{}, x7{}, x2{}, x5{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n17{}, n18{}, n11{}, n16{}, n12{}, n13{}, n14{}, n15{}, n19{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{}, n30{}, n29{}, n31{}, n28{}, n32{};
    tick(8);
    PauseGame(1, w1);
    tick(8);
    PauseSeamlessStageManager(1);
    tick(8);
    PauseCamFinalizer(1);
    slot::SetupStageManager(-1, fr, xd, nd, 0x134ff54u);
    if (n2 != 0)
    {
        tick(8);
        fadeOut(1, 0, 0.39999998f, fr);
    }
    tick(8);
    n3 = gStatCheckPointLoad(fr);
    if (n1 != 0)
    {
        tick(8);
        x1 = GetTimeAttackTimeLimit();
        if (0.0f > fin(x1))
            goto L_1350014;
        tick(8);
        p1 = bossStatGetDeadBoss();
        tick(8);
        _gameFlagSet(at<int32_t>(p1 + 204));
        tick(8);
        n4 = time_attack_get_clear_num();
        p2 = at<int32_t>(linked<0x134ffb4u, 0x134ffbcu>()) + n4 * 20;
        n5 = slot::getGameHardMode(xd, nd, 0x134ffccu);
        n6 = n5 == 0 ? int32_t(at<int32_t>(p2)) : int32_t(at<int32_t>(p2 + 8));
        if (n6 == 0)
            goto L_1350014;
        n7 = slot::getGameHardMode(xd, nd, 0x134ffe8u);
        n8 = n7 == 0 ? int32_t(at<int32_t>(p2)) : int32_t(at<int32_t>(p2 + 8));
        tick(8);
        n9 = _omakeGetFlagChk(n8);
        if (n9 != 0)
            goto L_1350014;
        tick(8);
        _gameFlagSet(at<int32_t>(at<int32_t>(p2 + 16) + 8));
    }
L_1350014:;
    n10 = g::i32_01465bd4;
    if (n10 != 1)
    {
        if (n10 == 2)
        {
            tick(8);
            n17 = _omakeSelectFlagChk(9);
            if (n17 != 0)
            {
                tick(8);
                omakeGetAndSelectCls(9, fr);
            }
            else
            {
                tick(8);
                omakeGetAndSelectSet(9, fr);
            }
            tick(8);
            gStatOmakeSave(fr);
        }
    }
    else
    {
        tick(8);
        n18 = _omakeSelectFlagChk(8);
        if (n18 != 0)
        {
            tick(8);
            omakeGetAndSelectCls(8, fr);
        }
        else
        {
            tick(8);
            omakeGetAndSelectSet(8, fr);
        }
        tick(8);
        gStatOmakeSave(fr);
    }
    g::i32_01465bd4 = 0;
    slot::gStatRestartPlayerChara(n11, n12, n13, n14, n15, n16, fr, xd, nd, 0x13500a0u);
    n19 = slot::_gameFlagChk(28, xd, nd, 0x13500a8u);
    if (n19 == 0)
    {
        tick(8);
        gStatReloadHorseChara(fr);
    }
    slot::gStatLoadPlayerAccessories(fr, xd, nd, 0x13500c0u);
    tick(8);
    PauseCamFinalizer(0);
    slot::scrRun(fr, xd, nd, 0x13500d0u);
    slot::SetupStageManagerWithVariationId(1, n3, fr, xd, nd, 0x13500dcu);
    tick(8);
    PauseSeamlessStageManager(0);
    n20 = slot::_gameFlagChk(29, xd, nd, 0x13500ecu);
    if (n20 == 0)
        n21 = 0;
    else
    {
        tick(8);
        p3 = bossStatGetActiveBoss();
        tick(8);
        _gameFlagCls(29);
        if (p3 == 0)
            n21 = 0;
        else
        {
            at<int32_t>(fr) = 0;
            n22 = at<int32_t>(p3 + 216);
            if (n22 == 0)
                n21 = 0;
            else
            {
                tick(8);
                _gameFlagSet(n22);
                n23 = at<int32_t>(fr);
                if (n23 == 0)
                {
                    n24 = at<int32_t>(p3 + 212);
                    for (;;)
                    {
                        tick(32);
                        n25 = n24 & 0x3ffffu;
                        p4 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 212 - n25));
                        n26 = g::i32_001e0ed4;
                        if (p4 != 0 && p4 != n26)
                            n27 = at<int32_t>(p4 + 16) + (n24 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
                        else
                            n27 = 0;
                        if (n27 != 0)
                        {
                            tick(8);
                            n31 = bgmStandby(n27, 0, 0, fr, n28, n29, n30, x2, x3, x4, x5, x6, x7, x8, fr);
                            at<int32_t>(fr) = n31;
                        }
                        slot::scrRun(fr, xd, nd, 0x13501b4u);
                        n23 = at<int32_t>(fr);
                        if (n23 != 0)
                            break;
                        n24 = at<int32_t>(p3 + 212);
                    }
                }
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n32 = bgmChkStandbyComplete(n23);
                    if (n32 != 0)
                        break;
                    slot::scrRun(fr, xd, nd, 0x13501d0u);
                    n23 = at<int32_t>(fr);
                }
                tick(8);
                setScrDemoMangerFinishCallback(g::a_013527d8, at<int32_t>(fr));
                n21 = at<int32_t>(fr);
            }
            g::i32_01465bb0 = 1;
        }
    }
    slot::scrRun(fr, xd, nd, 0x1350208u);
    slot::sheetMgrAllReqWait(fr + 4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1350210u);
    if ((uint32_t)(at<int32_t>(fr + 4) - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1350238u);
        } while ((uint32_t)(at<int32_t>(fr + 4) - 57007) >= 2u);
    }
    if (n21 == 0)
        return;
    tick(8);
    bgmPlay(n21, 1e+02f);
}

// gamecore_sub_01350280 (0x1350280)
void gamecore_sub_01350280(uint32_t sp)
{
    const uint32_t fr = sp - 144;
    tick(8);
    const uint32_t p1 = bossStatGetActiveBoss();
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13502c0u);
    slot::isysGetThisSubThread(xd, nd, 0x13502c8u);
    slot::scrInit(xd, nd, 0x13502d0u);
    tick(8);
    PauseGame(1, slot::reg(9));
    tick(8);
    fadeOut(1, 0, 0.39999998f, fr);
    tick(8);
    setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
    slot::SetupStageManager(-1, fr, xd, nd, 0x1350300u);
    tick(8);
    backStageInit();
    const int32_t n2 = slot::getPlayerColCont2(n1, fr, xd, nd, 0x1350310u);
    tick(8);
    ColCont2_Release(n2);
    at<float>(fr + 32) = -at<float>(p1 + 84);
    at<float>(fr + 36) = at<float>(p1 + 88);
    const float x1 = at<float>(p1 + 92);
    const uint64_t w1 = at<uint64_t>(fr + 32);
    at<float>(fr + 44) = 1.0f;
    at<uint64_t>(fr + 16) = w1;
    at<float>(fr + 40) = -x1;
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    tick(8);
    YattsukeGetSeamlessAreaCenter(fr, at<uint8_t>(p1 + 81));
    const float x2 = at<float>(fr + 4);
    const float x3 = at<float>(fr + 8);
    const float x4 = at<float>(fr + 12);
    const float x5 = at<float>(fr + 20);
    const float x6 = at<float>(fr + 24);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 16)));
    at<float>(fr + 20) = vuadd(fin(x2), fin(x5));
    at<float>(fr + 24) = vuadd(fin(x3), fin(x6));
    at<float>(fr + 28) = x4;
    const float x7 = at<float>(p1 + 96);
    const float x8 = at<float>(fr + 24);
    const float x9 = at<float>(fr + 20);
    at<float>(fr + 48) = at<float>(fr + 16);
    at<float>(fr + 52) = x9;
    at<float>(fr + 56) = x8;
    at<float>(fr + 60) = 1.0f;
    slot::GetQuaternionByDegEulerYXZ(fr + 64, 0.0f, -x7, 0.0f, fr, xd, nd, 0x13503a0u);
    slot::DebugSetObjectGeometry(n1, fr + 64, fr + 48, fr, xd, nd, 0x13503b0u);
    float x10{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x10, nd, 0x13503b8u);
    tick(8);
    backStageGobjSave(p2, at<int32_t>(p2 + 420), x10, fr, xd);
    slot::gStatRestartPlayerChara(0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13503c8u);
    if (p1 == at<int32_t>(linked<0x13503c8u, 0x13503ccu>()))
    {
        const int32_t n3 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13503f0u);
        if (n3 != 0)
        {
            tick(8);
            gStatUnloadHorseChara(slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        }
        tick(8);
        _gameFlagSet(570);
    }
    else
    {
        tick(8);
        gStatReloadHorseChara(fr);
    }
    slot::gStatLoadPlayerAccessories(fr, xd, nd, 0x1350410u);
    tick(8);
    bossStatSekibanJumpSetHorsePos(p1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n4 = get_main_cameraman();
    const int32_t n5 = slot::get_game_camera(n4, xd, nd, 0x1350428u);
    tick(8);
    reset_game_camera(n5);
    slot::scrRun(fr, xd, nd, 0x1350438u);
    slot::SetupStageManagerWithVariationId(1, at<uint8_t>(p1 + 82), fr, xd, nd, 0x1350444u);
    at<int32_t>(fr + 80) = 0;
    const int32_t n6 = at<int32_t>(p1 + 216);
    int32_t n7{};
    if (n6 == 0)
        n7 = 0;
    else
    {
        tick(8);
        _gameFlagSet(n6);
        int32_t n8 = at<int32_t>(fr + 80);
        if (n8 == 0)
        {
            uint32_t n9 = at<int32_t>(p1 + 212);
            for (;;)
            {
                tick(32);
                const int32_t n10 = n9 & 0x3ffffu;
                const uint32_t p3 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 212 - n10));
                const int32_t n11 = g::i32_001e0ed4;
                int32_t n12{};
                if (p3 != 0 && p3 != n11)
                    n12 = at<int32_t>(p3 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                else
                    n12 = 0;
                if (n12 != 0)
                {
                    tick(8);
                    float x12{}, x11{}, x14{}, x15{}, x16{}, x17{}, x13{};
                    int32_t n13{}, n14{}, n15{};
                    const int32_t n16 = bgmStandby(n12, 0, 0, fr + 80, n13, n14, n15, x11, x12, x13, x14, x15, x16, x17, fr);
                    at<int32_t>(fr + 80) = n16;
                }
                slot::scrRun(fr, xd, nd, 0x13504e4u);
                n8 = at<int32_t>(fr + 80);
                if (n8 != 0)
                    break;
                n9 = at<int32_t>(p1 + 212);
            }
        }
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n17 = bgmChkStandbyComplete(n8);
            if (n17 != 0)
                break;
            slot::scrRun(fr, xd, nd, 0x1350500u);
            n8 = at<int32_t>(fr + 80);
        }
        tick(8);
        setScrDemoMangerFinishCallback(g::a_013527d8, at<int32_t>(fr + 80));
        n7 = at<int32_t>(fr + 80);
    }
    slot::scrRun(fr, xd, nd, 0x135052cu);
    slot::sheetMgrAllReqWait(fr + 84, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1350534u);
    if ((uint32_t)(at<int32_t>(fr + 84) - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1350560u);
        } while ((uint32_t)(at<int32_t>(fr + 84) - 57007) >= 2u);
    }
    tick(8);
    bgmPlay(n7, 1e+02f);
    if (g::i32_01465d38 != 0)
    {
        if (g::i32_01465d3c != 0)
        {
            g::i32_01465bb0 = 1;
            return;
        }
        const int32_t n18 = slot::getGameHardMode(xd, nd, 0x13505a8u);
        const float x18 = n18 == 0 ? at<float>(p1 + 196) : at<float>(p1 + 200);
        tick(8);
        timeAttackTimeScriptBegin(slot::reg(11), x18, fr);
    }
    g::i32_01465bb0 = 1;
}

// gamecore_sub_013505E8 (0x13505e8)
void gamecore_sub_013505E8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n6{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x135062cu);
    slot::scrInit(xd, nd, 0x1350638u);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x1350638u, 0x135063cu>()), n2, g::a_01465bd8, n1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x1350654u, 0x1350658u>()), n2, g::a_01465bf0, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x1350670u, 0x1350674u>()), n2, g::a_01465c08, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x135068cu, 0x1350690u>()), n2, g::a_01465c20, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x13506a8u, 0x13506acu>()), n2, g::a_01465c38, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x13506c4u, 0x13506c8u>()), n2, g::a_01465c50, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x13506e0u, 0x13506e4u>()), n2, g::a_01465c68, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x13506fcu, 0x1350700u>()), n2, g::a_01465c80, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x1350718u, 0x135071cu>()), n2, g::a_01465c98, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x1350734u, 0x1350738u>()), n2, g::a_01465cb0, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x1350750u, 0x1350754u>()), n2, g::a_01465cc8, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x135076cu, 0x1350770u>()), n2, g::a_01465ce0, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x1350788u, 0x135078cu>()), n2, g::a_01465cf8, n1, 0, 0, 0, 0, fr);
    tick(8);
    scriptIntrEntryChildThread(at<int32_t>(linked<0x13507a4u, 0x13507a8u>()), n2, g::a_01465d10, n1, 0, 0, 0, 0, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        fadeTickProc();
        tick(8);
        setPlayerStatusSwitch((int32_t)(g::i32_01465bbc == 0));
        n3 = at<int32_t>(g::a_01465b9c);
        n4 = g::i32_01465ba0;
        if (n3 != 0)
        {
            if (n4 == 0)
            {
                slot::seStop(n3, fr, xd, nd, 0x1350810u);
                at<int32_t>(g::a_01465b9c) = 0;
            }
        }
        else if (n4 != 0)
        {
            tick(8);
            gamecore_sub_01352938(0, fr);
            n5 = g::i32_01465ba4;
            goto L_1350818;
        }
        n5 = at<int32_t>(g::a_01465ba4);
L_1350818:;
        n7 = g::i32_01465bac;
        if (n5 != 0)
        {
            if (n7 == 0)
            {
                slot::seStop(n5, fr, xd, nd, 0x1350848u);
                n8 = g::i32_01465ba8;
                if (n8 == 0)
                    at<int32_t>(g::a_01465ba4) = 0;
                else
                {
                    slot::seStop(n8, fr, xd, nd, 0x135085cu);
                    at<int32_t>(g::a_01465ba4) = 0;
                }
                at<int32_t>(g::a_01465ba8) = 0;
            }
        }
        else if (n7 != 0)
        {
            tick(8);
            gamecore_sub_01352968(n6, fr);
        }
        tick(8);
        gamecore_sub_01352888(fr);
        slot::scrRun(fr, xd, nd, 0x1350874u);
    }
}

// st_gameflow (0x1350880)
void st_gameflow(uint32_t sp)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{}, p1{}, p2{}, n74{}, p3{}, n104{}, n106{}, p4{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x12{}, x11{}, x13{}, x9{}, x7{}, x10{}, x6{}, x8{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x23{}, x25{}, x26{}, x22{}, x24{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n16{}, n17{}, n18{}, n14{}, n15{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n37{}, n35{}, n39{}, n40{}, n38{}, n36{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n54{}, n51{}, n53{}, n52{}, n48{}, n49{}, n50{}, n55{}, n56{}, n57{}, n58{}, n59{}, n60{}, n62{}, n63{}, n66{}, n67{}, n68{}, n65{}, n64{}, n69{}, n70{}, n71{}, n72{}, n61{}, n73{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n84{}, n83{}, n85{}, n82{}, n86{}, n87{}, n88{}, n89{}, n90{}, n91{}, n92{}, n93{}, n94{}, n99{}, n97{}, n95{}, n98{}, n96{}, n100{}, n101{}, n102{}, n103{}, n105{}, n107{}, n108{}, n109{}, n110{}, n111{}, n112{}, n113{}, n115{}, n114{}, n117{}, n116{}, n120{}, n118{}, n121{}, n119{};
    uint64_t w1{}, w2{};
    at<int32_t>(fr + 20) = 0;
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13508ccu);
    at<int32_t>(fr + 104) = n1;
    slot::scrInit(xd, nd, 0x13508d8u);
    tick(8);
    controllerAlertDisable(1);
    tick(8);
    _gcCreateChildScriptObj(g::a_013505e8, 0, g::a_001e0c88, 8192, 0, 4, at<int32_t>(fr + 104), slot::freg(0), fr, x1);
    tick(8);
    _gcCreateChildScriptObj(g::a_013d0be0, 0, g::a_001e0c88, 8192, 0, 4, at<int32_t>(fr + 104), x1, fr, xd);
    slot::scrRun(fr, xd, nd, 0x1350940u);
    slot::sheetMgrSpecialFsStart(g::a_01467f60, 1, fr + 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1350950u);
    n2 = at<int32_t>(fr + 16);
    at<int32_t>(fr + 92) = 0;
    at<int32_t>(fr + 88) = 1;
    at<int32_t>(fr + 96) = 0;
    if ((uint32_t)(n2 - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1350988u);
        } while ((uint32_t)(at<int32_t>(fr + 16) - 57007) >= 2u);
    }
    slot::gStatInit(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13509a4u);
    tick(8);
    languageMenuLoad(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    set_nowloadingflag(0, 0, 0, 0, 0, 0, fr);
    tick(8);
    bootChooseLangScript(0, 0, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n3 = menuSelected();
        if (n3 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x13509d0u);
    }
    tick(8);
    languageMenuUnload(0, 0, 0, 0, 0, fr);
    tick(8);
    set_nowloadingflag(1, 0, 0, 0, 0, 0, fr);
    tick(8);
    n4 = gcCreateScriptObj(g::a_0136f420, fr + 20, g::a_001e0c88, 4096, 0, 4, slot::freg(0), fr, xd);
    at<int32_t>(fr + 100) = n4;
    tick(8);
    n5 = commonDataLoad(fr + 24, 0, 0, 0, 0, 0, fr);
    at<int32_t>(fr + 84) = n5;
    for (;;)
    {
        tick(32);
        tick(8);
        n6 = gcCheckStageLoadFinish();
        if (n6 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x1350a38u);
    }
    slot::scrRun(fr, xd, nd, 0x1350a50u);
    slot::sheetMgrSpecialFsEnd(fr + 28, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1350a5cu);
    if ((uint32_t)(at<int32_t>(fr + 28) - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, x2, nd, 0x1350a88u);
        } while ((uint32_t)(at<int32_t>(fr + 28) - 57007) >= 2u);
    }
    tick(8);
    gcCreateScriptObj(g::a_0136cb98, 0, g::a_001e0c88, 12288, 0, 5, x2, fr, xd);
    tick(8);
    createPauseMenuMap(fr);
    tick(8);
    controllerAlertDisable(0);
    x3 = 0.0f;
L_1350ad8:;
    for (;;)
    {
        tick(32);
        tick(8);
        controllerAlertDisable(1);
        slot::SCRDeleteAllActiveScriptAnimationObj(0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1350aecu);
        slot::free_all_emitter_and_particle_particle_manager(xd, nd, 0x1350af4u);
        tick(8);
        setHorseAIStopFlag(1);
        tick(8);
        FlushStageManager(0, fr);
        tick(8);
        setSmallManagerSystemLock(1);
        g::i32_01465b94 = g::i32_01465b94 + 1;
        if (at<int32_t>(fr + 100) == 0)
            at<int32_t>(fr + 20) = 1;
        n7 = g::i32_01465bbc;
        at<int32_t>(fr + 100) = 0;
        g::i32_01465bbc = n7 + 1 < 0 ? 0 : n7 + 1;
        tick(8);
        PauseGame(1, sx64(0));
        if (at<int32_t>(fr + 84) == 0)
        {
            slot::scrRun(fr, xd, nd, 0x1350f20u);
            tick(8);
            bootmccheckscriptNoBoot();
            n8 = 1;
            n9 = 0;
        }
        else
        {
            tick(8);
            n10 = getDemoEnableFlag();
            n11 = at<int32_t>(g::a_01465b94);
            n8 = at<int32_t>(n10) != 0 ? int32_t(0) : int32_t((int32_t)(n11 < 2));
            if (n11 != 1)
            {
                slot::scrRun(fr, xd, nd, 0x1350cc8u);
                tick(8);
                bootmccheckscriptNoBoot();
                n12 = at<int32_t>(fr + 20);
            }
            else
            {
                slot::scrRun(fr, xd, nd, 0x1350b88u);
                slot::sheetMgrSpecialFsStart(g::a_01467f78, 1, fr + 32, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1350b98u);
                if ((uint32_t)(at<int32_t>(fr + 32) - 57007) >= 2u)
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, xd, nd, 0x1350bc0u);
                    } while ((uint32_t)(at<int32_t>(fr + 32) - 57007) >= 2u);
                }
                slot::stagemanager_loadstagecore(g::a_001e0c88, 143, -1, 0, slot::reg(10), slot::reg(11), fr, x4, nd, 0x1350bf4u);
                g::i32_011e0158 = 0;
                g::i32_011e0164 = 1;
                g::i32_011e015c = -1;
                g::i32_011e0160 = 0;
                g::i32_011e0168 = 0;
                tick(8);
                gcCreateScriptObj(g::a_013529f0, 18743640, g::a_001e0c88, 4096, 0, 4, x4, fr, xd);
                slot::scrRun(fr, xd, nd, 0x1350c48u);
                slot::sheetMgrSpecialFsEnd(fr + 36, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x5, nd, 0x1350c54u);
                if ((uint32_t)(at<int32_t>(fr + 36) - 57007) >= 2u)
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, x5, nd, 0x1350c80u);
                    } while ((uint32_t)(at<int32_t>(fr + 36) - 57007) >= 2u);
                }
                if (g::i32_011e0158 != 0)
                    n12 = at<int32_t>(fr + 20);
                else
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, x5, nd, 0x1350ca8u);
                        n12 = at<int32_t>(fr + 20);
                    } while (g::i32_011e0158 == 0);
                }
            }
            while (n12 == 0)
            {
                tick(32);
                slot::scrRun(fr, x5, nd, 0x1350ce0u);
                n12 = at<int32_t>(fr + 20);
            }
            if (n8 != 0)
                n13 = at<int32_t>(fr + 88);
            else
            {
                slot::gStatInit(n14, n15, n16, n17, n18, fr, x5, nd, 0x1350cfcu);
                n13 = at<int32_t>(fr + 88);
            }
            if (n13 != 0)
            {
                n19 = at<int32_t>(fr + 24);
                n20 = n19 < 0 ? 45 : n19;
                slot::scrRun(fr, xd, nd, 0x1350d20u);
                slot::sheetMgrSpecialFsStart(g::a_01467f80, 1, fr + 40, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1350d30u);
                if ((uint32_t)(at<int32_t>(fr + 40) - 57007) >= 2u)
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, xd, nd, 0x1350d58u);
                    } while ((uint32_t)(at<int32_t>(fr + 40) - 57007) >= 2u);
                }
                slot::gStatLoadPlayerChara(n20, slot::reg(8), slot::reg(9), slot::reg(10), 21364736, fr, xd, nd, 0x1350d78u);
                tick(8);
                gStatLoadHorseChara(n20, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                slot::scrRun(fr, xd, nd, 0x1350d88u);
                slot::sheetMgrSpecialFsEnd(fr + 44, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x5, nd, 0x1350d94u);
                if ((uint32_t)(at<int32_t>(fr + 44) - 57007) < 2u)
                    at<int32_t>(fr + 88) = 0;
                else
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, x5, nd, 0x1350dc0u);
                    } while ((uint32_t)(at<int32_t>(fr + 44) - 57007) >= 2u);
                    at<int32_t>(fr + 88) = 0;
                }
            }
            if (at<int32_t>(fr + 92) == 0)
            {
                at<int32_t>(fr + 92) = 1;
                tick(8);
                n21 = gcCreateScriptObj(g::a_013d0b48, 0, g::a_001e0c88, 8192, 0, 2, x5, fr, xd);
                slot::isysAddGroupWithLinkParam(n21, g::a_014658d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1350e2cu);
            }
            slot::adpcmGamePause(0, xd, nd, 0x1350e34u);
            slot::sndSepPauseAll(0, xd, nd, 0x1350e3cu);
            if (n8 == 0)
            {
                tick(8);
                bossStatInitCloudLayout(fr);
                slot::st_opflow(g::a_01352ac8, fr + 48, fr, xd, nd, 0x1350ec8u);
                if (at<int32_t>(fr + 48) == 0)
                {
                    at<int32_t>(fr + 96) = 1;
                    n9 = 0;
                }
                else
                {
                    tick(8);
                    gamecore_sub_0134FF10(0, 0, slot::reg(9), fr);
                    n9 = 1;
                }
            }
            else
            {
                tick(8);
                SetCamFinalizerReady(1);
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n22 = gcCheckStageLoadFinish();
                    if (n22 != 0)
                        break;
                    slot::scrRun(fr, xd, nd, 0x1350e60u);
                }
                n23 = g::i32_011e0168;
                g::i32_011e0164 = 0;
                if (n23 == 0)
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, xd, nd, 0x1350e90u);
                    } while (g::i32_011e0168 == 0);
                }
                tick(8);
                stagemanager_unloadstagecore(143, n24, n25, n26, n27, fr);
                n9 = 0;
            }
            tick(8);
            n28 = bossStatGetActiveBoss();
            if (n28 == 0)
            {
                tick(8);
                n29 = bossStatSrhSheetAliveBoss();
                tick(8);
                bossStatSetActiveBoss(n29);
            }
        }
        if (n8 != 0)
        {
            slot::scrRun(fr, xd, nd, 0x1350f38u);
            slot::sheetMgrAllReqWait(fr + 52, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1350f40u);
            if ((uint32_t)(at<int32_t>(fr + 52) - 57007) >= 2u)
            {
                do
                {
                    tick(32);
                    slot::scrRun(fr, xd, nd, 0x1350f68u);
                } while ((uint32_t)(at<int32_t>(fr + 52) - 57007) >= 2u);
            }
            tick(8);
            checkReadyPlayerCollision(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
            tick(8);
            n30 = get_main_cameraman();
            n31 = slot::get_game_camera(n30, xd, nd, 0x1350f94u);
            tick(8);
            reset_game_camera(n31);
        }
        tick(8);
        initPauseMenuMap();
        if (at<int32_t>(fr + 84) != 0)
        {
            if (n9 != 0)
                goto L_1350fc8;
            tick(8);
            gStatCheckPointSave(fr);
        }
L_1350fc8:;
        n32 = g::i32_01465bbc;
        g::i32_01465bbc = n32 - 1 < 0 ? 0 : n32 - 1;
        tick(8);
        controllerAlertDisable(0);
L_1350fe4:;
        for (;;)
        {
            tick(32);
            slot::free_all_emitter_and_particle_particle_manager(xd, nd, 0x1350fecu);
            tick(8);
            setEventScriptEnable(1);
            tick(8);
            setHorseAIStopFlag(0);
            tick(8);
            setSmallManagerSystemLock(0);
            tick(8);
            gameModeSet(1);
            tick(8);
            ReleaseGame(1);
            tick(8);
            n33 = _omakeSelectFlagChk(25);
            if (n33 == 0)
            {
                tick(8);
                end_check_and_boot_boss_subjective_camera_lws_animation(0, 0, 0, 0, 0, 0, fr);
                g::i32_01465bb8 = 0;
                n34 = 21364736;
            }
            else
            {
                g::i32_01465bb8 = 1;
                slot::begin_check_and_boot_boss_subjective_camera_lws_animation(xd, nd, 0x1351030u);
            }
            tick(8);
            allArrowRelease(n34, n35, n36, n37, n38, n39, n40, x6, x7, x8, x9, x10, x11, x12, x13, fr);
            tick(8);
            setNowLoadingMessageDisplayFlag(0, 0, 0, 0, 0, 0, fr);
            n41 = slot::_gameFlagChk(27, xd, nd, 0x1351060u);
            if (n41 == 0)
            {
                n42 = slot::_gameFlagChk(26, xd, nd, 0x1351070u);
                if (n42 == 0)
                {
                    if (at<int32_t>(fr + 96) == 0)
                    {
                        x14 = fin(g::f32_014657c8);
                        if (x14 - x14 < 0.099999994f)
                        {
                            do
                            {
                                tick(32);
                                slot::scrRun(fr, xd, nd, 0x1351180u);
                            } while (fin(g::f32_014657c8) - x14 < 0.099999994f);
                        }
                        tick(8);
                        n43 = get_main_cameraman();
                        n44 = slot::get_game_camera(n43, xd, nd, 0x13511a4u);
                        tick(8);
                        reset_game_camera(n44);
                        x15 = fin(g::f32_014657c8);
                        if (x15 - x15 < 0.099999994f)
                        {
                            do
                            {
                                tick(32);
                                slot::scrRun(fr, xd, nd, 0x13511e8u);
                            } while (fin(g::f32_014657c8) - x15 < 0.099999994f);
                        }
                    }
                    if (g::i32_01465bb0 != 0)
                    {
                        do
                        {
                            tick(32);
                            slot::scrRun(fr, xd, nd, 0x1351210u);
                        } while (g::i32_01465bb0 != 0);
                    }
                    slot::scrRun(fr, xd, nd, 0x1351228u);
                    slot::sheetMgrAllReqWait(fr + 56, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1351230u);
                    if ((uint32_t)(at<int32_t>(fr + 56) - 57007) >= 2u)
                    {
                        do
                        {
                            tick(32);
                            slot::scrRun(fr, xd, nd, 0x1351258u);
                        } while ((uint32_t)(at<int32_t>(fr + 56) - 57007) >= 2u);
                    }
                    tick(8);
                    fadeIn(1, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 1.0f, fr);
                }
                else
                {
                    tick(8);
                    _gameFlagCls(26);
                    n45 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1351090u);
                    tick(8);
                    CharaCtrlSetOutsideScriptCtrlStatus(n45, at<int32_t>(at<int32_t>(linked<0x1351090u, 0x1351094u>()) + 4), fr);
                    slot::scrRun(fr, xd, nd, 0x13510acu);
                    tick(8);
                    n46 = get_main_cameraman();
                    n47 = slot::get_game_camera(n46, xd, nd, 0x13510bcu);
                    tick(8);
                    reset_game_camera(n47);
                    tick(8);
                    fadeIn(0, 0, 0, 0, 0, 0, 0, 3.0f, fr);
                    x16 = fin(g::f32_014657c8);
                    if (x16 - x16 < 0.5f)
                    {
                        do
                        {
                            tick(32);
                            slot::scrRun(fr, xd, nd, 0x1351100u);
                        } while (fin(g::f32_014657c8) - x16 < 0.5f);
                    }
                    n54 = slot::SCRGetFirstObj(g::a_01465900, n48, n49, n50, n51, n52, n53, fr, xd, nd, 0x135111cu);
                    tick(8);
                    CharaCtrlSetOutsideScriptCtrlStatus(n54, at<int32_t>(at<int32_t>(linked<0x135111cu, 0x1351120u>()) + 4), fr);
                }
            }
            tick(8);
            PlayerSprStatusBegin(n55, n56, fr);
            g::i32_001e1340 = 1;
            at<int32_t>(fr + 96) = 0;
            n57 = slot::_gameFlagChk(27, xd, nd, 0x13512a0u);
            if (n57 != 0)
            {
                tick(8);
                n58 = bossStatGetActiveBoss();
                tick(8);
                bossStatSetDeadBoss(n58 - 236);
                g::i32_011e0150 = 5;
            }
            else
                g::i32_011e0150 = 0;
            tick(8);
            bossStatInitCloudLayout(fr);
            tick(8);
            LoadWaitCancel(2);
            for (;;)
            {
                tick(32);
                tick(8);
                n59 = isInLoadWait();
                if (n59 == 0)
                    break;
                slot::scrRun(fr, xd, nd, 0x13512e8u);
            }
            slot::scrRunM(3, fr, xd, nd, 0x1351300u);
            tick(8);
            gameModeCls(1);
            if (g::i32_011e0150 == 0)
            {
                w1 = g::u64_01467fc0;
                n60 = 0;
                do
                {
                    tick(32);
                    if (g::i32_01465bb8 != 0)
                    {
                        tick(8);
                        p1 = bossStatGetActiveBoss();
                        if (p1 == 0 || g::i32_01465bb4 != 0)
                            n62 = 21364736;
                        else
                        {
                            n63 = slot::_gameFlagChk(at<int32_t>(p1 + 28), xd, nd, 0x1351364u);
                            if (n63 != 0)
                            {
                                tick(8);
                                check_and_boot_boss_subjective_camera_lws_animation(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 5e+01f, 6e+01f, fr);
                                goto L_135139c;
                            }
                        }
                        tick(8);
                        end_check_and_boot_boss_subjective_camera_lws_animation(n64, n65, n66, n67, n68, n62, fr);
                    }
L_135139c:;
                    if (g::i32_01465bcc == 1)
                    {
                        if (g::i32_01465d2c != 0)
                        {
                            tick(8);
                            n69 = GetReplayNextPhase();
                        }
                        else
                        {
                            tick(8);
                            n69 = GetTimeAttackNextPhase();
                        }
                        if (n69 == 1)
                        {
                            n70 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13514bcu);
                            tick(8);
                            CharaCtrlSetOutsideScriptCtrlStatus(n70, at<int32_t>(at<int32_t>(linked<0x13514bcu, 0x13514c0u>()) + 4), fr);
                            tick(8);
                            time_attack_start(fr);
                        }
                        else if (n69 == 4)
                        {
                            n71 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 21364736, fr, xd, nd, 0x13514e8u);
                            tick(8);
                            CharaCtrlSetOutsideScriptCtrlStatus(n71, at<int32_t>(at<int32_t>(linked<0x13514e8u, 0x13514ecu>()) + 4), fr);
                        }
                        if (n69 == 0)
                            goto L_1351528;
                        tick(8);
                        gameModeCls(1);
                        g::i32_01465bcc = 0;
                        slot::adpcmGamePause(0, xd, nd, 0x135151cu);
                        slot::sndSepPauseAll(0, xd, nd, 0x1351524u);
                    }
                    else
                    {
                        if ((g::i32_0118d680 & 0x800u) == 0)
                        {
                            n72 = 0;
                            n60 = 0;
                        }
                        else
                        {
                            tick(8);
                            x17 = getDemoBarFade();
                            if (fin(x17) != 1.0f)
                            {
                                n72 = 0;
                                n60 = 0;
                            }
                            else if (g::i32_01465bc4 != 0)
                            {
                                n72 = 0;
                                n60 = 0;
                            }
                            else if ((g::i32_01465d30 & 1) != 0)
                            {
                                n72 = 0;
                                n60 = 0;
                            }
                            else if (g::i32_01465e48 == 0)
                            {
                                n72 = 0;
                                n60 = 0;
                            }
                            else if (n60 != 0)
                                n72 = 1;
                            else if ((g::i32_0118d688 & 0x800u) != 0)
                            {
                                n72 = 0;
                                n60 = 1;
                            }
                            else
                                n72 = 0;
                        }
                        if (n72 != 0)
                        {
                            if (g::i32_014657fc == 0)
                            {
                                tick(8);
                                PauseGame(1, sx64(n61));
                                tick(8);
                                scriptIntrSignal(at<int32_t>(linked<0x1351454u, 0x135145cu>()), 0, 0, 0, 0, 0, 0, slot::freg(0), fr);
                                n60 = 0;
                                goto L_1351528;
                            }
                            n60 = 0;
                        }
                    }
L_1351528:;
                    if (g::i32_01465d38 == 2)
                    {
                        tick(8);
                        n73 = bossStatBootChk();
                        g::i32_011e0150 = n73 < 0 ? 2 : g::i32_011e0150;
                        tick(8);
                        p2 = bossStatGetActiveBoss();
                        n74 = at<int32_t>(p2 + 208);
                        n75 = n74 & 0x3ffffu;
                        p3 = n75 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 208 - n75));
                        if (p3 != 0 && p3 != g::i32_001e0ed4)
                            n76 = at<int32_t>(p3 + 16) + (n74 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                        else
                            n76 = 0;
L_13515b4:;
                        if (n76 != 0)
                        {
                            tick(8);
                            n77 = nico_CheckPlayerThroughObject(n76, 0, 0, 0, 0, 0, 1966080, fr);
                            g::i32_011e0150 = n77 != 0 ? 2 : g::i32_011e0150;
                        }
                    }
                    if (g::i32_014657fc == 0)
                    {
                        n78 = g::i32_01465b98;
                        if (n78 == 0)
                        {
                            x18 = fin(getPlayerGrip());
                            tick(8);
                            x19 = _getPlayerHpRatio(fr);
                            g::i32_01465ba0 = cmp((double)x19, asdouble(w1)) >= 0 ? n78 : 1;
                            tick(8);
                            x20 = getPlayerMaxGrip();
                            g::i32_01465bac = cmp((double)fdiv(x18, fin(x20)), asdouble(w1)) >= 0 ? n78 : 1;
                            if (0.0f >= x18)
                            {
                                if (g::i32_01465d28 != 0)
                                    goto L_13516f4;
                                g::i32_01465d28 = 1;
                                n79 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 21364736, fr, xd, nd, 0x13516a8u);
                                tick(8);
                                SetGeometryPointerNodePosState(18743568, n79, 0, g::a_001e0f40, g::a_001e0fd0);
                                slot::sePlay3D(at<int32_t>(linked<0x13516c8u, 0x13516ccu>()), 18743568, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13516e0u);
                                goto L_13516f4;
                            }
                            g::i32_01465d28 = 0;
                            goto L_13516f4;
                        }
                    }
                    g::i32_01465bac = 0;
                    g::i32_01465ba0 = 0;
L_13516f4:;
                    slot::scrRun(fr, xd, nd, 0x13516fcu);
                } while (g::i32_011e0150 == 0);
            }
            tick(8);
            PlayerSprStatusEnd();
            if (g::i32_011e0150 != 7)
            {
                tick(8);
                activeDemoAbort();
            }
            tick(8);
            setEventScriptEnable(0);
            tick(8);
            setSmallManagerSystemLock(1);
            g::i32_01465bac = 0;
            g::i32_01465ba0 = 0;
            n80 = g::i32_011e0150;
L_1351750:;
            for (;;)
            {
                tick(32);
                if ((uint32_t)(n80 - 1) >= 9u)
                    break;
                switch (n80 - 1)
                {
                case 0: case 1:
                {
                    at<int32_t>(fr + 60) = 0;
                    tick(8);
                    n81 = _gameWorkChk(13);
                    tick(8);
                    _gameWorkSet(13, n81 + 1);
                    tick(8);
                    bgmScriptSetStatus(1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    x21 = fin(g::f32_014657c8);
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        n85 = bgmStandby(at<int32_t>(linked<0x13517b8u, 0x13517c0u>()), 0, 0, 0, n82, n83, n84, x22, x23, x24, x25, x26, x27, x28, fr);
                        if (n85 != 0)
                            break;
                        slot::scrRun(fr, xd, nd, 0x13517b8u);
                    }
                    if (fin(g::f32_014657c8) - x21 < 5.0f)
                    {
                        do
                        {
                            tick(32);
                            slot::scrRun(fr, xd, nd, 0x1351800u);
                        } while (fin(g::f32_014657c8) - x21 < 5.0f);
                    }
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        x29 = getDemoBarFade();
                        if (fin(x29) == 1.0f)
                            break;
                        slot::scrRun(fr, xd, nd, 0x1351830u);
                    }
                    tick(8);
                    bgmPlay(n85, 1e+02f);
                    tick(8);
                    PauseGame(1, sx64(0));
                    tick(8);
                    CancelCaptionSubThreadAll(fr);
                    tick(8);
                    eventBgmAllClose();
                    slot::adpcmGamePause(1, xd, nd, 0x1351874u);
                    slot::sndSepPauseAll(1, x30, nd, 0x135187cu);
                    if (g::i32_01465d38 != 0)
                    {
                        if (g::i32_01465d2c != 0)
                        {
                            tick(8);
                            ReplayGameOverScriptBegin(slot::reg(11), fr);
                        }
                        else
                        {
                            tick(8);
                            timeAttackGameOverScriptBegin(slot::reg(11), fr);
                        }
                        slot::scrRun(fr, xd, nd, 0x1351918u);
                        if (g::i32_01465d2c != 0)
                        {
                            for (;;)
                            {
                                tick(32);
                                tick(8);
                                n86 = GetReplayNextPhase();
                                if (n86 != 0)
                                    break;
                                slot::scrRun(fr, xd, nd, 0x1351960u);
                            }
                        }
                        else
                        {
                            for (;;)
                            {
                                tick(32);
                                tick(8);
                                n86 = GetTimeAttackNextPhase();
                                if (n86 != 0)
                                    break;
                                slot::scrRun(fr, xd, nd, 0x1351938u);
                            }
                        }
                        g::i32_011e0154 = n86 == 1 ? 0 : 1;
                    }
                    else
                    {
                        tick(8);
                        gcCreateScriptObj(g::a_013526e0, fr + 60, g::a_001e0c88, 4096, 0, 4, x30, fr, xd);
                        if (at<int32_t>(fr + 60) == 0)
                        {
                            do
                            {
                                tick(32);
                                slot::scrRun(fr, xd, nd, 0x13518d0u);
                            } while (at<int32_t>(fr + 60) == 0);
                        }
                    }
                    tick(8);
                    bgmStop(n85, 0, 5.0f);
                    if (g::i32_01465d38 == 0)
                    {
                        n87 = 0;
                        n88 = 18743296;
                        goto L_1351a08;
                    }
                    n89 = g::i32_011e0154;
                    if (n89 != 1)
                    {
                        if (n89 != 0)
                        {
                            n87 = 0;
                            goto L_13519fc;
                        }
                        goto L_13519f0;
                    }
                    n87 = 0;
                    goto L_13519b8;
                }
                case 2:
                {
                    if (g::i32_01465d38 != 0)
                    {
                        n87 = 0;
                        goto L_13519bc;
                    }
                    tick(8);
                    fadeOut(1, 0, 1.0f, fr);
                    tick(8);
                    setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
                    tick(8);
                    SetStageManagerAreaPreload(0, fr);
                    slot::scrRun(fr, xd, nd, 0x1351bccu);
                    slot::sheetMgrAllReqWait(fr + 68, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1351bd4u);
                    if ((uint32_t)(at<int32_t>(fr + 68) - 57007) >= 2u)
                    {
                        do
                        {
                            tick(32);
                            slot::scrRun(fr, xd, nd, 0x1351c00u);
                        } while ((uint32_t)(at<int32_t>(fr + 68) - 57007) >= 2u);
                    }
                    tick(8);
                    CancelCaptionSubThreadAll(fr);
                    goto L_1351c20;
                }
                case 3:
                {
                    goto L_1351c58;
                }
                case 4:
                {
                    tick(8);
                    _gameWorkSet(13, 0);
                    if (g::i32_01465d38 == 0)
                    {
                        at<int32_t>(fr + 96) = 1;
                        slot::st_jumphokoraflow(fr, xd, nd, 0x1351f64u);
                        goto L_1350fe4;
                    }
                    if (g::i32_01465d3c == 0)
                    {
                        n87 = 1;
                        goto L_13519b8;
                    }
                    n87 = 0;
                    goto L_13519bc;
                }
                case 5:
                {
                    goto L_1351f70;
                }
                case 6:
                {
                    tick(8);
                    st_activedemoflow(fr);
                    if (g::i32_011e0150 == 1)
                    {
                        n80 = g::i32_011e0150;
                        goto L_1351750;
                    }
                    at<int32_t>(fr + 96) = 1;
                    goto L_1350fe4;
                }
                case 7:
                {
                    tick(8);
                    gamecore_sub_0134FF10(0, 1, sx64(0), fr);
                    goto L_1350fe4;
                }
                case 8:
                {
                    goto L_13519f0;
                }
                default: __builtin_unreachable();
                }
L_13519b8:;
L_13519bc:;
                tick(8);
                time_attack_end();
                n90 = g::i32_01465b90;
                g::i32_011e0154 = 0;
                if (n90 == 0)
                    goto L_13519fc;
                slot::isysRequestDeleteObj(n90, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13519dcu);
                g::i32_01465b90 = 0;
                goto L_13519fc;
L_13519f0:;
                g::i32_011e0154 = 10;
                n87 = 0;
L_13519fc:;
                tick(8);
                x3 = timeAttackTimeScriptEnd();
L_1351a08:;
                x31 = fin(x3);
                n91 = g::i32_011e0154;
                if (n91 == 1)
                {
                    tick(8);
                    setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, n88, fr);
                    tick(8);
                    SetStageManagerAreaPreload(0, fr);
                    slot::scrRun(fr, xd, nd, 0x1351af0u);
                    slot::sheetMgrAllReqWait(fr + 64, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1351af8u);
                    if ((uint32_t)(at<int32_t>(fr + 64) - 57007) >= 2u)
                    {
                        do
                        {
                            tick(32);
                            slot::scrRun(fr, xd, nd, 0x1351b20u);
                        } while ((uint32_t)(at<int32_t>(fr + 64) - 57007) >= 2u);
                    }
                    tick(8);
                    CancelCaptionSubThreadAll(fr);
                    tick(8);
                    bgmScriptSetStatus(0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    n92 = 21364736;
                    goto L_1351c20;
                }
                if (n91 < 2)
                {
                    if (n91 == 0)
                    {
                        tick(8);
                        fadeOut(1, 0, 1.0f, fr);
                        tick(8);
                        setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
                        tick(8);
                        gamecore_sub_0134FF10(n87, 1, sx64(0), fr);
                        if (n87 != 0)
                        {
                            x32 = fin(time_attack_get_best_time());
                            if (0.0f < x31 && (x32 == 0.0f || x31 < x32))
                            {
                                tick(8);
                                time_attack_set_best_time(x3);
                            }
                        }
                        tick(8);
                        bgmScriptSetStatus(0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        tick(8);
                        CancelCaptionSubThreadAll(fr);
                        slot::adpcmGamePause(0, xd, nd, 0x1351ac4u);
                        slot::sndSepPauseAll(0, xd, nd, 0x1351accu);
                        goto L_1350fe4;
                    }
                    break;
                }
                if (n91 != 10)
                    goto L_1351a40;
                tick(8);
                fadeOut(1, 0, 1.0f, fr);
                tick(8);
                setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
                tick(8);
                bgmScriptSetStatus(0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                slot::adpcmGamePause(0, xd, nd, 0x1351b78u);
                slot::sndSepPauseAll(0, xd, nd, 0x1351b80u);
                tick(8);
                time_attack_retry(fr);
L_1351f70:;
                tick(8);
                gamecore_sub_01350280(fr);
                tick(8);
                CancelCaptionSubThreadAll(fr);
                if (g::i32_01465d3c == 0 || g::i32_01465b90 != 0)
                    goto L_1350fe4;
                tick(8);
                n93 = _SCRSetupLWS(at<int32_t>(linked<0x1351f9cu, 0x1351fa4u>()), 0, g::a_001e0fd0, g::a_001e0f40, at<int32_t>(fr + 104), fr, xd);
                g::i32_01465b90 = n93;
                slot::_SCRStartLWS(n93, -1, 5, 0, fr, xd, nd, 0x1351fd8u);
                goto L_1350fe4;
L_1351c20:;
                n94 = slot::SCRGetFirstObj(g::a_01465904, n92, 0, 0, 0, 0, 0, fr, xd, nd, 0x1351c30u);
                if (n94 == 0)
                {
                    tick(8);
                    gStatLoadHorseChara(-1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                }
                slot::gStatInit(n95, n96, n97, n98, n99, fr, xd, nd, 0x1351c48u);
                slot::gStatLoadPlayerAccessories(fr, xd, nd, 0x1351c50u);
                goto L_1350ad8;
            }
L_1352018:;
            trap(0x1352018u);
            for (;;)
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x1352028u);
            }
        }
L_1351c58:;
        tick(8);
        n100 = mcGetGameClearFlag();
        tick(8);
        PauseGame(1, sx64(0));
        tick(8);
        fadeOut(1, 0, 2.0f, fr);
        tick(8);
        setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
        tick(8);
        gStatUnloadPlayerChara(0, 0, 0, 0, fr);
        tick(8);
        gStatUnloadHorseChara(0, 0, 0, 0, fr);
        tick(8);
        setEventScriptEnable(1);
        tick(8);
        st_endingflow(fr);
        tick(8);
        setEventScriptEnable(0);
        n101 = linked<0x1351cb4u, 0x1351cbcu>();
        slot::sheetMgrLoadSegmentIndex(n101, 10, fr + 72, 0, 0, 0, 0, 0, fr, xd, nd, 0x1351cc8u);
        if ((uint32_t)(at<int32_t>(fr + 72) - 57007) >= 2u)
        {
            do
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x1351cf0u);
            } while ((uint32_t)(at<int32_t>(fr + 72) - 57007) >= 2u);
        }
        at<int32_t>(fr + 88) = 0;
        tick(8);
        StartEndTelop(slot::reg(10), slot::reg(11), 0.0f, fr, xd);
        slot::sheetMgrUnloadSegmentIndex(n101, 10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1351d28u);
        slot::gStatLoadPlayerChara(45, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1351d30u);
        tick(8);
        gStatLoadHorseChara(45, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        n102 = slot::getGameClearCnt(xd, nd, 0x1351d40u);
        slot::getPlayerMaxHp(fr, x33, nd, 0x1351d48u);
        tick(8);
        x34 = getPlayerMaxGrip();
        n103 = 217;
        n104 = 0;
        for (;;)
        {
            tick(32);
            n105 = slot::_gameFlagChk(n103, xd, nd, 0x1351d64u);
            at<int8_t>(fr + n104) = n105;
            if (n103 + 1 >= 233)
                break;
            n103 += 1;
            n104 += 1;
        }
        tick(8);
        gStatInitNotOmakeInit(fr);
        tick(8);
        setPlayerMaxHp(x33);
        tick(8);
        setPlayerMaxGrip(x34);
        n106 = 0;
        n107 = 217;
        for (;;)
        {
            tick(32);
            if (at<uint8_t>(fr + n106) != 0)
            {
                tick(8);
                _gameFlagSet(n107);
            }
            if (n107 + 1 >= 233)
                break;
            n106 += 1;
            n107 += 1;
        }
        tick(8);
        setGmaeClearCnt(n102 + 1);
        tick(8);
        setClearGameHotStartFlag(1ull);
        slot::bootMemoryCardSaveScript(at<int32_t>(linked<0x1351dd0u, 0x1351dd8u>()), 0, fr, xd, nd, 0x1351ddcu);
        tick(8);
        mcSetGameClearFlag();
        if (n100 == 0)
        {
            w2 = at<un64>(g::a_01467fb0);
            n108 = g::i32_01467fb8;
            at<un64>(fr) = w2;
            at<int32_t>(fr + 8) = n108;
            p4 = linked<0x1351decu, 0x1351e14u>();
            if (at<int32_t>(fr) == 0)
                n109 = (uint32_t)w2;
            else
            {
                p5 = fr;
                for (;;)
                {
                    tick(32);
                    n110 = at<int32_t>(p5);
                    tick(8);
                    fadeOut(1, 0, 3.0f, fr);
                    slot::sheetMgrLoadSegmentIndex(p4, n110, fr + 76, 0, 0, 0, 0, 0, fr, xd, nd, 0x1351e50u);
                    if ((uint32_t)(at<int32_t>(fr + 76) - 57007) < 2u)
                        n111 = n110 << 2;
                    else
                    {
                        for (;;)
                        {
                            tick(32);
                            slot::scrRun(fr, xd, nd, 0x1351e78u);
                            if ((uint32_t)(at<int32_t>(fr + 76) - 57007) < 2u)
                            {
                                n111 = n110 << 2;
                                break;
                            }
                        }
                    }
                    tick(8);
                    DisplayCaptionTableBlockWithDlLayer(at<int32_t>(p4 + 16) + (n111 + n110 << 2) + 4, 0, 0, 28, fr + 80, slot::reg(9), slot::reg(10), slot::reg(11), fr);
                    if (at<int32_t>(fr + 80) == 0)
                    {
                        do
                        {
                            tick(32);
                            tick(8);
                            n112 = spriteMenuCheckSelectPushPad();
                            if (n112 == 1)
                            {
                                tick(8);
                                QuitCaptionSubThreadAll(fr);
                            }
                            slot::scrRun(fr, xd, nd, 0x1351ee8u);
                        } while (at<int32_t>(fr + 80) == 0);
                    }
                    slot::sheetMgrUnloadSegmentIndex(p4, n110, 0, n113, n114, n115, n116, n117, fr, xd, nd, 0x1351f04u);
                    if (at<int32_t>(p5 + 4) == 0)
                        break;
                    p5 += 4;
                }
            }
        }
        slot::gStatInit(n118, n119, n120, n121, n109, fr, xd, nd, 0x1351f18u);
    }
L_1351a40:;
    goto L_1352018;
}

// gameflowSheetMgrAllReqWait (0x1352088)
void gameflowSheetMgrAllReqWait(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::scrRun(fr, xd, nd, 0x135209cu);
    slot::sheetMgrAllReqWait(fr, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13520a4u);
    if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        return;
    do
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13520d0u);
    } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
}

// gameflowSheetMgrSplFsStart (0x13520f8)
void gameflowSheetMgrSplFsStart(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::scrRun(fr, xd, nd, 0x135210cu);
    slot::sheetMgrSpecialFsStart(n1, 1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135211cu);
    if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        return;
    do
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x1352148u);
    } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
}

// gameflowSheetMgrSplFsEnd (0x1352170)
void gameflowSheetMgrSplFsEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::scrRun(fr, xd, nd, 0x1352184u);
    slot::sheetMgrSpecialFsEnd(fr, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1352190u);
    if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        return;
    do
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13521b8u);
    } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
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

// gameflowJumpOp2DemoSkip (0x1352310)
void gameflowJumpOp2DemoSkip(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x1 = -0.0f;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1352344u);
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1352358u);
    at<float>(fr) = -3e+02f;
    at<float>(fr + 4) = 11.0f;
    at<float>(fr + 8) = -278.0f;
    at<float>(fr + 12) = 1.0f;
    slot::GetQuaternionByDegEulerYXZ(fr + 16, 0.0f, x1, 0.0f, fr, xd, nd, 0x1352398u);
    slot::DebugSetObjectGeometry(n7, fr + 16, fr, fr, xd, nd, 0x13523a8u);
    if (n8 == 0)
        return;
    at<float>(fr + 32) = -292.0f;
    at<float>(fr + 36) = 1e+01f;
    at<float>(fr + 40) = -2.9e+02f;
    at<float>(fr + 44) = 1.0f;
    slot::GetQuaternionByDegEulerYXZ(fr + 48, 0.0f, x1, 0.0f, fr, xd, nd, 0x13523e8u);
    slot::DebugSetObjectGeometry(n8, fr + 48, fr + 32, fr, xd, nd, 0x13523f8u);
}

// gameflowSetPauseEnable (0x1352418)
int32_t gameflowSetPauseEnable(int32_t n1)
{
    int32_t n2{};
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

// gamecore_sub_013524D8 (0x13524d8)
uint64_t gamecore_sub_013524D8()
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13524e8u);
    slot::scrInit(xd, nd, 0x13524f0u);
    return PauseGame(1, slot::reg(9));
}

// gamecore_sub_01352500 (0x1352500)
int32_t gamecore_sub_01352500()
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1352510u);
    slot::scrInit(xd, nd, 0x1352518u);
    return ReleaseGame(1);
}

// gamecore_sub_01352528 (0x1352528)
uint64_t gamecore_sub_01352528()
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1352538u);
    slot::scrInit(xd, nd, 0x1352540u);
    return PauseGame(1, slot::reg(9));
}

// gamecore_sub_01352550 (0x1352550)
int32_t gamecore_sub_01352550()
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1352560u);
    slot::scrInit(xd, nd, 0x1352568u);
    return ReleaseGame(1);
}

// gamecore_sub_01352578 (0x1352578)
int32_t gamecore_sub_01352578(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1352588u);
    slot::scrInit(xd, nd, 0x1352590u);
    tick(8);
    gameModeSet(1);
    g::i32_01465bcc = 1;
    slot::adpcmGamePause(1, xd, nd, 0x13525acu);
    slot::sndSepPauseAll(1, xd, nd, 0x13525b4u);
    slot::sePlaySystemSound(at<int32_t>(linked<0x13525b4u, 0x13525bcu>()), slot::reg(11), fr, xd, nd, 0x13525c0u);
    if (g::i32_01465d2c != 0)
        return ReplayInScriptBegin(slot::reg(11), sp);
    return timeAttackInScriptBegin(slot::reg(11), sp);
}

// gamecore_sub_013525E0 (0x13525e0)
int32_t gamecore_sub_013525E0()
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13525f0u);
    slot::scrInit(xd, nd, 0x13525f8u);
    slot::adpcmGamePause(0, xd, nd, 0x1352600u);
    slot::sndSepPauseAll(0, xd, nd, 0x1352608u);
    g::i32_01465bcc = 0;
    g::i32_011e0150 = 9;
    return 9;
}

// gamecore_sub_01352628 (0x1352628)
uint64_t gamecore_sub_01352628(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x135263cu);
    slot::scrInit(xd, nd, 0x1352644u);
    tick(8);
    ReleaseGame(1);
    g::i32_001e1340 = 1;
    slot::adpcmGamePause(0, xd, nd, 0x135265cu);
    slot::sndSepPauseAll(0, xd, nd, 0x1352664u);
    g::i32_01465bcc = 0;
    tick(8);
    const int32_t n1 = _omakeSelectFlagChk(25);
    if (n1 == 0)
    {
        tick(8);
        end_check_and_boot_boss_subjective_camera_lws_animation(0, 0, 0, 0, 0, 0, fr);
        g::i32_01465bb8 = 0;
    }
    else
    {
        g::i32_01465bb8 = 1;
        slot::begin_check_and_boot_boss_subjective_camera_lws_animation(xd, nd, 0x1352684u);
    }
    if (g::i32_01465d2c == 0)
        return 0x1460000ull;
    int32_t n2{}, n6{}, n5{}, n3{}, n4{};
    return fadeIn(0, 0, n2, n3, n4, n5, n6, 0.39999998f, fr + 16);
}

// gamecore_sub_013526E0 (0x13526e0)
int32_t gamecore_sub_013526E0(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13526f8u);
    slot::scrInit(xd, nd, 0x1352704u);
    tick(8);
    float x1{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1352704u, 0x1352708u>()), n2, 0, n1, 0, g::a_01465bd0, slot::reg(10), slot::reg(11), fr, x1);
    int32_t n3 = at<int32_t>(n1);
    if (n3 != 0)
    {
        r_f0 = x1;
        return n3;
    }
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, x1, nd, 0x1352740u);
        n3 = at<int32_t>(n1);
        if (n3 != 0)
        {
            r_f0 = x1;
            return n3;
        }
    }
}

// gamecore_sub_013527A0 (0x13527a0)
int32_t gamecore_sub_013527A0()
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13527b0u);
    slot::scrInit(xd, nd, 0x13527b8u);
    g::i32_01465bcc = 0;
    g::i32_011e0150 = 3;
    return 3;
}

// gamecore_sub_013527D8 (0x13527d8)
int32_t gamecore_sub_013527D8(int32_t n1)
{
    return bgmStop(n1, 0, 1.5f);
}

// gameflowJumpOp2DemoNoSkip (0x13527f8)
void gameflowJumpOp2DemoNoSkip(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1352810u);
    at<float>(fr) = -292.0f;
    at<float>(fr + 4) = 1e+01f;
    at<float>(fr + 8) = -2.9e+02f;
    at<float>(fr + 12) = 1.0f;
    slot::GetQuaternionByDegEulerYXZ(fr + 16, 0.0f, -0.0f, 0.0f, fr, xd, nd, 0x1352858u);
    slot::DebugSetObjectGeometry(n7, fr + 16, fr, fr, xd, nd, 0x1352868u);
}

// gamecore_sub_01352888 (0x1352888)
void gamecore_sub_01352888(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t nd{};
    float xd{};
    tick(8);
    n1 = getFogUnderWater();
    n2 = g::i32_01465d24;
    n3 = at<int32_t>(n1);
    if (n2 != 0)
    {
        if (n3 != 0)
            goto L_13528fc;
        slot::seStop(n2, fr, xd, nd, 0x13528f0u);
        g::i32_01465d24 = 0;
    }
    else
    {
        if (n3 == 0)
            goto L_1352918;
        n4 = at<int32_t>(linked<0x13528b8u, 0x13528c0u>());
        if (n4 != g::i32_001e0ed4)
        {
            n5 = slot::sePlay(n4, 0, fr, xd, nd, 0x13528d8u);
            g::i32_01465d24 = n5;
        }
    }
    if (n3 != 0)
        goto L_13528fc;
L_1352918:;
    soundSetRevMode(1, 2);
    return;
L_13528fc:;
    soundSetRevMode(0, 2);
}

// gamecore_sub_01352938 (0x1352938)
void gamecore_sub_01352938(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::sePlaySystemSound(at<int32_t>(linked<0x1352938u, 0x1352940u>()), n1, fr, xd, nd, 0x1352950u);
    g::i32_01465b9c = n2;
}

// gamecore_sub_01352968 (0x1352968)
void gamecore_sub_01352968(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::sePlaySystemSound(at<int32_t>(linked<0x1352968u, 0x1352970u>()), n1, fr, xd, nd, 0x1352984u);
    g::i32_01465ba4 = n2;
    const int32_t n3 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135299cu);
    tick(8);
    SetGeometryPointerNodePosState(18743504, n3, 0, g::a_001e0f40, g::a_001e0fd0);
    const int32_t n4 = slot::sePlay3D(at<int32_t>(linked<0x13529bcu, 0x13529c0u>()), 18743504, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13529d4u);
    g::i32_01465ba8 = n4;
}

// gamecore_sub_01352AC8 (0x1352ac8)
int32_t gamecore_sub_01352AC8(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n1 = gcCheckStageLoadFinish();
        if (n1 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x1352ae0u);
    }
    const int32_t n2 = g::i32_011e0168;
    g::i32_011e0164 = 0;
    if (n2 == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1352b10u);
        } while (g::i32_011e0168 == 0);
    }
    int32_t n6{}, n5{}, n3{}, n4{};
    return stagemanager_unloadstagecore(143, n3, n4, n5, n6, fr + 16);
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
    if (n2 != 0)
        _gameFlagCls(28);
    else
        _gameFlagSet(28);
    const int32_t n3 = getHorseStandByMode();
    if (n3 == 0)
        _gameFlagCls(30);
    else
        _gameFlagSet(30);
    gameFlagCheckPointSave(18743696, 18743796, 18744196, 18744596, 18745396, 18759088, fr);
    backStageCheckPointSave(18746196);
    const int32_t n4 = getSprLogWorkAddress();
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::getSprLogWorkSize(xd, nd, 0x1352ce4u);
    lib::memcpy(18746784, n4, n5);
    const int32_t n6 = getSprLogStatusAddress();
    const int32_t n7 = slot::getSprLogStatusSize(xd, nd, 0x1352d04u);
    lib::memcpy(18759072, n6, n7);
    g::i8_011e3dac = n1;
    return 0.0f;
}

// gStatCheckPointLoad (0x1352d38)
int32_t gStatCheckPointLoad(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    gameFlagCheckPointLoad(18743696, 18743796, 18744196, 18744596, 18745396, 18759088);
    tick(8);
    backStageCheckPointLoad(18746196);
    tick(8);
    const int32_t n1 = getSprLogWorkAddress();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSprLogWorkSize(xd, nd, 0x1352d94u);
    tick(8);
    lib::memcpy(n1, 18746784, n2);
    tick(8);
    const int32_t n3 = getSprLogStatusAddress();
    const int32_t n4 = slot::getSprLogStatusSize(xd, nd, 0x1352db4u);
    tick(8);
    lib::memcpy(n3, 18759072, n4);
    const int32_t n5 = slot::_gameFlagChk(28, xd, nd, 0x1352dccu);
    if (n5 == 0)
    {
        const int32_t n6 = slot::_gameFlagChk(30, xd, nd, 0x1352e00u);
        if (n6 != 0)
        {
            tick(8);
            gameflowSetJumpSekiban(1);
        }
    }
    else
    {
        const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1352de0u);
        if (n7 != 0)
        {
            tick(8);
            gStatUnloadHorseChara(slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        }
    }
    const int32_t n8 = slot::getGameHardMode(xd, nd, 0x1352e18u);
    tick(8);
    SetDamageClassDamageTableType(n8);
    return g::u8_011e3dac;
}

// gStatReloadHorseChara (0x1353188)
void gStatReloadHorseChara(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n1{}, nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n9{}, n6{}, n7{}, n8{}, n16{}, n17{}, n18{}, n19{};
    n1 = linkhi<0x1353190u>();
    slot::gStatRestartHorseChara(fr, xd, nd, 0x13531b4u);
    p1 = linked<0x1353190u, 0x13531b4u>();
    n2 = at<int32_t>(p1 + 12);
    n3 = at<int32_t>(p1 + 16);
    if (n2 - 1 > 0)
    {
        p2 = n3 + 20;
        n4 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            n5 = _omakeSelectFlagChk(at<int32_t>(p2 + 4));
            if (n5 != 0)
            {
                n3 = p2;
                goto L_13531f4;
            }
            if (n4 + 1 >= n2 - 1)
                break;
            p2 += 20;
            n4 += 1;
        }
    }
L_13531f4:;
    p3 = n1 + linklo<0x1353204u>();
    if (at<int32_t>(n3) == g::i32_01465dd4)
        return;
    n10 = at<int32_t>(p3 + 12);
    n11 = at<int32_t>(p3 + 16);
    if (n10 - 1 > 0)
    {
        p4 = n11 + 20;
        n12 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            n13 = _omakeSelectFlagChk(at<int32_t>(p4 + 4));
            if (n13 != 0)
            {
                n11 = p4;
                goto L_1353244;
            }
            if (n12 + 1 >= n10 - 1)
                break;
            p4 += 20;
            n12 += 1;
        }
    }
L_1353244:;
    n14 = g::i32_01465dd4;
    n15 = at<int32_t>(n11);
    if (n14 != 0)
    {
        if (n15 == n14)
        {
            p5 = n1 + linklo<0x1353254u>();
            goto L_1353280;
        }
        tick(8);
        stagemanager_unloadstagecore(n14, n6, n7, n8, n9, fr);
    }
    if (n15 != 0)
        slot::stagemanager_loadstagecore(g::a_001e0c88, n15, -1, 0, n8, n9, fr, xd, nd, 0x135327cu);
    p5 = n1 + linklo<0x135327cu>();
L_1353280:;
    n16 = at<int32_t>(p5 + 12);
    n17 = at<int32_t>(p5 + 16);
    if (n16 - 1 > 0)
    {
        p6 = n17 + 20;
        n18 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            n19 = _omakeSelectFlagChk(at<int32_t>(p6 + 4));
            if (n19 != 0)
            {
                n17 = p6;
                goto L_13532c4;
            }
            if (n18 + 1 >= n16 - 1)
                break;
            p6 += 20;
            n18 += 1;
        }
    }
L_13532c4:;
    at<int32_t>(g::a_01465dd4) = at<int32_t>(n17);
}

// gStatCheckPointSave (0x13532f0)
float gStatCheckPointSave(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = stagemanager_getSegmentVariation();
    uint32_t nd{};
    float xd{};
    const uint32_t n2 = slot::SCRGetFirstObj(g::a_01465904, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1353318u);
    tick(8);
    const float x1 = SaveLayoutObjGroupAllGeo(fr);
    return gamecore_sub_01352C30(n1, (int32_t)(n2 != 0), x1, sp);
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

// gStatMcSave (0x1353490)
int32_t gStatMcSave(uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = g::i32_001e133c;
    tick(8);
    iosGetClock(fr);
    tick(8);
    const int32_t n2 = getSavedPlaceId();
    const uint64_t w2 = at<uint64_t>(fr);
    g::i8_011e3db0 = n2;
    g::u64_011e3dd8 = w2;
    g::i32_011e3dc4 = n1;
    tick(8);
    const int32_t n3 = mcWrite(w1, 0x11e0190ull, 0x3c90ull, w2, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    if (n3 != 0)
        return n3;
    tick(8);
    setSavedClock(fr);
    tick(8);
    setSavedGameTime(n1);
    return n3;
}

// gStatMcLoad (0x1353518)
int32_t gStatMcLoad(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = mcRead(w1, 0x11e0190ull, 0x3c90ull, w2, w3, w4, w5, w6, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    if (n1 != 0)
        return n1;
    g::i32_001e133c = g::i32_011e3dc4;
    tick(8);
    setSavedClock(18759128);
    return n1;
}

// gStatGobjDispGflagChk (0x13535e8)
int32_t gStatGobjDispGflagChk(gptr<S7094> p1)
{
    const int32_t n1 = p1->p_0008;
    if (n1 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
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
    return _gameFlagSet(n1);
}

// gStatGobjDispGflagCls (0x1353680)
int32_t gStatGobjDispGflagCls(gptr<S7096> p1)
{
    const int32_t n1 = p1->i32_0008;
    if (n1 == 0)
        return p1;
    if (((uint32_t)p1->i32_0010 >> 1 & 1) != 1)
        return _gameFlagCls(n1);
    return _gameFlagSet(n1);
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

// gStatUnloadPlayerChara (0x1353810)
void gStatUnloadPlayerChara(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n5 = at<int32_t>(g::i32_01465dcc + 4);
    if (n5 != 0)
    {
        tick(8);
        stagemanager_unloadstagecore(n5, n1, n2, n3, n4, fr);
    }
    at<int32_t>(g::a_01465dcc) = g::a_01465d80;
    const int32_t n6 = at<int32_t>(g::i32_01465dd0 + 4);
    if (n6 == 0)
        g::i32_01465dd0 = 0;
    else
    {
        tick(8);
        stagemanager_unloadstagecore(n6, n1, n2, n3, n4, fr);
        g::i32_01465dd0 = 0;
    }
    const int32_t n7 = g::i32_01465dc4;
    if (n7 != 0)
    {
        tick(8);
        stagemanager_unloadstagecore(n7, n1, n2, n3, n4, fr);
        g::i32_01465dc4 = 0;
    }
    const int32_t n8 = g::i32_01465dc8;
    if (n8 != 0)
    {
        tick(8);
        stagemanager_unloadstagecore(n8, n1, n2, n3, n4, fr);
        g::i32_01465dc8 = 0;
    }
    const int32_t n9 = g::i32_01465dc0;
    if (n9 == 0)
    {
        g::i32_01465dc0 = 0;
        return;
    }
    tick(8);
    stagemanager_unloadstagecore(n9, n1, n2, n3, n4, fr);
    g::i32_01465dc0 = 0;
}

// gStatGetHorseDemoStageIndex (0x13538e8)
int32_t gStatGetHorseDemoStageIndex()
{
    const uint32_t p1 = linked<0x13538ecu, 0x13538f4u>();
    const int32_t n1 = at<int32_t>(p1 + 12);
    const int32_t n2 = at<int32_t>(p1 + 16);
    uint32_t p2{};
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
    uint32_t p1{}, p2{}, n5{}, p3{}, p4{};
    int32_t n1{}, n2{}, n3{}, n4{}, n6{};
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

// gStatLoadHorseChara (0x1353a58)
void gStatLoadHorseChara(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    uint32_t p1{}, p2{}, p3{}, nd{}, p4{};
    float xd{};
    n6 = linkhi<0x1353a74u>();
    p1 = linked<0x1353a74u, 0x1353a7cu>();
    n7 = at<int32_t>(p1 + 12);
    n8 = at<int32_t>(p1 + 16);
    if (n7 - 1 > 0)
    {
        p2 = n8 + 20;
        n9 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            n10 = _omakeSelectFlagChk(at<int32_t>(p2 + 4));
            if (n10 != 0)
            {
                n8 = p2;
                goto L_1353ac4;
            }
            if (n9 + 1 >= n7 - 1)
                break;
            p2 += 20;
            n9 += 1;
        }
    }
L_1353ac4:;
    n11 = g::i32_01465dd4;
    n12 = at<int32_t>(n8);
    if (n11 != 0)
    {
        if (n12 == n11)
        {
            p3 = n6 + linklo<0x1353ad8u>();
            goto L_1353b04;
        }
        tick(8);
        stagemanager_unloadstagecore(n11, n2, n3, n4, n5, fr);
    }
    if (n12 != 0)
        slot::stagemanager_loadstagecore(g::a_001e0c88, n12, n1, 0, n4, n5, fr, xd, nd, 0x1353b00u);
    p3 = n6 + linklo<0x1353b00u>();
L_1353b04:;
    n13 = at<int32_t>(p3 + 12);
    n14 = at<int32_t>(p3 + 16);
    if (n13 - 1 > 0)
    {
        p4 = n14 + 20;
        n15 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            n16 = _omakeSelectFlagChk(at<int32_t>(p4 + 4));
            if (n16 != 0)
            {
                n14 = p4;
                at<int32_t>(g::a_01465dd4) = at<int32_t>(n14);
                return;
            }
            if (n15 + 1 >= n13 - 1)
                break;
            p4 += 20;
            n15 += 1;
        }
    }
    at<int32_t>(g::a_01465dd4) = at<int32_t>(n14);
}

// gStatUnloadHorseChara (0x1353b70)
int32_t gStatUnloadHorseChara(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n5 = g::i32_01465dd4;
    int32_t n6{};
    if (n5 == 0)
    {
        n6 = 21364736;
        at<int32_t>(g::a_01465dd4) = 0;
        return n6;
    }
    n6 = stagemanager_unloadstagecore(n5, n1, n2, n3, n4, fr);
    at<int32_t>(g::a_01465dd4) = 0;
    return n6;
}

// gStatLoadAdvertiseHorseChara (0x1353bf8)
void gStatLoadAdvertiseHorseChara(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, p2{};
    int32_t n1{}, n2{}, n3{}, n4{};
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
    uint32_t p1{}, p2{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::getGameClearCnt(xd, nd, 0x1353ed4u);
    g::i32_01465dd8 = 1;
    g::i32_01465ddc = n1;
}

// parseHydeObject (0x1353f80)
float parseHydeObject(int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n7{}, p2{}, p3{}, p4{}, n15{}, p5{}, p6{};
    float x1{}, x2{};
    int32_t n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n18{}, n17{}, n19{}, n20{}, n21{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    p1 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1353fc4u);
    if (p1 == 0)
        return x1;
    if (n3 == 0)
    {
        n5 = n2;
        n6 = n3 - 1;
    }
    else
    {
        n7 = at<int32_t>(n2);
        n8 = n2;
        n6 = n3 - 1;
        for (;;)
        {
            tick(32);
            n9 = n7 & 0x3ffffu;
            p2 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n8 - n9));
            if (p2 == 0)
                p3 = 0;
            else if (p2 == at<int32_t>(g::a_001e0ed4))
                p3 = 0;
            else
                p3 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
            if (p3 != 0 && at<int32_t>(p3 + 8) == n1)
            {
                n10 = 1;
                n5 = n8 + 8;
                n11 = 262143;
                n12 = -1;
                n13 = g::a_001e0ed4;
                goto L_1354068;
            }
            if (n6 - 1 == -1)
            {
                n5 = n8 + 8;
                n6 -= 1;
                n11 = 262143;
                n12 = -1;
                n13 = g::a_001e0ed4;
                break;
            }
            n7 = at<int32_t>(n8 + 8);
            n8 += 8;
            n6 -= 1;
        }
    }
    n10 = 0;
L_1354068:;
    if (n10 == 0)
        n14 = p1 + 268;
    else
    {
        p4 = at<int32_t>(p1 + 324);
        if (p4 == 0)
            n14 = p1 + 268;
        else
        {
            w2 = w1 & 1ull;
            if (n4 != 7)
            {
                w3 = w2 << 6;
                w4 = w2 << 5;
                w5 = w2 << 7;
                n15 = n4;
                n16 = 0;
                for (;;)
                {
                    tick(32);
                    if ((n15 & 1) != 0)
                    {
                        if (n16 == 1)
                        {
                            p5 = at<int32_t>(p1 + 324);
                            at<uint64_t>(p5 + 608) = at<uint64_t>(p5 + 608) & 0xffffffffffffff7full | w5;
                            if (at<int32_t>(p1 + 384) == 0)
                                goto L_13541c8;
                            w6 = at<uint64_t>(at<int32_t>(p1 + 324) + 608);
                            if ((w6 & 0x80ull) != 0ull)
                                n18 = at<int32_t>(p1 + 376);
                            else
                            {
                                if ((w6 & 0x10ull) != 0ull)
                                    goto L_13541c8;
                                n18 = at<int32_t>(p1 + 376);
                            }
                            tick(8);
                            x2 = SetClothAccessSwitch_SystemSetting(n18, (int32_t)(w1 < 1ull), n5, n6, n11, n12, n13, n17, x1, fr);
                            x1 = x2;
                            goto L_13541c8;
                        }
                        if (n16 >= 2)
                        {
                            if (n16 != 2)
                                goto L_13541c8;
                            p6 = at<int32_t>(p1 + 324);
                            w7 = at<uint64_t>(p6 + 608) & 0xffffffffffffffbfull | w3;
                        }
                        else
                        {
                            if (n16 != 0)
                                goto L_13541c8;
                            p6 = at<int32_t>(p1 + 324);
                            w7 = at<uint64_t>(p6 + 608) & 0xffffffffffffffdfull | w4;
                        }
                        at<uint64_t>(p6 + 608) = w7;
                    }
L_13541c8:;
                    if (n16 + 1 >= 3)
                        break;
                    n15 = n4 >> (n16 + 1 & 0x1fu);
                    n16 += 1;
                }
                n14 = p1 + 268;
            }
            else
            {
                at<uint64_t>(p4 + 608) = at<uint64_t>(p4 + 608) & 0xffffffffffffffefull | (w1 & 1ull) << 4;
                if (at<int32_t>(p1 + 384) == 0)
                    n14 = p1 + 268;
                else
                {
                    w8 = at<uint64_t>(at<int32_t>(p1 + 324) + 608);
                    if ((w8 & 0x10ull) == 0ull)
                    {
                        if ((w8 & 0x80ull) != 0ull)
                        {
                            n14 = p1 + 268;
                            goto L_1354204;
                        }
                        n19 = at<int32_t>(p1 + 376);
                    }
                    else
                        n19 = at<int32_t>(p1 + 376);
                    tick(8);
                    SetClothAccessSwitch_SystemSetting(n19, (int32_t)(w1 < 1ull), n5, n6, n11, n12, n13, slot::reg(11), x1, fr);
                    n14 = p1 + 268;
                }
            }
        }
    }
L_1354204:;
    for (;;)
    {
        tick(32);
        tick(8);
        n20 = GetTwoWayLinkNext(n14);
        if (n20 == 0)
            return 0.0f;
        tick(8);
        n21 = GetTwoWayLinkData(n20);
        tick(8);
        parseHydeObject(n21, n2, n3, w1, n4, fr);
        n14 = n20;
    }
}

// gamecore_sub_013549F0 (0x13549f0)
void gamecore_sub_013549F0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n8 = slot::isysGroupForFirst(g::a_014658c8, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1354a1cu);
    int32_t n9{};
    if (n8 == 0)
        n9 = 0;
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n9, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1354a38u);
            const int32_t n10 = slot::isysGroupForNext(n8, xd, nd, 0x1354a44u);
            if (n10 == 0)
                break;
            n9 = at<int32_t>(n10);
            n8 = n10;
        }
    }
    if (n9 != 0)
        slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354a60u);
    int32_t n11 = slot::isysGroupForFirst(g::a_014658cc, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354a74u);
    int32_t n12{};
    if (n11 == 0)
        n12 = 0;
    else
    {
        n12 = at<int32_t>(n11);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1354a90u);
            const int32_t n13 = slot::isysGroupForNext(n11, xd, nd, 0x1354a9cu);
            if (n13 == 0)
                break;
            n12 = at<int32_t>(n13);
            n11 = n13;
        }
    }
    if (n12 != 0)
        slot::isysGroupForExit(n12, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354ab8u);
    int32_t n14 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354ac4u);
    int32_t n15{};
    if (n14 == 0)
        n15 = 0;
    else
    {
        n15 = at<int32_t>(n14);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n15, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1354ae0u);
            const int32_t n16 = slot::isysGroupForNext(n14, xd, nd, 0x1354aecu);
            if (n16 == 0)
                break;
            n15 = at<int32_t>(n16);
            n14 = n16;
        }
    }
    if (n15 != 0)
        slot::isysGroupForExit(n15, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354b08u);
    for (;;)
    {
        tick(32);
        int32_t n17 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354b14u);
        int32_t n18{}, n19{};
        if (n17 == 0)
        {
            n18 = 0;
            n19 = 0;
        }
        else
        {
            int32_t n20 = 0;
            for (;;)
            {
                tick(32);
                n18 = at<int32_t>(n17);
                const int32_t n21 = slot::isysGroupForNext(n17, xd, nd, 0x1354b30u);
                if (n21 == 0)
                {
                    n19 = n20 + 1;
                    break;
                }
                n17 = n21;
                n20 += 1;
            }
        }
        if (n18 != 0)
            slot::isysGroupForExit(n18, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1354b48u);
        if (n19 == 0)
            break;
        slot::scrRun(fr, xd, nd, 0x1354b58u);
    }
    slot::scrRunM(30, fr + 32, xd, nd, 0x0u);
}

// loadObj (0x1354b78)
int32_t loadObj(gptr<S1119> p1, gptr<S3729> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t n5{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, p9{}, p10{}, p11{}, p12{}, p13{}, p26{}, p27{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, n50{}, p24{}, p25{}, p28{}, p29{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n39{}, n69{}, n42{}, n15{}, n16{}, n40{}, n41{}, n17{}, n18{}, n67{}, n68{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n55{}, n56{}, n57{}, n58{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n51{}, n52{}, n53{}, n54{}, n59{}, n60{}, n61{}, n66{}, n70{}, n71{}, n72{}, n63{}, n64{}, n62{}, n65{}, n73{};
    float xd{};
    n5 = p1->i32_0000;
    n6 = n5 & 0x3ffffu;
    p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    n7 = n5 & 0x3ffffu;
    n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n7));
    p5 = n8 == 0 || n8 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n8);
    if (at<int32_t>(p5 + 8) != linked<0x1354c5cu, 0x1354c64u>())
    {
        n9 = n5 & 0x3ffffu;
        n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n9));
        p6 = n10 == 0 || n10 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n10);
        if (at<int32_t>(p6 + 8) != linked<0x1354d24u, 0x1354d2cu>())
        {
            n11 = n5 & 0x3ffffu;
            n12 = n11 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n11));
            p7 = n12 == 0 || n12 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n12);
            if (at<int32_t>(p7 + 8) != linked<0x1354d94u, 0x1354d9cu>())
            {
                n13 = n5 & 0x3ffffu;
                n14 = n13 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n13));
                p8 = n14 == 0 || n14 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n14);
                if (!(at<int32_t>(p8 + 8) != linked<0x1354e44u, 0x1354e4cu>()))
                {
                    n39 = slot::_isysCreateObj(n1, 28, 96, 0, g::a_01431c30, 16, n5, p1, fr, xd, nd, 0x1354e78u);
                    if (n39 == 0)
                        goto L_13557a4;
                    tick(8);
                    n69 = initISysPathObj(n39, p2, p4, at<int32_t>(p4 + 12));
                    if (n69 == 0)
                    {
                        n42 = 0;
                        goto L_135573c;
                    }
                    slot::isysAddGroupWithLinkParam(n39, (at<int32_t>(p4 + 12) << 2) + g::a_0146593c, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1354ebcu);
                    n42 = 0;
                    goto L_135573c;
                }
                n15 = n5 & 0x3ffffu;
                n16 = n15 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n15));
                p9 = n16 == 0 || n16 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n16);
                if (!(at<int32_t>(p9 + 8) != linked<0x1354efcu, 0x1354f04u>()))
                {
                    if (n3 != 0)
                    {
                        n39 = 0;
                        n40 = n5;
                        n41 = p1;
                        n42 = 0;
                        goto L_135573c;
                    }
                    tick(8);
                    n39 = initLayoutObj(g::a_01467ff8, n1, p4, p2, fr, xd);
                    n42 = 0;
                    goto L_135573c;
                }
                n17 = n5 & 0x3ffffu;
                n18 = n17 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n17));
                p10 = n18 == 0 || n18 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n18);
                if (!(at<int32_t>(p10 + 8) != linked<0x1354f6cu, 0x1354f74u>()))
                {
                    n67 = slot::GetGeometryPointerObject(p2->i32_0020, xd, nd, 0x1354f88u);
                    n68 = at<int32_t>(p4 + 20);
                    if (n68 == 0)
                        n68 = g::a_01356588;
                    tick(8);
                    n39 = initAliasLayoutObj(n1, p4, p2, n68, n67, n4, 1, fr, xd);
                    n42 = 0;
                    goto L_135573c;
                }
                n19 = n5 & 0x3ffffu;
                n20 = n19 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n19));
                p11 = n20 == 0 || n20 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n20);
                if (at<int32_t>(p11 + 8) != linked<0x1354ff4u, 0x1354ffcu>())
                {
                    n21 = n5 & 0x3ffffu;
                    n22 = n21 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n21));
                    p12 = n22 == 0 || n22 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n22);
                    if (at<int32_t>(p12 + 8) != linked<0x13550acu, 0x13550b4u>())
                    {
                        n23 = n5 & 0x3ffffu;
                        n24 = n23 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n23));
                        p13 = n24 == 0 || n24 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n24);
                        if (!(at<int32_t>(p13 + 8) != linked<0x135519cu, 0x13551a4u>()))
                        {
                            n55 = n5 & 0x3ffffu;
                            p26 = n55 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n55));
                            if (p26 == 0)
                                p27 = 0;
                            else
                                p27 = p26 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p26 + 16));
                            n56 = (uint32_t)at<int32_t>(p27 + 20) >> 15 & 1;
                            if (n56 == 0)
                                n57 = at<int32_t>(p27 + 112);
                            else
                            {
                                if (n3 != 0)
                                {
                                    n39 = 0;
                                    n40 = n5;
                                    n41 = p1;
                                    n42 = 0;
                                    goto L_135573c;
                                }
                                n57 = at<int32_t>(p27 + 112);
                            }
                            if (n57 == 0)
                                n57 = g::a_013cfa18;
                            at<int32_t>(fr) = 1;
                            tick(8);
                            n39 = initScriptAnimationObj(n2, g::a_014658d4, n57, n1, p4, n56 == 0 ? n3 : 0, p2, n4, fr, xd);
                            if (n39 == 0)
                                goto L_13557a4;
                            n58 = g::a_014658c8;
                            goto L_135525c;
                        }
                        n25 = n5 & 0x3ffffu;
                        n26 = n25 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n25));
                        p14 = n26 == 0 || n26 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n26);
                        if (!(at<int32_t>(p14 + 8) != linked<0x13552acu, 0x13552b4u>()))
                        {
                            tick(8);
                            n39 = initLightObj(n1, p4, p2, fr, xd);
                            n42 = 0;
                            goto L_135573c;
                        }
                        n27 = n5 & 0x3ffffu;
                        n28 = n27 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n27));
                        p15 = n28 == 0 || n28 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n28);
                        if (!(at<int32_t>(p15 + 8) != linked<0x135530cu, 0x1355314u>()))
                        {
                            tick(8);
                            n39 = initAmbientLightObj(n1, p4, n5, p1, fr, xd);
                            n42 = 0;
                            goto L_135573c;
                        }
                        n29 = n5 & 0x3ffffu;
                        n30 = n29 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n29));
                        p16 = n30 == 0 || n30 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n30);
                        if (!(at<int32_t>(p16 + 8) != linked<0x135536cu, 0x1355374u>()))
                        {
                            n39 = slot::initScriptSpriteObj(n1, p4, 0, 0, n4, 1, fr, xd, nd, 0x135539cu);
                            n42 = 0;
                            goto L_135573c;
                        }
                        n31 = n5 & 0x3ffffu;
                        n32 = n31 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n31));
                        p17 = n32 == 0 || n32 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n32);
                        if (!(at<int32_t>(p17 + 8) != linked<0x13553dcu, 0x13553e4u>()))
                        {
                            tick(8);
                            n39 = initScriptSpriteMenuObj(n1, p4, 0, 0, n4, 1, fr, xd);
                            n42 = 0;
                            goto L_135573c;
                        }
                        n33 = n5 & 0x3ffffu;
                        n34 = n33 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n33));
                        p18 = n34 == 0 || n34 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n34);
                        if (at<int32_t>(p18 + 8) != linked<0x135544cu, 0x1355454u>())
                        {
                            n35 = n5 & 0x3ffffu;
                            n36 = n35 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n35));
                            p19 = n36 == 0 || n36 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n36);
                            if (at<int32_t>(p19 + 8) != linked<0x13555d4u, 0x13555dcu>())
                            {
                                n37 = n5 & 0x3ffffu;
                                n38 = n37 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n37));
                                p20 = n38 == 0 || n38 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n38);
                                if (at<int32_t>(p20 + 8) == linked<0x1355644u, 0x135564cu>())
                                {
                                    n39 = 0;
                                    n40 = n5;
                                    n41 = p1;
                                    n42 = 0;
                                    goto L_135573c;
                                }
                                n43 = n5 & 0x3ffffu;
                                n44 = n43 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n43));
                                p21 = n44 == 0 || n44 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n44);
                                if (at<int32_t>(p21 + 8) == linked<0x135568cu, 0x1355694u>())
                                {
                                    n39 = 0;
                                    n40 = n5;
                                    n41 = p1;
                                    n42 = 0;
                                    goto L_135573c;
                                }
                                n45 = n5 & 0x3ffffu;
                                n46 = n45 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n45));
                                p22 = n46 == 0 || n46 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n46);
                                if (at<int32_t>(p22 + 8) == linked<0x13556d4u, 0x13556dcu>())
                                {
                                    n39 = 0;
                                    n40 = n5;
                                    n41 = p1;
                                    n42 = 0;
                                    goto L_135573c;
                                }
                                n47 = n5 & 0x3ffffu;
                                n48 = n47 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n47));
                                p23 = n48 == 0 || n48 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n48);
                                if (at<int32_t>(p23 + 8) != linked<0x135571cu, 0x1355724u>())
                                {
                                    n39 = 0;
                                    n40 = n5;
                                    n41 = p1;
                                    n42 = 0;
                                    goto L_135573c;
                                }
                                tick(8);
                                n49 = GetStageAreaNumberByPos(p2->p_0000, 0.0f, fr, xd);
                                at<int32_t>(p4 + 12) = n49;
                                n39 = 0;
                                n42 = 0;
                                goto L_135573c;
                            }
                            at<float>(p4 + 188) = p2->p_0000->f32_0000;
                            at<float>(p4 + 192) = p2->p_0000->f32_0004;
                            at<float>(p4 + 196) = p2->p_0000->f32_0008;
                            n39 = 0;
                            n40 = n5;
                            n41 = p1;
                            n42 = 0;
                            goto L_135573c;
                        }
                        n50 = at<int32_t>(p4 + 4);
                        n51 = n50 & 0x3ffffu;
                        p24 = n51 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n51));
                        if (p24 != 0 && p24 != g::i32_001e0ed4)
                            p25 = at<int32_t>(p24 + 16) + (n50 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
                        else
                            p25 = 0;
                        n52 = at<int32_t>(p25 + 252);
                        if (n52 == 0)
                            n52 = g::a_01356600;
                        at<int32_t>(fr) = 1;
                        tick(8);
                        n39 = initScriptLwsorientObj(g::a_014658cc, n1, p4, p2, n4, n2, n52, 0, fr);
                        if (n39 == 0)
                            goto L_13557a4;
                        slot::isysAddGroupWithLinkParam(n39, g::a_014658d4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x135551cu);
                        n53 = at<int32_t>(p25 + 4);
                        if (n53 != 5)
                            slot::isysAddGroupWithLinkParam(n39, (n53 << 2) + g::a_014658d8, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1355548u);
                        if (at<int32_t>(p25 + 252) == g::a_01345298)
                        {
                            tick(8);
                            n54 = GetScriptPriorityGroup(n4);
                            tick(8);
                            _isysDeleteGroup(n39, n54, 0, fr, xd);
                            tick(8);
                            AddDefaultAIGroup(n39, 0, 0, 0, 0, fr);
                        }
                    }
                    else
                    {
                        n39 = slot::initScriptCharObj(n1, p4, p2, n4, n2, g::a_01356588, g::a_013cfed0, 1, fr, xd, nd, 0x13550ecu);
                        if (n39 == 0)
                            goto L_13557a4;
                        slot::isysAddGroupWithLinkParam(n39, g::a_014658d4, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1355110u);
                        n59 = at<int32_t>(p4 + 4);
                        if (n59 != 5)
                            slot::isysAddGroupWithLinkParam(n39, (n59 << 2) + g::a_014658d8, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135513cu);
                        slot::isysAddGroupWithLinkParam(n39, (at<int16_t>(p4 + 8) << 2) + g::a_014658f8, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135515cu);
                    }
                    if (n3 == 0)
                    {
                        n3 = n60;
                        n42 = 1;
                        goto L_135573c;
                    }
                    tick(8);
                    CharaCtrlSetOutsideScriptCtrlStatus(n39, at<int32_t>(at<int32_t>(linked<0x1355580u, 0x1355588u>()) + 4), fr);
                    n42 = 1;
                    goto L_135573c;
                }
                if (n3 != 0)
                {
                    n39 = 0;
                    n40 = n5;
                    n41 = p1;
                    n42 = 0;
                    goto L_135573c;
                }
                tick(8);
                n39 = initScriptLayoutObj(n1, p4, p2, 0, at<int8_t>(p4 + 36) < 0 ? n4 : 5, 0, 1, fr, xd);
                if (n39 == 0)
                    goto L_13557a4;
                slot::isysAddGroupWithLinkParam(n39, g::a_014658d4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1355060u);
                n61 = at<int32_t>(p4 + 4);
                if (n61 == 5)
                {
                    n42 = 0;
                    goto L_135573c;
                }
                n58 = (n61 << 2) + g::a_014658d8;
L_135525c:;
                n66 = n39;
            }
            else
            {
                n70 = p2->p_0000;
                at<int32_t>(fr + 36) = p4;
                at<int32_t>(fr + 32) = 0;
                n71 = n70 == 0 ? int32_t(-1) : int32_t(GetStageAreaNumberByPos(n70, 0.0f, fr, xd));
                at<int32_t>(fr + 40) = n71;
                n72 = at<int32_t>(fr + 40);
                at<un64>(fr + 16) = at<un64>(fr + 32);
                at<int32_t>(fr + 24) = n72;
                tick(8);
                n39 = createEventScriptObj(n1, 0, fr + 16, fr, xd);
                if (n39 == 0)
                    goto L_13557a4;
                n58 = g::a_0146594c;
                n66 = n39;
            }
        }
        else
        {
            n39 = slot::createSpecialEffectObj(n1, p4, p2, n2, n3, n4, n5, p1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1354d48u);
            if (n39 == 0)
                goto L_13557a4;
            n58 = g::a_01465950;
            n66 = n39;
        }
        slot::isysAddGroupWithLinkParam(n39, n58, 0, 0, n62, n63, n64, n65, fr, xd, nd, 0x135526cu);
        n39 = n66;
        n42 = 0;
L_135573c:;
        if (n39 == 0)
            goto L_13557a8;
        if (n2 != 0)
            slot::isysAddGroupWithLinkParam(n39, n2, 0, 0, n3, n4, n40, n41, fr, xd, nd, 0x135575cu);
        if (p2->p_0010 != 0)
        {
            slot::isysAddGroupWithLinkParam(n39, g::a_014658c4, 0, 0, n3, n4, n40, n41, fr, xd, nd, 0x135577cu);
            if (p2->p_0010 != 0)
                goto L_1355790;
        }
        if (n42 == 0)
            goto L_13557a4;
L_1355790:;
        slot::isysAddGroupWithLinkParam(n39, g::a_014658c0, 0, 0, n3, n4, n40, n41, fr, xd, nd, 0x13557a4u);
L_13557a4:;
    }
    else
    {
        n73 = n5 & 0x3ffffu;
        p28 = n73 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n73));
        if (p28 == 0)
            p29 = 0;
        else
            p29 = p28 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p28 + 16));
        n39 = at<int32_t>(p29 + 8);
        if (p29 != 0)
        {
            if (n39 != 0)
                return n39;
            slot::iosResetCpuRapCounter(2, xd, nd, 0x1354cc4u);
            tick(8);
            n39 = loadObj(p29, p2, n1, n2, n3, n4, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
            at<int32_t>(p29 + 8) = n39;
        }
    }
L_13557a8:;
    return n39;
}

// gamecore_sub_013557D8 (0x13557d8)
int32_t gamecore_sub_013557D8(gptr<S7125> p1, gptr<S1105> p2, gptr<S4228> p3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p3->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n2));
    int32_t n3{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n3 = 0;
    int32_t n4{};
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
            uint32_t nd{};
            float xd{};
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

// checkReadyPlayerCollision (0x1355ea0)
void checkReadyPlayerCollision(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1355edcu);
    uint64_t w1 = vu.hget(2);
    if (n7 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    int32_t n8 = g::a_01465df8;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        int32_t n10 = g::a_01465df8;
        int32_t n11 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x1355f20u);
            const float x1 = at<float>(n8);
            const float x2 = at<float>(n10);
            at<q128>(fr + 80) = at<q128>(at<int32_t>(p1 + 308));
            const float x3 = at<float>(fr + 88);
            const float x4 = at<float>(fr + 84);
            at<float>(fr + 80) = fin(at<float>(fr + 80)) + fin(x1);
            at<float>(fr + 88) = fin(x3) + fin(x2);
            q128 q1 = at<q128>(fr + 80);
            at<float>(fr + 84) = fin(x4) + 1e+03f;
            at<q128>(fr + 96) = q1;
            at<float>(fr + 100) = fin(at<float>(fr + 100)) - 1e+03f;
            vu.hset(2, q1.hi);
            const uint32_t p2 = slot::GetCharacterClass(n7, xd, nd, 0x1355f78u);
            const uint32_t p3 = slot::GetCharacterClass(n7, xd, nd, 0x1355f84u);
            const int32_t n12 = slot::ClipCollisionDirect(fr, fr + 80, fr + 96, at<int32_t>(p2 + 3640) + (at<int16_t>(p3 + 880) << 2), fr, xd, nd, 0x1355fa4u);
            w1 = vu.hget(2);
            if (n12 != 0)
            {
                const uint64_t w2 = slot::nico_GetGeometryPointerAttr(fr, fr, xd, nd, 0x1355fb4u);
                w1 = vu.hget(2);
                if ((w2 & 0x2000000ull) == 0ull)
                {
                    if (n11 + 1 < 2)
                    {
                        n10 += 4;
                        n11 += 1;
                        continue;
                    }
                    break;
                }
            }
            vu.hset(2, w1);
            return;
        }
        if (n9 + 1 >= 2)
            break;
        n8 += 4;
        n9 += 1;
    }
    const uint32_t p4 = slot::GetLayoutClass(n7, fr, xd, nd, 0x1355fecu);
    q128 q2 = at<q128>(at<int32_t>(p4 + 308));
    at<q128>(fr + 112) = q2;
    vu.hset(2, q2.hi);
    const uint32_t p5 = slot::GetCharacterClass(n7, xd, nd, 0x1356000u);
    at<float>(fr + 116) = fin(at<float>(fr + 68)) + fin(at<float>(at<int32_t>(p5 + 856) + 20));
    w1 = q2.hi;
    vu.hset(2, w1);
}

// commonDataLoad (0x1356050)
int32_t commonDataLoad(gptr<S7129> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    const uint32_t p2 = linked<0x1356054u, 0x135605cu>();
    uint32_t nd{};
    float xd{};
    slot::sheetMgrLoadSegmentIndex(p2, 0, fr + 32, n1, n2, n3, n4, n5, fr, xd, nd, 0x1356088u);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(6);
    uint64_t w3 = vu.hget(7);
    uint32_t p3{};
    if ((uint32_t)(at<int32_t>(fr + 32) - 57007) < 2u)
        p3 = at<int32_t>(p2 + 16);
    else
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(6, w2);
            vu.hset(7, w3);
            slot::scrRun(fr, xd, nd, 0x13560b0u);
            const uint64_t w4 = vu.hget(2);
            const uint64_t w5 = vu.hget(6);
            const uint64_t w6 = vu.hget(7);
            if ((uint32_t)(at<int32_t>(fr + 32) - 57007) < 2u)
                break;
            w1 = w4;
            w2 = w5;
            w3 = w6;
        }
        p3 = at<int32_t>(p2 + 16);
    }
    const int32_t n6 = at<int32_t>(p3 + 28) & 0x3ffffu;
    const uint32_t n7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 28 - n6));
    tick(8);
    const uint32_t p4 = gcGetStageData(0);
    const uint32_t n8 = at<int32_t>(p4 + 4);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n9));
    int32_t n10{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n10 = at<int32_t>(p5 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n10 = 0;
    if (n10 != 0)
        slot::gamecore_sub_01355978(n10, g::a_001e0c88, 0, 4, fr, xd, nd, 0x1356180u);
    q128 q1 = g::q_001e0fd0;
    at<q128>(fr) = q1;
    at<float>(fr + 16) = 0.0f;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 1.0f;
    q128 q2 = at<q128>(fr);
    q128 q3 = at<q128>(fr + 16);
    g::i32_01465e04 = 1;
    g::q_011e3eb0 = q2;
    g::q_011e3ec0 = q3;
    g::i32_01465e08 = -1;
    p1->i32_0000 = -1;
    vu.hset(2, q1.hi);
    vu.hset(6, q3.hi);
    vu.hset(7, q2.hi);
    return (int32_t)(n7 != 0);
}

// st_collisionalias (0x1356588)
void st_collisionalias(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13565a4u);
    for (;;)
    {
        tick(32);
        slot::FlushCollisionWork(n1, fr, xd, nd, 0x13565b8u);
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13565c0u);
        if (at<int32_t>(p1 + 292) != 0)
        {
            tick(8);
            UpdateAliasLayoutObjClothGeometry(n1, fr);
            slot::getClothGeometry(n1, at<int32_t>(p1 + 404), g::f32_014657d0, g::f32_014657d4, fr, xd, nd, 0x13565ecu);
        }
        slot::scrRun(fr, xd, nd, 0x13565f4u);
    }
}

// gamecore_sub_01356600 (0x1356600)
void gamecore_sub_01356600(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::scrRun(fr, xd, nd, 0x1356610u);
    }
}

// unloadObj (0x1356618)
int32_t unloadObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::getBossIndexTimeAttackBestTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f248u); e.sf(0, nb::getBossIndexTimeAttackBestTime(e.i(4))); }
void getBossIndexTimeAttackBestTime_0x134f248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossIndexTimeAttackBestTime(m, c, r); }
void a6ad::setBossIndexTimeAttackBestTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f260u); nb::setBossIndexTimeAttackBestTime(e.i(4), e.f(12)); }
void setBossIndexTimeAttackBestTime_0x134f260(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setBossIndexTimeAttackBestTime(m, c, r); }
void a6ad::getGameClearCntAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f288u); e.si(2, nb::getGameClearCntAdrs()); }
void getGameClearCntAdrs_0x134f288(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGameClearCntAdrs(m, c, r); }
void a6ad::setGmaeClearCnt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f298u); nb::setGmaeClearCnt(e.i(4)); }
void setGmaeClearCnt_0x134f298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setGmaeClearCnt(m, c, r); }
void a6ad::getGameHardModeAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f2b8u); e.si(2, nb::getGameHardModeAdrs()); }
void getGameHardModeAdrs_0x134f2b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGameHardModeAdrs(m, c, r); }
void lift_d1::setGameHardMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f2c8u); nb::setGameHardMode(e.i(4)); }
void setGameHardMode_0x134f2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGameHardMode(m, c, r); }
void a6ad::getSavedGameTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f2f0u); e.si(2, nb::getSavedGameTime()); }
void getSavedGameTime_0x134f2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSavedGameTime(m, c, r); }
void a6ad::setSavedGameTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f300u); nb::setSavedGameTime(e.i(4)); }
void setSavedGameTime_0x134f300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setSavedGameTime(m, c, r); }
void a6ad::getSavedClock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f310u); e.si(2, nb::getSavedClock(e.i(4))); }
void getSavedClock_0x134f310(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSavedClock(m, c, r); }
void lift_d1::setSavedClock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f320u); nb::setSavedClock(e.i(4)); }
void setSavedClock_0x134f320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSavedClock(m, c, r); }
void lift_d1::getSavedPlaceId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f330u); e.si(2, nb::getSavedPlaceId()); }
void getSavedPlaceId_0x134f330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSavedPlaceId(m, c, r); }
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
void gOptionMcSave_0x134fbe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fbe8u); e.si(2, nb::gOptionMcSave(e.l(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::gOptionMcLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fc08u); e.si(2, nb::gOptionMcLoad(e.l(4), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gOptionMcLoad_0x134fc08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gOptionMcLoad(m, c, r); }
void lift_d1::optionFlagInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fdd8u); nb::optionFlagInit(e.i(29)); }
void optionFlagInit_0x134fdd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionFlagInit(m, c, r); }
void lift_d1::getOptionDataAdrsAndSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fe00u); e.si(2, nb::getOptionDataAdrsAndSize(e.i(4))); }
void getOptionDataAdrsAndSize_0x134fe00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getOptionDataAdrsAndSize(m, c, r); }
void lift_d1::st_menupause(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134fe18u); e.si(2, nb::st_menupause(e.i(29))); }
void st_menupause_0x134fe18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_menupause(m, c, r); }
void lift_d1::gamecore_sub_0134FF10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134ff10u); nb::gamecore_sub_0134FF10(e.i(4), e.i(5), e.l(9), e.i(29)); }
void gamecore_sub_0134FF10_0x134ff10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0134FF10(m, c, r); }
void gamecore_sub_01350280_0x1350280(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1350280u); nb::gamecore_sub_01350280(e.i(29)); }
void lift_d1::gamecore_sub_013505E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13505e8u); nb::gamecore_sub_013505E8(e.i(4), e.i(29)); }
void gamecore_sub_013505E8_0x13505e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013505E8(m, c, r); }
void lift_d1::st_gameflow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1350880u); nb::st_gameflow(e.i(29)); }
void st_gameflow_0x1350880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_gameflow(m, c, r); }
void lift_d1::gameflowBossEyeCameraDisable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352030u); nb::gameflowBossEyeCameraDisable(e.i(4)); }
void gameflowBossEyeCameraDisable_0x1352030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowBossEyeCameraDisable(m, c, r); }
void a6ad::gameflowMpegCancelChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352070u); e.si(2, nb::gameflowMpegCancelChk()); }
void gameflowMpegCancelChk_0x1352070(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gameflowMpegCancelChk(m, c, r); }
void lift_d1::gameflowSheetMgrAllReqWait(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352088u); nb::gameflowSheetMgrAllReqWait(e.i(29)); }
void gameflowSheetMgrAllReqWait_0x1352088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowSheetMgrAllReqWait(m, c, r); }
void lift_d1::gameflowSheetMgrSplFsStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13520f8u); nb::gameflowSheetMgrSplFsStart(e.i(4), e.i(29)); }
void gameflowSheetMgrSplFsStart_0x13520f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowSheetMgrSplFsStart(m, c, r); }
void lift_d1::gameflowSheetMgrSplFsEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352170u); nb::gameflowSheetMgrSplFsEnd(e.i(29)); }
void gameflowSheetMgrSplFsEnd_0x1352170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowSheetMgrSplFsEnd(m, c, r); }
void lift_d1::gameflowSelectGameoverMenu(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13521e0u); nb::gameflowSelectGameoverMenu(e.i(4)); }
void gameflowSelectGameoverMenu_0x13521e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowSelectGameoverMenu(m, c, r); }
void gameflowChangeHorse_0x13521f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13521f0u); nb::gameflowChangeHorse(e.i(29)); }
void gameflowJumpOp2DemoSkip_0x1352310(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352310u); nb::gameflowJumpOp2DemoSkip(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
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
void gamecore_sub_013524D8_0x13524d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13524d8u); e.sl(2, nb::gamecore_sub_013524D8()); }
void a6ad::gamecore_sub_01352500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352500u); e.si(2, nb::gamecore_sub_01352500()); }
void gamecore_sub_01352500_0x1352500(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01352500(m, c, r); }
void gamecore_sub_01352528_0x1352528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352528u); e.sl(2, nb::gamecore_sub_01352528()); }
void a6ad::gamecore_sub_01352550(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352550u); e.si(2, nb::gamecore_sub_01352550()); }
void gamecore_sub_01352550_0x1352550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01352550(m, c, r); }
void gamecore_sub_01352578_0x1352578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352578u); e.si(2, nb::gamecore_sub_01352578(e.i(29))); }
void gamecore_sub_013525E0_0x13525e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13525e0u); e.si(2, nb::gamecore_sub_013525E0()); }
void lift_d1::gamecore_sub_01352628(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352628u); e.sl(2, nb::gamecore_sub_01352628(e.i(29))); }
void gamecore_sub_01352628_0x1352628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01352628(m, c, r); }
void lift_d1::gamecore_sub_013526E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13526e0u); float r1; e.si(2, nb::gamecore_sub_013526E0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013526E0_0x13526e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013526E0(m, c, r); }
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
void lift_d1::gameflowJumpOp2DemoNoSkip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13527f8u); nb::gameflowJumpOp2DemoNoSkip(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gameflowJumpOp2DemoNoSkip_0x13527f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameflowJumpOp2DemoNoSkip(m, c, r); }
void a6ad::gamecore_sub_01352878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352878u); e.si(2, nb::gamecore_sub_01352878()); }
void gamecore_sub_01352878_0x1352878(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01352878(m, c, r); }
void lift_d1::gamecore_sub_01352888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352888u); nb::gamecore_sub_01352888(e.i(29)); }
void gamecore_sub_01352888_0x1352888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01352888(m, c, r); }
void lift_d1::gamecore_sub_01352938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352938u); nb::gamecore_sub_01352938(e.i(11), e.i(29)); }
void gamecore_sub_01352938_0x1352938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01352938(m, c, r); }
void lift_d1::gamecore_sub_01352968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352968u); nb::gamecore_sub_01352968(e.i(11), e.i(29)); }
void gamecore_sub_01352968_0x1352968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01352968(m, c, r); }
void lift_d1::gamecore_sub_01352AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352ac8u); e.si(2, nb::gamecore_sub_01352AC8(e.i(29))); }
void gamecore_sub_01352AC8_0x1352ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01352AC8(m, c, r); }
void lift_d1::gameModeSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352b30u); nb::gameModeSet(e.i(4)); }
void gameModeSet_0x1352b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameModeSet(m, c, r); }
void lift_d1::gameModeCls(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352b88u); nb::gameModeCls(e.i(4)); }
void gameModeCls_0x1352b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameModeCls(m, c, r); }
void lift_d1::gameModeInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352c00u); nb::gameModeInit(); }
void gameModeInit_0x1352c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameModeInit(m, c, r); }
void lift_d1::gamecore_sub_01352C30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352c30u); e.sf(0, nb::gamecore_sub_01352C30(e.i(4), e.i(5), e.f(0), e.i(29))); }
void gamecore_sub_01352C30_0x1352c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01352C30(m, c, r); }
void lift_d1::gStatCheckPointLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352d38u); e.si(2, nb::gStatCheckPointLoad(e.i(29))); }
void gStatCheckPointLoad_0x1352d38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatCheckPointLoad(m, c, r); }
void lift_d1::gStatReloadHorseChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353188u); nb::gStatReloadHorseChara(e.i(29)); }
void gStatReloadHorseChara_0x1353188(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatReloadHorseChara(m, c, r); }
void lift_d1::gStatCheckPointSave(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13532f0u); e.sf(0, nb::gStatCheckPointSave(e.i(29))); }
void gStatCheckPointSave_0x13532f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatCheckPointSave(m, c, r); }
void a7ad::gStatOmakeSave(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353410u); nb::gStatOmakeSave(e.i(29)); }
void gStatOmakeSave_0x1353410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gStatOmakeSave(m, c, r); }
void lift_d1::gStatPlaceIdToSavePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353440u); e.si(2, nb::gStatPlaceIdToSavePoint(e.i(4))); }
void gStatPlaceIdToSavePoint_0x1353440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatPlaceIdToSavePoint(m, c, r); }
void gStatMcSave_0x1353490(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353490u); e.si(2, nb::gStatMcSave(e.l(4), e.i(29))); }
void lift_d1::gStatMcLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353518u); e.si(2, nb::gStatMcLoad(e.l(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gStatMcLoad_0x1353518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatMcLoad(m, c, r); }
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
void lift_d1::gStatGetGObjAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13536d8u); e.si(2, nb::gStatGetGObjAdrs(e.i(4))); }
void gStatGetGObjAdrs_0x13536d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGetGObjAdrs(m, c, r); }
void a6ad::gStatStartTimeAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13536e0u); e.si(2, nb::gStatStartTimeAttack()); }
void gStatStartTimeAttack_0x13536e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gStatStartTimeAttack(m, c, r); }
void a6ad::gStatStopTimeAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353708u); nb::gStatStopTimeAttack(); }
void gStatStopTimeAttack_0x1353708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gStatStopTimeAttack(m, c, r); }
void lift_d1::gStatGetPlayerAccessoriesDamgeRaitoToPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353730u); e.sf(0, nb::gStatGetPlayerAccessoriesDamgeRaitoToPlayer()); }
void gStatGetPlayerAccessoriesDamgeRaitoToPlayer_0x1353730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGetPlayerAccessoriesDamgeRaitoToPlayer(m, c, r); }
void lift_d1::gStatGetPlayerAccessoriesDamgeRaitoToBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353768u); e.sf(0, nb::gStatGetPlayerAccessoriesDamgeRaitoToBoss()); }
void gStatGetPlayerAccessoriesDamgeRaitoToBoss_0x1353768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGetPlayerAccessoriesDamgeRaitoToBoss(m, c, r); }
void gStatUnloadPlayerChara_0x1353810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353810u); nb::gStatUnloadPlayerChara(e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::gStatGetHorseDemoStageIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13538e8u); e.si(2, nb::gStatGetHorseDemoStageIndex()); }
void gStatGetHorseDemoStageIndex_0x13538e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGetHorseDemoStageIndex(m, c, r); }
void lift_d1::gStatGetHorseDemoISYSObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353968u); e.si(2, nb::gStatGetHorseDemoISYSObj()); }
void gStatGetHorseDemoISYSObj_0x1353968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatGetHorseDemoISYSObj(m, c, r); }
void lift_d1::gStatLoadHorseChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353a58u); nb::gStatLoadHorseChara(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gStatLoadHorseChara_0x1353a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatLoadHorseChara(m, c, r); }
void lift_d1::gStatUnloadHorseChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353b70u); e.si(2, nb::gStatUnloadHorseChara(e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gStatUnloadHorseChara_0x1353b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatUnloadHorseChara(m, c, r); }
void a7ad::gStatLoadAdvertiseHorseChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353bf8u); nb::gStatLoadAdvertiseHorseChara(e.i(29)); }
void gStatLoadAdvertiseHorseChara_0x1353bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gStatLoadAdvertiseHorseChara(m, c, r); }
void a7ad::gStatUnloadAdvertiseHorseChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353c80u); nb::gStatUnloadAdvertiseHorseChara(e.i(29)); }
void gStatUnloadAdvertiseHorseChara_0x1353c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gStatUnloadAdvertiseHorseChara(m, c, r); }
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
void lift_d1::parseHydeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353f80u); e.sf(0, nb::parseHydeObject(e.i(4), e.i(5), e.i(6), e.l(7), e.i(8), e.i(29))); }
void parseHydeObject_0x1353f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::parseHydeObject(m, c, r); }
void lift_d1::jumphokoraflowDemoStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13549a0u); e.si(2, nb::jumphokoraflowDemoStart()); }
void jumphokoraflowDemoStart_0x13549a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::jumphokoraflowDemoStart(m, c, r); }
void lift_d1::jumphokoraflowDemoEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13549b0u); e.si(2, nb::jumphokoraflowDemoEnd(e.i(4))); }
void jumphokoraflowDemoEnd_0x13549b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::jumphokoraflowDemoEnd(m, c, r); }
void lift_d1::jumphokoraGetDemoInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13549d0u); nb::jumphokoraGetDemoInfo(e.i(4), e.i(5)); }
void jumphokoraGetDemoInfo_0x13549d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::jumphokoraGetDemoInfo(m, c, r); }
void lift_d1::gamecore_sub_013549F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13549f0u); nb::gamecore_sub_013549F0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_013549F0_0x13549f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013549F0(m, c, r); }
void lift_d1::loadObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1354b78u); e.si(2, nb::loadObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void loadObj_0x1354b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadObj(m, c, r); }
void lift_d1::gamecore_sub_013557D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13557d8u); e.si(2, nb::gamecore_sub_013557D8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013557D8_0x13557d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013557D8(m, c, r); }
void checkReadyPlayerCollision_0x1355ea0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1355ea0u); nb::checkReadyPlayerCollision(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::commonDataLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356050u); e.si(2, nb::commonDataLoad(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void commonDataLoad_0x1356050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::commonDataLoad(m, c, r); }
void lift_d1::gcCheckStageLoadFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356570u); e.si(2, nb::gcCheckStageLoadFinish()); }
void gcCheckStageLoadFinish_0x1356570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gcCheckStageLoadFinish(m, c, r); }
void lift_d1::st_collisionalias(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356588u); nb::st_collisionalias(e.i(29)); }
void st_collisionalias_0x1356588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_collisionalias(m, c, r); }
void gamecore_sub_01356600_0x1356600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356600u); nb::gamecore_sub_01356600(e.i(29)); }
void lift_d1::unloadObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1356618u); float r1; e.si(2, nb::unloadObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void unloadObj_0x1356618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadObj(m, c, r); }
#endif
