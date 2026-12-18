// nb_native_31.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// fadeIn (0x134dc78)
uint64_t fadeIn(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (fin(x1) != 0.0f)
    {
        g::i32_01465b64 = 7;
        g::f32_01465b5c = x1;
        g::i32_01465b60 = 200;
        if (n2 != 0)
        {
            tick(8);
            ReleaseGame(1);
        }
        tick(8);
        const uint64_t w1 = scriptIntrSignal(at<int32_t>(linked<0x134dcf0u, 0x134dcf8u>()), n2, n3, n4, n5, n6, n7, fr);
        if (n1 == 0)
            return w1;
        const int32_t n8 = at<int32_t>(g::a_01465b60);
        if (n8 == 0)
            return sx64(n8);
        int32_t n9{};
        do
        {
            tick(32);
            uint32_t nd{};
            float xd{};
            slot::scrRun(fr, xd, nd, 0x134dd18u);
            n9 = g::i32_01465b60;
        } while (n9 != 0);
        return sx64(n9);
    }
    return sx64(setFadeValue(0.0f));
}

// fadeOut (0x134dd40)
uint64_t fadeOut(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    setFadeColor(0);
    if (fin(x1) != 0.0f)
    {
        const int32_t n3 = at<int32_t>(linked<0x134dd7cu, 0x134ddacu>());
        g::i32_01465b64 = 1;
        g::f32_01465b5c = x1;
        g::i32_01465b60 = 100;
        tick(8);
        const uint64_t w1 = scriptIntrSignal(n3, 21364736, 0, 0, 0, 0, 0, fr);
        if (n1 == 0)
            return w1;
        int32_t n4 = g::i32_01465b60;
        if (n4 != 0)
        {
            do
            {
                tick(32);
                uint32_t nd{};
                float xd{};
                slot::scrRun(fr, xd, nd, 0x134ddf0u);
                n4 = g::i32_01465b60;
            } while (n4 != 0);
        }
        if (n2 == 0)
            return sx64(n4);
        int32_t n5{};
        return PauseGame(1, sx64(n5));
    }
    return sx64(setFadeValue(1.0f));
}

// fadeWhiteOut (0x134de48)
void fadeWhiteOut(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    setFadeColor(1);
    if (fin(x1) != 0.0f)
    {
        const int32_t n3 = at<int32_t>(linked<0x134de84u, 0x134deb4u>());
        g::i32_01465b64 = 1;
        g::f32_01465b5c = x1;
        g::i32_01465b60 = 100;
        tick(8);
        scriptIntrSignal(n3, 21364736, 0, 0, 0, 0, 0, fr);
        if (n1 == 0)
            return;
        if (g::i32_01465b60 != 0)
        {
            do
            {
                tick(32);
                uint32_t nd{};
                float xd{};
                slot::scrRun(fr, xd, nd, 0x134def8u);
            } while (g::i32_01465b60 != 0);
        }
        if (n2 == 0)
            return;
        int32_t n4{};
        PauseGame(1, sx64(n4));
        return;
    }
    setFadeValue(1.0f);
}

// scrSetFadeColorBlack (0x134df50)
int32_t scrSetFadeColorBlack()
{
    return setFadeColor(0);
}

// scrSetFadeColorWhite (0x134df68)
int32_t scrSetFadeColorWhite()
{
    return setFadeColor(1);
}

// scrFadeBlackIn (0x134df80)
uint64_t scrFadeBlackIn(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    setFadeColor(0);
    if (fin(x1) != 0.0f)
    {
        const int32_t n1 = at<int32_t>(linked<0x134dfa4u, 0x134dfbcu>());
        g::i32_01465b64 = 7;
        g::f32_01465b5c = x1;
        g::i32_01465b60 = 200;
        tick(8);
        const uint64_t w1 = scriptIntrSignal(n1, 0, 0, 0, 0, 0, 0, fr);
        return w1;
    }
    return sx64(setFadeValue(0.0f));
}

// scrFadeWhiteIn (0x134dff0)
uint64_t scrFadeWhiteIn(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    setFadeColor(1);
    if (fin(x1) != 0.0f)
    {
        const int32_t n1 = at<int32_t>(linked<0x134e014u, 0x134e02cu>());
        g::i32_01465b64 = 7;
        g::f32_01465b5c = x1;
        g::i32_01465b60 = 200;
        tick(8);
        const uint64_t w1 = scriptIntrSignal(n1, 0, 0, 0, 0, 0, 0, fr);
        return w1;
    }
    return sx64(setFadeValue(0.0f));
}

// scrFadeBlackOut (0x134e060)
uint64_t scrFadeBlackOut(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    setFadeColor(0);
    if (fin(x1) != 0.0f)
    {
        const int32_t n1 = at<int32_t>(linked<0x134e08cu, 0x134e0a4u>());
        g::i32_01465b64 = 1;
        g::f32_01465b5c = x1;
        g::i32_01465b60 = 100;
        tick(8);
        const uint64_t w1 = scriptIntrSignal(n1, 0, 0, 0, 0, 0, 0, fr);
        return w1;
    }
    return sx64(setFadeValue(1.0f));
}

// scrFadeWhiteOut (0x134e0d8)
uint64_t scrFadeWhiteOut(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    setFadeColor(1);
    if (fin(x1) != 0.0f)
    {
        const int32_t n1 = at<int32_t>(linked<0x134e104u, 0x134e11cu>());
        g::i32_01465b64 = 1;
        g::f32_01465b5c = x1;
        g::i32_01465b60 = 100;
        tick(8);
        const uint64_t w1 = scriptIntrSignal(n1, 0, 0, 0, 0, 0, 0, fr);
        return w1;
    }
    return sx64(setFadeValue(1.0f));
}

// _fadeOut (0x134e150)
uint64_t _fadeOut(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (fin(x1) != 0.0f)
    {
        const int32_t n8 = at<int32_t>(linked<0x134e1a0u, 0x134e1a8u>());
        g::i32_01465b64 = 1;
        g::f32_01465b5c = x1;
        g::i32_01465b60 = 100;
        tick(8);
        uint64_t w1 = scriptIntrSignal(n8, 21364736, n3, n4, n5, n6, n7, fr);
        if (n1 == 0)
            return w1;
        int32_t n9 = g::i32_01465b60;
        if (n9 != 0)
        {
            do
            {
                tick(32);
                uint32_t nd{};
                float xd{};
                slot::scrRun(fr, xd, nd, 0x134e1f0u);
                n9 = g::i32_01465b60;
            } while (n9 != 0);
        }
        if (n2 == 0)
            return sx64(n9);
        tick(8);
        int32_t n10{};
        w1 = PauseGame(1, sx64(n10));
        return w1;
    }
    return sx64(setFadeValue(1.0f));
}

// fadeBlackOut (0x134e228)
uint64_t fadeBlackOut(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    setFadeColor(0);
    if (fin(x1) != 0.0f)
    {
        const int32_t n3 = at<int32_t>(linked<0x134e264u, 0x134e294u>());
        g::i32_01465b64 = 1;
        g::f32_01465b5c = x1;
        g::i32_01465b60 = 100;
        tick(8);
        const uint64_t w1 = scriptIntrSignal(n3, 21364736, 0, 0, 0, 0, 0, fr);
        if (n1 == 0)
            return w1;
        int32_t n4 = g::i32_01465b60;
        if (n4 != 0)
        {
            do
            {
                tick(32);
                uint32_t nd{};
                float xd{};
                slot::scrRun(fr, xd, nd, 0x134e2d8u);
                n4 = g::i32_01465b60;
            } while (n4 != 0);
        }
        if (n2 == 0)
            return sx64(n4);
        int32_t n5{};
        return PauseGame(1, sx64(n5));
    }
    return sx64(setFadeValue(1.0f));
}

// scrFadeIn (0x134e330)
uint64_t scrFadeIn(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (fin(x1) != 0.0f)
    {
        const int32_t n4 = at<int32_t>(linked<0x134e358u, 0x134e360u>());
        g::i32_01465b64 = 7;
        g::i32_01465b60 = 200;
        g::f32_01465b5c = x1;
        tick(8);
        const uint64_t w1 = scriptIntrSignal(n4, 21364736, linkhi<0x134e358u>(), 21364736, n1, n2, n3, fr);
        return w1;
    }
    return sx64(setFadeValue(0.0f));
}

// resetTreeId (0x134e3a8)
void resetTreeId(int32_t n1, int32_t n2)
{
    int32_t n3 = g::i32_01465b6c;
    if (n3 < 32)
    {
        int32_t n4 = n3;
        for (;;)
        {
            fruitsFlagSet(n1, n4, n2);
            if (n3 + 1 >= 32)
                break;
            n4 = n3 + 1;
            n3 += 1;
        }
    }
    g::i32_01465b6c = 0;
    g::i32_01465b68 = n1;
}

// nico_setFruitsFlag (0x134e418)
void nico_setFruitsFlag(gptr<S1105> p1)
{
    const uint32_t p2 = GetScrLwsOriClass(p1);
    fruitsFlagSet(at<int32_t>(p2 + 4636), at<int32_t>(p2 + 4644), 0);
}

// setScriptAnimationObjChildStatus (0x134e440)
int32_t setScriptAnimationObjChildStatus(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const uint32_t n2 = fruitsFlagChk(g::i32_01465b68, g::i32_01465b6c, n1);
    tick(8);
    const uint32_t p2 = GetScrLwsOriClass(p1);
    const int32_t n3 = g::i32_01465b68;
    at<int32_t>(p2 + 4640) = 0;
    at<int32_t>(p2 + 4636) = n3;
    at<int32_t>(p2 + 4644) = g::i32_01465b6c;
    if (n2 == 0)
    {
        at<int32_t>(g::a_01465b6c) = at<int32_t>(g::a_01465b6c) + 1;
        return (int32_t)(n2 == 0);
    }
    uint32_t nd{};
    float xd{};
    slot::isysRequestDeleteObj(p1, n3, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x134e4a8u);
    at<int32_t>(g::a_01465b6c) = at<int32_t>(g::a_01465b6c) + 1;
    return (int32_t)(n2 == 0);
}

