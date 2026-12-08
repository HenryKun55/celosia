// nb_native_23.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    scrInit();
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
    scrInit();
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

// getStageChipIDWithOffset (0x135db68)
int32_t getStageChipIDWithOffset(gptr<S7221> p1, gptr<S7222> p2, gptr<S7223> p3, gptr<S7224> p4, gptr<S7225> p5, float &r_f0)
{
    const float x1 = fdiv(fin(-p1->f32_0008) - fin(g::f32_01465ed4), fin(g::f32_01465ec4));
    const float x2 = fdiv(fin(-p1->f32_0000) - fin(g::f32_01465ed0), fin(g::f32_01465ec0));
    p2->f32_0000 = asfloat((uint32_t)toint(x2));
    p3->f32_0000 = asfloat((uint32_t)toint(x1));
    p4->f32_0000 = x2 - (float)asint(p2->f32_0000);
    const float x3 = (float)asint(p3->f32_0000);
    p5->f32_0000 = x1 - x3;
    r_f0 = x3;
    return g::a_01465e80;
}

// getSeamlessStageCenter (0x135dca8)
int32_t getSeamlessStageCenter(gptr<S7231> p1, gptr<S7232> p2, float &r_f0)
{
    const float x1 = p2->f32_0008;
    const float x2 = fin(g::f32_01465ed0);
    const float x3 = fin(g::f32_01465ec0);
    const float x4 = g::f32_01465ed4;
    const float x5 = g::f32_01465ec4;
    const int32_t n1 = toint(fdiv(fin(-p2->f32_0000) - x2, x3));
    p1->f32_0000 = -((float)n1 * x3 + x3 * 0.5f + x2);
    const float x6 = fin(g::f32_01465ec4);
    const float x7 = g::f32_01465ed4;
    p1->f32_0008 = -((float)toint(fdiv(fin(-x1) - fin(x4), fin(x5))) * x6 + x6 * 0.5f + fin(x7));
    r_f0 = x7;
    return n1;
}

// getStageLayout (0x135dd68)
int32_t getStageLayout(int32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4;
    if (n1 < 0)
        n4 = -1;
    else
    {
        const int32_t n5 = g::i32_01465ec8;
        if (n1 >= n5)
            n4 = -1;
        else if (n2 < 0)
            n4 = -1;
        else
            n4 = n2 < g::i32_01465ecc ? int32_t(n2 * n5 + n1) : int32_t(-1);
    }
    const uint32_t n6 = n3 << 2;
    if (at<int32_t>(n4 * 24 + g::i32_01465e88 + n6) == 0)
        return 0;
    int32_t n8;
    if (n1 < 0)
        n8 = -1;
    else
    {
        const int32_t n9 = g::i32_01465ec8;
        if (n1 >= n9)
            n8 = -1;
        else
            n8 = n2 < 0 || n2 >= g::i32_01465ecc ? int32_t(-1) : int32_t(n2 * n9 + n1);
    }
    return at<int32_t>(at<int32_t>(n8 * 24 + g::i32_01465e88 + n6) + 12);
}

// getStageStat (0x135de38)
int32_t getStageStat(int32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4, n5;
    if (n1 >= 0)
    {
        n4 = g::i32_01465ec8;
        if (n1 >= n4)
        {
            n5 = -1;
            goto L_135de74;
        }
        if (n2 < 0)
        {
            n5 = -1;
            goto L_135de74;
        }
        if (n2 < g::i32_01465ecc)
        {
            n5 = n2 * n4 + n1;
            goto L_135de74;
        }
    }
    n5 = -1;
L_135de74:;
    if (n5 == -1)
        return 7;
    return at<int32_t>(n5 * 24 + g::i32_01465e88 + (n3 << 2) + 8) & 0xfu;
}

// DeleteSeamlessStageObject (0x135e088)
int32_t DeleteSeamlessStageObject(int32_t n1, int32_t n2, gptr<S7241> p1)
{
    const int32_t n3 = n2 * 24;
    const uint32_t n4 = n1 << 2;
    const uint32_t p2 = at<int32_t>(n3 + g::i32_01465e88 + n4);
    const int32_t n5 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const int32_t n6 = n2 == -1 ? int32_t(7) : int32_t(at<int32_t>(n3 + g::i32_01465e88 + n4 + 8) & 0xfu);
    if (n6 != 5)
    {
        const int32_t n7 = g::i32_01465e88;
        p1->i32_0000 = (uint32_t)at<int32_t>(n3 + n7 + n4 + 8) >> 4;
        return n5;
    }
    p1->i32_0000 = 0;
    return 0;
}

// initSlowManager (0x135eda8)
void initSlowManager()
{
    if (g::i32_01465f58 != 0)
        return;
    isysInitGroup(18759408);
    g::i32_01465f58 = 1;
}

