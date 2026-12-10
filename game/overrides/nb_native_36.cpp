// nb_native_36.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// nico_snakeBellyCenterTexStart (0x13f5f40)
int32_t nico_snakeBellyCenterTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5f50u);
    return bootTexAlphaAnim(n1, g::a_01466ae0, 1.0f, 0.049999997f, sp);
}

// nico_snakeBellyBackTexEnd (0x13f5f80)
int32_t nico_snakeBellyBackTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5f90u);
    return bootTexAlphaAnim(n1, g::a_01466af8, 0.0f, -0.049999997f, sp);
}

// nico_snakeBellyBackTexStart (0x13f5fb8)
int32_t nico_snakeBellyBackTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5fc8u);
    return bootTexAlphaAnim(n1, g::a_01466af8, 1.0f, 0.049999997f, sp);
}

// nico_snakeAllTexEnd (0x13f5ff8)
int32_t nico_snakeAllTexEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f6010u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466ac8, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466ae0, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466af8, 0.0f, -0.049999997f, sp);
}

// gamecore_sub_013F6080 (0x13f6080)
void gamecore_sub_013F6080(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n1 = linkhi<0x13f60bcu>();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13f60c0u);
    int32_t n3 = g::i32_01466b14;
    for (;;)
    {
        tick(32);
        if (n3 != 0)
        {
            int32_t n4 = g::i32_01466b14;
            int32_t n5 = 0;
            for (;;)
            {
                tick(32);
                const int32_t n6 = slot::dyn(n4, g::i32_01466b10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13f60fcu);
                if (n6 != 0)
                    break;
                if (n5 == 0)
                {
                    tick(8);
                    PauseGame(1, slot::reg(9));
                    n5 = 1;
                }
                slot::scrRunM(1, fr, xd, nd, 0x13f60f0u);
                n4 = g::i32_01466b14;
            }
            if (n5 == 0)
                g::i32_01466b14 = 0;
            else
            {
                tick(8);
                ReleaseGame(1);
                g::i32_01466b14 = 0;
            }
            g::i32_01466b10 = 0;
        }
        tick(8);
        int32_t n11{}, n12{}, n10{}, n7{}, n9{}, n8{};
        updateSScriptSystem(n2, n7, n8, n9, n10, n11, n12, fr);
        if (g::i32_01466b18 != 0)
        {
            const int32_t n13 = slot::getSScriptWork(xd, nd, 0x13f613cu);
            int32_t n14{};
            if (at<int32_t>(n13) == 0)
                n14 = -1;
            else
            {
                float x1{};
                const uint32_t p1 = slot::getSScriptWork(x1, nd, 0x13f6150u);
                tick(8);
                n14 = GetStageAreaNumberByPos(at<int32_t>(at<int32_t>(p1 + 4) + 308), x1, fr, xd);
            }
            int32_t n16{}, n17{}, n19{}, n20{}, n18{}, n15{};
            int32_t n21 = slot::isysGroupForFirst(g::a_0146594c, 0, n15, n16, n17, n18, n19, n20, fr, xd, nd, 0x13f6174u);
            int32_t n22{};
            if (n21 == 0)
                n22 = 0;
            else
            {
                n22 = at<int32_t>(n21);
                for (;;)
                {
                    tick(32);
                    tick(8);
                    const uint32_t p2 = z2c::getEventScriptClass(n22);
                    if (!(n14 != at<int32_t>(p2 + 116)))
                    {
                        at<int32_t>(g::a_01466b0c) = n22;
                        slot::execSCRBaseFunc(n2, at<int32_t>(p2 + 112), 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13f61acu);
                        at<int32_t>(g::a_01466b0c) = 0;
                    }
                    const int32_t n23 = slot::isysGroupForNext(n21, xd, nd, 0x13f61bcu);
                    if (n23 == 0)
                        break;
                    n22 = at<int32_t>(n23);
                    n21 = n23;
                }
            }
            if (n22 != 0)
                slot::isysGroupForExit(n22, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13f61d8u);
        }
        const int32_t n24 = g::i32_01465e38;
        int32_t n30{}, n26{}, n27{}, n29{}, n28{}, n25{};
        if (n24 == 1)
        {
            const int32_t n31 = slot::SCRGetFirstObj(g::a_01465904, n25, n26, n27, n28, n29, n30, fr, xd, nd, 0x13f6220u);
            tick(8);
            updateSmallManager(n31, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        }
        else if (n24 != 2)
        {
            const int32_t n32 = slot::getSScriptWork(xd, nd, 0x13f6238u);
            tick(8);
            updateSmallManager(at<int32_t>(n32), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        }
        else if (!(g::i32_001e0ed4 == n1 + linklo<0x13f61f8u>()))
        {
            tick(8);
            float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
            int32_t n33{};
            gamecore_sub_013F6300(n33, n25, n26, n27, n28, n29, n30, x2, x3, x4, x5, x6, x7, x8, x9, fr);
        }
        slot::scrRunM(1, fr, xd, nd, 0x13f6248u);
        n3 = g::i32_01466b14;
    }
}

// gamecore_sub_013F6300 (0x13f6300)
void gamecore_sub_013F6300(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    updateSmallManager(at<int32_t>(at<int32_t>(linked<0x13f6304u, 0x13f630cu>()) + 8), n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, sp);
}

// gamecore_sub_013F6320 (0x13f6320)
int32_t gamecore_sub_013F6320(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    return terminateSmallManager(n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, sp);
}

// spritedisplaytrigger (0x13f6338)
int32_t spritedisplaytrigger(gptr<S8325> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, p3{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n1{}, n2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13f6364u);
    tick(8);
    p2 = GetSpriteClass(n1);
    x1 = fin(g::f32_014657b8);
    do
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13f6388u);
    } while (fin(p1->p_0008->f32_0000) > fin(g::f32_014657b8) - x1);
    at<float>(p2 + 52) = g::f32_014657b8;
    x2 = g::f32_014657b8;
    for (;;)
    {
        tick(32);
        x3 = fin(at<float>(p2 + 60));
        x4 = fin(x2) - fin(at<float>(p2 + 52));
        if (x4 > x3)
        {
            x5 = fin(at<float>(p2 + 64));
            if (x4 <= x5)
            {
                at<float>(p2 + 48) = 1.0f;
                goto L_13f642c;
            }
            x6 = fin(at<float>(p2 + 68));
            if (x4 > x6)
                break;
            x7 = fdiv(x6 - x4, x6 - x5);
        }
        else
            x7 = 1.0f - fdiv(x3 - x4, x3);
        at<float>(p2 + 48) = x7;
L_13f642c:;
        slot::dyn(at<int32_t>(p2 + 84), n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13f6438u);
        slot::scrRun(fr, xd, nd, 0x13f6440u);
        x2 = g::f32_014657b8;
    }
    p3 = p1->i32_0000;
    if (p3 != 0)
        at<int32_t>(p3) = 1;
    n2 = slot::iosFree(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 64, x8, nd, 0x0u);
    r_f0 = x8;
    return n2;
}

// spritedisplay (0x13f6480)
void spritedisplay(gptr<S4991> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{};
    tick(8);
    p2 = GetSpriteClass(p1);
    x1 = fin(at<float>(p2 + 52));
    x2 = g::f32_014657b8;
    x3 = at<float>(p2 + 48);
    x4 = fin(x3);
    if (x1 != 0.0f)
    {
        x5 = fin(x2) - x1;
        if (n1 == 0)
        {
            x3 = x4 - fdiv(x5, fin(at<float>(p2 + 68)) - fin(at<float>(p2 + 64)));
            if (0.0f >= x3)
                x3 = 0.0f;
        }
        else
        {
            x3 = x4 + fdiv(x5, fin(at<float>(p2 + 60)));
            if (x3 < 1.0f)
                goto L_13f6528;
            x3 = 1.0f;
        }
    }
L_13f6528:;
    x6 = fin(x3);
    if (0.0f >= x6 || x6 >= 1.0f)
    {
        if (x6 != 0.0f || n1 == 0)
        {
            if (x6 != 1.0f)
                at<int32_t>(p2 + 52) = 0;
            else if (n1 != 0)
                at<int32_t>(p2 + 52) = 0;
            else
                at<float>(p2 + 52) = x2;
        }
        else
            at<float>(p2 + 52) = x2;
    }
    else
        at<float>(p2 + 52) = x2;
    at<float>(p2 + 48) = x3;
    if (x6 == 0.0f)
        return;
    slot::dyn(at<int32_t>(p2 + 84), p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13f659cu);
}

// _SCRStartSpriteAnim (0x13f65b0)
void _SCRStartSpriteAnim(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 16, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x13f6604u);
    at<int32_t>(p1 + 12) = n3;
    at<int32_t>(p1) = n4;
    at<int32_t>(p1 + 4) = n5;
    at<int32_t>(p1 + 8) = n6;
    initScriptSpriteObj(g::a_001e0c88, n1, p1, n2, 9, 0, sp, xd);
}

// _SCRStartSpriteMenuAnim (0x13f6658)
int32_t _SCRStartSpriteMenuAnim(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 16, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x13f66acu);
    at<int32_t>(p1 + 12) = n3;
    at<int32_t>(p1) = n4;
    at<int32_t>(p1 + 4) = n5;
    at<int32_t>(p1 + 8) = n6;
    float x1{};
    const int32_t n9 = initScriptSpriteMenuObj(g::a_001e0c88, n1, p1, n2, 9, 0, sp, x1);
    r_f0 = x1;
    return n9;
}

// ScrSpriteParamSetup (0x13f6700)
float ScrSpriteParamSetup(uint32_t p1, uint32_t p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint64_t w1 = at<un64>(p2 + 8);
    at<un64>(p1) = at<un64>(p2);
    at<un64>(p1 + 8) = w1;
    uint32_t nd{};
    float x1{};
    slot::iosFree(p2, p2, n1, n2, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    return x1;
}

// ScrSpriteParamEnd (0x13f6738)
int32_t ScrSpriteParamEnd(gptr<S8330> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S10015> p2 = p1->p_0000;
    if (p2 != 0)
        p2->i32_0000 = 1;
    const int32_t n2 = p1->i32_000c;
    if (n2 == 0)
        return n2;
    float xd{};
    const int32_t n3 = slot::dyn(n2, n1, n1, p1, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13f676cu);
    return n3;
}

// spritemenudisplaytriggerpad_group (0x13f6778)
void spritemenudisplaytriggerpad_group(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f6788u);
    tick(8);
    GetSpriteMenuClass(n1);
    g::i32_01466b1c = g::i32_01466b1c + 1;
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13f67b0u);
    }
}

// gamecore_sub_013F68B0 (0x13f68b0)
void gamecore_sub_013F68B0(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2{}, xd{}, x3{}, x4{}, x7{}, x8{}, x5{}, x6{};
    uint32_t n1{}, nd{}, p1{}, p2{};
    int32_t n2{}, n3{}, n4{}, n5{};
    x2 = fin(x1);
    n1 = g::i32_0118d688;
    if (((n1 & 1 << (g::i32_01465970 & 0x1fu)) != 0 || (n1 & 1 << (g::i32_01465974 & 0x1fu)) != 0) && (g::i32_01465d30 & 1) == 0)
        slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13f691cu);
    p1 = 18843056;
    n2 = 3;
    n3 = 0;
    for (;;)
    {
        n4 = at<int32_t>(p1 + 12);
        if (n4 >= 3)
        {
            if (n4 != 3)
                goto L_13f69f0;
            x3 = at<float>(p1 + 8);
            x4 = fin(at<float>(p1 + 4)) + fin(x3) * x2 * 3e+01f;
            at<float>(p1 + 4) = x4;
            if (x4 > 0.0f)
                goto L_13f69ec;
            at<int32_t>(p1 + 4) = 0;
        }
        else
        {
            if (n4 <= 0)
            {
                if (n4 == 0)
                {
                    x7 = at<float>(p1);
                    x8 = fin(x7) + x2;
                    at<float>(p1) = x8;
                    if (5.0f > x8)
                        goto L_13f69ec;
                    n3 += 1;
                    goto L_13f69ec;
                }
                goto L_13f69f0;
            }
            x5 = at<float>(p1 + 8);
            x6 = fin(at<float>(p1 + 4)) + fin(x5) * x2 * 3e+01f;
            at<float>(p1 + 4) = x6;
            if (1.0f > x6)
                goto L_13f69ec;
            at<float>(p1 + 4) = 1.0f;
        }
        at<int32_t>(p1 + 12) = 0;
        at<int32_t>(p1 + 8) = 0;
        at<int32_t>(p1) = 0;
L_13f69ec:;
L_13f69f0:;
        if (n2 - 1 < 0)
            break;
        p1 += 16;
        n2 -= 1;
    }
    if (n3 != 4)
        return;
    n5 = 3;
    p2 = 18843064;
    for (;;)
    {
        at<int32_t>(p2 + 4) = 3;
        at<float>(p2) = -0.049999997f;
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        p2 += 16;
    }
}

// setrollup (0x13f6a58)
void setrollup(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = fin(x1);
    if (0.0f >= fin(g::f32_011f861c) && x2 != fin(g::f32_01466b58))
    {
        g::f32_01466b58 = x1;
        const float x3 = g::f32_01466b60;
        const float x4 = fin(g::f32_01466b30) - 0.0009999999f;
        g::f32_01466b60 = x1;
        g::f32_01466b5c = x3;
        if (fin(x3) < x4)
        {
            if (x4 > x2)
                return;
            uint32_t nd{};
            float xd{};
            slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13f6ae8u);
            const float x5 = g::f32_014657c8;
            g::i32_011f85f0 = 1;
            g::f32_011f8600 = x5;
            g::f32_011f85f4 = 0.59999996f;
            g::f32_011f85f8 = 0.5f;
        }
    }
}

// gamecore_sub_013F7178 (0x13f7178)
void gamecore_sub_013F7178(gptr<S1778> p1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const float x1 = fin(g::f32_01466b30) * 2e+01f * fin(g::f32_01466b50);
    int32_t n1 = 0;
    uint32_t p2 = p1;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x2 = (float)n1;
        const float x3 = (x2 + x2) * 3.1415925f * 0.022727272f + 0.0f;
        float x4{};
        slot::iosGetCosf(x3, x4, nd, 0x13f725cu);
        float x5{};
        slot::iosGetSinf(x3, x5, nd, 0x13f7268u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x1 * fin(x4) + 1.6e+02f;
        at<float>(fr + 4) = x1 * 1.166667f * fin(x5) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f7290u);
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p2, fr, xd, nd, 0x13f72b8u);
        const int32_t n3 = at<int32_t>(p2 + 4);
        at<int32_t>(p2) = at<int32_t>(p2) + 32768;
        at<int32_t>(p2 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p2 += 16;
    }
    slot::gsReg(0ull, 0x4dull, xd, nd, 0x13f7300u);
    slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b40) * 128.0f)) << 24 | 0x3f80000000a393b9ull, xd, nd, 0x13f7358u);
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x13f7360u);
    slot::gsReg(4ull, sx64(2208 - (448 - n4 >> 1) << 4) << 16 | 0xfffe524f00008a00ull, xd, nd, 0x13f7398u);
    const float x6 = 1.0f - fin(g::f32_01466b50);
    slot::gsReg(1ull, sx64(toint(x6 * 46.0f + 139.0f)) | 0x3f80000000000000ull | (sx64(toint(x6 * 42.0f + 121.0f)) << 16 | sx64(toint(x6 * 38.0f + 109.0f)) << 8) | sx64(toint((x6 * 0.0f + 128.0f - 0.0f) * (fin(g::f32_011f85b4) * fin(g::f32_01466b40)))) << 24, xd, nd, 0x13f7460u);
    int32_t n5 = 43;
    uint32_t p3 = p1;
    int32_t n6 = p1->i32_0004;
    for (;;)
    {
        slot::gsReg(4ull, sx64(at<int32_t>(p3)) | sx64(n6) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7488u);
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        n6 = at<int32_t>(p3 + 20);
        p3 += 16;
    }
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f74b8u);
    const uint32_t n7 = fin(g::f32_011f85b4) * fin(g::f32_01466b40) != 1.0f ? 74 : 10;
    const int32_t n8 = fin(g::f32_011f85b4) * fin(g::f32_01466b40) != 1.0f ? int32_t(n7) : int32_t(n7 | 0x80u);
    slot::gsReg(0ull, sx64(n8), xd, nd, 0x13f751cu);
    int32_t n9 = 43;
    uint32_t p4 = p1;
    int32_t n10 = p1->i32_0004;
    for (;;)
    {
        slot::gsReg(4ull, sx64(at<int32_t>(p4)) | sx64(n10) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7548u);
        if (n9 - 1 < 0)
            break;
        n9 -= 1;
        n10 = at<int32_t>(p4 + 20);
        p4 += 16;
    }
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7578u);
}