// nico_checkTreeAllFruitsAlreadyTaken (0x134e4d8)
int32_t nico_checkTreeAllFruitsAlreadyTaken(int32_t n1, int32_t n2)
{
    int32_t n3 = 0;
    int32_t n4 = 0;
    for (;;)
    {
        const int32_t n5 = fruitsFlagChk(n1, n4, n2);
        if (n5 == 0)
            return n5;
        if (n3 + 1 >= 32)
            break;
        n4 = n3 + 1;
        n3 += 1;
    }
    return 1;
}

// _omakeSelectFlagSet (0x134e530)
void _omakeSelectFlagSet(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint64_t w1{};
    uint32_t p1{}, p2{}, p3{}, n5{}, n6{}, p4{}, p5{};
    int32_t n2{}, n3{}, n4{}, n7{};
    w1 = at<un64>(g::a_01467f28);
    at<un64>(fr) = at<un64>(g::a_01467f20);
    at<un64>(fr + 8) = w1;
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
                        goto L_134e5b8;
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
    p1 = 0;
L_134e5b8:;
    if (p1 != 0 && at<uint8_t>(p1) != 0)
    {
        n5 = 1;
        n6 = at<uint8_t>(p1);
        for (;;)
        {
            p4 = n6 >> 3;
            at<int8_t>(p4 + 18743394) = at<uint8_t>(p4 + 18743394) & ~(uint32_t)(1 << (n6 & 7 & 0x1fu));
            n7 = at<uint8_t>(p1 + n5);
            if (n7 == 0)
                break;
            n5 += 1;
            n6 = n7;
        }
    }
    p5 = (n1 < 0 ? n1 + 7 : n1) >> 3;
    at<int8_t>(p5 + 18743394) = at<uint8_t>(p5 + 18743394) | 1 << (n1 & 7 & 0x1fu);
}

// omakeGetAndSelectCls (0x134e658)
void omakeGetAndSelectCls(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    bool b1{};
    uint32_t p1{}, n2{}, p2{}, p3{}, p4{}, p5{};
    int32_t n3{}, n4{}, n5{}, n6{};
    b1 = n1 < 0;
    at<un64>(fr) = at<un64>(g::a_01467f30);
    p1 = (b1 ? n1 + 7 : n1) >> 3;
    n2 = n1 & 7;
    p2 = at<int32_t>(fr);
    at<int8_t>(p1 + 18743386) = at<uint8_t>(p1 + 18743386) & ~(uint32_t)(1 << (n2 & 0x1fu));
    if (p2 != 0)
    {
        n3 = at<uint8_t>(p2);
        p3 = fr;
        for (;;)
        {
            if (n3 != 0)
            {
                n4 = at<uint8_t>(p2);
                n5 = 0;
                for (;;)
                {
                    if (n1 == n4)
                    {
                        n6 = p2;
                        goto L_134e710;
                    }
                    p4 = p2 + (n5 + 1);
                    if (at<uint8_t>(p4) == 0)
                        break;
                    n4 = at<uint8_t>(p4);
                    n5 += 1;
                }
            }
            p2 = at<int32_t>(p3 + 4);
            if (p2 == 0)
                break;
            n3 = at<uint8_t>(p2);
            p3 += 4;
        }
    }
    n6 = 0;
L_134e710:;
    p5 = (b1 ? n1 + 7 : n1) >> 3;
    at<int8_t>(p5 + 18743394) = at<uint8_t>(p5 + 18743394) & ~(uint32_t)(1 << (n2 & 0x1fu));
    if (n6 == 0 || g::i32_011e0078 == 0)
        return;
    g::i8_011e0063 = g::u8_011e0063 | 4;
}

// omakeStatInit (0x134e768)
void omakeStatInit(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (n2 != 0)
    {
        uint32_t p1 = n2;
        uint32_t p2 = 18743384;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p1 + 8);
            const uint64_t w2 = at<uint64_t>(p1 + 16);
            const uint64_t w3 = at<uint64_t>(p1 + 24);
            at<uint64_t>(p2) = at<uint64_t>(p1);
            at<uint64_t>(p2 + 8) = w1;
            at<uint64_t>(p2 + 16) = w2;
            at<uint64_t>(p2 + 24) = w3;
            if (p1 + 32 == n2 + 96)
                break;
            p1 += 32;
            p2 += 32;
        }
        const uint64_t w4 = at<uint64_t>(p1 + 40);
        at<uint64_t>(p2 + 32) = at<uint64_t>(p1 + 32);
        at<uint64_t>(p2 + 40) = w4;
        return;
    }
    lib::memset(18743384, n2, 112);
    g::i8_011e005b = g::u8_011e005b | 0x80u;
    _omakeSelectFlagSet(15, fr);
    g::i8_011e005c = g::u8_011e005c | 0x20u;
    _omakeSelectFlagSet(21, fr);
    g::i8_011e005c = g::u8_011e005c | 2;
    _omakeSelectFlagSet(17, fr);
    g::i32_011e007c = n3;
    if (n1 == 0)
        return;
    const uint32_t n4 = g::u8_011e005b;
    g::i32_011e0078 = 1;
    g::i8_011e005b = n4 | 4;
    _omakeSelectFlagSet(10, sp);
}