// gamecore_sub_0135EFB8 (0x135efb8)
int32_t gamecore_sub_0135EFB8(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t n4 = (uint8_t)n3;
    const int32_t n5 = g::i32_01466370;
    const int32_t n6 = (n4 & 0xfu) * g::i32_0146636c;
    const int32_t n7 = (n4 >> 4) * n5;
    const int32_t n8 = at<int32_t>((n4 << 2) + 21389152);
    const int32_t n9 = n7 + n5;
    const int32_t n10 = n6 + n8;
    at<int32_t>(fr) = n1 + (n8 + 2048 << 4);
    if ((uint32_t)(uint8_t)(n4 + 223) >= 90u)
        return n1 + (n8 << 4);
    uint32_t nd;
    float xd;
    slot::gsReg(8ull, sx64(n6) << 4 | sx64(n9) << 34 | (sx64(n10) << 14 | 0xaull) | sx64(n7) << 24, xd, nd, 0x135f0b4u);
    slot::gsReg(3ull, sx64((n6 << 4) + 8) | sx64((n7 << 4) + 8) << 16, xd, nd, 0x135f0c8u);
    slot::gsReg(4ull, sx64(n1 + 32768) | sx64(n2 + 32768) << 16 | 0xfffe524f00000000ull, xd, nd, 0x135f0ecu);
    slot::gsReg(3ull, sx64((n10 << 4) + 8) | sx64((n9 << 4) + 8) << 16, xd, nd, 0x135f100u);
    slot::gsReg(4ull, sx64(at<int32_t>(fr)) | sx64(n2 + (n5 + 2048 << 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x135f128u);
    return n1 + (n8 << 4);
}

// gamecore_sub_0135F160 (0x135f160)
void gamecore_sub_0135F160(int32_t n1, gptr<S7265> p1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21, n22, n23, n24, n25, n26, n27, n28, n29, n30;
    uint32_t p2, p3, nd, p4, p5;
    float xd;
    n3 = toint(fin(g::f32_01466390) * 128.0f);
    n4 = getDrawScreenWidth();
    n5 = getDrawScreenHeight();
    n6 = n1 >> 4;
    if (n2 >= 6u)
        n7 = 0;
    else
    {
        switch (n2)
        {
        case 0: case 1:
        {
            if (p1->u8_0000 == 0)
                n8 = 0;
            else
            {
                p2 = p1;
                n9 = 0;
                for (;;)
                {
                    n8 = n9 + at<int32_t>((at<uint8_t>(p2) << 2) + g::a_01465f60);
                    if (at<uint8_t>(p2 + 1) == 0)
                        break;
                    p2 += 1;
                    n9 = n8;
                }
            }
            n10 = g::i32_011e3f00 + g::i32_011e3f04 - n8 >> 1;
            goto L_135f298;
        }
        case 2: case 3:
        {
            if (p1->u8_0000 == 0)
                n11 = 0;
            else
            {
                p3 = p1;
                n12 = 0;
                for (;;)
                {
                    n11 = n12 + at<int32_t>((at<uint8_t>(p3) << 2) + g::a_01465f60);
                    if (at<uint8_t>(p3 + 1) == 0)
                        break;
                    p3 += 1;
                    n12 = n11;
                }
            }
            n7 = g::i32_011e3f04 - n11 << 4;
            goto L_135f29c;
        }
        case 4: case 5:
        {
            n10 = g::i32_011e3f00;
            goto L_135f298;
        }
        default: __builtin_unreachable();
        }
L_135f298:;
        n7 = n10 << 4;
    }
L_135f29c:;
    n13 = g::i32_011e3f14;
    if (n6 >= n13)
        n14 = g::i32_011e3f18;
    else
    {
        n15 = g::i32_011e3f10;
        if (n13 != n15)
        {
            n16 = g::i32_01466364;
            n17 = g::i32_011e3f2c;
            n18 = n13 - n15;
            if (n18 == 0)
                trap(0x135f2dcu);
            n19 = n6 + (n16 >> 1);
            goto L_135f324;
        }
        n14 = g::i32_011e3f18;
    }
    if (n14 >= n6)
        goto L_135f338;
    n15 = g::i32_011e3f1c;
    if (n14 == n15)
        goto L_135f338;
    n20 = g::i32_01466364;
    n18 = n14 - n15;
    n17 = g::i32_011e3f2c;
    if (n18 == 0)
        trap(0x135f318u);
    n19 = n6 + (n20 >> 1);
L_135f324:;
    n3 = idiv(n17 * (n19 - n15), n18);
L_135f338:;
    if (n3 < 0)
        n3 = 0;
    else
    {
        if (n3 < 129)
        {
            n21 = n5 >> 1;
            goto L_135f360;
        }
        n3 = 128;
    }
    n21 = n5 >> 1;
L_135f360:;
    n22 = n1 - (n21 << 4);
    n23 = n7 - ((n4 >> 1) << 4);
    gsRegBegin();
    slot::gsReg(1ull, sx64(g::i32_011e3f20) | 0x3f80000000000000ull | (sx64(g::i32_011e3f28) << 16 | sx64(g::i32_011e3f24) << 8) | sx64(n3) << 24, xd, nd, 0x135f3bcu);
    if (g::i32_01466388 != 0)
    {
        n24 = g::i32_01466380;
        n25 = n22 + g::i32_01466384;
        slot::gsReg(0x42ull, 0x8000000042ull, xd, nd, 0x135f3f8u);
        if (p1->u8_0000 == 0)
            goto L_135f42c;
        p4 = p1;
        n26 = n23 + n24;
        n27 = p1->u8_0000;
        for (;;)
        {
            n28 = gamecore_sub_0135EFB8(n26, n25, n27, fr);
            if (at<uint8_t>(p4 + 1) == 0)
                break;
            n26 = n28;
            n27 = at<uint8_t>(p4 + 1);
            p4 += 1;
        }
    }
L_135f42c:;
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x135f444u);
    if (p1->u8_0000 != 0)
    {
        p5 = p1;
        n29 = p1->u8_0000;
        for (;;)
        {
            n30 = gamecore_sub_0135EFB8(n23, n22, n29, fr);
            if (at<uint8_t>(p5 + 1) == 0)
                break;
            n23 = n30;
            n29 = at<uint8_t>(p5 + 1);
            p5 += 1;
        }
    }
    slot::gsRegEnd(fr + 64, xd, nd, 0x0u);
}

// getstagenumber (0x135ff08)
int32_t getstagenumber(int32_t n1)
{
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156);
    const uint32_t n2 = at<int32_t>(p1 + 8);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n3));
    uint32_t n4;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    if (n4 == 0)
        return -1;
    const uint32_t p3 = (n1 << 27 >> 27) * 60 + n4;
    const uint32_t n5 = at<int32_t>(p3);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n6));
    int32_t n7;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n7 = 0;
    if (n7 == 0)
        return -1;
    const int32_t n8 = linked<0x1360020u, 0x136002cu>();
    const uint32_t p5 = g::i32_001e0ed4 == n8 ? 0 : n8;
    int32_t n9;
    if (p5 == 0)
    {
        n9 = 0;
        return (n7 - n9 >> 2) * -858993459;
    }
    n9 = at<int32_t>(p5 + 16);
    return (n7 - n9 >> 2) * -858993459;
}

// gamecore_sub_01361E88 (0x1361e88)
int32_t gamecore_sub_01361E88(int32_t n1, int32_t n2)
{
    const uint32_t p1 = g::i32_014663a8;
    const int32_t n3 = n2 < 0 ? 0 : n2;
    const int32_t n4 = n1 < 0 ? 0 : n1;
    const int32_t n5 = at<int32_t>(p1 + 64);
    const float x1 = at<float>(p1 + 56);
    const float x2 = fin(at<float>(p1 + 24));
    const int32_t n6 = at<int32_t>(p1 + 60);
    const int32_t n7 = at<int32_t>(p1 + 52);
    const float x3 = fin(at<float>(p1 + 20));
    if (n6 == 0)
        trap(0x1361efcu);
    const int32_t n8 = toint(fdiv(x2 * (float)asint(x1), fdiv(x2, (float)n5))) - 1;
    const int32_t n9 = n3 < n8 ? n3 : n8;
    const int32_t n10 = toint(fdiv(x3 * (float)n7, fdiv(x3, (float)n6))) - 1;
    const int32_t n11 = n4 < n10 ? n4 : n10;
    const int32_t n12 = idiv(n9, n5) * n7 + idiv(n11, n6);
    const uint32_t p2 = (n12 * 39 + g::i32_014663b4 << 2) + g::i32_014663ac;
    const int32_t n13 = at<int32_t>(p2 + 8) & 0x3ffffu;
    const uint32_t p3 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n13));
    int32_t n14;
    if (p3 == 0)
        n14 = 0;
    else
        n14 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    if (n14 == 0)
        return -1;
    const uint32_t n16 = n12 << 5 | irem(n9, n5) * n6 + irem(n11, n6) & 0x1fu;
    const int32_t n17 = getstagenumber(n16);
    return n17 << 15 | n16;
}