// gamecore_sub_013F75D0 (0x13f75d0)
void gamecore_sub_013F75D0(gptr<S1778> p1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const float x1 = fin(g::f32_01466b30) * 2e+01f;
    const float x2 = fin(g::f32_01466b50) * 4.0f * 3.1415925f;
    int32_t n1 = 0;
    uint32_t p2 = p1;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x3 = (float)n1;
        const float x4 = (x3 + x3) * 3.1415925f * 0.022727272f + x2;
        float x5{};
        slot::iosGetCosf(x4, x5, nd, 0x13f76acu);
        float x6{};
        slot::iosGetSinf(x4, x6, nd, 0x13f76b8u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x1 * fin(x5) + 1.6e+02f;
        at<float>(fr + 4) = x1 * 1.166667f * fin(x6) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f76e0u);
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p2, fr, xd, nd, 0x13f7708u);
        const int32_t n3 = at<int32_t>(p2 + 4);
        at<int32_t>(p2) = at<int32_t>(p2) + 32768;
        at<int32_t>(p2 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p2 += 16;
    }
    float x7 = g::f32_01466b3c;
    uint32_t n4{};
    if (fin(g::f32_011f85b4) * fin(x7) != 1.0f)
        n4 = 66;
    else
    {
        x7 = g::f32_01466b3c;
        n4 = 2;
    }
    const int32_t n5 = fin(g::f32_011f85b4) * fin(x7) != 1.0f ? int32_t(n4) : int32_t(n4 | 0x80u);
    slot::gsReg(0ull, sx64(n5), xd, nd, 0x13f7798u);
    slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b3c) * 128.0f)) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f77f8u);
    uint32_t n6 = 0;
    uint32_t p3 = p1;
    int32_t n7 = p1->i32_0004;
    for (;;)
    {
        slot::gsReg(sx64((n6 & 1) == 0 ? 4 : 12), sx64(at<int32_t>(p3)) | sx64(n7) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7828u);
        if ((int32_t)(n6 + 1) >= 44)
            break;
        n6 += 1;
        n7 = at<int32_t>(p3 + 20);
        p3 += 16;
    }
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f785cu);
}

// gamecore_sub_013F78A8 (0x13f78a8)
void gamecore_sub_013F78A8(gptr<S1778> p1, gptr<S1778> p2, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    uint32_t p3{}, p4{}, p5{}, p6{}, nd{}, p7{}, p8{}, p9{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    if (0.0f >= fin(g::f32_01466b60))
    {
        n1 = g::i32_01466b68;
        if (n1 <= 0)
        {
            g::i32_01466b6c = 0;
            n2 = 0;
            p3 = 18842928;
            for (;;)
            {
                at<int32_t>(p3) = 0;
                at<int32_t>(p3 + 4) = 0;
                if (n2 + 1 >= 16)
                    break;
                n2 += 1;
                p3 += 8;
            }
            return;
        }
        g::i32_01466b68 = n1 - 1;
        g::i32_01466b6c = 1;
        if (n1 - 1 != 0)
        {
            n3 = 18842932;
            n4 = 0;
            for (;;)
            {
                at<float>(n3) = fin(at<float>(n3)) - 0.0625f;
                if (n4 + 1 >= 16)
                    break;
                n3 += 8;
                n4 += 1;
            }
            goto L_13f7a94;
        }
        n5 = 15;
        p4 = 18842928;
        for (;;)
        {
            at<int32_t>(p4) = 0;
            at<int32_t>(p4 + 4) = 0;
            if (n5 - 1 < 0)
                break;
            n5 -= 1;
            p4 += 8;
        }
        g::i32_01466b6c = 0;
    }
    else
    {
        if (g::i32_01466b6c != 0)
        {
            g::i32_01466b6c = 0;
            g::i32_01466b68 = 0;
        }
        p5 = 18843048;
        n6 = 15;
        for (;;)
        {
            x1 = at<float>(p5 - 4);
            at<float>(p5) = at<float>(p5 - 8);
            at<float>(p5 + 4) = fin(x1) - 0.0625f;
            if (n6 - 1 <= 0)
                break;
            p5 -= 8;
            n6 -= 1;
        }
        n7 = g::i32_01466b68;
        g::f32_011f8530 = g::f32_01466b60;
        g::f32_011f8534 = 1.0f;
        g::i32_01466b68 = n7 + 1;
        if (n7 + 1 >= 17)
            g::i32_01466b68 = 16;
    }
L_13f7a94:;
    x2 = fin(g::f32_011f8530) * 2e+01f;
    n8 = 0;
    p6 = p1;
    for (;;)
    {
        x3 = (float)n8;
        x4 = (x3 + x3) * 3.1415925f * 0.022727272f + 0.0f;
        slot::iosGetCosf(x4, x5, nd, 0x13f7b0cu);
        slot::iosGetSinf(x4, x6, nd, 0x13f7b18u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x2 * fin(x5) + 1.6e+02f;
        at<float>(fr + 4) = x2 * 1.166667f * fin(x6) + 1.6e+02f;
        n9 = slot::getDrawScreenHeight(xd, nd, 0x13f7b40u);
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n9 >> 1);
        slot::iosFTOI4Vector(p6, fr, xd, nd, 0x13f7b68u);
        n10 = at<int32_t>(p6 + 4);
        at<int32_t>(p6) = at<int32_t>(p6) + 32768;
        at<int32_t>(p6 + 4) = n10 + 32768;
        if (n8 + 1 >= 44)
            break;
        n8 += 1;
        p6 += 16;
    }
    x7 = fin(g::f32_011f8530);
    if (7.0f > x7)
    {
        if (x7 > 1.0f)
            g::f32_01466b44 = fdiv(-(x7 - 1.0f), 6.0f) + 1.0f;
        else
            g::f32_01466b44 = 1.0f;
    }
    else
        g::i32_01466b44 = 0;
    if (0.0f >= fin(g::f32_011f8534))
        return;
    x8 = fin(at<float>((g::i32_01466b68 << 3) + 18842920)) * 2e+01f;
    n11 = 0;
    p7 = p2;
    for (;;)
    {
        x9 = (float)n11;
        x10 = (x9 + x9) * 3.1415925f * 0.022727272f + 0.0f;
        slot::iosGetCosf(x10, x11, nd, 0x13f7c9cu);
        slot::iosGetSinf(x10, x12, nd, 0x13f7ca8u);
        at<int32_t>(fr + 24) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 16) = x8 * fin(x11) + 1.6e+02f;
        at<float>(fr + 20) = x8 * 1.166667f * fin(x12) + 1.6e+02f;
        n12 = slot::getDrawScreenHeight(xd, nd, 0x13f7cd0u);
        at<float>(fr + 20) = fin(at<float>(fr + 20)) - (float)(448 - n12 >> 1);
        slot::iosFTOI4Vector(p7, fr + 16, xd, nd, 0x13f7cf8u);
        n13 = at<int32_t>(p7 + 4);
        at<int32_t>(p7) = at<int32_t>(p7) + 32768;
        at<int32_t>(p7 + 4) = n13 + 32768;
        if (n11 + 1 >= 44)
            break;
        n11 += 1;
        p7 += 16;
    }
    slot::gsReg(0x42ull, 0x8000000048ull, xd, nd, 0x13f7d38u);
    slot::gsReg(0ull, 0x4cull, xd, nd, 0x13f7d4cu);
    p8 = p2;
    n14 = 43;
    p9 = p1;
    for (;;)
    {
        slot::gsReg(1ull, 0x3f80000000ffffffull, xd, nd, 0x13f7da4u);
        slot::gsReg(4ull, sx64(at<int32_t>(p8)) | sx64(at<int32_t>(p8 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7dc8u);
        slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b44) * 64.0f * fin(g::f32_011f8534))) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f7dfcu);
        slot::gsReg(4ull, sx64(at<int32_t>(p9)) | sx64(at<int32_t>(p9 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7e1cu);
        if (n14 - 1 < 0)
            break;
        p8 += 16;
        n14 -= 1;
        p9 += 16;
    }
    slot::gsReg(1ull, 0x3f80000000ffffffull, xd, nd, 0x13f7e40u);
    slot::gsReg(4ull, sx64(p2->i32_0000) | sx64(p2->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7e68u);
    slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b44) * 64.0f * fin(g::f32_011f8534))) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f7ec8u);
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7ee4u);
}

// gamecore_sub_013F7F38 (0x13f7f38)
void gamecore_sub_013F7F38(gptr<S8331> p1, gptr<S1778> p2, gptr<S1778> p3, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    const float x1 = g::f32_01466b3c;
    const uint64_t w1 = g::u64_0146b650;
    at<uint64_t>(fr + 8) = g::u64_0146b658;
    at<uint64_t>(fr) = w1;
    const float x2 = g::f32_011f85b4;
    const float x3 = p1->f32_0014;
    const float x4 = fin(g::f32_01466b30) * 2e+01f;
    int32_t n1 = 0;
    uint32_t p4 = p2;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x5 = (float)n1;
        const float x6 = (x5 + x5) * 3.1415925f * 0.022727272f + 0.0f;
        float x7{};
        slot::iosGetCosf(x6, x7, nd, 0x13f804cu);
        float x8{};
        slot::iosGetSinf(x6, x8, nd, 0x13f8058u);
        at<int32_t>(fr + 24) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 16) = x4 * fin(x7) + 1.6e+02f;
        at<float>(fr + 20) = x4 * 1.166667f * fin(x8) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f8080u);
        at<float>(fr + 20) = fin(at<float>(fr + 20)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p4, fr + 16, xd, nd, 0x13f80a8u);
        const int32_t n3 = at<int32_t>(p4 + 4);
        at<int32_t>(p4) = at<int32_t>(p4) + 32768;
        at<int32_t>(p4 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p4 += 16;
    }
    const float x9 = fin(g::f32_01466b30) * 2e+01f + 8.0f;
    int32_t n4 = 0;
    uint32_t p5 = p3;
    for (;;)
    {
        const float x10 = (float)n4;
        const float x11 = (x10 + x10) * 3.1415925f * 0.022727272f + 0.0f;
        float x12{};
        slot::iosGetCosf(x11, x12, nd, 0x13f815cu);
        float x13{};
        slot::iosGetSinf(x11, x13, nd, 0x13f8168u);
        at<int32_t>(fr + 40) = 0;
        at<float>(fr + 44) = 1.0f;
        at<float>(fr + 32) = x9 * fin(x12) + 1.6e+02f;
        at<float>(fr + 36) = x9 * 1.166667f * fin(x13) + 1.6e+02f;
        const int32_t n5 = slot::getDrawScreenHeight(xd, nd, 0x13f8190u);
        at<float>(fr + 36) = fin(at<float>(fr + 36)) - (float)(448 - n5 >> 1);
        slot::iosFTOI4Vector(p5, fr + 32, xd, nd, 0x13f81b8u);
        const int32_t n6 = at<int32_t>(p5 + 4);
        at<int32_t>(p5) = at<int32_t>(p5) + 32768;
        at<int32_t>(p5 + 4) = n6 + 32768;
        if (n4 + 1 >= 44)
            break;
        n4 += 1;
        p5 += 16;
    }
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x13f81f8u);
    slot::gsReg(0ull, 0x54ull, xd, nd, 0x13f8210u);
    slot::gsReg(1ull, sx64(toint(fin(x3) * 128.0f * (fin(x2) * fin(x1)))) << 24 | 0x3f80000000808080ull, xd, nd, 0x13f8238u);
    int32_t n7 = 43;
    uint64_t w2 = (uint64_t)at<uint32_t>(fr + 4);
    uint32_t p6 = p2;
    uint32_t p7 = p3;
    for (;;)
    {
        slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr) | w2 << 32, xd, nd, 0x13f8260u);
        slot::gsReg(4ull, sx64(at<int32_t>(p6)) | sx64(at<int32_t>(p6 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f8280u);
        slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr + 8) | (uint64_t)at<uint32_t>(fr + 12) << 32, xd, nd, 0x13f8298u);
        slot::gsReg(4ull, sx64(at<int32_t>(p7)) | sx64(at<int32_t>(p7 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f82b8u);
        w2 = (uint64_t)at<uint32_t>(fr + 4);
        if (n7 - 1 < 0)
            break;
        n7 -= 1;
        p6 += 16;
        p7 += 16;
    }
    slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr) | w2 << 32, xd, nd, 0x13f82e0u);
    slot::gsReg(4ull, sx64(p2->i32_0000) | sx64(p2->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f82fcu);
    slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr + 8) | (uint64_t)at<uint32_t>(fr + 12) << 32, xd, nd, 0x13f8314u);
    slot::gsReg(4ull, sx64(p3->i32_0000) | sx64(p3->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f8330u);
}

// gamecore_sub_013F8380 (0x13f8380)
float gamecore_sub_013F8380(gptr<S8332> p1, gptr<S1778> p2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const float x1 = fin(p1->f32_0014);
    const float x2 = fin(g::f32_011f85b4) * fin(g::f32_01466b3c);
    const float x3 = fin(g::f32_01466b30) * 2e+01f * fin(p1->f32_000c);
    int32_t n1 = 0;
    uint32_t p3 = p2;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x4 = (float)n1;
        const float x5 = (x4 + x4) * 3.1415925f * 0.022727272f + 0.0f;
        float x6{};
        slot::iosGetCosf(x5, x6, nd, 0x13f8494u);
        float x7{};
        slot::iosGetSinf(x5, x7, nd, 0x13f84a0u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x3 * fin(x6) + 1.6e+02f;
        at<float>(fr + 4) = x3 * 1.166667f * fin(x7) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f84c8u);
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p3, fr, xd, nd, 0x13f84f0u);
        const int32_t n3 = at<int32_t>(p3 + 4);
        at<int32_t>(p3) = at<int32_t>(p3) + 32768;
        at<int32_t>(p3 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p3 += 16;
    }
    slot::gsReg(0x42ull, 0x8000000048ull, xd, nd, 0x13f8530u);
    slot::gsReg(0ull, 0x4dull, xd, nd, 0x13f8550u);
    slot::gsReg(1ull, sx64(toint(x1 * 128.0f * x2)) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f8570u);
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x13f8578u);
    slot::gsReg(4ull, sx64(2208 - (448 - n4 >> 1) << 4) << 16 | 0xfffe524f00008a00ull, xd, nd, 0x13f85b4u);
    slot::gsReg(1ull, sx64(toint(x1 * 0.0f * x2)) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f85c8u);
    int32_t n5 = 43;
    uint32_t p4 = p2;
    int32_t n6 = p2->i32_0004;
    for (;;)
    {
        slot::gsReg(4ull, sx64(at<int32_t>(p4)) | sx64(n6) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f85f0u);
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        n6 = at<int32_t>(p4 + 20);
        p4 += 16;
    }
    float x8{};
    slot::gsReg(4ull, sx64(p2->i32_0000) | sx64(p2->i32_0004) << 16 | 0xfffe524f00000000ull, x8, nd, 0x13f8620u);
    return x8;
}

// playerlifebar_sethp (0x13f8aa0)
float playerlifebar_sethp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = fin(x1);
    const float x3 = g::f32_01466b70;
    const float x4 = fin(x3);
    if (x2 == x4)
        return x3;
    g::f32_01466b74 = g::f32_01466b78;
    uint32_t nd{};
    if (x2 >= x4)
    {
        g::f32_01466b78 = x1;
        g::f32_01466b70 = x1;
    }
    else
    {
        float xd{};
        slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13f8ae8u);
        g::f32_01466b70 = x1;
        g::i32_01466b80 = g::i32_01466b80 | 1;
    }
    g::f32_01466b7c = 0.099999994f;
    float x5{};
    slot::gamecore_sub_013F67B8(1, fr + 32, x5, nd, 0x0u);
    return x5;
}

// initWeaponSpriteStatus (0x13f95a0)
void initWeaponSpriteStatus()
{
    int32_t n1 = 8;
    uint32_t p1 = 18843176;
    for (;;)
    {
        at<int32_t>(p1) = 0;
        at<float>(p1 + 8) = 0.0f;
        at<float>(p1 + 4) = 0.0f;
        at<float>(p1 + 12) = 0.5f;
        at<float>(p1 + 16) = 64.0f;
        at<float>(p1 + 20) = 0.0f;
        at<int32_t>(p1 + 24) = 1;
        at<float>(p1 + 28) = 0.0f;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        p1 += 32;
    }
    g::i32_01466b84 = -1;
    g::i32_01466b88 = -1;
}

// setWeaponSpriteStatus (0x13f9610)
float setWeaponSpriteStatus(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = n1 - 1 << 5;
    const int32_t n3 = at<int32_t>(p1 + 18843176);
    g::i32_01466b88 = n2 - 1;
    g::i32_01466b84 = n1 - 1;
    if (n3 != 2)
    {
        const float x1 = g::f32_014657c8;
        at<int32_t>(p1 + 18843176) = 1;
        at<float>(p1 + 18843204) = x1;
    }
    const int32_t n4 = at<int32_t>(g::a_01466b88);
    const uint32_t p2 = (n4 << 5) + 18843176;
    if (!(n4 == at<int32_t>(g::a_01466b84)) && at<int32_t>(p2) != 0)
    {
        const float x2 = g::f32_014657c8;
        at<int32_t>(p2) = 3;
        at<float>(p2 + 28) = x2;
    }
    uint32_t nd{};
    float x3{};
    slot::gamecore_sub_013F67B8(2, fr + 16, x3, nd, 0x0u);
    return x3;
}