// gameFlagCheckPointSave (0x134e8a8)
void gameFlagCheckPointSave(gptr<S6938> p1, gptr<S6939> p2, gptr<S6940> p3, gptr<S6941> p4, gptr<S6942> p5, gptr<S6943> p6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    if (p1 != 0)
    {
        uint32_t p9{}, p10{};
        if (0 == 0)
        {
            uint32_t p7 = 18741200;
            uint32_t p8 = fr;
            for (;;)
            {
                const uint64_t w1 = at<uint64_t>(p7 + 8);
                const uint64_t w2 = at<uint64_t>(p7 + 16);
                const uint64_t w3 = at<uint64_t>(p7 + 24);
                at<uint64_t>(p8) = at<uint64_t>(p7);
                at<uint64_t>(p8 + 8) = w1;
                at<uint64_t>(p8 + 16) = w2;
                at<uint64_t>(p8 + 24) = w3;
                if (p7 + 32 == 18741264)
                {
                    p9 = p7 + 32;
                    p10 = p8 + 32;
                    break;
                }
                p7 += 32;
                p8 += 32;
            }
        }
        else
        {
            uint32_t p11 = 18741200;
            uint32_t p12 = fr;
            for (;;)
            {
                const uint64_t w4 = at<un64>(p11 + 8);
                const uint64_t w5 = at<un64>(p11 + 16);
                const uint64_t w6 = at<un64>(p11 + 24);
                at<un64>(p12) = at<un64>(p11);
                at<un64>(p12 + 8) = w4;
                at<un64>(p12 + 16) = w5;
                at<un64>(p12 + 24) = w6;
                if (p11 + 32 == 18741264)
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
        int32_t n1 = 626;
        for (;;)
        {
            const uint32_t p13 = ((n1 < 0 ? n1 + 7 : n1) >> 3) + 18741200;
            at<int8_t>(p13) = at<uint8_t>(p13) & ~(uint32_t)(1 << (n1 & 7 & 0x1fu));
            if (n1 + 1 >= 633)
                break;
            n1 += 1;
        }
        uint32_t p16{}, p17{};
        if ((((uint32_t)p1 | 0x11df7d0u) & 7) == 0)
        {
            uint32_t p14 = 18741200;
            uint32_t p15 = p1;
            for (;;)
            {
                const uint64_t w8 = at<uint64_t>(p14 + 8);
                const uint64_t w9 = at<uint64_t>(p14 + 16);
                const uint64_t w10 = at<uint64_t>(p14 + 24);
                at<uint64_t>(p15) = at<uint64_t>(p14);
                at<uint64_t>(p15 + 8) = w8;
                at<uint64_t>(p15 + 16) = w9;
                at<uint64_t>(p15 + 24) = w10;
                if (p14 + 32 == 18741264)
                {
                    p16 = p14 + 32;
                    p17 = p15 + 32;
                    break;
                }
                p14 += 32;
                p15 += 32;
            }
        }
        else
        {
            uint32_t p18 = 18741200;
            uint32_t p19 = p1;
            for (;;)
            {
                const uint64_t w11 = at<un64>(p18 + 8);
                const uint64_t w12 = at<un64>(p18 + 16);
                const uint64_t w13 = at<un64>(p18 + 24);
                at<un64>(p19) = at<un64>(p18);
                at<un64>(p19 + 8) = w11;
                at<un64>(p19 + 16) = w12;
                at<un64>(p19 + 24) = w13;
                if (p18 + 32 == 18741264)
                    break;
                p18 += 32;
                p19 += 32;
            }
            p16 = p18 + 32;
            p17 = p19 + 32;
        }
        const uint64_t w14 = at<un64>(p16 + 8);
        at<un64>(p17) = at<un64>(p16);
        at<un64>(p17 + 8) = w14;
        uint32_t p22{}, p23{};
        if (0 == 0)
        {
            uint32_t p20 = fr;
            uint32_t p21 = 18741200;
            for (;;)
            {
                const uint64_t w15 = at<uint64_t>(p20 + 8);
                const uint64_t w16 = at<uint64_t>(p20 + 16);
                const uint64_t w17 = at<uint64_t>(p20 + 24);
                at<uint64_t>(p21) = at<uint64_t>(p20);
                at<uint64_t>(p21 + 8) = w15;
                at<uint64_t>(p21 + 16) = w16;
                at<uint64_t>(p21 + 24) = w17;
                if (p20 + 32 == fr + 64)
                {
                    p22 = p20 + 32;
                    p23 = p21 + 32;
                    break;
                }
                p20 += 32;
                p21 += 32;
            }
        }
        else
        {
            uint32_t p24 = fr;
            uint32_t p25 = 18741200;
            for (;;)
            {
                const uint64_t w18 = at<un64>(p24 + 8);
                const uint64_t w19 = at<un64>(p24 + 16);
                const uint64_t w20 = at<un64>(p24 + 24);
                at<un64>(p25) = at<un64>(p24);
                at<un64>(p25 + 8) = w18;
                at<un64>(p25 + 16) = w19;
                at<un64>(p25 + 24) = w20;
                if (p24 + 32 == fr + 64)
                    break;
                p24 += 32;
                p25 += 32;
            }
            p22 = p24 + 32;
            p23 = p25 + 32;
        }
        const uint64_t w21 = at<un64>(p22 + 8);
        at<un64>(p23) = at<un64>(p22);
        at<un64>(p23 + 8) = w21;
    }
    if (p2 != 0)
    {
        int32_t n2{}, n3{};
        if ((((uint32_t)p2 | 0x11df820u) & 7) == 0)
        {
            uint32_t p26 = 18741280;
            uint32_t p27 = p2;
            for (;;)
            {
                const uint64_t w22 = at<uint64_t>(p26 + 8);
                const uint64_t w23 = at<uint64_t>(p26 + 16);
                const uint64_t w24 = at<uint64_t>(p26 + 24);
                at<uint64_t>(p27) = at<uint64_t>(p26);
                at<uint64_t>(p27 + 8) = w22;
                at<uint64_t>(p27 + 16) = w23;
                at<uint64_t>(p27 + 24) = w24;
                if (p26 + 32 == 18741376)
                {
                    n2 = p26 + 32;
                    n3 = p27 + 32;
                    break;
                }
                p26 += 32;
                p27 += 32;
            }
        }
        else
        {
            uint32_t p28 = 18741280;
            uint32_t p29 = p2;
            for (;;)
            {
                const uint64_t w25 = at<un64>(p28 + 8);
                const uint64_t w26 = at<un64>(p28 + 16);
                const uint64_t w27 = at<un64>(p28 + 24);
                at<un64>(p29) = at<un64>(p28);
                at<un64>(p29 + 8) = w25;
                at<un64>(p29 + 16) = w26;
                at<un64>(p29 + 24) = w27;
                if (p28 + 32 == 18741376)
                    break;
                p28 += 32;
                p29 += 32;
            }
            n2 = p28 + 32;
            n3 = p29 + 32;
        }
        at<un64>(n3) = at<un64>(n2);
    }
    if (p3 != 0)
    {
        uint32_t p32{}, p33{};
        if ((((uint32_t)p3 | 0x11df888u) & 7) == 0)
        {
            uint32_t p30 = 18741384;
            uint32_t p31 = p3;
            for (;;)
            {
                const uint64_t w28 = at<uint64_t>(p30 + 8);
                const uint64_t w29 = at<uint64_t>(p30 + 16);
                const uint64_t w30 = at<uint64_t>(p30 + 24);
                at<uint64_t>(p31) = at<uint64_t>(p30);
                at<uint64_t>(p31 + 8) = w28;
                at<uint64_t>(p31 + 16) = w29;
                at<uint64_t>(p31 + 24) = w30;
                if (p30 + 32 == 18741768)
                {
                    p32 = p30 + 32;
                    p33 = p31 + 32;
                    break;
                }
                p30 += 32;
                p31 += 32;
            }
        }
        else
        {
            uint32_t p34 = 18741384;
            uint32_t p35 = p3;
            for (;;)
            {
                const uint64_t w31 = at<un64>(p34 + 8);
                const uint64_t w32 = at<un64>(p34 + 16);
                const uint64_t w33 = at<un64>(p34 + 24);
                at<un64>(p35) = at<un64>(p34);
                at<un64>(p35 + 8) = w31;
                at<un64>(p35 + 16) = w32;
                at<un64>(p35 + 24) = w33;
                if (p34 + 32 == 18741768)
                    break;
                p34 += 32;
                p35 += 32;
            }
            p32 = p34 + 32;
            p33 = p35 + 32;
        }
        const uint64_t w34 = at<un64>(p32 + 8);
        at<un64>(p33) = at<un64>(p32);
        at<un64>(p33 + 8) = w34;
    }
    if (p4 != 0)
    {
        if ((((uint32_t)p4 | 0x11dfa18u) & 7) == 0)
        {
            uint32_t p36 = 18741784;
            uint32_t p37 = p4;
            for (;;)
            {
                const uint64_t w35 = at<uint64_t>(p36 + 8);
                const uint64_t w36 = at<uint64_t>(p36 + 16);
                const uint64_t w37 = at<uint64_t>(p36 + 24);
                at<uint64_t>(p37) = at<uint64_t>(p36);
                at<uint64_t>(p37 + 8) = w35;
                at<uint64_t>(p37 + 16) = w36;
                at<uint64_t>(p37 + 24) = w37;
                if (p36 + 32 == 18742584)
                    break;
                p36 += 32;
                p37 += 32;
            }
        }
        else
        {
            uint32_t p38 = 18741784;
            uint32_t p39 = p4;
            for (;;)
            {
                const uint64_t w38 = at<un64>(p38 + 8);
                const uint64_t w39 = at<un64>(p38 + 16);
                const uint64_t w40 = at<un64>(p38 + 24);
                at<un64>(p39) = at<un64>(p38);
                at<un64>(p39 + 8) = w38;
                at<un64>(p39 + 16) = w39;
                at<un64>(p39 + 24) = w40;
                if (p38 + 32 == 18742584)
                    break;
                p38 += 32;
                p39 += 32;
            }
        }
    }
    if (p5 != 0)
    {
        if ((((uint32_t)p5 | 0x11dfd38u) & 7) == 0)
        {
            uint32_t p40 = 18742584;
            uint32_t p41 = p5;
            for (;;)
            {
                const uint64_t w41 = at<uint64_t>(p40 + 8);
                const uint64_t w42 = at<uint64_t>(p40 + 16);
                const uint64_t w43 = at<uint64_t>(p40 + 24);
                at<uint64_t>(p41) = at<uint64_t>(p40);
                at<uint64_t>(p41 + 8) = w41;
                at<uint64_t>(p41 + 16) = w42;
                at<uint64_t>(p41 + 24) = w43;
                if (p40 + 32 == 18743384)
                    break;
                p40 += 32;
                p41 += 32;
            }
        }
        else
        {
            uint32_t p42 = 18742584;
            uint32_t p43 = p5;
            for (;;)
            {
                const uint64_t w44 = at<un64>(p42 + 8);
                const uint64_t w45 = at<un64>(p42 + 16);
                const uint64_t w46 = at<un64>(p42 + 24);
                at<un64>(p43) = at<un64>(p42);
                at<un64>(p43 + 8) = w44;
                at<un64>(p43 + 16) = w45;
                at<un64>(p43 + 24) = w46;
                if (p42 + 32 == 18743384)
                    break;
                p42 += 32;
                p43 += 32;
            }
        }
    }
    if (p6 == 0)
        return;
    uint32_t p44 = 18743384;
    uint32_t p45 = p6;
    for (;;)
    {
        const uint64_t w47 = at<uint64_t>(p44 + 8);
        const uint64_t w48 = at<uint64_t>(p44 + 16);
        const uint64_t w49 = at<uint64_t>(p44 + 24);
        at<uint64_t>(p45) = at<uint64_t>(p44);
        at<uint64_t>(p45 + 8) = w47;
        at<uint64_t>(p45 + 16) = w48;
        at<uint64_t>(p45 + 24) = w49;
        if (p44 + 32 == 18743480)
            break;
        p44 += 32;
        p45 += 32;
    }
    const uint64_t w50 = at<uint64_t>(p44 + 40);
    at<uint64_t>(p45 + 32) = at<uint64_t>(p44 + 32);
    at<uint64_t>(p45 + 40) = w50;
}

// gameFlagInit (0x134eeb8)
void gameFlagInit()
{
    lib::memset(18741200, 0, 80);
    lib::memset(18741280, 0, 104);
    at<float>(g::i32_01465b70 + 44) = 1e+02f;
    at<float>(g::i32_01465b70 + 48) = 1e+02f;
    lib::memset(18741384, 0, 400);
    lib::memset(18741784, 0, 800);
    lib::memset(18742584, 0, 800);
}

// fruitsFlagSet (0x134f150)
void fruitsFlagSet(uint32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4{}, n6{};
    uint32_t n5{};
    if (n1 < 100u)
    {
        if (n2 >= 32)
        {
            n4 = 0;
            n5 = n3;
            goto L_134f190;
        }
        if (n2 >= 0)
        {
            n6 = (n1 << 5) + n2;
            n4 = (n6 >> 3) + 18741384;
            n5 = n6 & 7;
            goto L_134f190;
        }
    }
    n4 = 0;
    n5 = n3;
L_134f190:;
    if (n4 == 0)
        return;
    at<int8_t>(n4) = at<uint8_t>(n4) | 1 << (n5 & 0x1fu);
}

// fruitsFlagChk (0x134f1b0)
int32_t fruitsFlagChk(uint32_t n1, int32_t n2, int32_t n3)
{
    int32_t n4{}, n6{};
    uint32_t n5{};
    if (n1 < 100u)
    {
        if (n2 >= 32)
        {
            n4 = 0;
            n5 = n3;
            goto L_134f1f0;
        }
        if (n2 >= 0)
        {
            n6 = (n1 << 5) + n2;
            n4 = (n6 >> 3) + 18741384;
            n5 = n6 & 7;
            goto L_134f1f0;
        }
    }
    n4 = 0;
    n5 = n3;
L_134f1f0:;
    if (n4 == 0)
        return 0;
    if ((at<uint8_t>(n4) >> (n5 & 0x1fu) & 1) != 0)
        return 1;
    return 0;
}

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
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n17{}, n18{}, n11{}, n16{}, n12{}, n14{}, n13{}, n15{}, n19{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{}, n28{}, n29{};
    float x1{}, xd{}, x2{};
    uint32_t p1{}, p2{}, nd{}, p3{}, n24{}, p4{};
    tick(8);
    PauseGame(1, w1);
    tick(8);
    PauseSeamlessStageManager(1);
    tick(8);
    PauseCamFinalizer(1);
    tick(8);
    SetupStageManager(-1, fr);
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
    tick(8);
    gStatRestartPlayerChara(n11, n12, n13, n14, n15, n16, fr);
    n19 = slot::_gameFlagChk(28, xd, nd, 0x13500a8u);
    if (n19 == 0)
    {
        tick(8);
        gStatReloadHorseChara(fr);
    }
    tick(8);
    gStatLoadPlayerAccessories(fr);
    tick(8);
    PauseCamFinalizer(0);
    slot::scrRun(fr, xd, nd, 0x13500d0u);
    tick(8);
    SetupStageManagerWithVariationId(1, n3, fr);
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
                            n28 = bgmStandby(n27, 0, 0, fr, x2, fr);
                            at<int32_t>(fr) = n28;
                        }
                        slot::scrRun(fr, x2, nd, 0x13501b4u);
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
                    n29 = bgmChkStandbyComplete(n23);
                    if (n29 != 0)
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
    tick(8);
    SetupStageManager(-1, fr);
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
    tick(8);
    DebugSetObjectGeometry(n1, fr + 64, fr + 48, fr);
    float x10{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x10, nd, 0x13503b8u);
    tick(8);
    backStageGobjSave(p2, at<int32_t>(p2 + 420), x10, fr, xd);
    tick(8);
    gStatRestartPlayerChara(0, 0, 0, 0, 0, 0, fr);
    if (p1 == at<int32_t>(linked<0x13503c8u, 0x13503ccu>()))
    {
        const int32_t n3 = slot::SCRGetFirstObj(g::a_01465904, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13503f0u);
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
    tick(8);
    gStatLoadPlayerAccessories(fr);
    tick(8);
    bossStatSekibanJumpSetHorsePos(p1, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    const int32_t n4 = get_main_cameraman();
    const int32_t n5 = slot::get_game_camera(n4, xd, nd, 0x1350428u);
    tick(8);
    reset_game_camera(n5);
    slot::scrRun(fr, xd, nd, 0x1350438u);
    tick(8);
    SetupStageManagerWithVariationId(1, at<uint8_t>(p1 + 82), fr);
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
                float x11{};
                if (n12 != 0)
                {
                    tick(8);
                    const int32_t n13 = bgmStandby(n12, 0, 0, fr + 80, x11, fr);
                    at<int32_t>(fr + 80) = n13;
                }
                slot::scrRun(fr, x11, nd, 0x13504e4u);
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
            const int32_t n14 = bgmChkStandbyComplete(n8);
            if (n14 != 0)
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
        const int32_t n15 = slot::getGameHardMode(xd, nd, 0x13505a8u);
        const float x12 = n15 == 0 ? at<float>(p1 + 196) : at<float>(p1 + 200);
        tick(8);
        timeAttackTimeScriptBegin(slot::reg(11), x12, fr);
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
    uint32_t nd{}, p1{}, p2{}, n69{}, p3{}, n91{}, n93{}, p4{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x11{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n22{}, n19{}, n21{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n31{}, n32{}, n33{}, n30{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n49{}, n43{}, n45{}, n47{}, n44{}, n48{}, n46{}, n51{}, n50{}, n52{}, n53{}, n54{}, n55{}, n57{}, n58{}, n63{}, n60{}, n59{}, n61{}, n62{}, n64{}, n65{}, n66{}, n67{}, n56{}, n68{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{}, n89{}, n90{}, n92{}, n94{}, n95{}, n96{}, n97{}, n98{}, n101{}, n100{}, n99{}, n102{}, n103{};
    uint64_t w1{};
    at<int32_t>(fr + 20) = 0;
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13508ccu);
    at<int32_t>(fr + 104) = n1;
    slot::scrInit(xd, nd, 0x13508d8u);
    tick(8);
    controllerAlertDisable(1);
    tick(8);
    _gcCreateChildScriptObj(g::a_013505e8, 0, g::a_001e0c88, 8192, 0, 4, at<int32_t>(fr + 104), fr, xd);
    tick(8);
    _gcCreateChildScriptObj(g::a_013d0be0, 0, g::a_001e0c88, 8192, 0, 4, at<int32_t>(fr + 104), fr, xd);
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
    tick(8);
    gStatInit(fr);
    tick(8);
    languageMenuLoad(0, 0, 0, 0, 0, fr);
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
    n4 = gcCreateScriptObj(g::a_0136f420, fr + 20, g::a_001e0c88, 4096, 0, 4, fr, xd);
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
    slot::sheetMgrSpecialFsEnd(fr + 28, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1350a5cu);
    if ((uint32_t)(at<int32_t>(fr + 28) - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1350a88u);
        } while ((uint32_t)(at<int32_t>(fr + 28) - 57007) >= 2u);
    }
    tick(8);
    gcCreateScriptObj(g::a_0136cb98, 0, g::a_001e0c88, 12288, 0, 5, fr, xd);
    tick(8);
    createPauseMenuMap(fr);
    tick(8);
    controllerAlertDisable(0);
    x1 = 0.0f;
L_1350ad8:;
    for (;;)
    {
        tick(32);
        tick(8);
        controllerAlertDisable(1);
        tick(8);
        SCRDeleteAllActiveScriptAnimationObj(0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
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
                slot::sheetMgrSpecialFsStart(g::a_01467f78, 1, fr + 32, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1350b98u);
                if ((uint32_t)(at<int32_t>(fr + 32) - 57007) >= 2u)
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, x2, nd, 0x1350bc0u);
                    } while ((uint32_t)(at<int32_t>(fr + 32) - 57007) >= 2u);
                }
                tick(8);
                stagemanager_loadstagecore(g::a_001e0c88, 143, -1, 0, slot::reg(10), slot::reg(11), x2, fr);
                g::i32_011e0158 = 0;
                g::i32_011e0164 = 1;
                g::i32_011e015c = -1;
                g::i32_011e0160 = 0;
                g::i32_011e0168 = 0;
                tick(8);
                gcCreateScriptObj(g::a_013529f0, 18743640, g::a_001e0c88, 4096, 0, 4, fr, xd);
                slot::scrRun(fr, xd, nd, 0x1350c48u);
                slot::sheetMgrSpecialFsEnd(fr + 36, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1350c54u);
                if ((uint32_t)(at<int32_t>(fr + 36) - 57007) >= 2u)
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, xd, nd, 0x1350c80u);
                    } while ((uint32_t)(at<int32_t>(fr + 36) - 57007) >= 2u);
                }
                if (g::i32_011e0158 != 0)
                    n12 = at<int32_t>(fr + 20);
                else
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, xd, nd, 0x1350ca8u);
                        n12 = at<int32_t>(fr + 20);
                    } while (g::i32_011e0158 == 0);
                }
            }
            while (n12 == 0)
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x1350ce0u);
                n12 = at<int32_t>(fr + 20);
            }
            if (n8 != 0)
                n13 = at<int32_t>(fr + 88);
            else
            {
                tick(8);
                gStatInit(fr);
                n13 = at<int32_t>(fr + 88);
            }
            if (n13 != 0)
            {
                n14 = at<int32_t>(fr + 24);
                n15 = n14 < 0 ? 45 : n14;
                slot::scrRun(fr, xd, nd, 0x1350d20u);
                slot::sheetMgrSpecialFsStart(g::a_01467f80, 1, fr + 40, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x3, nd, 0x1350d30u);
                if ((uint32_t)(at<int32_t>(fr + 40) - 57007) >= 2u)
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, x3, nd, 0x1350d58u);
                    } while ((uint32_t)(at<int32_t>(fr + 40) - 57007) >= 2u);
                }
                tick(8);
                gStatLoadPlayerChara(n15, slot::reg(8), slot::reg(9), slot::reg(10), 21364736, x3, fr);
                tick(8);
                gStatLoadHorseChara(n15, 0, 0, 0, 0, 0.0f, fr);
                slot::scrRun(fr, xd, nd, 0x1350d88u);
                slot::sheetMgrSpecialFsEnd(fr + 44, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1350d94u);
                if ((uint32_t)(at<int32_t>(fr + 44) - 57007) < 2u)
                    at<int32_t>(fr + 88) = 0;
                else
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, xd, nd, 0x1350dc0u);
                    } while ((uint32_t)(at<int32_t>(fr + 44) - 57007) >= 2u);
                    at<int32_t>(fr + 88) = 0;
                }
            }
            if (at<int32_t>(fr + 92) == 0)
            {
                at<int32_t>(fr + 92) = 1;
                tick(8);
                n16 = gcCreateScriptObj(g::a_013d0b48, 0, g::a_001e0c88, 8192, 0, 2, fr, xd);
                slot::isysAddGroupWithLinkParam(n16, g::a_014658d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1350e2cu);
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
                    n17 = gcCheckStageLoadFinish();
                    if (n17 != 0)
                        break;
                    slot::scrRun(fr, xd, nd, 0x1350e60u);
                }
                n18 = g::i32_011e0168;
                g::i32_011e0164 = 0;
                if (n18 == 0)
                {
                    do
                    {
                        tick(32);
                        slot::scrRun(fr, xd, nd, 0x1350e90u);
                    } while (g::i32_011e0168 == 0);
                }
                tick(8);
                stagemanager_unloadstagecore(143, n19, n20, n21, n22, fr);
                n9 = 0;
            }
            tick(8);
            n23 = bossStatGetActiveBoss();
            if (n23 == 0)
            {
                tick(8);
                n24 = bossStatSrhSheetAliveBoss();
                tick(8);
                bossStatSetActiveBoss(n24);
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
            n25 = get_main_cameraman();
            n26 = slot::get_game_camera(n25, xd, nd, 0x1350f94u);
            tick(8);
            reset_game_camera(n26);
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
        n27 = g::i32_01465bbc;
        g::i32_01465bbc = n27 - 1 < 0 ? 0 : n27 - 1;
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
            n28 = _omakeSelectFlagChk(25);
            if (n28 == 0)
            {
                tick(8);
                end_check_and_boot_boss_subjective_camera_lws_animation(0, 0, 0, 0, 0, 0, fr);
                g::i32_01465bb8 = 0;
                n29 = 21364736;
            }
            else
            {
                g::i32_01465bb8 = 1;
                slot::begin_check_and_boot_boss_subjective_camera_lws_animation(xd, nd, 0x1351030u);
            }
            tick(8);
            allArrowRelease(n29, n30, n31, n32, n33, n34, n35, x4, x5, x6, x7, x8, x9, x10, x11, fr);
            tick(8);
            setNowLoadingMessageDisplayFlag(0, 0, 0, 0, 0, 0, fr);
            n36 = slot::_gameFlagChk(27, xd, nd, 0x1351060u);
            if (n36 == 0)
            {
                n37 = slot::_gameFlagChk(26, xd, nd, 0x1351070u);
                if (n37 == 0)
                {
                    if (at<int32_t>(fr + 96) == 0)
                    {
                        x12 = fin(g::f32_014657c8);
                        if (x12 - x12 < 0.099999994f)
                        {
                            do
                            {
                                tick(32);
                                slot::scrRun(fr, xd, nd, 0x1351180u);
                            } while (fin(g::f32_014657c8) - x12 < 0.099999994f);
                        }
                        tick(8);
                        n38 = get_main_cameraman();
                        n39 = slot::get_game_camera(n38, xd, nd, 0x13511a4u);
                        tick(8);
                        reset_game_camera(n39);
                        x13 = fin(g::f32_014657c8);
                        if (x13 - x13 < 0.099999994f)
                        {
                            do
                            {
                                tick(32);
                                slot::scrRun(fr, xd, nd, 0x13511e8u);
                            } while (fin(g::f32_014657c8) - x13 < 0.099999994f);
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
                    n40 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1351090u);
                    tick(8);
                    CharaCtrlSetOutsideScriptCtrlStatus(n40, at<int32_t>(at<int32_t>(linked<0x1351090u, 0x1351094u>()) + 4), fr);
                    slot::scrRun(fr, xd, nd, 0x13510acu);
                    tick(8);
                    n41 = get_main_cameraman();
                    n42 = slot::get_game_camera(n41, xd, nd, 0x13510bcu);
                    tick(8);
                    reset_game_camera(n42);
                    tick(8);
                    fadeIn(0, 0, 0, 0, 0, 0, 0, 3.0f, fr);
                    x14 = fin(g::f32_014657c8);
                    if (x14 - x14 < 0.5f)
                    {
                        do
                        {
                            tick(32);
                            slot::scrRun(fr, xd, nd, 0x1351100u);
                        } while (fin(g::f32_014657c8) - x14 < 0.5f);
                    }
                    n49 = slot::SCRGetFirstObj(g::a_01465900, n43, n44, n45, n46, n47, n48, fr, xd, nd, 0x135111cu);
                    tick(8);
                    CharaCtrlSetOutsideScriptCtrlStatus(n49, at<int32_t>(at<int32_t>(linked<0x135111cu, 0x1351120u>()) + 4), fr);
                }
            }
            tick(8);
            PlayerSprStatusBegin(n50, n51, fr);
            g::i32_001e1340 = 1;
            at<int32_t>(fr + 96) = 0;
            n52 = slot::_gameFlagChk(27, xd, nd, 0x13512a0u);
            if (n52 != 0)
            {
                tick(8);
                n53 = bossStatGetActiveBoss();
                tick(8);
                bossStatSetDeadBoss(n53 - 236);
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
                n54 = isInLoadWait();
                if (n54 == 0)
                    break;
                slot::scrRun(fr, xd, nd, 0x13512e8u);
            }
            slot::scrRunM(3, fr, xd, nd, 0x1351300u);
            tick(8);
            gameModeCls(1);
            if (g::i32_011e0150 == 0)
            {
                w1 = g::u64_01467fc0;
                n55 = 0;
                do
                {
                    tick(32);
                    if (g::i32_01465bb8 != 0)
                    {
                        tick(8);
                        p1 = bossStatGetActiveBoss();
                        if (p1 == 0 || g::i32_01465bb4 != 0)
                            n57 = 21364736;
                        else
                        {
                            n58 = slot::_gameFlagChk(at<int32_t>(p1 + 28), xd, nd, 0x1351364u);
                            if (n58 != 0)
                            {
                                tick(8);
                                check_and_boot_boss_subjective_camera_lws_animation(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 5e+01f, 6e+01f, fr);
                                goto L_135139c;
                            }
                        }
                        tick(8);
                        end_check_and_boot_boss_subjective_camera_lws_animation(n59, n60, n61, n62, n63, n57, fr);
                    }
L_135139c:;
                    if (g::i32_01465bcc == 1)
                    {
                        if (g::i32_01465d2c != 0)
                        {
                            tick(8);
                            n64 = GetReplayNextPhase();
                        }
                        else
                        {
                            tick(8);
                            n64 = GetTimeAttackNextPhase();
                        }
                        if (n64 == 1)
                        {
                            n65 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13514bcu);
                            tick(8);
                            CharaCtrlSetOutsideScriptCtrlStatus(n65, at<int32_t>(at<int32_t>(linked<0x13514bcu, 0x13514c0u>()) + 4), fr);
                            tick(8);
                            time_attack_start(fr);
                        }
                        else if (n64 == 4)
                        {
                            n66 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 21364736, fr, xd, nd, 0x13514e8u);
                            tick(8);
                            CharaCtrlSetOutsideScriptCtrlStatus(n66, at<int32_t>(at<int32_t>(linked<0x13514e8u, 0x13514ecu>()) + 4), fr);
                        }
                        if (n64 == 0)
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
                            n67 = 0;
                            n55 = 0;
                        }
                        else
                        {
                            tick(8);
                            x15 = getDemoBarFade();
                            if (fin(x15) != 1.0f)
                            {
                                n67 = 0;
                                n55 = 0;
                            }
                            else if (g::i32_01465bc4 != 0)
                            {
                                n67 = 0;
                                n55 = 0;
                            }
                            else if ((g::i32_01465d30 & 1) != 0)
                            {
                                n67 = 0;
                                n55 = 0;
                            }
                            else if (g::i32_01465e48 == 0)
                            {
                                n67 = 0;
                                n55 = 0;
                            }
                            else if (n55 != 0)
                                n67 = 1;
                            else if ((g::i32_0118d688 & 0x800u) != 0)
                            {
                                n67 = 0;
                                n55 = 1;
                            }
                            else
                                n67 = 0;
                        }
                        if (n67 != 0)
                        {
                            if (g::i32_014657fc == 0)
                            {
                                tick(8);
                                PauseGame(1, sx64(n56));
                                tick(8);
                                scriptIntrSignal(at<int32_t>(linked<0x1351454u, 0x135145cu>()), 0, 0, 0, 0, 0, 0, fr);
                                n55 = 0;
                                goto L_1351528;
                            }
                            n55 = 0;
                        }
                    }
L_1351528:;
                    if (g::i32_01465d38 == 2)
                    {
                        tick(8);
                        n68 = bossStatBootChk();
                        g::i32_011e0150 = n68 < 0 ? 2 : g::i32_011e0150;
                        tick(8);
                        p2 = bossStatGetActiveBoss();
                        n69 = at<int32_t>(p2 + 208);
                        n70 = n69 & 0x3ffffu;
                        p3 = n70 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 208 - n70));
                        if (p3 != 0 && p3 != g::i32_001e0ed4)
                            n71 = at<int32_t>(p3 + 16) + (n69 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                        else
                            n71 = 0;
L_13515b4:;
                        if (n71 != 0)
                        {
                            tick(8);
                            n72 = nico_CheckPlayerThroughObject(n71, 0, 0, 0, 0, 0, 1966080, fr);
                            g::i32_011e0150 = n72 != 0 ? 2 : g::i32_011e0150;
                        }
                    }
                    if (g::i32_014657fc == 0)
                    {
                        n73 = g::i32_01465b98;
                        if (n73 == 0)
                        {
                            x16 = fin(getPlayerGrip());
                            tick(8);
                            x17 = _getPlayerHpRatio(fr);
                            g::i32_01465ba0 = cmp((double)x17, asdouble(w1)) >= 0 ? n73 : 1;
                            tick(8);
                            x18 = getPlayerMaxGrip();
                            g::i32_01465bac = cmp((double)fdiv(x16, fin(x18)), asdouble(w1)) >= 0 ? n73 : 1;
                            if (0.0f >= x16)
                            {
                                if (g::i32_01465d28 != 0)
                                    goto L_13516f4;
                                g::i32_01465d28 = 1;
                                n74 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 21364736, fr, xd, nd, 0x13516a8u);
                                tick(8);
                                SetGeometryPointerNodePosState(18743568, n74, 0, g::a_001e0f40, g::a_001e0fd0);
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
            n75 = g::i32_011e0150;
L_1351750:;
            for (;;)
            {
                tick(32);
                if ((uint32_t)(n75 - 1) >= 9u)
                    break;
                switch (n75 - 1)
                {
                case 0: case 1:
                {
                    at<int32_t>(fr + 60) = 0;
                    tick(8);
                    n76 = _gameWorkChk(13);
                    tick(8);
                    _gameWorkSet(13, n76 + 1);
                    tick(8);
                    bgmScriptSetStatus(1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    x19 = fin(g::f32_014657c8);
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        n77 = bgmStandby(at<int32_t>(linked<0x13517b8u, 0x13517c0u>()), 0, 0, 0, x20, fr);
                        if (n77 != 0)
                            break;
                        slot::scrRun(fr, x20, nd, 0x13517b8u);
                    }
                    if (fin(g::f32_014657c8) - x19 < 5.0f)
                    {
                        do
                        {
                            tick(32);
                            slot::scrRun(fr, xd, nd, 0x1351800u);
                        } while (fin(g::f32_014657c8) - x19 < 5.0f);
                    }
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        x21 = getDemoBarFade();
                        if (fin(x21) == 1.0f)
                            break;
                        slot::scrRun(fr, xd, nd, 0x1351830u);
                    }
                    tick(8);
                    bgmPlay(n77, 1e+02f);
                    tick(8);
                    PauseGame(1, sx64(0));
                    tick(8);
                    CancelCaptionSubThreadAll(fr);
                    tick(8);
                    eventBgmAllClose();
                    slot::adpcmGamePause(1, xd, nd, 0x1351874u);
                    slot::sndSepPauseAll(1, xd, nd, 0x135187cu);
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
                                n78 = GetReplayNextPhase();
                                if (n78 != 0)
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
                                n78 = GetTimeAttackNextPhase();
                                if (n78 != 0)
                                    break;
                                slot::scrRun(fr, xd, nd, 0x1351938u);
                            }
                        }
                        g::i32_011e0154 = n78 == 1 ? 0 : 1;
                    }
                    else
                    {
                        tick(8);
                        gcCreateScriptObj(g::a_013526e0, fr + 60, g::a_001e0c88, 4096, 0, 4, fr, xd);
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
                    bgmStop(n77, 0, 5.0f);
                    if (g::i32_01465d38 == 0)
                    {
                        n79 = 0;
                        n80 = 18743296;
                        goto L_1351a08;
                    }
                    n81 = g::i32_011e0154;
                    if (n81 != 1)
                    {
                        if (n81 != 0)
                        {
                            n79 = 0;
                            goto L_13519fc;
                        }
                        goto L_13519f0;
                    }
                    n79 = 0;
                    goto L_13519b8;
                }
                case 2:
                {
                    if (g::i32_01465d38 != 0)
                    {
                        n79 = 0;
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
                        tick(8);
                        st_jumphokoraflow(fr);
                        goto L_1350fe4;
                    }
                    if (g::i32_01465d3c == 0)
                    {
                        n79 = 1;
                        goto L_13519b8;
                    }
                    n79 = 0;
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
                        n75 = g::i32_011e0150;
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
                n82 = g::i32_01465b90;
                g::i32_011e0154 = 0;
                if (n82 == 0)
                    goto L_13519fc;
                slot::isysRequestDeleteObj(n82, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13519dcu);
                g::i32_01465b90 = 0;
                goto L_13519fc;
L_13519f0:;
                g::i32_011e0154 = 10;
                n79 = 0;
L_13519fc:;
                tick(8);
                x1 = timeAttackTimeScriptEnd();
L_1351a08:;
                x22 = fin(x1);
                n83 = g::i32_011e0154;
                if (n83 == 1)
                {
                    tick(8);
                    setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, n80, fr);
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
                    n84 = 21364736;
                    goto L_1351c20;
                }
                if (n83 < 2)
                {
                    if (n83 == 0)
                    {
                        tick(8);
                        fadeOut(1, 0, 1.0f, fr);
                        tick(8);
                        setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
                        tick(8);
                        gamecore_sub_0134FF10(n79, 1, sx64(0), fr);
                        if (n79 != 0)
                        {
                            x23 = fin(time_attack_get_best_time());
                            if (0.0f < x22 && (x23 == 0.0f || x22 < x23))
                            {
                                tick(8);
                                time_attack_set_best_time(x1);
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
                if (n83 != 10)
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
                n85 = _SCRSetupLWS(at<int32_t>(linked<0x1351f9cu, 0x1351fa4u>()), 0, g::a_001e0fd0, g::a_001e0f40, at<int32_t>(fr + 104), fr, xd);
                g::i32_01465b90 = n85;
                tick(8);
                _SCRStartLWS(n85, -1, 5, 0, fr);
                goto L_1350fe4;
L_1351c20:;
                n86 = slot::SCRGetFirstObj(g::a_01465904, n84, 0, 0, 0, 0, 0, fr, x24, nd, 0x1351c30u);
                if (n86 == 0)
                {
                    tick(8);
                    gStatLoadHorseChara(-1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x24, fr);
                }
                tick(8);
                gStatInit(fr);
                tick(8);
                gStatLoadPlayerAccessories(fr);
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
        n87 = mcGetGameClearFlag();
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
        n88 = linked<0x1351cb4u, 0x1351cbcu>();
        slot::sheetMgrLoadSegmentIndex(n88, 10, fr + 72, 0, 0, 0, 0, 0, fr, xd, nd, 0x1351cc8u);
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
        slot::sheetMgrUnloadSegmentIndex(n88, 10, 0, 0, 0, 0, 0, 0, fr, x25, nd, 0x1351d28u);
        tick(8);
        gStatLoadPlayerChara(45, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x25, fr);
        tick(8);
        gStatLoadHorseChara(45, 0, 0, 0, 0, 0.0f, fr);
        n89 = slot::getGameClearCnt(xd, nd, 0x1351d40u);
        slot::getPlayerMaxHp(fr, x26, nd, 0x1351d48u);
        tick(8);
        x27 = getPlayerMaxGrip();
        n90 = 217;
        n91 = 0;
        for (;;)
        {
            tick(32);
            n92 = slot::_gameFlagChk(n90, xd, nd, 0x1351d64u);
            at<int8_t>(fr + n91) = n92;
            if (n90 + 1 >= 233)
                break;
            n90 += 1;
            n91 += 1;
        }
        tick(8);
        gStatInitNotOmakeInit(fr);
        tick(8);
        setPlayerMaxHp(x26);
        tick(8);
        setPlayerMaxGrip(x27);
        n93 = 0;
        n94 = 217;
        for (;;)
        {
            tick(32);
            if (at<uint8_t>(fr + n93) != 0)
            {
                tick(8);
                _gameFlagSet(n94);
            }
            if (n94 + 1 >= 233)
                break;
            n93 += 1;
            n94 += 1;
        }
        tick(8);
        setGmaeClearCnt(n89 + 1);
        tick(8);
        setClearGameHotStartFlag(1ull);
        tick(8);
        bootMemoryCardSaveScript(at<int32_t>(linked<0x1351dd0u, 0x1351dd8u>()), 0, fr);
        tick(8);
        mcSetGameClearFlag();
        if (n87 == 0)
        {
            n95 = g::i32_01467fb8;
            at<un64>(fr) = at<un64>(g::a_01467fb0);
            at<int32_t>(fr + 8) = n95;
            p4 = linked<0x1351decu, 0x1351e14u>();
            if (at<int32_t>(fr) != 0)
            {
                p5 = fr;
                for (;;)
                {
                    tick(32);
                    n96 = at<int32_t>(p5);
                    tick(8);
                    fadeOut(1, 0, 3.0f, fr);
                    slot::sheetMgrLoadSegmentIndex(p4, n96, fr + 76, 0, 0, 0, 0, 0, fr, xd, nd, 0x1351e50u);
                    if ((uint32_t)(at<int32_t>(fr + 76) - 57007) < 2u)
                        n97 = n96 << 2;
                    else
                    {
                        for (;;)
                        {
                            tick(32);
                            slot::scrRun(fr, xd, nd, 0x1351e78u);
                            if ((uint32_t)(at<int32_t>(fr + 76) - 57007) < 2u)
                            {
                                n97 = n96 << 2;
                                break;
                            }
                        }
                    }
                    tick(8);
                    DisplayCaptionTableBlockWithDlLayer(at<int32_t>(p4 + 16) + (n97 + n96 << 2) + 4, 0, 0, 28, fr + 80, slot::reg(9), slot::reg(10), slot::reg(11), fr);
                    if (at<int32_t>(fr + 80) == 0)
                    {
                        do
                        {
                            tick(32);
                            tick(8);
                            n98 = spriteMenuCheckSelectPushPad();
                            if (n98 == 1)
                            {
                                tick(8);
                                QuitCaptionSubThreadAll(fr);
                            }
                            slot::scrRun(fr, xd, nd, 0x1351ee8u);
                        } while (at<int32_t>(fr + 80) == 0);
                    }
                    slot::sheetMgrUnloadSegmentIndex(p4, n96, 0, n99, n100, n101, n102, n103, fr, xd, nd, 0x1351f04u);
                    if (at<int32_t>(p5 + 4) == 0)
                        break;
                    p5 += 4;
                }
            }
        }
        tick(8);
        gStatInit(fr);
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
    tick(8);
    DebugSetObjectGeometry(n7, fr + 16, fr, fr);
    if (n8 == 0)
        return;
    at<float>(fr + 32) = -292.0f;
    at<float>(fr + 36) = 1e+01f;
    at<float>(fr + 40) = -2.9e+02f;
    at<float>(fr + 44) = 1.0f;
    slot::GetQuaternionByDegEulerYXZ(fr + 48, 0.0f, x1, 0.0f, fr, xd, nd, 0x13523e8u);
    tick(8);
    DebugSetObjectGeometry(n8, fr + 48, fr + 32, fr);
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
    tick(8);
    DebugSetObjectGeometry(n7, fr + 16, fr, fr);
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

// gamecore_sub_013529F0 (0x13529f0)
int32_t gamecore_sub_013529F0(gptr<S7057> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    set_nowloadingflag(0, n1, n2, n3, n4, n5, fr);
    tick(8);
    bootmccheckscript(p1, (uint32_t)p1 + 4, 0, 0, fr);
    uint32_t nd{};
    float xd{};
    if (p1->i32_0000 == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1352a30u);
        } while (p1->i32_0000 == 0);
    }
    tick(8);
    const int32_t n6 = _optionWorkChk(6);
    if (n6 != 0)
    {
        tick(8);
        bootprogressivecheck((uint32_t)p1 + 8, 0, 0, fr);
        if (p1->i32_0008 == 0)
        {
            do
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x1352a70u);
            } while (p1->i32_0008 == 0);
        }
    }
    slot::scrRunM(30, fr, xd, nd, 0x1352a88u);
    tick(8);
    float x1 = bootscelogoscript((uint32_t)p1 + 16, (uint32_t)p1 + 12, slot::reg(10), slot::reg(11), fr);
    int32_t n7 = p1->i32_000c;
    if (n7 != 0)
    {
        r_f0 = x1;
        return n7;
    }
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, x1, nd, 0x1352aa8u);
        n7 = p1->i32_000c;
        if (n7 != 0)
        {
            r_f0 = x1;
            return n7;
        }
    }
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