// gamecore_sub_01362020 (0x1362020)
int32_t gamecore_sub_01362020(int32_t n1, gptr<S7299> p1)
{
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4;
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
    if (n4 == 0)
        return 0;
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6;
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t p4 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156);
    const uint32_t n7 = at<int32_t>(p4 + 8);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n8));
    int32_t n9;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n9 = 0;
    const int32_t n10 = n9 + (n1 << 27 >> 27) * 60;
    if (n6 == 0)
        return 0;
    uint32_t n11 = at<int32_t>(n4);
    int32_t n12 = n6 - 1;
    for (;;)
    {
        const int32_t n13 = n11 & 0x3ffffu;
        const uint32_t p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n13));
        int32_t n14;
        if (p6 == 0)
            n14 = 0;
        else if (p6 == at<int32_t>(g::a_001e0ed4))
            n14 = 0;
        else
            n14 = at<int32_t>(p6 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        if (n14 == n10)
            return 1;
        if (n12 - 1 == -1)
            return 0;
        n11 = at<int32_t>(n4 + 4);
        n4 += 4;
        n12 -= 1;
    }
}

// gamecore_sub_01364CD8 (0x1364cd8)
void gamecore_sub_01364CD8(gptr<S7293> p1, gptr<S7293> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t p3, p4, p5, p6, n27;
    float x1, x2, x3, x4, x5, x6;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n28, n29, n20, n21, n22, n23, n24, n25, n26, n30, n31;
    p3 = g::i32_014663a8;
    x1 = fin(at<float>(p3 + 20)) * (float)asint(at<float>(p3 + 52));
    n1 = toint(x1 * 0.5f - fin(g::f32_01465990));
    n2 = toint(fin(g::f32_01465998) + fin(at<float>(p3 + 24)) * (float)asint(at<float>(p3 + 56)) * 0.5f);
    if (n1 < 0)
        n3 = 0;
    else
    {
        x2 = (float)n1;
        n3 = x1 >= x2 ? int32_t(toint(x2)) : int32_t(toint(x1 - 1.0f));
    }
    p4 = g::i32_014663a8;
    if (n2 < 0)
        n4 = 0;
    else
    {
        x3 = (float)n2;
        x4 = fin(at<float>(p4 + 24)) * (float)asint(at<float>(p4 + 56));
        if (x4 >= x3)
        {
            p4 = g::i32_014663a8;
            n4 = toint(x3);
        }
        else
        {
            p4 = g::i32_014663a8;
            n4 = toint(x4 - 1.0f);
        }
    }
    at<int32_t>(fr) = 0;
    x5 = at<float>(p4 + 64);
    x6 = at<float>(p4 + 24);
    n5 = toint(fdiv(fin(at<float>(p4 + 20)), (float)asint(at<float>(p4 + 60))));
    n6 = idiv(n3, n5);
    at<int32_t>(fr + 4) = irem(n3, n5);
    if (n5 == 0)
        trap(0x1364e60u);
    n7 = toint(fdiv(fin(x6), (float)asint(x5)));
    n8 = idiv(n4, n7);
    at<int32_t>(fr + 8) = irem(n4, n7);
    n9 = gamecore_sub_01361E88(n6, n8);
    if (n9 < 0)
        n10 = 0;
    else
    {
        if (p2->i32_0000 < 0)
            n11 = 0;
        else
        {
            n12 = p2->i32_0000;
            p5 = p2;
            while (n12 != n9)
            {
                n12 = at<int32_t>(p5 + 4);
                if (n12 < 0)
                {
                    n11 = 0;
                    goto L_1364ee0;
                }
                p5 += 4;
            }
            n11 = 1;
        }
L_1364ee0:;
        n10 = n11 != 0 ? 1 : 0;
    }
    if (n10 == 0)
    {
        p6 = g::i32_014663a8;
        n13 = p1->i32_0000;
        n14 = at<int32_t>(p6 + 52);
        n15 = n13 >> 5 & 0x3ffu;
        if (n14 == 0)
            trap(0x1364f10u);
        n16 = at<int32_t>(p6 + 60);
        n17 = n13 << 27 >> 27;
        n18 = irem(n15, n14) * n16 + irem(n17, n16);
        n19 = idiv(n15, n14) * at<int32_t>(p6 + 64) + idiv(n17, n16);
        if (n18 < 0)
        {
            n28 = gamecore_sub_01361E88(n6, n8);
            if (n28 < 0)
                n29 = 0;
            else
            {
                p1->i32_0000 = n28;
                n29 = 1;
            }
            if (n29 == 0)
            {
                at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
                return;
            }
            at<int32_t>(fr) = 1;
            at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
            return;
        }
        n20 = n6 - n18;
        if (n20 < 0)
            n20 = n18 - n6;
        if (n20 < 2)
        {
            n21 = n8 - n19;
            if (n21 < 0)
            {
                if (n19 - n8 >= 2)
                    goto L_1364fcc;
                n22 = (int32_t)(n6 < n18);
            }
            else
            {
                if (n21 >= 2)
                    goto L_1364fd0;
                n22 = (int32_t)(n6 < n18);
            }
            if (n22 == 0)
                n23 = (int32_t)(n18 < n6);
            else
            {
                if (n5 - 20 < at<int32_t>(fr + 4))
                {
                    n6 += 1;
                    goto L_1365034;
                }
                n23 = (int32_t)(n18 < n6);
            }
            if (n23 == 0)
            {
                n24 = (int32_t)(n8 < n19);
                goto L_1365038;
            }
            n6 = n6 - (int32_t)(at<int32_t>(fr + 4) < 20);
L_1365034:;
            n24 = (int32_t)(n8 < n19);
L_1365038:;
            if (n24 == 0)
                n25 = (int32_t)(n19 < n8);
            else
            {
                if (n7 - 20 < at<int32_t>(fr + 8))
                {
                    n8 += 1;
                    goto L_1365074;
                }
                n25 = (int32_t)(n19 < n8);
            }
            if (n25 == 0)
                goto L_1365078;
            n8 = n8 - (int32_t)(at<int32_t>(fr + 8) < 20);
L_1365074:;
L_1365078:;
            n26 = gamecore_sub_01361E88(n6, n8);
            if (n26 < 0)
                n27 = 0;
            else
            {
                p1->i32_0000 = n26;
                n27 = 1;
            }
            at<int32_t>(fr) = (int32_t)(n27 != 0);
            at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
            return;
        }
    }
L_1364fcc:;
L_1364fd0:;
    n30 = gamecore_sub_01361E88(n6, n8);
    if (n30 < 0)
        n31 = 0;
    else
    {
        p1->i32_0000 = n30;
        n31 = 1;
    }
    if (n31 == 0)
    {
        at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
        return;
    }
    at<int32_t>(fr) = 1;
    at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
}