// gamecore_sub_013F96B0 (0x13f96b0)
void gamecore_sub_013F96B0(int32_t n1, gptr<S8334> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n4{}, n5{}, n6{};
    p2 = n2 << 5;
    x1 = g::f32_014657d0;
    n4 = at<int32_t>(p2 + 18843176);
    at<int32_t>(fr) = n1;
    x2 = fin(x1) * 3.0f;
    x3 = g::f32_0146b7d4;
    x4 = at<float>(p2 + 18843180);
    x5 = at<float>(p2 + 18843184);
    if (n4 != 1)
    {
        if (n4 != 3)
            goto L_13f9860;
        x6 = fin(at<float>(p2 + 18843188)) - x2 * 0.5f;
        at<float>(p2 + 18843188) = x6;
        x7 = fin(at<float>(p2 + 18843192)) - x2 * 128.0f;
        at<float>(p2 + 18843192) = x7;
        x8 = fin(at<float>(p2 + 18843196)) - x2;
        at<float>(p2 + 18843196) = x8;
        if (x8 <= fin(x3))
        {
            at<int32_t>(p2 + 18843176) = 0;
            goto L_13f985c;
        }
        n5 = toint(x7);
    }
    else
    {
        x6 = fin(at<float>(p2 + 18843188)) + x2 * 0.5f;
        at<float>(p2 + 18843188) = x6;
        x9 = fin(at<float>(p2 + 18843192)) + x2 * 128.0f;
        at<float>(p2 + 18843192) = x9;
        x8 = fin(at<float>(p2 + 18843196)) + x2;
        at<float>(p2 + 18843196) = x8;
        if (1.0f <= x8)
        {
            at<int32_t>(p2 + 18843176) = 2;
            tick(8);
            playerWeaponChangeIconMax(1, n3, 18843176, n4, p2 + 18843176, 18843180, fr);
            goto L_13f9860;
        }
        n5 = toint(x9);
    }
    p1->f32_0044 = x6;
    p1->i8_0006 = n5;
    p1->i8_0007 = 128;
    p1->f32_0008 = x8;
    p1->f32_0030 = x4;
    p1->f32_0034 = x5;
    p1->f32_0040 = x6;
    p1->i8_0004 = n5;
    p1->i8_0005 = n5;
    p1->i8_004c = n3;
L_13f985c:;
L_13f9860:;
    n6 = at<int32_t>(p2 + 18843176);
    if (n6 != 2)
    {
        if (n6 != 0)
            return;
        x10 = g::f32_0146b7d4;
        p1->i8_004c = n3;
        p1->f32_0030 = x4;
        p1->f32_0034 = x5;
        p1->f32_0044 = 0.5f;
        p1->i8_0007 = 128;
        p1->f32_0008 = x10;
        p1->f32_0040 = 0.5f;
        p1->i8_0004 = 0;
        p1->i8_0005 = 0;
        p1->i8_0006 = 0;
    }
    else
    {
        p1->i8_004c = n3;
        p1->f32_0030 = x4;
        p1->f32_0034 = x5;
        p1->i8_0007 = 128;
        p1->f32_0008 = 1.0f;
        p1->f32_0040 = 1.0f;
        p1->f32_0044 = 1.0f;
        p1->i8_0004 = 128;
        p1->i8_0005 = 128;
        p1->i8_0006 = 128;
    }
}

// gamecore_sub_013F9910 (0x13f9910)
void gamecore_sub_013F9910(gptr<S7015> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{};
    uint32_t n3{}, n5{}, n16{}, p2{}, p3{};
    n1 = linked<0x13f9924u, 0x13f992cu>();
    n2 = g::i32_01466b84;
    n3 = at<int32_t>((g::i32_001e0ed4 == n1 ? 0 : n1) + 16);
    if (p1->i32_0004 > 0)
    {
        n4 = 0;
        n5 = p1->p_0000;
        for (;;)
        {
            tick(32);
            at<int32_t>(at<int32_t>((n4 << 2) + n5) + 8) = 0;
            if (!(n4 + 1 < p1->i32_0004))
                break;
            n4 += 1;
            n5 = p1->p_0000;
        }
    }
    p1->p_0000->p_0000->f32_0008 = 1.0f;
    if ((uint32_t)(n2 + 1 - 1) >= 9u)
        return;
    n6 = n2 + 1 + 1;
    for (;;)
    {
        tick(32);
        n7 = n6 >= 10 ? 1 : n6;
        if (n7 == n2 + 1)
            break;
        tick(8);
        n8 = _omakeSelectFlagChk(at<int32_t>(n7 * 28 + n3 + 4));
        if (n8 != 0)
            break;
        n6 = n7 + 1;
    }
    n9 = n7 == n2 + 1 ? -1 : n7;
    n10 = n2 + 1 - 1;
    for (;;)
    {
        tick(32);
        n11 = 0 >= n10 ? 9 : n10;
        if (n11 == n2 + 1 || n11 == n9)
            break;
        tick(8);
        n12 = _omakeSelectFlagChk(at<int32_t>(n11 * 28 + n3 + 4));
        if (n12 != 0)
        {
            if (n11 != n9)
                goto L_13f9a50;
            break;
        }
        n10 = n11 - 1;
    }
    n11 = -1;
L_13f9a50:;
    n13 = n3 + 36;
    n14 = 18843204;
    n15 = 1;
    for (;;)
    {
        tick(32);
        n16 = at<int32_t>(n13);
        n17 = n16 & 0x3ffffu;
        p2 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n13 - n17));
        if (p2 != 0 && p2 != g::i32_001e0ed4)
            p3 = at<int32_t>(p2 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
        else
            p3 = 0;
        n18 = at<int32_t>(p3 + 80);
        if (n15 != n2 + 1)
        {
            n19 = g::i32_01466b88;
            if (n15 != n11)
            {
                if (n15 != n9)
                {
                    tick(8);
                    gamecore_sub_013F96B0(fr, n18, n15 - 1, 1, fr);
                    goto L_13f9b68;
                }
                n19 = g::i32_01466b88;
            }
            tick(8);
            gamecore_sub_013F96B0(fr, n18, n15 - 1, n15 != n19 ? 1 : 2, fr);
        }
        else
        {
            tick(8);
            gamecore_sub_013F96B0(fr, n18, n15 - 1, 3, fr);
        }
L_13f9b68:;
        if (n15 + 1 >= 10)
            return;
        n13 += 28;
        n14 += 32;
        n15 += 1;
    }
}

// gamecore_sub_013F9BA8 (0x13f9ba8)
void gamecore_sub_013F9BA8(gptr<S8335> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 480;
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, n6{}, p9{}, p10{}, p11{}, p12{}, p13{}, n13{}, p14{}, n18{}, n20{}, p15{}, p16{}, n23{}, p17{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    int32_t n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n19{}, n21{}, n22{};
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{};
    if (0 == 0)
    {
        p2 = g::a_0146b7d8;
        p3 = fr;
        for (;;)
        {
            tick(32);
            w1 = at<uint64_t>(p2 + 8);
            w2 = at<uint64_t>(p2 + 16);
            w3 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w1;
            at<uint64_t>(p3 + 16) = w2;
            at<uint64_t>(p3 + 24) = w3;
            if (p2 + 32 == g::a_0146b8f8)
            {
                p4 = p2 + 32;
                p5 = p3 + 32;
                n4 = (uint32_t)w3;
                break;
            }
            p2 += 32;
            p3 += 32;
        }
    }
    else
    {
        p6 = g::a_0146b7d8;
        p7 = fr;
        for (;;)
        {
            tick(32);
            w4 = at<un64>(p6 + 8);
            w5 = at<un64>(p6 + 16);
            w6 = at<un64>(p6 + 24);
            at<un64>(p7) = at<un64>(p6);
            at<un64>(p7 + 8) = w4;
            at<un64>(p7 + 16) = w5;
            at<un64>(p7 + 24) = w6;
            if (p6 + 32 == g::a_0146b8f8)
                break;
            p6 += 32;
            p7 += 32;
        }
        p4 = p6 + 32;
        p5 = p7 + 32;
        n4 = (uint32_t)w6;
    }
    w7 = at<un64>(p4 + 8);
    n5 = at<int32_t>(p4 + 16);
    at<un64>(p5) = at<un64>(p4);
    at<un64>(p5 + 8) = w7;
    at<int32_t>(p5 + 16) = n5;
    x2 = fin(g::f32_01466ba4);
    p8 = p1->p_0004->i32_00c4;
    x3 = fin(at<float>(p8 + 52));
    n6 = slot::iosMallocAlign(g::a_001e0c88, 880, 16, p8, n4, n1, n2, n3, fr, xd, nd, 0x13f9cecu);
    n7 = 0;
    n8 = at<int32_t>(fr);
    p9 = fr;
    for (;;)
    {
        tick(32);
        p10 = (uint32_t)p1->p_0004 + n8 * 28;
        slot::SpriteMenuSetSpriteObjectParam(n6 + n8 * 80, p10, fr, xd, nd, 0x13f9d28u);
        slot::spriteSetFade(n6 + at<int32_t>(p9) * 80, at<float>(p10 + 16), xd, nd, 0x13f9d48u);
        if ((uint32_t)(n7 + 1) >= 11u)
            break;
        n7 += 1;
        n8 = at<int32_t>(p9 + 28);
        p9 += 28;
    }
    p1->i32_0030 = 0;
    n9 = g::i32_0146b918;
    at<un64>(fr + 320) = at<un64>(g::a_0146b910);
    at<int32_t>(fr + 328) = n9;
    p11 = fr + 320;
    n10 = 0;
    n11 = at<int32_t>(fr + 320);
    for (;;)
    {
        tick(32);
        p12 = n6 + n11 * 80;
        p13 = at<int32_t>(n11 * 28 + (uint32_t)p1->p_0004);
        at<uint64_t>(p12 + 72) = at<uint64_t>(p12 + 72) & 0xfff9ffffffffffffull;
        tick(8);
        spriteSetTextureCoordinateSTFromUV(p12, at<float>(p13 + 44), at<float>(p13 + 48), fin(at<float>(p13 + 52)) * x2, at<float>(p13 + 56));
        if ((uint32_t)(n10 + 1) >= 3u)
            break;
        n10 += 1;
        n11 = at<int32_t>(p11 + 4);
        p11 += 4;
    }
    at<un64>(fr + 320) = at<un64>(g::a_0146b920);
    x4 = g::f32_01466b90;
    at<float>(fr + 356) = g::f32_01466b98;
    at<float>(fr + 352) = x4;
    at<un64>(fr + 336) = at<un64>(fr + 352);
    n12 = 0;
    n13 = 0;
    for (;;)
    {
        tick(32);
        n14 = at<int32_t>(fr + 320 + n13);
        n15 = n6 + n14 * 80;
        p14 = at<int32_t>(n14 * 28 + (uint32_t)p1->p_0004);
        slot::spriteSetColor(n15, 128, 128, 128, 128, xd, nd, 0x13f9ea0u);
        slot::spriteSetTextureCoordinateUV(n15, at<float>(p14 + 44), at<float>(p14 + 48), fin(at<float>(p14 + 52)) * fin(at<float>(fr + 336 + n13)), at<float>(p14 + 56), xd, nd, 0x13f9ec0u);
        if ((uint32_t)(n12 + 1) >= 2u)
            break;
        n13 = n12 + 1 << 2;
        n12 += 1;
    }
    if (0.0f <= fin(g::f32_011f85e4))
    {
        n16 = 0;
        n17 = 0;
        for (;;)
        {
            tick(32);
            n18 = n16 - n17 << 2;
            n19 = at<int32_t>(fr + n18);
            n20 = at<int32_t>(fr + 8 + n18);
            p15 = n6 + n19 * 80;
            p16 = at<int32_t>(n19 * 28 + (uint32_t)p1->p_0004);
            if (n20 < 5u)
            {
                switch (n20)
                {
                case 0:
                {
                    at<float>(fr + 320) = fin(at<float>(p15 + 48)) - fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f + x3;
                    at<float>(fr + 324) = fin(at<float>(p15 + 52)) - fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
                    x5 = fin(at<float>(p15 + 48)) + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f + x3;
                    goto L_13fa078;
                }
                case 1:
                {
                    at<float>(fr + 320) = fin(at<float>(p15 + 48)) - fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f;
                    at<float>(fr + 324) = fin(at<float>(p15 + 52)) - fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
                    x5 = fin(at<float>(p15 + 48)) + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f + x3;
                    goto L_13fa078;
                }
                case 2:
                {
                    at<float>(fr + 320) = fin(at<float>(p15 + 48)) - fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f;
                    at<float>(fr + 324) = fin(at<float>(p15 + 52)) - fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
                    x5 = fin(at<float>(p15 + 48)) + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f;
                    goto L_13fa078;
                }
                case 3:
                {
                    x6 = at<float>(p16 + 36);
                    x7 = at<float>(p16 + 52);
                    at<float>(fr + 320) = at<float>(p15 + 48);
                    x8 = fin(at<float>(p16 + 56)) * 0.5f;
                    x9 = at<float>(p16 + 40);
                    x10 = x3 + fin(x7) * fin(x6);
                    x11 = g::f32_01466b98;
                    x12 = at<float>(p15 + 52);
                    goto L_13fa114;
                }
                case 4:
                {
                    x13 = at<float>(p16 + 36);
                    x14 = at<float>(p16 + 52);
                    at<float>(fr + 320) = at<float>(p15 + 48);
                    x8 = fin(at<float>(p16 + 56)) * 0.5f;
                    x9 = at<float>(p16 + 40);
                    x10 = x3 + fin(x14) * fin(x13);
                    x11 = g::f32_01466b90;
                    x12 = at<float>(p15 + 52);
                    goto L_13fa114;
                }
                default: __builtin_unreachable();
                }
L_13fa114:;
                at<float>(fr + 324) = fin(x12) - x8 * fin(x9);
                at<float>(fr + 328) = fin(at<float>(p15 + 48)) + x3 + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) - (x10 - x10 * fin(x11));
                at<float>(fr + 332) = fin(at<float>(p15 + 52)) + fin(at<float>(p16 + 56)) * 0.5f * fin(at<float>(p16 + 40));
                goto L_13fa164;
L_13fa078:;
                at<float>(fr + 328) = x5;
                at<float>(fr + 332) = fin(at<float>(p15 + 52)) + fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
            }
L_13fa164:;
            n21 = slot::getDrawScreenHeight(xd, nd, 0x13fa16cu);
            at<float>(fr + 324) = fin(at<float>(fr + 324)) + (float)(448 - n21 >> 1);
            n22 = slot::getDrawScreenHeight(xd, nd, 0x13fa18cu);
            n23 = n16 - n17 << 2;
            p17 = fr + 4 + (n23 + 16);
            at<float>(fr + 332) = fin(at<float>(fr + 332)) + (float)(448 - n22 >> 1);
            at<uint64_t>(p15 + 72) = (at<uint64_t>(p15 + 72) & 0xfff9ffffffffffffull | ((uint64_t)at<uint32_t>(p17) & 3ull) << 49) & 0xffe7ffffffffffffull | 0x8000000000000ull;
            slot::dyn(at<int32_t>(n23 + fr + 12), p15, fr + 320, at<int32_t>(p17), p17, (uint32_t)0xfff9ffffffffffffull, (uint32_t)0xffe7ffffffffffffull, (uint32_t)0x8000000000000ull, 18843056, 1.0f, fin(p1->f32_000c) * fin(g::f32_011f85e4), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fa24cu);
            if ((uint32_t)(n17 + 1) >= 11u)
                break;
            n16 = n17 + 1 << 3;
            n17 += 1;
        }
    }
    slot::iosFree(n6, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13fa260u);
    x15 = fin(g::f32_01466b90);
    x16 = fin(g::f32_01466b98) + (x15 - fin(g::f32_01466b94)) * fin(g::f32_01466b9c) * fin(x1) * 3e+01f;
    x17 = x15 - x16;
    g::f32_01466b98 = x16;
    if (x17 < 0.0f)
        x18 = -1.0f;
    else
        x18 = 0.0f >= x17 ? 0.0f : 1.0f;
    x19 = fin(at<float>(g::a_01466b90)) - fin(g::f32_01466b94);
    if (x19 >= 0.0f)
    {
        if (0.0f >= x19)
        {
            if (x18 == 0.0f)
                goto L_13fa334;
            goto L_13fa324;
        }
        x20 = 1.0f;
    }
    else
        x20 = -1.0f;
    if (x18 == x20)
        return;
L_13fa324:;
    x21 = at<float>(g::a_01466b90);
    g::i32_01466b9c = 0;
    g::f32_01466b94 = x21;
    g::f32_01466b98 = x21;
L_13fa334:;
}