// gStatLoadPlayerAccessories (0x1352e48)
float gStatLoadPlayerAccessories(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1{}, p2{}, p3{}, p4{}, p5{}, nd{}, n15{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    float x1{}, xd{};
    uint64_t w1{};
    tick(8);
    p1 = bossStatGetActiveBoss();
    p2 = g::a_01465d40;
    for (;;)
    {
        tick(32);
        n1 = at<int32_t>(p2);
        if (n1 == 0)
            break;
        tick(8);
        n2 = _omakeSelectFlagChk(n1);
        if (n2 != 0)
            break;
        p2 += 16;
    }
    n3 = g::i32_01465d90;
    if (n3 == 0)
        p3 = g::a_01465d90;
    else
    {
        p3 = g::a_01465d90;
        for (;;)
        {
            tick(32);
            tick(8);
            n4 = _omakeSelectFlagChk(n3);
            if (n4 != 0)
            {
                p4 = p3;
                goto L_1352ee4;
            }
            n3 = at<int32_t>(p3 + 16);
            if (n3 == 0)
            {
                p3 += 16;
                break;
            }
            p3 += 16;
        }
    }
    n5 = p1 == 0 ? int32_t(185) : int32_t(at<int32_t>(p1 + 176));
    at<int32_t>(p3 + 4) = n5;
    p4 = p3;
L_1352ee4:;
    n6 = at<int32_t>(g::i32_01465dcc + 4);
    n7 = at<int32_t>(p2 + 4);
    if (n6 != 0)
    {
        if (n7 == n6)
            goto L_1352f28;
        tick(8);
        stagemanager_unloadstagecore(n6, 0, 0, 0, 0, fr);
    }
    if (n7 != 0)
        x1 = stagemanager_loadstagecore(g::a_001e0c88, n7, -1, 0, 0, 0, 0.0f, fr);
L_1352f28:;
    g::i32_01465dcc = p2;
    p5 = g::i32_01465dd0;
    n8 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 4));
    n9 = at<int32_t>(p3 + 4);
    if (n8 != 0)
    {
        if (n9 == n8)
            goto L_1352f74;
        tick(8);
        stagemanager_unloadstagecore(n8, 0, 0, 0, 0, fr);
    }
    if (n9 != 0)
        x1 = stagemanager_loadstagecore(g::a_001e0c88, n9, -1, 0, 0, 0, x1, fr);