// GetStageContext (0x1365230)
float GetStageContext(uint64_t w1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::u16_01468240;
    at<int8_t>((uint32_t)w1 + 2) = g::u8_01468242;
    at<int16_t>((int32_t)w1) = n1;
    at<q128>((uint32_t)w1 + 48) = g::q_001e0fd0;
    const uint32_t p1 = g::i32_014663a8;
    if (p1 == 0 || g::i32_014663ac == 0)
        return x1;
    const uint32_t p2 = at<int32_t>((uint32_t)w1 + 4);
    const int32_t n2 = toint(fin(at<float>(p1 + 20)) * (float)asint(at<float>(p1 + 52)) * 0.5f - fin(at<float>(p2)));
    at<int32_t>((uint32_t)w1 + 8) = n2;
    const uint32_t p3 = g::i32_014663a8;
    const int32_t n3 = toint(fin(at<float>(p2 + 8)) + fin(at<float>(p3 + 24)) * (float)asint(at<float>(p3 + 56)) * 0.5f);
    at<int32_t>((uint32_t)w1 + 12) = n3;
    const int32_t n4 = toint(at<float>(g::i32_014663a8 + 20));
    const int32_t n5 = idiv(n2, n4);
    at<int32_t>((uint32_t)w1 + 16) = n4;
    const int32_t n6 = toint(at<float>(g::i32_014663a8 + 24));
    at<int32_t>((uint32_t)w1 + 20) = n6;
    if (n4 == 0)
        trap(0x1365314u);
    const int32_t n7 = idiv(n3, n6);
    at<int32_t>((uint32_t)w1 + 24) = n5;
    const int32_t n8 = n5 < 0 ? 0 : n5;
    at<int32_t>((uint32_t)w1 + 24) = n8;
    const int32_t n9 = n7 < 0 ? 0 : n7;
    at<int32_t>((uint32_t)w1 + 28) = n9;
    const int32_t n10 = at<int32_t>(at<int32_t>(g::a_014663a8) + 52);
    const int32_t n11 = n8 < n10 - 1 ? n8 : n10 - 1;
    at<int32_t>((uint32_t)w1 + 24) = n11;
    const int32_t n12 = at<int32_t>(at<int32_t>(g::a_014663a8) + 56);
    const int32_t n13 = n9 < n12 - 1 ? n9 : n12 - 1;
    at<int32_t>((uint32_t)w1 + 28) = n13;
    const uint32_t p4 = at<int32_t>(g::a_014663a8);
    const float x2 = fin(at<float>(p4 + 20));
    at<float>((uint32_t)w1 + 48) = x2 * (float)asint(at<float>(p4 + 52)) * 0.5f - ((float)n11 * x2 + x2 * 0.5f);
    const uint32_t p5 = at<int32_t>(g::a_014663a8);
    const float x3 = fin(at<float>(p5 + 24));
    const float x4 = (float)n13 * x3 + x3 * 0.5f - x3 * (float)asint(at<float>(p5 + 56)) * 0.5f;
    at<float>((uint32_t)w1 + 56) = x4;
    at<int32_t>((uint32_t)w1 + 32) = n13 * at<int32_t>(at<int32_t>(g::a_014663a8) + 52) + n11;
    const int32_t n14 = !(x4 < fin(at<float>(p2 + 8))) ? 0 : 2;
    const int32_t n15 = fin(at<float>(p2)) < fin(at<float>((uint32_t)w1 + 48)) ? 1 : 0;
    at<int32_t>((uint32_t)w1 + 36) = n15 + n14;
    iosSPrintf((uint32_t)w1, g::a_01468248, sx64(at<int32_t>((uint32_t)w1 + 24) + 65), sx64(at<int32_t>((uint32_t)w1 + 28)), w1, 0x14663a8ull, sx64(p2), sx64(n14), fr, x1);
    return x1;
}

// stagemanager_checkstageAlreadyLoadRequestedByStrptr (0x1365ab0)
int32_t stagemanager_checkstageAlreadyLoadRequestedByStrptr(gptr<S7310> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = g::i32_001e0ed4;
    int32_t n5, n6;
    if (n3 == 0)
    {
        n5 = linkhi<0x1365b54u>();
        n6 = -1;
    }
    else
    {
        const int32_t n7 = linked<0x1365b14u, 0x1365b18u>();
        const uint32_t p3 = n4 == n7 ? 0 : n7;
        const int32_t n8 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n5 = linkhi<0x1365b14u>();
        n6 = (n3 - n8 >> 2) * -858993459;
    }
    const int32_t n9 = n5 + linklo<0x1365b5cu>();
    const uint32_t p4 = g::i32_001e0ed4 == n9 ? 0 : n9;
    uint32_t p5;
    if (p4 == 0)
    {
        p5 = 0;
        return at<uint16_t>(p5 + 16);
    }
    p5 = at<int32_t>(p4 + 16) + n6 * 20;
    return at<uint16_t>(p5 + 16);
}

// GetStageContextByPos (0x1365cc0)
int32_t GetStageContextByPos(uint64_t w1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>((uint32_t)w1 + 4) = n1;
    GetStageContext(w1, x1, fr);
    if (g::i32_014663a8 == 0 || g::i32_014663ac == 0)
        return -1;
    return at<int32_t>((uint32_t)w1 + 32);
}

// CheckStageManagerLoadArea (0x1365eb8)
int32_t CheckStageManagerLoadArea(int32_t n1, int32_t n2, int32_t n3)
{
    const uint32_t p1 = g::i32_014663a8;
    if (p1 == 0)
        return 0;
    const uint32_t n4 = g::i32_014663ac;
    if (n4 == 0)
        return 0;
    const uint32_t p2 = (n2 * at<int32_t>(p1 + 52) + n1) * 156 + n4;
    const uint32_t n5 = at<int32_t>(p2 + 8);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n6));
    uint32_t n7;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n7 = 0;
    if (n7 == 0)
        return 0;
    const uint32_t n8 = at<int32_t>(n3 * 60 + n7 + 4);
    return n8 >> 2 & 1 | n8 & 2;
}

// GetStageCenter (0x1365f98)
void GetStageCenter(gptr<S7326> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n1;
    GetStageContext(sx64(fr), x1, fr);
    p1->q_0000 = at<q128>(fr + 48);
}

// GetStageName (0x1365fd0)
void GetStageName(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), x1, fr);
    lib::strcpy(n1, fr);
}

// GetStageAreaNumber (0x1366010)
int32_t GetStageAreaNumber(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), x1, fr);
    if (g::i32_014663a8 == 0 || g::i32_014663ac == 0)
        return -1;
    return at<int32_t>(fr + 32);
}

// GetStageAreaNumberByPos (0x1366060)
int32_t GetStageAreaNumberByPos(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n1;
    const float x2 = GetStageContext(sx64(fr), x1, fr);
    int32_t n2;
    if (g::i32_014663a8 == 0 || g::i32_014663ac == 0)
    {
        n2 = -1;
        r_f0 = x2;
        return n2;
    }
    n2 = at<int32_t>(fr + 32);
    r_f0 = x2;
    return n2;
}

// GetStageNumberByPos (0x13660a0)
int32_t GetStageNumberByPos(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), x1, fr);
    int32_t n1;
    if (g::i32_014663a8 == 0)
        n1 = -1;
    else
    {
        if (g::i32_014663ac == 0)
            return -1;
        const int32_t n2 = getstagenumber(at<int32_t>(fr + 32) << 5 | at<int32_t>(fr + 36) & 0x1fu);
        const int32_t n3 = at<int32_t>(fr + 32);
        const uint32_t n4 = at<int32_t>(fr + 36);
        n1 = getstagenumber(n2 << 15 | (n3 << 5 | n4 & 0x1fu));
    }
    return n1;
}