// SetPlayerStatusDispSw (0x13fa550)
void SetPlayerStatusDispSw(int32_t n1, uint32_t sp)
{
    if (n1 == 0)
    {
        uint32_t p1 = 18843068;
        int32_t n2 = 3;
        for (;;)
        {
            if (at<int32_t>(p1) != 3)
            {
                at<int32_t>(p1) = 3;
                at<float>(p1 - 4) = -0.049999997f;
                at<float>(p1 - 12) = 5.0f;
            }
            if (n2 - 1 < 0)
                return;
            p1 += 16;
            n2 -= 1;
        }
    }
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_013F67B8(4, sp, xd, nd, 0x0u);
}

// setgrip (0x13fa660)
float setgrip(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const float x3 = fin(g::f32_01466b48);
    if (x2 == x3)
    {
        const float x4 = g::f32_01466b50;
        g::f32_01466b4c = x4;
        g::i32_01466b34 = 0;
        return x4;
    }
    if (x2 >= x3)
        g::i32_01466b34 = 0;
    else
    {
        if (g::i32_01466b34 == 0)
            g::f32_01466b38 = g::f32_014657c8;
        at<int32_t>(g::a_01466b34) = 1;
    }
    const float x5 = g::f32_01466b50;
    at<float>(g::a_01466b48) = x1;
    g::f32_01466b50 = x1;
    g::f32_01466b4c = x5;
    uint32_t nd{};
    float x6{};
    slot::gamecore_sub_013F67B8(0, fr + 16, x6, nd, 0x0u);
    return x6;
}

// player_life_anim (0x13fa768)
int32_t player_life_anim(gptr<S8336> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n1{}, nd{};
    gptr<S4969> p2{};
    int32_t n2{}, n3{};
    float xd{};
    n1 = g::i32_01466b80;
    if (n1 != 0)
    {
        if ((n1 & 1) != 0)
        {
            SpriteMenuSetAnimParam(n1, p1->p_0004, 3, 0, 1, 0.0f);
            p2 = p1->p_0004;
            goto L_13fa7d4;
        }
        n2 = n1 & 2;
        if (n2 != 0)
            SpriteMenuSetAnimParam(n2, p1->p_0004, 4, 0, 1, 0.0f);
    }
    p2 = p1->p_0004;
L_13fa7d4:;
    n3 = (uint32_t)p2->i32_0008 >> 27 & 0xfu;
    if (n3 == 0)
        return n3;
    n3 = slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13fa7f0u);
    return n3;
}

// spriteselweapon (0x13fa800)
int32_t spriteselweapon(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x1{}, x2{}, x3{};
    int32_t n2{}, n4{}, n5{}, n6{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13fa830u);
    tick(8);
    p1 = GetSpriteClass(n2);
    tick(8);
    x1 = ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    if (at<int32_t>(at<int32_t>(fr + 4)) == 0)
    {
        r_f0 = x1;
        return 18874368;
    }
    for (;;)
    {
        tick(32);
        tick(8);
        gamecore_sub_013F9910(p1, fr);
        at<float>(p1 + 48) = g::f32_011f85d4;
        tick(8);
        x2 = getDemoBarFade();
        if (fin(x2) != 1.0f)
            n4 = g::i32_01466b2c;
        else
        {
            tick(8);
            x3 = getFadeValue();
            if (fin(x3) == 0.0f)
                goto L_13fa8b4;
            n4 = g::i32_01466b2c;
        }
        if (n4 == 0)
            goto L_13fa8ec;
L_13fa8b4:;
        if (g::i32_01466b28 != 0)
        {
            n5 = slot::getDrawScreenHeight(xd, nd, 0x13fa8c8u);
            n6 = at<int32_t>(p1 + 84);
            at<float>(p1 + 24) = (float)(0 - (448 - n5 >> 1));
            slot::dyn(n6, n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fa8ecu);
        }
L_13fa8ec:;
        slot::scrRun(fr, x1, nd, 0x13fa8f4u);
        p2 = at<int32_t>(fr + 4);
        if (at<int32_t>(p2) == 0)
        {
            r_f0 = x1;
            return p2;
        }
    }
}

// bosslifebar_display (0x13fa930)
int32_t bosslifebar_display(float &r_f0)
{
    float x1 = g::f32_01466ba8;
    if (0.0f >= fin(x1))
    {
        x1 = g::f32_01466b98;
        if (0.0f >= fin(x1))
        {
            r_f0 = x1;
            return 0;
        }
    }
    r_f0 = x1;
    return 1;
}

// bosslifebar_sethp (0x13fa9a8)
float bosslifebar_sethp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const float x3 = g::f32_01466b90;
    const float x4 = fin(x3);
    if (x2 == x4)
        return x3;
    float x5{};
    if (x2 >= x4)
        x5 = g::f32_01466b98;
    else
    {
        g::i32_01466ba0 = 1;
        x5 = g::f32_01466b98;
    }
    at<float>(g::a_01466b90) = x1;
    g::f32_01466b9c = 0.099999994f;
    g::f32_01466b94 = x5;
    uint32_t nd{};
    float x6{};
    slot::gamecore_sub_013F67B8(3, fr + 16, x6, nd, 0x0u);
    return x6;
}

// boss_life_anim (0x13faa18)
int32_t boss_life_anim(gptr<S8337> p1)
{
    const int32_t n1 = g::i32_01466ba0;
    if (n1 == 0)
        return n1;
    const int32_t n2 = p1->i32_0004;
    return SpriteMenuSetAnimParam(n1, n2, 3, 0, 1, 0.0f);
}

// PlayerSprStatusBegin (0x13faa60)
void PlayerSprStatusBegin(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_01466bac != 0)
        return;
    const int32_t n3 = at<int32_t>(linked<0x13faa80u, 0x13faa88u>());
    g::i32_01466bac = 1;
    tick(8);
    _SCRStartSpriteAnim(n3, 0, 0, 0, g::a_01466bac, 0, n1, n2, fr);
    tick(8);
    _SCRStartSpriteAnim(at<int32_t>(linked<0x13faaa4u, 0x13faaa8u>()), 0, 0, 0, g::a_01466bac, 0, 0, 0, fr);
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x13faac4u, 0x13faad0u>()), 0, 0, 0, g::a_01466bac, 0, 0, 0, sp, xd);
}

// BossSprStatusBegin (0x13fab10)
void BossSprStatusBegin(int32_t n1, uint32_t sp)
{
    if (g::i32_01466bb0 != 0)
        return;
    const int32_t n2 = at<int32_t>(linked<0x13fab2cu, 0x13fab34u>());
    g::i32_01466bb0 = 1;
    float xd{};
    _SCRStartSpriteMenuAnim(n2, 0, 0, 0, g::a_01466bb0, 0, g::a_01466bb0, n1, sp, xd);
}

// gamecore_sub_013FAB78 (0x13fab78)
void gamecore_sub_013FAB78(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    float xd{};
    uint32_t nd{};
    if (g::i32_01466c4c == 0)
    {
        n7 = at<int32_t>(linked<0x13fabb0u, 0x13fabb8u>());
        g::i32_01466c48 = n3;
        n8 = slot::sePlay3D(n7, n3, 0, 0, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13fabccu);
        g::i32_01466c4c = n8;
    }
    n9 = g::i32_01466c50;
    if (n1 == 0)
    {
        if (n9 == 0)
            goto L_13fac20;
    }
    else if (n9 == 0)
    {
        n10 = slot::sePlay3D(n1, n3, 0, 0, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13fabf4u);
        g::i32_01466c50 = n10;
        if (n10 == 0)
            goto L_13fac28;
        slot::seSetVol(n10, 0.0f, xd, nd, 0x13fac08u);
        goto L_13fac28;
    }
    slot::seStop(g::i32_01466c50, fr, xd, nd, 0x13fac20u);
L_13fac20:;
    g::i32_01466c50 = 0;
L_13fac28:;
    if (n2 == 0)
    {
        if (g::i32_01466c54 == 0)
        {
            g::i32_01466c54 = 0;
            goto L_13fac94;
        }
    }
    else if (g::i32_01466c54 == 0)
    {
        n11 = slot::sePlay3D(n2, n3, 0, 0, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13fac50u);
        g::i32_01466c54 = n11;
        if (n11 == 0)
            goto L_13fac90;
        slot::seSetVol(n11, 0.0f, xd, nd, 0x13fac64u);
        goto L_13fac94;
    }
    slot::seStop(g::i32_01466c54, fr, xd, nd, 0x13fac88u);
    g::i32_01466c54 = 0;
L_13fac90:;
L_13fac94:;
    n12 = g::i32_01466c4c;
    if (n12 == 0)
        return;
    slot::seSetVol(n12, 0.0f, xd, nd, 0x0u);
}

// gamecore_sub_013FACE0 (0x13face0)
void gamecore_sub_013FACE0(float x1, float x2)
{
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    uint32_t nd{};
    int32_t n1{}, n2{}, n3{};
    x3 = fin(x2);
    x4 = fin(x1);
    if (g::i32_01466bc0 == 0)
    {
        if (x4 < 0.0f)
            x1 = 0.0f;
        else if (1.0f < x4)
            x1 = 1.0f;
        x5 = fin(x1);
        x6 = (1.0f - x5) * 0.79999995f * (x3 * 1.25f) + 0.14999999f;
        g::f32_01466c5c = x6;
        if (x6 < 0.0f)
            x6 = 0.0f;
        else if (1.0f < x6)
            x6 = 1.0f;
        at<float>(g::a_01466c5c) = x6;
        slot::iosGetSinf(fin(g::f32_01466c5c) * 0.25f * 3.1415925f, x7, nd, 0x13fadccu);
        x8 = fin(x7) - fin(g::f32_01466c64);
        g::f32_01466c5c = x7;
        if (x8 >= 0.0f)
        {
            if (0.099999994f >= x8)
            {
                x9 = g::f32_01466c64;
                goto L_13fae6c;
            }
        }
        else
        {
            x10 = g::f32_01466c64;
            if (x8 >= -0.099999994f)
            {
                x11 = fin(x10) + x8;
                goto L_13fae70;
            }
        }
        x12 = g::f32_01466c64;
        if (x8 < 0.0f)
        {
            x11 = fin(x12) + -0.099999994f;
            goto L_13fae70;
        }
        x9 = g::f32_01466c64;
        if (0.0f >= x8)
        {
            x11 = fin(x9) + 0.0f;
            goto L_13fae70;
        }
        x8 = 0.099999994f;
L_13fae6c:;
        x11 = fin(x9) + x8;
L_13fae70:;
        at<float>(g::a_01466c64) = x11;
        n1 = g::i32_01466c50;
        if (n1 == 0)
            n2 = g::i32_01466c54;
        else
        {
            slot::seSetVol(n1, g::f32_01466c64, xd, nd, 0x13fae90u);
            n2 = g::i32_01466c54;
        }
        if (n2 != 0)
            slot::seSetVol(n2, g::f32_01466c64, xd, nd, 0x13faea4u);
        x13 = x5 * 0.79999995f * (x3 * 1.25f) + 0.14999999f;
        g::f32_01466c58 = x13;
        if (x13 < 0.0f)
            x13 = 0.0f;
        else if (1.0f < x13)
            x13 = 1.0f;
        at<float>(g::a_01466c58) = x13;
        slot::iosGetSinf(fin(g::f32_01466c58) * 0.25f * 3.1415925f, x14, nd, 0x13faf2cu);
        x15 = fin(x14) - fin(g::f32_01466c60);
        g::f32_01466c58 = x14;
        if (x15 >= 0.0f)
        {
            if (0.099999994f >= x15)
            {
                x16 = g::f32_01466c60;
                goto L_13fafd4;
            }
        }
        else
        {
            x17 = g::f32_01466c60;
            if (x15 >= -0.099999994f)
            {
                x18 = fin(x17) + x15;
                goto L_13fafd8;
            }
        }
        x19 = g::f32_01466c60;
        if (x15 < 0.0f)
        {
            x18 = fin(x19) + -0.099999994f;
            goto L_13fafd8;
        }
        x16 = g::f32_01466c60;
        if (0.0f >= x15)
        {
            x18 = fin(x16) + 0.0f;
            goto L_13fafd8;
        }
        x15 = 0.099999994f;
L_13fafd4:;
        x18 = fin(x16) + x15;
L_13fafd8:;
        at<float>(g::a_01466c60) = x18;
        n3 = g::i32_01466c4c;
        if (n3 == 0)
            return;
        slot::seSetVol(n3, g::f32_01466c60, xd, nd, 0x13faff4u);
    }
}

// gamecore_sub_013FB018 (0x13fb018)
void gamecore_sub_013FB018(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n2 = at<int32_t>(linked<0x13fb01cu, 0x13fb028u>());
    const int32_t n3 = at<int32_t>(linked<0x13fb020u, 0x13fb030u>());
    at<int32_t>(fr + 48) = at<int32_t>(linked<0x13fb018u, 0x13fb024u>());
    at<int32_t>(fr + 52) = n2;
    at<int32_t>(fr + 56) = n3;
    int32_t n4{};
    if (n1 == 0)
        n4 = at<int32_t>(linked<0x13fb070u, 0x13fb074u>());
    else
        n4 = at<int32_t>(linked<0x13fb060u, 0x13fb068u>());
    at<int32_t>(fr + 60) = n4;
    int32_t n5{};
    if (n1 == 0)
        n5 = at<int32_t>(linked<0x13fb090u, 0x13fb094u>());
    else
        n5 = at<int32_t>(linked<0x13fb080u, 0x13fb088u>());
    at<int32_t>(fr + 64) = n5;
    int32_t n6{};
    if (n1 == 0)
        n6 = at<int32_t>(linked<0x13fb0b0u, 0x13fb0b4u>());
    else
        n6 = at<int32_t>(linked<0x13fb0a0u, 0x13fb0a8u>());
    at<int32_t>(fr + 68) = n6;
    int32_t n7{};
    if (n1 == 0)
        n7 = at<int32_t>(linked<0x13fb0d0u, 0x13fb0d4u>());
    else
        n7 = at<int32_t>(linked<0x13fb0c0u, 0x13fb0c8u>());
    at<int32_t>(fr + 72) = n7;
    int32_t n8{};
    if (n1 == 0)
        n8 = at<int32_t>(linked<0x13fb0f0u, 0x13fb0f4u>());
    else
        n8 = at<int32_t>(linked<0x13fb0e0u, 0x13fb0e8u>());
    at<int32_t>(fr + 76) = n8;
    int32_t n9{};
    if (n1 == 0)
        n9 = at<int32_t>(linked<0x13fb110u, 0x13fb114u>());
    else
        n9 = at<int32_t>(linked<0x13fb100u, 0x13fb108u>());
    at<int32_t>(fr + 80) = n9;
    int32_t n10{};
    if (n1 == 0)
        n10 = at<int32_t>(linked<0x13fb130u, 0x13fb134u>());
    else
        n10 = at<int32_t>(linked<0x13fb120u, 0x13fb128u>());
    at<int32_t>(fr + 84) = n10;
    int32_t n11{};
    if (n1 == 0)
        n11 = at<int32_t>(linked<0x13fb150u, 0x13fb154u>());
    else
        n11 = at<int32_t>(linked<0x13fb140u, 0x13fb148u>());
    at<int32_t>(fr + 88) = n11;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const int32_t n12 = at<int32_t>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<int32_t>(fr + 40) = n12;
    tick(8);
    lib::memset(fr + 96, 0, 64);
    at<float>(fr + 124) = 1.0f;
    at<float>(fr + 108) = 1.0f;
    uint32_t p1 = g::a_01466c98;
    int32_t n13 = fr;
    int32_t n14 = 10;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p1) == 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n15 = slot::get_particle_effect_id_from_sheet(at<int32_t>(n13), xd, nd, 0x13fb20cu);
            const int32_t n16 = slot::boot_particle_emitter(n15, fr + 96, g::a_013ff298, p1, fr, xd, nd, 0x13fb220u);
            const int32_t n17 = at<int32_t>(g::a_01466cf0);
            at<int32_t>(p1) = n16;
            at<int32_t>(g::a_01466cf0) = n17 + 1;
            const int32_t n18 = slot::get_particle_emitter_from_emitter_id(n16, xd, nd, 0x13fb238u);
            at<int32_t>(p1 + 4) = n18;
        }
        if (n14 - 1 < 0)
            return;
        p1 += 8;
        n13 += 4;
        n14 -= 1;
    }
}