L_1352f74:;
    w1 = at<un64>(p4 + 8);
    at<un64>(g::a_011e3e20) = at<un64>(p4);
    at<un64>(g::a_011e3e28) = w1;
    g::i32_01465dd0 = 18759200;
    n10 = p1 == 0 ? int32_t(184) : int32_t(at<int32_t>(p1 + 168));
    n11 = g::i32_01465dc4;
    if (n10 != n11)
    {
        if (n11 != 0)
        {
            tick(8);
            stagemanager_unloadstagecore(n11, 0, 0, 0, 0, fr);
        }
        if (n10 != 0)
            x1 = stagemanager_loadstagecore(g::a_001e0c88, n10, -1, 0, 0, 0, x1, fr);
        at<int32_t>(g::a_01465dc4) = n10;
    }
    n12 = p1 == 0 ? int32_t(183) : int32_t(at<int32_t>(p1 + 172));
    n13 = g::i32_01465dc8;
    if (n12 != n13)
    {
        if (n13 != 0)
        {
            tick(8);
            stagemanager_unloadstagecore(n13, 0, 0, 0, 0, fr);
        }
        if (n12 != 0)
        {
            tick(8);
            stagemanager_loadstagecore(g::a_001e0c88, n12, -1, 0, 0, 0, x1, fr);
        }
        at<int32_t>(g::a_01465dc8) = n12;
    }
    n14 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1353048u);
    tick(8);
    n15 = _omakeSelectFlagChk(7);
    return nico_hydePlayerByMagireManteau(n14, sx64((int32_t)(n15 != 0)), 0.0f, fr + 64);
}