// SetStageManagerAreaPreload (0x1366120)
void SetStageManagerAreaPreload(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    z2c::PauseCamFinalizer(1);
    const uint32_t p1 = g::i32_014663a8;
    const int32_t n2 = at<int32_t>(p1 + 52);
    if (n2 == 0)
        trap(0x1366170u);
    const float x1 = fin(at<float>(p1 + 20));
    at<int32_t>(fr + 4) = 0;
    at<float>(fr) = -(((float)irem(n1, n2) - (float)n2 * 0.5f) * x1 + x1 * 0.5f);
    const float x2 = at<float>(p1 + 56);
    const float x3 = fin(at<float>(p1 + 24));
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 8) = ((float)idiv(n1, n2) - (float)asint(x2) * 0.5f) * x3 + x3 * 0.5f;
    z2c::SetCamFinalizerGeometry(fr, g::a_001e0fc0);
}

// GetStageNumberNumber (0x1366670)
int32_t GetStageNumberNumber(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), x1, fr);
    if (g::i32_014663a8 == 0)
        return -1;
    const int32_t n2 = at<int32_t>(fr + 32);
    if (g::i32_014663ac == 0)
        return -1;
    const int32_t n3 = getstagenumber(n2 << 5 | at<int32_t>(fr + 36) & 0x1fu);
    const int32_t n1 = getstagenumber(n3 << 15 | (at<int32_t>(fr + 32) << 5 | at<int32_t>(fr + 36) & 0x1fu));
    return n1;
}

// stagemanager_getCenterFromAreaId (0x13667b8)
void stagemanager_getCenterFromAreaId(gptr<S7329> p1, int32_t n1)
{
    const uint32_t p2 = g::i32_014663a8;
    const int32_t n2 = at<int32_t>(p2 + 52);
    if (n2 == 0)
        trap(0x13667e8u);
    const float x1 = fin(at<float>(p2 + 20));
    p1->i32_0004 = 0;
    p1->f32_0000 = -(((float)irem(n1, n2) - (float)n2 * 0.5f) * x1 + x1 * 0.5f);
    const uint32_t p3 = at<int32_t>(g::a_014663a8);
    const float x2 = at<float>(p3 + 56);
    const float x3 = fin(at<float>(p3 + 24));
    p1->f32_000c = 1.0f;
    p1->f32_0008 = ((float)idiv(n1, n2) - (float)asint(x2) * 0.5f) * x3 + x3 * 0.5f;
}

// stagemanager_checkstageAlreadyLoadRequested (0x1366890)
int32_t stagemanager_checkstageAlreadyLoadRequested(int32_t n1)
{
    const int32_t n2 = linked<0x1366894u, 0x13668a0u>();
    const uint32_t p1 = g::i32_001e0ed4 == n2 ? 0 : n2;
    uint32_t p2;
    if (p1 == 0)
    {
        p2 = 0;
        return at<uint16_t>(p2 + 16);
    }
    p2 = at<int32_t>(p1 + 16) + n1 * 20;
    return at<uint16_t>(p2 + 16);
}

// stagemanager_checkstageAlreadyLoaded (0x13668d8)
int32_t stagemanager_checkstageAlreadyLoaded(int32_t n1)
{
    return sheetMgrChkStageIndexResolve(n1);
}

// stagemanager_checkstageAlreadyLoadedByStageData (0x13669b0)
int32_t stagemanager_checkstageAlreadyLoadedByStageData(int32_t n1)
{
    const int32_t n2 = linked<0x13669b4u, 0x13669c0u>();
    const uint32_t p1 = g::i32_001e0ed4 == n2 ? 0 : n2;
    const int32_t n3 = p1 == 0 ? int32_t(0) : int32_t(at<int32_t>(p1 + 16));
    const int32_t n4 = sheetMgrChkStageIndexResolve((n1 - n3 >> 2) * -858993459);
    return n4;
}

// initGameObject (0x1366d20)
int32_t initGameObject(gptr<S7341> p1)
{
    int32_t n1 = p1->i32_000c;
    const gptr<S7098> p2 = p1->p_0010;
    if (n1 <= 0)
        return n1;
    uint32_t p3 = p2;
    for (;;)
    {
        const uint32_t n2 = at<int32_t>(p3 + 16);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n3));
        int32_t n4 = g::i32_001e0ed4;
        int32_t n5;
        if (p4 != 0 && p4 != n4)
        {
            n4 = at<int32_t>(at<int32_t>(p4 + 8) + 12);
            n5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * n4;
        }
        else
            n5 = 0;
        at<int32_t>(p3 + 8) = 0;
        if (n5 != 0)
            gStatSetGObjAdrs(n5, p3);
        if (n1 - 1 == 0)
            return n4;
        p3 += 20;
        n1 -= 1;
    }
}

// gamecore_sub_01367778 (0x1367778)
int32_t gamecore_sub_01367778(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const uint32_t p2 = GetWorldLayoutSheetSegHeader();
    if (p2 == 0)
        return 0;
    const uint32_t p3 = at<int32_t>(p2 + 16) + at<int32_t>(p1 + 32) * 156;
    lib::memset(fr + 48, 0, 40);
    at<float>(fr + 52) = at<float>(p3 + 32);
    at<float>(fr + 56) = at<float>(p3 + 36);
    at<float>(fr + 60) = at<float>(p3 + 40);
    const float x1 = at<float>(p3 + 44);
    at<float>(fr + 68) = 1.0f;
    at<float>(fr + 64) = x1;
    at<int32_t>(fr + 72) = at<uint8_t>(p3 + 48);
    at<int32_t>(fr + 76) = at<uint8_t>(p3 + 49);
    at<int32_t>(fr + 80) = at<uint8_t>(p3 + 50);
    at<int32_t>(fr + 84) = at<uint8_t>(p3 + 51);
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    at<un64>(fr + 32) = at<un64>(fr + 80);
    SetInitFogColClassFromStageData(fr);
    SeemlessInitFogTargetParamWorldLayout(p3);
    return 0;
}

// gamecore_sub_01367890 (0x1367890)
int32_t gamecore_sub_01367890(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = GetWorldLayoutSheetSegHeader();
    if (p2 == 0)
        return 0;
    setLightParam(at<int32_t>(p2 + 16) + at<int32_t>(p1 + 32) * 156, fr);
    return 0;
}

// PauseStageBoundaryManager (0x13678e8)
void PauseStageBoundaryManager(int32_t n1)
{
    g::i32_014663d0 = n1;
    if (n1 != 0)
        return;
    const uint64_t w1 = g::u64_01468298;
    const uint64_t w2 = g::u64_01468260;
    const uint64_t w3 = g::u64_01468268;
    const uint64_t w4 = g::u64_01468270;
    const uint64_t w5 = g::u64_01468278;
    const uint64_t w6 = g::u64_01468280;
    const uint64_t w7 = g::u64_01468288;
    const uint64_t w8 = g::u64_01468290;
    g::u64_01466458 = w1;
    g::u64_01466418 = w1;
    g::u64_01466420 = w2;
    g::u64_01466428 = w3;
    g::u64_01466430 = w4;
    g::u64_01466438 = w5;
    g::u64_01466440 = w6;
    g::u64_01466448 = w7;
    g::u64_01466450 = w8;
    g::u64_014663e0 = w2;
    g::u64_014663e8 = w3;
    g::u64_014663f0 = w4;
    g::u64_014663f8 = w5;
    g::u64_01466400 = w6;
    g::u64_01466408 = w7;
    g::u64_01466410 = w8;
}