// gamecore_sub_013FB270 (0x13fb270)
void gamecore_sub_013FB270(gptr<S2073> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const int32_t n3 = at<int32_t>(linked<0x13fb274u, 0x13fb284u>());
    const int32_t n4 = at<int32_t>(linked<0x13fb278u, 0x13fb288u>());
    at<int32_t>(fr + 48) = at<int32_t>(linked<0x13fb270u, 0x13fb280u>());
    at<int32_t>(fr + 52) = n3;
    at<int32_t>(fr + 56) = n4;
    int32_t n5{};
    if (n2 == 0)
        n5 = at<int32_t>(linked<0x13fb300u, 0x13fb304u>());
    else
        n5 = at<int32_t>(linked<0x13fb2f4u, 0x13fb2fcu>());
    at<int32_t>(fr + 60) = n5;
    int32_t n6{};
    if (n2 == 0)
        n6 = at<int32_t>(linked<0x13fb320u, 0x13fb324u>());
    else
        n6 = at<int32_t>(linked<0x13fb310u, 0x13fb318u>());
    at<int32_t>(fr + 64) = n6;
    int32_t n7{};
    if (n2 == 0)
        n7 = at<int32_t>(linked<0x13fb340u, 0x13fb344u>());
    else
        n7 = at<int32_t>(linked<0x13fb330u, 0x13fb338u>());
    at<int32_t>(fr + 68) = n7;
    int32_t n8{};
    if (n2 == 0)
        n8 = at<int32_t>(linked<0x13fb360u, 0x13fb364u>());
    else
        n8 = at<int32_t>(linked<0x13fb350u, 0x13fb358u>());
    at<int32_t>(fr + 72) = n8;
    int32_t n9{};
    if (n2 == 0)
        n9 = at<int32_t>(linked<0x13fb380u, 0x13fb384u>());
    else
        n9 = at<int32_t>(linked<0x13fb370u, 0x13fb378u>());
    at<int32_t>(fr + 76) = n9;
    int32_t n10{};
    if (n2 == 0)
        n10 = at<int32_t>(linked<0x13fb3a0u, 0x13fb3a4u>());
    else
        n10 = at<int32_t>(linked<0x13fb390u, 0x13fb398u>());
    at<int32_t>(fr + 80) = n10;
    int32_t n11{};
    if (n2 == 0)
        n11 = at<int32_t>(linked<0x13fb3c0u, 0x13fb3c4u>());
    else
        n11 = at<int32_t>(linked<0x13fb3b0u, 0x13fb3b8u>());
    at<int32_t>(fr + 84) = n11;
    int32_t n12{};
    if (n2 == 0)
        n12 = at<int32_t>(linked<0x13fb3e0u, 0x13fb3e4u>());
    else
        n12 = at<int32_t>(linked<0x13fb3d0u, 0x13fb3d8u>());
    at<int32_t>(fr + 88) = n12;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const int32_t n13 = at<int32_t>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<int32_t>(fr + 40) = n13;
    int32_t n14{};
    if (n2 == 0)
        n14 = at<int32_t>(linked<0x13fb458u, 0x13fb45cu>());
    else
        n14 = at<int32_t>(linked<0x13fb44cu, 0x13fb454u>());
    uint32_t nd{};
    float xd{};
    const int32_t n15 = slot::get_main_particle_effect_lod_from_sheet(n14, xd, nd, 0x13fb468u);
    int32_t n16{};
    if (n2 == 0)
        n16 = at<int32_t>(linked<0x13fb480u, 0x13fb484u>());
    else
        n16 = at<int32_t>(linked<0x13fb470u, 0x13fb478u>());
    const int32_t n17 = slot::get_sub_particle_effect_lod_from_sheet(n16, xd, nd, 0x13fb490u);
    const uint32_t p2 = slot::get_top_particle_effect_from_lod(n15, xd, nd, 0x13fb49cu);
    const uint32_t p3 = slot::get_top_particle_effect_from_lod(n17, xd, nd, 0x13fb4a8u);
    const float x6 = fin(g::f32_01466c44);
    float x7 = g::f32_01466c40;
    const float x8 = fin(x7);
    if (x6 != x8)
    {
        x7 = x8 + (x6 - x8) * fin(g::f32_01466c24);
        g::f32_01466c40 = x7;
    }
    at<float>(p2 + 92) = fin(x7) * 3e+01f;
    at<float>(p3 + 92) = fin(at<float>(g::a_01466c40)) * 3e+01f;
    if (g::i32_01466c98 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466c9c + 208, 18843536, 18843552, xd, nd, 0x13fb52cu);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466c98, 1.0f - x5, fr, xd, nd, 0x13fb544u);
    }
    if (g::i32_01466ca0 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466ca4 + 208, p1, n1, xd, nd, 0x13fb560u);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466ca0, 1.0f - x5, fr, xd, nd, 0x13fb578u);
    }
    if (g::i32_01466ca8 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466cac + 208, p1, n1, xd, nd, 0x13fb594u);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466ca8, 1.0f - x5, fr, xd, nd, 0x13fb5acu);
    }
    const int32_t n18 = 0 - (toint(fdiv(fin(x1) * 0.01745329f * 32768.0f, 3.1415925f)) << 16);
    uint32_t p4 = g::a_01466cb0;
    int32_t n19 = 3;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p4) != 0)
        {
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 64, 0 - (toint(fdiv((float)n19 * 0.7853981f * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x13fb670u);
            const float x9 = fin(p1->f32_0000);
            const float x10 = fin(p1->f32_0004);
            const float x11 = fin(p1->f32_0008);
            const float x12 = fin(p1->f32_000c);
            const uint32_t p5 = fr + 64;
            const float x13 = fin(at<float>(p5));
            const float x14 = fin(at<float>(p5 + 4));
            const float x15 = fin(at<float>(p5 + 8));
            const float x16 = fin(at<float>(p5 + 12));
            const uint32_t p6 = fr + 48;
            at<float>(p6) = x13 * x12 + x9 * x16 + (x14 * x11 - x10 * x15);
            at<float>(p6 + 4) = x14 * x12 + x10 * x16 + (x15 * x9 - x11 * x13);
            at<float>(p6 + 8) = x15 * x12 + x11 * x16 + (x13 * x10 - x9 * x14);
            at<float>(p6 + 12) = x12 * x16 - (x9 * x13 + x10 * x14 + x11 * x15);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 96, n18 >> 16, g::a_001e0fb0, fr, xd, nd, 0x13fb6b8u);
            const uint32_t p7 = fr + 48;
            const float x17 = fin(at<float>(p7));
            const float x18 = fin(at<float>(p7 + 4));
            const float x19 = fin(at<float>(p7 + 8));
            const float x20 = fin(at<float>(p7 + 12));
            const uint32_t p8 = fr + 96;
            const float x21 = fin(at<float>(p8));
            const float x22 = fin(at<float>(p8 + 4));
            const float x23 = fin(at<float>(p8 + 8));
            const float x24 = fin(at<float>(p8 + 12));
            const uint32_t p9 = fr + 48;
            at<float>(p9) = x21 * x20 + x17 * x24 + (x22 * x19 - x18 * x23);
            at<float>(p9 + 4) = x22 * x20 + x18 * x24 + (x23 * x17 - x19 * x21);
            at<float>(p9 + 8) = x23 * x20 + x19 * x24 + (x21 * x18 - x17 * x22);
            at<float>(p9 + 12) = x20 * x24 - (x17 * x21 + x18 * x22 + x19 * x23);
            slot::SetGeometryPointerGlobalState(at<int32_t>(p4 + 4) + 208, fr + 48, n1, xd, nd, 0x13fb700u);
            slot::set_npe_blend_ratio_particle_emitter(at<int32_t>(p4), 1.0f - x4, fr, xd, nd, 0x13fb710u);
        }
        if (n19 + 1 >= 11)
            break;
        p4 += 8;
        n19 += 1;
    }
    const float x25 = g::i32_01466bc0 != 0 ? 1.0f : 1.0f - x5 * fin(g::f32_01466c18);
    const float x26 = g::f32_01466c1c;
    const float x27 = fin(g::f32_01466c38);
    g::f32_01466c3c = x25;
    const float x28 = x27 + (x25 - x27) * fin(x26);
    g::f32_01466c38 = x28;
    tick(8);
    fogSetFogColorMulRatio(x28);
}

// gamecore_sub_013FB7C8 (0x13fb7c8)
void gamecore_sub_013FB7C8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n2 = at<int32_t>(linked<0x13fb7ccu, 0x13fb7d8u>());
    const int32_t n3 = at<int32_t>(linked<0x13fb7d0u, 0x13fb7e0u>());
    at<int32_t>(fr + 48) = at<int32_t>(linked<0x13fb7c8u, 0x13fb7d4u>());
    at<int32_t>(fr + 52) = n2;
    at<int32_t>(fr + 56) = n3;
    int32_t n4{};
    if (n1 == 0)
        n4 = at<int32_t>(linked<0x13fb810u, 0x13fb814u>());
    else
        n4 = at<int32_t>(linked<0x13fb804u, 0x13fb80cu>());
    at<int32_t>(fr + 60) = n4;
    int32_t n5{};
    if (n1 == 0)
        n5 = at<int32_t>(linked<0x13fb830u, 0x13fb834u>());
    else
        n5 = at<int32_t>(linked<0x13fb820u, 0x13fb828u>());
    at<int32_t>(fr + 64) = n5;
    int32_t n6{};
    if (n1 == 0)
        n6 = at<int32_t>(linked<0x13fb850u, 0x13fb854u>());
    else
        n6 = at<int32_t>(linked<0x13fb840u, 0x13fb848u>());
    at<int32_t>(fr + 68) = n6;
    int32_t n7{};
    if (n1 == 0)
        n7 = at<int32_t>(linked<0x13fb870u, 0x13fb874u>());
    else
        n7 = at<int32_t>(linked<0x13fb860u, 0x13fb868u>());
    at<int32_t>(fr + 72) = n7;
    int32_t n8{};
    if (n1 == 0)
        n8 = at<int32_t>(linked<0x13fb890u, 0x13fb894u>());
    else
        n8 = at<int32_t>(linked<0x13fb880u, 0x13fb888u>());
    at<int32_t>(fr + 76) = n8;
    int32_t n9{};
    if (n1 == 0)
        n9 = at<int32_t>(linked<0x13fb8b0u, 0x13fb8b4u>());
    else
        n9 = at<int32_t>(linked<0x13fb8a0u, 0x13fb8a8u>());
    at<int32_t>(fr + 80) = n9;
    int32_t n10{};
    if (n1 == 0)
        n10 = at<int32_t>(linked<0x13fb8d0u, 0x13fb8d4u>());
    else
        n10 = at<int32_t>(linked<0x13fb8c0u, 0x13fb8c8u>());
    at<int32_t>(fr + 84) = n10;
    int32_t n11{};
    if (n1 == 0)
        n11 = at<int32_t>(linked<0x13fb8f0u, 0x13fb8f4u>());
    else
        n11 = at<int32_t>(linked<0x13fb8e0u, 0x13fb8e8u>());
    at<int32_t>(fr + 88) = n11;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const int32_t n12 = at<int32_t>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<int32_t>(fr + 40) = n12;
    int32_t n13 = g::a_01466c98;
    int32_t n14 = fr;
    int32_t n15 = 10;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n13) != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n16 = slot::get_particle_effect_id_from_sheet(at<int32_t>(n14), xd, nd, 0x13fb97cu);
            const int32_t n17 = slot::is_loop_particle(n16, fr, xd, nd, 0x13fb984u);
            if (n17 != 0)
            {
                slot::get_particle_effect_id_from_sheet(at<int32_t>(n14), xd, nd, 0x13fb994u);
                slot::end_particle_emitter(at<int32_t>(n13), 0, fr, xd, nd, 0x13fb9a4u);
            }
        }
        if (n15 - 1 < 0)
        {
            g::i32_01466bc0 = 1;
            return;
        }
        n13 += 8;
        n14 += 4;
        n15 -= 1;
    }
}

// gamecore_sub_013FC7E0 (0x13fc7e0)
void gamecore_sub_013FC7E0(gptr<S8342> p1, uint32_t sp)
{
    const uint32_t fr = sp - 464;
    tick(8);
    lib::memset(fr + 208, 0, 208);
    at<float>(fr + 224) = g::f32_01466cf8;
    uint32_t p2 = fr + 208;
    uint32_t p3 = fr;
    uint64_t w3{};
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == fr + 400)
            break;
        p2 += 32;
        p3 += 32;
    }
    q128 q1 = p1->q_0000;
    const uint64_t w4 = at<uint64_t>(p2 + 32);
    const uint64_t w5 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = w4;
    at<uint64_t>(p3 + 40) = w5;
    at<q128>(fr) = q1;
    tick(8);
    GetCollisionDBGroupCallBack(g::a_014658a8, g::a_013fc450, fr, (uint32_t)w3, (uint32_t)w4, (uint32_t)w5, 0, 0, fr);
    uint32_t nd{};
    float xd{};
    if (at<int32_t>(fr + 20) == 0)
    {
        const float x1 = fin(g::f32_01466cf4);
        float x2 = fdiv(0.0f - x1, fin(g::f32_01466cf8) - x1);
        if (x2 < 0.0f)
            x2 = 0.0f;
        else if (1.0f < x2)
            x2 = 1.0f;
        if (g::i32_01466d00 != 0)
        {
            slot::SetGeometryPointerGlobalState(g::i32_01466d04 + 208, 18843536, 18843552, xd, nd, 0x13fc9d8u);
            slot::set_npe_blend_ratio_particle_emitter(g::i32_01466d00, 1.0f - (1.0f - x2) * 0.0f, fr, xd, nd, 0x13fc9ecu);
        }
        return;
    }
    const float x3 = fin(g::f32_01466cf4);
    float x4 = fdiv(fin(at<float>(fr + 16)) - x3, fin(g::f32_01466cf8) - x3);
    const float x5 = at<float>(fr + 28);
    if (x4 < 0.0f)
        x4 = 0.0f;
    else if (1.0f < x4)
        x4 = 1.0f;
    const float x6 = (1.0f - x4) * fin(x5);
    if (g::i32_01466d00 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466d04 + 208, 18843536, 18843552, xd, nd, 0x13fc918u);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466d00, 1.0f - x6, fr, xd, nd, 0x13fc92cu);
    }
    slot::ConvertGeometryPointerZNormalMode(fr + 64, fr + 64, fr, xd, nd, 0x13fc938u);
    tick(8);
    boot_weakpoint_effect(fr + 48, x6, at<float>(fr + 56), at<float>(fr + 60), fr);
}

// gamecore_sub_013FCA10 (0x13fca10)
int32_t gamecore_sub_013FCA10(gptr<S8343> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{};
    int32_t n1{}, n2{}, n3{};
    uint32_t p2{}, nd{};
    x1 = g::f32_01466d08;
    x2 = fin(p1->f32_0008);
    x3 = p1->f32_0004;
    x4 = fin(x3);
    n1 = at<int32_t>(linked<0x13fca34u, 0x13fca5cu>());
    at<int32_t>(fr + 16) = at<int32_t>(linked<0x13fca2cu, 0x13fca58u>());
    at<int32_t>(fr + 20) = n1;
    at<un64>(fr) = at<un64>(fr + 16);
    x5 = x2 + (x4 - x2) * fin(x1);
    x6 = x5 - x4;
    p1->f32_0008 = x5;
    if (x6 >= 0.0f)
    {
        if (x6 >= 0.01f)
        {
            n2 = 0;
            goto L_13fcad0;
        }
        p1->f32_0008 = x3;
    }
    else
    {
        if (-0.01f >= x6)
        {
            n2 = 0;
            goto L_13fcad0;
        }
        p1->f32_0008 = x3;
    }
    n2 = 1;
L_13fcad0:;
    p2 = (uint32_t)p1 + 96;
    n3 = 1;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p2) != 0)
        {
            slot::CopyGeometryPointer(at<int32_t>(p2 + 4) + 208, (uint32_t)p1 + 16, xd, nd, 0x13fcb04u);
            slot::set_npe_blend_ratio_particle_emitter(at<int32_t>(p2), 1.0f - fin(p1->f32_0008), fr, xd, nd, 0x13fcb18u);
        }
        if (n3 - 1 < 0)
            return n2;
        p2 += 8;
        n3 -= 1;
    }
}

// gamecore_sub_013FCB50 (0x13fcb50)
int32_t gamecore_sub_013FCB50(gptr<S8343> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->i32_0000;
    p1->f32_000c = g::f32_014657c8;
    uint32_t nd{};
    float xd{};
    if (n1 != 0)
    {
        do
        {
            tick(32);
            tick(8);
            const int32_t n2 = gamecore_sub_013FCA10(p1, fr);
            if (n2 == 0)
            {
                const float x1 = g::f32_014657c8;
                p1->f32_000c = x1;
            }
            else if (fin(p1->f32_0004) != 0.0f)
            {
                const float x2 = g::f32_014657c8;
                if (fin(g::f32_01466d0c) < fin(x2) - fin(p1->f32_000c))
                    p1->i32_0004 = 0;
            }
            else
                p1->i32_0000 = 0;
            slot::scrRun(fr, xd, nd, 0x13fcbecu);
        } while (p1->i32_0000 != 0);
    }
    const int32_t n3 = at<int32_t>(linked<0x13fcbfcu, 0x13fcc08u>());
    at<int32_t>(fr + 16) = at<int32_t>(linked<0x13fcbf8u, 0x13fcc00u>());
    at<int32_t>(fr + 20) = n3;
    at<un64>(fr) = at<un64>(fr + 16);
    int32_t n4 = (uint32_t)p1 + 96;
    int32_t n5 = fr;
    int32_t n6 = 1;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n4) != 0)
        {
            const int32_t n7 = slot::get_particle_effect_id_from_sheet(at<int32_t>(n5), xd, nd, 0x13fcc44u);
            const int32_t n8 = slot::is_loop_particle(n7, fr, xd, nd, 0x13fcc4cu);
            if (n8 != 0)
            {
                slot::get_particle_effect_id_from_sheet(at<int32_t>(n5), xd, nd, 0x13fcc5cu);
                slot::end_particle_emitter(at<int32_t>(n4), 0, fr, xd, nd, 0x13fcc6cu);
            }
        }
        if (n6 - 1 < 0)
            break;
        n4 += 8;
        n5 += 4;
        n6 -= 1;
    }
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    const float x3 = g::f32_014657c8;
    p1->f32_000c = x3;
    int32_t n9 = 1;
    uint32_t p2 = (uint32_t)p1 + 96;
    for (;;)
    {
        tick(32);
        at<int32_t>(p2) = 0;
        at<int32_t>(p2 + 4) = 0;
        if (n9 - 1 < 0)
        {
            r_f0 = x3;
            return g::a_01465650;
        }
        n9 -= 1;
        p2 += 8;
    }
}