// gStatRestartPlayerChara (0x1353088)
void gStatRestartPlayerChara(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = g::i32_01465dc0;
    if (n7 != 0)
    {
        tick(8);
        stagemanager_restartstagecore(g::a_001e0c88, n7, -1, 0, fr);
    }
    const int32_t n8 = g::i32_01465dc4;
    if (n8 != 0)
    {
        tick(8);
        stagemanager_restartstagecore(g::a_001e0c88, n8, -1, 0, fr);
    }
    const int32_t n9 = g::i32_01465dc8;
    if (n9 != 0)
    {
        tick(8);
        stagemanager_restartstagecore(g::a_001e0c88, n9, -1, 0, fr);
    }
    const int32_t n10 = at<int32_t>(g::i32_01465dcc + 4);
    if (n10 != 0)
    {
        tick(8);
        stagemanager_restartstagecore(g::a_001e0c88, n10, -1, 0, fr);
    }
    const int32_t n11 = at<int32_t>(g::i32_01465dd0 + 4);
    if (n11 != 0)
    {
        tick(8);
        stagemanager_restartstagecore(g::a_001e0c88, n11, -1, 0, fr);
    }
    if (at<int32_t>(g::a_01465dc0) == 0)
        return;
    uint32_t nd{};
    float xd{};
    const int32_t n12 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1353154u);
    tick(8);
    const uint32_t n13 = _omakeSelectFlagChk(7);
    nico_hydePlayerByMagireManteau(n12, sx64((int32_t)(n13 != 0)), 0.0f, fr + 16);
}