// time_attack_init_gstat_adrs (0x1367d18)
void time_attack_init_gstat_adrs()
{
    int32_t n1, n2, n3, n4, n5, n7, n8, n9, n10, n11;
    uint32_t p1, n6, p2, p3;
    n1 = linked<0x1367d1cu, 0x1367d24u>();
    p1 = g::i32_001e0ed4 != n1 ? n1 : 0;
    n2 = at<int32_t>(p1 + 12);
    n3 = at<int32_t>(p1 + 16);
    if (n2 <= 0)
        return;
    n4 = linkhi<0x1367d54u>();
    n5 = 0;
    for (;;)
    {
        n6 = at<int32_t>(n3);
        n7 = n6 & 0x3ffffu;
        n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n3 - n7));
        if (n8 != 0)
        {
            n9 = at<int32_t>(g::a_001e0ed4);
            if (n8 != n9)
                goto L_1367d90;
        }
        n9 = at<int32_t>(g::a_001e0ed4);
        n8 = 0;
L_1367d90:;
        n10 = n4 + linklo<0x1367d90u>();
        if (n9 == n10)
        {
            if (n8 != 0)
                goto L_1367e18;
            n11 = n6 & 0x3ffffu;
        }
        else
        {
            if (n8 != n10)
                goto L_1367e18;
            n11 = n6 & 0x3ffffu;
        }
        p2 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n11));
        if (p2 == 0)
            p3 = 0;
        else if (p2 == at<int32_t>(g::a_001e0ed4))
            p3 = 0;
        else
            p3 = at<int32_t>(p2 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
        at<int32_t>(p3 + 16) = n3;
        n2 = at<int32_t>(p1 + 12);
L_1367e18:;
        if (n5 + 1 >= n2)
            return;
        n3 += 20;
        n5 += 1;
    }
}

// time_attack_set_best_time (0x1367e40)
void time_attack_set_best_time(float x1)
{
    const int32_t n1 = g::i32_011e40a0;
    g::f32_01466468 = x1;
    setBossIndexTimeAttackBestTime(n1, x1);
}

// time_attack_get_clear_num (0x1367fb8)
int32_t time_attack_get_clear_num()
{
    const int32_t n1 = linked<0x1367fbcu, 0x1367fc8u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p1 + 12);
    const int32_t n3 = at<int32_t>(p1 + 16);
    if (n2 <= 0)
        return 0;
    uint32_t p2 = n3;
    int32_t n4 = 0;
    for (;;)
    {
        uint32_t nd;
        float xd;
        const int32_t n5 = slot::_gameFlagChk(at<int32_t>(p2 + 204), xd, nd, 0x1368008u);
        n4 = n5 != 0 ? n4 + 1 : n4;
        if (n2 - 1 == 0)
            return n4;
        p2 += 236;
        n2 -= 1;
    }
}

// bgmDemoPackagePlay (0x136a1f0)
void bgmDemoPackagePlay(gptr<S7365> p1)
{
    const int32_t n1 = p1->i32_0004 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n1));
    int32_t n2;
    if (p2 == 0)
        n2 = 0;
    else
        n2 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const uint32_t n3 = at<int32_t>((uint32_t)p1 + 4);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    int32_t n5;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n2 <= 0)
        return;
    uint32_t p4 = n5;
    for (;;)
    {
        at<int32_t>(at<int32_t>(p4 + 64) + 8) = 0;
        if (n2 - 1 == 0)
            return;
        p4 += 80;
        n2 -= 1;
    }
}

// initBgmScript (0x136a2e0)
void initBgmScript()
{
    g::i32_011e40a8 = 0;
    uint64_t w1 = 0x1800000000000000ull;
    int32_t n1 = 0;
    for (;;)
    {
        const uint64_t w2 = (uint64_t)((int64_t)w1 >> 1);
        if ((w2 & 1ull) != 0ull)
        {
            at<int32_t>(18759848) = n1 + 1;
            return;
        }
        w1 = w2;
        n1 += 1;
    }
}

// gamecore_sub_0136A328 (0x136a328)
int32_t gamecore_sub_0136A328(int32_t n1)
{
    int32_t n2 = 18760112;
    int32_t n3 = 1;
    for (;;)
    {
        if (at<int32_t>(n2) == n1)
            at<int32_t>(n2) = 0;
        if (n3 - 1 < 0)
            break;
        n2 += 4;
        n3 -= 1;
    }
    if (g::i32_01466474 == n1)
    {
        g::i32_01466474 = 0;
        return g::a_01466474;
    }
    return g::a_01466474;
}

// gamecore_sub_0136A3A8 (0x136a3a8)
int32_t gamecore_sub_0136A3A8(int32_t n1)
{
    int32_t n2 = 18760120;
    int32_t n3 = 1;
    for (;;)
    {
        if (at<int32_t>(n2) == n1)
            at<int32_t>(n2) = 0;
        if (n3 - 1 < 0)
            break;
        n2 += 4;
        n3 -= 1;
    }
    if (g::i32_01466474 == n1)
    {
        g::i32_01466474 = 0;
        return g::a_01466474;
    }
    return g::a_01466474;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void a6ad::getSeamlessStageMiddleModelDispDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dad8u); e.si(2, nb::getSeamlessStageMiddleModelDispDist()); }