// CancelSwordEffect (0x13fd908)
int32_t CancelSwordEffect(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n16{}, n12{}, n13{}, n17{}, n18{}, n14{}, n15{};
    float xd{};
    n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13fd924u);
    if (n7 == 0)
        return 21364736;
    if (g::i32_01466c90 != 0)
        n8 = 1;
    else
    {
        if (g::i32_01466c94 == 0)
            goto L_13fd9a4;
        n8 = 0;
    }
    tick(8);
    gamecore_sub_013FB7C8(n8, fr);
    n9 = g::i32_01466c4c;
    if (n9 == 0)
        n10 = g::i32_01466c50;
    else
    {
        slot::seStop(n9, fr, xd, nd, 0x13fd970u);
        g::i32_01466c4c = 0;
        n10 = g::i32_01466c50;
    }
    if (n10 == 0)
        n11 = g::i32_01466c54;
    else
    {
        slot::seStop(n10, fr, xd, nd, 0x13fd988u);
        g::i32_01466c50 = 0;
        n11 = g::i32_01466c54;
    }
    if (n11 != 0)
    {
        slot::seStop(n11, fr, xd, nd, 0x13fd9a0u);
        g::i32_01466c54 = 0;
    }
L_13fd9a4:;
    n18 = slot::SCRGetFirstObj(g::a_01465900, n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x13fd9acu);
    tick(8);
    nico_playerEndHoistSword(n18, fr);
    g::i32_01466d2c = 0;
    return 21364736;
}

// gamecore_sub_013FD9D0 (0x13fd9d0)
int32_t gamecore_sub_013FD9D0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t nd{};
    float xd{};
    tick(8);
    n1 = getSelectWeapon();
    if (n1 < 4 && n1 > 0)
    {
        if (g::i32_01466d2c == 0)
        {
            if (g::i32_01466c90 == 0)
            {
                if (g::i32_01466c94 != 0)
                    goto L_13fdaf0;
                tick(8);
                n2 = bossStatBootChk();
                if (n2 <= 0)
                {
                    n3 = g::i32_01466c94;
                    if (n3 != 0)
                        goto L_13fdaec;
                    tick(8);
                    gamecore_sub_013FB018(0, fr);
                    n4 = at<int32_t>(linked<0x13fdaccu, 0x13fdad4u>());
                    g::i32_01466c94 = 1;
                    tick(8);
                    gamecore_sub_013FAB78(n4, 0, 18843472, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                }
                else
                {
                    if (g::i32_01466c90 != 0)
                        goto L_13fdaec;
                    tick(8);
                    gamecore_sub_013FB018(1, fr);
                    n5 = at<int32_t>(linked<0x13fda6cu, 0x13fda74u>());
                    n6 = at<int32_t>(linked<0x13fda70u, 0x13fda7cu>());
                    g::i32_01466c90 = 1;
                    tick(8);
                    gamecore_sub_013FAB78(n5, n6, 18843472, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    g::f32_01466d18 = 1.0f;
                    g::i32_01466d14 = 0;
                    g::i32_01466d1c = 0;
                    g::i32_01466d20 = 0;
                }
            }
L_13fdaec:;
L_13fdaf0:;
            g::i32_01466d24 = 0;
            n7 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13fdafcu);
            tick(8);
            nico_playerBeginHoistSword(n7, fr);
        }
        g::i32_01466d2c = 1;
        return 1;
    }
    g::i32_01466d2c = 0;
    return 21364736;
}

// CheckSwordIndicateAimPoint (0x13ff118)
int32_t CheckSwordIndicateAimPoint(int32_t n1)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    return g::i32_01466d24;
}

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

// gamecore_sub_013FF6B0 (0x13ff6b0)
int32_t gamecore_sub_013FF6B0(gptr<S1105> p1, gptr<S4975> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n14{}, n11{}, n16{}, n12{}, n13{}, n15{}, n21{}, n17{}, n19{}, n20{}, n18{}, n23{}, n22{}, n24{};
    uint32_t n4{}, nd{}, p3{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    tick(8);
    n1 = SpriteMenuIsFadeCheckAllLayer(p1);
    if (n1 != 0)
        return 0;
    if ((g::i32_0118d688 & 0x800u) != 0)
        p2->i32_0004 = 9;
    n3 = p2->i32_0004;
    if ((uint32_t)(n3 - 3) >= 14u)
        n4 = p2->i32_000c;
    else
    {
        switch (n3 - 3)
        {
        case 0:
        {
            n5 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff764u);
            tick(8);
            n6 = SpriteMenuGetLayerNoByHash(p1, n5);
            tick(8);
            SpriteMenuSetDispFlag(p1, n6, 0);
            tick(8);
            gamecore_sub_014022B0(0, 0.0f, fr);
            return 1;
        }
        case 1:
        {
            n7 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff79cu);
            tick(8);
            n8 = SpriteMenuGetLayerNoByHash(p1, n7);
            tick(8);
            SpriteMenuSetDispFlag(p1, n8, 0);
            tick(8);
            gamecore_sub_01402328(0, 0.0f, fr);
            return 1;
        }
        case 2: case 3: case 4: case 5: case 7: case 8: case 9: case 11: case 12:
        {
            goto L_13ff814;
        }
        case 6:
        {
            goto L_13ff834;
        }
        case 10:
        {
            tick(8);
            n9 = SpriteMenuIsFadeCheckAllLayer(p1);
            if (n9 != 0)
            {
                n4 = p2->i32_000c;
                goto L_13ff818;
            }
            tick(8);
            SpriteMenuSetDispFlagAll(p1, 0, 0.0f);
            return 1;
        }
        case 13:
        {
            at<int32_t>(fr) = 0;
            tick(8);
            p3 = GetSpriteMenuClass(p1);
            tick(8);
            OptionMenuStart(fr, 0, 0, 0, fr, xd);
            if (at<int32_t>(fr) == 0)
            {
                do
                {
                    tick(32);
                    slot::dyn(at<int32_t>(p3 + 44), p1, n10, n11, n12, n13, n14, n15, n16, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x13ff7fcu);
                    slot::scrRun(fr, xd, nd, 0x13ff804u);
                } while (at<int32_t>(fr) == 0);
            }
            p2->i32_0004 = 2;
            goto L_13ff814;
        }
        default: __builtin_unreachable();
        }
L_13ff814:;
        n4 = p2->i32_000c;
    }
L_13ff818:;
    if ((n4 & 4) == 0)
        return 0;
    p2->i32_000c = n4 & 0xfffffffbu;
L_13ff834:;
    n23 = slot::MakeStrHashValue(g::a_0146bb70, n17, n18, n19, n20, n21, n22, fr, xd, nd, 0x13ff83cu);
    tick(8);
    n24 = SpriteMenuGetLayerNoByHash(p1, n23);
    tick(8);
    SpriteMenuSetDispFlag(p1, n24, 0);
    return 1;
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

// timeAttackInScript (0x13ffb18)
int32_t timeAttackInScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, n26{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x10{}, x12{}, x11{}, x8{}, x6{}, x9{}, x7{}, x19{}, x15{}, x18{}, x13{}, x20{}, x16{}, x14{}, x17{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n20{}, n23{}, n22{}, n24{}, n25{}, n27{}, n30{}, n34{}, n29{}, n31{}, n32{}, n35{}, n33{}, n36{}, n28{}, n37{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13ffb54u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    p2 = time_attack_get_boss_status();
    n3 = slot::getGameHardMode(xd, nd, 0x13ffb88u);
    x1 = n3 == 0 ? at<float>(p2 + 196) : at<float>(p2 + 200);
    x2 = fin(x1);
    n4 = slot::MakeStrHashValue(g::a_0146bb40, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffbacu);
    tick(8);
    n5 = SpriteMenuGetLayerNoByHash(n2, n4);
    tick(8);
    SpriteMenuSetDispFlag(n2, n5, 1);
    n6 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffbd0u);
    tick(8);
    n7 = SpriteMenuGetLayerNoByHash(n2, n6);
    tick(8);
    SpriteMenuSetLayer(n2, n7);
    n8 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffbf0u);
    n9 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffc00u);
    tick(8);
    n10 = SpriteMenuGetMenuIdByHash(n2, n8, n9);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n10);
    n11 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffc24u);
    n12 = slot::MakeStrHashValue(g::a_0146bcc0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffc34u);
    tick(8);
    p3 = SpriteMenuGetPartsDefByHash(n2, n11, n12);
    at<float>(p3 + 12) = asfloat((uint32_t)toint(x2 * 1e+02f));
    n13 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffc58u);
    n14 = slot::MakeStrHashValue(g::a_0146bce0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffc68u);
    tick(8);
    p4 = SpriteMenuGetPartsDefByHash(n2, n13, n14);
    tick(8);
    x3 = time_attack_get_best_time();
    at<float>(p4 + 12) = asfloat((uint32_t)toint(fin(x3) * 1e+02f));
    n15 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffc94u);
    n16 = slot::MakeStrHashValue(g::a_0146bcf8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffca4u);
    tick(8);
    p5 = SpriteMenuGetPartsDefByHash(n2, n15, n16);
    at<int32_t>(p5 + 12) = at<int32_t>(p2 + 20) - 1;
    tick(8);
    x4 = time_attack_get_best_time();
    if (fin(x4) != 0.0f)
    {
        tick(8);
        x5 = time_attack_get_best_time();
        if (fin(x5) <= x2)
        {
            n17 = slot::MakeStrHashValue(g::a_0146bd18, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffcf4u);
            tick(8);
            n18 = SpriteMenuGetLayerNoByHash(n2, n17);
            tick(8);
            SpriteMenuSetDispFlag(n2, n18, 1);
        }
    }
    n19 = at<int32_t>(p1 + 40);
    for (;;)
    {
        tick(32);
        slot::dyn(n19, n2, 1, g::a_01402458, g::a_01466d30, n20, n21, n22, n23, g::f32_014657c0, x6, x7, x8, x9, x10, x11, x12, fr, xd, 0x13ffd48u);
        n24 = g::i32_01466d34;
        if (n24 == 8 || n24 == 13)
        {
            tick(8);
            n25 = SpriteMenuIsFadeCheckAllLayer(n2);
            if (n25 == 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(n2, 0, 0.0f);
                n27 = 1;
                goto L_13ffdc4;
            }
            n26 = g::i32_01466d3c;
        }
        else
            n26 = g::i32_01466d3c;
        if ((n26 & 2) == 0)
            n27 = 0;
        else
        {
            g::i32_01466d3c = n26 & 0xfffffffdu;
            n35 = slot::MakeStrHashValue(g::a_0146bb40, n29, n30, n31, n32, n33, n34, fr, xd, nd, 0x13ffd98u);
            tick(8);
            n36 = SpriteMenuGetLayerNoByHash(n2, n35);
            tick(8);
            SpriteMenuSetDispFlag(n2, n36, 0);
            n27 = 1;
        }
L_13ffdc4:;
        if (n27 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n28, n29, n30, n31, n32, n33, n34, x13, x14, x15, x16, x17, x18, x19, x20, fr, xd, 0x13ffdd8u);
        slot::scrRun(fr, xd, nd, 0x13ffde0u);
        n19 = at<int32_t>(p1 + 40);
    }
    tick(8);
    n37 = ScrSpriteParamEnd(fr, 1, fr);
    return n37;
}