// gStatReloadHorseChara (0x1353188)
void gStatReloadHorseChara(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n1{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    n1 = linkhi<0x1353190u>();
    tick(8);
    gStatRestartHorseChara(fr);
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
    n6 = at<int32_t>(p3 + 12);
    n7 = at<int32_t>(p3 + 16);
    if (n6 - 1 > 0)
    {
        p4 = n7 + 20;
        n8 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            n9 = _omakeSelectFlagChk(at<int32_t>(p4 + 4));
            if (n9 != 0)
            {
                n7 = p4;
                goto L_1353244;
            }
            if (n8 + 1 >= n6 - 1)
                break;
            p4 += 20;
            n8 += 1;
        }
    }
L_1353244:;
    n10 = g::i32_01465dd4;
    n11 = at<int32_t>(n7);
    if (n10 != 0)
    {
        if (n11 == n10)
        {
            p5 = n1 + linklo<0x1353254u>();
            goto L_1353280;
        }
        tick(8);
        stagemanager_unloadstagecore(n10, 0, 0, 0, 0, fr);
    }
    if (n11 != 0)
    {
        tick(8);
        stagemanager_loadstagecore(g::a_001e0c88, n11, -1, 0, 0, 0, 0.0f, fr);
    }
    p5 = n1 + linklo<0x135327cu>();
L_1353280:;
    n12 = at<int32_t>(p5 + 12);
    n13 = at<int32_t>(p5 + 16);
    if (n12 - 1 > 0)
    {
        p6 = n13 + 20;
        n14 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            n15 = _omakeSelectFlagChk(at<int32_t>(p6 + 4));
            if (n15 != 0)
            {
                n13 = p6;
                goto L_13532c4;
            }
            if (n14 + 1 >= n12 - 1)
                break;
            p6 += 20;
            n14 += 1;
        }
    }
L_13532c4:;
    at<int32_t>(g::a_01465dd4) = at<int32_t>(n13);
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

// gStatChekcPointSaveHookPlayerHorsePos (0x1353340)
float gStatChekcPointSaveHookPlayerHorsePos(gptr<S6768> p1, gptr<S6769> p2, gptr<S6768> p3, gptr<S6769> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, n6{}, p5{}, p6{};
    int32_t n5{};
    float xd{}, x1{}, x2{}, x3{};
    n5 = slot::SCRGetFirstObj(g::a_01465900, p3, p4, n1, n2, n3, n4, fr, xd, nd, 0x1353388u);
    n6 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1353394u);
    tick(8);
    SaveLayoutObjGroupAllGeo(fr);
    p5 = slot::GetLayoutClass(n5, fr, x1, nd, 0x13533a4u);
    tick(8);
    x2 = backStageGobjSaveWithPos(at<int32_t>(p5 + 420), p1, p2, x1);
    if (n6 != 0)
    {
        if (p3 == 0)
            goto L_13533e4;
        p6 = slot::GetLayoutClass(n6, fr, x3, nd, 0x13533ccu);
        tick(8);
        x2 = backStageGobjSaveWithPos(at<int32_t>(p6 + 420), p3, p4, x3);
    }