void getSeamlessStageMiddleModelDispDist_0x135dad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSeamlessStageMiddleModelDispDist(m, c, r); }
void lift_d1::getSeamlessStageHighModelDispDistDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dae8u); e.si(2, nb::getSeamlessStageHighModelDispDistDefault()); }
void getSeamlessStageHighModelDispDistDefault_0x135dae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSeamlessStageHighModelDispDistDefault(m, c, r); }
void lift_d1::getSeamlessStageMiddleModelDispDistDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135daf8u); e.si(2, nb::getSeamlessStageMiddleModelDispDistDefault()); }
void getSeamlessStageMiddleModelDispDistDefault_0x135daf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSeamlessStageMiddleModelDispDistDefault(m, c, r); }
void a6ad::getStageChipIDReal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135db08u); float r1; e.si(2, nb::getStageChipIDReal(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageChipIDReal_0x135db08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageChipIDReal(m, c, r); }
void a6ad::getStageChipIDWithOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135db68u); float r1; e.si(2, nb::getStageChipIDWithOffset(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), r1)); e.sf(0, r1); }
void getStageChipIDWithOffset_0x135db68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageChipIDWithOffset(m, c, r); }
void a6ad::getStageNormalizePosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dbe8u); float r1; e.si(2, nb::getStageNormalizePosition(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageNormalizePosition_0x135dbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageNormalizePosition(m, c, r); }
void a6ad::getSeamlessStageCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dca8u); float r1; e.si(2, nb::getSeamlessStageCenter(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void getSeamlessStageCenter_0x135dca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSeamlessStageCenter(m, c, r); }
void lift_d1::getSeamlessStageEnv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dd58u); e.si(2, nb::getSeamlessStageEnv()); }
void getSeamlessStageEnv_0x135dd58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSeamlessStageEnv(m, c, r); }
void a6ad::getStageLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dd68u); e.si(2, nb::getStageLayout(e.i(4), e.i(5), e.i(6))); }
void getStageLayout_0x135dd68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageLayout(m, c, r); }
void a6ad::getStageStat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135de38u); e.si(2, nb::getStageStat(e.i(4), e.i(5), e.i(6))); }
void getStageStat_0x135de38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageStat(m, c, r); }
void a6ad::GetLoadAreaGroupData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135deb0u); e.si(2, nb::GetLoadAreaGroupData()); }
void GetLoadAreaGroupData_0x135deb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLoadAreaGroupData(m, c, r); }
void lift_d1::forceLoadSeamlessStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135df88u); nb::forceLoadSeamlessStage(); }
void forceLoadSeamlessStage_0x135df88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::forceLoadSeamlessStage(m, c, r); }
void lift_d1::SetSeamlessStageControlObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135df98u); nb::SetSeamlessStageControlObject(e.i(4)); }
void SetSeamlessStageControlObject_0x135df98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetSeamlessStageControlObject(m, c, r); }
void a6ad::UpdateSeamlessStageLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135dfa8u); e.si(2, nb::UpdateSeamlessStageLoad()); }
void UpdateSeamlessStageLoad_0x135dfa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::UpdateSeamlessStageLoad(m, c, r); }
void a6ad::GetStageChipNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e068u); e.si(2, nb::GetStageChipNum()); }
void GetStageChipNum_0x135e068(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetStageChipNum(m, c, r); }
void a6ad::DeleteSeamlessStageObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e088u); e.si(2, nb::DeleteSeamlessStageObject(e.i(4), e.i(5), e.i(6))); }
void DeleteSeamlessStageObject_0x135e088(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DeleteSeamlessStageObject(m, c, r); }
void a6ad::GetSeamlessStageObjectGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e128u); e.si(2, nb::GetSeamlessStageObjectGroup()); }
void GetSeamlessStageObjectGroup_0x135e128(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetSeamlessStageObjectGroup(m, c, r); }
void lift_d1::PauseSeamlessStageManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e138u); nb::PauseSeamlessStageManager(e.i(4)); }
void PauseSeamlessStageManager_0x135e138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseSeamlessStageManager(m, c, r); }
void a6ad::getChipNo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e238u); e.si(2, nb::getChipNo(e.i(4), e.i(5))); }
void getChipNo_0x135e238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getChipNo(m, c, r); }
void lift_d1::getStageIDWithOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e280u); nb::getStageIDWithOffset(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void getStageIDWithOffset_0x135e280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getStageIDWithOffset(m, c, r); }
void a6ad::getStageStatByChipNo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e310u); e.si(2, nb::getStageStatByChipNo(e.i(4), e.i(5))); }
void getStageStatByChipNo_0x135e310(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageStatByChipNo(m, c, r); }
void a6ad::getStageChipIDFloat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e410u); float r1; e.si(2, nb::getStageChipIDFloat(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageChipIDFloat_0x135e410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageChipIDFloat(m, c, r); }
void lift_d1::isSeamlessStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e608u); e.si(2, nb::isSeamlessStage()); }
void isSeamlessStage_0x135e608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isSeamlessStage(m, c, r); }
void a6ad::RestartSeamlessStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e940u); e.si(2, nb::RestartSeamlessStage()); }
void RestartSeamlessStage_0x135e940(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RestartSeamlessStage(m, c, r); }
void lift_d1::initSlowManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135eda8u); nb::initSlowManager(); }
void initSlowManager_0x135eda8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSlowManager(m, c, r); }
void gamecore_sub_0135EFB8_0x135efb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135efb8u); e.si(2, nb::gamecore_sub_0135EFB8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_0135F160_0x135f160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135f160u); nb::gamecore_sub_0135F160(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::getstagenumber(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ff08u); e.si(2, nb::getstagenumber(e.i(4))); }
void getstagenumber_0x135ff08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getstagenumber(m, c, r); }
void gamecore_sub_01361E88_0x1361e88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1361e88u); e.si(2, nb::gamecore_sub_01361E88(e.i(5), e.i(6))); }
void lift_d1::gamecore_sub_01362020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1362020u); e.si(2, nb::gamecore_sub_01362020(e.i(4), e.i(5))); }
void gamecore_sub_01362020_0x1362020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01362020(m, c, r); }
void lift_d1::gamecore_sub_01364CD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1364cd8u); nb::gamecore_sub_01364CD8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01364CD8_0x1364cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01364CD8(m, c, r); }
void lift_d1::GetStageContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365230u); e.sf(0, nb::GetStageContext(e.l(4), e.f(0), e.i(29))); }
void GetStageContext_0x1365230(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageContext(m, c, r); }
void lift_d1::stagemanager_checkstageAlreadyLoadRequestedByStrptr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365ab0u); e.si(2, nb::stagemanager_checkstageAlreadyLoadRequestedByStrptr(e.i(4))); }
void stagemanager_checkstageAlreadyLoadRequestedByStrptr_0x1365ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_checkstageAlreadyLoadRequestedByStrptr(m, c, r); }
void lift_d1::GetStageContextByPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365cc0u); e.si(2, nb::GetStageContextByPos(e.l(4), e.i(5), e.f(0), e.i(29))); }
void GetStageContextByPos_0x1365cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageContextByPos(m, c, r); }
void lift_d1::GetWorldLayoutSheetSegHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d08u); e.si(2, nb::GetWorldLayoutSheetSegHeader()); }
void GetWorldLayoutSheetSegHeader_0x1365d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWorldLayoutSheetSegHeader(m, c, r); }
void lift_d1::gcGetStageData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d18u); e.si(2, nb::gcGetStageData(e.i(4))); }
void gcGetStageData_0x1365d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gcGetStageData(m, c, r); }
void a6ad::gcGetNbStages(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d58u); e.si(2, nb::gcGetNbStages()); }
void gcGetNbStages_0x1365d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gcGetNbStages(m, c, r); }
void a6ad::CheckStageManagerLoadArea(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365eb8u); e.si(2, nb::CheckStageManagerLoadArea(e.i(4), e.i(5), e.i(6))); }
void CheckStageManagerLoadArea_0x1365eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CheckStageManagerLoadArea(m, c, r); }
void GetStageCenter_0x1365f98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365f98u); nb::GetStageCenter(e.i(4), e.i(5), e.f(0), e.i(29)); }
void GetStageName_0x1365fd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365fd0u); nb::GetStageName(e.i(4), e.f(0), e.i(29)); }
void GetStageAreaNumber_0x1366010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366010u); e.si(2, nb::GetStageAreaNumber(e.f(0), e.i(29))); }
void lift_d1::GetStageAreaNumberByPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366060u); float r1; e.si(2, nb::GetStageAreaNumberByPos(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void GetStageAreaNumberByPos_0x1366060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageAreaNumberByPos(m, c, r); }
void GetStageNumberByPos_0x13660a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13660a0u); e.si(2, nb::GetStageNumberByPos(e.f(0), e.i(29))); }
void lift_d1::SetStageManagerAreaPreload(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366120u); nb::SetStageManagerAreaPreload(e.i(4), e.i(29)); }
void SetStageManagerAreaPreload_0x1366120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetStageManagerAreaPreload(m, c, r); }
void a6ad::stagemanager_GetStageAlignParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366660u); e.si(2, nb::stagemanager_GetStageAlignParam()); }
void stagemanager_GetStageAlignParam_0x1366660(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_GetStageAlignParam(m, c, r); }
void lift_d1::GetStageNumberNumber(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366670u); e.si(2, nb::GetStageNumberNumber(e.f(0), e.i(29))); }
void GetStageNumberNumber_0x1366670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageNumberNumber(m, c, r); }
void stagemanager_getCenterFromAreaId_0x13667b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13667b8u); nb::stagemanager_getCenterFromAreaId(e.i(4), e.i(5)); }
void a6ad::stagemanager_getNbWorldLayoutDatas(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366858u); e.si(2, nb::stagemanager_getNbWorldLayoutDatas()); }
void stagemanager_getNbWorldLayoutDatas_0x1366858(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_getNbWorldLayoutDatas(m, c, r); }
void a6ad::stagemanager_checkstageAlreadyLoadRequested(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366890u); e.si(2, nb::stagemanager_checkstageAlreadyLoadRequested(e.i(4))); }
void stagemanager_checkstageAlreadyLoadRequested_0x1366890(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_checkstageAlreadyLoadRequested(m, c, r); }
void a6ad::stagemanager_checkstageAlreadyLoaded(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13668d8u); e.si(2, nb::stagemanager_checkstageAlreadyLoaded(e.i(4))); }
void stagemanager_checkstageAlreadyLoaded_0x13668d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_checkstageAlreadyLoaded(m, c, r); }
void lift_d1::stagemanager_checkstageAlreadyLoadedByStageData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13669b0u); e.si(2, nb::stagemanager_checkstageAlreadyLoadedByStageData(e.i(4))); }
void stagemanager_checkstageAlreadyLoadedByStageData_0x13669b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_checkstageAlreadyLoadedByStageData(m, c, r); }
void lift_d1::stagemanager_getSegmentVariation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366b60u); e.si(2, nb::stagemanager_getSegmentVariation()); }
void stagemanager_getSegmentVariation_0x1366b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_getSegmentVariation(m, c, r); }
void a6ad::getWorldLayoutHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366ce0u); e.si(2, nb::getWorldLayoutHead()); }
void getWorldLayoutHead_0x1366ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWorldLayoutHead(m, c, r); }
void lift_d1::initStageLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366cf0u); nb::initStageLayout(); }
void initStageLayout_0x1366cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initStageLayout(m, c, r); }
void lift_d1::deleteStageLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366cf8u); nb::deleteStageLayout(); }
void deleteStageLayout_0x1366cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteStageLayout(m, c, r); }
void lift_d1::initWorldLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366d00u); e.si(2, nb::initWorldLayout(e.i(4))); }
void initWorldLayout_0x1366d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWorldLayout(m, c, r); }
void a6ad::deleteWorldLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366d10u); e.si(2, nb::deleteWorldLayout()); }
void deleteWorldLayout_0x1366d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteWorldLayout(m, c, r); }
void lift_d1::initGameObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366d20u); e.si(2, nb::initGameObject(e.i(4))); }
void initGameObject_0x1366d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initGameObject(m, c, r); }
void lift_d1::gamecore_sub_01367778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367778u); e.si(2, nb::gamecore_sub_01367778(e.i(4), e.i(29))); }
void gamecore_sub_01367778_0x1367778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367778(m, c, r); }
void lift_d1::gamecore_sub_01367890(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367890u); e.si(2, nb::gamecore_sub_01367890(e.i(4), e.i(29))); }
void gamecore_sub_01367890_0x1367890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367890(m, c, r); }
void lift_d1::PauseStageBoundaryManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13678e8u); nb::PauseStageBoundaryManager(e.i(4)); }
void PauseStageBoundaryManager_0x13678e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseStageBoundaryManager(m, c, r); }
void a6ad::getBossExtControl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367b78u); e.si(2, nb::getBossExtControl()); }
void getBossExtControl_0x1367b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossExtControl(m, c, r); }
void a6ad::getTargetAIControlMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367b88u); e.si(2, nb::getTargetAIControlMode()); }
void getTargetAIControlMode_0x1367b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getTargetAIControlMode(m, c, r); }
void lift_d1::time_attack_init_gstat_adrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367d18u); nb::time_attack_init_gstat_adrs(); }
void time_attack_init_gstat_adrs_0x1367d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::time_attack_init_gstat_adrs(m, c, r); }
void a6ad::time_attack_get_best_time(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e30u); e.sf(0, nb::time_attack_get_best_time()); }
void time_attack_get_best_time_0x1367e30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::time_attack_get_best_time(m, c, r); }
void a7ad::time_attack_set_best_time(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e40u); nb::time_attack_set_best_time(e.f(12)); }
void time_attack_set_best_time_0x1367e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::time_attack_set_best_time(m, c, r); }
void a6ad::time_attack_get_boss_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e68u); e.si(2, nb::time_attack_get_boss_status()); }
void time_attack_get_boss_status_0x1367e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::time_attack_get_boss_status(m, c, r); }
void a6ad::time_attack_end(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e78u); nb::time_attack_end(); }
void time_attack_end_0x1367e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::time_attack_end(m, c, r); }
void time_attack_get_clear_num_0x1367fb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367fb8u); e.si(2, nb::time_attack_get_clear_num()); }
void a6ad::bgmDemoPackagePlay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a1f0u); nb::bgmDemoPackagePlay(e.i(4)); }
void bgmDemoPackagePlay_0x136a1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::bgmDemoPackagePlay(m, c, r); }
void lift_d1::initBgmScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a2e0u); nb::initBgmScript(); }
void initBgmScript_0x136a2e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initBgmScript(m, c, r); }
void lift_d1::gamecore_sub_0136A328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a328u); e.si(2, nb::gamecore_sub_0136A328(e.i(4))); }
void gamecore_sub_0136A328_0x136a328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136A328(m, c, r); }
void lift_d1::bossNormalHook(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a378u); e.si(2, nb::bossNormalHook(e.i(8))); }
void bossNormalHook_0x136a378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bossNormalHook(m, c, r); }
void lift_d1::gamecore_sub_0136A388(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a388u); e.si(2, nb::gamecore_sub_0136A388(e.i(4))); }
void gamecore_sub_0136A388_0x136a388(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0136A388(m, c, r); }
void a6ad::gamecore_sub_0136A3A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a3a8u); e.si(2, nb::gamecore_sub_0136A3A8(e.i(4))); }
void gamecore_sub_0136A3A8_0x136a3a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0136A3A8(m, c, r); }
void a6ad::scriptNormalHook(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a3f8u); e.si(2, nb::scriptNormalHook(e.i(8))); }
void scriptNormalHook_0x136a3f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::scriptNormalHook(m, c, r); }
void a6ad::gamecore_sub_0136A408(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a408u); nb::gamecore_sub_0136A408(); }
void gamecore_sub_0136A408_0x136a408(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0136A408(m, c, r); }
#endif