// timeAttackPauseScript (0x13ffe28)
uint64_t timeAttackPauseScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13ffe4cu);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n3 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffe80u);
    tick(8);
    const int32_t n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    const int32_t n5 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffea4u);
    tick(8);
    const int32_t n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffec4u);
    const int32_t n8 = slot::MakeStrHashValue(g::a_0146bb88, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffed4u);
    tick(8);
    const int32_t n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        int32_t n11{}, n12{}, n10{}, n13{};
        float x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{};
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_013ff580, g::a_01466d30, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x13fff34u);
        tick(8);
        const int32_t n14 = gamecore_sub_013FF6B0(n2, g::a_01466d30, fr);
        if (n14 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13fff0cu);
        slot::scrRun(fr, xd, nd, 0x13fff14u);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    const int32_t n15 = g::i32_01466d34;
    const bool b1 = n15 < 3;
    if (b1)
        return sx64((int32_t)(b1));
    const bool b2 = n15 < 5;
    if (b2)
        return sx64((int32_t)(b2));
    if (n15 != 9)
        return 9ull;
    tick(8);
    const uint64_t w1 = scriptIntrSignal(at<int32_t>(linked<0x13fff7cu, 0x13fff84u>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// timeAttackRetryScript (0x13fffa8)
uint64_t timeAttackRetryScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n18{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n27{}, n23{}, n24{}, n26{}, n25{}, n22{};
    uint64_t w1{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13fffe0u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::MakeStrHashValue(g::a_0146bbe8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400010u);
    tick(8);
    n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    n5 = slot::MakeStrHashValue(g::a_0146bbe8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400034u);
    tick(8);
    n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    n7 = slot::MakeStrHashValue(g::a_0146bbe8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400054u);
    n8 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400064u);
    tick(8);
    n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402560, g::a_01466d30, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14000a4u);
        n14 = g::i32_01466d34;
        if (n14 == 2)
        {
            n15 = slot::MakeStrHashValue(g::a_0146bbe8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14000e0u);
            tick(8);
            n16 = SpriteMenuGetLayerNoByHash(n2, n15);
            tick(8);
            SpriteMenuSetDispFlag(n2, n16, 0);
            tick(8);
            timeAttackPauseScriptBegin(0, 0.0f, fr);
            n17 = 1;
        }
        else
        {
            if (n14 != 8)
            {
                n18 = g::i32_01466d3c;
                if ((n18 & 8) == 0)
                {
                    n17 = 0;
                    n19 = 8;
                    goto L_140015c;
                }
                g::i32_01466d3c = n18 & 0xfffffff7u;
                n20 = slot::MakeStrHashValue(g::a_0146bbe8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140012cu);
            }
            else
                n20 = slot::MakeStrHashValue(g::a_0146bbe8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14000c8u);
            tick(8);
            n21 = SpriteMenuGetLayerNoByHash(n2, n20);
            tick(8);
            SpriteMenuSetDispFlag(n2, n21, 0);
            n17 = 1;
        }
L_140015c:;
        if (n17 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n19, n22, n23, n24, n25, n26, n27, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1400170u);
        slot::scrRun(fr, xd, nd, 0x1400178u);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    if (g::i32_01466d34 != 8)
        return 8ull;
    tick(8);
    w1 = scriptIntrSignal(at<int32_t>(linked<0x1400198u, 0x14001a0u>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// timeAttackEndScript (0x14001d0)
uint64_t timeAttackEndScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x14001f4u);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n3 = slot::MakeStrHashValue(g::a_0146bc00, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400228u);
    tick(8);
    const int32_t n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    const int32_t n5 = slot::MakeStrHashValue(g::a_0146bc00, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140024cu);
    tick(8);
    const int32_t n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146bc00, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140026cu);
    const int32_t n8 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140027cu);
    tick(8);
    const int32_t n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        int32_t n11{}, n12{}, n10{}, n13{};
        float x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{};
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402640, g::a_01466d30, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14002dcu);
        tick(8);
        const int32_t n14 = gamecore_sub_013FF880(n2, g::a_01466d30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n14 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x14002b4u);
        slot::scrRun(fr, xd, nd, 0x14002bcu);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    if (g::i32_01466d34 != 11)
        return 0xbull;
    tick(8);
    const uint64_t w1 = scriptIntrSignal(at<int32_t>(linked<0x140030cu, 0x1400314u>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// timeAttackOverBGScript (0x1400338)
int32_t timeAttackOverBGScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n12{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n8{}, n10{}, n11{}, n13{}, n14{}, n15{}, n17{}, n16{}, n19{}, n20{}, n18{}, n21{}, n22{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x1400364u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    n3 = g::i32_01466d38;
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n4 = slot::MakeStrHashValue(g::a_0146bc58, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400398u);
    tick(8);
    n5 = SpriteMenuGetLayerNoByHash(n2, n4);
    tick(8);
    SpriteMenuSetDispFlag(n2, n5, 1);
    for (;;)
    {
        tick(32);
        g::i32_01466d38 = 1;
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, 0, g::a_01466d30, n6, n7, n8, n9, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14003dcu);
        n10 = g::i32_01466d34;
        if (n10 == 8)
            n11 = slot::MakeStrHashValue(g::a_0146bc58, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400408u);
        else if (n10 == 11)
            n11 = slot::MakeStrHashValue(g::a_0146bc58, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400420u);
        else
        {
            n12 = g::i32_01466d3c;
            if ((n12 & 0x80u) == 0)
            {
                n13 = 0;
                n14 = 11;
                goto L_140047c;
            }
            g::i32_01466d3c = n12 & 0xffffff7fu;
            n11 = slot::MakeStrHashValue(g::a_0146bc58, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140044cu);
        }
        tick(8);
        n15 = SpriteMenuGetLayerNoByHash(n2, n11);
        tick(8);
        SpriteMenuSetDispFlag(n2, n15, 0);
        n13 = 1;
L_140047c:;
        if (n13 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n14, n16, n17, n18, n19, n20, n21, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1400490u);
        slot::scrRun(fr, xd, nd, 0x1400498u);
    }
    g::i32_01466d38 = n3;
    tick(8);
    n22 = ScrSpriteParamEnd(fr, 1, fr);
    return n22;
}

// timeAttackOverAlertScript (0x14004d0)
int32_t timeAttackOverAlertScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n18{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n27{}, n23{}, n24{}, n26{}, n25{}, n22{}, n28{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x1400508u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::MakeStrHashValue(g::a_0146bc10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400538u);
    tick(8);
    n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    n5 = slot::MakeStrHashValue(g::a_0146bc10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140055cu);
    tick(8);
    n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    n7 = slot::MakeStrHashValue(g::a_0146bc10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140057cu);
    n8 = slot::MakeStrHashValue(g::a_0146bba0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140058cu);
    tick(8);
    n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402730, g::a_01466d30, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14005ccu);
        n14 = g::i32_01466d34;
        if (n14 == 4)
        {
            n15 = slot::MakeStrHashValue(g::a_0146bc10, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400608u);
            tick(8);
            n16 = SpriteMenuGetLayerNoByHash(n2, n15);
            tick(8);
            SpriteMenuSetDispFlag(n2, n16, 0);
            g::i32_01466d48 = 0;
            tick(8);
            gamecore_sub_01402328(0, 0.0f, fr);
            n17 = 1;
        }
        else
        {
            if (n14 != 8)
            {
                n18 = g::i32_01466d3c;
                if ((n18 & 0x40u) == 0)
                {
                    n17 = 0;
                    n19 = 8;
                    goto L_1400684;
                }
                g::i32_01466d3c = n18 & 0xffffffbfu;
                n20 = slot::MakeStrHashValue(g::a_0146bc10, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400654u);
            }
            else
                n20 = slot::MakeStrHashValue(g::a_0146bc10, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14005f0u);
            tick(8);
            n21 = SpriteMenuGetLayerNoByHash(n2, n20);
            tick(8);
            SpriteMenuSetDispFlag(n2, n21, 0);
            n17 = 1;
        }
L_1400684:;
        if (n17 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n19, n22, n23, n24, n25, n26, n27, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1400698u);
        slot::scrRun(fr, xd, nd, 0x14006a0u);
    }
    tick(8);
    n28 = ScrSpriteParamEnd(fr, 1, fr);
    return n28;
}

// timeAttackTimeScript (0x14006d8)
int32_t timeAttackTimeScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x14006fcu);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    at<int32_t>(fr + 16) = 0;
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n3 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400734u);
    const int32_t n4 = slot::MakeStrHashValue(g::a_0146bc88, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400744u);
    tick(8);
    const uint32_t p2 = SpriteMenuGetPartsDefByHash(n2, n3, n4);
    at<int32_t>(p2 + 12) = 0;
    const int32_t n5 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400760u);
    const int32_t n6 = slot::MakeStrHashValue(g::a_0146bca8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400770u);
    tick(8);
    const uint32_t p3 = SpriteMenuGetPartsDefByHash(n2, n5, n6);
    at<float>(p3 + 12) = asfloat((uint32_t)toint(fin(g::f32_01466d44) * 1e+02f));
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14007a0u);
    tick(8);
    const int32_t n8 = SpriteMenuGetLayerNoByHash(n2, n7);
    tick(8);
    SpriteMenuSetDispFlag(n2, n8, 1);
    for (;;)
    {
        tick(32);
        int32_t n11{}, n12{}, n10{}, n9{};
        float x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{};
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, 0, g::a_01466d30, n9, n10, n11, n12, g::f32_014657d0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14007fcu);
        tick(8);
        const int32_t n13 = gamecore_sub_013FF9A8(n2, g::a_01466d30, fr + 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n13 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x14007d4u);
        slot::scrRun(fr, xd, nd, 0x14007dcu);
    }
    tick(8);
    const int32_t n14 = ScrSpriteParamEnd(fr, 1, fr);
    return n14;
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

// gamecore_sub_01400EB0 (0x1400eb0)
int32_t gamecore_sub_01400EB0(gptr<S1105> p1, gptr<S4975> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n17{}, n16{}, n19{}, n20{}, n18{}, n21{}, n15{}, n24{}, n26{}, n27{}, n25{}, n28{}, n23{}, n22{}, n29{};
    uint32_t n5{}, nd{}, p3{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    n1 = at<int32_t>((p2->i32_001c << 2) + 21392784);
    tick(8);
    n2 = SpriteMenuIsFadeCheckAllLayer(p1);
    if (n2 != 0)
        return 0;
    n4 = p2->i32_0004;
    if (n4 != 14 && (g::i32_0118d688 & 0x800u) != 0)
    {
        p2->i32_0004 = 9;
        n4 = 9;
    }
    if ((uint32_t)(n4 - 3) >= 14u)
        n5 = p2->i32_000c;
    else
    {
        switch (n4 - 3)
        {
        case 0:
        {
            n6 = slot::MakeStrHashValue(n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400f78u);
            tick(8);
            n7 = SpriteMenuGetLayerNoByHash(p1, n6);
            tick(8);
            SpriteMenuSetDispFlag(p1, n7, 0);
            tick(8);
            gamecore_sub_01402998(0, 0.0f, fr);
            return 1;
        }
        case 1:
        {
            n8 = slot::MakeStrHashValue(n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400fb0u);
            tick(8);
            n9 = SpriteMenuGetLayerNoByHash(p1, n8);
            tick(8);
            SpriteMenuSetDispFlag(p1, n9, 0);
            p2->i32_0018 = 0;
            tick(8);
            gamecore_sub_01402A10(0, 0.0f, fr);
            return 1;
        }
        case 2: case 3: case 4: case 5: case 7: case 8: case 9:
        {
            goto L_14010a4;
        }
        case 6:
        {
            goto L_14010c0;
        }
        case 10:
        {
            tick(8);
            n10 = SpriteMenuIsFadeCheckAllLayer(p1);
            if (n10 != 0)
            {
                n5 = p2->i32_000c;
                goto L_14010a8;
            }
            tick(8);
            SpriteMenuSetDispFlagAll(p1, 0, 0.0f);
            return 1;
        }
        case 11:
        {
            n11 = slot::MakeStrHashValue(g::a_0146bd38, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400ff0u);
            tick(8);
            n12 = SpriteMenuGetLayerNoByHash(p1, n11);
            tick(8);
            SpriteMenuSetDispFlag(p1, n12, 1);
            n13 = slot::MakeStrHashValue(g::a_0146bd38, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401014u);
            tick(8);
            n14 = SpriteMenuGetLayerNoByHash(p1, n13);
            tick(8);
            SpriteMenuSetLayer(p1, n14);
            tick(8);
            SetItemMenuDisp(p1, 0, 0, 0, 0, 0, 0, fr);
            n5 = p2->i32_000c;
            goto L_14010a8;
        }
        case 12:
        {
            if (g::i32_011f8820 == 0)
                goto L_14010a4;
            p2->i32_0004 = 2;
            goto L_14010a4;
        }
        case 13:
        {
            at<int32_t>(fr) = 0;
            tick(8);
            p3 = GetSpriteMenuClass(p1);
            tick(8);
            OptionMenuStart(fr, 0, 0, 0, fr, xd);
            if (at<int32_t>(fr) == 0)
            {
                do
                {
                    tick(32);
                    slot::dyn(at<int32_t>(p3 + 44), p1, n15, n16, n17, n18, n19, n20, n21, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x140108cu);
                    slot::scrRun(fr, xd, nd, 0x1401094u);
                } while (at<int32_t>(fr) == 0);
            }
            p2->i32_0004 = 2;
            goto L_14010a4;
        }
        default: __builtin_unreachable();
        }
L_14010a4:;
        n5 = p2->i32_000c;
    }
L_14010a8:;
    if ((n5 & 4) == 0)
        return 0;
    p2->i32_000c = n5 & 0xfffffffbu;
L_14010c0:;
    n28 = slot::MakeStrHashValue(n1, n22, n23, n24, n25, n26, n27, fr, xd, nd, 0x14010c8u);
    tick(8);
    n29 = SpriteMenuGetLayerNoByHash(p1, n28);
    tick(8);
    SpriteMenuSetDispFlag(p1, n29, 0);
    return 1;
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

// ReplayInScript (0x1401238)
int32_t ReplayInScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{}, n17{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n24{}, n22{}, n26{}, n20{}, n25{}, n23{}, n21{}, n27{}, n19{}, n28{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x1401280u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::MakeStrHashValue(g::a_0146bd70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14012b0u);
    tick(8);
    n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    n5 = slot::MakeStrHashValue(g::a_0146bd70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14012d4u);
    tick(8);
    n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    n7 = slot::MakeStrHashValue(g::a_0146bd70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14012f4u);
    n8 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401304u);
    tick(8);
    n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    n10 = at<int32_t>(p1 + 40);
    for (;;)
    {
        tick(32);
        slot::dyn(n10, n2, 1, g::a_01402b08, g::a_01466d50, n11, n12, n13, n14, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x1401348u);
        n15 = g::i32_01466d54;
        if (n15 == 8 || n15 == 13)
        {
            tick(8);
            n16 = SpriteMenuIsFadeCheckAllLayer(n2);
            if (n16 == 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(n2, 0, 0.0f);
                n18 = 1;
                goto L_14013c4;
            }
            n17 = g::i32_01466d5c;
        }
        else
            n17 = g::i32_01466d5c;
        if ((n17 & 2) == 0)
            n18 = 0;
        else
        {
            g::i32_01466d5c = n17 & 0xfffffffdu;
            n26 = slot::MakeStrHashValue(g::a_0146bd70, n20, n21, n22, n23, n24, n25, fr, xd, nd, 0x1401398u);
            tick(8);
            n27 = SpriteMenuGetLayerNoByHash(n2, n26);
            tick(8);
            SpriteMenuSetDispFlag(n2, n27, 0);
            n18 = 1;
        }
L_14013c4:;
        if (n18 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n19, n20, n21, n22, n23, n24, n25, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x14013d8u);
        slot::scrRun(fr, xd, nd, 0x14013e0u);
        n10 = at<int32_t>(p1 + 40);
    }
    tick(8);
    n28 = ScrSpriteParamEnd(fr, 1, fr);
    return n28;
}

// ReplayPauseScript (0x1401420)
uint64_t ReplayPauseScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x1401444u);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    const int32_t n3 = at<int32_t>((g::i32_01466d6c << 2) + 21392784);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    g::i32_01466d50 = n2;
    const int32_t n4 = slot::MakeStrHashValue(n3, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401488u);
    tick(8);
    const int32_t n5 = SpriteMenuGetLayerNoByHash(n2, n4);
    tick(8);
    SpriteMenuSetDispFlag(n2, n5, 1);
    const int32_t n6 = slot::MakeStrHashValue(n3, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14014acu);
    tick(8);
    const int32_t n7 = SpriteMenuGetLayerNoByHash(n2, n6);
    tick(8);
    SpriteMenuSetLayer(n2, n7);
    const int32_t n8 = slot::MakeStrHashValue(n3, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14014ccu);
    const int32_t n9 = slot::MakeStrHashValue(g::a_0146bdc0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14014dcu);
    tick(8);
    const int32_t n10 = SpriteMenuGetMenuIdByHash(n2, n8, n9);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n10);
    for (;;)
    {
        tick(32);
        int32_t n11{}, n12{}, n13{}, n14{};
        float x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{};
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01400bf8, g::a_01466d50, n11, n12, n13, n14, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x140153cu);
        tick(8);
        const int32_t n15 = gamecore_sub_01400EB0(n2, g::a_01466d50, fr);
        if (n15 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1401514u);
        slot::scrRun(fr, xd, nd, 0x140151cu);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    const int32_t n16 = g::i32_01466d54;
    const bool b1 = n16 < 3;
    if (b1)
        return sx64((int32_t)(b1));
    const bool b2 = n16 < 5;
    if (b2)
        return sx64((int32_t)(b2));
    if (n16 != 9)
        return 9ull;
    tick(8);
    const uint64_t w1 = scriptIntrSignal(at<int32_t>(linked<0x1401584u, 0x140158cu>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// ReplayRetryScript (0x14015b0)
uint64_t ReplayRetryScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n18{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n27{}, n23{}, n24{}, n26{}, n25{}, n22{};
    uint64_t w1{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x14015e8u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::MakeStrHashValue(g::a_0146be08, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401618u);
    tick(8);
    n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    n5 = slot::MakeStrHashValue(g::a_0146be08, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140163cu);
    tick(8);
    n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    n7 = slot::MakeStrHashValue(g::a_0146be08, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140165cu);
    n8 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140166cu);
    tick(8);
    n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402c10, g::a_01466d50, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14016acu);
        n14 = g::i32_01466d54;
        if (n14 == 2)
        {
            n15 = slot::MakeStrHashValue(g::a_0146be08, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14016e8u);
            tick(8);
            n16 = SpriteMenuGetLayerNoByHash(n2, n15);
            tick(8);
            SpriteMenuSetDispFlag(n2, n16, 0);
            tick(8);
            ReplayPauseScriptBegin(0, 0.0f, fr);
            n17 = 1;
        }
        else
        {
            if (n14 != 8)
            {
                n18 = g::i32_01466d5c;
                if ((n18 & 8) == 0)
                {
                    n17 = 0;
                    n19 = 8;
                    goto L_1401764;
                }
                g::i32_01466d5c = n18 & 0xfffffff7u;
                n20 = slot::MakeStrHashValue(g::a_0146be08, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401734u);
            }
            else
                n20 = slot::MakeStrHashValue(g::a_0146be08, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14016d0u);
            tick(8);
            n21 = SpriteMenuGetLayerNoByHash(n2, n20);
            tick(8);
            SpriteMenuSetDispFlag(n2, n21, 0);
            n17 = 1;
        }
L_1401764:;
        if (n17 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n19, n22, n23, n24, n25, n26, n27, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1401778u);
        slot::scrRun(fr, xd, nd, 0x1401780u);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    if (g::i32_01466d54 != 8)
        return 8ull;
    tick(8);
    w1 = scriptIntrSignal(at<int32_t>(linked<0x14017a0u, 0x14017a8u>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// ReplayEndScript (0x14017d8)
uint64_t ReplayEndScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x14017fcu);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n3 = slot::MakeStrHashValue(g::a_0146be18, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401830u);
    tick(8);
    const int32_t n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    const int32_t n5 = slot::MakeStrHashValue(g::a_0146be18, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401854u);
    tick(8);
    const int32_t n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146be18, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401874u);
    const int32_t n8 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401884u);
    tick(8);
    const int32_t n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        int32_t n11{}, n12{}, n10{}, n13{};
        float x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{};
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402cf0, g::a_01466d50, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14018e4u);
        tick(8);
        const int32_t n14 = gamecore_sub_01401110(n2, g::a_01466d50, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n14 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x14018bcu);
        slot::scrRun(fr, xd, nd, 0x14018c4u);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    if (g::i32_01466d54 != 11)
        return 0xbull;
    tick(8);
    const uint64_t w1 = scriptIntrSignal(at<int32_t>(linked<0x1401914u, 0x140191cu>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// ReplayOverBGScript (0x1401940)
int32_t ReplayOverBGScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n12{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n8{}, n10{}, n11{}, n13{}, n14{}, n15{}, n17{}, n16{}, n19{}, n20{}, n18{}, n21{}, n22{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x140196cu);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    n3 = g::i32_01466d58;
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n4 = slot::MakeStrHashValue(g::a_0146be78, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14019a0u);
    tick(8);
    n5 = SpriteMenuGetLayerNoByHash(n2, n4);
    tick(8);
    SpriteMenuSetDispFlag(n2, n5, 1);
    for (;;)
    {
        tick(32);
        g::i32_01466d58 = 1;
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, 0, g::a_01466d50, n6, n7, n8, n9, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14019e4u);
        n10 = g::i32_01466d54;
        if (n10 == 8)
            n11 = slot::MakeStrHashValue(g::a_0146be78, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401a10u);
        else if (n10 == 11)
            n11 = slot::MakeStrHashValue(g::a_0146be78, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401a28u);
        else
        {
            n12 = g::i32_01466d5c;
            if ((n12 & 0x80u) == 0)
            {
                n13 = 0;
                n14 = 11;
                goto L_1401a84;
            }
            g::i32_01466d5c = n12 & 0xffffff7fu;
            n11 = slot::MakeStrHashValue(g::a_0146be78, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401a54u);
        }
        tick(8);
        n15 = SpriteMenuGetLayerNoByHash(n2, n11);
        tick(8);
        SpriteMenuSetDispFlag(n2, n15, 0);
        n13 = 1;
L_1401a84:;
        if (n13 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n14, n16, n17, n18, n19, n20, n21, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1401a98u);
        slot::scrRun(fr, xd, nd, 0x1401aa0u);
    }
    g::i32_01466d58 = n3;
    tick(8);
    n22 = ScrSpriteParamEnd(fr, 1, fr);
    return n22;
}

// ReplayOverAlertScript (0x1401ad8)
int32_t ReplayOverAlertScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n18{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n27{}, n23{}, n24{}, n26{}, n25{}, n22{}, n28{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x1401b10u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::MakeStrHashValue(g::a_0146be28, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401b40u);
    tick(8);
    n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    n5 = slot::MakeStrHashValue(g::a_0146be28, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401b64u);
    tick(8);
    n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    n7 = slot::MakeStrHashValue(g::a_0146be28, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401b84u);
    n8 = slot::MakeStrHashValue(g::a_0146bdd8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401b94u);
    tick(8);
    n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402de0, g::a_01466d50, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x1401bd4u);
        n14 = g::i32_01466d54;
        if (n14 == 4)
        {
            n15 = slot::MakeStrHashValue(g::a_0146be28, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401c10u);
            tick(8);
            n16 = SpriteMenuGetLayerNoByHash(n2, n15);
            tick(8);
            SpriteMenuSetDispFlag(n2, n16, 0);
            g::i32_01466d68 = 0;
            tick(8);
            gamecore_sub_01402A10(0, 0.0f, fr);
            n17 = 1;
        }
        else
        {
            if (n14 != 8)
            {
                n18 = g::i32_01466d5c;
                if ((n18 & 0x40u) == 0)
                {
                    n17 = 0;
                    n19 = 8;
                    goto L_1401c8c;
                }
                g::i32_01466d5c = n18 & 0xffffffbfu;
                n20 = slot::MakeStrHashValue(g::a_0146be28, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401c5cu);
            }
            else
                n20 = slot::MakeStrHashValue(g::a_0146be28, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401bf8u);
            tick(8);
            n21 = SpriteMenuGetLayerNoByHash(n2, n20);
            tick(8);
            SpriteMenuSetDispFlag(n2, n21, 0);
            n17 = 1;
        }
L_1401c8c:;
        if (n17 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n19, n22, n23, n24, n25, n26, n27, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1401ca0u);
        slot::scrRun(fr, xd, nd, 0x1401ca8u);
    }
    tick(8);
    n28 = ScrSpriteParamEnd(fr, 1, fr);
    return n28;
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

}