L_13533e4:;
    return gamecore_sub_01352C30(n1, (int32_t)(n6 != 0), x2, fr + 64);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::fadeIn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dc78u); e.sl(2, nb::fadeIn(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void fadeIn_0x134dc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeIn(m, c, r); }
void lift_d1::fadeOut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dd40u); e.sl(2, nb::fadeOut(e.i(4), e.i(5), e.f(12), e.i(29))); }
void fadeOut_0x134dd40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fadeOut(m, c, r); }
void fadeWhiteOut_0x134de48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134de48u); nb::fadeWhiteOut(e.i(4), e.i(5), e.f(12), e.i(29)); }
void a6ad::scrSetFadeColorBlack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134df50u); e.si(2, nb::scrSetFadeColorBlack()); }
void scrSetFadeColorBlack_0x134df50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::scrSetFadeColorBlack(m, c, r); }
void a6ad::scrSetFadeColorWhite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134df68u); e.si(2, nb::scrSetFadeColorWhite()); }
void scrSetFadeColorWhite_0x134df68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::scrSetFadeColorWhite(m, c, r); }
void scrFadeBlackIn_0x134df80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134df80u); e.sl(2, nb::scrFadeBlackIn(e.f(12), e.i(29))); }
void scrFadeWhiteIn_0x134dff0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134dff0u); e.sl(2, nb::scrFadeWhiteIn(e.f(12), e.i(29))); }
void lift_d1::scrFadeBlackOut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e060u); e.sl(2, nb::scrFadeBlackOut(e.f(12), e.i(29))); }
void scrFadeBlackOut_0x134e060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scrFadeBlackOut(m, c, r); }
void scrFadeWhiteOut_0x134e0d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e0d8u); e.sl(2, nb::scrFadeWhiteOut(e.f(12), e.i(29))); }
void _fadeOut_0x134e150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e150u); e.sl(2, nb::_fadeOut(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void fadeBlackOut_0x134e228(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e228u); e.sl(2, nb::fadeBlackOut(e.i(4), e.i(5), e.f(12), e.i(29))); }
void lift_d1::scrFadeIn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e330u); e.sl(2, nb::scrFadeIn(e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void scrFadeIn_0x134e330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scrFadeIn(m, c, r); }
void lift_d1::setTreeId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e390u); nb::setTreeId(e.i(4)); }
void setTreeId_0x134e390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setTreeId(m, c, r); }
void lift_d1::resetTreeId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e3a8u); nb::resetTreeId(e.i(4), e.i(7)); }
void resetTreeId_0x134e3a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetTreeId(m, c, r); }
void a7ad::nico_setFruitsFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e418u); nb::nico_setFruitsFlag(e.i(4)); }
void nico_setFruitsFlag_0x134e418(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_setFruitsFlag(m, c, r); }
void lift_d1::setScriptAnimationObjChildStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e440u); e.si(2, nb::setScriptAnimationObjChildStatus(e.i(4), e.i(7), e.i(29))); }
void setScriptAnimationObjChildStatus_0x134e440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setScriptAnimationObjChildStatus(m, c, r); }
void a7ad::nico_checkTreeAllFruitsAlreadyTaken(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e4d8u); e.si(2, nb::nico_checkTreeAllFruitsAlreadyTaken(e.i(4), e.i(7))); }
void nico_checkTreeAllFruitsAlreadyTaken_0x134e4d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::nico_checkTreeAllFruitsAlreadyTaken(m, c, r); }
void lift_d1::_omakeSelectFlagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e530u); nb::_omakeSelectFlagSet(e.i(4), e.i(29)); }
void _omakeSelectFlagSet_0x134e530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_omakeSelectFlagSet(m, c, r); }
void lift_d1::omakeGetAndSelectCls(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e658u); nb::omakeGetAndSelectCls(e.i(4), e.i(29)); }
void omakeGetAndSelectCls_0x134e658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::omakeGetAndSelectCls(m, c, r); }
void lift_d1::omakeStatInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e768u); nb::omakeStatInit(e.i(4), e.i(5), e.i(6), e.i(29)); }
void omakeStatInit_0x134e768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::omakeStatInit(m, c, r); }
void lift_d1::gameFlagCheckPointSave(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134e8a8u); nb::gameFlagCheckPointSave(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void gameFlagCheckPointSave_0x134e8a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameFlagCheckPointSave(m, c, r); }
void lift_d1::gameFlagInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134eeb8u); nb::gameFlagInit(); }
void gameFlagInit_0x134eeb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameFlagInit(m, c, r); }
void lift_d1::_optionWorkSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134ef50u); nb::_optionWorkSet(e.i(4), e.i(5)); }
void _optionWorkSet_0x134ef50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_optionWorkSet(m, c, r); }
void a6ad::_optionWorkCls(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134ef68u); nb::_optionWorkCls(e.i(4)); }
void _optionWorkCls_0x134ef68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_optionWorkCls(m, c, r); }
void lift_d1::_optionWorkChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134ef80u); e.si(2, nb::_optionWorkChk(e.i(4))); }
void _optionWorkChk_0x134ef80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_optionWorkChk(m, c, r); }
void lift_d1::_optionWorkPtr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134ef98u); e.si(2, nb::_optionWorkPtr(e.i(4))); }
void _optionWorkPtr_0x134ef98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_optionWorkPtr(m, c, r); }
void lift_d1::_gameFlagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134efb0u); e.si(2, nb::_gameFlagSet(e.i(4))); }
void _gameFlagSet_0x134efb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_gameFlagSet(m, c, r); }
void lift_d1::_gameFlagCls(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134eff0u); e.si(2, nb::_gameFlagCls(e.i(4))); }
void _gameFlagCls_0x134eff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_gameFlagCls(m, c, r); }
void a6ad::_gameFlagXor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f060u); e.si(2, nb::_gameFlagXor(e.i(4))); }
void _gameFlagXor_0x134f060(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_gameFlagXor(m, c, r); }
void lift_d1::_gameWorkSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f0a8u); nb::_gameWorkSet(e.i(4), e.i(5)); }
void _gameWorkSet_0x134f0a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_gameWorkSet(m, c, r); }
void lift_d1::_gameFWorkSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f0c0u); nb::_gameFWorkSet(e.i(4), e.f(12)); }
void _gameFWorkSet_0x134f0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_gameFWorkSet(m, c, r); }
void lift_d1::_gameIWorkSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f0d8u); nb::_gameIWorkSet(e.i(4), e.i(5)); }
void _gameIWorkSet_0x134f0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_gameIWorkSet(m, c, r); }
void a6ad::_gameWorkCls(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f0f0u); nb::_gameWorkCls(e.i(4)); }
void _gameWorkCls_0x134f0f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_gameWorkCls(m, c, r); }
void lift_d1::_gameWorkChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f108u); e.si(2, nb::_gameWorkChk(e.i(4))); }
void _gameWorkChk_0x134f108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_gameWorkChk(m, c, r); }
void lift_d1::_gameFWorkChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f120u); float r1; e.si(2, nb::_gameFWorkChk(e.i(4), r1)); e.sf(0, r1); }
void _gameFWorkChk_0x134f120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_gameFWorkChk(m, c, r); }
void lift_d1::_gameIWorkChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f138u); e.si(2, nb::_gameIWorkChk(e.i(4))); }
void _gameIWorkChk_0x134f138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_gameIWorkChk(m, c, r); }
void lift_d1::fruitsFlagSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f150u); nb::fruitsFlagSet(e.i(4), e.i(5), e.i(7)); }
void fruitsFlagSet_0x134f150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fruitsFlagSet(m, c, r); }
void lift_d1::fruitsFlagChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f1b0u); e.si(2, nb::fruitsFlagChk(e.i(4), e.i(5), e.i(7))); }
void fruitsFlagChk_0x134f1b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fruitsFlagChk(m, c, r); }
void a6ad::getGameDataExistIcoData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f218u); e.si(2, nb::getGameDataExistIcoData()); }
void getGameDataExistIcoData_0x134f218(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGameDataExistIcoData(m, c, r); }
void a6ad::getGameDataExistIcoDataAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f228u); e.si(2, nb::getGameDataExistIcoDataAdrs()); }
void getGameDataExistIcoDataAdrs_0x134f228(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGameDataExistIcoDataAdrs(m, c, r); }
void lift_d1::setBossClearCnt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x134f238u); e.si(2, nb::setBossClearCnt(e.i(4))); }
void setBossClearCnt_0x134f238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBossClearCnt(m, c, r); }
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
void lift_d1::gamecore_sub_013529F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13529f0u); float r1; e.si(2, nb::gamecore_sub_013529F0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013529F0_0x13529f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013529F0(m, c, r); }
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
void lift_d1::gStatLoadPlayerAccessories(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1352e48u); e.sf(0, nb::gStatLoadPlayerAccessories(e.i(29))); }
void gStatLoadPlayerAccessories_0x1352e48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatLoadPlayerAccessories(m, c, r); }
void lift_d1::gStatRestartPlayerChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353088u); nb::gStatRestartPlayerChara(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gStatRestartPlayerChara_0x1353088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatRestartPlayerChara(m, c, r); }
void lift_d1::gStatReloadHorseChara(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353188u); nb::gStatReloadHorseChara(e.i(29)); }
void gStatReloadHorseChara_0x1353188(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatReloadHorseChara(m, c, r); }
void lift_d1::gStatCheckPointSave(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13532f0u); e.sf(0, nb::gStatCheckPointSave(e.i(29))); }
void gStatCheckPointSave_0x13532f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatCheckPointSave(m, c, r); }
void lift_d1::gStatChekcPointSaveHookPlayerHorsePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1353340u); e.sf(0, nb::gStatChekcPointSaveHookPlayerHorsePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gStatChekcPointSaveHookPlayerHorsePos_0x1353340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gStatChekcPointSaveHookPlayerHorsePos(m, c, r); }
#endif