#ifndef NB_UNITTEST // the function table's entries
void nico_snakeBellyCenterTexStart_0x13f5f40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5f40u); e.si(2, nb::nico_snakeBellyCenterTexStart(e.i(29))); }
void nico_snakeBellyBackTexEnd_0x13f5f80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5f80u); e.si(2, nb::nico_snakeBellyBackTexEnd(e.i(29))); }
void nico_snakeBellyBackTexStart_0x13f5fb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5fb8u); e.si(2, nb::nico_snakeBellyBackTexStart(e.i(29))); }
void lift_d1::nico_snakeAllTexEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5ff8u); e.si(2, nb::nico_snakeAllTexEnd(e.i(29))); }
void nico_snakeAllTexEnd_0x13f5ff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_snakeAllTexEnd(m, c, r); }
void lift_d1::gamecore_sub_013F6080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6080u); nb::gamecore_sub_013F6080(e.i(29)); }
void gamecore_sub_013F6080_0x13f6080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F6080(m, c, r); }
void lift_d1::getNowExecEventScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62c8u); e.si(2, nb::getNowExecEventScriptObj()); }
void getNowExecEventScriptObj_0x13f62c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNowExecEventScriptObj(m, c, r); }
void a6ad::setLoadingCheckFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62d8u); e.si(2, nb::setLoadingCheckFunc(e.i(4), e.i(5))); }
void setLoadingCheckFunc_0x13f62d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setLoadingCheckFunc(m, c, r); }
void lift_d1::setEventScriptEnable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62f0u); nb::setEventScriptEnable(e.i(4)); }
void setEventScriptEnable_0x13f62f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setEventScriptEnable(m, c, r); }
void gamecore_sub_013F6300_0x13f6300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6300u); nb::gamecore_sub_013F6300(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_013F6320_0x13f6320(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6320u); e.si(2, nb::gamecore_sub_013F6320(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void spritedisplaytrigger_0x13f6338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6338u); float r1; e.si(2, nb::spritedisplaytrigger(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void spritedisplay_0x13f6480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6480u); nb::spritedisplay(e.i(4), e.i(5), e.i(29)); }
void lift_d1::ps2__SCRStartSpriteAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f65b0u); nb::_SCRStartSpriteAnim(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void ps2__SCRStartSpriteAnim_0x13f65b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartSpriteAnim(m, c, r); }
void lift_d1::ps2__SCRStartSpriteMenuAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6658u); float r1; e.si(2, nb::_SCRStartSpriteMenuAnim(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRStartSpriteMenuAnim_0x13f6658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartSpriteMenuAnim(m, c, r); }
void lift_d1::ScrSpriteParamSetup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6700u); e.sf(0, nb::ScrSpriteParamSetup(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ScrSpriteParamSetup_0x13f6700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScrSpriteParamSetup(m, c, r); }
void lift_d1::ScrSpriteParamEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6738u); e.si(2, nb::ScrSpriteParamEnd(e.i(4), e.i(5), e.i(29))); }
void ScrSpriteParamEnd_0x13f6738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScrSpriteParamEnd(m, c, r); }
void spritemenudisplaytriggerpad_group_0x13f6778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6778u); nb::spritemenudisplaytriggerpad_group(e.i(29)); }
void lift_d1::gamecore_sub_013F68B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f68b0u); nb::gamecore_sub_013F68B0(e.f(12), e.i(29)); }
void gamecore_sub_013F68B0_0x13f68b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F68B0(m, c, r); }
void lift_d1::setrollup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6a58u); nb::setrollup(e.f(12), e.i(29)); }
void setrollup_0x13f6a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setrollup(m, c, r); }
void lift_d1::gamecore_sub_013F7178(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f7178u); nb::gamecore_sub_013F7178(e.i(4), e.i(29)); }
void gamecore_sub_013F7178_0x13f7178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F7178(m, c, r); }
void lift_d1::gamecore_sub_013F75D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f75d0u); nb::gamecore_sub_013F75D0(e.i(4), e.i(29)); }
void gamecore_sub_013F75D0_0x13f75d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F75D0(m, c, r); }
void lift_d1::gamecore_sub_013F78A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f78a8u); nb::gamecore_sub_013F78A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013F78A8_0x13f78a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F78A8(m, c, r); }
void lift_d1::gamecore_sub_013F7F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f7f38u); nb::gamecore_sub_013F7F38(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013F7F38_0x13f7f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F7F38(m, c, r); }
void lift_d1::gamecore_sub_013F8380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f8380u); e.sf(0, nb::gamecore_sub_013F8380(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013F8380_0x13f8380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F8380(m, c, r); }
void lift_d1::playerlifebar_sethp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f8aa0u); e.sf(0, nb::playerlifebar_sethp(e.f(12), e.i(29))); }
void playerlifebar_sethp_0x13f8aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::playerlifebar_sethp(m, c, r); }
void lift_d1::initWeaponSpriteStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f95a0u); nb::initWeaponSpriteStatus(); }
void initWeaponSpriteStatus_0x13f95a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWeaponSpriteStatus(m, c, r); }
void lift_d1::setWeaponSpriteStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f9610u); e.sf(0, nb::setWeaponSpriteStatus(e.i(4), e.i(5), e.i(29))); }
void setWeaponSpriteStatus_0x13f9610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWeaponSpriteStatus(m, c, r); }
void lift_d1::gamecore_sub_013F96B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f96b0u); nb::gamecore_sub_013F96B0(e.i(2), e.i(4), e.i(5), e.i(7), e.i(29)); }
void gamecore_sub_013F96B0_0x13f96b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F96B0(m, c, r); }
void lift_d1::gamecore_sub_013F9910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f9910u); nb::gamecore_sub_013F9910(e.i(4), e.i(29)); }
void gamecore_sub_013F9910_0x13f9910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F9910(m, c, r); }
void lift_d1::gamecore_sub_013F9BA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f9ba8u); nb::gamecore_sub_013F9BA8(e.i(4), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void gamecore_sub_013F9BA8_0x13f9ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F9BA8(m, c, r); }
void lift_d1::setPlayerStatusSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa530u); nb::setPlayerStatusSwitch(e.i(4)); }
void setPlayerStatusSwitch_0x13fa530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPlayerStatusSwitch(m, c, r); }
void a6ad::setPlayerStatusDisableFadeCompareSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa540u); nb::setPlayerStatusDisableFadeCompareSwitch(e.i(4)); }
void setPlayerStatusDisableFadeCompareSwitch_0x13fa540(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setPlayerStatusDisableFadeCompareSwitch(m, c, r); }
void lift_d1::SetPlayerStatusDispSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa550u); nb::SetPlayerStatusDispSw(e.i(4), e.i(29)); }
void SetPlayerStatusDispSw_0x13fa550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetPlayerStatusDispSw(m, c, r); }
void lift_d1::setgrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa660u); e.sf(0, nb::setgrip(e.f(12), e.i(29))); }
void setgrip_0x13fa660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setgrip(m, c, r); }
void lift_d1::player_life_anim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa768u); e.si(2, nb::player_life_anim(e.i(4), e.i(29))); }
void player_life_anim_0x13fa768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_life_anim(m, c, r); }
void lift_d1::spriteselweapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa800u); float r1; e.si(2, nb::spriteselweapon(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void spriteselweapon_0x13fa800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteselweapon(m, c, r); }
void lift_d1::bosslifebar_display(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa930u); float r1; e.si(2, nb::bosslifebar_display(r1)); e.sf(0, r1); }
void bosslifebar_display_0x13fa930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_display(m, c, r); }
void lift_d1::bosslifebar_resethp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa968u); e.sf(0, nb::bosslifebar_resethp(e.f(12), e.f(13))); }
void bosslifebar_resethp_0x13fa968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_resethp(m, c, r); }
void lift_d1::bosslifebar_sethp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa9a8u); e.sf(0, nb::bosslifebar_sethp(e.f(12), e.i(29))); }
void bosslifebar_sethp_0x13fa9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_sethp(m, c, r); }
void lift_d1::boss_life_anim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13faa18u); e.si(2, nb::boss_life_anim(e.i(4))); }
void boss_life_anim_0x13faa18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::boss_life_anim(m, c, r); }
void lift_d1::PlayerSprStatusBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13faa60u); nb::PlayerSprStatusBegin(e.i(10), e.i(11), e.i(29)); }
void PlayerSprStatusBegin_0x13faa60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PlayerSprStatusBegin(m, c, r); }
void lift_d1::PlayerSprStatusEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab00u); nb::PlayerSprStatusEnd(); }
void PlayerSprStatusEnd_0x13fab00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PlayerSprStatusEnd(m, c, r); }
void lift_d1::BossSprStatusBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab10u); nb::BossSprStatusBegin(e.i(11), e.i(29)); }
void BossSprStatusBegin_0x13fab10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::BossSprStatusBegin(m, c, r); }
void lift_d1::BossSprStatusEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab68u); e.si(2, nb::BossSprStatusEnd()); }
void BossSprStatusEnd_0x13fab68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::BossSprStatusEnd(m, c, r); }
void lift_d1::gamecore_sub_013FAB78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab78u); nb::gamecore_sub_013FAB78(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_013FAB78_0x13fab78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FAB78(m, c, r); }
void lift_d1::gamecore_sub_013FACE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13face0u); nb::gamecore_sub_013FACE0(e.f(12), e.f(13)); }
void gamecore_sub_013FACE0_0x13face0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FACE0(m, c, r); }
void lift_d1::gamecore_sub_013FB018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fb018u); nb::gamecore_sub_013FB018(e.i(4), e.i(29)); }
void gamecore_sub_013FB018_0x13fb018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FB018(m, c, r); }
void gamecore_sub_013FB270_0x13fb270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fb270u); nb::gamecore_sub_013FB270(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_013FB7C8_0x13fb7c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fb7c8u); nb::gamecore_sub_013FB7C8(e.i(4), e.i(29)); }
void lift_d1::gamecore_sub_013FC7E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fc7e0u); nb::gamecore_sub_013FC7E0(e.i(4), e.i(29)); }
void gamecore_sub_013FC7E0_0x13fc7e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FC7E0(m, c, r); }
void gamecore_sub_013FCA10_0x13fca10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fca10u); e.si(2, nb::gamecore_sub_013FCA10(e.i(4), e.i(29))); }
void gamecore_sub_013FCB50_0x13fcb50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fcb50u); float r1; e.si(2, nb::gamecore_sub_013FCB50(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::CancelSwordEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fd908u); e.si(2, nb::CancelSwordEffect(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CancelSwordEffect_0x13fd908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CancelSwordEffect(m, c, r); }
void lift_d1::gamecore_sub_013FD9D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fd9d0u); e.si(2, nb::gamecore_sub_013FD9D0(e.i(29))); }
void gamecore_sub_013FD9D0_0x13fd9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FD9D0(m, c, r); }
void lift_d1::CheckSwordIndicateAimPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff118u); e.si(2, nb::CheckSwordIndicateAimPoint(e.i(4))); }
void CheckSwordIndicateAimPoint_0x13ff118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckSwordIndicateAimPoint(m, c, r); }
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
void gamecore_sub_013FF6B0_0x13ff6b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff6b0u); e.si(2, nb::gamecore_sub_013FF6B0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013FF880_0x13ff880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff880u); e.si(2, nb::gamecore_sub_013FF880(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a7ad::gamecore_sub_013FF9A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff9a8u); e.si(2, nb::gamecore_sub_013FF9A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013FF9A8_0x13ff9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF9A8(m, c, r); }
void timeAttackInScript_0x13ffb18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ffb18u); e.si(2, nb::timeAttackInScript(e.i(4), e.i(29))); }
void timeAttackPauseScript_0x13ffe28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ffe28u); e.sl(2, nb::timeAttackPauseScript(e.i(4), e.i(29))); }
void timeAttackRetryScript_0x13fffa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fffa8u); e.sl(2, nb::timeAttackRetryScript(e.i(4), e.i(29))); }
void timeAttackEndScript_0x14001d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14001d0u); e.sl(2, nb::timeAttackEndScript(e.i(4), e.i(29))); }
void timeAttackOverBGScript_0x1400338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400338u); e.si(2, nb::timeAttackOverBGScript(e.i(4), e.i(29))); }
void timeAttackOverAlertScript_0x14004d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14004d0u); e.si(2, nb::timeAttackOverAlertScript(e.i(4), e.i(29))); }
void timeAttackTimeScript_0x14006d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14006d8u); e.si(2, nb::timeAttackTimeScript(e.i(4), e.i(29))); }
void SetItemMenuDisp_0x1400840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400840u); e.si(2, nb::SetItemMenuDisp(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a10ad::SelectOmakeItem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400a20u); e.si(2, nb::SelectOmakeItem(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SelectOmakeItem_0x1400a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a10ad::SelectOmakeItem(m, c, r); }
void gamecore_sub_01400BF8_0x1400bf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400bf8u); e.si(2, nb::gamecore_sub_01400BF8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01400EB0_0x1400eb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400eb0u); e.si(2, nb::gamecore_sub_01400EB0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01401110_0x1401110(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401110u); e.si(2, nb::gamecore_sub_01401110(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReplayInScript_0x1401238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401238u); e.si(2, nb::ReplayInScript(e.i(4), e.i(29))); }
void ReplayPauseScript_0x1401420(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401420u); e.sl(2, nb::ReplayPauseScript(e.i(4), e.i(29))); }
void ReplayRetryScript_0x14015b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14015b0u); e.sl(2, nb::ReplayRetryScript(e.i(4), e.i(29))); }
void ReplayEndScript_0x14017d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14017d8u); e.sl(2, nb::ReplayEndScript(e.i(4), e.i(29))); }
void ReplayOverBGScript_0x1401940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401940u); e.si(2, nb::ReplayOverBGScript(e.i(4), e.i(29))); }
void ReplayOverAlertScript_0x1401ad8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401ad8u); e.si(2, nb::ReplayOverAlertScript(e.i(4), e.i(29))); }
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
#endif
